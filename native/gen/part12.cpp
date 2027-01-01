#include "game.hpp"
// function 9509
Value w43(const Call& c) { (void)c;   const Value keep4_8943 = c.fn->held_()[0];  Value __8958 = c[0]; Value i_8959 = c[1]; 
return element(keep4_8943, i_8959);
}
// big 12081
Value f109(Value q2_9350) { Globals& G = *now_; 
Value s2_9351 = get(q2_9350, NM(103), SITE(581)); double w_9352 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9351; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9353 = element(element(s2_9351, (num(lengthOf(s2_9351, SITE(585))) - 1.0)), 1.0); Value low9_9354 = element(element(s2_9351, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9350, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9352))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9350, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9353; })); t1254->put(NM(138), get(q2_9350, NM(138), SITE(588))); t1254->put(NM(141), s2_9351); t1254->put(NM(142), ({ const Value t1257 = get(q2_9350, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9350, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9350, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9350, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9350, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9350, NM(173), SITE(593)), 4.0)); }) : Value(w_9352)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9350, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9350, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9350, low9_9354, s2_9351}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9350, low9_9354, s2_9351}, 0))); Value{t1254}; });
}
// roofglass 16198
Value f146(Value P15_9549) { Globals& G = *now_; 
Value d_9550 = TX(171);
(void)({ const Value t1986 = P15_9549; ({ const Value t1987[] = {d_9550, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9549; ({ const Value t1989[] = {d_9550, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9551 = t1990.now();
(void)({ const Value t1991 = P15_9549; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9551) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9551) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// brush 16204
Value f147(Value P15_9552) { Globals& G = *now_; 
double x_9553 = 82.0;
{ double i_9554 = 0.0;
for (; (i_9554 < 15.0); (i_9554 = (i_9554 + 1.0))) {
{
double a2_9555 = (((i_9554 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9552; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9553 + (a2_9555 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9553 + (a2_9555 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9555) * a2_9555)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9554) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9552; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9553), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9552; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9553), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// bodyMesh 19871
Value f199(Value J4_10020, Value face7_10021, Value o_10022) { if (missing(o_10022)) o_10022 = Value(object()); 
Value N8_10023 = ({ const Value t2803 = get(o_10022, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10020, o_10022)); t2804.next();) { Value q2_10024 = t2804.now();
(void)({ Value t2806 = get(q2_10024, NM(268), SITE(1344)); Value t2807 = get(q2_10024, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10024, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10024, NM(272), SITE(1347)); })) ? add(N8_10023, Value(4.0)) : N8_10023); f200(t2806, t2807, face7_10021, t2808, Value((truthy(get(q2_10024, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10020, face7_10021, o_10022);
return undefined;
}
// function 25248
Value w359(const Call& c) { (void)c;   const Value g_11104 = c.fn->held_()[0]; const Value L5_11103 = c.fn->held_()[1]; const Value tone3_10730 = c.fn->held_()[2];  Value c2_11105 = c[0]; Value n3_11106 = c[1]; 
return ({ const Value t5703 = g_11104; ({ const Value t5704[] = {Value((num(n3_11106) / (num(lengthOf(L5_11103, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11105}; call(tone3_10730, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// function 37970
Value w398(const Call& c) { (void)c;   const double X_11384 = num(c.fn->held_()[0]);  Value t_11393 = c[0]; 
return Value((less(Value(X_11384), add(get(t_11393, NM(60), SITE(3730)), Value(5.0)), 1) && (X_11384 < (num(get(t_11393, NM(129), SITE(3731))) - 5.0))));
}
// glows 39403
Value f448(Value q2_11722, Value soft9_11711) { 
Value f4_11723 = get(q2_11722, NM(27), SITE(4092));
return ({ const bool t6522 = (!equal(Value(kindOf(f4_11723)), TX(523)) && !!truthy(f4_11723)); !t6522 ? Value(t6522) : ({ const Value t6521 = get(f4_11723, NM(524), SITE(4093)); truthy(t6521) ? t6521 : ({ const Value t6519 = soft9_11711; ({ const Value t6520[] = {f4_11723}; invoke(t6519, NM(84), SITE(4094), t6520, uint32_t(1)); }); }); }); });
}
Value w448(const Call& c) { (void)c; const Value soft9_11711 = c.fn->held_()[0]; return Value(f448(c[0], soft9_11711)); }
// note2 39460
Value f458(Value l_11774, Value c2_11775, Value X_11733, Value Y_11734, Value out10_11736, Box* n3_11742) { Globals& G = *now_; 
if (truthy(({ const Value t6594 = ({ const Value t6593 = ({ const Value t6592 = G.quiet2_1145; truthy(t6592) ? t6592 : Value(!truthy(l_11774)); }); truthy(t6593) ? t6593 : get(l_11774, NM(551), SITE(4131)); }); truthy(t6594) ? t6594 : Value(less(lengthOf(l_11774, SITE(4132)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t6596 = listOf(({ const Value t6595[] = {get(c2_11775, NM(27), SITE(4133))}; call(G.colourOf_1143, undefined, t6595, uint32_t(1)); })); Value q2_11776 = element(t6596, 0.0); Value a2_11777 = element(t6596, 1.0); double al_11778 = (num(a2_11777) * num(get(c2_11775, NM(30), SITE(4134))));
if (((al_11778 < 0.6) || !equal(get(c2_11775, NM(517), SITE(4135)), TX(524)))) {
return undefined;
}
Value x02_11779 = Value(1000000000.0); Value x12_11780 = Value((-1000000000.0)); Value y02_11781 = Value(1000000000.0); Value y12_11782 = Value((-1000000000.0));
{ double i_11784 = 0.0;
for (; ({ double t6598 = i_11784; less(Value(t6598), lengthOf(l_11774, SITE(4136)), 0); }); (i_11784 = (i_11784 + 1.0))) {
{
Value X__11785 = ({ const Value t6599[] = {element(element(l_11774, i_11784), 0.0)}; call(X_11733, undefined, t6599, uint32_t(1)); }); Value Y__11786 = ({ const Value t6600[] = {element(element(l_11774, i_11784), 1.0)}; call(Y_11734, undefined, t6600, uint32_t(1)); });
if (less(X__11785, x02_11779, 0)) {
(void)(x02_11779 = X__11785);
}
if (less(X__11785, x12_11780, 1)) {
(void)(x12_11780 = X__11785);
}
if (less(Y__11786, y02_11781, 0)) {
(void)(y02_11781 = Y__11786);
}
if (less(Y__11786, y12_11782, 1)) {
(void)(y12_11782 = Y__11786);
}
}
} }
if ((({ double t6603 = ({ Value t6601 = x12_11780; (num(t6601) - num(x02_11779)); }); (t6603 * ({ Value t6602 = y12_11782; (num(t6602) - num(y02_11781)); })); }) < 0.06)) {
return undefined;
}
Value p_11783 = Value(array());
for (Walk t6604(l_11774); t6604.next();) { const Value t6605 = listOf(t6604.now()); Value x_11787 = element(t6605, 0.0); Value y_11788 = element(t6605, 1.0);
{
Value X__11789 = ({ const Value t6606[] = {x_11787}; call(X_11733, undefined, t6606, uint32_t(1)); }); Value Y__11790 = ({ const Value t6607[] = {y_11788}; call(Y_11734, undefined, t6607, uint32_t(1)); }); Value o_11791 = element(p_11783, (num(lengthOf(p_11783, SITE(4137))) - 1.0));
if ((!truthy(o_11791) || (({ double t6608 = std::fabs((num(element(o_11791, 0.0)) - num(X__11789))); (t6608 + std::fabs((num(element(o_11791, 1.0)) - num(Y__11790)))); }) > 0.02))) {
(void)({ const Value t6609 = p_11783; ({ const Value t6610[] = {listed({X__11789, Y__11790})}; invoke(t6609, NM(2), SITE(4138), t6610, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11783, SITE(4139)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t6611 = out10_11736; ({ const Value t6612[] = {made(SHAPE(71), {p_11783, q2_11776, Value(al_11778), Value(({ const double t6613 = num(n3_11742->v); n3_11742->v = Value((t6613 + 1.0)); t6613; })), get(l_11774, NM(15), SITE(4140)), x02_11779, x12_11780, y02_11781, y12_11782})}; invoke(t6611, NM(2), SITE(4141), t6612, uint32_t(1)); }); });
return undefined;
}
// function 39554
Value w473(const Call& c) { (void)c; Value self = c.self;  Box* cur_11740 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11739 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11849 = c[0]; Value y_11850 = c[1]; Value r4_11851 = c[2]; Value s2_11852 = c[3]; Value t_11853 = c[4]; Value a2_11854 = c[5]; Value b_11855 = c[6]; Value q2_11856 = c[7]; 
double d_11857 = (num(b_11855) - num(a2_11854));
if (truthy(({ const Value t6698 = q2_11856; !truthy(t6698) ? t6698 : Value((d_11857 > 0.0)); }))) {
(void)(d_11857 = (d_11857 - (2.0 * M_PI)));
}
if ((!truthy(q2_11856) && (d_11857 < 0.0))) {
(void)(d_11857 = (d_11857 + (2.0 * M_PI)));
}
if ((std::fabs(d_11857) > (2.0 * M_PI))) {
(void)(d_11857 = (2.0 * M_PI));
}
double N8_11858 = Jmax(3.0, std::ceil((std::fabs(d_11857) / 0.5))); double ct_11859 = std::cos(num(t_11853)); double st6_11860 = std::sin(num(t_11853));
if (!truthy(cur_11740->v)) {
(void)({ const Value t6699 = subs_11739->v; ({ const Value t6700[] = {(cur_11740->v = Value(array()))}; invoke(t6699, NM(2), SITE(4190), t6700, uint32_t(1)); }); });
}
{ double i_11861 = 0.0;
for (; (i_11861 <= N8_11858); (i_11861 = (i_11861 + 1.0))) {
{
Value e_11862 = add(a2_11854, Value((({ double t6702 = d_11857; (t6702 * i_11861); }) / N8_11858))); double u_11863 = (num(r4_11851) * std::cos(num(e_11862))); double v_11864 = (num(s2_11852) * std::sin(num(e_11862)));
(void)({ double t6703 = (num(add(x_11849, Value((u_11863 * ct_11859)))) - (v_11864 * st6_11860)); f454(self, Value(t6703), add(add(y_11850, Value((u_11863 * st6_11860))), Value((v_11864 * ct_11859))), Value(1.0), cur_11740, subs_11739, M7_11738); });
}
} }
if ((less(r4_11851, Value(0.0), 1) && (std::fabs(d_11857) > 6.2))) {
(void)({ const double t6704 = 1.0; set(cur_11740->v, NM(349), Value(t6704), SITE(4191)); t6704; });
}
return undefined;
}
// function 39852
Value w507(const Call& c) { (void)c;   const Value w_12068 = c.fn->held_()[0]; const double A3_12075 = num(c.fn->held_()[1]); const Value sun_12076 = c.fn->held_()[2]; const double T7_12067 = num(c.fn->held_()[3]); const Value c2_11875 = c.fn->held_()[4]; const Value X_11886 = c.fn->held_()[5]; const Value a2_12059 = c.fn->held_()[6]; const Value Y_11887 = c.fn->held_()[7]; const Value b_12060 = c.fn->held_()[8]; const Value css12_11876 = c.fn->held_()[9]; const Value x_11882 = c.fn->held_()[10]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11880 = num(c.fn->held_()[12]); const Value dir_11881 = c.fn->held_()[13]; const double y_11883 = num(c.fn->held_()[14]);  Value d_12083 = c[0]; Value share9_12084 = c[1]; 
double k_12085 = (less(d_12083, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t7068 = element(get(w_12068, NM(66), SITE(4373)), k_12085); Value t7069 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7068, t7069, (((0.13 * A3_12075) * num(sun_12076)) * num(share9_12084)), c2_11875, X_11886, a2_12059, T7_12067, Y_11887, b_12060, css12_11876, x_11882, ox_11892, m3_11880, dir_11881, y_11883); });
if ((T7_12067 > 72.0)) {
(void)({ Value t7070 = element(get(w_12068, NM(67), SITE(4374)), k_12085); Value t7071 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7070, t7071, (((0.15 * A3_12075) * num(sun_12076)) * num(share9_12084)), c2_11875, X_11886, a2_12059, T7_12067, Y_11887, b_12060, css12_11876, x_11882, ox_11892, m3_11880, dir_11881, y_11883); });
}
return undefined;
}
// at19 40226
Value f519(Value o_12211, double a2_12212, Value view10_12205, Value box11_12202, double w_12207, Value f3_12204, Value K2_12198, Value here3_12200) { Globals& G = *now_; 
double d_12213 = (num(get(o_12211, NM(608), SITE(4581))) - num(view10_12205));
(void)(d_12213 = ({ double t7341 = d_12213; (t7341 - ({ double t7340 = G.TAU10_1178; (t7340 * Jround(({ double t7339 = d_12213; (t7339 / G.TAU10_1178); }))); })); }));
return listed({({ Value t7346 = add(get(box11_12202, NM(7), SITE(4582)), Value((w_12207 / 2.0))); add(t7346, Value((num(f3_12204) * (truthy(({ Value t7344; t7344 = ({ const Value t7345 = get(K2_12198, NM(268), SITE(4583)); if (t7345.none()) goto L7343; get(t7345, NM(15), SITE(4584)); }); L7343: t7344; })) ? d_12213 : std::tan(num(({ const Value t7342[] = {Value(d_12213), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t7342, uint32_t(3)); }))))))); }), Value(({ double t7348 = (a2_12212 * (1.0 - num(({ const Value t7347[] = {Value(std::fabs(d_12213)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t7347, uint32_t(3)); })))); (t7348 * (1.0 - (num(get(here3_12200, NM(533), SITE(4585))) * 0.9))); }))});
}
// function 40346
Value w530(const Call& c) { (void)c;   const Value c2_12324 = c.fn->held_()[0];  Value p_12383 = c[0]; Value i_12384 = c[1]; 
return ({ const Value t7700 = c2_12324; const Value t7701 = element(t7700, (truthy(i_12384) ? TX(257) : TX(258))); ({ const Value t7702[] = {element(p_12383, 2.0), element(p_12383, 3.0)}; call(t7701, t7700, t7702, uint32_t(2)); }); });
}
// function 48796
Value w695(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13496 = c.fn->held_()[0]; const Value high4_13523 = c.fn->held_()[1]; const Value taken_13536 = c.fn->held_()[2]; const Value R6_13493 = c.fn->held_()[3]; const Value put7_13538 = c.fn->held_()[4]; const Value r4_13494 = c.fn->held_()[5]; const Value c2_13492 = c.fn->held_()[6]; const bool first4_13542 = truthy(c.fn->held_()[7]); const Value nth2_13540 = c.fn->held_()[8]; const Value out10_13499 = c.fn->held_()[9]; Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_13428 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_13541 = c.fn->held_()[12]; Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_13535 = c.fn->held_()[17]; const Value humps_13521 = c.fn->held_()[18]; const double m3_13512 = num(c.fn->held_()[19]); const Value X_13510 = c.fn->held_()[20]; const Value E2_13518 = c.fn->held_()[21]; const Value H7_13516 = c.fn->held_()[22]; const Value G22_13517 = c.fn->held_()[23];  Value x02_13684 = c[0]; Value i_13685 = c[1]; 
Value x2_13686 = x02_13684; double low9_13687 = 9.0;
{ double q2_13690 = (-8.0);
for (; (q2_13690 <= 8.0); (q2_13690 = (q2_13690 + 1.0))) {
{
Value a2_13691 = ({ const Value t10546[] = {add(x02_13684, Value((q2_13690 * 220.0))), Value(1200.0), Value((num(L5_13496) - 700.0))}; call(G.clamp4_264, undefined, t10546, uint32_t(3)); }); double v_13692 = num(({ Value t10551 = ({ const Value t10547 = global(NM(14), SITE(6533)); ({ Arr* t10548 = array(1); spread(t10548, ({ const Value t10549 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10550[] = {Value(function(w696, "", 1, {high4_13523, a2_13691, humps_13521, Value(m3_13512), X_13510, E2_13518, H7_13516, G22_13517}, 2))}; invoke(t10549, NM(16), SITE(6534), t10550, uint32_t(1)); }); })); const Value t10548r = invoke(t10547, NM(130), SITE(6535), t10548->a, uint32_t(t10548->n)); keep(t10548); t10548r; }); }); add(t10551, Value((std::fabs(q2_13690) * 0.0004))); }));
if ((v_13692 < low9_13687)) {
{
(void)(low9_13687 = v_13692);
(void)(x2_13686 = a2_13691);
}
}
}
} }
if ((low9_13687 > 0.055)) {
{ Box* a2_13694 = box(Value(1200.0));
for (bool t10552 = false;; t10552 = true) { if (t10552) { a2_13694 = box(a2_13694->v); (void)(a2_13694->v = add(a2_13694->v, Value(160.0)));
 } if (!({ Value t10553 = a2_13694->v; less(t10553, Value((num(L5_13496) - 700.0)), 0); })) break;
{
double v_13695 = num(({ Value t10558 = ({ const Value t10554 = global(NM(14), SITE(6536)); ({ Arr* t10555 = array(1); spread(t10555, ({ const Value t10556 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10557[] = {Value(function(w697, "", 1, {high4_13523, Value(reinterpret_cast<uint64_t>(a2_13694), 0), humps_13521, Value(m3_13512), X_13510, E2_13518, H7_13516, G22_13517}, 2))}; invoke(t10556, NM(16), SITE(6537), t10557, uint32_t(1)); }); })); const Value t10555r = invoke(t10554, NM(130), SITE(6538), t10555->a, uint32_t(t10555->n)); keep(t10555); t10555r; }); }); add(t10558, Value((std::fabs((num(a2_13694->v) - num(x02_13684))) * 0.000002))); }));
if (((v_13695 < low9_13687) && !truthy(({ const Value t10559 = taken_13536; ({ const Value t10560[] = {Value(function(w698, "", 1, {Value(reinterpret_cast<uint64_t>(a2_13694), 0)}, 2))}; invoke(t10559, NM(73), SITE(6539), t10560, uint32_t(1)); }); })))) {
{
(void)(low9_13687 = v_13695);
(void)(x2_13686 = a2_13694->v);
}
}
}
} }
}
Value near16_13688 = (truthy(({ const Value t10562 = get(R6_13493, NM(699), SITE(6540)); !truthy(t10562) ? t10562 : Value(({ Value t10561 = x2_13686; less(t10561, Value((num(L5_13496) / 2.0)), 0); })); })) ? TX(635) : TX(2));
(void)({ const Value t10563 = taken_13536; ({ const Value t10564[] = {listed({Value((num(x2_13686) - 1100.0)), add(x2_13686, Value(350.0))})}; invoke(t10563, NM(2), SITE(6541), t10564, uint32_t(1)); }); });
Value it_13689 = ({ Value t10573 = x2_13686; f689(TX(54), t10573, made(SHAPE(115), {f745(r4_13494, get(c2_13492, NM(199), SITE(6542)), NAMES14_13428), get(c2_13492, NM(199), SITE(6543)), Value((first4_13542 && !truthy(i_13685))), Value(f693(i_13685, towny_13541, c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423, REG_13426)), add(nth2_13540, i_13685), (equal(get(out10_13499, NM(696), SITE(6547)), TX(621)) ? TX(555) : (truthy(get(R6_13493, NM(744), SITE(6546))) ? TX(636) : (truthy(({ const Value t10567 = get(R6_13493, NM(699), SITE(6544)); truthy(t10567) ? t10567 : ({ const Value t10565 = r4_13494; ({ const Value t10566[] = {Value(0.5)}; invoke(t10565, NM(668), SITE(6545), t10566, uint32_t(1)); }); }); })) ? TX(637) : TX(638)))), Value(std::floor((num(call(r4_13494, undefined, nullptr, uint32_t(0))) * 1000000.0))), near16_13688, Value((Jround((num(({ double t10572 = ({ double t10569 = (1.68 + (equal(get(out10_13499, NM(696), SITE(6548)), TX(621)) ? 0.22 : 0.0)); (t10569 + (truthy(({ const Value t10568 = get(R6_13493, NM(744), SITE(6549)); truthy(t10568) ? t10568 : get(R6_13493, NM(699), SITE(6550)); })) ? 0.12 : 0.0)); }); add(Value(t10572), ({ const Value t10570 = r4_13494; ({ const Value t10571[] = {Value((-0.05)), Value(0.05)}; invoke(t10570, NM(664), SITE(6551), t10571, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_13492, items_13535); });
if (truthy(({ Value t10575; t10575 = ({ const Value t10576 = land2_13425->v; const Value t10577 = get(t10576, NM(745), SITE(6552)); if (t10577.none()) goto L10574; ({ const Value t10578[] = {it_13689}; call(t10577, t10576, t10578, uint32_t(1)); }); }); L10574: t10575; }))) {
(void)({ Value t10579 = add(x2_13686, Value(40.0)); f689(TX(616), t10579, made(SHAPE(116), {TX(639), Value(66.0), Value(1.0), get(it_13689, NM(492), SITE(6553)), TX(2)}), c2_13492, items_13535); });
(void)({ Value t10580 = add(x2_13686, Value(62.0)); f689(TX(616), t10580, made(SHAPE(116), {TX(640), Value(68.0), Value(1.0), get(it_13689, NM(492), SITE(6554)), TX(2)}), c2_13492, items_13535); });
}
return undefined;
}
// hand7 56822
Value f934(Value q2_15210, Value d_15211, Value S44_15172) { 
return listed({({ Value t13405 = element(S44_15172, 0.0); add(t13405, element(({ const Value t13404 = q2_15210; truthy(t13404) ? t13404 : d_15211; }), 0.0)); }), ({ Value t13407 = element(S44_15172, 1.0); add(t13407, element(({ const Value t13406 = q2_15210; truthy(t13406) ? t13406 : d_15211; }), 1.0)); })});
}
// corn 57383
Value w982(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
return ({ double t13955 = (num(x_15328) - 0.02); double t13956 = (num(y_15329) - 0.02); f963(Value(t13955), Value(t13956), 0.05, 0.2, ({ const Value t13954[] = {TX(815)}; call(tint4_15320, undefined, t13954, uint32_t(1)); }), undefined, area6_15323); });
}
// necks 58442
Value f1088(Box* c2_15409, Value nc_15498, Value N8_15476, Value W9_15470, Value C7_15471, Value q2_15415, bool young2_15420, Value eat_15448, Value R6_15464, Value crest3_15478) { 
(void)({ const Value t15249 = c2_15409->v; invoke(t15249, NM(119), SITE(9706), nullptr, uint32_t(0)); });
(void)f1065(N8_15476, W9_15470, C7_15471, q2_15415, young2_15420, eat_15448, R6_15464, crest3_15478, c2_15409);
(void)({ const Value t15250 = nc_15498; set(c2_15409->v, NM(27), t15250, SITE(9707)); t15250; });
(void)({ const Value t15251 = c2_15409->v; invoke(t15251, NM(204), SITE(9708), nullptr, uint32_t(0)); });
return undefined;
}
// R6 59118
Value f1104(Value u_15861, Value v_15862, Value bx4_15801, Value ct_15810, Value st6_15811, double by3_15808) { 
return listed({Value(({ Value t16302 = add(bx4_15801, Value((num(u_15861) * num(ct_15810)))); (num(t16302) - (num(v_15862) * num(st6_15811))); })), Value(({ double t16303 = (by3_15808 + (num(u_15861) * num(st6_15811))); (t16303 + (num(v_15862) * num(ct_15810))); }))});
}
// draw 59650
Value w1118(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15948 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_15953 = num(c.fn->held_()[1]);  Value col_15968 = c[0]; Value w_15969 = c[1]; 
(void)({ const Value t16662 = col_15968; set(c2_15948->v, NM(289), t16662, SITE(10590)); t16662; });
(void)({ Value t16665 = c2_15948->v; ({ const Value t16664 = ({ const Value t16663[] = {w_15969, Value((0.6 / m3_15953))}; call(G.max5_1918, undefined, t16663, uint32_t(2)); }); set(t16665, NM(290), t16664, SITE(10591)); t16664; }); });
(void)({ const Value t16666 = c2_15948->v; invoke(t16666, NM(291), SITE(10592), nullptr, uint32_t(0)); });
return undefined;
}
// function 62536
Value w1241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16864 = c.fn->held_()[0];  const Value t19169 = listOf(c[0]); Value x_16893 = element(t19169, 0.0); Value y_16894 = element(t19169, 1.0); Value q2_16895 = c[1]; 
return ({ const Value t19170 = c2_16864; const Value t19171 = element(t19170, (truthy(q2_16895) ? TX(257) : TX(258))); ({ const Value t19172[] = {({ const Value t19173 = self; ({ const Value t19174[] = {x_16893}; invoke(t19173, NM(477), SITE(12168), t19174, uint32_t(1)); }); }), ({ const Value t19175 = self; ({ const Value t19176[] = {y_16894}; invoke(t19175, NM(560), SITE(12169), t19176, uint32_t(1)); }); })}; call(t19171, t19170, t19172, uint32_t(2)); }); });
}
// function 64045
Value w1360(const Call& c) { (void)c;   const Value d_17405 = c.fn->held_()[0]; const Value S44_17403 = c.fn->held_()[1];  Value a2_17407 = c[0]; Value i_17408 = c[1]; 
return ({ const Value t20836 = a2_17407; ({ const Value t20837[] = {({ Value t20838 = add(get(d_17405, NM(7), SITE(13157)), Value(0.8)); add(t20838, Value((num(i_17408) * 0.6))); }), get(S44_17403, NM(493), SITE(13158)), made(SHAPE(281), {Value(true)})}; invoke(t20836, NM(1127), SITE(13159), t20837, uint32_t(3)); }); });
}
// function 64129
static Sleeper g1385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17448 = c[0]; 
Value o_17449 = ({ const Value t21015 = S44_17448; ({ const Value t21016[] = {TX(1206), TX(13)}; invoke(t21015, NM(1129), SITE(13273), t21016, uint32_t(2)); }); }); Value h4_17450 = ({ const Value t21017 = S44_17448; ({ const Value t21018[] = {TX(1431), o_17449, made(SHAPE(285), {({ const Value t21019 = S44_17448; ({ const Value t21020[] = {TX(1432), TX(1433), TX(1434)}; invoke(t21019, NM(1128), SITE(13274), t21020, uint32_t(3)); }); }), TX(1435)})}; invoke(t21017, NM(1130), SITE(13275), t21018, uint32_t(3)); }); });
(void)({ const double t21021 = (-1.6); set(h4_17450, NM(1145), Value(t21021), SITE(13276)); t21021; });
(void)(co_await Each{({ const Value t21022 = o_17449; ({ const Value t21023[] = {add(get(S44_17448, NM(7), SITE(13277)), Value(1.8)), get(S44_17448, NM(493), SITE(13278)), made(SHAPE(270), {Value(1.0)})}; invoke(t21022, NM(1127), SITE(13279), t21023, uint32_t(3)); }); })});
(void)({ const double t21024 = (-1.0); set(o_17449, NM(370), Value(t21024), SITE(13280)); t21024; });
Value b_17451 = ({ const Value t21025 = S44_17448; ({ const Value t21026[] = {TX(1436), add(get(S44_17448, NM(7), SITE(13281)), Value(0.9)), Value((num(get(S44_17448, NM(493), SITE(13282))) - 0.05))}; invoke(t21025, NM(411), SITE(13283), t21026, uint32_t(3)); }); });
(void)({ const Value t21027 = S44_17448; ({ const Value t21028[] = {TX(1437), Value((-22.0)), b_17451}; invoke(t21027, NM(1113), SITE(13284), t21028, uint32_t(3)); }); });
(void)({ const bool t21029 = true; set(h4_17450, NM(1132), Value(t21029), SITE(13285)); t21029; });
(void)(co_await Each{({ const Value t21030 = h4_17450; ({ const Value t21031[] = {Value((num(get(S44_17448, NM(7), SITE(13286))) - 0.35)), Value((num(get(S44_17448, NM(493), SITE(13287))) - 0.08)), made(SHAPE(270), {Value(0.7)})}; invoke(t21030, NM(1127), SITE(13288), t21031, uint32_t(3)); }); })});
(void)({ const double t21032 = 1.0; set(h4_17450, NM(370), Value(t21032), SITE(13289)); t21032; });
(void)({ const double t21033 = 1.0; set(h4_17450, NM(990), Value(t21033), SITE(13290)); t21033; });
(void)(co_await Each{({ const Value t21034 = o_17449; ({ const Value t21035[] = {TX(1209), ({ const Value t21036 = S44_17448; ({ const Value t21037[] = {Value(8.0), Value(14.0)}; invoke(t21036, NM(126), SITE(13291), t21037, uint32_t(2)); }); })}; invoke(t21034, NM(1131), SITE(13292), t21035, uint32_t(2)); }); })});
if (truthy(({ const Value t21038 = S44_17448; ({ const Value t21039[] = {Value(0.6)}; invoke(t21038, NM(124), SITE(13293), t21039, uint32_t(1)); }); }))) {
(void)({ const Value t21040 = S44_17448; ({ const Value t21041[] = {TX(1431), Value((-14.0)), h4_17450}; invoke(t21040, NM(1113), SITE(13294), t21041, uint32_t(3)); }); });
}
(void)({ const double t21042 = 0.0; set(h4_17450, NM(990), Value(t21042), SITE(13295)); t21042; });
if (truthy(({ const Value t21043 = S44_17448; ({ const Value t21044[] = {Value(0.5)}; invoke(t21043, NM(124), SITE(13296), t21044, uint32_t(1)); }); }))) {
{
Value p_17452 = ({ const Value t21045 = S44_17448; ({ const Value t21046[] = {TX(42), Value((num(get(h4_17450, NM(7), SITE(13297))) - 1.0)), get(S44_17448, NM(493), SITE(13298)), Value(160.0), made(SHAPE(286), {Value(2.2)})}; invoke(t21045, NM(1140), SITE(13299), t21046, uint32_t(5)); }); });
(void)({ p_17452; undefined; });
(void)({ const Value t21047 = S44_17448; ({ const Value t21048[] = {TX(1438), Value((-26.0)), h4_17450}; invoke(t21047, NM(1113), SITE(13300), t21048, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21049 = o_17449; ({ const Value t21050[] = {TX(1237), Value(2.0)}; invoke(t21049, NM(1131), SITE(13301), t21050, uint32_t(2)); }); })});
}
}
(void)({ const bool t21051 = true; set(b_17451, NM(1135), Value(t21051), SITE(13302)); t21051; });
(void)({ const bool t21052 = false; set(h4_17450, NM(1132), Value(t21052), SITE(13303)); t21052; });
(void)(co_await Each{({ const Value t21053 = o_17449; ({ const Value t21054[] = {Value(1.0), made(SHAPE(270), {Value(1.0)})}; invoke(t21053, NM(143), SITE(13304), t21054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64745
static Sleeper g1485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17656 = c[0]; 
Value l_17657 = ({ const Value t22314[] = {S44_17656, Value(function(w1486, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2133, undefined, t22314, uint32_t(3)); });
(void)({ const Value t22315 = l_17657; ({ const Value t22316[] = {Value(function(w1487, "", 1, {}, 2))}; invoke(t22315, NM(21), SITE(14202), t22316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22317 = S44_17656; ({ Arr* t22318 = array(1); spread(t22318, ({ const Value t22319 = l_17657; ({ const Value t22320[] = {Value(function(w1488, "", 2, {S44_17656}, 2))}; invoke(t22319, NM(16), SITE(14203), t22320, uint32_t(1)); }); })); const Value t22318r = invoke(t22317, NM(292), SITE(14204), t22318->a, uint32_t(t22318->n)); keep(t22318); t22318r; }); })});
(void)(co_await Each{({ const Value t22321 = S44_17656; ({ const Value t22322[] = {({ const Value t22323 = element(l_17657, 0.0); ({ const Value t22324[] = {TX(1414), Value(5.0), made(SHAPE(181), {TX(1414)})}; invoke(t22323, NM(1131), SITE(14205), t22324, uint32_t(3)); }); }), ({ const Value t22325 = element(l_17657, 1.0); ({ const Value t22326[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t22325, NM(1131), SITE(14206), t22326, uint32_t(3)); }); }), ({ const Value t22327 = element(l_17657, 2.0); ({ const Value t22328[] = {TX(1242), Value(5.0), made(SHAPE(181), {TX(88)})}; invoke(t22327, NM(1131), SITE(14207), t22328, uint32_t(3)); }); })}; invoke(t22321, NM(292), SITE(14208), t22322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22329 = element(l_17657, 0.0); ({ const Value t22330[] = {TX(925), Value(2.0)}; invoke(t22329, NM(1131), SITE(14209), t22330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22331 = S44_17656; ({ const Value t22332[] = {({ const Value t22333 = element(l_17657, 0.0); ({ const Value t22334[] = {TX(925), Value(3.0)}; invoke(t22333, NM(1131), SITE(14210), t22334, uint32_t(2)); }); }), ({ const Value t22335 = element(l_17657, 1.0); ({ const Value t22336[] = {TX(1071), Value(3.0), made(SHAPE(298), {TX(1075), get(element(l_17657, 0.0), NM(370), SITE(14211))})}; invoke(t22335, NM(1131), SITE(14212), t22336, uint32_t(3)); }); }), ({ const Value t22337 = element(l_17657, 2.0); ({ const Value t22338[] = {TX(1237), Value(3.0)}; invoke(t22337, NM(1131), SITE(14213), t22338, uint32_t(2)); }); })}; invoke(t22331, NM(292), SITE(14214), t22332, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22339 = S44_17656; ({ Arr* t22340 = array(1); spread(t22340, ({ const Value t22341 = l_17657; ({ const Value t22342[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t22341, NM(16), SITE(14215), t22342, uint32_t(1)); }); })); const Value t22340r = invoke(t22339, NM(292), SITE(14216), t22340->a, uint32_t(t22340->n)); keep(t22340); t22340r; }); })});
(void)(co_await Each{({ const Value t22343 = S44_17656; ({ Arr* t22344 = array(1); spread(t22344, ({ const Value t22345 = l_17657; ({ const Value t22346[] = {Value(function(w1490, "", 1, {}, 2))}; invoke(t22345, NM(16), SITE(14217), t22346, uint32_t(1)); }); })); const Value t22344r = invoke(t22343, NM(292), SITE(14218), t22344->a, uint32_t(t22344->n)); keep(t22344); t22344r; }); })});
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65338
Value w1566(const Call& c) { (void)c;     Value a2_17847 = c[0]; 
(void)({ const Value t23724 = TX(925); set(a2_17847, NM(361), t23724, SITE(15095)); t23724; });
(void)({ const Value t23725 = TX(925); set(a2_17847, NM(723), t23725, SITE(15096)); t23725; });
return undefined;
}
// function 65377
Value w1571(const Call& c) { (void)c;   const Value o_17855 = c.fn->held_()[0];   
return get(o_17855, NM(1135), SITE(15144));
}
// function 66187
static Sleeper g1664(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18053 = c[0]; 
Value l_18054 = ({ const Value t25451[] = {S44_18053, TX(1119), Value(3.0)}; call(G.group3_2136, undefined, t25451, uint32_t(3)); }); Value f3_18055 = ({ const Value t25452 = S44_18053; ({ const Value t25453[] = {TX(178), get(S44_18053, NM(7), SITE(16327)), get(S44_18053, NM(493), SITE(16328))}; invoke(t25452, NM(411), SITE(16329), t25453, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25454 = S44_18053; ({ Arr* t25455 = array(1); spread(t25455, ({ const Value t25456 = l_18054; ({ const Value t25457[] = {Value(function(w1665, "", 2, {S44_18053}, 2))}; invoke(t25456, NM(16), SITE(16330), t25457, uint32_t(1)); }); })); const Value t25455r = invoke(t25454, NM(292), SITE(16331), t25455->a, uint32_t(t25455->n)); keep(t25455); t25455r; }); })});
(void)(co_await Each{({ const Value t25458 = S44_18053; ({ Arr* t25459 = array(1); spread(t25459, ({ const Value t25460 = l_18054; ({ const Value t25461[] = {Value(function(w1666, "", 1, {}, 2))}; invoke(t25460, NM(16), SITE(16332), t25461, uint32_t(1)); }); })); const Value t25459r = invoke(t25458, NM(292), SITE(16333), t25459->a, uint32_t(t25459->n)); keep(t25459); t25459r; }); })});
double t_18056 = 0.0;
(void)({ const Value t25462 = S44_18053; ({ const Value t25463[] = {TX(1583), Value((-12.0)), f3_18055}; invoke(t25462, NM(1113), SITE(16334), t25463, uint32_t(3)); }); });
while ((t_18056 < 1.0)) {
{
(void)(t_18056 = ({ double t25464 = t_18056; (t25464 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25466 = ({ double t25465 = (11.0 * t_18056); (t25465 * t_18056); }); set(f3_18055, NM(145), Value(t25466), SITE(16335)); t25466; });
(void)({ const Value t25467 = l_18054; ({ const Value t25468[] = {Value(function(w1667, "", 1, {}, 2))}; invoke(t25467, NM(21), SITE(16336), t25468, uint32_t(1)); }); });
}
}
(void)({ const bool t25469 = true; set(f3_18055, NM(1135), Value(t25469), SITE(16337)); t25469; });
(void)(co_await Each{({ const Value t25470 = S44_18053; ({ const Value t25471[] = {({ const Value t25472 = element(l_18054, 0.0); ({ const Value t25473[] = {TX(1382), Value(2.0)}; invoke(t25472, NM(1131), SITE(16338), t25473, uint32_t(2)); }); }), ({ const Value t25474 = element(l_18054, 1.0); ({ const Value t25475[] = {TX(1237), Value(2.0)}; invoke(t25474, NM(1131), SITE(16339), t25475, uint32_t(2)); }); }), ({ const Value t25476 = element(l_18054, 2.0); ({ const Value t25477[] = {TX(1179), Value(2.0)}; invoke(t25476, NM(1131), SITE(16340), t25477, uint32_t(2)); }); })}; invoke(t25470, NM(292), SITE(16341), t25471, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25478 = S44_18053; ({ Arr* t25479 = array(1); spread(t25479, ({ const Value t25480 = l_18054; ({ const Value t25481[] = {Value(function(w1668, "", 1, {}, 2))}; invoke(t25480, NM(16), SITE(16342), t25481, uint32_t(1)); }); })); const Value t25479r = invoke(t25478, NM(292), SITE(16343), t25479->a, uint32_t(t25479->n)); keep(t25479); t25479r; }); })});
co_return undefined;
}
Value w1664(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1664(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66486
static Sleeper g1693(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18140 = c[0]; 
Value l_18141 = ({ const Value t25948 = global(NM(122), SITE(16616)); ({ const Value t25949[] = {made(SHAPE(6), {({ const Value t25950 = S44_18140; ({ const Value t25951[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t25950, NM(1128), SITE(16617), t25951, uint32_t(3)); }); })}), Value(function(w1694, "", 2, {S44_18140}, 2))}; invoke(t25948, NM(123), SITE(16618), t25949, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25952 = S44_18140; ({ Arr* t25953 = array(1); spread(t25953, ({ const Value t25954 = l_18141; ({ const Value t25955[] = {Value(function(w1695, "", 2, {}, 2))}; invoke(t25954, NM(16), SITE(16619), t25955, uint32_t(1)); }); })); const Value t25953r = invoke(t25952, NM(292), SITE(16620), t25953->a, uint32_t(t25953->n)); keep(t25953); t25953r; }); })});
(void)({ const Value t25956 = l_18141; ({ const Value t25957[] = {Value(function(w1696, "", 2, {}, 2))}; invoke(t25956, NM(21), SITE(16621), t25957, uint32_t(1)); }); });
{ double i_18148 = 0.0;
for (; (i_18148 < 3.0); (i_18148 = (i_18148 + 1.0))) {
{
(void)(co_await Each{({ const Value t25959 = S44_18140; ({ Arr* t25960 = array(1); spread(t25960, ({ const Value t25961 = l_18141; ({ const Value t25962[] = {Value(function(w1697, "", 2, {S44_18140}, 2))}; invoke(t25961, NM(16), SITE(16622), t25962, uint32_t(1)); }); })); const Value t25960r = invoke(t25959, NM(292), SITE(16623), t25960->a, uint32_t(t25960->n)); keep(t25960); t25960r; }); })});
}
} }
(void)(co_await Each{({ const Value t25963 = S44_18140; ({ Arr* t25964 = array(1); spread(t25964, ({ const Value t25965 = l_18141; ({ const Value t25966[] = {Value(function(w1698, "", 1, {}, 2))}; invoke(t25965, NM(16), SITE(16624), t25966, uint32_t(1)); }); })); const Value t25964r = invoke(t25963, NM(292), SITE(16625), t25964->a, uint32_t(t25964->n)); keep(t25964); t25964r; }); })});
co_return undefined;
}
Value w1693(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1693(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67265
Value w1786(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18417 = c.fn->held_()[0];  Value q2_18421 = c[0]; Value i_18422 = c[1]; 
return ({ const Value t27749[] = {S44_18417, q2_18421, Value(({ double t27750 = (num(get(q2_18421, NM(7), SITE(17763))) - 0.12); (t27750 - (num(i_18422) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_18422) * 0.01)))}; call(G.lob_7487, undefined, t27749, uint32_t(5)); });
}
// beside3 69300
Value f1905(Value L5_18810, Value a2_18811, Value x_18812, Value z_18813, Value sit2_18814) { Globals& G = *now_; if (missing(sit2_18814)) sit2_18814 = Value(false); 
const Value t29686 = listOf(({ const Value t29685 = f1891(a2_18811); truthy(t29685) ? t29685 : listed({Value(0.2), Value(0.15)}); })); Value w_18815 = element(t29686, 0.0); Value d_18816 = element(t29686, 1.0);
Value first4_18818 = f1906(x_18812, z_18813, L5_18810, a2_18811, sit2_18814, w_18815, d_18816);
if (!truthy(first4_18818)) {
return listed({x_18812, z_18813});
}
if ((equal(get(first4_18818, NM(91), SITE(19067)), TX(1779)) && !truthy(get(a2_18811, NM(1152), SITE(19068))))) {
return listed({x_18812, z_18813});
}
Value P15_18819 = get(L5_18810, NM(1136), SITE(19069)); double top3_18820 = (equal(get(P15_18819, NM(83), SITE(19070)), TX(55)) ? 27.8 : 24.2); double away3_18821 = ({ const double t29687 = Jsign((num(get(a2_18811, NM(7), SITE(19071))) - num(x_18812))); truthy(t29687) ? t29687 : 1.0; });
if (equal(get(first4_18818, NM(91), SITE(19072)), TX(1107))) {
return f1905(L5_18810, a2_18811, x_18812, Value(24.45), sit2_18814);
}
for (Walk t29688(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29688.next();) { Value r4_18825 = t29688.now();
for (Walk t29689(listed({listed({Value(away3_18821), Value(0.0)}), listed({Value((-away3_18821)), Value(0.0)}), listed({Value((away3_18821 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18821) * 0.7)), Value((-0.45))}), listed({Value((away3_18821 * 0.7)), Value(0.4)}), listed({Value(((-away3_18821) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29689.next();) { const Value t29690 = listOf(t29689.now()); Value u_18826 = element(t29690, 0.0); Value v_18827 = element(t29690, 1.0);
{
Value X_18828 = add(x_18812, Value((num(u_18826) * num(r4_18825)))); Value Z7_18829 = add(z_18813, Value((num(v_18827) * num(r4_18825))));
if ((less(Z7_18829, ({ const Value t29691[] = {Value(top3_18820), z_18813}; call(G.max8_2172, undefined, t29691, uint32_t(2)); }), 1) || less(Z7_18829, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1906(X_18828, Z7_18829, L5_18810, a2_18811, sit2_18814, w_18815, d_18816)) && !truthy(({ const Value t29692 = L5_18810; ({ const Value t29693[] = {X_18828, Z7_18829, X_18828, add(Z7_18829, Value(9.0))}; invoke(t29692, NM(1147), SITE(19073), t29693, uint32_t(4)); }); }))) && !truthy(({ const Value t29694 = L5_18810; ({ const Value t29695[] = {X_18828, Z7_18829}; invoke(t29694, NM(1188), SITE(19074), t29695, uint32_t(2)); }); }))) && !truthy(({ const Value t29696[] = {L5_18810, X_18828, Z7_18829}; call(G.ours_2185, undefined, t29696, uint32_t(3)); })))) {
return listed({X_18828, Z7_18829});
}
}
}
}
return listed({x_18812, z_18813});
}
// neck 71810
Value f1931(double T6_19029, Value q2_18977, Value o_18976, Value c2_18971) { 
double L5_19030 = (({ Value t30225 = get(q2_18977, NM(226), SITE(19557)); (num(t30225) - num(element(get(q2_18977, NM(124), SITE(19558)), 1.0))); }) * 0.96); Value e_19031 = ({ const Value t30226 = get(o_18976, NM(990), SITE(19559)); truthy(t30226) ? t30226 : Value(0.0); }); Value a2_19032 = (truthy(get(q2_18977, NM(162), SITE(19560))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19030 * 0.12))}), listed({Value(0.1), Value((L5_19030 * 0.55))}), listed({Value(0.14), Value((L5_19030 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19030 * 0.22))}), listed({Value(0.1), Value((L5_19030 * 0.62))}), listed({Value(0.16), Value(L5_19030)})}));
(void)({ const Value t30227 = c2_18971; invoke(t30227, NM(119), SITE(19561), nullptr, uint32_t(0)); });
(void)({ const Value t30228 = c2_18971; ({ Arr* t30229 = array(1); spread(t30229, element(a2_19032, 0.0)); const Value t30229r = invoke(t30228, NM(326), SITE(19562), t30229->a, uint32_t(t30229->n)); keep(t30229); t30229r; }); });
if (truthy(({ const bool t30230 = less(e_19031, Value(0.5), 1); !t30230 ? Value(t30230) : get(q2_18977, NM(162), SITE(19563)); }))) {
{
(void)({ const Value t30231 = c2_18971; ({ const Value t30232[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_18977, NM(124), SITE(19564)), 1.0))) + 0.14))}; invoke(t30231, NM(338), SITE(19565), t30232, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30233 = c2_18971; ({ const Value t30234[] = {element(element(a2_19032, 1.0), 0.0), element(element(a2_19032, 1.0), 1.0), element(element(a2_19032, 2.0), 0.0), element(element(a2_19032, 2.0), 1.0)}; invoke(t30233, NM(327), SITE(19566), t30234, uint32_t(4)); }); });
(void)({ const Value t30235 = c2_18971; ({ const Value t30236[] = {Value((num(element(element(a2_19032, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19032, 3.0), 1.0)) * 0.86)), element(element(a2_19032, 3.0), 0.0), element(element(a2_19032, 3.0), 1.0)}; invoke(t30235, NM(327), SITE(19567), t30236, uint32_t(4)); }); });
}
}
(void)({ const double t30237 = T6_19029; set(c2_18971, NM(290), Value(t30237), SITE(19568)); t30237; });
(void)({ const Value t30238 = c2_18971; invoke(t30238, NM(291), SITE(19569), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30239 = less(e_19031, Value(0.5), 1); !t30239 ? Value(t30239) : get(q2_18977, NM(162), SITE(19571)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_18977, NM(124), SITE(19570)), 1.0))) + 0.1))}) : element(a2_19032, 3.0));
}
// cyl2 78426
Value f2046(double a2_20420, Value p_20416, Value hot3_20418, Value s2_20417) { Globals& G = *now_; 
double c2_20421 = std::cos(a2_20420); double z_20422 = std::fabs(std::sin(a2_20420)); double y02_20423 = (0.2 * c2_20421); double y12_20424 = (0.62 * c2_20421); double w_20425 = 0.13; double lo_20426 = (Jmin(y02_20423, y12_20424) - ((w_20425 * z_20422) * 0.8)); double hi_20427 = (Jmax(y02_20423, y12_20424) + ((w_20425 * z_20422) * 0.8)); Value G22_20428 = ({ const Value t32961 = p_20416; ({ const Value t32962[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), TX(1883)}), listed({Value(1.0), TX(1882)})}; invoke(t32961, NM(127), SITE(21280), t32962, uint32_t(7)); }); });
(void)({ const Value t32963 = p_20416; ({ const Value t32964[] = {Value((-0.13)), Value(lo_20426), Value(0.26), Value((hi_20427 - lo_20426)), G22_20428, G.INK5_2470, Value(0.02)}; invoke(t32963, NM(61), SITE(21281), t32964, uint32_t(7)); }); });
{ double y_20429 = (lo_20426 + 0.02);
for (; (y_20429 < hi_20427); (void)(y_20429 = (y_20429 + 0.026))) {
(void)({ const Value t32966 = p_20416; ({ const Value t32967[] = {listed({listed({Value((-0.135)), Value(y_20429)}), listed({Value(0.135), Value(y_20429)})}), TX(1875), Value(0.007)}; invoke(t32966, NM(117), SITE(21282), t32967, uint32_t(3)); }); });
} }
if (less(hot3_20418, Value(0.02), 1)) {
(void)({ const Value t32968 = p_20416; ({ const Value t32969[] = {Value((num(hot3_20418) * 0.55)), Value(function(w2047, "", 1, {Value(lo_20426), Value(hi_20427)}, 2))}; invoke(t32968, NM(1191), SITE(21283), t32969, uint32_t(2)); }); });
}
if ((z_20422 > 0.7)) {
{
(void)({ const Value t32970 = p_20416; ({ const Value t32971[] = {Value(0.0), Value(((lo_20426 + hi_20427) / 2.0)), Value(0.085), TX(1884)}; invoke(t32970, NM(171), SITE(21284), t32971, uint32_t(4)); }); });
for (Walk t32972(listed({Value((-1.0)), Value(1.0)})); t32972.next();) { Value d_20431 = t32972.now();
(void)({ const Value t32973 = p_20416; ({ const Value t32974[] = {Value(((num(d_20431) * 0.075) - 0.04)), Value((((lo_20426 + hi_20427) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1859), G.INK5_2470, Value(0.02)}; invoke(t32973, NM(61), SITE(21285), t32974, uint32_t(7)); }); });
}
}
} else {
{
double q2_20432 = ((c2_20421 > 0.0) ? hi_20427 : lo_20426);
(void)({ const Value t32975 = p_20416; ({ const Value t32976[] = {Value((-0.11)), Value((q2_20432 - ((c2_20421 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2470, Value(0.015)}; invoke(t32975, NM(61), SITE(21286), t32976, uint32_t(7)); }); });
(void)({ const Value t32977 = p_20416; ({ const Value t32978[] = {Value(0.01), Value((q2_20432 - ((c2_20421 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2470, Value(0.015)}; invoke(t32977, NM(61), SITE(21287), t32978, uint32_t(7)); }); });
(void)({ const Value t32979 = p_20416; ({ const Value t32980[] = {listed({listed({Value(0.12), Value(((c2_20421 > 0.0) ? lo_20426 : hi_20427))}), listed({Value(0.1), Value(q2_20432)})}), TX(1876), Value(0.014)}; invoke(t32979, NM(117), SITE(21288), t32980, uint32_t(3)); }); });
}
}
if (((c2_20421 < 0.0) && !equal(get(s2_20417, NM(1391), SITE(21289)), Value(0.0)))) {
{
(void)({ const Value t32981 = p_20416; ({ const Value t32982[] = {Value((-0.12)), Value((lo_20426 + 0.01)), Value(0.24), Value(0.028), G.EARTH_2473, Value(0.0)}; invoke(t32981, NM(61), SITE(21290), t32982, uint32_t(6)); }); });
(void)({ const Value t32983 = p_20416; ({ const Value t32984[] = {Value((-0.04)), Value((lo_20426 + 0.06)), Value(0.12), Value(0.022), G.CLOD_2474, Value(0.0)}; invoke(t32983, NM(61), SITE(21291), t32984, uint32_t(6)); }); });
(void)({ const Value t32985 = p_20416; ({ const Value t32986[] = {Value((-0.13)), Value((lo_20426 + 0.11)), Value(0.1), Value(0.02), G.EARTH_2473, Value(0.0)}; invoke(t32985, NM(61), SITE(21292), t32986, uint32_t(6)); }); });
}
}
return undefined;
}
// function 79824
Value w2135(const Call& c) { (void)c;   const Value z_21046 = c.fn->held_()[0]; const Value e_21045 = c.fn->held_()[1];  Value X_21048 = c[0]; 
return add(add(({ const Value t34109[] = {X_21048}; call(z_21046, undefined, t34109, uint32_t(1)); }), e_21045), Value(0.3));
}
// function 80071
Value w2203(const Call& c) { (void)c;     Value q2_21327 = c[0]; 
return Value((f2192(q2_21327) - 0.5));
}
// at19 82316
Value f2273(double i_22407, double N8_22405, Value band7_22404) { Globals& G = *now_; 
double u_22408 = ((i_22407 / N8_22405) * 5.0); double k2_22409 = Jmin(4.0, double(i32(u_22408) | i32(0.0))); Value p_22410 = element(band7_22404, k2_22409); Value n3_22411 = element(band7_22404, (k2_22409 + 1.0));
return listed({({ Value t37441 = element(p_22410, 0.0); add(t37441, Value((({ Value t37440 = element(n3_22411, 0.0); (num(t37440) - num(element(p_22410, 0.0))); }) * (u_22408 - k2_22409)))); }), ({ const Value t37442[] = {({ const Value t37443[] = {element(p_22410, 1.0)}; call(G.hex5_2553, undefined, t37443, uint32_t(1)); }), ({ const Value t37444[] = {element(n3_22411, 1.0)}; call(G.hex5_2553, undefined, t37444, uint32_t(1)); }), Value((u_22408 - k2_22409))}; call(G.mixc3_2555, undefined, t37442, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22407 + 0.5)) / (N8_22405 + 1.0))), 0.6))});
}
// h22 82954
Value f2298(double X_22605, Value R22_22603, Box* land2_22030, double n3_22584, Box* f3_22033, double dx2_22602, Value world_22014) { 
return (truthy(R22_22603) ? ({ Value t37957 = get(R22_22603, NM(140), SITE(24281)); element(t37957, ({ const Value t37955 = land2_22030->v; ({ const Value t37956[] = {Value((n3_22584 + 1.0)), f3_22033->v, Value(Jround((X_22605 / dx2_22602)))}; invoke(t37955, NM(1494), SITE(24282), t37956, uint32_t(3)); }); })); }) : Value(({ Value t37962 = ({ const Value t37958 = world_22014; ({ const Value t37959[] = {Value(X_22605)}; invoke(t37958, NM(42), SITE(24283), t37959, uint32_t(1)); }); }); (num(t37962) - num(({ const Value t37960 = land2_22030->v; ({ const Value t37961[] = {Value(X_22605), Value(30.0)}; invoke(t37960, NM(599), SITE(24284), t37961, uint32_t(2)); }); }))); })));
}
// hem 83326
Value f2329(Value z_22876, Value world_22014, Box* land2_22030, Box* f3_22033, Box* dz_22025, Box* s2_22035, Box* carX_22043, Value box11_22013, Box* right2_22047, Box* c2_22012, Box* PX_22048, Box* PY_22049, Box* tone3_22113, Box* frost_22103, Box* L5_22070, Box* yh_22045, Box* H0_22042, Box* snowy7_22102, Box* white2_22064, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
Value col_22877 = ({ Value t38426 = G.HEM_1492; element(t38426, get(get(world_22014, NM(104), SITE(24504)), NM(80), SITE(24505))); }); Value C7_22878 = ({ const Value t38428 = land2_22030->v; Value t38427 = get(t38428, NM(1533), SITE(24506)); if (!truthy(t38427)) { t38427 = construct(global(NM(679), SITE(24508)), nullptr, uint32_t(0)); set(t38428, NM(1533), t38427, SITE(24507)); } t38427; });
for (Walk t38429((less(z_22876, Value(100.0), 1) ? listed({Value(150.0), Value(126.0), Value(109.0)}) : (less(z_22876, Value(80.0), 1) ? listed({Value(95.0), Value(84.0), Value(75.0)}) : listed({Value(68.0), Value(62.0), Value(57.0)})))); t38429.next();) { Value zz_22879 = t38429.now();
{
double m3_22880 = (num(f3_22033->v) / num(add(zz_22879, dz_22025->v))); double w2_22881 = ((G.STEP7_2625 * num(zz_22879)) / num(f3_22033->v)); double W9_22882 = (w2_22881 * 24.0);
Value K2_22883 = ({ const Value t38430 = C7_22878; ({ const Value t38431[] = {zz_22879}; invoke(t38430, NM(75), SITE(24509), t38431, uint32_t(1)); }); });
if ((!truthy(K2_22883) || !equal(get(K2_22883, NM(4), SITE(24510)), Value(w2_22881)))) {
(void)({ const Value t38432 = C7_22878; ({ const Value t38433[] = {zz_22879, (K2_22883 = made(SHAPE(464), {Value(w2_22881), ({ const Value t38435 = ({ const Value t38434[] = {Value(64.0)}; construct(global(NM(1403), SITE(24511)), t38434, uint32_t(1)); }); ({ const Value t38436[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38435, NM(204), SITE(24512), t38436, uint32_t(1)); }); }), Value(array())}))}; invoke(t38432, NM(76), SITE(24513), t38433, uint32_t(2)); }); });
}
double a2_22884 = std::floor(((num(s2_22035->v) - (((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(24514)))) + 12.0) / m3_22880)) / W9_22882)); double b_22885 = std::floor((num(add(s2_22035->v, Value((((num(right2_22047->v) - num(carX_22043->v)) + 12.0) / m3_22880)))) / W9_22882));
{ Box* e_22886 = box(Value(0.0));
for (bool t38437 = false;; t38437 = true) { if (t38437) { e_22886 = box(e_22886->v); (e_22886->v = Value((num(e_22886->v) + 1.0)));
 } if (!less(e_22886->v, Value(2.0), 0)) break;
{
bool any2_22887 = false;
(void)({ const Value t38438 = c2_22012->v; invoke(t38438, NM(119), SITE(24515), nullptr, uint32_t(0)); });
{ double g_22888 = a2_22884;
for (; (g_22888 <= b_22885); (g_22888 = (g_22888 + 1.0))) {
{
double at19_22889 = double(i32(g_22888) & i32(63.0));
if (({ Value t38440 = element(get(K2_22883, NM(495), SITE(24516)), at19_22889); !equal(t38440, Value(g_22888)); })) {
{
(void)({ Value t38442 = get(K2_22883, NM(495), SITE(24517)); ({ const double t38441 = g_22888; put(t38442, Value(at19_22889), Value(t38441)); t38441; }); });
(void)({ Value t38444 = get(K2_22883, NM(296), SITE(24518)); ({ const Value t38443 = f2331(z_22876, zz_22879, (g_22888 * 24.0), w2_22881, m3_22880, world_22014, land2_22030); put(t38444, Value(at19_22889), t38443); t38443; }); });
}
}
Value o_22890 = element(get(K2_22883, NM(296), SITE(24519)), at19_22889);
if (truthy(lengthOf(({ Value t38445 = get(o_22890, NM(117), SITE(24520)); element(t38445, e_22886->v); }), SITE(24521)))) {
{
(void)(any2_22887 = true);
(void)({ const Value t38446[] = {c2_22012->v, ({ Value t38447 = get(o_22890, NM(302), SITE(24522)); element(t38447, e_22886->v); }), f2571(Value((g_22888 * W9_22882)), zz_22879, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(get(o_22890, NM(542), SITE(24523)), zz_22879, yh_22045, H0_22042, f3_22033, dz_22025)), Value(m3_22880)}; call(G.area4_2671, undefined, t38446, uint32_t(5)); });
}
}
}
} }
if (any2_22887) {
{
(void)({ Value t38454 = c2_22012->v; ({ const Value t38453 = ({ const Value t38448[] = {f2592(zz_22879, f2588(({ const Value t38449 = L5_22070->v; ({ const Value t38450[] = {({ const Value t38451 = col_22877; ({ const Value t38452[] = {Value(function(w2330, "", 1, {Value(reinterpret_cast<uint64_t>(e_22886), 0)}, 2))}; invoke(t38451, NM(16), SITE(24524), t38452, uint32_t(1)); }); })}; invoke(t38449, NM(193), SITE(24525), t38450, uint32_t(1)); }); }), Value(0.5), snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t38448, uint32_t(1)); }); set(t38454, NM(27), t38453, SITE(24526)); t38453; }); });
(void)({ const Value t38455 = c2_22012->v; invoke(t38455, NM(204), SITE(24527), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 83580
Value w2357(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38812 = c2_22012->v; invoke(t38812, NM(204), SITE(24671), nullptr, uint32_t(0)); });
}
// function 84057
Value w2398(const Call& c) { (void)c;   const Value l_23351 = c.fn->held_()[0];  Value a2_23376 = c[0]; Value __23377 = c[1]; Value i_23378 = c[2]; 
return ((Jmod(num(i_23378), 5.0) == 3.0) ? Value(Jmax(num(a2_23376), num(element(l_23351, i_23378)))) : a2_23376);
}
// wires 84147
Value f2409(double z_23444, bool pole3_23445, Value world_22014, Box* s2_22035, Box* right2_22047, Box* carX_22043, Box* dz_22025, Box* f3_22033, Value box11_22013, Box* tone3_22113, Box* L5_22070, Box* airy2_22111, Box* smear_22114, Value st6_22015, Box* PX_22048, Box* RG_22026, Box* land2_22030, Box* PY_22049, Box* c2_22012, Box* ground8_22106, Box* here3_22040, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
if (truthy(get(get(world_22014, NM(104), SITE(25233)), NM(1064), SITE(25234)))) {
return undefined;
}
Value w0_23446 = ({ const Value t39704 = world_22014; ({ const Value t39705[] = {s2_22035->v}; invoke(t39704, NM(156), SITE(25235), t39705, uint32_t(1)); }); }); Value w1_23447 = ({ const Value t39706 = world_22014; ({ const Value t39707[] = {add(s2_22035->v, Value((({ double t39708 = (num(right2_22047->v) - num(carX_22043->v)); (t39708 * num(add(Value(z_23444), dz_22025->v))); }) / num(f3_22033->v))))}; invoke(t39706, NM(156), SITE(25236), t39707, uint32_t(1)); }); }); Value use_23448 = ({ const Value t39709 = listed({w0_23446, w1_23447}); ({ const Value t39710[] = {Value(function(w2410, "", 1, {Value(pole3_23445)}, 2))}; invoke(t39709, NM(208), SITE(25237), t39710, uint32_t(1)); }); });
if (!truthy(use_23448)) {
return undefined;
}
double gap3_23449 = (pole3_23445 ? 46.0 : 300.0); double m3_23450 = (num(f3_22033->v) / num(add(Value(z_23444), dz_22025->v))); double tall2_23451 = (pole3_23445 ? 8.5 : 44.0); double i0_23452 = (std::floor(((num(s2_22035->v) - ((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(25238)))) / m3_23450)) / gap3_23449)) - 1.0); double i1_23453 = (std::ceil((num(add(s2_22035->v, Value(((num(right2_22047->v) - num(carX_22043->v)) / m3_23450)))) / gap3_23449)) + 1.0); Value col_23454 = ({ const Value t39711[] = {({ const Value t39712[] = {({ const Value t39713[] = {f2592(Value(z_23444), ({ const Value t39714 = L5_22070->v; ({ const Value t39715[] = {(pole3_23445 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39714, NM(193), SITE(25239), t39715, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25240)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(25241))))))}; call(G.mixc3_2555, undefined, t39713, uint32_t(3)); }), get(L5_22070->v, NM(579), SITE(25242)), Value((f2590(Value(z_23444), st6_22015, here3_22040) * 0.5))}; call(G.mixc3_2555, undefined, t39712, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39716[] = {Value(((num(smear_22114->v) * m3_23450) / 10.0))}; call(G.clamp4_264, undefined, t39716, uint32_t(1)); }))))))}; call(G.css2_2554, undefined, t39711, uint32_t(2)); });

(void)({ const Value t39717 = col_23454; set(c2_22012->v, NM(289), t39717, SITE(25243)); t39717; });
(void)({ const double t39718 = (pole3_23445 ? 1.1 : 0.8); set(c2_22012->v, NM(290), Value(t39718), SITE(25244)); t39718; });
{ double i_23466 = i0_23452; Value o_23467 = f2412((i0_23452 - 1.0), world_22014, gap3_23449, PX_22048, z_23444, RG_22026, st6_22015, land2_22030, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, pole3_23445, yh_22045, H0_22042); Value a2_23468 = f2412(i0_23452, world_22014, gap3_23449, PX_22048, z_23444, RG_22026, st6_22015, land2_22030, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, pole3_23445, yh_22045, H0_22042); Value b_23469 = undefined;
for (; (i_23466 < i1_23453); (i_23466 = (i_23466 + 1.0)), (void)(o_23467 = a2_23468), (void)(a2_23468 = b_23469)) {
{
(void)(b_23469 = f2412((i_23466 + 1.0), world_22014, gap3_23449, PX_22048, z_23444, RG_22026, st6_22015, land2_22030, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, pole3_23445, yh_22045, H0_22042));
if ((!truthy(element(a2_23468, 3.0)) || (!truthy(element(o_23467, 3.0)) && !truthy(element(b_23469, 3.0))))) {
continue;
}
double A4_23470 = (tall2_23451 * m3_23450);
(void)({ const Value t39720 = c2_22012->v; invoke(t39720, NM(119), SITE(25245), nullptr, uint32_t(0)); });
if (pole3_23445) {
{
(void)({ const Value t39721 = c2_22012->v; ({ const Value t39722[] = {element(a2_23468, 0.0), element(a2_23468, 1.0)}; invoke(t39721, NM(326), SITE(25246), t39722, uint32_t(2)); }); });
(void)({ const Value t39723 = c2_22012->v; ({ const Value t39724[] = {element(a2_23468, 0.0), Value((num(element(a2_23468, 1.0)) - A4_23470))}; invoke(t39723, NM(276), SITE(25247), t39724, uint32_t(2)); }); });
(void)({ const Value t39725 = c2_22012->v; ({ const Value t39726[] = {Value((num(element(a2_23468, 0.0)) - 3.5)), Value((num(element(a2_23468, 1.0)) - (A4_23470 * 0.93)))}; invoke(t39725, NM(326), SITE(25248), t39726, uint32_t(2)); }); });
(void)({ const Value t39727 = c2_22012->v; ({ const Value t39728[] = {add(element(a2_23468, 0.0), Value(3.5)), Value((num(element(a2_23468, 1.0)) - (A4_23470 * 0.93)))}; invoke(t39727, NM(276), SITE(25249), t39728, uint32_t(2)); }); });
}
} else {
{
double u_23471 = (A4_23470 / 44.0);
(void)({ const Value t39729 = c2_22012->v; ({ const Value t39730[] = {Value((num(element(a2_23468, 0.0)) - (3.4 * u_23471))), add(element(a2_23468, 1.0), Value(2.0))}; invoke(t39729, NM(326), SITE(25250), t39730, uint32_t(2)); }); });
(void)({ const Value t39731 = c2_22012->v; ({ const Value t39732[] = {Value((num(element(a2_23468, 0.0)) - (0.7 * u_23471))), Value((num(element(a2_23468, 1.0)) - (30.0 * u_23471)))}; invoke(t39731, NM(276), SITE(25251), t39732, uint32_t(2)); }); });
(void)({ const Value t39733 = c2_22012->v; ({ const Value t39734[] = {element(a2_23468, 0.0), Value((num(element(a2_23468, 1.0)) - (44.0 * u_23471)))}; invoke(t39733, NM(276), SITE(25252), t39734, uint32_t(2)); }); });
(void)({ const Value t39735 = c2_22012->v; ({ const Value t39736[] = {add(element(a2_23468, 0.0), Value((0.7 * u_23471))), Value((num(element(a2_23468, 1.0)) - (30.0 * u_23471)))}; invoke(t39735, NM(276), SITE(25253), t39736, uint32_t(2)); }); });
(void)({ const Value t39737 = c2_22012->v; ({ const Value t39738[] = {add(element(a2_23468, 0.0), Value((3.4 * u_23471))), add(element(a2_23468, 1.0), Value(2.0))}; invoke(t39737, NM(276), SITE(25254), t39738, uint32_t(2)); }); });
for (Walk t39739(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39739.next();) { const Value t39740 = listOf(t39739.now()); Value y_23472 = element(t39740, 0.0); Value q2_23473 = element(t39740, 1.0);
{
(void)({ const Value t39741 = c2_22012->v; ({ const Value t39742[] = {Value(({ Value t39743 = element(a2_23468, 0.0); (num(t39743) - (num(q2_23473) * u_23471)); })), Value(({ Value t39744 = element(a2_23468, 1.0); (num(t39744) - (num(y_23472) * u_23471)); }))}; invoke(t39741, NM(326), SITE(25255), t39742, uint32_t(2)); }); });
(void)({ const Value t39745 = c2_22012->v; ({ const Value t39746[] = {({ Value t39747 = element(a2_23468, 0.0); add(t39747, Value((num(q2_23473) * u_23471))); }), Value(({ Value t39748 = element(a2_23468, 1.0); (num(t39748) - (num(y_23472) * u_23471)); }))}; invoke(t39745, NM(276), SITE(25256), t39746, uint32_t(2)); }); });
}
}
{ double e_23474 = 0.0;
for (; (e_23474 < 4.0); (e_23474 = (e_23474 + 1.0))) {
{
double y02_23475 = (e_23474 * 7.4); double y12_23476 = (y02_23475 + 7.4);
(void)({ const Value t39750 = c2_22012->v; ({ const Value t39751[] = {Value(({ Value t39752 = element(a2_23468, 0.0); (num(t39752) - (f2413(y02_23475) * u_23471)); })), Value((num(element(a2_23468, 1.0)) - (y02_23475 * u_23471)))}; invoke(t39750, NM(326), SITE(25257), t39751, uint32_t(2)); }); });
(void)({ const Value t39753 = c2_22012->v; ({ const Value t39754[] = {({ Value t39755 = element(a2_23468, 0.0); add(t39755, Value((f2413(y12_23476) * u_23471))); }), Value((num(element(a2_23468, 1.0)) - (y12_23476 * u_23471)))}; invoke(t39753, NM(276), SITE(25258), t39754, uint32_t(2)); }); });
(void)({ const Value t39756 = c2_22012->v; ({ const Value t39757[] = {({ Value t39758 = element(a2_23468, 0.0); add(t39758, Value((f2413(y02_23475) * u_23471))); }), Value((num(element(a2_23468, 1.0)) - (y02_23475 * u_23471)))}; invoke(t39756, NM(326), SITE(25259), t39757, uint32_t(2)); }); });
(void)({ const Value t39759 = c2_22012->v; ({ const Value t39760[] = {Value(({ Value t39761 = element(a2_23468, 0.0); (num(t39761) - (f2413(y12_23476) * u_23471)); })), Value((num(element(a2_23468, 1.0)) - (y12_23476 * u_23471)))}; invoke(t39759, NM(276), SITE(25260), t39760, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39762 = c2_22012->v; invoke(t39762, NM(291), SITE(25261), nullptr, uint32_t(0)); });
if (!truthy(element(b_23469, 3.0))) {
continue;
}
(void)({ const Value t39763 = c2_22012->v; invoke(t39763, NM(35), SITE(25262), nullptr, uint32_t(0)); });
(void)({ const double t39764 = 0.55; set(c2_22012->v, NM(30), Value(t39764), SITE(25263)); t39764; });
(void)({ const double t39765 = 0.7; set(c2_22012->v, NM(290), Value(t39765), SITE(25264)); t39765; });
(void)({ const Value t39766 = c2_22012->v; invoke(t39766, NM(119), SITE(25265), nullptr, uint32_t(0)); });
for (Walk t39767((pole3_23445 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39767.next();) { Value y_23479 = t39767.now();
{
double sag_23480 = ((pole3_23445 ? 0.5 : 7.5) * m3_23450); double ya_23481 = ({ Value t39768 = element(a2_23468, 1.0); (num(t39768) - (A4_23470 * num(y_23479))); }); double yb_23482 = ({ Value t39769 = element(b_23469, 1.0); (num(t39769) - (A4_23470 * num(y_23479))); });
(void)({ const Value t39770 = c2_22012->v; ({ const Value t39771[] = {element(a2_23468, 0.0), Value(ya_23481)}; invoke(t39770, NM(326), SITE(25266), t39771, uint32_t(2)); }); });
(void)({ const Value t39772 = c2_22012->v; ({ const Value t39773[] = {Value((num(({ Value t39774 = element(a2_23468, 0.0); add(t39774, element(b_23469, 0.0)); })) / 2.0)), Value((((ya_23481 + yb_23482) / 2.0) + (2.0 * sag_23480))), element(b_23469, 0.0), Value(yb_23482)}; invoke(t39772, NM(327), SITE(25267), t39773, uint32_t(4)); }); });
}
}
(void)({ const Value t39775 = c2_22012->v; invoke(t39775, NM(291), SITE(25268), nullptr, uint32_t(0)); });
(void)({ const Value t39776 = c2_22012->v; invoke(t39776, NM(40), SITE(25269), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// track3 85417
Value f2481(Value q2_23995, Value world_22014, Box* land2_22030, Box* PX_22048, Box* PY_22049, Box* L5_22070, Box* ground8_22106, Box* c2_22012, Box* frost_22103, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* snowy7_22102, Box* white2_22064) { Globals& G = *now_; 
double z0_23996 = (num(f2615(get(q2_23995, NM(103), SITE(26226)), world_22014)) - 0.02); Value z1_23997 = add(get(q2_23995, NM(493), SITE(26227)), Value(1.5));
Value col_23999 = ({ const Value t41428[] = {({ const Value t41429 = L5_22070->v; ({ const Value t41430[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41429, NM(193), SITE(26228), t41430, uint32_t(1)); }); }), ground8_22106->v, Value(0.45)}; call(G.mixc3_2555, undefined, t41428, uint32_t(3)); });
(void)f2483((-1.0), (-0.32), 0.85, c2_22012, z0_23996, z1_23997, frost_22103, col_23999, q2_23995, world_22014, land2_22030, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, snowy7_22102, white2_22064);
(void)f2483(0.32, 1.0, 0.85, c2_22012, z0_23996, z1_23997, frost_22103, col_23999, q2_23995, world_22014, land2_22030, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, snowy7_22102, white2_22064);
(void)f2483((-0.32), 0.32, 0.4, c2_22012, z0_23996, z1_23997, frost_22103, col_23999, q2_23995, world_22014, land2_22030, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, snowy7_22102, white2_22064);
return undefined;
}
// laneTxt 85738
Value f2512(Value t_24193, Value x_24194, Value y_24195, Value col_24196, Value size2_24197, Value w2_24198, Box* c2_22012) { Globals& G = *now_; 
(void)({ Value t41922 = c2_22012->v; ({ const Value t41921 = ({ const Value t41920[] = {size2_24197, w2_24198}; call(G.F_31, undefined, t41920, uint32_t(2)); }); set(t41922, NM(26), t41921, SITE(26495)); t41921; }); });
(void)({ const Value t41923 = TX(11); set(c2_22012->v, NM(31), t41923, SITE(26496)); t41923; });
(void)({ const Value t41924 = col_24196; set(c2_22012->v, NM(27), t41924, SITE(26497)); t41924; });
(void)({ const Value t41925 = c2_22012->v; ({ const Value t41926[] = {t_24193, x_24194, y_24195}; invoke(t41925, NM(33), SITE(26498), t41926, uint32_t(3)); }); });
(void)({ const Value t41927 = TX(13); set(c2_22012->v, NM(31), t41927, SITE(26499)); t41927; });
return undefined;
}
Value w2512(const Call& c) { (void)c; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2512(c[0], c[1], c[2], c[3], c[4], c[5], c2_22012)); }
// function 88336
Value w2745(const Call& c) { (void)c;     Value q2_25444 = c[0]; 
return Value(equal(get(q2_25444, NM(83), SITE(28151)), TX(492)));
}
// function 91199
Value w2806(const Call& c) { (void)c;   const Value l_25821 = c.fn->held_()[0]; Box* i_25824 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25827 = c[0]; 
return Value((((!equal(q2_25827, element(l_25821, (num(i_25824->v) - 1.0))) && !equal(q2_25827, element(l_25821, (num(i_25824->v) - 2.0)))) && !equal(q2_25827, element(l_25821, add(i_25824->v, Value(1.0))))) && !equal(q2_25827, element(l_25821, add(i_25824->v, Value(2.0))))));
}
// to2 91555
Value f2821(Value q2_25936, Value w_25937, double bare6_25934) { 
return ({ const Value t45398 = q2_25936; ({ const Value t45399[] = {Value(function(w2822, "", 2, {w_25937, Value(bare6_25934)}, 2))}; invoke(t45398, NM(16), SITE(28761), t45399, uint32_t(1)); }); });
}
// function 91606
Value w2828(const Call& c) { (void)c;   const Value c2_25973 = c.fn->held_()[0];  const Value t45511 = listOf(c[0]); Value x_25984 = element(t45511, 0.0); Value y_25985 = element(t45511, 1.0); Value e_25986 = c[1]; 
return ({ const Value t45512 = c2_25973; const Value t45513 = element(t45512, (truthy(e_25986) ? TX(257) : TX(258))); ({ const Value t45514[] = {x_25984, y_25985}; call(t45513, t45512, t45514, uint32_t(2)); }); });
}
// function 91762
Value w2847(const Call& c) { (void)c;   const Value d_26168 = c.fn->held_()[0];  Value i_26171 = c[0]; 
return Value(less(element(d_26168, i_26171), Value(0.03), 1));
}
// rocks 92887
Value f2907(Value K2_26491, Value n3_26492, Value z_26493, Value i0_26494, Value N8_26495, Value x02_26496, Value dx_26497, Value SP_26498, Value Y_26499) { Globals& G = *now_; 
Value deep4_26500 = ({ const Value t46522 = get(({ Value t46520 = get(K2_26491, NM(646), SITE(29435)); element(t46520, get(K2_26491, NM(647), SITE(29436))); }), NM(1633), SITE(29437)); truthy(t46522) ? t46522 : get(({ Value t46521 = get(K2_26491, NM(646), SITE(29438)); element(t46521, get(K2_26491, NM(649), SITE(29439))); }), NM(1633), SITE(29440)); });
if (((!truthy(deep4_26500) || less(z_26493, Value(150.0), 0)) || less(z_26493, Value(20000.0), 1))) {
return undefined;
}
const Value t46523 = K2_26491; needObject(t46523); Value c2_26501 = get(t46523, NM(186), SITE(29441)); Value css12_26502 = get(t46523, NM(555), SITE(29442)); Value mixc18_26503 = get(t46523, NM(556), SITE(29443)); Value L5_26504 = get(t46523, NM(207), SITE(29444)); Value world_26505 = get(t46523, NM(500), SITE(29445)); Value tone3_26506 = get(t46523, NM(372), SITE(29446)); Value sd_26507 = get(world_26505, NM(492), SITE(29447)); double m3_26508 = ({ Value t46524 = get(K2_26491, NM(116), SITE(29448)); (num(t46524) / num(add(z_26493, get(K2_26491, NM(587), SITE(29449))))); }); Value on14_26509 = ({ const Value t46525[] = {K2_26491, TX(1972)}; call(G.share4_2959, undefined, t46525, uint32_t(2)); }); double st6_26510 = Jmax(1.0, Jround((3.0 / num(SP_26498)))); bool rim4_26511 = equal(deep4_26500, TX(2137)); Value D11_26512 = ({ const Value t46526[] = {z_26493}; call(G.dip_2955, undefined, t46526, uint32_t(1)); }); double sh4_26513 = (rim4_26511 ? 0.0 : 0.0);

double a2_26515 = (-1.0);
{ double i_26633 = 0.0;
for (; less(Value(i_26633), N8_26495, 2); (i_26633 = (i_26633 + 1.0))) {
{
bool q2_26634 = (less(Value(i_26633), N8_26495, 0) && f2920(i_26633, i0_26494, dx_26497, Y_26499, K2_26491, on14_26509, rim4_26511, z_26493, sd_26507));
if ((q2_26634 && (a2_26515 < 0.0))) {
(void)(a2_26515 = i_26633);
}
if ((q2_26634 || (a2_26515 < 0.0))) {
continue;
}
double b_26635 = (i_26633 - 1.0);
if (((b_26635 - a2_26515) > 2.0)) {
(void)f2908(a2_26515, b_26635, K2_26491, D11_26512, sh4_26513, z_26493, m3_26508, sd_26507, i0_26494, dx_26497, on14_26509, css12_26502, c2_26501, x02_26496, SP_26498, Y_26499, st6_26510, tone3_26506, L5_26504, n3_26492, mixc18_26503);
}
(void)(a2_26515 = (-1.0));
}
} }
return undefined;
}
// paintOn 92905
Value f2910(Value q2_26534, double al_26535, bool whole3_26524, Value css12_26502, Value c2_26501, Value x02_26496, double a3_26517, Value SP_26498, double b_26518, Value on14_26509, double X0_26520, double X1_26521) { Globals& G = *now_; if (missing(al_26535)) al_26535 = 1.0; 
if (whole3_26524) {
return ({ const Value t46738[] = {q2_26534, Value(al_26535)}; call(css12_26502, undefined, t46738, uint32_t(2)); });
}
Value g_26536 = ({ const Value t46739 = c2_26501; ({ const Value t46740[] = {add(x02_26496, Value((a3_26517 * num(SP_26498)))), Value(0.0), add(add(x02_26496, Value((b_26518 * num(SP_26498)))), Value(1.0)), Value(0.0)}; invoke(t46739, NM(301), SITE(29533), t46740, uint32_t(4)); }); });
{ double e_26537 = 0.0;
for (; (e_26537 <= 8.0); (e_26537 = (e_26537 + 1.0))) {
(void)({ const Value t46742 = g_26536; ({ const Value t46743[] = {Value((e_26537 / 8.0)), ({ const Value t46744[] = {q2_26534, Value((al_26535 * num(({ const Value t46745[] = {({ const Value t46746[] = {({ const Value t46747[] = {Value(X0_26520), Value(X1_26521), Value((e_26537 / 8.0))}; call(G.mix3_265, undefined, t46747, uint32_t(3)); })}; call(on14_26509, undefined, t46746, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46745, uint32_t(1)); }))))}; call(css12_26502, undefined, t46744, uint32_t(2)); })}; invoke(t46742, NM(45), SITE(29534), t46743, uint32_t(2)); }); });
} }
return g_26536;
}
// strip6 101207
Value f3100(Value l_27945, double a2_27946, double b_27947, Value c2_27853) { 
(void)({ const Value t49598 = c2_27853; invoke(t49598, NM(119), SITE(31280), nullptr, uint32_t(0)); });
for (Walk t49599(l_27945); t49599.next();) { const Value t49600 = listOf(t49599.now()); Value tk_27948 = element(t49600, 0.0); Value q2_27949 = element(t49600, 1.0);
{
double A3_27950 = (a2_27946 * num(tk_27948)); double B14_27951 = ((b_27947 < 0.0) ? (-b_27947) : (b_27947 * num(tk_27948)));
(void)({ const Value t49601 = q2_27949; ({ const Value t49602[] = {Value(function(w3101, "", 2, {c2_27853, Value(A3_27950)}, 2))}; invoke(t49601, NM(21), SITE(31281), t49602, uint32_t(1)); }); });
{ double i_27954 = (num(lengthOf(q2_27949, SITE(31282))) - 1.0);
for (; (i_27954 >= 0.0); (i_27954 = (i_27954 - 1.0))) {
(void)({ const Value t49604 = c2_27853; ({ const Value t49605[] = {element(element(q2_27949, i_27954), 0.0), ({ Value t49606 = element(element(q2_27949, i_27954), 1.0); add(t49606, Value((num(element(element(q2_27949, i_27954), 3.0)) * B14_27951))); })}; invoke(t49604, NM(276), SITE(31283), t49605, uint32_t(2)); }); });
} }
(void)({ const Value t49607 = c2_27853; invoke(t49607, NM(277), SITE(31284), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 102884
Value f3139(Value q2_28272, double d_28273, Value K2_28252) { Globals& G = *now_; if (missing(d_28273)) d_28273 = 0.3; 
return ({ const Value t50411 = K2_28252; ({ const Value t50412[] = {({ const Value t50413 = K2_28252; ({ const Value t50414[] = {({ const Value t50415 = get(K2_28252, NM(207), SITE(31772)); ({ const Value t50416[] = {q2_28272}; invoke(t50415, NM(193), SITE(31773), t50416, uint32_t(1)); }); }), G.BLACK12_3166, Value(d_28273)}; invoke(t50413, NM(556), SITE(31774), t50414, uint32_t(3)); }); })}; invoke(t50411, NM(555), SITE(31775), t50412, uint32_t(1)); }); });
}
// skyline3 103491
Value w3170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28589 = c[0]; Value z_28590 = c[1]; Value i0_28591 = c[2]; Value N8_28592 = c[3]; Value x02_28593 = c[4]; Value dx_28594 = c[5]; Value SP_28595 = c[6]; Value Y_28596 = c[7]; 
const Value t51003 = K2_28589; needObject(t51003); Value c2_28597 = get(t51003, NM(186), SITE(32113)); Value L5_28598 = get(t51003, NM(207), SITE(32114)); Value css12_28599 = get(t51003, NM(555), SITE(32115)); Value mixc18_28600 = get(t51003, NM(556), SITE(32116)); Value tone3_28601 = get(t51003, NM(372), SITE(32117)); Value sd_28602 = get(get(K2_28589, NM(500), SITE(32118)), NM(492), SITE(32119)); double G22_28603 = (less(z_28590, Value(1500.0), 1) ? 46.0 : (less(z_28590, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28604 = ({ Value t51004 = get(K2_28589, NM(116), SITE(32120)); (num(t51004) / num(add(z_28590, get(K2_28589, NM(587), SITE(32121))))); }); Value q0_28605 = ({ const Value t51005 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51006[] = {Value(function(w3171, "", 1, {css12_28599, mixc18_28600, tone3_28601, z_28590, L5_28598}, 2))}; invoke(t51005, NM(16), SITE(32122), t51006, uint32_t(1)); }); }); Value ink2_28606 = ({ const Value t51007[] = {get(K2_28589, NM(49), SITE(32123)), Value((0.4 * (1.0 - num(({ const Value t51008 = K2_28589; ({ const Value t51009[] = {z_28590}; invoke(t51008, NM(589), SITE(32124), t51009, uint32_t(1)); }); })))))}; call(css12_28599, undefined, t51007, uint32_t(2)); });
(void)({ const double t51010 = 0.7; set(c2_28597, NM(290), Value(t51010), SITE(32125)); t51010; });
{ Box* i_28608 = box(Value((std::floor(((num(i0_28591) * num(dx_28594)) / G22_28603)) - 1.0)));
for (bool t51011 = false;; t51011 = true) { if (t51011) { i_28608 = box(i_28608->v); (i_28608->v = Value((num(i_28608->v) + 1.0)));
 } if (!({ Value t51012 = i_28608->v; less(t51012, Value((std::ceil(((num(add(i0_28591, N8_28592)) * num(dx_28594)) / G22_28603)) + 1.0)), 2); })) break;
{
double X_28610 = (num(i_28608->v) * G22_28603); double on14_28611 = ({ Value t51017 = ({ const Value t51013 = get(K2_28589, NM(500), SITE(32126)); ({ const Value t51014[] = {Value(X_28610), Value(function(w3173, "", 1, {}, 2))}; invoke(t51013, NM(267), SITE(32127), t51014, uint32_t(2)); }); }); (num(t51017) * (0.35 + (0.65 * num(({ const Value t51015[] = {({ const Value t51016[] = {sd_28602, add(Value(2341.0), z_28590), Value((X_28610 / 900.0))}; call(G.noise_269, undefined, t51016, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51015, uint32_t(3)); }))))); });
if (((on14_28611 < 0.12) || less(f3172(0.0, sd_28602, z_28590, i_28608), Value(0.82), 1))) {
continue;
}
double h4_28612 = (({ double t51019 = (16.0 + (40.0 * num(f3172(1.0, sd_28602, z_28590, i_28608)))); (t51019 + ({ double t51018 = (less(z_28590, Value(600.0), 1) ? 190.0 : 70.0); (t51018 * Jpow(num(f3172(2.0, sd_28602, z_28590, i_28608)), 4.0)); })); }) * on14_28611); double w_28613 = (16.0 + (18.0 * num(f3172(3.0, sd_28602, z_28590, i_28608)))); Value x_28614 = ({ const Value t51020 = K2_28589; ({ const Value t51021[] = {Value(X_28610), z_28590}; invoke(t51020, NM(592), SITE(32128), t51021, uint32_t(2)); }); }); Value y_28615 = add(element(Y_28596, ({ const Value t51022[] = {Value(Jround(((num(x_28614) - num(x02_28593)) / num(SP_28595)))), Value(0.0), Value((num(N8_28592) - 1.0))}; call(G.clamp4_264, undefined, t51022, uint32_t(3)); })), Value(2.0));
if ((((less(x_28614, get(K2_28589, NM(595), SITE(32129)), 1) || ({ Value t51023 = add(x_28614, Value((w_28613 * m3_28604))); less(t51023, get(get(K2_28589, NM(476), SITE(32130)), NM(7), SITE(32131)), 0); })) || ((h4_28612 * m3_28604) < 2.0)) || (less(({ const Value t51024 = get(K2_28589, NM(104), SITE(32132)); ({ const Value t51025[] = {Value(X_28610), z_28590}; invoke(t51024, NM(81), SITE(32133), t51025, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51026 = get(K2_28589, NM(500), SITE(32134)); ({ const Value t51027[] = {Value(X_28610)}; invoke(t51026, NM(42), SITE(32135), t51027, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51028[] = {K2_28589, glue({TX(1718), z_28590, TX(115), i_28608->v}), x_28614, y_28615, Value(m3_28604), listed({Value(((-3.0) / m3_28604)), Value((h4_28612 + (3.0 / m3_28604))), Value((w_28613 + (3.0 / m3_28604))), Value((3.0 / m3_28604))}), Value(function(w3174, "", 1, {q0_28605, y_28615, Value(h4_28612), Value(m3_28604), x_28614, Value(w_28613), ink2_28606, sd_28602, Value(reinterpret_cast<uint64_t>(i_28608), 0), z_28590, L5_28598, css12_28599}, 2)), Value(function(w3175, "", 0, {}, 2))}; call(G.kept8_2610, undefined, t51028, uint32_t(8)); });
}
} }
return undefined;
}
// function 103547
Value w3175(const Call& c) { (void)c;      
return null;
}
// citystreet 103887
Value f3202(Value K2_28892) { Globals& G = *now_; 
const Value t51733 = K2_28892; needObject(t51733); Value world_28893 = get(t51733, NM(500), SITE(32458)); Value right2_28894 = get(t51733, NM(595), SITE(32459)); Value box11_28895 = get(t51733, NM(476), SITE(32460)); Value PX_28896 = get(t51733, NM(592), SITE(32461)); Value PY_28897 = get(t51733, NM(593), SITE(32462)); Value f3_28898 = get(t51733, NM(116), SITE(32463)); Value dz_28899 = get(t51733, NM(587), SITE(32464)); Value s2_28900 = get(t51733, NM(103), SITE(32465)); Value around2_28901 = get(t51733, NM(450), SITE(32466)); Value clearOf_28902 = get(t51733, NM(598), SITE(32467)); Value c2_28903 = get(t51733, NM(186), SITE(32468)); double z_28904 = 62.0; double m3_28905 = (num(f3_28898) / num(add(Value(z_28904), dz_28899))); double G22_28906 = 24.0; double a2_28907 = (std::floor(((num(s2_28900) - ((({ Value t51735 = ({ const Value t51734[] = {s2_28900, Value(z_28904)}; call(PX_28896, undefined, t51734, uint32_t(2)); }); (num(t51735) - num(get(box11_28895, NM(7), SITE(32469)))); }) + 40.0) / m3_28905)) / G22_28906)) - 1.0); double b_28908 = std::ceil((num(add(s2_28900, Value((((num(right2_28894) - num(({ const Value t51736[] = {s2_28900, Value(z_28904)}; call(PX_28896, undefined, t51736, uint32_t(2)); }))) + 40.0) / m3_28905)))) / G22_28906)); Value mat5_28909 = ({ const Value t51737[] = {K2_28892}; call(G.near6_3171, undefined, t51737, uint32_t(1)); }); Value ink2_28910 = ({ const Value t51738 = K2_28892; ({ const Value t51739[] = {get(K2_28892, NM(49), SITE(32470)), Value(0.6)}; invoke(t51738, NM(555), SITE(32471), t51739, uint32_t(2)); }); }); Value wide4_28911 = made(SHAPE(533), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51740 = 0.9; set(c2_28903, NM(290), Value(t51740), SITE(32472)); t51740; });
{ Box* i_28913 = box(Value(a2_28907));
for (bool t51741 = false;; t51741 = true) { if (t51741) { i_28913 = box(i_28913->v); (i_28913->v = Value((num(i_28913->v) + 1.0)));
 } if (!less(i_28913->v, Value(b_28908), 2)) break;
{
double X_28914 = (num(i_28913->v) * G22_28906); Value r4_28915 = Value(function(w3203, "r4", 1, {world_28893, Value(reinterpret_cast<uint64_t>(i_28913), 0)}, 2)); Value t2_28916 = ({ const Value t51742[] = {K2_28892, Value(X_28914), Value((X_28914 + 18.0))}; call(G.homeAt_1029, undefined, t51742, uint32_t(3)); });
if (truthy(({ const bool t51746 = ((!truthy(t2_28916) || less(f3203(Value(0.0), world_28893, i_28913), Value(0.97), 1)) || !truthy(({ const Value t51743[] = {Value((X_28914 + 11.0)), Value(27.0)}; call(clearOf_28902, undefined, t51743, uint32_t(2)); }))); t51746 ? Value(t51746) : ({ const Value t51744 = around2_28901; ({ const Value t51745[] = {Value(function(w3204, "", 1, {Value(X_28914), wide4_28911}, 2))}; invoke(t51744, NM(73), SITE(32473), t51745, uint32_t(1)); }); }); }))) {
continue;
}
Value x_28917 = ({ const Value t51747[] = {Value(X_28914), Value(z_28904)}; call(PX_28896, undefined, t51747, uint32_t(2)); }); Value y_28918 = add(({ const Value t51748[] = {({ const Value t51749 = world_28893; ({ const Value t51750[] = {Value((X_28914 + 11.0))}; invoke(t51749, NM(42), SITE(32474), t51750, uint32_t(1)); }); }), Value(z_28904)}; call(PY_28897, undefined, t51748, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51751[] = {K2_28892, glue({TX(2211), i_28913->v}), x_28917, y_28918, Value(m3_28905), listed({Value((-6.0)), Value(130.0), Value((G22_28906 + 22.0)), Value(2.0)}), Value(function(w3205, "", 2, {r4_28915, Value(reinterpret_cast<uint64_t>(i_28913), 0), Value(G22_28906), Value(X_28914)}, 2)), Value(function(w3206, "", 1, {x_28917, y_28918, Value(m3_28905), ink2_28910}, 2))}; call(G.kept8_2610, undefined, t51751, uint32_t(8)); });
}
} }
Value t_28912 = ({ const Value t51752 = around2_28901; ({ const Value t51753[] = {Value(function(w3207, "", 1, {s2_28900}, 2))}; invoke(t51752, NM(208), SITE(32475), t51753, uint32_t(1)); }); });
if (truthy(t_28912)) {
(void)f3196(K2_28892, t_28912);
}
return undefined;
}
// seacow 112164
Value f3358(Value K2_30359, Value x_30360, Value y_30361, double m3_30362, Value dir_30363, double k_30364, Value T6_30365) { Globals& G = *now_; 
Value f3_30366 = ({ const Value t54796 = get(T6_30365, NM(559), SITE(34108)); truthy(t54796) ? t54796 : get(T6_30365, NM(204), SITE(34109)); }); Value P15_30367 = ({ const Value t54797[] = {K2_30359, x_30360, y_30361, Value((m3_30362 * k_30364)), TX(308), dir_30363}; call(G.pen5_3174, undefined, t54797, uint32_t(6)); }); const Value t54798 = K2_30359; needObject(t54798); Value c2_30368 = get(t54798, NM(186), SITE(34110)); double a2_30369 = (num(get(K2_30359, NM(502), SITE(34111))) * 0.8); Value g0_30370 = get(c2_30368, NM(30), SITE(34112));
(void)({ const double t54799 = (num(g0_30370) * 0.85); set(c2_30368, NM(30), Value(t54799), SITE(34113)); t54799; });
(void)({ const Value t54800 = P15_30367; ({ const Value t54801[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30369)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t54802[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30366, undefined, t54802, uint32_t(1)); }), Value(false)}; invoke(t54800, NM(747), SITE(34114), t54801, uint32_t(3)); }); });
(void)({ const Value t54803 = P15_30367; ({ const Value t54804[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t54805[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30366, undefined, t54805, uint32_t(1)); }), Value(false)}; invoke(t54803, NM(747), SITE(34115), t54804, uint32_t(3)); }); });
(void)({ const Value t54806 = g0_30370; set(c2_30368, NM(30), t54806, SITE(34116)); t54806; });
if ((std::sin(((num(get(K2_30359, NM(502), SITE(34117))) * 0.4) + (k_30364 * 9.0))) > 0.5)) {
{
(void)({ const Value t54807 = P15_30367; ({ const Value t54808[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54809[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30366, undefined, t54809, uint32_t(1)); }), Value(false)}; invoke(t54807, NM(747), SITE(34118), t54808, uint32_t(3)); }); });
(void)({ const Value t54814 = ({ const Value t54810 = K2_30359; ({ const Value t54811[] = {({ const Value t54812 = K2_30359; ({ const Value t54813[] = {get(get(K2_30359, NM(207), SITE(34119)), NM(579), SITE(34120)), G.WHITE18_3476, Value(0.4)}; invoke(t54812, NM(556), SITE(34121), t54813, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30359, NM(207), SITE(34122)), NM(576), SITE(34123)))) + 0.1))}; invoke(t54810, NM(555), SITE(34124), t54811, uint32_t(2)); }); }); set(c2_30368, NM(27), t54814, SITE(34125)); t54814; });
(void)({ const Value t54815 = c2_30368; invoke(t54815, NM(119), SITE(34126), nullptr, uint32_t(0)); });
(void)({ const Value t54816 = c2_30368; ({ const Value t54817[] = {({ const Value t54818 = P15_30367; ({ const Value t54819[] = {Value(1.6)}; invoke(t54818, NM(477), SITE(34127), t54819, uint32_t(1)); }); }), ({ const Value t54820 = P15_30367; ({ const Value t54821[] = {Value(0.02)}; invoke(t54820, NM(560), SITE(34128), t54821, uint32_t(1)); }); }), Value((0.9 * m3_30362)), Value((0.14 * m3_30362)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t54816, NM(324), SITE(34129), t54817, uint32_t(7)); }); });
(void)({ const Value t54822 = c2_30368; invoke(t54822, NM(204), SITE(34130), nullptr, uint32_t(0)); });
(void)({ const Value t54823 = P15_30367; ({ const Value t54824[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54825[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30366, undefined, t54825, uint32_t(1)); }), Value(false)}; invoke(t54823, NM(747), SITE(34131), t54824, uint32_t(3)); }); });
}
}
return undefined;
}
// frame 116829
Value f3428(Value K2_30877, Value Q6_30878, Value z_30879, Value col_30880, Value lit8_30881) { Globals& G = *now_; 
if (truthy(get(K2_30877, NM(1720), SITE(34976)))) {
return undefined;
}
const Value t56043 = K2_30877; needObject(t56043); Value c2_30882 = get(t56043, NM(186), SITE(34977)); Value f3_30883 = get(t56043, NM(116), SITE(34978)); Value dz_30884 = get(t56043, NM(587), SITE(34979)); Value PX_30885 = get(t56043, NM(592), SITE(34980)); Value PY_30886 = get(t56043, NM(593), SITE(34981)); Value box11_30887 = get(t56043, NM(476), SITE(34982)); Value right2_30888 = get(t56043, NM(595), SITE(34983)); double dx_30889 = ((7.0 * num(z_30879)) / num(f3_30883)); double i0_30890 = (std::floor((num(element(({ const Value t56044[] = {K2_30877, z_30879}; call(G.span3_3681, undefined, t56044, uint32_t(2)); }), 0.0)) / dx_30889)) - 1.0); double n3_30891 = (std::ceil(({ double t56046 = (num(right2_30888) - num(get(box11_30887, NM(7), SITE(34984)))); (t56046 / ({ double t56045 = (7.0 * num(z_30879)); (t56045 / num(add(z_30879, dz_30884))); })); })) + 3.0); double top3_30892 = (num(get(box11_30887, NM(8), SITE(34985))) - 6.0); Value ys_30893 = Value(array());
bool any2_30894 = false;
{ double i_30899 = 0.0;
for (; (i_30899 < n3_30891); (i_30899 = (i_30899 + 1.0))) {
{
double X_30900 = ((i0_30890 + i_30899) * dx_30889); Value y_30901 = ({ const Value t56048[] = {({ Value t56053 = ({ const Value t56049 = Q6_30878; ({ const Value t56050[] = {Value(X_30900)}; invoke(t56049, NM(640), SITE(34986), t56050, uint32_t(1)); }); }); add(t56053, ({ const Value t56051 = Q6_30878; ({ const Value t56052[] = {Value(X_30900), z_30879}; invoke(t56051, NM(565), SITE(34987), t56052, uint32_t(2)); }); })); }), z_30879}; call(PY_30886, undefined, t56048, uint32_t(2)); });
(void)({ const Value t56054 = ys_30893; ({ const Value t56055[] = {Value(Jmax(top3_30892, num(y_30901)))}; invoke(t56054, NM(2), SITE(34988), t56055, uint32_t(1)); }); });
if (less(y_30901, Value(top3_30892), 1)) {
(void)(any2_30894 = true);
}
}
} }
if (!any2_30894) {
return undefined;
}
Value bottom2_30896 = add(get(K2_30877, NM(591), SITE(34989)), Value(4.0));

(void)({ const Value t56056 = c2_30882; invoke(t56056, NM(119), SITE(34990), nullptr, uint32_t(0)); });
(void)f3430(0.0, n3_30891, i0_30890, dx_30889, ys_30893, c2_30882, top3_30892, Q6_30878, z_30879, bottom2_30896, PX_30885);
(void)({ const Value t56057 = c2_30882; ({ const Value t56058[] = {f3429((n3_30891 - 1.0), PX_30885, i0_30890, dx_30889, z_30879), Value((top3_30892 - 9.0))}; invoke(t56057, NM(276), SITE(34991), t56058, uint32_t(2)); }); });
(void)({ const Value t56059 = c2_30882; ({ const Value t56060[] = {f3429(0.0, PX_30885, i0_30890, dx_30889, z_30879), Value((top3_30892 - 9.0))}; invoke(t56059, NM(276), SITE(34992), t56060, uint32_t(2)); }); });
(void)({ const Value t56061 = c2_30882; invoke(t56061, NM(277), SITE(34993), nullptr, uint32_t(0)); });
(void)({ const Value t56064 = ({ const Value t56062 = K2_30877; ({ const Value t56063[] = {lit8_30881}; invoke(t56062, NM(555), SITE(34994), t56063, uint32_t(1)); }); }); set(c2_30882, NM(27), t56064, SITE(34995)); t56064; });
(void)({ const Value t56065 = c2_30882; invoke(t56065, NM(204), SITE(34996), nullptr, uint32_t(0)); });
double d_30898 = (3.0 + (900.0 / num(add(z_30879, Value(60.0)))));
(void)({ const Value t56066 = c2_30882; invoke(t56066, NM(119), SITE(34997), nullptr, uint32_t(0)); });
(void)f3430(d_30898, n3_30891, i0_30890, dx_30889, ys_30893, c2_30882, top3_30892, Q6_30878, z_30879, bottom2_30896, PX_30885);
(void)({ const Value t56067 = c2_30882; ({ const Value t56068[] = {f3429((n3_30891 - 1.0), PX_30885, i0_30890, dx_30889, z_30879), Value((top3_30892 - 9.0))}; invoke(t56067, NM(276), SITE(34998), t56068, uint32_t(2)); }); });
(void)({ const Value t56069 = c2_30882; ({ const Value t56070[] = {f3429(0.0, PX_30885, i0_30890, dx_30889, z_30879), Value((top3_30892 - 9.0))}; invoke(t56069, NM(276), SITE(34999), t56070, uint32_t(2)); }); });
(void)({ const Value t56071 = c2_30882; invoke(t56071, NM(277), SITE(35000), nullptr, uint32_t(0)); });
(void)({ const Value t56074 = ({ const Value t56072 = K2_30877; ({ const Value t56073[] = {col_30880}; invoke(t56072, NM(555), SITE(35001), t56073, uint32_t(1)); }); }); set(c2_30882, NM(27), t56074, SITE(35002)); t56074; });
(void)({ const Value t56075 = c2_30882; invoke(t56075, NM(204), SITE(35003), nullptr, uint32_t(0)); });
(void)({ const Value t56076 = c2_30882; invoke(t56076, NM(119), SITE(35004), nullptr, uint32_t(0)); });
(void)f3430((d_30898 * 2.6), n3_30891, i0_30890, dx_30889, ys_30893, c2_30882, top3_30892, Q6_30878, z_30879, bottom2_30896, PX_30885);
(void)({ const Value t56077 = c2_30882; ({ const Value t56078[] = {f3429((n3_30891 - 1.0), PX_30885, i0_30890, dx_30889, z_30879), Value((top3_30892 - 9.0))}; invoke(t56077, NM(276), SITE(35005), t56078, uint32_t(2)); }); });
(void)({ const Value t56079 = c2_30882; ({ const Value t56080[] = {f3429(0.0, PX_30885, i0_30890, dx_30889, z_30879), Value((top3_30892 - 9.0))}; invoke(t56079, NM(276), SITE(35006), t56080, uint32_t(2)); }); });
(void)({ const Value t56081 = c2_30882; invoke(t56081, NM(277), SITE(35007), nullptr, uint32_t(0)); });
(void)({ const Value t56086 = ({ const Value t56082 = K2_30877; ({ const Value t56083[] = {({ const Value t56084 = K2_30877; ({ const Value t56085[] = {col_30880, G.BLACK17_3679, Value(0.22)}; invoke(t56084, NM(556), SITE(35008), t56085, uint32_t(3)); }); })}; invoke(t56082, NM(555), SITE(35009), t56083, uint32_t(1)); }); }); set(c2_30882, NM(27), t56086, SITE(35010)); t56086; });
(void)({ const Value t56087 = c2_30882; invoke(t56087, NM(204), SITE(35011), nullptr, uint32_t(0)); });
(void)({ const Value t56088 = c2_30882; invoke(t56088, NM(119), SITE(35012), nullptr, uint32_t(0)); });
(void)f3430(0.0, n3_30891, i0_30890, dx_30889, ys_30893, c2_30882, top3_30892, Q6_30878, z_30879, bottom2_30896, PX_30885);
(void)({ const Value t56093 = ({ const Value t56089 = K2_30877; ({ const Value t56090[] = {({ const Value t56091 = K2_30877; ({ const Value t56092[] = {lit8_30881, G.WHITE20_3678, Value(0.3)}; invoke(t56091, NM(556), SITE(35013), t56092, uint32_t(3)); }); }), Value(0.5)}; invoke(t56089, NM(555), SITE(35014), t56090, uint32_t(2)); }); }); set(c2_30882, NM(289), t56093, SITE(35015)); t56093; });
(void)({ const double t56094 = 0.9; set(c2_30882, NM(290), Value(t56094), SITE(35016)); t56094; });
(void)({ const Value t56095 = c2_30882; invoke(t56095, NM(291), SITE(35017), nullptr, uint32_t(0)); });
return undefined;
}
// side8 118041
Value f3558(Value X_31715, double d_31716, double u_31717, Value l_31710, Value h4_31707, Value world_31700) { Globals& G = *now_; 
(void)({ const Value t58178 = l_31710; ({ const Value t58179[] = {listed({X_31715, Value((num(f3557(X_31715, world_31700)) - 2.0))})}; invoke(t58178, NM(2), SITE(36242), t58179, uint32_t(1)); }); });
(void)({ const Value t58180 = l_31710; ({ const Value t58181[] = {listed({X_31715, add(f3557(X_31715, world_31700), Value(6.2))})}; invoke(t58180, NM(2), SITE(36243), t58181, uint32_t(1)); }); });
{ double e_31718 = 0.0;
for (; (e_31718 <= 12.0); (e_31718 = (e_31718 + 1.0))) {
{
double H7_31719 = (6.2 + (e_31718 * 2.4));
(void)({ const Value t58183 = l_31710; ({ const Value t58184[] = {listed({add(X_31715, Value((d_31716 * ({ double t58186 = ((0.4 + (H7_31719 * 0.16)) + (1.3 * num(({ const Value t58185[] = {get(h4_31707, NM(492), SITE(36244)), Value((7700.0 + u_31717)), Value((H7_31719 / 5.0))}; call(G.noise_269, undefined, t58185, uint32_t(3)); })))); (t58186 - (truthy(e_31718) ? 0.0 : 0.4)); })))), add(f3557(X_31715, world_31700), Value(H7_31719))})}; invoke(t58183, NM(2), SITE(36245), t58184, uint32_t(1)); }); });
}
} }
return undefined;
}
// at19 118743
Value f3631(Value az_32212, double h4_32213, Value turn8_32173, Value v0_32206) { 
return ({ const Value t59173[] = {add(v0_32206, az_32212), Value(h4_32213)}; call(turn8_32173, undefined, t59173, uint32_t(2)); });
}
// live 119140
Value f3639(Value K2_32315, Value q2_32316, Value S44_32317, Value i_32318, Value k_32319, Value X_32320, Value x_32321, Value y_32322, double m3_32323, Value p_32324, Value T6_32325) { Globals& G = *now_; 
Value P15_32326 = ({ const Value t59343[] = {K2_32315, x_32321, y_32322, Value(m3_32323), ({ const Value t59344 = K2_32315; ({ const Value t59345[] = {G.BLACK18_3752, Value(0.5)}; invoke(t59344, NM(555), SITE(37020), t59345, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t59343, uint32_t(5)); }); const Value t59346 = K2_32315; needObject(t59346); Value c2_32327 = get(t59346, NM(186), SITE(37021)); Value time_32328 = get(t59346, NM(502), SITE(37022)); Value d_32329 = element(get(S44_32317, NM(550), SITE(37023)), i_32318); bool pump_32330 = (std::fabs(num(d_32329)) > 0.012); double h4_32331 = Jround((1013.0 * num(p_32324)));
(void)({ const double t59347 = 0.8; set(c2_32327, NM(290), Value(t59347), SITE(37024)); t59347; });
if (equal(k_32319, TX(2355))) {
{
bool on14_32332 = ((pump_32330 && (Jmod((num(time_32328) * 2.0), 1.0) < 0.7)) || !pump_32330); Value u_32333 = ({ const Value t59348[] = {q2_32316, i_32318}; call(G.role_3759, undefined, t59348, uint32_t(2)); }); Value t1_32334 = (truthy(get(q2_32316, NM(271), SITE(37025))) ? add(Value(h4_32331), TX(2292)) : TX(2357)); Value t2_32335 = (truthy(get(q2_32316, NM(271), SITE(37027))) ? (pump_32330 ? (less(d_32329, Value(0.0), 1) ? TX(2358) : TX(2359)) : (less(p_32324, Value(0.97), 1) ? TX(2360) : (less(p_32324, Value(0.06), 0) ? TX(2361) : TX(2362)))) : (less(element(get(S44_32317, NM(1717), SITE(37026)), i_32318), Value(0.3), 1) ? TX(2363) : TX(2362)));
(void)({ const Value t59349 = P15_32326; ({ const Value t59350[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t59351 = K2_32315; ({ const Value t59352[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t59351, NM(555), SITE(37028), t59352, uint32_t(2)); }); }), Value(true)}; invoke(t59349, NM(476), SITE(37029), t59350, uint32_t(6)); }); });
if (on14_32332) {
(void)({ const Value t59353 = P15_32326; ({ const Value t59354[] = {t2_32335, Value(3.15), Value(2.1), Value(0.56), ({ const Value t59355 = K2_32315; ({ const Value t59356[] = {T6_32325}; invoke(t59355, NM(555), SITE(37030), t59356, uint32_t(1)); }); })}; invoke(t59353, NM(39), SITE(37031), t59354, uint32_t(5)); }); });
}
(void)({ const Value t59357 = P15_32326; ({ const Value t59358[] = {t1_32334, Value(3.15), Value(3.45), Value(0.86), ({ const Value t59359 = K2_32315; ({ const Value t59360[] = {({ const Value t59361 = K2_32315; ({ const Value t59362[] = {T6_32325, G.WHITE21_3751, Value(0.4)}; invoke(t59361, NM(556), SITE(37032), t59362, uint32_t(3)); }); })}; invoke(t59359, NM(555), SITE(37033), t59360, uint32_t(1)); }); })}; invoke(t59357, NM(39), SITE(37034), t59358, uint32_t(5)); }); });
double w_32336 = 3.7;
(void)({ const Value t59363 = P15_32326; ({ const Value t59364[] = {Value(1.3), Value(3.0), Value(w_32336), Value(0.18), ({ const Value t59365 = K2_32315; ({ const Value t59366[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t59365, NM(555), SITE(37035), t59366, uint32_t(1)); }); }), Value(false)}; invoke(t59363, NM(476), SITE(37036), t59364, uint32_t(6)); }); });
(void)({ const Value t59367 = P15_32326; ({ const Value t59368[] = {Value(1.3), Value(3.0), Value((w_32336 * num(({ const Value t59369[] = {p_32324}; call(G.clamp4_264, undefined, t59369, uint32_t(1)); })))), Value(0.18), ({ const Value t59370 = K2_32315; ({ const Value t59371[] = {T6_32325}; invoke(t59370, NM(555), SITE(37037), t59371, uint32_t(1)); }); }), Value(false)}; invoke(t59367, NM(476), SITE(37038), t59368, uint32_t(6)); }); });
(void)({ u_32333; undefined; });
Value dark5_32338 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_32339 = (less(get(q2_32316, NM(271), SITE(37039)), Value(0.0), 0) ? ({ const Value t59372[] = {K2_32315, q2_32316}; call(G.nextAir_3773, undefined, t59372, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t59374 = less(({ const Value t59373[] = {q2_32316, i_32318}; call(G.role_3759, undefined, t59373, uint32_t(2)); }), Value(2.0), 0); !t59374 ? Value(t59374) : get(q2_32316, NM(271), SITE(37040)); }))) {
(void)f3640((less(get(q2_32316, NM(271), SITE(37043)), Value(0.0), 1) ? ({ const Value t59375 = get(q2_32316, NM(91), SITE(37041)); invoke(t59375, NM(1689), SITE(37042), nullptr, uint32_t(0)); }) : ({ const Value t59376 = far8_32339; truthy(t59376) ? t59376 : TX(2364); })), 0.6, dark5_32338, P15_32326, K2_32315);
} else {
(void)f3640((less(get(q2_32316, NM(271), SITE(37051)), Value(0.0), 0) ? (equal(u_32333, Value(3.0)) ? TX(2365) : TX(2364)) : (truthy(get(q2_32316, NM(271), SITE(37050))) ? add(TX(2366), ({ const Value t59377 = get(q2_32316, NM(91), SITE(37044)); invoke(t59377, NM(1689), SITE(37045), nullptr, uint32_t(0)); })) : (equal(({ Value t59383; t59383 = ({ const Value t59384 = get(q2_32316, NM(1709), SITE(37048)); if (t59384.none()) goto L59382; get(t59384, NM(83), SITE(37049)); }); L59382: t59383; }), TX(1992)) ? TX(2367) : add(TX(2368), ({ Value t59381 = made(SHAPE(588), {TX(2369), TX(2370), TX(2371)}); element(t59381, ({ Value t59379; t59379 = ({ const Value t59380 = get(q2_32316, NM(1709), SITE(37046)); if (t59380.none()) goto L59378; get(t59380, NM(83), SITE(37047)); }); L59378: t59379; })); }))))), 0.54, dark5_32338, P15_32326, K2_32315);
}
}
} else {
if (equal(k_32319, TX(2372))) {
{
double a2_32343 = (M_PI * (1.25 - (1.5 * num(({ const Value t59385[] = {Value((num(p_32324) * 1.013))}; call(G.clamp4_264, undefined, t59385, uint32_t(1)); }))))); double sh4_32344 = (pump_32330 ? (0.012 * std::sin((num(time_32328) * 31.0))) : 0.0);
(void)({ const Value t59386 = P15_32326; ({ const Value t59387[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_32343)))), Value((3.2 - (0.25 * std::sin(a2_32343))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_32343 + sh4_32344))))), Value((3.2 + (1.18 * std::sin((a2_32343 + sh4_32344)))))})})}), ({ const Value t59388 = K2_32315; ({ const Value t59389[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t59388, NM(555), SITE(37052), t59389, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_32323)))}; invoke(t59386, NM(210), SITE(37053), t59387, uint32_t(3)); }); });
(void)({ const Value t59390 = P15_32326; ({ const Value t59391[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t59392 = K2_32315; ({ const Value t59393[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t59392, NM(555), SITE(37054), t59393, uint32_t(1)); }); }), Value(false)}; invoke(t59390, NM(349), SITE(37055), t59391, uint32_t(5)); }); });
for (Walk t59394(listed({listed({Value(0.0), Value(less(p_32324, Value(0.1), 0)), G.RED16_3753}), listed({Value(1.0), Value(pump_32330), G.AMBER_3628}), listed({Value(2.0), Value(less(p_32324, Value(0.95), 1)), G.GREEN6_3754})})); t59394.next();) { const Value t59395 = listOf(t59394.now()); Value e_32345 = element(t59395, 0.0); Value on14_32346 = element(t59395, 1.0); Value q__32347 = element(t59395, 2.0);
{
(void)({ const Value t59396 = P15_32326; ({ const Value t59397[] = {add(Value(2.2), e_32345), Value(3.9), Value(0.22), ({ const Value t59398 = K2_32315; ({ const Value t59399[] = {q__32347, Value((truthy(on14_32346) ? 1.0 : 0.22))}; invoke(t59398, NM(555), SITE(37056), t59399, uint32_t(2)); }); }), Value(false)}; invoke(t59396, NM(349), SITE(37057), t59397, uint32_t(5)); }); });
if (truthy(on14_32346)) {
(void)({ const Value t59400[] = {K2_32315, ({ const Value t59401 = P15_32326; ({ const Value t59402[] = {add(Value(2.2), e_32345)}; invoke(t59401, NM(477), SITE(37058), t59402, uint32_t(1)); }); }), ({ const Value t59403 = P15_32326; ({ const Value t59404[] = {Value(3.9)}; invoke(t59403, NM(560), SITE(37059), t59404, uint32_t(1)); }); }), Value((1.1 * m3_32323)), q__32347, Value(0.5)}; call(G.glow3_3175, undefined, t59400, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_32319, TX(2373))) {
for (Walk t59405(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t59405.next();) { Value e_32348 = t59405.now();
{
Value a2_32349 = add(Value((num(time_32328) * (pump_32330 ? 16.0 : 1.2))), e_32348);
(void)({ const Value t59406 = P15_32326; ({ const Value t59407[] = {listed({listed({listed({Value((num(e_32348) - (0.5 * std::cos(num(a2_32349))))), Value((2.5 - (0.5 * std::sin(num(a2_32349)))))}), listed({add(e_32348, Value((0.5 * std::cos(num(a2_32349))))), Value((2.5 + (0.5 * std::sin(num(a2_32349)))))})})}), ({ const Value t59408 = K2_32315; ({ const Value t59409[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t59408, NM(555), SITE(37060), t59409, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_32323)))}; invoke(t59406, NM(210), SITE(37061), t59407, uint32_t(3)); }); });
}
}
} else {
if (equal(k_32319, TX(2374))) {
{
Value id_32350 = add(Value((num(({ const Value t59410[] = {q2_32316}; call(G.sum2_3771, undefined, t59410, uint32_t(1)); })) * 7.0)), i_32318); bool near15_32351 = (std::fabs((num(get(K2_32315, NM(1062), SITE(37062))) - num(X_32320))) < 16.0); Value L5_32352 = f3438(id_32350);
(void)({ const Value t59411 = c2_32327; invoke(t59411, NM(35), SITE(37063), nullptr, uint32_t(0)); });
(void)({ const Value t59412 = c2_32327; invoke(t59412, NM(119), SITE(37064), nullptr, uint32_t(0)); });
(void)({ const Value t59413 = c2_32327; ({ const Value t59414[] = {({ const Value t59415 = P15_32326; ({ const Value t59416[] = {Value((-4.2))}; invoke(t59415, NM(477), SITE(37065), t59416, uint32_t(1)); }); }), ({ const Value t59417 = P15_32326; ({ const Value t59418[] = {Value(4.3)}; invoke(t59417, NM(560), SITE(37066), t59418, uint32_t(1)); }); }), Value((8.4 * m3_32323)), Value((2.86 * m3_32323))}; invoke(t59413, NM(120), SITE(37067), t59414, uint32_t(4)); }); });
(void)({ const Value t59419 = c2_32327; invoke(t59419, NM(121), SITE(37068), nullptr, uint32_t(0)); });
(void)({ Value t59427 = ({ const Value t59420 = P15_32326; ({ const Value t59421[] = {Value((-0.7))}; invoke(t59420, NM(477), SITE(37069), t59421, uint32_t(1)); }); }); Value t59428 = ({ const Value t59422 = P15_32326; ({ const Value t59423[] = {Value(0.62)}; invoke(t59422, NM(560), SITE(37070), t59423, uint32_t(1)); }); }); f931(c2_32327, t59427, t59428, Value(m3_32323), ({ Obj* t59424 = object(9); copyInto(t59424, L5_32352); t59424->put(NM(152), Value(1.0)); t59424->put(NM(370), Value(1.0)); t59424->put(NM(361), (near15_32351 ? TX(1413) : TX(1121))); t59424->put(NM(84), (near15_32351 ? ({ 0.0; undefined; }) : TX(1074))); t59424->put(NM(168), Value(function(w3641, "tint", 1, {K2_32315}, 2))); t59424->put(NM(49), ({ const Value t59425 = K2_32315; ({ const Value t59426[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t59425, NM(555), SITE(37071), t59426, uint32_t(2)); }); })); t59424->put(NM(174), add(time_32328, id_32350)); t59424->put(NM(502), add(time_32328, id_32350)); Value{t59424}; })); });
(void)({ const Value t59429 = c2_32327; invoke(t59429, NM(40), SITE(37072), nullptr, uint32_t(0)); });
if (less(({ const Value t59430[] = {id_32350, Value(3.0)}; call(G.hash_268, undefined, t59430, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t59435 = ({ const Value t59431 = P15_32326; ({ const Value t59432[] = {Value(2.9)}; invoke(t59431, NM(477), SITE(37073), t59432, uint32_t(1)); }); }); f3446(K2_32315, t59435, (num(({ const Value t59433 = P15_32326; ({ const Value t59434[] = {Value(1.44)}; invoke(t59433, NM(560), SITE(37074), t59434, uint32_t(1)); }); })) - (0.8 * m3_32323)), m3_32323, id_32350); });
}
}
} else {
if ((equal(k_32319, TX(2375)) && pump_32330)) {
for (Walk t59436(listed({Value((-2.6)), Value(2.4)})); t59436.next();) { Value e_32354 = t59436.now();
(void)({ const Value t59437 = P15_32326; ({ const Value t59438[] = {Value((num(e_32354) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t59439 = K2_32315; ({ const Value t59440[] = {G.AMBER_3628, Value(((Jmod((num(time_32328) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t59439, NM(555), SITE(37075), t59440, uint32_t(2)); }); }), Value(false)}; invoke(t59437, NM(476), SITE(37076), t59438, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 122633
Value w3790(const Call& c) { (void)c;   const double mid6_33481 = num(c.fn->held_()[0]); const Value B14_33472 = c.fn->held_()[1]; const double G22_33453 = num(c.fn->held_()[2]);  Value q2_33484 = c[0]; 
return Value(({ double t61828 = std::fabs((mid6_33481 - num(get(q2_33484, NM(103), SITE(38506))))); (t61828 < (((num(({ const Value t61827 = ({ Value t61825; t61825 = element(({ const Value t61826 = element(B14_33472, get(q2_33484, NM(478), SITE(38507))); if (t61826.none()) goto L61824; get(t61826, NM(111), SITE(38508)); }), 0.0); L61824: t61825; }); truthy(t61827) ? t61827 : Value(14.0); })) / 2.0) + (G22_33453 / 2.0)) + 0.5)); }));
}
// half6 122931
Value f3812(double h4_33673) { Globals& G = *now_; 
return ((h4_33673 < 300.0) ? ({ const Value t62245[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33673 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62245, uint32_t(3)); }) : ((h4_33673 < 497.0) ? ({ const Value t62246[] = {Value(15.0), Value(9.0), Value(((h4_33673 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62246, uint32_t(3)); }) : ({ const Value t62247[] = {Value(4.0), Value(1.6), Value(((h4_33673 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62247, uint32_t(3)); })));
}
// ok2 123646
Value f3889(double X_34192, Value K2_34177) { Globals& G = *now_; 
Value q2_34193 = ({ const Value t63694[] = {K2_34177, Value(X_34192)}; call(G.lookAt2_3961, undefined, t63694, uint32_t(2)); });
return ({ const Value t63700 = ({ const Value t63697 = q2_34193; !truthy(t63697) ? t63697 : ({ const Value t63695 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t63696[] = {get(q2_34193, NM(256), SITE(39378))}; invoke(t63695, NM(443), SITE(39379), t63696, uint32_t(1)); }); }); }); !truthy(t63700) ? t63700 : ({ const Value t63698 = K2_34177; ({ const Value t63699[] = {Value(X_34192), Value(14.0)}; invoke(t63698, NM(598), SITE(39380), t63699, uint32_t(2)); }); }); });
}
// function 130467
Value w4282(const Call& c) { (void)c;   const Value tun_37103 = c.fn->held_()[0]; const Value bri_37104 = c.fn->held_()[1]; const Value town2_37105 = c.fn->held_()[2]; const Value stops2_37106 = c.fn->held_()[3];  Value X_37120 = c[0]; Value r4_37121 = c[1]; 
return Value((((!truthy(({ const Value t69557 = tun_37103; ({ const Value t69558[] = {Value(function(w4283, "", 1, {X_37120, r4_37121}, 2))}; invoke(t69557, NM(73), SITE(42950), t69558, uint32_t(1)); }); })) && !truthy(({ const Value t69559 = bri_37104; ({ const Value t69560[] = {Value(function(w4284, "", 1, {X_37120, r4_37121}, 2))}; invoke(t69559, NM(73), SITE(42951), t69560, uint32_t(1)); }); }))) && !truthy(({ const Value t69561 = town2_37105; ({ const Value t69562[] = {Value(function(w4285, "", 1, {X_37120, r4_37121}, 2))}; invoke(t69561, NM(73), SITE(42952), t69562, uint32_t(1)); }); }))) && !truthy(({ const Value t69563 = stops2_37106; ({ const Value t69564[] = {Value(function(w4286, "", 1, {X_37120, r4_37121}, 2))}; invoke(t69563, NM(73), SITE(42953), t69564, uint32_t(1)); }); }))));
}
// wall3 131145
Value w4342(const Call& c) { (void)c;     Value T6_37531 = c[0]; Value L5_37532 = c[1]; Value i_37533 = c[2]; Value tar5_37534 = c[3]; const Value t70197 = listOf(c[4]); Value b0_37535 = element(t70197, 0.0); Value b1_37536 = element(t70197, 1.0); 
const Value t70198 = T6_37531; needObject(t70198); Value a2_37537 = get(t70198, NM(60), SITE(43420)); Value up6_37538 = get(t70198, NM(145), SITE(43421)); Value m3_37539 = get(i_37533, NM(103), SITE(43422)); double H7_37540 = 2.15; Value c2_37541 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4343((-60.0), ((-num(b1_37536)) - 0.3), m3_37539, tar5_37534, i_37533, up6_37538, L5_37532, a2_37537, H7_37540, c2_37541);
(void)f4343(((-num(b0_37535)) + 0.3), 60.0, m3_37539, tar5_37534, i_37533, up6_37538, L5_37532, a2_37537, H7_37540, c2_37541);
return undefined;
}
// line10 134573
Value f4457(Value p_38493, double w_38494, double f3_38495, double z_38496, Value out10_38432) { 
return ({ const Value t71804 = out10_38432; ({ const Value t71805[] = {made(SHAPE(681), {p_38493, Value(w_38494), listed({Value(f3_38495), Value(f3_38495), Value(f3_38495)}), Value(z_38496)})}; invoke(t71804, NM(2), SITE(44145), t71805, uint32_t(1)); }); });
}
// r4 135493
Value f4564(double n4_39402, Value w_39393, Value i_39394) { Globals& G = *now_; 
return ({ const Value t73066[] = {get(w_39393, NM(492), SITE(44676)), Value(1471.0), ({ const Value t73067 = get(i_39394, NM(492), SITE(44677)); truthy(t73067) ? t73067 : Value(double(i32(num(get(i_39394, NM(103), SITE(44678)))) | i32(0.0))); }), Value(n4_39402)}; call(G.hash_268, undefined, t73066, uint32_t(4)); });
}
// above2 137775
Value f4662(Value q2_39892, Value h4_39893, double up6_39894) { Globals& G = *now_; 
Value out10_39895 = Value(array());
{ double i_39896 = 0.0; double j_39897 = (num(lengthOf(q2_39892, SITE(45877))) - 1.0);
for (; ({ double t74178 = i_39896; less(Value(t74178), lengthOf(q2_39892, SITE(45878)), 0); }); (void)(j_39897 = ({ const double t74176 = i_39896; i_39896 = (t74176 + 1.0); t74176; }))) {
{
double e2_39898 = ((num(element(element(q2_39892, j_39897), 1.0)) - num(h4_39893)) * up6_39894); double g_39899 = ((num(element(element(q2_39892, i_39896), 1.0)) - num(h4_39893)) * up6_39894);
if (!((e2_39898 >= 0.0) == (g_39899 >= 0.0))) {
{
double t_39900 = (e2_39898 / (e2_39898 - g_39899));
(void)({ const Value t74179 = out10_39895; ({ const Value t74180[] = {listed({element(element(q2_39892, i_39896), 0.0), h4_39893, ({ const Value t74181[] = {element(element(q2_39892, j_39897), 2.0), element(element(q2_39892, i_39896), 2.0), Value(t_39900)}; call(G.mix3_265, undefined, t74181, uint32_t(3)); })})}; invoke(t74179, NM(2), SITE(45879), t74180, uint32_t(1)); }); });
}
}
if ((g_39899 >= 0.0)) {
(void)({ const Value t74182 = out10_39895; ({ const Value t74183[] = {element(q2_39892, i_39896)}; invoke(t74182, NM(2), SITE(45880), t74183, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_39895, SITE(45881)), Value(2.0), 1) ? out10_39895 : null);
}
// root 137901
Value f4686(Value s2_40033) { 
while (truthy(get(s2_40033, NM(176), SITE(46021)))) {
(void)(s2_40033 = get(s2_40033, NM(176), SITE(46022)));
}
return s2_40033;
}
// function 138046
Value w4713(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40144 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40099 = c.fn->held_()[2]; const double q2_40111 = num(c.fn->held_()[3]); const double k_40105 = num(c.fn->held_()[4]);  Value s2_40177 = c[0]; 
return Value(less(({ const Value t74627[] = {get(s2_40177, NM(321), SITE(46234)), get(s2_40177, NM(322), SITE(46235)), f4711(x02_40143->v, card5_40099, q2_40111, k_40105), f4711(x12_40144->v, card5_40099, q2_40111, k_40105)}; call(G.cross4_4505, undefined, t74627, uint32_t(4)); }), Value(0.0), 1));
}
// function 138046
Value w4714(const Call& c) { (void)c;     Value s2_40178 = c[0]; 
return get(s2_40178, NM(129), SITE(46236));
}
// sheet 138252
Value w4735(const Call& c) { (void)c;   const Value f3_40241 = c.fn->held_()[0]; const Value lots_40269 = c.fn->held_()[1]; const Value out10_40237 = c.fn->held_()[2]; const Value X_40260 = c.fn->held_()[3]; const Value ex_40266 = c.fn->held_()[4]; const Value eb_40267 = c.fn->held_()[5]; const Value Z7_40261 = c.fn->held_()[6]; const Value swim2_40240 = c.fn->held_()[7]; const Value sc_40235 = c.fn->held_()[8]; const Value i_40236 = c.fn->held_()[9]; const Value sg_40243 = c.fn->held_()[10]; const double cs2_40252 = num(c.fn->held_()[11]); const double sn_40253 = num(c.fn->held_()[12]);  Value x_40313 = c[0]; Value b_40314 = c[1]; Value low9_40315 = c[2]; 
Value q3_40316 = f4731(x_40313, b_40314, X_40260, ex_40266, eb_40267, Z7_40261);
Value y_40317 = Value(0.0);
if (truthy(low9_40315)) {
(void)(y_40317 = f4730(x_40313, b_40314, swim2_40240, sc_40235, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, i_40236, sg_40243, cs2_40252, sn_40253));
} else {
{
Value s2_40318 = null;
for (Walk t74801(get(f3_40241, NM(117), SITE(46385))); t74801.next();) { Value e_40319 = t74801.now();
if (((less(x_40313, Value((num(get(e_40319, NM(321), SITE(46386))) - 1.0)), 1) && less(x_40313, add(get(e_40319, NM(322), SITE(46387)), Value(1.0)), 0)) && !truthy(({ const Value t74803 = s2_40318; !truthy(t74803) ? t74803 : Value(({ Value t74802 = get(s2_40318, NM(369), SITE(46388)); less(t74802, get(e_40319, NM(369), SITE(46389)), 1); })); })))) {
(void)(s2_40318 = e_40319);
}
}
(void)(y_40317 = ({ const Value t74810 = ({ const Value t74809 = s2_40318; !truthy(t74809) ? t74809 : ({ Value t74805; t74805 = ({ const Value t74808 = ({ const Value t74806 = lots_40269; ({ const Value t74807[] = {get(s2_40318, NM(1310), SITE(46390))}; invoke(t74806, NM(75), SITE(46391), t74807, uint32_t(1)); }); }); if (t74808.none()) goto L74804; element(t74808, 2.0); }); L74804: t74805; }); }); truthy(t74810) ? t74810 : f4730(x_40313, b_40314, swim2_40240, sc_40235, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, i_40236, sg_40243, cs2_40252, sn_40253); }));
}
}
return listed({element(q3_40316, 0.0), Value(({ Value t74811 = y_40317; (num(t74811) - num(get(out10_40237, NM(8), SITE(46392)))); })), element(q3_40316, 1.0)});
}
// carla 139104
Value w4793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40696 = c[0]; const Value t75453 = c[1]; needObject(t75453); Value X_40697 = get(t75453, NM(477), SITE(46930)); Value d_40698 = get(t75453, NM(550), SITE(46931)); 
(void)({ const Value t75454 = K2_40696; ({ const Value t75455[] = {X_40697, d_40698}; invoke(t75454, NM(81), SITE(46932), t75455, uint32_t(2)); }); });

(void)({ Value t75456 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4794(t75456, get(G.C3_4584, NM(258), SITE(46933)), MISSING, K2_40696, X_40697, d_40698); });
(void)({ Value t75458 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4794(t75458, ({ const Value t75457[] = {get(G.C3_4584, NM(258), SITE(46934)), Value(0.9)}; call(G.dim13_4583, undefined, t75457, uint32_t(2)); }), MISSING, K2_40696, X_40697, d_40698); });
(void)({ Value t75460 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4794(t75460, ({ const Value t75459[] = {get(G.C3_4584, NM(258), SITE(46935)), Value(0.9)}; call(G.dim13_4583, undefined, t75459, uint32_t(2)); }), MISSING, K2_40696, X_40697, d_40698); });
(void)({ Value t75461 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4794(t75461, get(G.C3_4584, NM(1897), SITE(46936)), MISSING, K2_40696, X_40697, d_40698); });
(void)({ Value t75462 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4794(t75462, get(G.C3_4584, NM(1897), SITE(46937)), MISSING, K2_40696, X_40697, d_40698); });
(void)({ Value t75463 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4794(t75463, get(G.C3_4584, NM(1223), SITE(46938)), 0.01, K2_40696, X_40697, d_40698); });
(void)({ Value t75464 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4794(t75464, get(G.C3_4584, NM(460), SITE(46939)), 0.015, K2_40696, X_40697, d_40698); });
(void)({ Value t75466 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4794(t75466, ({ const Value t75465[] = {get(G.C3_4584, NM(1223), SITE(46940)), Value(0.84)}; call(G.dim13_4583, undefined, t75465, uint32_t(2)); }), 0.02, K2_40696, X_40697, d_40698); });
(void)({ Value t75468 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4794(t75468, ({ const Value t75467[] = {get(G.C3_4584, NM(1223), SITE(46941)), Value(0.9)}; call(G.dim13_4583, undefined, t75467, uint32_t(2)); }), 0.025, K2_40696, X_40697, d_40698); });
(void)({ const Value t75469 = K2_40696; ({ const Value t75470[] = {add(X_40697, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40698) - 0.035)), get(G.C3_4584, NM(893), SITE(46942))}; invoke(t75469, NM(349), SITE(46943), t75470, uint32_t(5)); }); });
(void)({ Value t75472 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4794(t75472, ({ const Value t75471[] = {get(G.C3_4584, NM(284), SITE(46944)), Value(0.85)}; call(G.dim13_4583, undefined, t75471, uint32_t(2)); }), 0.01, K2_40696, X_40697, d_40698); });
(void)({ const Value t75473 = K2_40696; ({ const Value t75474[] = {add(X_40697, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40698) - 0.012)), get(G.C3_4584, NM(283), SITE(46945))}; invoke(t75473, NM(349), SITE(46946), t75474, uint32_t(5)); }); });
(void)({ const Value t75475 = K2_40696; ({ const Value t75476[] = {Value((num(X_40697) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40698) - 0.02)), get(G.C3_4584, NM(284), SITE(46947))}; invoke(t75475, NM(349), SITE(46948), t75476, uint32_t(5)); }); });
(void)({ Value t75477 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4794(t75477, get(G.C3_4584, NM(283), SITE(46949)), 0.03, K2_40696, X_40697, d_40698); });
(void)({ Value t75479 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4794(t75479, ({ const Value t75478[] = {get(G.C3_4584, NM(283), SITE(46950)), Value(0.9)}; call(G.dim13_4583, undefined, t75478, uint32_t(2)); }), 0.008, K2_40696, X_40697, d_40698); });
return undefined;
}
// roam2 139878
Value f4868(Value A3_41171, Value st6_41172, Value K2_41173, Value L5_41174) { 
Value c2_41175 = ({ Value t76410; t76410 = ({ const Value t76411 = get(st6_41172, NM(482), SITE(47461)); if (t76411.none()) goto L76409; get(t76411, NM(234), SITE(47462)); }); L76409: t76410; }); Value m3_41176 = get(get(A3_41171, NM(4), SITE(47463)), NM(482), SITE(47464));
if (!truthy(({ Value t76413; t76413 = ({ const Value t76414 = c2_41175; if (t76414.none()) goto L76412; get(t76414, NM(1914), SITE(47465)); }); L76412: t76413; }))) {
return undefined;
}
Value line10_41177 = ({ const Value t76415 = K2_41173; ({ const Value t76416[] = {get(K2_41173, NM(49), SITE(47466)), Value(0.7)}; invoke(t76415, NM(555), SITE(47467), t76416, uint32_t(2)); }); }); Value tone3_41178 = Value(function(w4869, "tone3", 1, {K2_41173, L5_41174}, 2));
(void)({ const Value t76417 = get(A3_41171, NM(1570), SITE(47468)); ({ const Value t76418[] = {A3_41171, K2_41173, get(st6_41172, NM(103), SITE(47469)), ({ const Value t76420 = ({ const Value t76419 = c2_41175; invoke(t76419, NM(100), SITE(47470), nullptr, uint32_t(0)); }); ({ const Value t76421[] = {Value(function(w4870, "", 1, {m3_41176, A3_41171, K2_41173, tone3_41178, line10_41177, st6_41172}, 2))}; invoke(t76420, NM(16), SITE(47471), t76421, uint32_t(1)); }); })}; invoke(t76417, NM(451), SITE(47472), t76418, uint32_t(4)); }); });
return undefined;
}
Value w4868(const Call& c) { (void)c;  return Value(f4868(c[0], c[1], c[2], c[3])); }
// function 144014
Value w5045(const Call& c) { (void)c;   const Value A3_42316 = c.fn->held_()[0];  Value w_42318 = c[0]; 
return made(SHAPE(755), {get(w_42318, NM(204), SITE(48497)), (truthy(({ const Value t78025 = get(w_42318, NM(297), SITE(48499)); truthy(t78025) ? t78025 : get(A3_42316, NM(281), SITE(48500)); })) ? TX(376) : get(w_42318, NM(284), SITE(48498))), (truthy(({ const Value t78026 = get(w_42318, NM(297), SITE(48502)); truthy(t78026) ? t78026 : get(A3_42316, NM(281), SITE(48503)); })) ? TX(376) : get(w_42318, NM(284), SITE(48501))), get(w_42318, NM(284), SITE(48504)), get(w_42318, NM(283), SITE(48505)), ({ const Value t78028 = ({ const Value t78027 = get(A3_42316, NM(297), SITE(48506)); truthy(t78027) ? t78027 : get(w_42318, NM(297), SITE(48507)); }); truthy(t78028) ? t78028 : get(A3_42316, NM(1944), SITE(48508)); }), TX(2693), get(w_42318, NM(284), SITE(48509)), TX(2710), TX(448)});
}
// function 144029
Value w5051(const Call& c) { (void)c;   const Value K2_42304 = c.fn->held_()[0]; const double back6_42306 = num(c.fn->held_()[1]);  Value p2_42330 = c[0]; Value n4_42331 = c[1]; 
return ({ const Value t78042 = get(p2_42330, NM(4), SITE(48527)); ({ const Value t78043[] = {Value(function(w5052, "", 1, {n4_42331, K2_42304, Value(back6_42306)}, 2))}; invoke(t78042, NM(16), SITE(48528), t78043, uint32_t(1)); }); });
}
// bare6 144265
Value f5091(Value z_42527, Value Ol_42438, Value len3_42430) { Globals& G = *now_; 
return element(({ const Value t79154 = Ol_42438; ({ const Value t79155[] = {({ const Value t79156[] = {z_42527, Value(1.0), Value((num(len3_42430) - 1.0))}; call(G.clamp4_264, undefined, t79156, uint32_t(3)); })}; invoke(t79154, NM(81), SITE(49172), t79155, uint32_t(1)); }); }), 0.0);
}
// sit2 144963
Value f5251(double x02_43440, double y02_43441, double dir_43442, Value kind3_43443, Value V5_42471, Value len3_42430, Value E2_42415) { 
{ double s2_43444 = 0.0;
for (; (s2_43444 < 26.0); (s2_43444 = (s2_43444 + 1.0))) {
for (Walk t79794(listed({Value(0.0), Value(0.02), Value((-0.02))})); t79794.next();) { Value dy_43445 = t79794.now();
{
double x_43446 = Jmax(0.0, (std::fabs(x02_43440) - (s2_43444 * 0.015))); double y_43447 = (y02_43441 + (num(dy_43445) * ((s2_43444 > 3.0) ? 2.0 : 1.0)));
Value z_43448 = null;
{ double i_43449 = 0.0;
for (; ({ double t79796 = i_43449; less(Value(t79796), lengthOf(V5_42471, SITE(49450)), 0); }); (void)(i_43449 = (i_43449 + 30.0))) {
{
Value ax2_43450 = element(V5_42471, i_43449); Value ay2_43451 = element(V5_42471, (i_43449 + 1.0)); Value bx4_43452 = element(V5_42471, (i_43449 + 10.0)); Value by3_43453 = element(V5_42471, (i_43449 + 11.0)); Value cx_43454 = element(V5_42471, (i_43449 + 20.0)); Value cy_43455 = element(V5_42471, (i_43449 + 21.0));
if (((((Jmax(Jmax(num(ax2_43450), num(bx4_43452)), num(cx_43454)) < x_43446) || (Jmin(Jmin(num(ax2_43450), num(bx4_43452)), num(cx_43454)) > x_43446)) || (Jmax(Jmax(num(ay2_43451), num(by3_43453)), num(cy_43455)) < y_43447)) || (Jmin(Jmin(num(ay2_43451), num(by3_43453)), num(cy_43455)) > y_43447))) {
continue;
}
double D11_43456 = ({ double t79799 = ({ double t79797 = (num(by3_43453) - num(cy_43455)); (t79797 * (num(ax2_43450) - num(cx_43454))); }); (t79799 + ({ double t79798 = (num(cx_43454) - num(bx4_43452)); (t79798 * (num(ay2_43451) - num(cy_43455))); })); });
if ((std::fabs(D11_43456) < 1e-7)) {
continue;
}
double u_43457 = (({ double t79802 = ({ double t79800 = (num(by3_43453) - num(cy_43455)); (t79800 * (x_43446 - num(cx_43454))); }); (t79802 + ({ double t79801 = (num(cx_43454) - num(bx4_43452)); (t79801 * (y_43447 - num(cy_43455))); })); }) / D11_43456); double v_43458 = (({ double t79805 = ({ double t79803 = (num(cy_43455) - num(ay2_43451)); (t79803 * (x_43446 - num(cx_43454))); }); (t79805 + ({ double t79804 = (num(ax2_43450) - num(cx_43454)); (t79804 * (y_43447 - num(cy_43455))); })); }) / D11_43456);
if ((((u_43457 < 0.0) || (v_43458 < 0.0)) || ((u_43457 + v_43458) > 1.0))) {
continue;
}
double Z7_43459 = ({ double t79807 = ({ double t79806 = (u_43457 * num(element(V5_42471, (i_43449 + 2.0)))); (t79806 + (v_43458 * num(element(V5_42471, (i_43449 + 12.0))))); }); (t79807 + (((1.0 - u_43457) - v_43458) * num(element(V5_42471, (i_43449 + 22.0))))); });
if ((equal(z_43448, null) || (((Z7_43459 - num(z_43448)) * dir_43442) > 0.0))) {
(void)(z_43448 = Value(Z7_43459));
}
}
} }
if ((!equal(z_43448, null) && ({ double t79808 = (num(z_43448) * dir_43442); (t79808 > (equal(kind3_43443, TX(287)) ? ((-num(len3_42430)) / 200.0) : ((num(len3_42430) / 200.0) - 1.2))); }))) {
return listed({Value(x_43446), Value(y_43447), z_43448});
}
if (truthy(({ const bool t79810 = (!truthy(s2_43444) && equal(dy_43445, Value(0.0))); !t79810 ? Value(t79810) : ({ const Value t79809 = get(E2_42415, NM(212), SITE(49451)); truthy(t79809) ? t79809 : get(E2_42415, NM(1951), SITE(49452)); }); }))) {
return listed({Value(x_43446), Value(y_43447), Value(((dir_43442 * num(len3_42430)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_43440)), Value(y02_43441), Value(((dir_43442 * num(len3_42430)) / 200.0))});
}
// function 145250
Value w5267(const Call& c) { (void)c;   const double top3_43523 = num(c.fn->held_()[0]);  Value v_43524 = c[0]; 
return Value(Jround(num(add(v_43524, Value((Jmax(0.0, top3_43523) * 9.0))))));
}
// strip6 150715
Value f5344(Value r4_44102, Value w_44103, double a0_44104, double a1_44105, Value fill_44106, double side8_44107, double inner_44108, Value x_44072, Value P15_44080, Value B14_44075) { if (missing(side8_44107)) side8_44107 = 1.0; if (missing(inner_44108)) inner_44108 = 0.0; 
(void)({ const Value t81223 = x_44072; invoke(t81223, NM(119), SITE(50508), nullptr, uint32_t(0)); });
{ double a2_44109 = a0_44104;
for (; (a2_44109 <= (a1_44105 + 0.1)); (void)(a2_44109 = (a2_44109 + 4.0))) {
{
const Value t81225 = listOf(f5343(r4_44102, a2_44109, B14_44075)); Value h4_44110 = element(t81225, 0.0); Value z_44111 = element(t81225, 1.0);
(void)({ const Value t81226 = x_44072; ({ Arr* t81227 = array(1); spread(t81227, ({ const Value t81228[] = {Value((side8_44107 * num(w_44103))), h4_44110, z_44111}; call(P15_44080, undefined, t81228, uint32_t(3)); })); const Value t81227r = invoke(t81226, NM(276), SITE(50509), t81227->a, uint32_t(t81227->n)); keep(t81227); t81227r; }); });
}
} }
{ double a2_44112 = a1_44105;
for (; (a2_44112 >= (a0_44104 - 0.1)); (void)(a2_44112 = (a2_44112 - 4.0))) {
{
const Value t81230 = listOf(f5343(r4_44102, a2_44112, B14_44075)); Value h4_44113 = element(t81230, 0.0); Value z_44114 = element(t81230, 1.0);
(void)({ const Value t81231 = x_44072; ({ Arr* t81232 = array(1); spread(t81232, ({ const Value t81233[] = {Value(((side8_44107 * inner_44108) - num((truthy(inner_44108) ? Value(0.0) : w_44103)))), h4_44113, z_44114}; call(P15_44080, undefined, t81233, uint32_t(3)); })); const Value t81232r = invoke(t81231, NM(276), SITE(50510), t81232->a, uint32_t(t81232->n)); keep(t81232); t81232r; }); });
}
} }
(void)({ const Value t81234 = x_44072; invoke(t81234, NM(277), SITE(50511), nullptr, uint32_t(0)); });
(void)({ const Value t81235 = fill_44106; set(x_44072, NM(27), t81235, SITE(50512)); t81235; });
(void)({ const Value t81236 = x_44072; invoke(t81236, NM(204), SITE(50513), nullptr, uint32_t(0)); });
return undefined;
}
// function 161711
Value w5451(const Call& c) { (void)c;   const Value n3_44949 = c.fn->held_()[0]; const Value left_44947 = c.fn->held_()[1];  Value q3_44955 = c[0]; 
return Value(({ double t82741 = (num(element(n3_44949, get(q3_44955, NM(22), SITE(51512)))) * 2.0); less(Value(t82741), lengthOf(left_44947, SITE(51513)), 1); }));
}
// long4 164463
bool f5471(Value q2_45034, bool rolls_45024) { 
return (rolls_45024 && (std::fabs(num(get(q2_45034, NM(359), SITE(51672)))) > 30.0));
}
// W9 164552
Value f5475(Value t_45061, Value f4_45062, double b_45063, Value x_45043) { Globals& G = *now_; 
(void)({ const Value t82969 = ({ const Value t82968[] = {f4_45062, Value(b_45063)}; call(G.F_31, undefined, t82968, uint32_t(2)); }); set(x_45043, NM(26), t82969, SITE(51701)); t82969; });
return get(({ const Value t82970 = x_45043; ({ const Value t82971[] = {t_45061}; invoke(t82970, NM(28), SITE(51702), t82971, uint32_t(1)); }); }), NM(29), SITE(51703));
}
// function 164898
Value w5506(const Call& c) { (void)c;   const double cs2_45254 = num(c.fn->held_()[0]); const double sn_45255 = num(c.fn->held_()[1]);  const Value t83304 = listOf(c[0]); Value p_45262 = element(t83304, 0.0); Value q2_45263 = element(t83304, 1.0); 
return listed({Value(({ double t83305 = (num(p_45262) * cs2_45254); (t83305 - (num(q2_45263) * sn_45255)); })), Value(({ double t83306 = (num(p_45262) * sn_45255); (t83306 + (num(q2_45263) * cs2_45254)); }))});
}
// price 170957
Value w5658(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45834 = c[0]; 
return Value((equal(({ Value t84611; t84611 = ({ const Value t84612 = get(s2_45834, NM(244), SITE(53314)); if (t84612.none()) goto L84610; get(t84612, NM(152), SITE(53315)); }); L84610: t84611; }), TX(3043)) ? (-num(get(({ Value t84609 = G.DOOMED_131; element(t84609, get(get(get(s2_45834, NM(2142), SITE(53310)), NM(2145), SITE(53311)), NM(152), SITE(53312))); }), NM(743), SITE(53313)))) : 0.0));
}
// function 173149
Value w5820(const Call& c) { (void)c;   const Value here3_46424 = c.fn->held_()[0]; const Value had_46423 = c.fn->held_()[1];  Value t_46432 = c[0]; 
return Value((!truthy(({ const Value t86197 = here3_46424; ({ const Value t86198[] = {t_46432}; invoke(t86197, NM(443), SITE(54762), t86198, uint32_t(1)); }); })) && !truthy(({ const Value t86201 = ({ const Value t86199 = had_46423; ({ const Value t86200[] = {Value((-5.0))}; invoke(t86199, NM(74), SITE(54763), t86200, uint32_t(1)); }); }); ({ const Value t86202[] = {t_46432}; invoke(t86201, NM(443), SITE(54764), t86202, uint32_t(1)); }); }))));
}
// build 175196
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46896 = c.fn->held_()[0];   
Value c2_46899 = element(({ const Value t88205 = ({ const Value t88203 = get(s2_46896, NM(1508), SITE(56839)); ({ const Value t88204[] = {Value(function(w5944, "", 1, {}, 2))}; invoke(t88203, NM(70), SITE(56840), t88204, uint32_t(1)); }); }); ({ const Value t88206[] = {Value(function(w5945, "", 2, {}, 2))}; invoke(t88205, NM(78), SITE(56841), t88206, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88207[] = {c2_46899, TX(3921)}; call(G.need2_5892, undefined, t88207, uint32_t(2)); });
Value p_46900 = ({ const Value t88208[] = {c2_46899}; call(G.buildPrice_5942, undefined, t88208, uint32_t(1)); });
(void)({ const Value t88209[] = {s2_46896, p_46900}; call(G.cash_5895, undefined, t88209, uint32_t(2)); });
(void)f5762(s2_46896, Value((-num(p_46900))), TX(3192));
(void)({ const double t88210 = Jmax(num(get(c2_46899, NM(2000), SITE(56842))), 95.0); set(c2_46899, NM(2000), Value(t88210), SITE(56843)); t88210; });
(void)({ const double t88211 = Jmax(num(get(c2_46899, NM(2007), SITE(56844))), 90.0); set(c2_46899, NM(2007), Value(t88211), SITE(56845)); t88211; });
(void)({ const double t88212 = Jmax(num(get(c2_46899, NM(2136), SITE(56846))), 90.0); set(c2_46899, NM(2136), Value(t88212), SITE(56847)); t88212; });
(void)({ const double t88214 = ({ Value t88213 = get(c2_46899, NM(6), SITE(56848)); Jmax(num(t88213), Jmin(92.0, num(add(get(c2_46899, NM(6), SITE(56849)), Value(20.0))))); }); set(c2_46899, NM(6), Value(t88214), SITE(56850)); t88214; });
(void)({ const Value t88215 = Value(array()); set(c2_46899, NM(2131), t88215, SITE(56851)); t88215; });
(void)eraseName(c2_46899, NM(687));
(void)({ const double t88216 = 0.8; set(c2_46899, NM(2137), Value(t88216), SITE(56852)); t88216; });
(void)({ const double t88217 = 0.0; set(c2_46899, NM(328), Value(t88217), SITE(56853)); t88217; });
(void)({ const Value t88218 = null; set(c2_46899, NM(829), t88218, SITE(56854)); t88218; });
(void)({ const double t88219 = 9999.0; set(c2_46899, NM(1620), Value(t88219), SITE(56855)); t88219; });
(void)({ const Value t88220 = null; set(c2_46899, NM(2132), t88220, SITE(56856)); t88220; });
(void)({ const Value t88221[] = {c2_46899, Value(0.35)}; call(G.learn_5838, undefined, t88221, uint32_t(2)); });
(void)({ const Value t88224 = ({ const Value t88222[] = {({ Value t88223 = get(s2_46896, NM(260), SITE(56857)); add(t88223, Value(((100.0 - num(get(s2_46896, NM(260), SITE(56858)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5701, undefined, t88222, uint32_t(3)); }); set(s2_46896, NM(260), t88224, SITE(56859)); t88224; });
(void)({ const Value t88225[] = {s2_46896, glue({TX(3922), ({ const Value t88226[] = {get(c2_46899, NM(495), SITE(56860))}; call(G.the_5726, undefined, t88226, uint32_t(1)); }), TX(3923)})}; call(G.note_5782, undefined, t88225, uint32_t(2)); });
return undefined;
}
// function 176498
Value w6051(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47247 = c[0]; 
return ({ const Value t89183[] = {p2_47247}; call(G.radio_2446, undefined, t89183, uint32_t(1)); });
}
// lift3 176961
Value f6082(Value p_47336, Value G22_47337, Value up6_47338, Value near15_47339) { Globals& G = *now_; 
double top3_47340 = Jmax(0.06, (num(add(up6_47338, get(G22_47337, NM(796), SITE(57688)))) - 0.13)); double a2_47341 = (truthy(near15_47339) ? 0.0 : 0.05); Value c2_47342 = (truthy(near15_47339) ? TX(4197) : TX(421)); double y_47343 = (truthy(near15_47339) ? 0.0 : 0.02);
(void)({ const Value t89382 = p_47336; ({ const Value t89383[] = {Value((num(get(G22_47337, NM(186), SITE(57689))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1840), Value(1.0)}; invoke(t89382, NM(61), SITE(57690), t89383, uint32_t(6)); }); });
if (less(up6_47338, Value(0.02), 1)) {
(void)({ const Value t89384 = p_47336; ({ const Value t89385[] = {Value(((num(get(G22_47337, NM(186), SITE(57691))) - 0.065) + a2_47341)), Value(y_47343), Value(0.13), Value((top3_47340 - 0.05)), ({ const Value t89386 = p_47336; ({ const Value t89387[] = {Value((num(get(G22_47337, NM(186), SITE(57692))) - 0.065)), Value(0.0), add(get(G22_47337, NM(186), SITE(57693)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near15_47339) ? TX(4198) : TX(4199))}), listed({Value(0.35), (truthy(near15_47339) ? TX(4200) : TX(4201))}), listed({Value(1.0), (truthy(near15_47339) ? TX(4202) : TX(23))})}; invoke(t89386, NM(127), SITE(57694), t89387, uint32_t(7)); }); })}; invoke(t89384, NM(61), SITE(57695), t89385, uint32_t(5)); }); });
}
if (less(up6_47338, Value(0.3), 1)) {
(void)({ const Value t89388 = p_47336; ({ const Value t89389[] = {TX(4203), get(G22_47337, NM(186), SITE(57696)), Value((top3_47340 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89388, NM(174), SITE(57697), t89389, uint32_t(7)); }); });
}
const Value t89392 = listOf(listed({Value(({ Value t89390 = get(G22_47337, NM(186), SITE(57698)); (num(t89390) - Jmin(0.92, (num(get(G22_47337, NM(435), SITE(57699))) * 0.33))); })), ({ Value t89391 = get(G22_47337, NM(186), SITE(57700)); add(t89391, Value(Jmin(0.92, (num(get(G22_47337, NM(435), SITE(57701))) * 0.33)))); })})); Value s2_47344 = element(t89392, 0.0); Value e_47345 = element(t89392, 1.0);
(void)({ const Value t89393 = p_47336; ({ const Value t89394[] = {Value((num(s2_47344) - 0.05)), Value((top3_47340 - 0.075)), Value(((num(e_47345) - num(s2_47344)) + 0.1)), Value(0.085), (truthy(near15_47339) ? TX(4204) : TX(4205)), Value(1.0), Value(0.015)}; invoke(t89393, NM(61), SITE(57702), t89394, uint32_t(7)); }); });
if (less(up6_47338, Value(0.02), 1)) {
for (Walk t89395(listed({s2_47344, e_47345})); t89395.next();) { Value q2_47346 = t89395.now();
{
(void)({ const Value t89396 = p_47336; ({ const Value t89397[] = {Value((num(q2_47346) - 0.035)), Value(top3_47340), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47338, get(G22_47337, NM(796), SITE(57703)))) - top3_47340) - 0.02))), TX(1840)}; invoke(t89396, NM(61), SITE(57704), t89397, uint32_t(5)); }); });
(void)({ const Value t89398 = p_47336; ({ const Value t89399[] = {Value((num(q2_47346) - 0.06)), Value((num(add(up6_47338, get(G22_47337, NM(796), SITE(57705)))) - 0.035)), Value(0.12), Value(0.035), TX(672), Value(1.0), Value(0.01)}; invoke(t89398, NM(61), SITE(57706), t89399, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89401 = ({ const Value t89400 = near15_47339; !truthy(t89400) ? t89400 : Value(equal(get(G22_47337, NM(83), SITE(57707)), TX(772))); }); !truthy(t89401) ? t89401 : Value(less(up6_47338, Value(0.02), 1)); }))) {
for (Walk t89402(listed({listed({Value((num(get(get(G22_47337, NM(149), SITE(57708)), NM(7), SITE(57709))) - 0.2)), Value((num(get(G22_47337, NM(227), SITE(57710))) * 0.6)), e_47345}), listed({add(get(get(G22_47337, NM(158), SITE(57711)), NM(7), SITE(57712)), Value(0.2)), Value((num(get(G22_47337, NM(227), SITE(57713))) * 0.56)), s2_47344})})); t89402.next();) { const Value t89403 = listOf(t89402.now()); Value a3_47347 = element(t89403, 0.0); Value b_47348 = element(t89403, 1.0); Value q2_47349 = element(t89403, 2.0);
{
Value y2_47350 = add(up6_47338, b_47348); double m3_47351 = 0.42; Value X_47352 = ({ const Value t89404[] = {a3_47347, q2_47349, Value(m3_47351)}; call(G.mix17_6006, undefined, t89404, uint32_t(3)); }); Value Y_47353 = ({ const Value t89405[] = {y2_47350, Value((top3_47340 - 0.02)), Value(m3_47351)}; call(G.mix17_6006, undefined, t89405, uint32_t(3)); }); double r4_47354 = ({ double t89406 = ((top3_47340 - 0.02) - num(y2_47350)); std::atan2(t89406, (num(q2_47349) - num(a3_47347))); });
(void)({ const Value t89407 = p_47336; ({ const Value t89408[] = {listed({listed({a3_47347, y2_47350}), listed({q2_47349, Value((top3_47340 - 0.02))})}), TX(4206), Value(0.036)}; invoke(t89407, NM(117), SITE(57714), t89408, uint32_t(3)); }); });
(void)({ const Value t89409 = p_47336; ({ const Value t89410[] = {listed({listed({a3_47347, y2_47350}), listed({q2_47349, Value((top3_47340 - 0.02))})}), TX(4207), Value(0.024)}; invoke(t89409, NM(117), SITE(57715), t89410, uint32_t(3)); }); });
(void)({ const Value t89411 = p_47336; ({ const Value t89412[] = {X_47352, Y_47353, Value(function(w6083, "", 1, {}, 2)), Value(r4_47354)}; invoke(t89411, NM(664), SITE(57716), t89412, uint32_t(4)); }); });
(void)({ const Value t89413 = p_47336; ({ const Value t89414[] = {a3_47347, y2_47350, Value(0.014), TX(1864), Value(0.7)}; invoke(t89413, NM(171), SITE(57717), t89414, uint32_t(5)); }); });
(void)({ const Value t89415 = p_47336; ({ const Value t89416[] = {q2_47349, Value((top3_47340 - 0.02)), Value(0.014), TX(1864), Value(0.7)}; invoke(t89415, NM(171), SITE(57718), t89416, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lying3 177347
Value f6105(Value id_47444, Value c2_47445, Value ACTS3_47446) { 
const Value t89604 = c2_47445; needObject(t89604); Value G22_47447 = get(t89604, NM(703), SITE(57852));
if (truthy(get(G22_47447, NM(461), SITE(57853)))) {
return null;
}
Value who3_47448 = get(c2_47445, NM(425), SITE(57854));
if ((equal(id_47444, TX(3004)) || equal(id_47444, TX(3005)))) {
return (equal(get(G22_47447, NM(83), SITE(57855)), TX(766)) ? f6112(c2_47445, id_47444) : f6106(c2_47445, id_47444));
}
if (truthy(({ const bool t89605 = equal(id_47444, TX(4238)); !t89605 ? Value(t89605) : ACTS3_47446; }))) {
return f6118(c2_47445, ACTS3_47446);
}
if (equal(id_47444, TX(4239))) {
return f6124(c2_47445);
}
if (truthy(({ const Value t89608 = ({ const Value t89607 = ({ const bool t89606 = !equal(get(G22_47447, NM(83), SITE(57856)), TX(766)); !t89606 ? Value(t89606) : get(G22_47447, NM(1933), SITE(57857)); }); !truthy(t89607) ? t89607 : Value((equal(id_47444, TX(1563)) || equal(id_47444, TX(3018)))); }); !truthy(t89608) ? t89608 : ACTS3_47446; }))) {
return f6131(c2_47445, id_47444, ACTS3_47446);
}
return null;
}
// function 177899
Value w6176(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47687 = c[0]; 
return ({ const Value t90161 = p2_47687; ({ const Value t90162[] = {TX(4364), G.SHEET3_6067}; invoke(t90161, NM(550), SITE(58136), t90162, uint32_t(2)); }); });
}
// function 178771
Value w6246(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p3_47953 = c[0]; 
(void)({ const Value t90857 = p3_47953; ({ const Value t90858[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t90859[] = {TX(4443)}; call(dim15_47868, undefined, t90859, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t90857, NM(61), SITE(58513), t90858, uint32_t(7)); }); });
(void)({ const Value t90860 = p3_47953; ({ const Value t90861[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t90862[] = {TX(4444)}; call(dim15_47868, undefined, t90862, uint32_t(1)); })}; invoke(t90860, NM(61), SITE(58514), t90861, uint32_t(5)); }); });
return undefined;
}
// function 179414
Value w6272(const Call& c) { (void)c;     Value p2_48060 = c[0]; 
return ({ const Value t91337 = p2_48060; ({ const Value t91338[] = {TX(4537), Value(0.0), Value(0.0), Value(0.03), TX(4538)}; invoke(t91337, NM(174), SITE(58755), t91338, uint32_t(5)); }); });
}
// function 179443
Value w6273(const Call& c) { (void)c;     Value p2_48064 = c[0]; 
(void)({ const Value t91339 = p2_48064; ({ const Value t91340[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4539), Value(0.02)}; invoke(t91339, NM(570), SITE(58756), t91340, uint32_t(3)); }); });
(void)({ const Value t91341 = p2_48064; ({ const Value t91342[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4540)}; invoke(t91341, NM(171), SITE(58757), t91342, uint32_t(4)); }); });
(void)({ const Value t91343 = p2_48064; ({ const Value t91344[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4541), Value(0.005)}; invoke(t91343, NM(117), SITE(58758), t91344, uint32_t(3)); }); });
return undefined;
}
// function 179470
Value w6283(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48027 = c.fn->held_()[0]; Box* n3_48077 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48079 = c[0]; 
return ({ const Value t91374[] = {p3_48079, Value(({ double t91375 = (num(get(H7_48027, NM(2278), SITE(58776))) - 1.0); (t91375 - num(n3_48077->v)); }))}; call(G.cup_6162, undefined, t91374, uint32_t(2)); });
}
// function 181414
Value w6550(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48882 = c.fn->held_()[0]; const Value n3_48883 = c.fn->held_()[1]; const Value nx_48908 = c.fn->held_()[2]; const double wait_48891 = num(c.fn->held_()[3]); const Value r4_48888 = c.fn->held_()[4]; const Value c2_48881 = c.fn->held_()[5];  Value p2_48921 = c[0]; 
return ({ const Value t93181[] = {p2_48921, get(G22_48882, NM(495), SITE(59888)), n3_48883, Value(((-(num(nx_48908) - wait_48891)) / num(r4_48888))), get(c2_48881, NM(1223), SITE(59889))}; call(G.wheel4_2413, undefined, t93181, uint32_t(5)); });
}
// function 181443
Value w6557(const Call& c) { (void)c;   const double R6_48942 = num(c.fn->held_()[0]);  Value p2_48954 = c[0]; 
return ({ const Value t93256 = p2_48954; ({ const Value t93257[] = {Value(0.0), Value(R6_48942), Value(0.4)}; invoke(t93256, NM(239), SITE(59927), t93257, uint32_t(3)); }); });
}
// idle4 182490
Value f6650(Value room9_49285, double t_49286, Value P15_49287, Value s2_49288) { Globals& G = *now_; if (missing(s2_49288)) s2_49288 = Value(object()); 
if (truthy(element(G.OWN9_6230, room9_49285))) {
return ({ const Value t93836 = ({ Value t93832; t93832 = ({ const Value t93833 = element(G.OWN9_6230, room9_49285); const Value t93834 = get(t93833, NM(2024), SITE(60243)); if (t93834.none()) goto L93831; ({ const Value t93835[] = {Value(t_49286), P15_49287, s2_49288}; call(t93834, t93833, t93835, uint32_t(3)); }); }); L93831: t93832; }); truthy(t93836) ? t93836 : null; });
}
Value l_49289 = (equal(room9_49285, TX(3157)) ? listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4164)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(499)}), listed({TX(1507)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(1669)})}) : listed({listed({TX(1396)}), listed({TX(500), made(SHAPE(1156), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1209)}), listed({TX(1072), made(SHAPE(184), {TX(1074), TX(2780)})}), listed({TX(925), made(SHAPE(1157), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1376), made(SHAPE(184), {TX(4619), TX(877)})})})); double q2_49290 = (t_49286 / 7.4); double i_49291 = std::floor(q2_49290); const Value t93839 = listOf(element(l_49289, ({ Value t93838 = add(Value((i_49291 * 3.0)), ({ const Value t93837 = get(s2_49288, NM(126), SITE(60244)); truthy(t93837) ? t93837 : Value(0.0); })); Jmod(num(t93838), num(lengthOf(l_49289, SITE(60245)))); }))); Value pose4_49292 = element(t93839, 0.0); Value o_49293 = element(t93839, 1.0);
return ({ Obj* t93840 = object(6); t93840->put(NM(425), room9_49285); t93840->put(NM(7), get(P15_49287, NM(715), SITE(60246))); t93840->put(NM(361), pose4_49292); t93840->put(NM(174), Value(((q2_49290 - i_49291) * 7.4))); t93840->put(NM(370), Value((equal(room9_49285, TX(3157)) ? 1.0 : (-1.0)))); copyInto(t93840, o_49293); Value{t93840}; });
}
// function 184045
Value w6668(const Call& c) { (void)c;     Value q2_49396 = c[0]; 
return element(q2_49396, 1.0);
}
// at19 184047
Value f6669(Value l_49403, Value y_49404) { Globals& G = *now_; 
Value s2_49405 = ({ const Value t94022 = ({ Arr* t94021 = array(1); spread(t94021, l_49403); Value{t94021}; }); ({ const Value t94023[] = {Value(function(w6670, "", 2, {}, 2))}; invoke(t94022, NM(78), SITE(60410), t94023, uint32_t(1)); }); });
{ double n3_49408 = 1.0;
for (; ({ double t94025 = n3_49408; less(Value(t94025), lengthOf(s2_49405, SITE(60411)), 0); }); (n3_49408 = (n3_49408 + 1.0))) {
if (less(element(element(s2_49405, n3_49408), 1.0), y_49404, 3)) {
return ({ const Value t94026[] = {element(element(s2_49405, (n3_49408 - 1.0)), 0.0), element(element(s2_49405, n3_49408), 0.0), Value(({ double t94029 = (num(y_49404) - num(element(element(s2_49405, (n3_49408 - 1.0)), 1.0))); (t94029 / ({ const double t94028 = ({ Value t94027 = element(element(s2_49405, n3_49408), 1.0); (num(t94027) - num(element(element(s2_49405, (n3_49408 - 1.0)), 1.0))); }); truthy(t94028) ? t94028 : 1.0; })); }))}; call(G.mix29_6332, undefined, t94026, uint32_t(3)); });
}
} }
return element(({ const Value t94030 = s2_49405; ({ const Value t94031[] = {Value((-1.0))}; invoke(t94030, NM(81), SITE(60412), t94031, uint32_t(1)); }); }), 0.0);
}
// round13 184185
Value f6673(Value c2_49421, Value d_49422) { Globals& G = *now_; 
const Value t94037 = c2_49421; needObject(t94037); Value P15_49423 = get(t94037, NM(876), SITE(60416)); Value G22_49424 = get(t94037, NM(703), SITE(60417)); Value q2_49425 = ({ Value t94038 = G.SELLERS_6343; element(t94038, get(d_49422, NM(123), SITE(60418))); }); Value a2_49426 = ({ const Value t94039[] = {P15_49423}; call(G.spot5_6345, undefined, t94039, uint32_t(1)); }); Value f3_49427 = get(G22_49424, NM(149), SITE(60419)); Value e_49428 = ({ const Value t94040[] = {G22_49424}; call(G.pipe5_6338, undefined, t94040, uint32_t(1)); }); Value y_49429 = ({ const Value t94041[] = {TX(3153), add(a2_49426, Value(0.1))}; construct(G.Way2_6032, t94041, uint32_t(2)); }); Value X_49430 = add(({ Value t94042 = get(f3_49427, NM(7), SITE(60420)); add(t94042, get(f3_49427, NM(61), SITE(60421))); }), Value(0.2));
(void)({ const Value t94049 = ({ const Value t94047 = ({ const Value t94045 = ({ const Value t94043 = y_49429; ({ const Value t94044[] = {Value((-1.0))}; invoke(t94043, NM(169), SITE(60422), t94044, uint32_t(1)); }); }); ({ const Value t94046[] = {TX(1209), Value(0.7)}; invoke(t94045, NM(1131), SITE(60423), t94046, uint32_t(2)); }); }); ({ const Value t94048[] = {X_49430, Value(1.1)}; invoke(t94047, NM(1127), SITE(60424), t94048, uint32_t(2)); }); }); ({ const Value t94050[] = {Value((-1.0))}; invoke(t94049, NM(169), SITE(60425), t94050, uint32_t(1)); }); });
Value kick_49431 = add(get(y_49429, NM(174), SITE(60426)), Value(0.45));
(void)({ const Value t94067 = ({ const Value t94065 = ({ const Value t94063 = ({ const Value t94061 = ({ const Value t94059 = ({ const Value t94057 = ({ const Value t94055 = ({ const Value t94053 = ({ const Value t94051 = y_49429; ({ const Value t94052[] = {TX(1212), Value(1.2)}; invoke(t94051, NM(1131), SITE(60427), t94052, uint32_t(2)); }); }); ({ const Value t94054[] = {TX(500), Value(0.5)}; invoke(t94053, NM(1131), SITE(60428), t94054, uint32_t(2)); }); }); ({ const Value t94056[] = {TX(1235), Value(2.2)}; invoke(t94055, NM(1131), SITE(60429), t94056, uint32_t(2)); }); }); ({ const Value t94058[] = {get(G22_49424, NM(186), SITE(60430)), Value(1.2)}; invoke(t94057, NM(1127), SITE(60431), t94058, uint32_t(2)); }); }); ({ const Value t94060[] = {Value((-1.0))}; invoke(t94059, NM(169), SITE(60432), t94060, uint32_t(1)); }); }); ({ const Value t94062[] = {TX(1234), Value(1.7)}; invoke(t94061, NM(1131), SITE(60433), t94062, uint32_t(2)); }); }); ({ const Value t94064[] = {add(get(e_49428, NM(7), SITE(60434)), Value(0.35)), Value(1.3)}; invoke(t94063, NM(1127), SITE(60435), t94064, uint32_t(2)); }); }); ({ const Value t94066[] = {Value((-1.0))}; invoke(t94065, NM(169), SITE(60436), t94066, uint32_t(1)); }); }); ({ const Value t94068[] = {TX(1235), Value(2.3)}; invoke(t94067, NM(1131), SITE(60437), t94068, uint32_t(2)); }); });
Value back6_49432 = get(y_49429, NM(174), SITE(60438));
(void)({ const Value t94077 = ({ const Value t94075 = ({ const Value t94073 = ({ const Value t94071 = ({ const Value t94069 = y_49429; ({ const Value t94070[] = {TX(500), Value(0.6)}; invoke(t94069, NM(1131), SITE(60439), t94070, uint32_t(2)); }); }); ({ const Value t94072[] = {a2_49426, Value(1.6)}; invoke(t94071, NM(1127), SITE(60440), t94072, uint32_t(2)); }); }); ({ const Value t94074[] = {Value(1.0)}; invoke(t94073, NM(169), SITE(60441), t94074, uint32_t(1)); }); }); ({ const Value t94076[] = {TX(1396), Value(3.4)}; invoke(t94075, NM(1131), SITE(60442), t94076, uint32_t(2)); }); }); invoke(t94077, NM(101), SITE(60443), nullptr, uint32_t(0)); });
Value A3_49433 = add(kick_49431, Value(1.6)); Value B14_49434 = add(A3_49433, Value(3.0)); Value C7_49435 = add(B14_49434, Value(2.7)); Value D11_49436 = add(C7_49435, Value(2.7)); Value len3_49437 = add(D11_49436, Value(3.2)); double sill3_49438 = Jmax(0.5, num(add(get(G22_49424, NM(796), SITE(60444)), Value(0.28))));
return made(SHAPE(1041), {len3_49437, listed({A3_49433, B14_49434, C7_49435, D11_49436}), Value(function(w6674, "view", 1, {A3_49433, B14_49434, f3_49427, G22_49424, C7_49435, Value(sill3_49438), D11_49436, e_49428, P15_49423}, 2)), listed({listed({add(kick_49431, Value(0.5)), get(q2_49425, NM(425), SITE(60445)), get(q2_49425, NM(80), SITE(60446))})}), ({ Arr* t94078 = array(4); t94078->push(listed({Value(0.1), TX(4703), Value(0.0), Value(0.5), len3_49437})); t94078->push(listed({kick_49431, TX(4721), Value(0.0), Value(0.6)})); spread(t94078, (truthy(get(q2_49425, NM(2489), SITE(60447))) ? listed({listed({kick_49431, TX(1674), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94078, (truthy(get(q2_49425, NM(280), SITE(60448))) ? listed({listed({kick_49431, TX(1421), Value(0.0), Value(0.5), add(kick_49431, Value(1.2))})}) : Value(array()))); Value{t94078}; }), Value(function(w6675, "at", 1, {D11_49436, y_49429, back6_49432, a2_49426, q2_49425, kick_49431, c2_49421, G22_49424, d_49422, A3_49433, B14_49434, f3_49427}, 0))});
}
// function 184290
Value w6691(const Call& c) { (void)c;   const Value P15_49508 = c.fn->held_()[0];  Value p_49532 = c[0]; 
return ({ const Value t94267 = p_49532; ({ const Value t94268[] = {Value((num(get(P15_49508, NM(595), SITE(60608))) - 0.4)), Value(0.02), Value(function(w6692, "", 1, {}, 2))}; invoke(t94267, NM(664), SITE(60609), t94268, uint32_t(3)); }); });
}
// filmOf3 184521
Value f6747(Value a2_49706, Value s2_49707, Value n3_49708, Value coat3_49709, Value classes_49710, Value show4_49711, Value homeOf2_49712) { Globals& G = *now_; 
Value w_49713 = made(SHAPE(1186), {get(n3_49708, NM(2120), SITE(60775)), ({ double t94513 = ((num(get(n3_49708, NM(678), SITE(60776))) - 1.0) * 20.0); add(Value(t94513), get(n3_49708, NM(2120), SITE(60777))); })});
if ((equal(({ Value t94515; t94515 = ({ const Value t94516 = show4_49711; if (t94516.none()) goto L94514; get(t94516, NM(2189), SITE(60778)); }); L94514: t94515; }), TX(3018)) && !equal(a2_49706, TX(3095)))) {
{
Value c2_49715 = ({ const Value t94517 = get(n3_49708, NM(1508), SITE(60779)); ({ const Value t94518[] = {Value(function(w6748, "", 1, {show4_49711}, 2))}; invoke(t94517, NM(208), SITE(60780), t94518, uint32_t(1)); }); }); Value b_49716 = ({ const Value t94519 = get(s2_49707, NM(1508), SITE(60781)); ({ const Value t94520[] = {Value(function(w6749, "", 1, {c2_49715}, 2))}; invoke(t94519, NM(208), SITE(60782), t94520, uint32_t(1)); }); });
if (truthy(({ const Value t94524 = ({ const Value t94523 = ({ const Value t94521 = c2_49715; !truthy(t94521) ? t94521 : b_49716; }); !truthy(t94523) ? t94523 : Value(({ Value t94522 = get(b_49716, NM(495), SITE(60783)); !equal(t94522, get(c2_49715, NM(495), SITE(60784))); })); }); !truthy(t94524) ? t94524 : Value(less(get(c2_49715, NM(495), SITE(60785)), Value(0.0), 0)); }))) {
return made(SHAPE(1094), {TX(3025), ({ Obj* t94525 = object(8); copyInto(t94525, w_49713); t94525->put(NM(495), get(c2_49715, NM(495), SITE(60786))); t94525->put(NM(1223), ({ const Value t94526[] = {c2_49715}; call(coat3_49709, undefined, t94526, uint32_t(1)); })); t94525->put(NM(673), get(show4_49711, NM(673), SITE(60787))); t94525->put(NM(1512), ({ const Value t94527 = get(get(show4_49711, NM(171), SITE(60788)), NM(1512), SITE(60789)); truthy(t94527) ? t94527 : null; })); t94525->put(NM(2418), get(get(show4_49711, NM(171), SITE(60790)), NM(2418), SITE(60791))); t94525->put(NM(2419), get(get(show4_49711, NM(171), SITE(60792)), NM(2419), SITE(60793))); copyInto(t94525, (equal(get(show4_49711, NM(673), SITE(60794)), TX(3334)) ? made(SHAPE(1187), {({ const Value t94528[] = {n3_49708}; call(homeOf2_49712, undefined, t94528, uint32_t(1)); })}) : Value(0.0))); Value{t94525}; })});
}
}
}
Value e_49714 = get(s2_49707, NM(2239), SITE(60795));
if (truthy(({ const Value t94533 = ({ const bool t94529 = equal(a2_49706, TX(3354)); !t94529 ? Value(t94529) : e_49714; }); !truthy(t94533) ? t94533 : ({ Value t94531; t94531 = ({ const Value t94532 = get(n3_49708, NM(2206), SITE(60796)); if (t94532.none()) goto L94530; get(t94532, NM(2250), SITE(60797)); }); L94530: t94531; }); }))) {
{
Value l_49719 = ({ const Value t94534 = get(get(n3_49708, NM(2206), SITE(60798)), NM(2088), SITE(60799)); ({ const Value t94535[] = {Value((-1.0))}; invoke(t94534, NM(81), SITE(60800), t94535, uint32_t(1)); }); }); Value car3_49720 = (equal(get(e_49714, NM(2236), SITE(60805)), TX(3613)) ? get(s2_49707, NM(2087), SITE(60801)) : ({ const Value t94538 = ({ const Value t94536 = get(s2_49707, NM(1508), SITE(60802)); ({ const Value t94537[] = {Value(function(w6750, "", 1, {e_49714}, 2))}; invoke(t94536, NM(208), SITE(60803), t94537, uint32_t(1)); }); }); truthy(t94538) ? t94538 : element(get(s2_49707, NM(1508), SITE(60804)), 0.0); })); Value q2_49721 = ({ const Value t94542 = car3_49720; !truthy(t94542) ? t94542 : ({ Obj* t94539 = object(5); copyInto(t94539, w_49713); t94539->put(NM(495), get(car3_49720, NM(495), SITE(60806))); t94539->put(NM(1223), ((looseEqual(get(car3_49720, NM(1223), SITE(60807)), null) && equal(get(e_49714, NM(2236), SITE(60808)), TX(3613))) ? Value(0.0) : ({ const Value t94540[] = {car3_49720}; call(coat3_49709, undefined, t94540, uint32_t(1)); }))); t94539->put(NM(678), get(s2_49707, NM(678), SITE(60809))); t94539->put(NM(488), ({ const Value t94541[] = {e_49714}; call(G.hourOf2_6373, undefined, t94541, uint32_t(1)); })); Value{t94539}; }); });
if (truthy(({ const bool t94545 = ((!truthy(q2_49721) || !truthy(l_49719)) || !less(get(l_49719, NM(2089), SITE(60810)), Value(0.0), 1)); t94545 ? Value(t94545) : ({ const Value t94543 = listed({TX(3552), TX(3553), TX(767)}); ({ const Value t94544[] = {get(e_49714, NM(83), SITE(60811))}; invoke(t94543, NM(443), SITE(60812), t94544, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_49714, NM(83), SITE(60813)), TX(3550))) {
{
Value m3_49724 = ({ Value t94546 = get(n3_49708, NM(1215), SITE(60814)); element(t94546, glue({get(car3_49720, NM(495), SITE(60815)), TX(2883), get(e_49714, NM(1450), SITE(60816))})); });
return (truthy(m3_49724) ? made(SHAPE(1094), {TX(3305), ({ Obj* t94547 = object(5); copyInto(t94547, q2_49721); t94547->put(NM(83), TX(3550)); t94547->put(NM(2089), get(m3_49724, NM(2089), SITE(60817))); t94547->put(NM(1305), get(e_49714, NM(986), SITE(60818))); t94547->put(NM(2496), Value(equal(get(e_49714, NM(1450), SITE(60819)), Value(4.0)))); Value{t94547}; })}) : null);
}
}
Value key7_49722 = ({ const Value t94549 = ({ const Value t94548 = get(e_49714, NM(2294), SITE(60820)); truthy(t94548) ? t94548 : get(e_49714, NM(2327), SITE(60821)); }); truthy(t94549) ? t94549 : (truthy(get(e_49714, NM(1571), SITE(60823))) ? TX(2646) : get(e_49714, NM(83), SITE(60822))); });
if (truthy(({ Value t94551; t94551 = ({ const Value t94552 = get(get(n3_49708, NM(2206), SITE(60824)), NM(2194), SITE(60825)); if (t94552.none()) goto L94550; get(t94552, NM(203), SITE(60826)); }); L94550: t94551; }))) {
return null;
}
if (truthy(({ const bool t94557 = !truthy(({ const Value t94555 = ({ const Value t94553 = global(NM(50), SITE(60827)); ({ const Value t94554[] = {get(s2_49707, NM(2279), SITE(60828))}; invoke(t94553, NM(1411), SITE(60829), t94554, uint32_t(1)); }); }); ({ const Value t94556[] = {global(NM(332), SITE(60830))}; invoke(t94555, NM(73), SITE(60831), t94556, uint32_t(1)); }); })); t94557 ? Value(t94557) : get(get(s2_49707, NM(2142), SITE(60832)), NM(2373), SITE(60833)); }))) {
return made(SHAPE(1094), {TX(3305), ({ Obj* t94558 = object(4); copyInto(t94558, q2_49721); t94558->put(NM(83), TX(4895)); t94558->put(NM(1764), Value((truthy(get(get(s2_49707, NM(2142), SITE(60834)), NM(2373), SITE(60835))) ? 1.0 : 0.0))); t94558->put(NM(2089), ({ const Value t94559 = get(l_49719, NM(2089), SITE(60836)); ({ const Value t94560[] = {Value(3.0)}; invoke(t94559, NM(437), SITE(60837), t94560, uint32_t(1)); }); })); Value{t94558}; })});
}
if (truthy(({ const Value t94561 = get(e_49714, NM(2294), SITE(60838)); !truthy(t94561) ? t94561 : Value(!truthy(element(get(s2_49707, NM(2279), SITE(60839)), key7_49722))); }))) {
return made(SHAPE(1094), {TX(3305), ({ Obj* t94562 = object(4); copyInto(t94562, q2_49721); t94562->put(NM(83), TX(4835)); t94562->put(NM(2294), ({ Value t94564; t94564 = ({ const Value t94565 = element(classes_49710, get(e_49714, NM(2294), SITE(60840))); if (t94565.none()) goto L94563; get(t94565, NM(91), SITE(60841)); }); L94563: t94564; })); t94562->put(NM(2089), ({ const Value t94566 = get(l_49719, NM(2089), SITE(60842)); ({ const Value t94567[] = {Value(3.0)}; invoke(t94566, NM(437), SITE(60843), t94567, uint32_t(1)); }); })); Value{t94562}; })});
}
}
}
if (truthy(({ const Value t94572 = ({ Value t94569; t94569 = ({ const Value t94571 = ({ const Value t94570 = get(n3_49708, NM(159), SITE(60844)); if (t94570.none()) goto L94568; get(t94570, NM(107), SITE(60845)); }); if (t94571.none()) goto L94568; lengthOf(t94571, SITE(60846)); }); L94568: t94569; }); !truthy(t94572) ? t94572 : Value(!truthy(get(s2_49707, NM(159), SITE(60847)))); }))) {
{
Value k_49725 = ({ const Value t94573 = get(get(n3_49708, NM(159), SITE(60848)), NM(107), SITE(60849)); ({ const Value t94574[] = {Value((-1.0))}; invoke(t94573, NM(81), SITE(60850), t94574, uint32_t(1)); }); }); Value p_49726 = get(n3_49708, NM(159), SITE(60851)); Value c2_49727 = element(({ const Value t94575 = get(n3_49708, NM(1508), SITE(60852)); ({ const Value t94576[] = {Value(function(w6751, "", 1, {}, 2))}; invoke(t94575, NM(70), SITE(60853), t94576, uint32_t(1)); }); }), 0.0);
if (truthy(c2_49727)) {
return made(SHAPE(1094), {TX(4922), ({ Obj* t94577 = object(7); copyInto(t94577, w_49713); t94577->put(NM(495), get(c2_49727, NM(495), SITE(60854))); t94577->put(NM(1223), ({ const Value t94578[] = {c2_49727}; call(coat3_49709, undefined, t94578, uint32_t(1)); })); t94577->put(NM(2294), get(element(classes_49710, k_49725), NM(91), SITE(60855))); t94577->put(NM(986), element(get(element(classes_49710, k_49725), NM(91), SITE(60856)), 0.0)); t94577->put(NM(678), get(p_49726, NM(678), SITE(60857))); t94577->put(NM(126), lengthOf(get(n3_49708, NM(2278), SITE(60858)), SITE(60859))); Value{t94577}; })});
}
}
}
return null;
}
// near15 188809
Value f6769(Value q2_49848, double h4_49849, Value p2_49843, Value c2_49840, Value f3_49833, Value d_49836) { Globals& G = *now_; if (missing(h4_49849)) h4_49849 = 1.0; 
(void)({ const Value t94914[] = {p2_49843, q2_49848, c2_49840, Value(0.115)}; call(G.sleeve_6560, undefined, t94914, uint32_t(4)); });
const Value t94915 = listOf(listed({element(q2_49848, 1.0), element(q2_49848, 2.0)})); Value m3_49850 = element(t94915, 0.0); Value n3_49851 = element(t94915, 1.0);
(void)({ const Value t94916[] = {p2_49843, Value((num(element(m3_49850, 0.0)) - 0.02)), add(element(m3_49850, 1.0), Value(0.05)), add(element(m3_49850, 0.0), Value(0.02)), add(element(m3_49850, 1.0), Value(0.02)), add(element(m3_49850, 0.0), Value(0.05)), add(element(m3_49850, 1.0), Value(0.045)), TX(4999), Value(0.005)}; call(G.curve7_6561, undefined, t94916, uint32_t(9)); });
if (truthy(get(f3_49833, NM(895), SITE(61135)))) {
(void)({ const Value t94917 = p2_49843; ({ const Value t94918[] = {Value((num(element(element(q2_49848, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_49848, 0.0), 1.0)) - 0.105)), Value(function(w6770, "", 1, {f3_49833}, 2)), Value(0.0), d_49836, Value(1.0)}; invoke(t94917, NM(664), SITE(61136), t94918, uint32_t(6)); }); });
}
return (truthy(h4_49849) ? n3_49851 : Value(0.0));
}
// function 188828
Value w6772(const Call& c) { (void)c;   const Value f3_49833 = c.fn->held_()[0]; const Value o_49832 = c.fn->held_()[1]; const Value old3_49837 = c.fn->held_()[2]; const double sway2_49842 = num(c.fn->held_()[3]);  Value p3_49854 = c[0]; 
return ({ const Value t94930 = p3_49854; ({ const Value t94931[] = {Value(0.0), Value(0.0), Value(function(w6773, "", 1, {f3_49833, o_49832}, 2)), Value((({ double t94933 = (-num(({ const Value t94932 = get(o_49832, NM(849), SITE(61150)); truthy(t94932) ? t94932 : Value(0.0); }))); (t94933 - (0.05 * num(old3_49837))); }) + sway2_49842)), Value(0.245), Value(0.245)}; invoke(t94930, NM(664), SITE(61151), t94931, uint32_t(6)); }); });
}
// function 191491
Value w6799(const Call& c) { (void)c;   const Value out10_49931 = c.fn->held_()[0];  Value o_49944 = c[0]; 
return Value((!f6796(o_49944) && !truthy(({ const Value t95111 = out10_49931; ({ const Value t95112[] = {Value(function(w6800, "", 1, {o_49944}, 2))}; invoke(t95111, NM(73), SITE(61242), t95112, uint32_t(1)); }); }))));
}
// function 194086
Value w6844(const Call& c) { (void)c;   Box* id_50089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50087 = c.fn->held_()[1]; const Value key7_50088 = c.fn->held_()[2]; Box* box11_50090 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_50091 = c.fn->held_()[4];  Value e_50102 = c[0]; 
if (({ Value t95711 = get(e_50102, NM(2563), SITE(61928)); equal(t95711, id_50089->v); })) {
(void)f6842(e_50102, el2_50087, key7_50088, box11_50090, set8_50091);
}
return undefined;
}
// under 31
Value w6940(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// fix 150
Value w6957(const Call& c) { (void)c;     Value v_50401 = c[0]; Value d_50402 = c[1]; 
Value s2_50403 = ({ const Value t97619 = v_50401; ({ const Value t97620[] = {d_50402}; invoke(t97619, NM(437), SITE(64030), t97620, uint32_t(1)); }); });
return (truthy(({ const Value t97623 = regex(TX(5374), ""); ({ const Value t97624[] = {s2_50403}; invoke(t97623, NM(72), SITE(64032), t97624, uint32_t(1)); }); })) ? ({ const Value t97621 = s2_50403; ({ const Value t97622[] = {Value(1.0)}; invoke(t97621, NM(74), SITE(64031), t97622, uint32_t(1)); }); }) : s2_50403);
}
// clear 487
Value w6984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97977 = Value(object()); set(self, NM(302), t97977, SITE(64416)); t97977; });
return undefined;
}
// function 599
Value w7005(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50555 = c.fn->held_()[0]; const Value cw_50553 = c.fn->held_()[1]; const double pad3_50556 = num(c.fn->held_()[2]); const Value row9_50554 = c.fn->held_()[3]; const double base11_50561 = num(c.fn->held_()[4]); const Value small11_50559 = c.fn->held_()[5]; const double foot8_50560 = num(c.fn->held_()[6]);  Value b_50562 = c[0]; 
for (Walk t98156(out10_50555); t98156.next();) { Value i_50563 = t98156.now();
{
double px3_50564 = ((num(get(i_50563, NM(178), SITE(64567))) * num(cw_50553)) + pad3_50556); double W9_50565 = (num(cw_50553) - (pad3_50556 * 2.0)); Value y_50566 = get(i_50563, NM(8), SITE(64568));
if (truthy(get(i_50563, NM(126), SITE(64569)))) {
{
(void)({ const Value t98157[] = {b_50562, get(i_50563, NM(126), SITE(64570)), Value(px3_50564), Value((num(add(y_50566, Value((num(row9_50554) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64571)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98157, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98158[] = {b_50562, element(get(i_50563, NM(186), SITE(64572)), 1.0), Value(px3_50564), Value((num(add(y_50566, row9_50554)) - base11_50561)), small11_50559, get(G.C_30, NM(215), SITE(64573))}; call(G.label_60, undefined, t98158, uint32_t(6)); });
(void)({ const Value t98160 = ({ const Value t98159[] = {Value(Jmin(11.0, num(small11_50559))), Value(500.0)}; call(G.F_31, undefined, t98159, uint32_t(2)); }); set(b_50562, NM(26), t98160, SITE(64574)); t98160; });
(void)({ const Value t98161 = get(G.C_30, NM(215), SITE(64575)); set(b_50562, NM(27), t98161, SITE(64576)); t98161; });
(void)({ const Value t98162 = TX(9); set(b_50562, NM(31), t98162, SITE(64577)); t98162; });
(void)({ const Value t98163 = b_50562; ({ const Value t98164[] = {element(get(i_50563, NM(186), SITE(64578)), 2.0), Value((px3_50564 + W9_50565)), Value((num(add(y_50566, row9_50554)) - base11_50561))}; invoke(t98163, NM(33), SITE(64579), t98164, uint32_t(3)); }); });
(void)({ const Value t98165 = TX(13); set(b_50562, NM(31), t98165, SITE(64580)); t98165; });
(void)({ const Value t98166 = get(G.C_30, NM(49), SITE(64581)); set(b_50562, NM(27), t98166, SITE(64582)); t98166; });
(void)({ const Value t98167 = b_50562; ({ const Value t98168[] = {Value(px3_50564), Value((num(add(y_50566, row9_50554)) - foot8_50560)), Value(W9_50565), Value(2.0)}; invoke(t98167, NM(46), SITE(64583), t98168, uint32_t(4)); }); });
{ double k_50567 = 0.0;
for (; (k_50567 <= 10.0); (k_50567 = (k_50567 + 1.0))) {
{
(void)({ const Value t98170 = (truthy(Jmod(k_50567, 5.0)) ? TX(5436) : TX(2924)); set(b_50562, NM(27), t98170, SITE(64584)); t98170; });
(void)({ const Value t98171 = b_50562; ({ const Value t98172[] = {Value((px3_50564 + (((W9_50565 - 1.0) * k_50567) / 10.0))), Value(((num(add(y_50566, row9_50554)) - foot8_50560) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50567, 5.0)) ? 1.0 : 2.0))}; invoke(t98171, NM(46), SITE(64585), t98172, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// block 716
Value w7015(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98215 = get(get(global(NM(5), SITE(64652)), NM(6), SITE(64653)), NM(18), SITE(64654)); ({ const Value t98216[] = {TX(5115)}; invoke(t98215, NM(2081), SITE(64655), t98216, uint32_t(1)); }); })) ? ({ const Value t98209[] = {Value((num(global(NM(9), SITE(64644))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98209, uint32_t(3)); }) : Value(({ Value t98214 = (truthy(get(G.EYE_113, NM(680), SITE(64647))) ? ({ const Value t98210[] = {Value((num(global(NM(9), SITE(64645))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98210, uint32_t(3)); }) : ({ const Value t98211[] = {Value((num(global(NM(9), SITE(64646))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98211, uint32_t(3)); })); (num(t98214) - (truthy(({ const Value t98212 = get(get(global(NM(5), SITE(64648)), NM(6), SITE(64649)), NM(18), SITE(64650)); ({ const Value t98213[] = {TX(5117)}; invoke(t98212, NM(2081), SITE(64651), t98213, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// seen 985
Value w7074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_50791 = c[0]; Value cab3_50792 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(680), SITE(64981))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(64975)) : (truthy(cab3_50792) ? get(self, NM(2697), SITE(64976)) : (less(n3_50791, lengthOf(get(self, NM(293), SITE(64979)), SITE(64980)), 0) ? get(self, NM(186), SITE(64977)) : get(self, NM(293), SITE(64978)))));
}
// back 1721
Value w7173(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51185 = c.fn->held_()[0];  Value p_51351 = c[0]; Value S44_51352 = c[1]; 
(void)({ const Value t99778 = p_51351; ({ const Value t99779[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5590), TX(5591), Value(1.3)}; invoke(t99778, NM(581), SITE(65943), t99779, uint32_t(5)); }); });
(void)({ const Value t99780 = p_51351; ({ const Value t99781[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5592)}; invoke(t99780, NM(2741), SITE(65944), t99781, uint32_t(5)); }); });
(void)({ const Value t99782 = p_51351; ({ const Value t99783[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5547)}; invoke(t99782, NM(349), SITE(65945), t99783, uint32_t(4)); }); });
(void)({ const Value t99784 = p_51351; ({ const Value t99785[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t99786 = p_51351; ({ const Value t99787[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t99786, NM(312), SITE(65946), t99787, uint32_t(3)); }); })}; invoke(t99784, NM(48), SITE(65947), t99785, uint32_t(5)); }); });
(void)({ const Value t99788 = p_51351; ({ const Value t99789[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5593), TX(5594)}; invoke(t99788, NM(914), SITE(65948), t99789, uint32_t(5)); }); });
(void)({ const Value t99790 = p_51351; ({ const Value t99791[] = {S44_51352, Value(88.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5595), TX(5595), TX(5596)}), TX(5597)})}; invoke(t99790, NM(2732), SITE(65949), t99791, uint32_t(3)); }); });
(void)({ const Value t99792 = p_51351; ({ const Value t99793[] = {S44_51352, Value(63.0), Value(14.5), TX(5595), made(SHAPE(1296), {ITAL_51185, TX(5527)})}; invoke(t99792, NM(2733), SITE(65950), t99793, uint32_t(5)); }); });
(void)({ const Value t99794 = p_51351; ({ const Value t99795[] = {add(TX(5598), get(S44_51352, NM(2734), SITE(65951))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5599)}; invoke(t99794, NM(440), SITE(65952), t99795, uint32_t(5)); }); });
(void)({ const Value t99796 = p_51351; ({ const Value t99797[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5600), TX(5601)}; invoke(t99796, NM(154), SITE(65953), t99797, uint32_t(7)); }); });
Value names6_51353 = listed({TX(5602), TX(5603), TX(5604), TX(5605), TX(5606)});
(void)({ const Value t99798 = get(self, NM(542), SITE(65954)); ({ const Value t99799[] = {Value(function(w7174, "", 2, {p_51351, names6_51353}, 2))}; invoke(t99798, NM(21), SITE(65955), t99799, uint32_t(1)); }); });
{ double i_51357 = 0.0;
for (; (i_51357 < 3.0); (i_51357 = (i_51357 + 1.0))) {
{
(void)({ const Value t99801 = p_51351; ({ const Value t99802[] = {Value((84.0 + (i_51357 * 17.0))), Value(84.0), Value(4.6), ({ const Value t99803 = p_51351; ({ const Value t99804[] = {Value((84.0 + (i_51357 * 17.0))), Value(84.0), Value(5.0)}; invoke(t99803, NM(1847), SITE(65956), t99804, uint32_t(3)); }); })}; invoke(t99801, NM(349), SITE(65957), t99802, uint32_t(4)); }); });
(void)({ const Value t99805 = p_51351; ({ const Value t99806[] = {TX(415), Value(2.4), Value((84.0 + (i_51357 * 17.0))), Value(84.0), Value((84.0 + (i_51357 * 17.0))), Value(77.0)}; invoke(t99805, NM(49), SITE(65958), t99806, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 1934
Value w7189(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51182 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4]; const Value figured_51198 = c.fn->held_()[5]; const Value LEAN0_51188 = c.fn->held_()[6];  Value p_51441 = c[0]; Value S44_51442 = c[1]; Value D11_51443 = c[2]; 
Value W9_51444 = TX(5691); Value dim15_51445 = TX(5692);
(void)({ const Value t100105 = p_51441; ({ const Value t100106[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5693), TX(5694), Value(1.4)}; invoke(t100105, NM(581), SITE(66128), t100106, uint32_t(5)); }); });
(void)({ const Value t100107 = p_51441; ({ const Value t100108[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5695), TX(5696)}; invoke(t100107, NM(476), SITE(66129), t100108, uint32_t(7)); }); });
for (Walk t100109(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100109.next();) { const Value t100110 = listOf(t100109.now()); Value x_51447 = element(t100110, 0.0); Value r4_51448 = element(t100110, 1.0);
{
(void)({ const Value t100111 = p_51441; ({ const Value t100112[] = {x_51447, Value((-38.0)), r4_51448, TX(5697)}; invoke(t100111, NM(349), SITE(66130), t100112, uint32_t(4)); }); });
(void)({ const Value t100113 = p_51441; ({ const Value t100114[] = {x_51447, Value((-38.0)), Value((num(r4_51448) - 1.4)), TX(5698), TX(5699)}; invoke(t100113, NM(914), SITE(66131), t100114, uint32_t(5)); }); });
}
}
(void)({ const Value t100115 = p_51441; ({ const Value t100116[] = {S44_51442, Value(51.0), made(SHAPE(1295), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51444, W9_51444, W9_51444}), TX(5700)})}; invoke(t100115, NM(2732), SITE(66132), t100116, uint32_t(3)); }); });
(void)({ const Value t100117 = p_51441; ({ const Value t100118[] = {S44_51442, get(S44_51442, NM(24), SITE(66133)), get(S44_51442, NM(130), SITE(66134)), Value(49.0), Value(4.6), TX(5701)}; invoke(t100117, NM(1112), SITE(66135), t100118, uint32_t(6)); }); });
(void)({ const Value t100119 = p_51441; ({ const Value t100120[] = {S44_51442, Value(35.0), Value(12.0), W9_51444, made(SHAPE(1311), {SANS3_51182})}; invoke(t100119, NM(2733), SITE(66136), t100120, uint32_t(5)); }); });
(void)({ const Value t100121 = p_51441; ({ const Value t100122[] = {add(TX(5530), get(S44_51442, NM(2734), SITE(66137))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51445, made(SHAPE(1309), {Value(5.4), Value(26.0)})}; invoke(t100121, NM(440), SITE(66138), t100122, uint32_t(6)); }); });
(void)({ Value t100123 = f7148(D11_51443, TOP17_51190, bodyOf3_51180); f7159(p_51441, (-11.0), (-38.0), 54.0, t100123, made(SHAPE(1307), {Value(20.0), W9_51444, Value((-124.0)), Value(124.0)}), figured_51198, LEAN0_51188, U2_51179); });
(void)({ const Value t100124 = p_51441; ({ const Value t100125[] = {get(U2_51179, NM(126), SITE(66139)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51445}; invoke(t100124, NM(440), SITE(66140), t100125, uint32_t(5)); }); });

(void)f7190((-90.0), TX(5490), 4.0, clk2_51168, p_51441, W9_51444, dim15_51445);
(void)f7190(0.0, TX(5487), 0.0, clk2_51168, p_51441, W9_51444, dim15_51445);
(void)f7190(90.0, TX(4145), 4.0, clk2_51168, p_51441, W9_51444, dim15_51445);
(void)({ const Value t100126 = p_51441; ({ const Value t100127[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5593), TX(4416), Value(1.3)}; invoke(t100126, NM(476), SITE(66141), t100127, uint32_t(8)); }); });
for (Walk t100128(get(self, NM(1195), SITE(66142))); t100128.next();) { const Value t100129 = listOf(t100128.now()); Value x_51457 = element(t100129, 0.0); Value n3_51458 = element(t100129, 1.0);
{
(void)({ const Value t100130 = p_51441; ({ const Value t100131[] = {x_51457, Value(65.0), Value(29.0), TX(5513)}; invoke(t100130, NM(349), SITE(66143), t100131, uint32_t(4)); }); });
(void)({ const Value t100132 = p_51441; ({ const Value t100133[] = {x_51457, Value(65.0), Value(28.0), Value(1.6), TX(5702)}; invoke(t100132, NM(48), SITE(66144), t100133, uint32_t(5)); }); });
(void)({ const Value t100134 = p_51441; ({ const Value t100135[] = {x_51457, Value(65.0), Value(26.0), Value((truthy(x_51457) ? (-120.0) : 0.0)), Value((truthy(x_51457) ? 120.0 : 360.0)), made(SHAPE(1297), {Value((truthy(x_51457) ? 6.0 : 12.0)), n3_51458, TX(5703), Value(1.2), W9_51444, Value(6.8), Value(0.5), (less(x_51457, Value(0.0), 0) ? TX(5700) : null)})}; invoke(t100134, NM(461), SITE(66145), t100135, uint32_t(6)); }); });
}
}
for (Walk t100136(listed({Value((-132.0)), Value(132.0)})); t100136.next();) { Value x_51459 = t100136.now();
(void)({ const Value t100137 = p_51441; ({ const Value t100138[] = {Value((num(x_51459) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5593), TX(5682), Value(1.0)}; invoke(t100137, NM(476), SITE(66146), t100138, uint32_t(8)); }); });
}
return undefined;
}
// function 3046
Value w7275(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52084 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_52089 = c.fn->held_()[3]; const Value hub2_52090 = c.fn->held_()[4];  Value f3_52091 = c[0]; Value i_52092 = c[1]; 
const Value t101787 = listOf(element(get(self, NM(1253), SITE(67113)), i_52092)); Value X_52093 = element(t101787, 0.0); Value y_52094 = element(t101787, 1.0); Value r4_52095 = element(t101787, 5.0); double q2_52096 = (num(r4_52095) / 26.0);
(void)({ const Value t101788 = p_52084; ({ const Value t101789[] = {X_52093, y_52094, ({ const Value t101790[] = {Value(((-120.0) + (240.0 * num(({ const Value t101791[] = {f3_52091, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t101791, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101790, uint32_t(1)); }), TX(5533), Value((22.0 * q2_52096)), Value(1.8), N8_52089, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101788, NM(1512), SITE(67114), t101789, uint32_t(9)); }); });
(void)({ const Value t101792 = p_52084; ({ const Value t101793[] = {X_52093, y_52094, Value((5.0 * q2_52096)), hub2_52090}; invoke(t101792, NM(349), SITE(67115), t101793, uint32_t(4)); }); });
(void)({ const Value t101794 = p_52084; ({ const Value t101795[] = {X_52093, y_52094, Value((5.0 * q2_52096)), Value(0.7), TX(6014)}; invoke(t101794, NM(48), SITE(67116), t101795, uint32_t(5)); }); });
return undefined;
}
// function 4512
Value w7365(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52663 = c.fn->held_()[1]; const Value py2_52664 = c.fn->held_()[2]; const Value h4_52665 = c.fn->held_()[3]; const Value on14_52666 = c.fn->held_()[4]; const Value o_52668 = c.fn->held_()[5];   
return ({ const Value t103077 = self; ({ const Value t103078[] = {s2_52662->v, px3_52663, py2_52664, h4_52665, on14_52666, null, ({ Obj* t103079 = object(2); copyInto(t103079, o_52668); t103079->put(NM(2752), Value(1.0)); Value{t103079}; })}; invoke(t103077, NM(2738), SITE(67879), t103078, uint32_t(7)); }); });
}
// live 5123
Value w7446(const Call& c) { Globals& G = *now_; (void)c;     Value p_53106 = c[0]; Value S44_53107 = c[1]; Value D11_53108 = c[2]; Value v_53109 = c[3]; 
(void)({ const Value t103870 = p_53106; ({ const Value t103871[] = {Value(0.0), Value((-20.0)), ({ const Value t103872 = p_53106; ({ const Value t103873[] = {S44_53107, get(v_53109, NM(0), SITE(68413))}; invoke(t103872, NM(1502), SITE(68414), t103873, uint32_t(2)); }); }), TX(5533), Value(63.0), Value(6.0), TX(6192), Value(14.0)}; invoke(t103870, NM(1512), SITE(68415), t103871, uint32_t(8)); }); });
(void)({ const Value t103874 = p_53106; ({ const Value t103875[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(676)}; invoke(t103874, NM(349), SITE(68416), t103875, uint32_t(4)); }); });
(void)({ const Value t103876 = p_53106; ({ const Value t103877[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4017)}; invoke(t103876, NM(48), SITE(68417), t103877, uint32_t(5)); }); });
(void)({ const Value t103878 = p_53106; ({ const Value t103879[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6193), get(v_53109, NM(224), SITE(68418)), TX(5854)}; invoke(t103878, NM(133), SITE(68419), t103879, uint32_t(6)); }); });
(void)({ const Value t103880 = p_53106; ({ const Value t103881[] = {get(v_53109, NM(38), SITE(68420)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t103882 = v_53109; ({ const Value t103883[] = {TX(6194), TX(6195)}; invoke(t103882, NM(190), SITE(68421), t103883, uint32_t(2)); }); }), ({ Obj* t103884 = object(2); copyInto(t103884, G.BOLD_170); t103884->put(NM(1960), Value(22.0)); Value{t103884}; })}; invoke(t103880, NM(2731), SITE(68422), t103881, uint32_t(6)); }); });
(void)({ const Value t103885 = p_53106; ({ const Value t103886[] = {get(v_53109, NM(1110), SITE(68423)), Value(15.5), Value(69.5), Value(12.5), TX(6194), ({ Obj* t103887 = object(2); copyInto(t103887, G.SANS_166); t103887->put(NM(1960), Value(34.0)); Value{t103887}; })}; invoke(t103885, NM(2731), SITE(68424), t103886, uint32_t(6)); }); });
(void)({ const Value t103888 = p_53106; ({ const Value t103889[] = {get(v_53109, NM(2739), SITE(68425)), Value(15.5), Value(83.0), Value(6.6), TX(6196), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t103888, NM(39), SITE(68426), t103889, uint32_t(6)); }); });
return undefined;
}
// cog 6989
Value w7618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53911 = c[0]; Value gear_53912 = c[1]; Value X_53913 = c[2]; Value y_53914 = c[3]; Value c2_53915 = c[4]; Value r4_53916 = c[5]; 
(void)({ const Value t106606 = TX(6685); set(x_53911, NM(27), t106606, SITE(70196)); t106606; });
(void)({ const Value t106607 = x_53911; invoke(t106607, NM(119), SITE(70197), nullptr, uint32_t(0)); });
(void)({ const Value t106608 = x_53911; ({ const Value t106609[] = {X_53913, y_53914, r4_53916, Value(0.0), Value(G.TAU2_135)}; invoke(t106608, NM(275), SITE(70198), t106609, uint32_t(5)); }); });
(void)({ const Value t106610 = x_53911; invoke(t106610, NM(204), SITE(70199), nullptr, uint32_t(0)); });
(void)({ Value t106612 = add(y_53914, Value(7.3)); f4(x_53911, gear_53912, X_53913, t106612, ({ const Value t106611[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t106611, uint32_t(2)); }), c2_53915, TX(11)); });
return undefined;
}
// function 7580
Value w7684(const Call& c) { (void)c;     Value c2_54309 = c[0]; 
return Value(equal(get(c2_54309, NM(152), SITE(71088)), TX(5461)));
}
// function 7580
Value w7685(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54310 = c[0]; 
return ({ Value t107419 = G.SAYS_222; element(t107419, get(c2_54310, NM(152), SITE(71089))); });
}
// H7 7711
Value f7696(double i_54355) { Globals& G = *now_; 
return ((i_54355 < 12.0) ? ({ const Value t107523[] = {Value(1.1), Value(3.2), Value((i_54355 / 12.0))}; call(G.mix2_189, undefined, t107523, uint32_t(3)); }) : Value(3.2));
}
// face7 8163
Value w7754(const Call& c) { (void)c;   const Value x_54547 = c.fn->held_()[0]; const Value X_54567 = c.fn->held_()[1]; const Value Y_54568 = c.fn->held_()[2]; const Value r4_54569 = c.fn->held_()[3]; const Value ink2_54556 = c.fn->held_()[4]; const Value F6_54572 = c.fn->held_()[5]; const Value tone3_54548 = c.fn->held_()[6]; const Value glow4_54549 = c.fn->held_()[7];  Value a2_54574 = c[0]; Value b_54575 = c[1]; 
Value g_54576 = ({ const Value t108011 = x_54547; ({ const Value t108012[] = {X_54567, Value((num(Y_54568) - (num(r4_54569) * 0.3))), Value((num(r4_54569) * 0.1)), X_54567, Y_54568, r4_54569}; invoke(t108011, NM(44), SITE(71670), t108012, uint32_t(6)); }); });
(void)({ const Value t108013 = g_54576; ({ const Value t108014[] = {Value(0.0), f7753(a2_54574, ({ Value t108016; t108016 = ({ const Value t108017 = F6_54572; if (t108017.none()) goto L108015; element(t108017, 0.0); }); L108015: t108016; }), undefined, tone3_54548, glow4_54549)}; invoke(t108013, NM(45), SITE(71671), t108014, uint32_t(2)); }); });
(void)({ const Value t108018 = g_54576; ({ const Value t108019[] = {Value(1.0), f7753(b_54575, ({ Value t108021; t108021 = ({ const Value t108022 = F6_54572; if (t108022.none()) goto L108020; element(t108022, 1.0); }); L108020: t108021; }), undefined, tone3_54548, glow4_54549)}; invoke(t108018, NM(45), SITE(71672), t108019, uint32_t(2)); }); });
return g_54576;
}
// function 8397
Value w7779(const Call& c) { (void)c;   const Value v_54748 = c.fn->held_()[0];  Value q2_54751 = c[0]; 
return Value(equal(element(q2_54751, 0.0), v_54748));
}
// learn 8849
Value w7838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_54932 = c[0]; 
Value f3_54933 = get(self, NM(177), SITE(72653));
(void)({ const Value t109035 = f3_54933; ({ const Value t109036[] = {d_54932}; invoke(t109035, NM(2), SITE(72654), t109036, uint32_t(1)); }); });
if (less(lengthOf(f3_54933, SITE(72655)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_54934 = ({ const Value t109038 = ({ const Value t109037 = f3_54933; invoke(t109037, NM(74), SITE(72656), nullptr, uint32_t(0)); }); ({ const Value t109039[] = {Value(function(w7839, "", 2, {}, 2))}; invoke(t109038, NM(78), SITE(72657), t109039, uint32_t(1)); }); });
if (({ Value t109040 = lengthOf(f3_54933, SITE(72658)); less(t109040, Value(G.N_249), 1); })) {
(void)({ const Value t109041 = f3_54933; invoke(t109041, NM(224), SITE(72659), nullptr, uint32_t(0)); });
}
return element(l_54934, 1.0);
}
// patch6 9001
Value f7860(Value cx_55017, Value cy_55018, double rx_55019, double ry_55020, Value c2_55021, double s2_55022, Value x_54994, double a2_55002) { Globals& G = *now_; 
(void)({ const Value t109257 = x_54994; invoke(t109257, NM(35), SITE(72828), nullptr, uint32_t(0)); });
(void)({ const Value t109258 = x_54994; ({ const Value t109259[] = {cx_55017, cy_55018}; invoke(t109258, NM(187), SITE(72829), t109259, uint32_t(2)); }); });
(void)({ const Value t109260 = x_54994; ({ const Value t109261[] = {Value(1.0), Value((ry_55020 / rx_55019))}; invoke(t109260, NM(188), SITE(72830), t109261, uint32_t(2)); }); });
Value w_55023 = ({ const Value t109262 = x_54994; ({ const Value t109263[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55019)}; invoke(t109262, NM(44), SITE(72831), t109263, uint32_t(6)); }); });
(void)({ const Value t109264 = w_55023; ({ const Value t109265[] = {Value(0.0), ({ const Value t109266[] = {c2_55021, Value((s2_55022 * a2_55002))}; call(G.rgb2_261, undefined, t109266, uint32_t(2)); })}; invoke(t109264, NM(45), SITE(72832), t109265, uint32_t(2)); }); });
(void)({ const Value t109267 = w_55023; ({ const Value t109268[] = {Value(0.45), ({ const Value t109269[] = {c2_55021, Value(((s2_55022 * a2_55002) * 0.62))}; call(G.rgb2_261, undefined, t109269, uint32_t(2)); })}; invoke(t109267, NM(45), SITE(72833), t109268, uint32_t(2)); }); });
(void)({ const Value t109270 = w_55023; ({ const Value t109271[] = {Value(1.0), ({ const Value t109272[] = {c2_55021, Value(0.0)}; call(G.rgb2_261, undefined, t109272, uint32_t(2)); })}; invoke(t109270, NM(45), SITE(72834), t109271, uint32_t(2)); }); });
(void)({ const Value t109273 = w_55023; set(x_54994, NM(27), t109273, SITE(72835)); t109273; });
(void)({ const Value t109274 = x_54994; ({ const Value t109275[] = {Value((-rx_55019)), Value((-rx_55019)), Value((rx_55019 * 2.0)), Value((rx_55019 * 2.0))}; invoke(t109274, NM(46), SITE(72836), t109275, uint32_t(4)); }); });
(void)({ const Value t109276 = x_54994; invoke(t109276, NM(40), SITE(72837), nullptr, uint32_t(0)); });
return undefined;
}
// inside 9083
Value w7872(const Call& c) { (void)c;     Value l_55068 = c[0]; Value x_55069 = c[1]; Value y_55070 = c[2]; 
bool q2_55071 = false;
{ double i_55072 = 0.0; double j_55073 = (num(lengthOf(l_55068, SITE(72843))) - 1.0);
for (; ({ double t109332 = i_55072; less(Value(t109332), lengthOf(l_55068, SITE(72844)), 0); }); (void)(j_55073 = ({ const double t109330 = i_55072; i_55072 = (t109330 + 1.0); t109330; }))) {
if ((({ bool t109333 = less(element(element(l_55068, i_55072), 1.0), y_55070, 1); !(t109333 == less(element(element(l_55068, j_55073), 1.0), y_55070, 1)); }) && less(x_55069, ({ double t109338 = ({ double t109337 = ({ double t109335 = ({ Value t109334 = element(element(l_55068, j_55073), 0.0); (num(t109334) - num(element(element(l_55068, i_55072), 0.0))); }); (t109335 * (num(y_55070) - num(element(element(l_55068, i_55072), 1.0)))); }); (t109337 / ({ Value t109336 = element(element(l_55068, j_55073), 1.0); (num(t109336) - num(element(element(l_55068, i_55072), 1.0))); })); }); add(Value(t109338), element(element(l_55068, i_55072), 0.0)); }), 0))) {
(void)(q2_55071 = !q2_55071);
}
} }
return Value(q2_55071);
}
// g 10933
Value f8015(Value v_55874, Value s2_55868) { 
return listed({add(element(v_55874, 0.0), Value(1.6)), Value((num(element(v_55874, 1.0)) - 2.0)), Value((num(s2_55868) * (std::fabs(num(element(v_55874, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// function 14772
Value w8334(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56736 = c.fn->held_()[0];   
return ({ const Value t114670 = P15_56736; ({ const Value t114671[] = {({ const Value t114672[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_444, undefined, t114672, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t114670, NM(129), SITE(74948), t114671, uint32_t(3)); }); });
}
// function 19776
Value w8568(const Call& c) { Globals& G = *now_; (void)c;   const double m3_57746 = num(c.fn->held_()[0]); const Value o_57745 = c.fn->held_()[1];  Value q2_57749 = c[0]; 
return ({ Obj* t121106 = object(5); copyInto(t121106, q2_57749); t121106->put(NM(302), Value(m3_57746)); t121106->put(NM(295), (truthy(({ const Value t121111 = get(o_57745, NM(273), SITE(77277)); !truthy(t121111) ? t121111 : ({ const Value t121110[] = {q2_57749}; call(G.HALF2_644, undefined, t121110, uint32_t(1)); }); })) ? f191(({ const Value t121108 = ({ const Value t121107[] = {q2_57749}; call(G.HALF2_644, undefined, t121107, uint32_t(1)); }); ({ const Value t121109[] = {Value(function(w8569, "", 1, {}, 2))}; invoke(t121108, NM(16), SITE(77276), t121109, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_57746)) : null)); t121106->put(NM(124), ({ Value t121112 = get(q2_57749, NM(268), SITE(77278)); f191(t121112, 1.0, 0.0, 0.0, get(q2_57749, NM(269), SITE(77279)), Value(m3_57746)); })); t121106->put(NM(66), (truthy(({ const Value t121118 = ({ const bool t121117 = equal(get(q2_57749, NM(267), SITE(77285)), TX(201)); t121117 ? Value(t121117) : get(q2_57749, NM(272), SITE(77286)); }); truthy(t121118) ? t121118 : Value(equal(get(q2_57749, NM(267), SITE(77287)), TX(205))); })) ? null : ({ Value t121115 = ({ const Value t121113 = get(q2_57749, NM(268), SITE(77280)); ({ const Value t121114[] = {Value(function(w8570, "", 3, {}, 2))}; invoke(t121113, NM(16), SITE(77281), t121114, uint32_t(1)); }); }); double t121116 = (truthy(get(q2_57749, NM(191), SITE(77283))) ? 0.0 : ((-num(element(element(get(q2_57749, NM(268), SITE(77282)), 1.0), 3.0))) * 0.3)); f191(t121115, 0.4, t121116, (num(element(element(get(q2_57749, NM(268), SITE(77284)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_57746)); }))); Value{t121106}; });
}
// function 19792
Value w8574(const Call& c) { (void)c;     Value q2_57765 = c[0]; 
return get(q2_57765, NM(124), SITE(77296));
}
// f3 20035
Value f8604(double g_57835, Value l_57831) { Globals& G = *now_; 
return ({ const Value t121253[] = {({ const Value t121255 = ({ const Value t121254[] = {call(l_57831, undefined, nullptr, uint32_t(0)), Value(g_57835)}; call(G.grown_658, undefined, t121254, uint32_t(2)); }); ({ const Value t121256[] = {Value(function(w8605, "", 1, {}, 2))}; invoke(t121255, NM(16), SITE(77365), t121256, uint32_t(1)); }); })}; call(G.over_645, undefined, t121253, uint32_t(1)); });
}
// function 24005
Value w8660(const Call& c) { (void)c;   const Value y_58006 = c.fn->held_()[0]; const Value t_58003 = c.fn->held_()[1];  Value v_58009 = c[0]; Value n3_58010 = c[1]; 
return ({ const Value t121638 = ({ const Value t121636 = Value(Jround(num(add(v_58009, Value(((num(element(y_58006, n3_58010)) - num(v_58009)) * num(t_58003))))))); ({ const Value t121637[] = {Value(16.0)}; invoke(t121636, NM(1193), SITE(77586), t121637, uint32_t(1)); }); }); ({ const Value t121639[] = {Value(2.0), TX(10)}; invoke(t121638, NM(1194), SITE(77587), t121639, uint32_t(2)); }); });
}
// function 24048
Value w8685(const Call& c) { (void)c;     Value z_58064 = c[0]; 
return ({ const Value t121784 = z_58064; ({ const Value t121785[] = {Value(2.0)}; invoke(t121784, NM(437), SITE(77659), t121785, uint32_t(1)); }); });
}
// draw 25736
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58256 = c[0]; 
Value c2_58257 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58258 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122476[] = {P15_58256, Value(3.6)}; call(G.stalks_751, undefined, t122476, uint32_t(2)); });
for (Walk t122477(listed({Value((-1.0)), Value(1.0)})); t122477.next();) { Value k_58259 = t122477.now();
{
(void)({ const Value t122478[] = {P15_58256, listed({listed({Value((num(k_58259) * 5.0)), Value(0.2)}), listed({Value((num(k_58259) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58257}; call(G.spoke2_749, undefined, t122478, uint32_t(5)); });
(void)({ const Value t122479 = P15_58256; ({ const Value t122480[] = {({ const Value t122481[] = {glue({Value((num(k_58259) * 8.4)), TX(8274), Value((num(k_58259) * 13.6)), TX(8275), Value((num(k_58259) * 13.4)), TX(8276), Value((num(k_58259) * 9.2)), TX(8277)})}; call(G.shut_739, undefined, t122481, uint32_t(1)); }), e_58258}; invoke(t122479, NM(116), SITE(77877), t122480, uint32_t(2)); }); });
}
}
(void)({ const Value t122482[] = {P15_58256, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58257}; call(G.spoke2_749, undefined, t122482, uint32_t(5)); });
(void)({ const Value t122483 = P15_58256; ({ const Value t122484[] = {({ const Value t122485[] = {TX(8278)}; call(G.shut_739, undefined, t122485, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122483, NM(116), SITE(77878), t122484, uint32_t(3)); }); });
(void)({ const Value t122486[] = {P15_58256, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122486, uint32_t(4)); });
(void)({ const Value t122487 = P15_58256; ({ const Value t122488[] = {TX(8279), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122487, NM(117), SITE(77879), t122488, uint32_t(4)); }); });
(void)({ const Value t122489 = P15_58256; ({ const Value t122490[] = {({ const Value t122491[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122491, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122489, NM(116), SITE(77880), t122490, uint32_t(2)); }); });
(void)({ const Value t122492 = P15_58256; ({ const Value t122493[] = {({ const Value t122494[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122494, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122492, NM(127), SITE(77881), t122493, uint32_t(4)); }); });
(void)({ const Value t122495 = P15_58256; ({ const Value t122496[] = {({ const Value t122497[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122497, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122495, NM(117), SITE(77882), t122496, uint32_t(4)); }); });
(void)({ const Value t122498 = P15_58256; ({ const Value t122499[] = {({ const Value t122500[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122500, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122498, NM(117), SITE(77883), t122499, uint32_t(4)); }); });
(void)({ const Value t122501 = P15_58256; ({ const Value t122502[] = {({ const Value t122503[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122503, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122501, NM(116), SITE(77884), t122502, uint32_t(2)); }); });
(void)({ const Value t122504 = P15_58256; ({ const Value t122505[] = {({ const Value t122506[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122506, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122504, NM(117), SITE(77885), t122505, uint32_t(4)); }); });
return undefined;
}
// rear 28953
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58925 = c[0]; 
Value D11_58926 = ({ const Value t127630[] = {G.B24_821}; call(G.sym_803, undefined, t127630, uint32_t(1)); });
(void)({ const Value t127631 = P15_58925; ({ const Value t127632[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127631, NM(150), SITE(79706), t127632, uint32_t(3)); }); });
(void)({ const Value t127633[] = {P15_58925, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t127633, uint32_t(4)); });
(void)({ const Value t127634 = P15_58925; ({ const Value t127635[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t127634, NM(153), SITE(79707), t127635, uint32_t(3)); }); });
(void)({ const Value t127636 = P15_58925; ({ const Value t127637[] = {D11_58926}; invoke(t127636, NM(116), SITE(79708), t127637, uint32_t(1)); }); });
(void)({ const Value t127638[] = {P15_58925, D11_58926, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t127638, uint32_t(5)); });
Value W9_58927 = TX(9237);
(void)({ const Value t127639[] = {P15_58925, W9_58927, TX(9238), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t127639, uint32_t(5)); });
(void)({ const Value t127640 = P15_58925; ({ const Value t127641[] = {W9_58927, Value(1.0), TX(152), Value(0.95)}; invoke(t127640, NM(117), SITE(79709), t127641, uint32_t(4)); }); });
(void)({ const Value t127642 = P15_58925; ({ const Value t127643[] = {W9_58927, Value(0.3), TX(123), Value(0.4)}; invoke(t127642, NM(117), SITE(79710), t127643, uint32_t(4)); }); });
(void)({ const Value t127644 = P15_58925; ({ const Value t127645[] = {TX(9239), Value(0.5), TX(281), Value(0.5)}; invoke(t127644, NM(128), SITE(79711), t127645, uint32_t(4)); }); });
(void)({ const Value t127646 = P15_58925; ({ const Value t127647[] = {TX(9240), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t127646, NM(135), SITE(79712), t127647, uint32_t(4)); }); });
Value L5_58928 = TX(9241);
(void)({ const Value t127648 = P15_58925; ({ const Value t127649[] = {L5_58928, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t127648, NM(127), SITE(79713), t127649, uint32_t(4)); }); });
(void)({ const Value t127650 = P15_58925; ({ const Value t127651[] = {TX(9242), Value(0.5), TX(123), Value(0.85)}; invoke(t127650, NM(128), SITE(79714), t127651, uint32_t(4)); }); });
(void)({ const Value t127652 = P15_58925; ({ const Value t127653[] = {TX(9243), Value(0.5), TX(281), Value(0.3)}; invoke(t127652, NM(128), SITE(79715), t127653, uint32_t(4)); }); });
Value T6_58929 = ({ const Value t127654[] = {TX(9244)}; call(G.sym_803, undefined, t127654, uint32_t(1)); });
(void)({ const Value t127655 = P15_58925; ({ const Value t127656[] = {T6_58929, TX(281), Value(0.5)}; invoke(t127655, NM(116), SITE(79716), t127656, uint32_t(3)); }); });
(void)({ const Value t127657 = P15_58925; ({ const Value t127658[] = {T6_58929, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127657, NM(127), SITE(79717), t127658, uint32_t(4)); }); });
(void)({ const Value t127659 = P15_58925; ({ const Value t127660[] = {TX(9245), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t127659, NM(135), SITE(79718), t127660, uint32_t(4)); }); });
(void)({ const Value t127661 = P15_58925; ({ const Value t127662[] = {TX(9246), Value(1.5), TX(116), Value(1.0)}; invoke(t127661, NM(128), SITE(79719), t127662, uint32_t(4)); }); });
(void)({ const Value t127663 = P15_58925; ({ const Value t127664[] = {TX(9247), Value(0.3), TX(123), Value(0.5)}; invoke(t127663, NM(128), SITE(79720), t127664, uint32_t(4)); }); });
for (Walk t127665(listed({Value(53.2), Value(62.4), Value(71.6)})); t127665.next();) { Value x_58931 = t127665.now();
{

(void)({ const Value t127666 = P15_58925; ({ const Value t127667[] = {f8874(0.5, x_58931), TX(116)}; invoke(t127666, NM(129), SITE(79721), t127667, uint32_t(2)); }); });
(void)({ const Value t127668 = P15_58925; ({ const Value t127669[] = {f8874(0.6, x_58931), Value(0.3), TX(123), Value(0.7)}; invoke(t127668, NM(128), SITE(79722), t127669, uint32_t(4)); }); });
(void)({ const Value t127670 = P15_58925; ({ const Value t127671[] = {f8874((-0.7), x_58931), TX(70)}; invoke(t127670, NM(129), SITE(79723), t127671, uint32_t(2)); }); });
(void)({ const Value t127672 = P15_58925; ({ const Value t127673[] = {TX(60), f8874((-1.0), x_58931), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t127672, NM(133), SITE(79724), t127673, uint32_t(3)); }); });
(void)({ const Value t127674 = P15_58925; ({ const Value t127675[] = {glue({TX(89), add(x_58931, Value(1.0)), TX(9248), add(x_58931, Value(6.2)), TX(9249)}), Value(0.3), TX(6943), Value(0.7)}; invoke(t127674, NM(128), SITE(79725), t127675, uint32_t(4)); }); });
}
}
(void)({ const Value t127676 = P15_58925; ({ const Value t127677[] = {({ const Value t127678[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t127678, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t127676, NM(116), SITE(79726), t127677, uint32_t(3)); }); });
(void)({ const Value t127679 = P15_58925; ({ const Value t127680[] = {({ const Value t127681[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t127681, uint32_t(3)); }), TX(152)}; invoke(t127679, NM(116), SITE(79727), t127680, uint32_t(2)); }); });
(void)({ const Value t127682 = P15_58925; ({ const Value t127683[] = {({ const Value t127684[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t127684, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t127682, NM(116), SITE(79728), t127683, uint32_t(3)); }); });
(void)({ const Value t127685 = P15_58925; ({ const Value t127686[] = {({ const Value t127687[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t127687, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t127685, NM(116), SITE(79729), t127686, uint32_t(3)); }); });
(void)({ const Value t127688 = P15_58925; ({ const Value t127689[] = {({ const Value t127690[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t127690, uint32_t(3)); }), TX(116)}; invoke(t127688, NM(116), SITE(79730), t127689, uint32_t(2)); }); });
(void)({ const Value t127691 = P15_58925; ({ const Value t127692[] = {({ const Value t127693[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t127693, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t127691, NM(117), SITE(79731), t127692, uint32_t(4)); }); });
(void)({ const Value t127694 = P15_58925; ({ const Value t127695[] = {({ const Value t127696[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t127696, uint32_t(3)); }), TX(129)}; invoke(t127694, NM(116), SITE(79732), t127695, uint32_t(2)); }); });
(void)({ const Value t127697 = P15_58925; ({ const Value t127698[] = {({ const Value t127699[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t127699, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t127697, NM(117), SITE(79733), t127698, uint32_t(4)); }); });
(void)({ const Value t127700 = P15_58925; ({ const Value t127701[] = {({ const Value t127702[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t127702, uint32_t(3)); }), TX(119)}; invoke(t127700, NM(116), SITE(79734), t127701, uint32_t(2)); }); });
(void)({ const Value t127703 = P15_58925; ({ const Value t127704[] = {({ const Value t127705[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t127705, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127703, NM(117), SITE(79735), t127704, uint32_t(4)); }); });
(void)({ const Value t127706 = P15_58925; ({ const Value t127707[] = {({ const Value t127708[] = {TX(9250)}; call(G.sym_803, undefined, t127708, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t127706, NM(116), SITE(79736), t127707, uint32_t(3)); }); });
(void)({ const Value t127709 = P15_58925; ({ const Value t127710[] = {({ const Value t127711[] = {TX(9250)}; call(G.sym_803, undefined, t127711, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t127709, NM(127), SITE(79737), t127710, uint32_t(4)); }); });
(void)({ const Value t127712 = P15_58925; ({ const Value t127713[] = {TX(9251), TX(119)}; invoke(t127712, NM(129), SITE(79738), t127713, uint32_t(2)); }); });
(void)({ const Value t127714 = P15_58925; ({ const Value t127715[] = {TX(9252), Value(0.5), TX(129), Value(0.7)}; invoke(t127714, NM(128), SITE(79739), t127715, uint32_t(4)); }); });
(void)({ const Value t127716 = P15_58925; ({ const Value t127717[] = {({ const Value t127718[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t127718, uint32_t(5)); }), TX(70)}; invoke(t127716, NM(116), SITE(79740), t127717, uint32_t(2)); }); });
(void)({ const Value t127719 = P15_58925; ({ const Value t127720[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t127719, NM(136), SITE(79741), t127720, uint32_t(4)); }); });
(void)({ const Value t127721 = P15_58925; ({ const Value t127722[] = {({ const Value t127723[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t127723, uint32_t(3)); }), TX(116)}; invoke(t127721, NM(129), SITE(79742), t127722, uint32_t(2)); }); });
(void)({ const Value t127724 = P15_58925; ({ const Value t127725[] = {({ const Value t127726[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t127726, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t127724, NM(128), SITE(79743), t127725, uint32_t(4)); }); });
(void)({ const Value t127727 = P15_58925; ({ const Value t127728[] = {TX(144), ({ const Value t127729[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t127729, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t127727, NM(133), SITE(79744), t127728, uint32_t(3)); }); });
Value M7_58930 = ({ const Value t127730[] = {TX(9253)}; call(G.sym_803, undefined, t127730, uint32_t(1)); });
(void)({ const Value t127731 = P15_58925; ({ const Value t127732[] = {M7_58930, TX(116)}; invoke(t127731, NM(116), SITE(79745), t127732, uint32_t(2)); }); });
(void)({ const Value t127733 = P15_58925; ({ const Value t127734[] = {M7_58930, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t127733, NM(127), SITE(79746), t127734, uint32_t(4)); }); });
(void)({ const Value t127735 = P15_58925; ({ const Value t127736[] = {M7_58930, Value(0.4), TX(123), Value(0.8)}; invoke(t127735, NM(117), SITE(79747), t127736, uint32_t(4)); }); });
(void)({ const Value t127737 = P15_58925; ({ const Value t127738[] = {({ const Value t127739[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t127739, uint32_t(3)); }), TX(129)}; invoke(t127737, NM(129), SITE(79748), t127738, uint32_t(2)); }); });
return undefined;
}
// dash 29076
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58949 = c[0]; 
(void)({ const Value t127865 = P15_58949; ({ const Value t127866[] = {TX(9284), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t127865, NM(116), SITE(79798), t127866, uint32_t(2)); }); });
(void)({ const Value t127867 = P15_58949; ({ const Value t127868[] = {TX(9285), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t127867, NM(127), SITE(79799), t127868, uint32_t(4)); }); });
Value A3_58950 = TX(9286); Value M7_58951 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t127869 = P15_58949; ({ const Value t127870[] = {A3_58950, Value((-36.0)), Value((-18.0)), M7_58951}; invoke(t127869, NM(127), SITE(79800), t127870, uint32_t(4)); }); });
(void)({ const Value t127871 = P15_58949; ({ const Value t127872[] = {A3_58950, Value(0.6), TX(152), Value(0.8)}; invoke(t127871, NM(117), SITE(79801), t127872, uint32_t(4)); }); });
(void)({ const Value t127873[] = {P15_58949, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127873, uint32_t(7)); });
(void)({ const Value t127874 = P15_58949; ({ const Value t127875[] = {TX(9287), Value((-35.0)), Value((-20.0)), M7_58951}; invoke(t127874, NM(127), SITE(79802), t127875, uint32_t(4)); }); });
(void)({ const Value t127876 = P15_58949; ({ const Value t127877[] = {TX(9288), Value(0.6), TX(152), Value(0.7)}; invoke(t127876, NM(117), SITE(79803), t127877, uint32_t(4)); }); });
(void)({ const Value t127878 = P15_58949; ({ const Value t127879[] = {TX(9289), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t127878, NM(116), SITE(79804), t127879, uint32_t(2)); }); });
(void)({ const Value t127880 = P15_58949; ({ const Value t127881[] = {TX(9290), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127880, NM(116), SITE(79805), t127881, uint32_t(2)); }); });
(void)({ const Value t127882 = P15_58949; ({ const Value t127883[] = {TX(9291), Value(0.7), TX(152), Value(0.7)}; invoke(t127882, NM(117), SITE(79806), t127883, uint32_t(4)); }); });
(void)({ const Value t127884 = P15_58949; ({ const Value t127885[] = {({ const Value t127886[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t127886, uint32_t(5)); }), TX(70)}; invoke(t127884, NM(116), SITE(79807), t127885, uint32_t(2)); }); });
(void)({ const Value t127887 = P15_58949; ({ const Value t127888[] = {({ const Value t127889[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127889, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t127887, NM(116), SITE(79808), t127888, uint32_t(2)); }); });
for (Walk t127890(listed({Value(33.6), Value(48.4)})); t127890.next();) { Value x_58952 = t127890.now();
{
(void)({ const Value t127891 = P15_58949; ({ const Value t127892[] = {({ const Value t127893[] = {x_58952, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t127893, uint32_t(3)); }), TX(152)}; invoke(t127891, NM(116), SITE(79809), t127892, uint32_t(2)); }); });
(void)({ const Value t127894 = P15_58949; ({ const Value t127895[] = {({ const Value t127896[] = {x_58952, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t127896, uint32_t(3)); }), TX(129)}; invoke(t127894, NM(116), SITE(79810), t127895, uint32_t(2)); }); });
}
}
(void)({ const Value t127897 = P15_58949; ({ const Value t127898[] = {({ const Value t127899[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t127899, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t127897, NM(116), SITE(79811), t127898, uint32_t(3)); }); });
{ double x_58953 = 34.6;
for (; (x_58953 < 48.0); (void)(x_58953 = (x_58953 + 1.6))) {
(void)({ const Value t127901 = P15_58949; ({ const Value t127902[] = {glue({TX(89), Value(x_58953), TX(9292)}), Value(0.4), TX(129), Value(0.6)}; invoke(t127901, NM(117), SITE(79812), t127902, uint32_t(4)); }); });
} }
(void)({ const Value t127903[] = {P15_58949, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t127903, uint32_t(5)); });
return undefined;
}
// rear 32052
Value w9017(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59763 = c[0]; 
Value D11_59764 = ({ const Value t132922[] = {G.B38_882}; call(G.sym_803, undefined, t132922, uint32_t(1)); });
(void)({ const Value t132923 = P15_59763; ({ const Value t132924[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t132923, NM(150), SITE(81780), t132924, uint32_t(3)); }); });
(void)({ const Value t132925[] = {P15_59763, Value(106.0), Value(14.0), Value(40.0)}; call(G.under2_809, undefined, t132925, uint32_t(4)); });
for (Walk t132926(listed({Value((-11.0)), Value(11.0)})); t132926.next();) { Value x_59771 = t132926.now();
{
(void)({ const Value t132927 = P15_59763; ({ const Value t132928[] = {({ const Value t132929[] = {x_59771, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box5_806, undefined, t132929, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t132927, NM(127), SITE(81781), t132928, uint32_t(4)); }); });
}
}
(void)({ const Value t132930 = P15_59763; ({ const Value t132931[] = {D11_59764}; invoke(t132930, NM(116), SITE(81782), t132931, uint32_t(1)); }); });
(void)({ const Value t132932[] = {P15_59763, D11_59764, Value(82.8), Value(30.0), Value(122.2)}; call(G.round6_807, undefined, t132932, uint32_t(5)); });
(void)({ const Value t132933[] = {P15_59763, D11_59764, Value(62.0), Value(74.0), Value(84.0), TX(113), Value(0.34)}; call(G.band3_808, undefined, t132933, uint32_t(7)); });
(void)({ const Value t132934 = P15_59763; ({ const Value t132935[] = {TX(10293), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t132934, NM(135), SITE(81783), t132935, uint32_t(4)); }); });
(void)({ const Value t132936 = P15_59763; ({ const Value t132937[] = {TX(10294), Value(0.5), TX(281), Value(0.5)}; invoke(t132936, NM(128), SITE(81784), t132937, uint32_t(4)); }); });
(void)({ const Value t132938 = P15_59763; ({ const Value t132939[] = {TX(10295), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t132938, NM(129), SITE(81785), t132939, uint32_t(2)); }); });
(void)({ const Value t132940 = P15_59763; ({ const Value t132941[] = {TX(10296), Value(0.7), TX(116), Value(0.95)}; invoke(t132940, NM(128), SITE(81786), t132941, uint32_t(4)); }); });
Value K2_59765 = TX(10297);
(void)({ const Value t132942 = P15_59763; ({ const Value t132943[] = {({ const Value t132944[] = {K2_59765}; call(G.sym_803, undefined, t132944, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132942, NM(127), SITE(81787), t132943, uint32_t(4)); }); });
(void)({ const Value t132945 = P15_59763; ({ const Value t132946[] = {({ const Value t132947[] = {K2_59765}; call(G.sym_803, undefined, t132947, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t132945, NM(117), SITE(81788), t132946, uint32_t(4)); }); });
Value W9_59766 = ({ const Value t132948[] = {TX(10298)}; call(G.sym_803, undefined, t132948, uint32_t(1)); }); Value V5_59767 = ({ const Value t132949[] = {TX(10299)}; call(G.sym_803, undefined, t132949, uint32_t(1)); });
(void)({ const Value t132950[] = {P15_59763, W9_59766, V5_59767, Value(88.0), Value(107.0)}; call(G.pane3_810, undefined, t132950, uint32_t(5)); });
(void)({ const Value t132951 = P15_59763; ({ const Value t132952[] = {W9_59766, Value(0.9), TX(116), Value(0.95)}; invoke(t132951, NM(117), SITE(81789), t132952, uint32_t(4)); }); });
(void)({ const Value t132953 = P15_59763; ({ const Value t132954[] = {W9_59766, Value(0.25), TX(123), Value(0.5)}; invoke(t132953, NM(117), SITE(81790), t132954, uint32_t(4)); }); });
for (Walk t132955(listed({Value((-10.0)), Value(10.0)})); t132955.next();) { Value x_59772 = t132955.now();
(void)({ const Value t132956 = P15_59763; ({ const Value t132957[] = {({ const Value t132958[] = {x_59772, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box5_806, undefined, t132958, uint32_t(5)); }), TX(116), Value((less(x_59772, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t132956, NM(116), SITE(81791), t132957, uint32_t(3)); }); });
}
Value R6_59768 = TX(10300);
(void)({ const Value t132959 = P15_59763; ({ const Value t132960[] = {R6_59768, TX(70)}; invoke(t132959, NM(116), SITE(81792), t132960, uint32_t(2)); }); });
(void)({ const Value t132961 = P15_59763; ({ const Value t132962[] = {R6_59768, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(120), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t132961, NM(127), SITE(81793), t132962, uint32_t(4)); }); });
(void)({ const Value t132963 = P15_59763; ({ const Value t132964[] = {R6_59768, Value(0.4), TX(123), Value(0.7)}; invoke(t132963, NM(117), SITE(81794), t132964, uint32_t(4)); }); });
(void)({ const Value t132965 = P15_59763; ({ const Value t132966[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t132965, NM(136), SITE(81795), t132966, uint32_t(4)); }); });
(void)({ const Value t132967 = P15_59763; ({ const Value t132968[] = {({ const Value t132969[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box5_806, undefined, t132969, uint32_t(5)); }), TX(116)}; invoke(t132967, NM(116), SITE(81796), t132968, uint32_t(2)); }); });
(void)({ const Value t132970 = P15_59763; ({ const Value t132971[] = {TX(144), ({ const Value t132972[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box5_806, undefined, t132972, uint32_t(5)); })}; invoke(t132970, NM(133), SITE(81797), t132971, uint32_t(2)); }); });
Value L5_59769 = TX(10301);
(void)({ const Value t132973 = P15_59763; ({ const Value t132974[] = {L5_59769, TX(116)}; invoke(t132973, NM(129), SITE(81798), t132974, uint32_t(2)); }); });
(void)({ const Value t132975 = P15_59763; ({ const Value t132976[] = {L5_59769, Value(0.4), TX(123), Value(0.75)}; invoke(t132975, NM(128), SITE(81799), t132976, uint32_t(4)); }); });
(void)({ const Value t132977 = P15_59763; ({ const Value t132978[] = {TX(60), TX(10302), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t132977, NM(133), SITE(81800), t132978, uint32_t(3)); }); });
(void)({ const Value t132979 = P15_59763; ({ const Value t132980[] = {TX(143), TX(10303), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t132979, NM(133), SITE(81801), t132980, uint32_t(3)); }); });
(void)({ const Value t132981 = P15_59763; ({ const Value t132982[] = {({ const Value t132983[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t132983, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t132981, NM(129), SITE(81802), t132982, uint32_t(2)); }); });
(void)({ const Value t132984 = P15_59763; ({ const Value t132985[] = {({ const Value t132986[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t132986, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t132984, NM(128), SITE(81803), t132985, uint32_t(4)); }); });
(void)({ const Value t132987 = P15_59763; ({ const Value t132988[] = {({ const Value t132989[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_805, undefined, t132989, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t132987, NM(129), SITE(81804), t132988, uint32_t(3)); }); });
{ double x_59773 = 44.0;
for (; (x_59773 < 63.0); (void)(x_59773 = (x_59773 + 1.5))) {
(void)({ const Value t132991 = P15_59763; ({ const Value t132992[] = {glue({TX(89), Value(x_59773), TX(10304), Value(x_59773), TX(10305)}), Value(0.18), TX(70), Value(0.3)}; invoke(t132991, NM(128), SITE(81805), t132992, uint32_t(4)); }); });
} }
Value U2_59770 = TX(10306);
(void)({ const Value t132993 = P15_59763; ({ const Value t132994[] = {U2_59770, TX(116)}; invoke(t132993, NM(129), SITE(81806), t132994, uint32_t(2)); }); });
(void)({ const Value t132995 = P15_59763; ({ const Value t132996[] = {U2_59770, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t132995, NM(135), SITE(81807), t132996, uint32_t(4)); }); });
(void)({ const Value t132997 = P15_59763; ({ const Value t132998[] = {U2_59770, Value(0.4), TX(123), Value(0.7)}; invoke(t132997, NM(128), SITE(81808), t132998, uint32_t(4)); }); });
(void)({ const Value t132999[] = {P15_59763, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_884, undefined, t132999, uint32_t(4)); });
(void)({ const Value t133000 = P15_59763; ({ const Value t133001[] = {TX(10307), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133000, NM(135), SITE(81809), t133001, uint32_t(4)); }); });
for (Walk t133002(listed({Value((-11.0)), Value(11.0)})); t133002.next();) { Value x_59774 = t133002.now();
(void)({ const Value t133003 = P15_59763; ({ const Value t133004[] = {x_59774, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t133003, NM(153), SITE(81810), t133004, uint32_t(5)); }); });
}
return undefined;
}
// front 32568
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59898 = c[0]; 
Value D11_59899 = ({ const Value t133832[] = {G.F40_881}; call(G.sym_803, undefined, t133832, uint32_t(1)); }); Value Q6_59900 = TX(10458);
(void)({ const Value t133833 = P15_59898; ({ const Value t133834[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t133833, NM(150), SITE(82146), t133834, uint32_t(3)); }); });
(void)({ const Value t133835[] = {P15_59898, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t133835, uint32_t(4)); });
(void)({ const Value t133836 = P15_59898; ({ const Value t133837[] = {Q6_59900, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t133836, NM(129), SITE(82147), t133837, uint32_t(2)); }); });
(void)({ const Value t133838 = P15_59898; ({ const Value t133839[] = {D11_59899}; invoke(t133838, NM(116), SITE(82148), t133839, uint32_t(1)); }); });
(void)({ const Value t133840[] = {P15_59898, D11_59899, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t133840, uint32_t(5)); });
(void)({ const Value t133841 = P15_59898; ({ const Value t133842[] = {Q6_59900, Value(0.3), TX(123), Value(0.7)}; invoke(t133841, NM(128), SITE(82149), t133842, uint32_t(4)); }); });
Value W9_59901 = TX(10475);
(void)({ const Value t133843[] = {P15_59898, W9_59901, TX(10476), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t133843, uint32_t(5)); });
(void)({ const Value t133844 = P15_59898; ({ const Value t133845[] = {TX(10477), Value(1.0), TX(70)}; invoke(t133844, NM(117), SITE(82150), t133845, uint32_t(3)); }); });
(void)({ const Value t133846 = P15_59898; ({ const Value t133847[] = {({ const Value t133848[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t133848, uint32_t(3)); }), TX(70)}; invoke(t133846, NM(116), SITE(82151), t133847, uint32_t(2)); }); });
(void)({ const Value t133849 = P15_59898; ({ const Value t133850[] = {({ const Value t133851[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t133851, uint32_t(3)); }), TX(70)}; invoke(t133849, NM(116), SITE(82152), t133850, uint32_t(2)); }); });
Value N8_59902 = TX(10478);
(void)({ const Value t133852 = P15_59898; ({ const Value t133853[] = {N8_59902, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133852, NM(127), SITE(82153), t133853, uint32_t(4)); }); });
(void)({ const Value t133854 = P15_59898; ({ const Value t133855[] = {TX(10479), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133854, NM(135), SITE(82154), t133855, uint32_t(4)); }); });
(void)({ const Value t133856 = P15_59898; ({ const Value t133857[] = {TX(10480), Value(0.45), TX(113), Value(0.65)}; invoke(t133856, NM(128), SITE(82155), t133857, uint32_t(4)); }); });
(void)({ const Value t133858 = P15_59898; ({ const Value t133859[] = {TX(10481), Value(0.5), TX(123), Value(0.8)}; invoke(t133858, NM(128), SITE(82156), t133859, uint32_t(4)); }); });
(void)({ const Value t133860 = P15_59898; ({ const Value t133861[] = {TX(10482), Value(0.45), TX(123), Value(0.7)}; invoke(t133860, NM(117), SITE(82157), t133861, uint32_t(4)); }); });
(void)({ const Value t133862 = P15_59898; ({ const Value t133863[] = {TX(10483), Value(0.5), TX(123), Value(0.8)}; invoke(t133862, NM(128), SITE(82158), t133863, uint32_t(4)); }); });
Value G22_59903 = TX(10484);
(void)({ const Value t133864 = P15_59898; ({ const Value t133865[] = {TX(10485), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133864, NM(127), SITE(82159), t133865, uint32_t(4)); }); });
(void)({ const Value t133866 = P15_59898; ({ const Value t133867[] = {G22_59903, TX(116)}; invoke(t133866, NM(116), SITE(82160), t133867, uint32_t(2)); }); });
(void)({ const Value t133868 = P15_59898; ({ const Value t133869[] = {G22_59903, Value(0.4), TX(123), Value(0.8)}; invoke(t133868, NM(117), SITE(82161), t133869, uint32_t(4)); }); });
Value V5_59904 = TX(10486);
(void)({ const Value t133870 = P15_59898; ({ const Value t133871[] = {V5_59904, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t133870, NM(116), SITE(82162), t133871, uint32_t(2)); }); });
{ double x_59908 = (-26.0);
for (; (x_59908 < 27.0); (void)(x_59908 = (x_59908 + 2.2))) {
(void)({ const Value t133873 = P15_59898; ({ const Value t133874[] = {glue({TX(89), Value((x_59908 * 0.98)), TX(10487), Value((x_59908 * 1.05)), TX(9249)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t133873, NM(117), SITE(82163), t133874, uint32_t(4)); }); });
} }
(void)({ const Value t133875 = P15_59898; ({ const Value t133876[] = {TX(10488), Value(1.7), TX(116)}; invoke(t133875, NM(117), SITE(82164), t133876, uint32_t(3)); }); });
(void)({ const Value t133877 = P15_59898; ({ const Value t133878[] = {({ const Value t133879[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t133879, uint32_t(5)); }), TX(116)}; invoke(t133877, NM(116), SITE(82165), t133878, uint32_t(2)); }); });
(void)({ const Value t133880 = P15_59898; ({ const Value t133881[] = {({ const Value t133882[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t133882, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t133880, NM(116), SITE(82166), t133881, uint32_t(2)); }); });
(void)({ const Value t133883 = P15_59898; ({ const Value t133884[] = {({ const Value t133885[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t133885, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133883, NM(117), SITE(82167), t133884, uint32_t(4)); }); });
Value L5_59905 = TX(10489);
(void)({ const Value t133886 = P15_59898; ({ const Value t133887[] = {L5_59905, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t133886, NM(129), SITE(82168), t133887, uint32_t(2)); }); });
(void)({ const Value t133888 = P15_59898; ({ const Value t133889[] = {TX(10490), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t133888, NM(129), SITE(82169), t133889, uint32_t(2)); }); });
(void)({ const Value t133890 = P15_59898; ({ const Value t133891[] = {TX(7016), ({ const Value t133892[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t133892, uint32_t(5)); })}; invoke(t133890, NM(133), SITE(82170), t133891, uint32_t(2)); }); });
(void)({ const Value t133893 = P15_59898; ({ const Value t133894[] = {TX(117), ({ const Value t133895[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t133895, uint32_t(5)); })}; invoke(t133893, NM(133), SITE(82171), t133894, uint32_t(2)); }); });
(void)({ const Value t133896 = P15_59898; ({ const Value t133897[] = {({ const Value t133898[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t133898, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t133896, NM(129), SITE(82172), t133897, uint32_t(3)); }); });
{ double x_59909 = 36.6;
for (; (x_59909 < 66.0); (void)(x_59909 = (x_59909 + 1.5))) {
(void)({ const Value t133900 = P15_59898; ({ const Value t133901[] = {glue({TX(89), Value(x_59909), TX(10491), Value(x_59909), TX(10492)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133900, NM(128), SITE(82173), t133901, uint32_t(4)); }); });
} }
(void)({ const Value t133902 = P15_59898; ({ const Value t133903[] = {TX(143), TX(10493), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t133902, NM(133), SITE(82174), t133903, uint32_t(3)); }); });
(void)({ const Value t133904 = P15_59898; ({ const Value t133905[] = {TX(10494), Value(0.5), TX(70), Value(0.8)}; invoke(t133904, NM(128), SITE(82175), t133905, uint32_t(4)); }); });
(void)({ const Value t133906 = P15_59898; ({ const Value t133907[] = {L5_59905, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133906, NM(135), SITE(82176), t133907, uint32_t(4)); }); });
(void)({ const Value t133908 = P15_59898; ({ const Value t133909[] = {L5_59905, Value(0.5), TX(123), Value(0.85)}; invoke(t133908, NM(128), SITE(82177), t133909, uint32_t(4)); }); });
(void)({ const Value t133910 = P15_59898; ({ const Value t133911[] = {TX(10495), Value(0.4), TX(123), Value(0.5)}; invoke(t133910, NM(128), SITE(82178), t133911, uint32_t(4)); }); });
Value U2_59906 = TX(10496);
(void)({ const Value t133912 = P15_59898; ({ const Value t133913[] = {U2_59906, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t133912, NM(116), SITE(82179), t133913, uint32_t(2)); }); });
(void)({ const Value t133914 = P15_59898; ({ const Value t133915[] = {U2_59906, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t133914, NM(127), SITE(82180), t133915, uint32_t(4)); }); });
(void)({ const Value t133916 = P15_59898; ({ const Value t133917[] = {U2_59906, Value(0.4), TX(123), Value(0.8)}; invoke(t133916, NM(117), SITE(82181), t133917, uint32_t(4)); }); });
(void)({ const Value t133918 = P15_59898; ({ const Value t133919[] = {TX(10497), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t133918, NM(127), SITE(82182), t133919, uint32_t(4)); }); });
(void)({ const Value t133920 = P15_59898; ({ const Value t133921[] = {TX(10498), Value(0.35), TX(123), Value(0.4)}; invoke(t133920, NM(117), SITE(82183), t133921, uint32_t(4)); }); });
(void)({ const Value t133922 = P15_59898; ({ const Value t133923[] = {({ const Value t133924[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t133924, uint32_t(5)); }), TX(70)}; invoke(t133922, NM(116), SITE(82184), t133923, uint32_t(2)); }); });
{ double y_59910 = 30.0;
for (; (y_59910 < 36.0); (void)(y_59910 = (y_59910 + 1.4))) {
(void)({ const Value t133926 = P15_59898; ({ const Value t133927[] = {glue({TX(9342), Value(y_59910), TX(10499), Value(y_59910)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t133926, NM(117), SITE(82185), t133927, uint32_t(4)); }); });
} }
Value O2_59907 = TX(10500);
(void)({ const Value t133928 = P15_59898; ({ const Value t133929[] = {O2_59907, TX(70)}; invoke(t133928, NM(129), SITE(82186), t133929, uint32_t(2)); }); });
(void)({ const Value t133930 = P15_59898; ({ const Value t133931[] = {O2_59907, Value(0.45), TX(123), Value(0.7)}; invoke(t133930, NM(128), SITE(82187), t133931, uint32_t(4)); }); });
(void)({ const Value t133932 = P15_59898; ({ const Value t133933[] = {({ const Value t133934[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t133934, uint32_t(5)); }), TX(116)}; invoke(t133932, NM(129), SITE(82188), t133933, uint32_t(2)); }); });
(void)({ const Value t133935 = P15_59898; ({ const Value t133936[] = {TX(7016), ({ const Value t133937[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t133937, uint32_t(5)); })}; invoke(t133935, NM(133), SITE(82189), t133936, uint32_t(2)); }); });
{ double y_59911 = 30.2;
for (; (y_59911 < 36.0); (void)(y_59911 = (y_59911 + 1.4))) {
(void)({ const Value t133939 = P15_59898; ({ const Value t133940[] = {glue({TX(10501), Value(y_59911), TX(10502), Value(y_59911)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133939, NM(128), SITE(82190), t133940, uint32_t(4)); }); });
} }
(void)({ const Value t133941 = P15_59898; ({ const Value t133942[] = {TX(10503), Value(0.5), TX(123), Value(0.6)}; invoke(t133941, NM(117), SITE(82191), t133942, uint32_t(4)); }); });
(void)({ const Value t133943 = P15_59898; ({ const Value t133944[] = {TX(10504), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133943, NM(127), SITE(82192), t133944, uint32_t(4)); }); });
(void)({ const Value t133945 = P15_59898; ({ const Value t133946[] = {({ const Value t133947[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t133947, uint32_t(5)); }), TX(70)}; invoke(t133945, NM(116), SITE(82193), t133946, uint32_t(2)); }); });
(void)({ const Value t133948 = P15_59898; ({ const Value t133949[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t133948, NM(136), SITE(82194), t133949, uint32_t(4)); }); });
(void)({ const Value t133950 = P15_59898; ({ const Value t133951[] = {({ const Value t133952[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t133952, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t133950, NM(129), SITE(82195), t133951, uint32_t(2)); }); });
return undefined;
}
// screws 34427
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60324 = c[0]; Value l_60325 = c[1]; Value t137367 = c[2]; if (t137367.undef()) t137367 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60326 = t137367; 
for (Walk t137368(l_60325); t137368.next();) { const Value t137369 = listOf(t137368.now()); Value x_60327 = element(t137369, 0.0); Value y_60328 = element(t137369, 1.0);
(void)({ const Value t137370 = P15_60324; ({ const Value t137371[] = {({ const Value t137372[] = {x_60327, y_60328, Value(0.45)}; call(G.ov4_741, undefined, t137372, uint32_t(3)); }), c2_60326}; invoke(t137370, NM(116), SITE(83395), t137371, uint32_t(2)); }); });
}
return undefined;
}
// rgb5 34450
Value w9101(const Call& c) { (void)c;     Value h4_60346 = c[0]; 
return ({ const Value t137404 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137405[] = {Value(function(w9102, "", 1, {h4_60346}, 2))}; invoke(t137404, NM(16), SITE(83412), t137405, uint32_t(1)); }); });
}
// at19 35445
Value f9177(Value l_60830, Value X_60826, Value L5_60825) { 
return add(add(TX(89), ({ const Value t139204 = ({ const Value t139202 = l_60830; ({ const Value t139203[] = {Value(function(w9178, "", 1, {X_60826, L5_60825}, 2))}; invoke(t139202, NM(16), SITE(83940), t139203, uint32_t(1)); }); }); ({ const Value t139205[] = {TX(69)}; invoke(t139204, NM(17), SITE(83941), t139205, uint32_t(1)); }); })), TX(91));
}
// mix5 35613
Value w9205(const Call& c) { (void)c;     Value a2_60956 = c[0]; Value b_60957 = c[1]; Value t_60958 = c[2]; 
return add(a2_60956, Value(((num(b_60957) - num(a2_60956)) * num(t_60958))));
}
// constructor 35641
Value w9212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_60987 = c[0]; Value O2_60988 = c[1]; Value s2_60989 = c[2]; Value q2_60990 = c[3]; 
(void)({ const Value t139498 = P15_60987; set(self, NM(876), t139498, SITE(83993)); t139498; });
(void)({ const Value t139499 = O2_60988; set(self, NM(2885), t139499, SITE(83994)); t139499; });
(void)({ const Value t139500 = s2_60989; set(self, NM(103), t139500, SITE(83995)); t139500; });
(void)({ const Value t139501 = q2_60990; set(self, NM(806), t139501, SITE(83996)); t139501; });
const Value t139502 = listOf(get(q2_60990, NM(101), SITE(83997))); Value ue_60991 = element(t139502, 0.0); Value ve_60992 = element(t139502, 1.0); const Value t139503 = listOf(get(q2_60990, NM(191), SITE(83998))); Value uf_60993 = element(t139503, 0.0); Value vf_60994 = element(t139503, 1.0);
(void)({ const Value t139504 = ue_60991; set(self, NM(2886), t139504, SITE(83999)); t139504; });
(void)({ const Value t139506 = ({ const Value t139505 = get(q2_60990, NM(1571), SITE(84000)); truthy(t139505) ? t139505 : Value(84.0); }); set(self, NM(4), t139506, SITE(84001)); t139506; });
(void)({ const double t139508 = (({ double t139507 = G.F2_944; (t139507 * num(get(self, NM(4), SITE(84002)))); }) / num(ue_60991)); set(self, NM(493), Value(t139508), SITE(84003)); t139508; });
(void)({ const Value t139510 = listed({listed({uf_60993, vf_60994}), listed({ue_60991, ve_60992}), listed({({ const Value t139509 = get(q2_60990, NM(452), SITE(84004)); truthy(t139509) ? t139509 : Value(88.0); }), get(q2_60990, NM(138), SITE(84005))})}); set(self, NM(49), t139510, SITE(84006)); t139510; });
(void)({ const double t139513 = ({ Value t139512 = get(self, NM(493), SITE(84007)); (num(t139512) - (({ double t139511 = G.F2_944; (t139511 * num(get(self, NM(4), SITE(84008)))); }) / 92.0)); }); set(self, NM(57), Value(t139513), SITE(84009)); t139513; });
(void)({ const Value t139515 = ({ const Value t139514 = get(q2_60990, NM(993), SITE(84010)); truthy(t139514) ? t139514 : glue({ue_60991, TX(1), ve_60992, TX(7301), add(ue_60991, Value(0.8)), TX(1), Value((num(ve_60992) - 2.4)), TX(67), add(ue_60991, Value(0.4)), TX(1), Value((num(ve_60992) - 11.0)), TX(67), Value((num(ue_60991) - 3.0)), TX(1), Value((num(ve_60992) - 20.0)), TX(67), Value((num(ue_60991) - 5.0)), TX(11334)}); }); set(self, NM(993), t139515, SITE(84011)); t139515; });
return self;
}
// door 35932
Value w9262(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61239 = c[0]; 
(void)({ const Value t140026 = D11_61239; ({ const Value t140027[] = {TX(11340), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140026, NM(117), SITE(84292), t140027, uint32_t(4)); }); });
(void)({ const Value t140028 = D11_61239; ({ const Value t140029[] = {({ const Value t140030 = D11_61239; ({ const Value t140031[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140030, NM(476), SITE(84293), t140031, uint32_t(5)); }); }), TX(70)}; invoke(t140028, NM(116), SITE(84294), t140029, uint32_t(2)); }); });
(void)({ const Value t140032 = D11_61239; ({ const Value t140033[] = {({ const Value t140034 = D11_61239; ({ const Value t140035[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140034, NM(476), SITE(84295), t140035, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140032, NM(48), SITE(84296), t140033, uint32_t(4)); }); });
(void)({ const Value t140036 = D11_61239; ({ const Value t140037[] = {({ const Value t140038 = D11_61239; ({ const Value t140039[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140038, NM(476), SITE(84297), t140039, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140036, NM(116), SITE(84298), t140037, uint32_t(4)); }); });
{ double h4_61242 = 8.6;
for (; (h4_61242 < 17.0); (void)(h4_61242 = (h4_61242 + 1.5))) {
(void)({ const Value t140041 = D11_61239; ({ const Value t140042[] = {listed({listed({Value(2.0), Value(h4_61242)}), listed({Value(11.4), Value(h4_61242)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140041, NM(117), SITE(84299), t140042, uint32_t(4)); }); });
} }
Value I2_61240 = TX(11344);
(void)({ const Value t140043 = D11_61239; ({ const Value t140044[] = {I2_61240, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140043, NM(116), SITE(84300), t140044, uint32_t(2)); }); });
(void)({ const Value t140045 = D11_61239; ({ const Value t140046[] = {I2_61240, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140045, NM(127), SITE(84301), t140046, uint32_t(2)); }); });
(void)({ const Value t140047 = D11_61239; ({ const Value t140048[] = {I2_61240, Value(0.35), TX(70), Value(0.7)}; invoke(t140047, NM(48), SITE(84302), t140048, uint32_t(4)); }); });
(void)({ const Value t140049 = D11_61239; ({ const Value t140050[] = {TX(11345), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140049, NM(116), SITE(84303), t140050, uint32_t(4)); }); });
(void)({ const Value t140051 = D11_61239; ({ const Value t140052[] = {TX(11346), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140051, NM(117), SITE(84304), t140052, uint32_t(5)); }); });
Value C7_61241 = TX(11347);
(void)({ const Value t140053 = D11_61239; ({ const Value t140054[] = {C7_61241, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140053, NM(116), SITE(84305), t140054, uint32_t(2)); }); });
(void)({ const Value t140055 = D11_61239; ({ const Value t140056[] = {C7_61241, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140055, NM(127), SITE(84306), t140056, uint32_t(2)); }); });
(void)({ const Value t140057 = D11_61239; ({ const Value t140058[] = {TX(11348), Value(0.4), TX(70), Value(0.8)}; invoke(t140057, NM(117), SITE(84307), t140058, uint32_t(4)); }); });
(void)({ const Value t140059[] = {D11_61239, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140059, uint32_t(4)); });
return undefined;
}
// function 37195
Value w9336(const Call& c) { (void)c;   Box* u_61473 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t141596 = listOf(c[0]); Value a2_61474 = element(t141596, 0.0); Value b_61475 = element(t141596, 1.0); 
return listed({add(u_61473->v, a2_61474), add(Value(((-28.0) - ((num(u_61473->v) - 46.0) * 0.12))), b_61475)});
}
// fitOf 37675
Value w9388(const Call& c) { Globals& G = *now_; (void)c;     Value t_61648 = c[0]; Value w_61649 = c[1]; Value h4_61650 = c[2]; 
return Value(({ double t141993 = (num(h4_61650) * num(({ const Value t141991 = ({ Value t141990 = G.BIG2_1003; element(t141990, ({ const Value t141989[] = {t_61648}; call(G.script_1002, undefined, t141989, uint32_t(1)); })); }); truthy(t141991) ? t141991 : Value(1.0); }))); Jmin(t141993, (num(w_61649) / Jmax(0.5, num(({ const Value t141992[] = {t_61648}; call(G.wideOf_1006, undefined, t141992, uint32_t(1)); }))))); }));
}
// function 38577
Value w9455(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_61860 = c[0]; 
return Value((({ Value t142311 = element(q2_61860, 1.0); less(t142311, get(self, NM(60), SITE(85542)), 1); }) && ({ Value t142312 = element(q2_61860, 0.0); less(t142312, get(self, NM(129), SITE(85543)), 0); })));
}
// floor 38671
Value w9469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142458 = c[0]; needObject(t142458); Value zb_61932 = get(t142458, NM(1586), SITE(85605)); Value floor9_61933 = get(t142458, NM(175), SITE(85606)); Value tar5_61934 = get(t142458, NM(1504), SITE(85607)); Value ground8_61935 = get(t142458, NM(640), SITE(85608)); Value slabs2_61936 = get(t142458, NM(94), SITE(85609)); Value sharp_61937 = get(t142458, NM(1587), SITE(85610)); 
Value K2_61938 = get(self, NM(1195), SITE(85611)); const Value t142459 = K2_61938; needObject(t142459); Value c2_61939 = get(t142459, NM(186), SITE(85612)); Value L5_61940 = get(t142459, NM(207), SITE(85613)); Value css12_61941 = get(t142459, NM(555), SITE(85614)); Value mixc18_61942 = get(t142459, NM(556), SITE(85615)); Value frost_61943 = get(t142459, NM(584), SITE(85616)); Value PX_61944 = get(t142459, NM(592), SITE(85617)); Value PY_61945 = get(t142459, NM(593), SITE(85618)); Value edge7_61946 = Value(function(w9470, "edge7", 1, {self}, 2)); Value high4_61947 = Value(function(w9471, "high4", 1, {self}, 2)); Value dX_61948 = get(get(self, NM(81), SITE(85619)), NM(1414), SITE(85620)); Value O2_61949 = get(get(self, NM(81), SITE(85621)), NM(498), SITE(85622)); Value X0_61950 = get(self, NM(60), SITE(85623)); Value Xe_61951 = get(self, NM(129), SITE(85624)); Value look7_61952 = get(self, NM(256), SITE(85625)); Value KB_61953 = Value(function(w9472, "KB", 1, {self}, 2)); Value stone3_61954 = ({ const Value t142460[] = {({ const Value t142461 = L5_61940; ({ const Value t142462[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t142461, NM(193), SITE(85626), t142462, uint32_t(1)); }); }), Value(0.5)}; call(frost_61943, undefined, t142460, uint32_t(2)); }); Value pave2_61955 = ({ const Value t142463[] = {({ const Value t142464 = L5_61940; ({ const Value t142465[] = {({ const Value t142466 = floor9_61933; ({ const Value t142467[] = {Value(function(w9473, "", 1, {}, 2))}; invoke(t142466, NM(16), SITE(85627), t142467, uint32_t(1)); }); })}; invoke(t142464, NM(193), SITE(85628), t142465, uint32_t(1)); }); }), Value(0.6)}; call(frost_61943, undefined, t142463, uint32_t(2)); });

Value band7_61957 = Value(function(w9476, "band7", 4, {X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949}, 2));
(void)({ const Value t142468 = c2_61939; invoke(t142468, NM(119), SITE(85629), nullptr, uint32_t(0)); });
for (Walk t142469(get(self, NM(329), SITE(85630))); t142469.next();) { const Value t142470 = listOf(t142469.now()); Value a2_61989 = element(t142470, 0.0); Value b_61990 = element(t142470, 1.0);
(void)f9476(a2_61989, b_61990, Value(G.KERB_1088), Value(99.0), undefined, undefined, X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949);
}
(void)f9477(pave2_61955, css12_61941, c2_61939);
if (truthy(lengthOf(get(self, NM(365), SITE(85631)), SITE(85632)))) {
{
(void)({ const Value t142471 = c2_61939; invoke(t142471, NM(119), SITE(85633), nullptr, uint32_t(0)); });
for (Walk t142472(get(self, NM(365), SITE(85634))); t142472.next();) { const Value t142473 = listOf(t142472.now()); Value a2_61991 = element(t142473, 0.0); Value b_61992 = element(t142473, 1.0);
(void)f9476(a2_61991, b_61992, Value((G.KERB_1088 - 0.05)), KB_61953, Value((-0.12)), Value((-0.12)), X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949);
}
(void)f9477(({ const Value t142474[] = {tar5_61934, get(L5_61940, NM(104), SITE(85635)), Value(0.14)}; call(mixc18_61942, undefined, t142474, uint32_t(3)); }), css12_61941, c2_61939);
(void)({ const Value t142475 = c2_61939; invoke(t142475, NM(119), SITE(85636), nullptr, uint32_t(0)); });
for (Walk t142476(get(self, NM(365), SITE(85637))); t142476.next();) { const Value t142477 = listOf(t142476.now()); Value a2_61993 = element(t142477, 0.0); Value b_61994 = element(t142477, 1.0);
{ double n3_61995 = 0.0;
for (; (n3_61995 <= 4.0); (n3_61995 = (n3_61995 + 1.0))) {
{
Value X_61996 = ({ const Value t142479[] = {add(a2_61993, Value(1.6)), Value((num(b_61994) - 1.6)), Value((n3_61995 / 4.0))}; call(G.mix3_265, undefined, t142479, uint32_t(3)); }); Value z_61997 = ({ const Value t142480[] = {X_61996}; call(edge7_61946, undefined, t142480, uint32_t(1)); });
(void)({ const Value t142481 = c2_61939; ({ const Value t142482[] = {({ const Value t142483[] = {X_61996, Value(((num(z_61997) - G.KERB_1088) - 0.1))}; call(PX_61944, undefined, t142483, uint32_t(2)); }), ({ const Value t142484[] = {Value((num(({ const Value t142485[] = {X_61996}; call(high4_61947, undefined, t142485, uint32_t(1)); })) - 0.12)), Value(((num(z_61997) - G.KERB_1088) - 0.1))}; call(PY_61945, undefined, t142484, uint32_t(2)); })}; invoke(t142481, NM(326), SITE(85638), t142482, uint32_t(2)); }); });
(void)({ const Value t142486 = c2_61939; ({ const Value t142487[] = {({ const Value t142488[] = {X_61996, Value(((num(z_61997) - G.KERB_1088) - 2.0))}; call(PX_61944, undefined, t142488, uint32_t(2)); }), ({ const Value t142489[] = {Value((num(({ const Value t142490[] = {X_61996}; call(high4_61947, undefined, t142490, uint32_t(1)); })) - 0.12)), Value(((num(z_61997) - G.KERB_1088) - 2.0))}; call(PY_61945, undefined, t142489, uint32_t(2)); })}; invoke(t142486, NM(276), SITE(85639), t142487, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t142494 = ({ const Value t142491[] = {({ const Value t142492 = L5_61940; ({ const Value t142493[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t142492, NM(193), SITE(85640), t142493, uint32_t(1)); }); }), Value(0.55)}; call(css12_61941, undefined, t142491, uint32_t(2)); }); set(c2_61939, NM(289), t142494, SITE(85641)); t142494; });
(void)({ const double t142495 = 1.6; set(c2_61939, NM(290), Value(t142495), SITE(85642)); t142495; });
(void)({ const Value t142496 = c2_61939; invoke(t142496, NM(291), SITE(85643), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142497 = c2_61939; invoke(t142497, NM(119), SITE(85644), nullptr, uint32_t(0)); });
for (Walk t142498(get(self, NM(329), SITE(85645))); t142498.next();) { const Value t142499 = listOf(t142498.now()); Value a2_61998 = element(t142499, 0.0); Value b_61999 = element(t142499, 1.0);
(void)f9476(a2_61998, b_61999, Value(function(w9478, "", 1, {KB_61953}, 2)), KB_61953, Value((-0.12)), Value(0.0), X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949);
}
(void)f9477(({ const Value t142500[] = {stone3_61954, get(L5_61940, NM(104), SITE(85646)), Value(0.45)}; call(mixc18_61942, undefined, t142500, uint32_t(3)); }), css12_61941, c2_61939);
(void)({ const Value t142501 = c2_61939; invoke(t142501, NM(119), SITE(85647), nullptr, uint32_t(0)); });
for (Walk t142502(get(self, NM(329), SITE(85648))); t142502.next();) { const Value t142503 = listOf(t142502.now()); Value a2_62001 = element(t142503, 0.0); Value b_62002 = element(t142503, 1.0);
(void)f9476(a2_62001, b_62002, KB_61953, Value(function(w9479, "", 1, {KB_61953}, 2)), undefined, undefined, X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949);
}
(void)f9477(stone3_61954, css12_61941, c2_61939);
Value ink2_61959 = ({ const Value t142504[] = {({ const Value t142505[] = {get(K2_61938, NM(49), SITE(85649)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_61942, undefined, t142505, uint32_t(3)); }), Value(0.32)}; call(css12_61941, undefined, t142504, uint32_t(2)); });
if (truthy(slabs2_61936)) {
{
(void)({ const Value t142506 = c2_61939; invoke(t142506, NM(119), SITE(85650), nullptr, uint32_t(0)); });
for (Walk t142507(get(self, NM(329), SITE(85651))); t142507.next();) { const Value t142508 = listOf(t142507.now()); Value a__62009 = element(t142508, 0.0); Value b__62010 = element(t142508, 1.0);
{
double a2_62011 = Jmax(num(a__62009), num(X0_61950)); double b_62012 = Jmin(num(b__62010), num(Xe_61951));
if ((b_62012 <= a2_62011)) {
continue;
}
for (Walk t142509(listed({Value(3.5), Value(4.2)})); t142509.next();) { Value d_62013 = t142509.now();
(void)f9474(Value(a2_62011), Value(b_62012), d_62013, Value(0.0), false, zb_61932, edge7_61946, c2_61939, PX_61944, PY_61945, high4_61947, dX_61948, X0_61950, O2_61949);
}
if (less(sharp_61937, Value(0.05), 1)) {
{ double X_62014 = (std::ceil((a2_62011 / 1.4)) * 1.4);
for (; (X_62014 < b_62012); (void)(X_62014 = (X_62014 + 1.4))) {
(void)({ double t142513 = X_62014; Value t142514 = ({ Value t142512 = ({ const Value t142511[] = {Value(X_62014)}; call(KB_61953, undefined, t142511, uint32_t(1)); }); add(t142512, Value(G.EDGE2_1089)); }); f9480(Value(t142513), t142514, G.WALK_1090, edge7_61946, high4_61947, c2_61939, PX_61944, PY_61945, zb_61932); });
} }
}
}
}
(void)({ const Value t142515 = ink2_61959; set(c2_61939, NM(289), t142515, SITE(85652)); t142515; });
(void)({ const double t142516 = 0.8; set(c2_61939, NM(290), Value(t142516), SITE(85653)); t142516; });
(void)({ const Value t142517 = c2_61939; invoke(t142517, NM(291), SITE(85654), nullptr, uint32_t(0)); });
}
}
Value turf_61961 = ({ const Value t142518[] = {({ const Value t142519[] = {ground8_61935, ({ const Value t142520 = L5_61940; ({ const Value t142521[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t142520, NM(193), SITE(85655), t142521, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_61942, undefined, t142519, uint32_t(3)); }), Value(0.9)}; call(frost_61943, undefined, t142518, uint32_t(2)); }); Value earth2_61962 = ({ const Value t142522[] = {({ const Value t142523 = L5_61940; ({ const Value t142524[] = {get(look7_61952, NM(1391), SITE(85656))}; invoke(t142523, NM(193), SITE(85657), t142524, uint32_t(1)); }); }), Value(0.7)}; call(frost_61943, undefined, t142522, uint32_t(2)); });
(void)({ const Value t142525 = c2_61939; invoke(t142525, NM(119), SITE(85658), nullptr, uint32_t(0)); });
for (Walk t142526(get(self, NM(876), SITE(85659))); t142526.next();) { Value p_62019 = t142526.now();
(void)({ double t142527 = (G.WALK_1090 - 0.16); double t142528 = (G.STRIP_1091 + 0.1); f9481(p_62019, t142527, t142528, Value(function(w9482, "", 4, {band7_61957, X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949}, 2))); });
}
(void)f9477(({ const Value t142529[] = {stone3_61954, pave2_61955, Value(0.3)}; call(mixc18_61942, undefined, t142529, uint32_t(3)); }), css12_61941, c2_61939);
(void)({ const Value t142530 = c2_61939; invoke(t142530, NM(119), SITE(85660), nullptr, uint32_t(0)); });
for (Walk t142531(get(self, NM(876), SITE(85661))); t142531.next();) { Value p_62024 = t142531.now();
{
if (!equal(get(p_62024, NM(83), SITE(85662)), TX(11592))) {
continue;
}
(void)({ double t142532 = G.WALK_1090; f9481(p_62024, t142532, G.STRIP_1091, band7_61957); });
(void)f9481(p_62024, (G.STRIP_1091 + 0.1), 99.0, band7_61957);
}
}
(void)f9477(turf_61961, css12_61941, c2_61939);
(void)({ const Value t142533 = c2_61939; invoke(t142533, NM(119), SITE(85663), nullptr, uint32_t(0)); });
for (Walk t142534(get(self, NM(876), SITE(85664))); t142534.next();) { Value p_62025 = t142534.now();
{
if (equal(get(p_62025, NM(83), SITE(85665)), TX(11592))) {
continue;
}
(void)({ double t142535 = G.WALK_1090; f9481(p_62025, t142535, G.STRIP_1091, band7_61957); });
if (equal(get(p_62025, NM(83), SITE(85666)), TX(11593))) {
(void)f9481(p_62025, (G.STRIP_1091 + 0.4), 99.0, band7_61957);
}
}
}
(void)f9477(earth2_61962, css12_61941, c2_61939);
Value courts_61964 = ({ const Value t142536 = get(self, NM(876), SITE(85667)); ({ const Value t142537[] = {Value(function(w9483, "", 1, {}, 2))}; invoke(t142536, NM(70), SITE(85668), t142537, uint32_t(1)); }); });
if (truthy(({ const Value t142539 = lengthOf(courts_61964, SITE(85669)); !truthy(t142539) ? t142539 : ({ const Value t142538 = get(look7_61952, NM(2910), SITE(85670)); truthy(t142538) ? t142538 : slabs2_61936; }); }))) {
{
Value tint4_62027 = ({ const Value t142540 = get(look7_61952, NM(2910), SITE(85671)); truthy(t142540) ? t142540 : floor9_61933; });
if (truthy(get(look7_61952, NM(2910), SITE(85672)))) {
{
(void)({ const Value t142541 = c2_61939; invoke(t142541, NM(119), SITE(85673), nullptr, uint32_t(0)); });
for (Walk t142542(courts_61964); t142542.next();) { Value p_62028 = t142542.now();
(void)({ Value t142543 = get(p_62028, NM(60), SITE(85674)); Value t142544 = get(p_62028, NM(129), SITE(85675)); f9476(t142543, t142544, Value((G.STRIP_1091 + 0.1)), Value(99.0), undefined, undefined, X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949); });
}
(void)f9477(({ const Value t142545[] = {({ const Value t142546 = L5_61940; ({ const Value t142547[] = {tint4_62027}; invoke(t142546, NM(193), SITE(85676), t142547, uint32_t(1)); }); }), Value(0.6)}; call(frost_61943, undefined, t142545, uint32_t(2)); }), css12_61941, c2_61939);
}
}
(void)({ const Value t142548 = c2_61939; invoke(t142548, NM(119), SITE(85677), nullptr, uint32_t(0)); });
for (Walk t142549(courts_61964); t142549.next();) { Value p_62029 = t142549.now();
{
{ double d_62030 = (G.STRIP_1091 + 1.6); double n3_62031 = 0.0;
for (; (d_62030 < 18.0); (void)(d_62030 = (d_62030 + 1.5)), (n3_62031 = (n3_62031 + 1.0))) {
{
(void)({ double t142551 = Jmax(num(X0_61950), num(get(p_62029, NM(60), SITE(85678)))); double t142552 = Jmin(num(Xe_61951), num(get(p_62029, NM(129), SITE(85679)))); f9474(Value(t142551), Value(t142552), Value(d_62030), Value(0.0), false, zb_61932, edge7_61946, c2_61939, PX_61944, PY_61945, high4_61947, dX_61948, X0_61950, O2_61949); });
if (less(sharp_61937, Value(0.05), 1)) {
{
{ Value X_62032 = ({ Value t142554 = get(p_62029, NM(60), SITE(85680)); add(t142554, Value((truthy(double(i32(n3_62031) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t142555 = X_62032; less(t142555, get(p_62029, NM(129), SITE(85681)), 0); }); (void)(X_62032 = add(X_62032, Value(1.6)))) {
if ((less(X_62032, X0_61950, 1) && less(X_62032, Xe_61951, 0))) {
(void)({ Value t142556 = X_62032; double t142557 = (d_62030 - 1.5); f9480(t142556, Value(t142557), d_62030, edge7_61946, high4_61947, c2_61939, PX_61944, PY_61945, zb_61932); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t142562 = ({ const Value t142558[] = {({ const Value t142559[] = {get(K2_61938, NM(49), SITE(85682)), ({ const Value t142560 = L5_61940; ({ const Value t142561[] = {tint4_62027}; invoke(t142560, NM(193), SITE(85683), t142561, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_61942, undefined, t142559, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_61937))))}; call(css12_61941, undefined, t142558, uint32_t(2)); }); set(c2_61939, NM(289), t142562, SITE(85684)); t142562; });
(void)({ const double t142563 = 0.8; set(c2_61939, NM(290), Value(t142563), SITE(85685)); t142563; });
(void)({ const Value t142564 = c2_61939; invoke(t142564, NM(291), SITE(85686), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run3 39878
Value w9543(const Call& c) { (void)c;     Value K2_62281 = c[0]; Value way4_62282 = c[1]; Value v_62283 = c[2]; Value ph_62284 = c[3]; Value dir_62285 = c[4]; 
return Value((num(dir_62285) * ({ double t142983 = Jmod(num(add(Value(Jmod(({ double t142982 = (num(get(K2_62281, NM(502), SITE(86024))) * num(v_62283)); (t142982 + (num(ph_62284) * num(way4_62282))); }), num(way4_62282))), way4_62282)), num(way4_62282)); (t142983 - (num(way4_62282) / 2.0)); })));
}
// function 40549
Value w9590(const Call& c) { (void)c;     Value p_62517 = c[0]; Value q2_62518 = c[1]; 
return Value(({ Value t143407 = element(q2_62518, 1.0); (num(t143407) - num(element(p_62517, 1.0))); }));
}
// burg 40562
Value w9591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62525 = c[0]; Value i_62526 = c[1]; Value T6_62527 = c[2]; 
const Value t143408 = T6_62527; needObject(t143408); Value r4_62528 = get(t143408, NM(61), SITE(86377)); double m3_62529 = (Jmax(num(get(T6_62527, NM(302), SITE(86378))), 0.4) * 1.45); double flip4_62530 = (less(({ const Value t143409[] = {Value(1.0)}; call(r4_62528, undefined, t143409, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62531 = ({ const Value t143410[] = {K2_62525, get(T6_62527, NM(477), SITE(86379)), add(get(T6_62527, NM(8), SITE(86380)), Value(3.0)), Value(m3_62529), get(T6_62527, NM(49), SITE(86381)), Value(flip4_62530)}; call(G.pen_1193, undefined, t143410, uint32_t(6)); }); Value stone3_62532 = listed({({ const Value t143411 = T6_62527; ({ const Value t143412[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143411, NM(559), SITE(86382), t143412, uint32_t(1)); }); }), ({ const Value t143413 = K2_62525; ({ const Value t143414[] = {G.WARM5_1190, Value((0.32 * num(({ const Value t143415 = get(K2_62525, NM(207), SITE(86383)); ({ const Value t143416[] = {({ const Value t143417[] = {Value(8.0)}; call(r4_62528, undefined, t143417, uint32_t(1)); })}; invoke(t143415, NM(577), SITE(86384), t143416, uint32_t(1)); }); }))))}; invoke(t143413, NM(555), SITE(86385), t143414, uint32_t(2)); }); })}); Value slate_62533 = (less(get(K2_62525, NM(613), SITE(86388)), Value(0.4), 1) ? ({ const Value t143418 = T6_62527; ({ const Value t143419[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143418, NM(559), SITE(86386), t143419, uint32_t(1)); }); }) : ({ const Value t143420 = T6_62527; ({ const Value t143421[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143420, NM(559), SITE(86387), t143421, uint32_t(1)); }); }));
(void)({ const double t143422 = 0.8; set(get(K2_62525, NM(186), SITE(86389)), NM(290), Value(t143422), SITE(86390)); t143422; });
(void)({ const Value t143423 = P15_62531; ({ const Value t143424[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62527, NM(1405), SITE(86391))}; invoke(t143423, NM(562), SITE(86392), t143424, uint32_t(2)); }); });
(void)({ const Value t143425 = P15_62531; ({ const Value t143426[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62532}; invoke(t143425, NM(562), SITE(86393), t143426, uint32_t(2)); }); });
(void)({ const Value t143427 = P15_62531; ({ const Value t143428[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62532}; invoke(t143427, NM(476), SITE(86394), t143428, uint32_t(5)); }); });
(void)({ const Value t143429 = P15_62531; ({ const Value t143430[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62533}; invoke(t143429, NM(562), SITE(86395), t143430, uint32_t(2)); }); });
(void)({ const Value t143431 = P15_62531; ({ const Value t143432[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62532}; invoke(t143431, NM(476), SITE(86396), t143432, uint32_t(5)); }); });
(void)({ const Value t143433 = P15_62531; ({ const Value t143434[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62533}; invoke(t143433, NM(562), SITE(86397), t143434, uint32_t(2)); }); });
(void)({ const Value t143435 = P15_62531; ({ const Value t143436[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62532}; invoke(t143435, NM(476), SITE(86398), t143436, uint32_t(5)); }); });
for (Walk t143437(listed({Value((-9.3)), Value(0.6)})); t143437.next();) { Value a2_62534 = t143437.now();
{
(void)({ const Value t143438 = P15_62531; ({ const Value t143439[] = {a2_62534, Value(29.0), Value(3.2), Value(6.5), stone3_62532}; invoke(t143438, NM(476), SITE(86399), t143439, uint32_t(5)); }); });
(void)({ const Value t143440 = P15_62531; ({ const Value t143441[] = {listed({listed({Value((num(a2_62534) - 0.4)), Value(35.5)}), listed({add(a2_62534, Value(1.6)), Value(42.5)}), listed({add(a2_62534, Value(3.6)), Value(35.5)})}), slate_62533}; invoke(t143440, NM(562), SITE(86400), t143441, uint32_t(2)); }); });
}
}
(void)({ const Value t143442 = P15_62531; ({ const Value t143443[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62533}; invoke(t143442, NM(562), SITE(86401), t143443, uint32_t(2)); }); });
(void)({ const Value t143444 = P15_62531; ({ const Value t143445[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62532}; invoke(t143444, NM(476), SITE(86402), t143445, uint32_t(5)); }); });
(void)({ const Value t143446 = P15_62531; ({ const Value t143447[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62533}; invoke(t143446, NM(562), SITE(86403), t143447, uint32_t(2)); }); });
(void)({ Value t143460 = get(K2_62525, NM(186), SITE(86413)); ({ const Value t143459 = ({ const Value t143448 = K2_62525; ({ const Value t143449[] = {({ const Value t143450 = K2_62525; ({ const Value t143451[] = {({ const Value t143452 = K2_62525; ({ const Value t143453[] = {({ const Value t143454 = get(K2_62525, NM(207), SITE(86404)); ({ const Value t143455[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143454, NM(193), SITE(86405), t143455, uint32_t(1)); }); }), get(get(K2_62525, NM(207), SITE(86406)), NM(104), SITE(86407)), Value(0.4)}; invoke(t143452, NM(556), SITE(86408), t143453, uint32_t(3)); }); }), G.WARM5_1190, Value((0.8 * num(({ const Value t143456 = get(K2_62525, NM(207), SITE(86409)); ({ const Value t143457[] = {({ const Value t143458[] = {Value(9.0)}; call(r4_62528, undefined, t143458, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143456, NM(220), SITE(86410), t143457, uint32_t(4)); }); }))))}; invoke(t143450, NM(556), SITE(86411), t143451, uint32_t(3)); }); })}; invoke(t143448, NM(555), SITE(86412), t143449, uint32_t(1)); }); }); set(t143460, NM(27), t143459, SITE(86414)); t143459; }); });
for (Walk t143461(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143461.next();) { const Value t143462 = listOf(t143461.now()); Value a2_62535 = element(t143462, 0.0); Value b_62536 = element(t143462, 1.0);
(void)({ const Value t143463 = get(K2_62525, NM(186), SITE(86415)); ({ const Value t143464[] = {({ const Value t143465 = P15_62531; ({ const Value t143466[] = {a2_62535}; invoke(t143465, NM(477), SITE(86416), t143466, uint32_t(1)); }); }), ({ const Value t143467 = P15_62531; ({ const Value t143468[] = {b_62536}; invoke(t143467, NM(560), SITE(86417), t143468, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62529))), Value(Jmax(1.1, (1.5 * m3_62529)))}; invoke(t143463, NM(46), SITE(86418), t143464, uint32_t(4)); }); });
}
return undefined;
}
// q2 42890
Value f9837(Value l_63784, Value f3_63785, Value c2_63777, Value x_63771, Value m3_63773, Value y_63772) { 
(void)({ const Value t146742 = c2_63777; invoke(t146742, NM(119), SITE(88471), nullptr, uint32_t(0)); });
(void)({ const Value t146743 = l_63784; ({ const Value t146744[] = {Value(function(w9838, "", 2, {c2_63777, x_63771, m3_63773, y_63772}, 2))}; invoke(t146743, NM(21), SITE(88472), t146744, uint32_t(1)); }); });
(void)({ const Value t146745 = c2_63777; invoke(t146745, NM(277), SITE(88473), nullptr, uint32_t(0)); });
(void)({ const Value t146746 = f3_63785; set(c2_63777, NM(27), t146746, SITE(88474)); t146746; });
(void)({ const Value t146747 = c2_63777; invoke(t146747, NM(204), SITE(88475), nullptr, uint32_t(0)); });
(void)({ const Value t146748 = c2_63777; invoke(t146748, NM(291), SITE(88476), nullptr, uint32_t(0)); });
return undefined;
}
// veil4 43310
Value f9891(double a2_64090, double b0_64091, double b1_64092, double w0_64093, double w1_64094, Value c2_64042, Value X_64046, Value r4_64048, Value m3_64045, Value y_64047) { Globals& G = *now_; 
(void)({ const Value t147542 = c2_64042; invoke(t147542, NM(119), SITE(89031), nullptr, uint32_t(0)); });
{ double e_64095 = 0.0;
for (; (e_64095 <= 6.0); (e_64095 = (e_64095 + 1.0))) {
{
double u_64096 = (e_64095 / 6.0);
(void)({ const Value t147544 = c2_64042; ({ const Value t147545[] = {add(X_64046, Value(((((a2_64090 - (w0_64093 / 2.0)) - (((w1_64094 - w0_64093) / 2.0) * u_64096)) - (0.5 * num(({ const Value t147546[] = {Value(50.0), Value(e_64095)}; call(r4_64048, undefined, t147546, uint32_t(2)); })))) * num(m3_64045)))), Value((num(y_64047) - (num(({ const Value t147547[] = {Value(b0_64091), Value(b1_64092), Value(u_64096)}; call(G.mix3_265, undefined, t147547, uint32_t(3)); })) * num(m3_64045))))}; invoke(t147544, NM(276), SITE(89032), t147545, uint32_t(2)); }); });
}
} }
{ double e_64097 = 6.0;
for (; (e_64097 >= 0.0); (e_64097 = (e_64097 - 1.0))) {
{
double u_64098 = (e_64097 / 6.0);
(void)({ const Value t147549 = c2_64042; ({ const Value t147550[] = {add(X_64046, Value(((((a2_64090 + (w0_64093 / 2.0)) + (((w1_64094 - w0_64093) / 2.0) * u_64098)) + (0.5 * num(({ const Value t147551[] = {Value(51.0), Value(e_64097)}; call(r4_64048, undefined, t147551, uint32_t(2)); })))) * num(m3_64045)))), Value((num(y_64047) - (num(({ const Value t147552[] = {Value(b0_64091), Value(b1_64092), Value(u_64098)}; call(G.mix3_265, undefined, t147552, uint32_t(3)); })) * num(m3_64045))))}; invoke(t147549, NM(276), SITE(89033), t147550, uint32_t(2)); }); });
}
} }
(void)({ const Value t147553 = c2_64042; invoke(t147553, NM(277), SITE(89034), nullptr, uint32_t(0)); });
(void)({ const Value t147554 = c2_64042; invoke(t147554, NM(204), SITE(89035), nullptr, uint32_t(0)); });
return undefined;
}
// cooling 44633
Value w9949(const Call& c) { (void)c;     Value P15_64553 = c[0]; Value a2_64554 = c[1]; Value w_64555 = c[2]; Value h4_64556 = c[3]; Value s2_64557 = c[4]; Value al_64558 = c[5]; 
Value l_64559 = Value(array()); double n3_64560 = 14.0;
{ double e_64562 = 0.0;
for (; (e_64562 <= n3_64560); (e_64562 = (e_64562 + 1.0))) {
{
double u_64563 = (e_64562 / n3_64560); double q2_64564 = (0.5 * (0.62 + (0.38 * Jpow(((u_64563 - 0.74) / 0.74), 2.0))));
(void)({ const Value t149175 = l_64559; ({ const Value t149176[] = {listed({Value((u_64563 * num(h4_64556))), Value(q2_64564)})}; invoke(t149175, NM(2), SITE(90294), t149176, uint32_t(1)); }); });
}
} }

(void)({ const Value t149177 = P15_64553; ({ const Value t149178[] = {({ Arr* t149179 = array(2); spread(t149179, f9950((-1.0), l_64559, a2_64554, w_64555)); spread(t149179, ({ const Value t149180 = f9950(1.0, l_64559, a2_64554, w_64555); invoke(t149180, NM(59), SITE(90295), nullptr, uint32_t(0)); })); Value{t149179}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t149177, NM(562), SITE(90296), t149178, uint32_t(3)); }); });
(void)({ const Value t149181 = P15_64553; ({ const Value t149182[] = {({ Arr* t149183 = array(2); spread(t149183, f9950(1.0, l_64559, a2_64554, w_64555)); spread(t149183, ({ const Value t149186 = ({ const Value t149184 = f9950(1.0, l_64559, a2_64554, w_64555); ({ const Value t149185[] = {Value(function(w9952, "", 1, {a2_64554}, 2))}; invoke(t149184, NM(16), SITE(90297), t149185, uint32_t(1)); }); }); invoke(t149186, NM(59), SITE(90298), nullptr, uint32_t(0)); })); Value{t149183}; }), Value(0.15)}; invoke(t149181, NM(215), SITE(90299), t149182, uint32_t(2)); }); });
(void)({ const Value t149187 = P15_64553; ({ const Value t149188[] = {listed({f9950((-1.0), l_64559, a2_64554, w_64555), f9950(1.0, l_64559, a2_64554, w_64555), listed({listed({Value((num(a2_64554) - (num(element(element(l_64559, n3_64560), 1.0)) * num(w_64555)))), h4_64556}), listed({add(a2_64554, Value((num(element(element(l_64559, n3_64560), 1.0)) * num(w_64555)))), h4_64556})})})}; invoke(t149187, NM(210), SITE(90300), t149188, uint32_t(1)); }); });
(void)({ const Value t149189 = P15_64553; ({ const Value t149190[] = {a2_64554, add(h4_64556, Value(2.0)), Value((num(w_64555) * 0.24)), Value((num(w_64555) * 0.62)), Value((num(h4_64556) * 1.5)), al_64558, Value(13.0)}; invoke(t149189, NM(573), SITE(90301), t149190, uint32_t(7)); }); });
return undefined;
}
// digger 45265
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64935 = c[0]; Value i_64936 = c[1]; Value T6_64937 = c[2]; 
Value P15_64938 = f477(K2_64935, T6_64937, made(SHAPE(272), {Value((less(({ const Value t150278 = T6_64937; ({ const Value t150279[] = {Value(1.0)}; invoke(t150278, NM(61), SITE(90940), t150279, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64939 = ({ Value t150282 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t150282, double(i32((num(({ const Value t150280 = T6_64937; ({ const Value t150281[] = {Value(2.0)}; invoke(t150280, NM(61), SITE(90941), t150281, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64940 = Jmax(1.7, (3.0 * num(get(T6_64937, NM(302), SITE(90942))))); double sw_64941 = (5.0 * std::sin(num(({ double t150283 = (num(get(K2_64935, NM(502), SITE(90943))) * 0.03); add(Value(t150283), get(i_64936, NM(492), SITE(90944))); })))); double t_64942 = (num(get(K2_64935, NM(502), SITE(90945))) * 0.3);
for (Walk t150284(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t150284.next();) { Value a3_64946 = t150284.now();
(void)({ const Value t150285 = P15_64938; ({ const Value t150286[] = {a3_64946, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t150285, NM(476), SITE(90946), t150286, uint32_t(5)); }); });
}
(void)({ const Value t150287 = P15_64938; ({ const Value t150288[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_64939}; invoke(t150287, NM(476), SITE(90947), t150288, uint32_t(5)); }); });
(void)({ const Value t150289 = P15_64938; ({ const Value t150290[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_64939}; invoke(t150289, NM(476), SITE(90948), t150290, uint32_t(5)); }); });
(void)({ const Value t150291 = P15_64938; ({ const Value t150292[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_64936, NM(492), SITE(90949)), made(SHAPE(513), {Value(1.0)})}; invoke(t150291, NM(569), SITE(90950), t150292, uint32_t(10)); }); });
(void)({ const Value t150293 = P15_64938; ({ const Value t150294[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_64941))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_64941 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_64939, Value(Jmax(1.0, (1.1 * num(get(T6_64937, NM(302), SITE(90951))))))}; invoke(t150293, NM(210), SITE(90952), t150294, uint32_t(3)); }); });
(void)({ const Value t150295 = P15_64938; ({ const Value t150296[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_64941))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_64941))})}), Value(14.0), q2_64939, Value((w_64940 * 0.5))}; invoke(t150295, NM(571), SITE(90953), t150296, uint32_t(5)); }); });
(void)({ const Value t150297 = P15_64938; ({ const Value t150298[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_64941)), Value(2.6), q2_64939}; invoke(t150297, NM(563), SITE(90954), t150298, uint32_t(6)); }); });
(void)({ const Value t150299 = P15_64938; ({ const Value t150300[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_64939, Value((w_64940 * 0.5))}; invoke(t150299, NM(571), SITE(90955), t150300, uint32_t(5)); }); });
(void)({ const Value t150301 = P15_64938; ({ const Value t150302[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t150301, NM(476), SITE(90956), t150302, uint32_t(5)); }); });
(void)({ const Value t150303 = P15_64938; ({ const Value t150304[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_64939}; invoke(t150303, NM(563), SITE(90957), t150304, uint32_t(6)); }); });
(void)({ const Value t150305 = P15_64938; ({ const Value t150306[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_64939, Value((w_64940 * 0.4))}; invoke(t150305, NM(571), SITE(90958), t150306, uint32_t(5)); }); });
double a2_64943 = (-96.0); double b_64944 = (14.0 + sw_64941);
(void)({ const Value t150307 = P15_64938; ({ const Value t150308[] = {Value(a2_64943), Value(b_64944), Value(10.5), null}; invoke(t150307, NM(349), SITE(90959), t150308, uint32_t(4)); }); });
(void)({ const Value t150309 = P15_64938; ({ const Value t150310[] = {Value(a2_64943), Value(b_64944), Value(7.6), q2_64939}; invoke(t150309, NM(349), SITE(90960), t150310, uint32_t(4)); }); });
Value l_64945 = Value(array());
{ double e_64947 = 0.0;
for (; (e_64947 < 14.0); (e_64947 = (e_64947 + 1.0))) {
{
double u_64948 = (t_64942 + (({ double t150312 = e_64947; (t150312 * G.TAU8_1155); }) / 14.0));
(void)({ const Value t150313 = l_64945; ({ const Value t150314[] = {listed({listed({Value((a2_64943 + (std::cos(u_64948) * 7.6))), Value((b_64944 + (std::sin(u_64948) * 7.6)))}), listed({Value((a2_64943 + (std::cos(u_64948) * 11.4))), Value((b_64944 + (std::sin(u_64948) * 11.4)))}), listed({Value((a2_64943 + (std::cos((u_64948 + 0.2)) * 11.2))), Value((b_64944 + (std::sin((u_64948 + 0.2)) * 11.2)))})})}; invoke(t150313, NM(2), SITE(90961), t150314, uint32_t(1)); }); });
}
} }
(void)({ const Value t150315 = P15_64938; ({ const Value t150316[] = {l_64945, q2_64939, Value(Jmax(1.0, (1.1 * num(get(T6_64937, NM(302), SITE(90962))))))}; invoke(t150315, NM(210), SITE(90963), t150316, uint32_t(3)); }); });
(void)({ const Value t150317 = P15_64938; ({ const Value t150318[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150317, NM(133), SITE(90964), t150318, uint32_t(4)); }); });
for (Walk t150319(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t150319.next();) { const Value t150320 = listOf(t150319.now()); Value u_64949 = element(t150320, 0.0); Value v_64950 = element(t150320, 1.0);
(void)({ const Value t150321 = P15_64938; ({ const Value t150322[] = {u_64949, v_64950, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t150321, NM(133), SITE(90965), t150322, uint32_t(5)); }); });
}
(void)({ const Value t150323 = P15_64938; ({ const Value t150324[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t150323, NM(572), SITE(90966), t150324, uint32_t(5)); }); });
(void)({ const Value t150325 = P15_64938; ({ const Value t150326[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_64936, NM(492), SITE(90967)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t150325, NM(562), SITE(90968), t150326, uint32_t(2)); }); });
if (less(get(get(K2_64935, NM(501), SITE(90969)), NM(754), SITE(90970)), Value(0.3), 0)) {
{ double e_64951 = 0.0;
for (; (e_64951 < 4.0); (e_64951 = (e_64951 + 1.0))) {
(void)({ const Value t150328 = P15_64938; ({ const Value t150329[] = {Value(((a2_64943 - 4.0) + (e_64951 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t150328, NM(573), SITE(90971), t150329, uint32_t(8)); }); });
} }
}
return undefined;
}
// boars 47995
Value w10213(const Call& c) { (void)c;     Value K2_66257 = c[0]; Value q2_66258 = c[1]; Value T6_66259 = c[2]; 
(void)({ const Value t153732 = K2_66257; ({ const Value t153733[] = {q2_66258, TX(2028), made(SHAPE(1522), {Value((4.0 + double(i32((num(({ const Value t153734 = T6_66259; ({ const Value t153735[] = {Value(1.0)}; invoke(t153734, NM(61), SITE(93094), t153735, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(1084)}), listed({TX(11789)}), listed({TX(11790)})})})}; invoke(t153732, NM(1570), SITE(93095), t153733, uint32_t(3)); }); });
return undefined;
}
// scots 48093
Value w10226(const Call& c) { (void)c;     Value set8_66317 = c[0]; Value h4_66318 = c[1]; 
return ({ const Value t153854[] = {Value(6.0), Value(function(w10227, "", 1, {h4_66318}, 2))}; call(set8_66317, undefined, t153854, uint32_t(2)); });
}
// mast 48440
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value i_66342 = c[0]; 
return Value(equal(({ const Value t153870[] = {TX(49), i_66342}; call(G.kindOf2_1303, undefined, t153870, uint32_t(2)); }), TX(176)));
}
// dockAt 49240
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value i_66369 = c[0]; Value n3_66370 = c[1]; 
return ({ Value t153894 = get(i_66369, NM(103), SITE(93160)); add(t153894, Value(({ double t153893 = (num(n3_66370) - ((num(get(G.STOP_1480, NM(1089), SITE(93161))) - 1.0) / 2.0)); (t153893 * num(get(G.STOP_1480, NM(359), SITE(93162)))); }))); });
}
// function 49596
Value w10279(const Call& c) { (void)c;   const Value c2_66481 = c.fn->held_()[0];  Value q2_66483 = c[0]; Value i_66484 = c[1]; 
return ({ const Value t154030 = c2_66481; const Value t154031 = element(t154030, (truthy(i_66484) ? TX(257) : TX(258))); ({ const Value t154032[] = {element(q2_66483, 0.0), element(q2_66483, 1.0)}; call(t154031, t154030, t154032, uint32_t(2)); }); });
}
// sits 49759
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value w_66486 = c[0]; Value k_66487 = c[1]; 
return ({ const Value t154037 = G.SITS2_1556; const Value t154038 = add(w_66486, k_66487); Value t154036 = element(t154037, t154038); if (t154036.none()) { t154036 = ({ const Value t154039 = Value(function(w10282, "", 1, {}, 2)); ({ const Value t154040[] = {f185((truthy(w_66486) ? made(SHAPE(1446), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1603), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_66487) ? 3.0 : (-4.0))), Value((truthy(k_66487) ? 8.0 : 0.0)), listed({Value((truthy(k_66487) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_66487) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t154039, undefined, t154040, uint32_t(1)); }); }); put(t154037, t154038, t154036); } t154036; });
}
// function 50778
Value w10361(const Call& c) { (void)c;     Value a2_66711 = c[0]; Value b_66712 = c[1]; 
return Value(({ Value t154593 = get(a2_66711, NM(103), SITE(93630)); (num(t154593) - num(get(b_66712, NM(103), SITE(93631)))); }));
}
// function 51260
Value w10385(const Call& c) { (void)c;     Value __66783 = c[0]; Value i_66784 = c[1]; 
return add(i_66784, Value(5.0));
}
// fresh 51267
Value w10386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t154732 = null; set(self, NM(680), t154732, SITE(93790)); t154732; });
(void)({ const bool t154733 = false; set(self, NM(2971), Value(t154733), SITE(93791)); t154733; });
(void)({ const Value t154734 = null; set(self, NM(2970), t154734, SITE(93792)); t154734; });
(void)({ const Value t154735 = null; set(self, NM(2201), t154735, SITE(93793)); t154735; });
(void)({ const bool t154736 = false; set(self, NM(2972), Value(t154736), SITE(93794)); t154736; });
(void)({ const bool t154737 = false; set(self, NM(2583), Value(t154737), SITE(93795)); t154737; });
(void)({ const Value t154738 = null; set(self, NM(2973), t154738, SITE(93796)); t154738; });
(void)({ const double t154739 = 0.0; set(self, NM(791), Value(t154739), SITE(93797)); t154739; });
return undefined;
}
// nerve 53249
Value w10575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67841 = c[0]; 
return ({ const Value t157402 = o_67841; Value t157401 = get(t157402, NM(3037), SITE(96499)); if (t157401.none()) { t157401 = Value((0.04 + (0.34 * num(({ const Value t157403 = get(self, NM(790), SITE(96501)); invoke(t157403, NM(1383), SITE(96502), nullptr, uint32_t(0)); }))))); set(t157402, NM(3037), t157401, SITE(96500)); } t157401; });
}
// may 53686
Value w10602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68031 = c[0]; Value c2_68032 = c[1]; Value gap3_68033 = c[2]; Value push_68034 = c[3]; Value top3_68035 = c[4]; 
Value T6_68036 = get(self, NM(790), SITE(97219)); Value dir_68037 = get(o_68031, NM(370), SITE(97220)); Value e_68038 = ({ const Value t158057 = self; ({ const Value t158058[] = {c2_68032, dir_68037}; invoke(t158057, NM(1286), SITE(97221), t158058, uint32_t(2)); }); }); double up6_68039 = Jmin((num(top3_68035) - num(get(c2_68032, NM(296), SITE(97222)))), 8.0);
if (((up6_68039 < 1.5) || less(push_68034, Value(0.25), 0))) {
return Value(false);
}
double D11_68040 = (({ double t158061 = (({ Value t158059 = get(e_68038, NM(103), SITE(97223)); (num(t158059) - num(get(o_68031, NM(103), SITE(97224)))); }) * num(dir_68037)); (t158061 + (num(({ Value t158060 = get(e_68038, NM(85), SITE(97225)); add(t158060, get(o_68031, NM(85), SITE(97226))); })) / 2.0)); }) + 3.0); Value u0_68041 = ({ const Value t158062[] = {Value(({ Value t158063 = get(o_68031, NM(296), SITE(97227)); (num(t158063) - num(get(c2_68032, NM(296), SITE(97228)))); })), Value(0.0), Value(up6_68039)}; call(G.clamp4_264, undefined, t158062, uint32_t(3)); }); double t1_68042 = ((up6_68039 - num(u0_68041)) / num(push_68034)); double x12_68043 = ((num(add(Value(up6_68039), u0_68041)) / 2.0) * t1_68042); double t_68044 = ((x12_68043 > D11_68040) ? ((std::sqrt(({ double t158064 = (num(u0_68041) * num(u0_68041)); (t158064 + ((2.0 * num(push_68034)) * D11_68040)); })) - num(u0_68041)) / num(push_68034)) : (t1_68042 + ((D11_68040 - x12_68043) / up6_68039))); double way4_68045 = ((num(get(c2_68032, NM(296), SITE(97229))) * t_68044) + D11_68040); double from4_68046 = ((Jmax(0.0, (num(gap3_68033) - 9.0)) / Jmax(1.0, up6_68039)) - 0.5);
Value L5_68047 = ({ const Value t158065 = get(T6_68036, NM(474), SITE(97230)); ({ const Value t158066[] = {({ Value t158067 = get(o_68031, NM(103), SITE(97231)); add(t158067, Value((num(dir_68037) * (way4_68045 + 40.0)))); })}; invoke(t158065, NM(81), SITE(97232), t158066, uint32_t(1)); }); }); double meet2_68048 = ({ double t158069 = ((num(({ const Value t158068 = get(L5_68047, NM(733), SITE(97233)); truthy(t158068) ? t158068 : Value(90.0); })) / 3.6) * 1.05); Jmin(t158069, (less(get(L5_68047, NM(747), SITE(97235)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68047, NM(747), SITE(97234))))) : 99.0)); });
if (less(Value((way4_68045 + (meet2_68048 * (t_68044 + 0.8)))), ({ const Value t158070 = self; ({ const Value t158071[] = {get(o_68031, NM(103), SITE(97236)), dir_68037, ((less(dir_68037, Value(0.0), 1) && !equal(o_68031, T6_68036)) ? Value(Jmax(60.0, ({ Value t158073 = get(T6_68036, NM(57), SITE(97237)); (num(t158073) - ({ Value t158072 = get(o_68031, NM(103), SITE(97238)); (num(t158072) - num(get(T6_68036, NM(103), SITE(97239)))); })); }))) : get(T6_68036, NM(57), SITE(97240)))}; invoke(t158070, NM(2415), SITE(97241), t158071, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t158074(get(T6_68036, NM(2984), SITE(97242))); t158074.next();) { Value h4_68049 = t158074.now();
if (truthy(({ const Value t158079 = ({ const Value t158076 = (less(dir_68037, Value(0.0), 1) ? get(h4_68049, NM(491), SITE(97243)) : get(h4_68049, NM(1719), SITE(97244))); !truthy(t158076) ? t158076 : Value(((({ Value t158075 = get(h4_68049, NM(103), SITE(97245)); (num(t158075) - num(get(o_68031, NM(103), SITE(97246)))); }) * num(dir_68037)) > (-5.0))); }); !truthy(t158079) ? t158079 : Value((({ double t158078 = (({ Value t158077 = get(h4_68049, NM(103), SITE(97247)); (num(t158077) - num(get(o_68031, NM(103), SITE(97248)))); }) * num(dir_68037)); (t158078 - num(get(h4_68049, NM(295), SITE(97249)))); }) < (way4_68045 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t158080(get(T6_68036, NM(117), SITE(97250))); t158080.next();) { Value q2_68050 = t158080.now();
{
if (truthy(({ const bool t158083 = (equal(q2_68050, o_68031) || equal(q2_68050, c2_68032)); t158083 ? Value(t158083) : ({ const Value t158082 = get(q2_68050, NM(780), SITE(97251)); !truthy(t158082) ? t158082 : Value((std::fabs(({ Value t158081 = get(q2_68050, NM(103), SITE(97252)); (num(t158081) - num(get(o_68031, NM(103), SITE(97253)))); })) > (way4_68045 + 30.0))); }); }))) {
continue;
}
double d_68051 = (({ Value t158084 = get(q2_68050, NM(103), SITE(97254)); (num(t158084) - num(get(o_68031, NM(103), SITE(97255)))); }) * num(dir_68037)); double half6_68052 = (num(({ Value t158085 = get(q2_68050, NM(85), SITE(97256)); add(t158085, get(o_68031, NM(85), SITE(97257))); })) / 2.0);
if (!equal(get(q2_68050, NM(370), SITE(97258)), dir_68037)) {
{
if (truthy(({ const bool t158087 = (d_68051 < (-half6_68052)); t158087 ? Value(t158087) : ({ const Value t158086[] = {q2_68050}; call(G.slow_1721, undefined, t158086, uint32_t(1)); }); }))) {
continue;
}
double tm_68053 = ((d_68051 - half6_68052) / Jmax(1.0, num(({ Value t158089 = ({ Value t158088 = get(o_68031, NM(296), SITE(97259)); add(t158088, Value((num(u0_68041) / 2.0))); }); add(t158089, get(q2_68050, NM(296), SITE(97260))); }))));
if (((tm_68053 > from4_68046) && (((d_68051 - half6_68052) - 4.0) < (way4_68045 + ((Jmax(3.0, num(get(q2_68050, NM(296), SITE(97261)))) * 1.1) * (t_68044 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t158090[] = {q2_68050}; call(G.slow_1721, undefined, t158090, uint32_t(1)); }))) {
{
if (((d_68051 > ((({ Value t158091 = get(e_68038, NM(103), SITE(97262)); (num(t158091) - num(get(o_68031, NM(103), SITE(97263)))); }) * num(dir_68037)) + 1.0)) && ((d_68051 - half6_68052) < ((way4_68045 + 12.0) + (({ Value t158092 = get(e_68038, NM(296), SITE(97264)); (num(t158092) - num(get(q2_68050, NM(296), SITE(97265)))); }) * t_68044))))) {
return Value(false);
}
}
} else {
if (((d_68051 > 0.0) && less(({ const Value t158093 = self; ({ const Value t158094[] = {q2_68050}; invoke(t158093, NM(81), SITE(97266), t158094, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t158095 = get(q2_68050, NM(103), SITE(97267)); (num(t158095) - num(get(e_68038, NM(103), SITE(97268)))); }) * num(dir_68037)) > (-2.0)) && ({ double t158101 = ({ double t158100 = ({ double t158098 = (({ Value t158096 = get(q2_68050, NM(103), SITE(97269)); (num(t158096) - num(get(e_68038, NM(103), SITE(97270)))); }) * num(dir_68037)); (t158098 - (num(({ Value t158097 = get(q2_68050, NM(85), SITE(97271)); add(t158097, get(e_68038, NM(85), SITE(97272))); })) / 2.0)); }); (t158100 + (({ Value t158099 = get(q2_68050, NM(296), SITE(97273)); (num(t158099) - num(get(e_68038, NM(296), SITE(97274)))); }) * t_68044)); }); less(Value(t158101), add(get(o_68031, NM(85), SITE(97275)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68051 <= 0.0) && ((less(get(q2_68050, NM(776), SITE(97276)), Value(0.0), 1) || less(({ const Value t158102 = self; ({ const Value t158103[] = {q2_68050}; invoke(t158102, NM(81), SITE(97277), t158103, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t158104 = self; ({ const Value t158105[] = {o_68031}; invoke(t158104, NM(81), SITE(97278), t158105, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68051) - half6_68052) < (6.0 + (Jmax(0.0, ({ Value t158106 = get(q2_68050, NM(296), SITE(97279)); (num(t158106) - num(get(o_68031, NM(296), SITE(97280)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68031, T6_68036) && !equal(get(T6_68036, NM(3023), SITE(97281)), null))) {
{
double d_68054 = (({ Value t158107 = get(T6_68036, NM(103), SITE(97282)); (num(t158107) - num(get(o_68031, NM(103), SITE(97283)))); }) * num(dir_68037)); double half6_68055 = (num(({ Value t158108 = get(T6_68036, NM(85), SITE(97284)); add(t158108, get(o_68031, NM(85), SITE(97285))); })) / 2.0); double v_68056 = (num(get(T6_68036, NM(296), SITE(97286))) * num(dir_68037));
if (less(dir_68037, Value(0.0), 0)) {
{
if (((d_68054 > (-half6_68055)) && (((d_68054 - half6_68055) - 4.0) < (way4_68045 + ((Jmax(3.0, num(get(T6_68036, NM(296), SITE(97287)))) * 1.1) * (t_68044 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68054 > 0.0) ? Value(((({ Value t158109 = get(T6_68036, NM(103), SITE(97288)); (num(t158109) - num(get(e_68038, NM(103), SITE(97289)))); }) > (-2.0)) && ({ double t158114 = ({ double t158113 = ({ double t158112 = ({ Value t158110 = get(T6_68036, NM(103), SITE(97290)); (num(t158110) - num(get(e_68038, NM(103), SITE(97291)))); }); (t158112 - (num(({ Value t158111 = get(T6_68036, NM(85), SITE(97292)); add(t158111, get(e_68038, NM(85), SITE(97293))); })) / 2.0)); }); (t158113 + ((v_68056 - num(get(e_68038, NM(296), SITE(97294)))) * t_68044)); }); less(Value(t158114), add(get(o_68031, NM(85), SITE(97295)), Value(7.0)), 0); }))) : ({ const Value t158120 = ({ const Value t158119 = ({ const Value t158118 = ({ const bool t158115 = less(get(T6_68036, NM(143), SITE(97296)), Value(0.15), 1); t158115 ? Value(t158115) : get(self, NM(425), SITE(97297)); }); truthy(t158118) ? t158118 : Value(less(({ const Value t158116 = self; ({ const Value t158117[] = {o_68031}; invoke(t158116, NM(81), SITE(97298), t158117, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t158119) ? t158119 : Value((((-d_68054) - half6_68055) < (6.0 + (Jmax(0.0, (v_68056 - num(get(o_68031, NM(296), SITE(97299))))) * 4.0)))); }); truthy(t158120) ? t158120 : Value((less(Value(v_68056), add(get(o_68031, NM(296), SITE(97300)), Value(3.0)), 1) && ((((-d_68054) - half6_68055) / (v_68056 - num(get(o_68031, NM(296), SITE(97301))))) < t_68044))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// step 54585
Value w10689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_68448 = c[0]; 
(void)({ const Value t159349 = ({ const Value t159348 = get(st6_68448, NM(702), SITE(98583)); !t159348.none() ? t159348 : Value(0.0); }); set(self, NM(702), t159349, SITE(98584)); t159349; });
bool first4_68449 = equal(get(self, NM(502), SITE(98585)), null);
(void)({ const bool t159350 = !!truthy(get(st6_68448, NM(442), SITE(98586))); set(self, NM(3080), Value(t159350), SITE(98587)); t159350; });
if (truthy(({ const bool t159352 = (({ Value t159351 = get(self, NM(429), SITE(98588)); (num(t159351) - num(get(st6_68448, NM(296), SITE(98589)))); }) > 6.0); !t159352 ? Value(t159352) : get(self, NM(1634), SITE(98590)); }))) {
(void)({ const Value t159353 = self; invoke(t159353, NM(3081), SITE(98591), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t159355 = get(st6_68448, NM(442), SITE(98592)); truthy(t159355) ? t159355 : Value((std::fabs(({ Value t159354 = get(st6_68448, NM(103), SITE(98593)); (num(t159354) - num(get(self, NM(103), SITE(98594)))); })) > 400.0)); }))) {
(void)({ const bool t159356 = false; set(self, NM(1891), Value(t159356), SITE(98595)); t159356; });
} else {
if (truthy(({ const Value t159358 = ({ const Value t159357 = get(get(self, NM(1512), SITE(98596)), NM(220), SITE(98597)); !truthy(t159357) ? t159357 : Value(!truthy(get(st6_68448, NM(1512), SITE(98598)))); }); !truthy(t159358) ? t159358 : Value(!equal(get(get(self, NM(1512), SITE(98599)), NM(152), SITE(98600)), null)); }))) {
(void)({ const bool t159359 = true; set(self, NM(1891), Value(t159359), SITE(98601)); t159359; });
} else {
if (truthy(({ const Value t159362 = ({ const Value t159360 = get(self, NM(1891), SITE(98602)); !truthy(t159360) ? t159360 : Value(equal(get(get(self, NM(1512), SITE(98603)), NM(152), SITE(98604)), null)); }); !truthy(t159362) ? t159362 : Value(({ Value t159361 = get(self, NM(143), SITE(98605)); less(t159361, Value((num(get(self, NM(1509), SITE(98606))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t159363 = false; set(self, NM(1891), Value(t159363), SITE(98607)); t159363; });
(void)({ const bool t159364 = ((!truthy(get(self, NM(1140), SITE(98608))) && less(get(get(self, NM(1512), SITE(98609)), NM(117), SITE(98610)), Value(0.0), 1)) && less(get(self, NM(1509), SITE(98611)), Value(1.0), 1)); set(self, NM(12), Value(t159364), SITE(98612)); t159364; });
(void)({ const double t159365 = 0.0; set(self, NM(1127), Value(t159365), SITE(98613)); t159365; });
(void)({ const double t159366 = 0.0; set(self, NM(1123), Value(t159366), SITE(98614)); t159366; });
}
}
}
}
(void)({ Value t159369 = get(self, NM(1512), SITE(98617)); ({ const Value t159368 = ({ const bool t159367 = !!truthy(get(st6_68448, NM(1512), SITE(98615))); t159367 ? Value(t159367) : get(self, NM(1891), SITE(98616)); }); set(t159369, NM(220), t159368, SITE(98618)); t159368; }); });
(void)({ const Value t159373 = ({ const Value t159372 = get(st6_68448, NM(1513), SITE(98619)); truthy(t159372) ? t159372 : (((((less(get(self, NM(1224), SITE(98621)), Value(0.0), 1) && less(get(self, NM(792), SITE(98622)), Value(0.6), 1)) && !truthy(get(get(self, NM(1512), SITE(98623)), NM(220), SITE(98624)))) && ({ Value t159370 = get(st6_68448, NM(296), SITE(98625)); less(t159370, Value((num(get(self, NM(1224), SITE(98626))) * 0.6)), 1); })) && (({ Value t159371 = get(st6_68448, NM(502), SITE(98627)); (num(t159371) - num(get(self, NM(3044), SITE(98628)))); }) < 6.0)) ? get(self, NM(1224), SITE(98620)) : Value(0.0)); }); set(self, NM(1224), t159373, SITE(98629)); t159373; });
if (truthy(get(st6_68448, NM(1513), SITE(98630)))) {
(void)({ const Value t159374 = get(st6_68448, NM(502), SITE(98631)); set(self, NM(3044), t159374, SITE(98632)); t159374; });
}
const Value t159375 = st6_68448; needObject(t159375); Value s2_68450 = get(t159375, NM(103), SITE(98633)); Value v_68451 = get(t159375, NM(296), SITE(98634)); Value time_68452 = get(t159375, NM(502), SITE(98635)); Value w_68453 = get(self, NM(4), SITE(98636)); double a2_68454 = std::fabs(num(v_68451)); Value R6_68455 = add(({ const Value t159377 = ({ const Value t159376 = get(st6_68448, NM(57), SITE(98637)); truthy(t159376) ? t159376 : Value(260.0); }); set(self, NM(57), t159377, SITE(98638)); t159377; }), Value((a2_68454 * 2.5))); double back6_68456 = (170.0 + a2_68454);
double dt_68457 = (equal(get(self, NM(502), SITE(98640)), null) ? 9.0 : (num(time_68452) - num(get(self, NM(502), SITE(98639)))));
(void)({ const Value t159378 = get(st6_68448, NM(65), SITE(98641)); set(self, NM(65), t159378, SITE(98642)); t159378; });
Value t__68458 = ({ const Value t159379 = get(st6_68448, NM(174), SITE(98643)); !t159379.none() ? t159379 : Value(12.0); });
(void)({ const Value t159385 = ({ Obj* t159380 = object(10); t159380->put(NM(613), Value(0.0)); t159380->put(NM(1515), Value(false)); copyInto(t159380, get(st6_68448, NM(219), SITE(98644))); t159380->put(NM(65), get(st6_68448, NM(65), SITE(98645))); t159380->put(NM(488), Value(Jmod((Jmod(num(t__68458), 24.0) + 24.0), 24.0))); t159380->put(NM(614), Value((Jmod((Jmod((num(({ Value t159381 = get(w_68453, NM(629), SITE(98646)); add(t159381, Value(std::floor((num(t__68458) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t159380->put(NM(853), Value(Jmod(num(add(({ Value t159384 = ({ const Value t159382[] = {({ const Value t159383 = get(w_68453, NM(678), SITE(98647)); !t159383.none() ? t159383 : Value(2026.0); }), get(w_68453, NM(629), SITE(98648))}; call(G.weekday_1751, undefined, t159382, uint32_t(2)); }); add(t159384, Value(Jmod(std::floor((num(t__68458) / 24.0)), 7.0))); }), Value(7.0))), 7.0))); t159380->put(NM(754), Value(0.0)); t159380->put(NM(561), Value(0.0)); t159380->put(NM(490), Value(18.0)); Value{t159380}; }); set(self, NM(219), t159385, SITE(98649)); t159385; });
(void)({ const Value t159386 = get(st6_68448, NM(1510), SITE(98650)); set(self, NM(1510), t159386, SITE(98651)); t159386; });
(void)({ const Value t159388 = ({ const Value t159387 = get(st6_68448, NM(85), SITE(98652)); truthy(t159387) ? t159387 : Value(4.6); }); set(self, NM(85), t159388, SITE(98653)); t159388; });
bool jump_68459 = (std::fabs(({ double t159389 = (num(s2_68450) - num(get(self, NM(103), SITE(98654)))); (t159389 - (num(v_68451) * dt_68457)); })) > (25.0 + (a2_68454 * 1.3)));
(void)({ const Value t159390 = time_68452; set(self, NM(502), t159390, SITE(98655)); t159390; });
Value here3_68460 = ({ const Value t159391 = w_68453; ({ const Value t159392[] = {s2_68450, ({ const Value t159393 = get(st6_68448, NM(174), SITE(98656)); truthy(t159393) ? t159393 : Value(0.0); })}; invoke(t159391, NM(81), SITE(98657), t159392, uint32_t(2)); }); });
{
Value y_68467 = ({ const Value t159394 = get(here3_68460, NM(1102), SITE(98658)); !t159394.none() ? t159394 : Value((truthy(get(here3_68460, NM(561), SITE(98659))) ? 1.0 : 0.0)); });
(void)({ Value t159397 = get(self, NM(219), SITE(98661)); ({ const double t159396 = ({ Value t159395 = get(here3_68460, NM(489), SITE(98660)); (num(t159395) * (1.0 - num(y_68467))); }); set(t159397, NM(754), Value(t159396), SITE(98662)); t159396; }); });
(void)({ Value t159399 = get(self, NM(219), SITE(98664)); ({ const double t159398 = (num(get(here3_68460, NM(489), SITE(98663))) * num(y_68467)); set(t159399, NM(561), Value(t159398), SITE(98665)); t159398; }); });
(void)({ Value t159401 = get(self, NM(219), SITE(98667)); ({ const Value t159400 = get(here3_68460, NM(490), SITE(98666)); set(t159401, NM(490), t159400, SITE(98668)); t159400; }); });
}
bool moto2_68461 = ({ const bool t159402 = equal(get(here3_68460, NM(695), SITE(98669)), TX(621)); set(self, NM(346), Value(t159402), SITE(98670)); t159402; });
(void)({ const Value t159405 = ({ const Value t159403 = w_68453; ({ const Value t159404[] = {s2_68450}; invoke(t159403, NM(497), SITE(98671), t159404, uint32_t(1)); }); }); set(self, NM(732), t159405, SITE(98672)); t159405; });
(void)({ const Value t159407 = ({ const Value t159406[] = {get(self, NM(732), SITE(98673)), Value(1.0)}; call(G.lanesOf_300, undefined, t159406, uint32_t(2)); }); set(self, NM(1509), t159407, SITE(98674)); t159407; });
(void)({ const Value t159408 = get(get(self, NM(1512), SITE(98675)), NM(846), SITE(98676)); ({ const Value t159409[] = {here3_68460, get(get(self, NM(219), SITE(98677)), NM(613), SITE(98678)), ({ Value t159411; t159411 = ({ const Value t159412 = w_68453; const Value t159413 = get(t159412, NM(93), SITE(98679)); if (t159413.none()) goto L159410; ({ const Value t159414[] = {s2_68450}; call(t159413, t159412, t159414, uint32_t(1)); }); }); L159410: t159411; })}; invoke(t159408, NM(2185), SITE(98680), t159409, uint32_t(3)); }); });
Value list5_68462 = ({ const Value t159415 = self; ({ const Value t159416[] = {here3_68460}; invoke(t159415, NM(3070), SITE(98681), t159416, uint32_t(1)); }); });
if ((!equal(list5_68462, get(get(self, NM(280), SITE(98682)), NM(117), SITE(98683))) || !(std::fabs(({ Value t159417 = get(st6_68448, NM(174), SITE(98684)); (num(t159417) - num(get(get(self, NM(280), SITE(98685)), NM(174), SITE(98686)))); })) < 0.02))) {
{
(void)({ const Value t159418 = list5_68462; set(get(self, NM(280), SITE(98687)), NM(117), t159418, SITE(98688)); t159418; });
(void)({ Value t159420 = get(self, NM(280), SITE(98690)); ({ const Value t159419 = get(st6_68448, NM(174), SITE(98689)); set(t159420, NM(174), t159419, SITE(98691)); t159419; }); });
(void)({ Value t159424 = get(self, NM(280), SITE(98696)); ({ const Value t159423 = ({ Value t159421 = get(get(w_68453, NM(104), SITE(98692)), NM(80), SITE(98693)); Value t159422 = get(self, NM(219), SITE(98694)); f901(list5_68462, t159421, t159422, get(here3_68460, NM(695), SITE(98695))); }); set(t159424, NM(806), t159423, SITE(98697)); t159423; }); });
}
}
Value base11_68463 = ({ const Value t159426 = ({ Value t159425 = get(get(self, NM(790), SITE(98698)), NM(669), SITE(98699)); element(t159425, get(here3_68460, NM(695), SITE(98700))); }); truthy(t159426) ? t159426 : Value(150.0); }); double busy3_68464 = ({ Value t159432 = ({ const Value t159427 = get(st6_68448, NM(87), SITE(98701)); !t159427.none() ? t159427 : Value(1.0); }); (num(t159432) * ({ double t159431 = ({ Value t159430 = ({ const Value t159429 = get(({ Value t159428 = get(get(w_68453, NM(104), SITE(98702)), NM(675), SITE(98703)); element(t159428, get(here3_68460, NM(650), SITE(98704))); }), NM(87), SITE(98705)); !t159429.none() ? t159429 : Value(1.0); }); (num(t159430) * num(get(get(self, NM(280), SITE(98706)), NM(806), SITE(98707)))); }); Jmax(t159431, (G.LEAST3_1750 / num(base11_68463))); })); }); double flow2_68465 = ((num(base11_68463) / 3600.0) * busy3_68464);
(void)({ const double t159433 = busy3_68464; set(self, NM(1132), Value(t159433), SITE(98708)); t159433; });
(void)({ const double t159435 = Jmax(0.0, num(({ const Value t159434 = get(st6_68448, NM(224), SITE(98709)); truthy(t159434) ? t159434 : Value(0.0); }))); set(self, NM(224), Value(t159435), SITE(98710)); t159435; });
Value lamps4_68466 = get(st6_68448, NM(197), SITE(98711));
(void)({ const bool t159436 = (((!!truthy(lamps4_68466) && !(less(get(lamps4_68466, NM(433), SITE(98712)), Value(0.05), 1) || less(get(lamps4_68466, NM(227), SITE(98713)), Value(0.05), 1))) && (less(get(st6_68448, NM(65), SITE(98714)), Value(0.35), 1) || !!truthy(get(here3_68460, NM(720), SITE(98715))))) && !truthy(get(st6_68448, NM(442), SITE(98716)))); set(self, NM(393), Value(t159436), SITE(98717)); t159436; });
(void)({ const bool t159437 = (equal(get(st6_68448, NM(449), SITE(98718)), Value(false)) && !truthy(get(st6_68448, NM(442), SITE(98719)))); set(self, NM(2359), Value(t159437), SITE(98720)); t159437; });
(void)({ const Value t159439 = (((a2_68454 < 3.0) && (dt_68457 < 2.0)) ? ({ Value t159438 = get(self, NM(2024), SITE(98721)); add(t159438, Value(Jmax(0.0, dt_68457))); }) : Value(0.0)); set(self, NM(2024), t159439, SITE(98722)); t159439; });
if (truthy(lamps4_68466)) {
{
if (((less(get(lamps4_68466, NM(227), SITE(98723)), Value(0.3), 1) && less(get(self, NM(227), SITE(98724)), Value(0.3), 2)) && !truthy(get(st6_68448, NM(442), SITE(98725))))) {
(void)({ const Value t159440 = get(self, NM(1446), SITE(98726)); invoke(t159440, NM(399), SITE(98727), nullptr, uint32_t(0)); });
}
(void)({ const Value t159442 = ({ const Value t159441 = get(lamps4_68466, NM(227), SITE(98728)); truthy(t159441) ? t159441 : Value(0.0); }); set(self, NM(227), t159442, SITE(98729)); t159442; });
}
}
if ((((dt_68457 < 0.0) || (dt_68457 > 2.0)) || jump_68459)) {
{
bool stood2_68468 = ((!first4_68449 && !jump_68459) && (dt_68457 > 0.0));
(void)({ const double t159443 = 0.0; set(get(self, NM(117), SITE(98730)), NM(82), Value(t159443), SITE(98731)); t159443; });
(void)({ const double t159444 = Jmod(((std::fabs(Jround(num(s2_68450))) * 7.0) + Jround(num(time_68452))), 100000.0); set(self, NM(126), Value(t159444), SITE(98732)); t159444; });
(void)(dt_68457 = 0.0);
(void)({ const Value t159446 = ({ const Value t159445 = v_68451; set(self, NM(296), t159445, SITE(98733)); t159445; }); set(self, NM(429), t159446, SITE(98734)); t159446; });
(void)({ const Value t159447 = get(self, NM(845), SITE(98735)); invoke(t159447, NM(1390), SITE(98736), nullptr, uint32_t(0)); });
(void)({ const Value t159448 = get(self, NM(1049), SITE(98737)); invoke(t159448, NM(1390), SITE(98738), nullptr, uint32_t(0)); });
(void)({ const Value t159449 = get(self, NM(1185), SITE(98739)); invoke(t159449, NM(1390), SITE(98740), nullptr, uint32_t(0)); });
(void)({ const Value t159450 = get(self, NM(817), SITE(98741)); invoke(t159450, NM(1390), SITE(98742), nullptr, uint32_t(0)); });
(void)({ const Value t159451 = get(self, NM(1512), SITE(98743)); invoke(t159451, NM(1390), SITE(98744), nullptr, uint32_t(0)); });
(void)({ const Value t159452 = get(self, NM(15), SITE(98745)); invoke(t159452, NM(1390), SITE(98746), nullptr, uint32_t(0)); });
(void)({ const Value t159453 = get(self, NM(3014), SITE(98747)); invoke(t159453, NM(1390), SITE(98748), nullptr, uint32_t(0)); });
(void)({ const double t159454 = 0.0; set(self, NM(1154), Value(t159454), SITE(98749)); t159454; });
(void)({ const bool t159455 = false; set(self, NM(1891), Value(t159455), SITE(98750)); t159455; });
(void)({ Value t159457 = get(self, NM(1512), SITE(98752)); ({ const bool t159456 = !!truthy(get(st6_68448, NM(1512), SITE(98751))); set(t159457, NM(220), Value(t159456), SITE(98753)); t159456; }); });
(void)({ const double t159460 = ({ const double t159459 = ({ const double t159458 = 0.0; set(self, NM(1583), Value(t159458), SITE(98754)); t159458; }); set(self, NM(792), Value(t159459), SITE(98755)); t159459; }); set(self, NM(143), Value(t159460), SITE(98756)); t159460; });
(void)({ const double t159461 = 99.0; set(self, NM(1314), Value(t159461), SITE(98757)); t159461; });
double q0_68469 = (num(v_68451) * 8.0); Value per_68470 = ({ const Value t159462 = self; ({ const Value t159463[] = {here3_68460}; invoke(t159462, NM(2158), SITE(98758), t159463, uint32_t(1)); }); });
(void)({ const double t159464 = (num(s2_68450) - q0_68469); set(self, NM(103), Value(t159464), SITE(98759)); t159464; });
if (!stood2_68468) {
(void)({ const double t159465 = ((a2_68454 < 0.5) ? 2.0 : 0.0); set(self, NM(1930), Value(t159465), SITE(98760)); t159465; });
}
(void)({ const bool t159466 = !!truthy(get(self, NM(1930), SITE(98761))); set(self, NM(271), Value(t159466), SITE(98762)); t159466; });
if (truthy(({ const Value t159467 = get(self, NM(271), SITE(98763)); !truthy(t159467) ? t159467 : Value(!truthy(get(st6_68448, NM(442), SITE(98764)))); }))) {
{
(void)({ const bool t159468 = equal(get(st6_68448, NM(83), SITE(98765)), Value(15.0)); set(self, NM(834), Value(t159468), SITE(98766)); t159468; });
Value I2_68473 = ({ const Value t159469 = self; ({ const Value t159470[] = {s2_68450, v_68451}; invoke(t159469, NM(1985), SITE(98767), t159470, uint32_t(2)); }); });
(void)({ const double t159475 = ({ const double t159474 = ({ Value t159473 = ({ const Value t159471 = self; ({ const Value t159472[] = {s2_68450, v_68451}; invoke(t159471, NM(640), SITE(98768), t159472, uint32_t(2)); }); }); Jmax(num(t159473), num((truthy(I2_68473) ? element(I2_68473, 0.0) : Value((-9.0))))); }); set(self, NM(792), Value(t159474), SITE(98769)); t159474; }); set(self, NM(143), Value(t159475), SITE(98770)); t159475; });
}
}
if (truthy(flow2_68465)) {
{
for (Walk t159476(listed({Value((-1.0)), Value(1.0)})); t159476.next();) { Value dir_68474 = t159476.now();
{ double q2_68475 = ({ double t159478 = (num(s2_68450) - 130.0); (t159478 - (less(dir_68474, Value(0.0), 0) ? 0.0 : q0_68469)); });
for (; ({ double t159480 = q2_68475; less(Value(t159480), ({ Value t159479 = add(add(s2_68450, get(self, NM(57), SITE(98771))), Value(40.0)); add(t159479, Value((less(dir_68474, Value(0.0), 0) ? (num(per_68470) * 8.0) : 0.0))); }), 0); }); (void)(q2_68475 = (q2_68475 + 14.0))) {
if (({ Value t159482 = ({ const Value t159481 = self; invoke(t159481, NM(1383), SITE(98772), nullptr, uint32_t(0)); }); less(t159482, Value(((flow2_68465 / num(per_68470)) * 14.0)), 0); })) {
(void)({ const Value t159483 = self; ({ const Value t159484[] = {Value(q2_68475), dir_68474, ({ const Value t159485 = w_68453; ({ const Value t159486[] = {Value(q2_68475), Value(0.0)}; invoke(t159485, NM(81), SITE(98773), t159486, uint32_t(2)); }); }), Value(0.0), get(st6_68448, NM(1510), SITE(98774))}; invoke(t159483, NM(307), SITE(98775), t159484, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_68476 = (num(lengthOf(get(self, NM(117), SITE(98776)), SITE(98777))) - 1.0);
for (; (i_68476 >= 0.0); (i_68476 = (i_68476 - 1.0))) {
if ((less(get(({ Value t159488 = get(self, NM(117), SITE(98778)); element(t159488, i_68476); }), NM(370), SITE(98779)), Value(0.0), 1) && (std::fabs(({ Value t159490 = get(({ Value t159489 = get(self, NM(117), SITE(98780)); element(t159489, i_68476); }), NM(103), SITE(98781)); (num(t159490) - num(get(self, NM(103), SITE(98782)))); })) < 16.0))) {
(void)({ const Value t159491 = get(self, NM(117), SITE(98783)); ({ const Value t159492[] = {Value(i_68476), Value(1.0)}; invoke(t159491, NM(526), SITE(98784), t159492, uint32_t(2)); }); });
}
} }
Value calm2_68471 = lengthOf(get(self, NM(1449), SITE(98785)), SITE(98786)); Value quiet4_68472 = get(get(self, NM(1446), SITE(98787)), NM(2334), SITE(98788));
(void)({ const double t159493 = 1000000000000.0; set(get(self, NM(1446), SITE(98789)), NM(2334), Value(t159493), SITE(98790)); t159493; });
{ double t_68477 = 8.0;
for (; (t_68477 > 0.000001); (void)(t_68477 = (t_68477 - 0.05))) {
(void)({ const Value t159495 = self; ({ const Value t159496[] = {Value(0.05), Value((num(s2_68450) - (num(v_68451) * Jmax(0.0, (t_68477 - 0.05))))), v_68451, here3_68460, Value(moto2_68461), Value(0.0), R6_68455, Value(back6_68456), st6_68448, Value(true)}; invoke(t159495, NM(1307), SITE(98791), t159496, uint32_t(10)); }); });
} }
(void)({ const Value t159497 = quiet4_68472; set(get(self, NM(1446), SITE(98792)), NM(2334), t159497, SITE(98793)); t159497; });
(void)({ Value t159499 = get(self, NM(1449), SITE(98796)); ({ const double t159498 = Jmin(num(calm2_68471), num(lengthOf(get(self, NM(1449), SITE(98794)), SITE(98795)))); set(t159499, NM(82), Value(t159498), SITE(98797)); t159498; }); });
}
}
if ((dt_68457 > 0.0)) {
(void)({ const Value t159507 = ({ Value t159506 = ({ const Value t159500 = get(self, NM(1154), SITE(98798)); truthy(t159500) ? t159500 : Value(0.0); }); add(t159506, Value(({ double t159505 = ({ Value t159504 = ({ const Value t159501[] = {Value(({ double t159502 = (num(v_68451) - num(get(self, NM(429), SITE(98799)))); (t159502 / dt_68457); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_264, undefined, t159501, uint32_t(3)); }); (num(t159504) - num(({ const Value t159503 = get(self, NM(1154), SITE(98800)); truthy(t159503) ? t159503 : Value(0.0); }))); }); (t159505 * Jmin(1.0, (dt_68457 * 4.0))); }))); }); set(self, NM(1154), t159507, SITE(98801)); t159507; });
}
{ double left_68478 = Jmin(dt_68457, 1.0);
for (; (left_68478 > 0.0); (void)(left_68478 = (left_68478 - 0.05))) {
(void)({ const Value t159509 = self; ({ const Value t159510[] = {Value(Jmin(0.05, left_68478)), Value((num(s2_68450) - (num(v_68451) * Jmax(0.0, (left_68478 - 0.05))))), v_68451, here3_68460, Value(moto2_68461), Value(flow2_68465), R6_68455, Value(back6_68456), st6_68448}; invoke(t159509, NM(1307), SITE(98802), t159510, uint32_t(9)); }); });
} }
(void)({ const Value t159511 = get(self, NM(817), SITE(98803)); ({ const Value t159512[] = {Value(Jmin(dt_68457, 1.0)), s2_68450, v_68451, R6_68455, Value(back6_68456)}; invoke(t159511, NM(681), SITE(98804), t159512, uint32_t(5)); }); });
(void)({ const Value t159513 = s2_68450; set(self, NM(103), t159513, SITE(98805)); t159513; });
(void)({ const Value t159514 = v_68451; set(self, NM(296), t159514, SITE(98806)); t159514; });
(void)({ const Value t159515 = v_68451; set(self, NM(429), t159515, SITE(98807)); t159515; });
(void)({ const Value t159516 = get(self, NM(845), SITE(98808)); ({ const Value t159517[] = {st6_68448}; invoke(t159516, NM(2182), SITE(98809), t159517, uint32_t(1)); }); });
return self;
}
// place_ 54699
Value w10692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68482 = c[0]; 
return (equal(a2_68482, Value(99.0)) ? get(get(self, NM(1512), SITE(98827)), NM(776), SITE(98828)) : (less(a2_68482, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t159525 = self; ({ const Value t159526[] = {get(self, NM(103), SITE(98829)), get(self, NM(296), SITE(98830))}; invoke(t159525, NM(640), SITE(98831), t159526, uint32_t(2)); }); })))) : a2_68482));
}
// function 54743
Value w10697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68499 = c[0]; 
return Value((((((less(get(o_68499, NM(370), SITE(98929)), Value(0.0), 1) && !truthy(get(o_68499, NM(780), SITE(98930)))) && less(get(o_68499, NM(81), SITE(98931)), Value(0.6), 0)) && ({ Value t159600 = get(o_68499, NM(103), SITE(98932)); less(t159600, get(self, NM(103), SITE(98933)), 1); })) && ({ Value t159601 = get(self, NM(296), SITE(98934)); less(t159601, add(get(o_68499, NM(296), SITE(98935)), Value(0.5)), 1); })) && (({ double t159604 = ({ Value t159602 = get(o_68499, NM(103), SITE(98936)); (num(t159602) - num(get(self, NM(103), SITE(98937)))); }); (t159604 / ({ Value t159603 = get(self, NM(296), SITE(98938)); (num(t159603) - num(get(o_68499, NM(296), SITE(98939)))); })); }) < 9.0)));
}
// constructor 55543
Value w10721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_68779 = c[0]; Value n3_68780 = c[1]; Value R6_68781 = c[2]; Value dx_68782 = c[3]; 
(void)({ const Value t160734 = sd_68779; set(self, NM(1723), t160734, SITE(100447)); t160734; });
(void)({ const Value t160735 = n3_68780; set(self, NM(126), t160735, SITE(100448)); t160735; });
(void)({ const Value t160736 = R6_68781; set(self, NM(329), t160736, SITE(100449)); t160736; });
(void)({ const Value t160737 = dx_68782; set(self, NM(557), t160737, SITE(100450)); t160737; });
(void)({ const Value t160741 = ({ const Value t160739 = ({ const Value t160738[] = {Value(1024.0)}; construct(global(NM(1403), SITE(100451)), t160738, uint32_t(1)); }); ({ const Value t160740[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t160739, NM(204), SITE(100452), t160740, uint32_t(1)); }); }); set(self, NM(495), t160741, SITE(100453)); t160741; });
(void)({ const Value t160743 = ({ const Value t160742[] = {Value(1024.0)}; construct(global(NM(205), SITE(100454)), t160742, uint32_t(1)); }); set(self, NM(140), t160743, SITE(100455)); t160743; });
(void)({ const Value t160744 = construct(global(NM(679), SITE(100456)), nullptr, uint32_t(0)); set(self, NM(2691), t160744, SITE(100457)); t160744; });
return self;
}
// function 55983
Value w10735(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_68836 = c.fn->held_()[0]; const Value X_68834 = c.fn->held_()[1];  Value i_68837 = c[0]; 
Value r4_68838 = ({ Value t160849 = G.OPEN4_1808; element(t160849, get(i_68837, NM(83), SITE(100536))); });
return Value((((!equal(r4_68838, ({ 0.0; undefined; })) && !((less(side8_68836, Value(0.0), 0) && !truthy(get(i_68837, NM(159), SITE(100537)))) && (equal(get(i_68837, NM(83), SITE(100538)), TX(55)) || equal(get(i_68837, NM(83), SITE(100539)), TX(54))))) && less(X_68834, Value((num(get(i_68837, NM(103), SITE(100540))) - num(r4_68838))), 1)) && less(X_68834, add(({ const Value t160850 = get(i_68837, NM(101), SITE(100541)); !t160850.none() ? t160850 : get(i_68837, NM(103), SITE(100542)); }), r4_68838), 0)));
}
// free4 56188
Value w10785(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69015 = c[0]; Value b_69016 = c[1]; 
Value p_69017 = ({ const Value t161245 = self; ({ const Value t161246[] = {a2_69015}; invoke(t161245, NM(256), SITE(100795), t161246, uint32_t(1)); }); }); Value q2_69018 = ({ const Value t161247 = self; ({ const Value t161248[] = {b_69016}; invoke(t161247, NM(256), SITE(100796), t161248, uint32_t(1)); }); });
return (({ Value t161249 = get(p_69017, NM(221), SITE(100797)); equal(t161249, get(q2_69018, NM(221), SITE(100798))); }) ? p_69017 : null);
}
// bow 56705
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value t_69518 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t162072[] = {t_69518, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162072, uint32_t(4)); })))), Value((0.2 * num(({ const Value t162073[] = {t_69518, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162073, uint32_t(4)); }))))});
}
// eye3 60451
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69829 = c[0]; Value e_69830 = c[1]; Value m3_69831 = c[2]; Value o_69832 = c[3]; 
const Value t162592 = listOf(e_69830); Value X_69833 = element(t162592, 0.0); Value Y_69834 = element(t162592, 1.0); Value r4_69835 = element(t162592, 2.0); Value T6_69836 = ({ Value t162595 = ({ const Value t162593 = get(o_69832, NM(502), SITE(101201)); truthy(t162593) ? t162593 : Value(0.0); }); add(t162595, Value((num(({ const Value t162594 = get(o_69832, NM(80), SITE(101202)); truthy(t162594) ? t162594 : Value(0.0); })) * 1.7))); }); double R6_69837 = Jmax(num(r4_69835), (0.55 / num(m3_69831)));
(void)({ const Value t162596 = c2_69829; invoke(t162596, NM(119), SITE(101203), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_69836), 4.3) < 0.13)) {
{
(void)({ const Value t162597 = c2_69829; ({ const Value t162598[] = {Value((num(X_69833) - R6_69837)), Y_69834}; invoke(t162597, NM(326), SITE(101204), t162598, uint32_t(2)); }); });
(void)({ const Value t162599 = c2_69829; ({ const Value t162600[] = {add(X_69833, Value(R6_69837)), Y_69834}; invoke(t162599, NM(276), SITE(101205), t162600, uint32_t(2)); }); });
(void)({ const Value t162601 = TX(11867); set(c2_69829, NM(289), t162601, SITE(101206)); t162601; });
(void)({ const double t162602 = (R6_69837 * 0.6); set(c2_69829, NM(290), Value(t162602), SITE(101207)); t162602; });
(void)({ const Value t162603 = c2_69829; invoke(t162603, NM(291), SITE(101208), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t162604 = c2_69829; ({ const Value t162605[] = {X_69833, Y_69834, Value(R6_69837), Value(0.0), Value(G.TAU19_1945)}; invoke(t162604, NM(275), SITE(101209), t162605, uint32_t(5)); }); });
(void)({ const Value t162606 = TX(11867); set(c2_69829, NM(27), t162606, SITE(101210)); t162606; });
(void)({ const Value t162607 = c2_69829; invoke(t162607, NM(204), SITE(101211), nullptr, uint32_t(0)); });
if (((num(r4_69835) * num(m3_69831)) > 1.1)) {
{
(void)({ const Value t162608 = c2_69829; invoke(t162608, NM(119), SITE(101212), nullptr, uint32_t(0)); });
(void)({ const Value t162609 = c2_69829; ({ const Value t162610[] = {add(X_69833, Value((num(r4_69835) * 0.3))), add(Y_69834, Value((num(r4_69835) * 0.35))), Value((num(r4_69835) * 0.3)), Value(0.0), Value(G.TAU19_1945)}; invoke(t162609, NM(275), SITE(101213), t162610, uint32_t(5)); }); });
(void)({ const Value t162611 = TX(980); set(c2_69829, NM(27), t162611, SITE(101214)); t162611; });
(void)({ const Value t162612 = c2_69829; invoke(t162612, NM(204), SITE(101215), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 60721
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value x_69848 = c[0]; Value a2_69849 = c[1]; Value b_69850 = c[2]; 
Value u_69851 = ({ const Value t162626[] = {Value(({ double t162627 = (num(x_69848) - num(a2_69849)); (t162627 / (num(b_69850) - num(a2_69849))); }))}; call(G.clamp4_264, undefined, t162626, uint32_t(1)); });
return Value(({ double t162628 = (num(u_69851) * num(u_69851)); (t162628 * (3.0 - (2.0 * num(u_69851)))); }));
}
// rails 60926
Value w11076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69976 = c[0]; Value b_69977 = c[1]; Value side8_69978 = c[2]; 
Value out10_69979 = Value(array());
{ double i_69980 = std::floor((num(a2_69976) / G.STEP4_1972));
for (; less(Value(({ double t162832 = i_69980; (t162832 * G.STEP4_1972); })), b_69977, 0); (i_69980 = (i_69980 + 1.0))) {
if (truthy(({ const Value t162833 = self; ({ const Value t162834[] = {Value(i_69980), side8_69978}; invoke(t162833, NM(220), SITE(101368), t162834, uint32_t(2)); }); }))) {
{
Value l_69981 = ({ const Value t162835 = out10_69979; ({ const Value t162836[] = {Value((-1.0))}; invoke(t162835, NM(81), SITE(101369), t162836, uint32_t(1)); }); });
if (truthy(({ const Value t162839 = l_69981; !truthy(t162839) ? t162839 : Value(({ Value t162838 = element(l_69981, 1.0); equal(t162838, Value(({ double t162837 = i_69980; (t162837 * G.STEP4_1972); }))); })); }))) {
(void)({ const Value t162840 = l_69981; const Value t162841 = Value(1.0); const Value t162842 = element(t162840, t162841); const Value t162843 = add(t162842, Value(G.STEP4_1972)); put(t162840, t162841, t162843); t162843; });
} else {
(void)({ const Value t162844 = out10_69979; ({ const Value t162845[] = {listed({Value(({ double t162846 = i_69980; (t162846 * G.STEP4_1972); })), Value(({ double t162847 = (i_69980 + 1.0); (t162847 * G.STEP4_1972); }))})}; invoke(t162844, NM(2), SITE(101370), t162845, uint32_t(1)); }); });
}
}
}
} }
return out10_69979;
}
// swing 61030
Value w11096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70059 = c[0]; Value b_70060 = c[1]; Value side8_70061 = c[2]; 
double d_70062 = 99.0;
for (Walk t163043(({ const Value t163044 = get(self, NM(4), SITE(101520)); ({ const Value t163045[] = {Value((num(a2_70059) - 40.0)), add(b_70060, Value(40.0)), TX(495)}; invoke(t163044, NM(100), SITE(101521), t163045, uint32_t(3)); }); })); t163043.next();) { Value i_70063 = t163043.now();
(void)(d_70062 = ({ double t163047 = d_70062; Jmin(t163047, ({ double t163046 = (num(get(i_70063, NM(103), SITE(101522))) - num(b_70060)); Jmax(Jmax(0.0, t163046), (num(a2_70059) - num(get(i_70063, NM(101), SITE(101523))))); })); }));
}
return ((d_70062 > 26.0) ? null : ({ const Value t163048[] = {Value(0.24), ({ const Value t163049[] = {({ const Value t163050 = get(self, NM(4), SITE(101524)); ({ const Value t163051[] = {(truthy(d_70062) ? Value((num(add(a2_70059, b_70060)) / 2.0)) : a2_70059)}; invoke(t163050, NM(497), SITE(101525), t163051, uint32_t(1)); }); }), side8_70061}; call(G.railOff_1980, undefined, t163049, uint32_t(2)); }), ({ const Value t163052[] = {Value(d_70062), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163052, uint32_t(3)); })}; call(G.mix3_265, undefined, t163048, uint32_t(3)); }));
}
// at19 61283
Value f11128(Value l_70177, Value q3_70167, double mid6_70154, Value T6_70166, double far8_70168) { Globals& G = *now_; 
return f1165(q3_70167, element(G.YARD_2000, l_70177), Value(mid6_70154), T6_70166, Value(far8_70168), MISSING, undefined, undefined, undefined);
}
// function 63713
Value w11317(const Call& c) { (void)c;     Value q2_70971 = c[0]; 
return Value(!truthy(get(q2_70971, NM(1072), SITE(103861))));
}
// bark 67381
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71072 = c[0]; Value d_71073 = c[1]; Value t166508 = c[2]; if (t166508.undef()) t166508 = Value((-16.0)); Value dB_71074 = t166508; 
return ({ const Value t166509 = S44_71072; ({ const Value t166510[] = {(truthy(({ const Value t166513 = G.SMALL3_2153; ({ const Value t166514[] = {get(d_71073, NM(1152), SITE(104135))}; invoke(t166513, NM(84), SITE(104136), t166514, uint32_t(1)); }); })) ? TX(11912) : ({ const Value t166511 = S44_71072; ({ const Value t166512[] = {TX(11913), TX(4683), TX(11914)}; invoke(t166511, NM(1128), SITE(104134), t166512, uint32_t(3)); }); })), dB_71074, d_71073}; invoke(t166509, NM(1113), SITE(104137), t166510, uint32_t(3)); }); });
}
// glass 70754
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72251 = c[0]; Value a2_72252 = c[1]; Value x_72253 = c[2]; Value y_72254 = c[3]; Value m3_72255 = c[4]; 
Value P15_72256 = ({ const Value t170686[] = {K2_72251, a2_72252, x_72253, y_72254, m3_72255}; call(G.pen2_2212, undefined, t170686, uint32_t(5)); });
{ double i_72257 = 0.0;
for (; (i_72257 < 9.0); (i_72257 = (i_72257 + 1.0))) {
(void)({ const Value t170688 = P15_72256; ({ const Value t170689[] = {Value(((i_72257 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t170690 = K2_72251; ({ const Value t170691[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t170690, NM(555), SITE(107364), t170691, uint32_t(2)); }); })}; invoke(t170688, NM(564), SITE(107365), t170689, uint32_t(5)); }); });
} }
return undefined;
}
// crate 70769
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72275 = c[0]; Value a2_72276 = c[1]; Value x_72277 = c[2]; Value y_72278 = c[3]; Value m3_72279 = c[4]; Value t_72280 = c[5]; Value line10_72281 = c[6]; 
Value P15_72282 = ({ const Value t170708[] = {K2_72275, a2_72276, x_72277, y_72278, m3_72279, line10_72281}; call(G.pen2_2212, undefined, t170708, uint32_t(6)); });
(void)({ const Value t170709 = P15_72282; ({ const Value t170710[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t170711[] = {TX(886)}; call(t_72280, undefined, t170711, uint32_t(1)); })}; invoke(t170709, NM(476), SITE(107371), t170710, uint32_t(5)); }); });
{ double i_72283 = 0.0;
for (; (i_72283 < 5.0); (i_72283 = (i_72283 + 1.0))) {
(void)({ const Value t170713 = P15_72282; ({ const Value t170714[] = {Value(((-0.26) + (i_72283 * 0.13))), Value(0.36), Value(0.07), ({ const Value t170715[] = {({ const Value t170717 = get(a2_72276, NM(512), SITE(107372)); truthy(t170717) ? t170717 : ({ Value t170716 = listed({TX(863), TX(887), TX(865)}); element(t170716, Jmod(i_72283, 3.0)); }); })}; call(t_72280, undefined, t170715, uint32_t(1)); }), Value(false)}; invoke(t170713, NM(349), SITE(107373), t170714, uint32_t(5)); }); });
} }
return undefined;
}
// blink 71410
Value w11722(const Call& c) { (void)c;     Value c2_72586 = c[0]; Value x_72587 = c[1]; Value y_72588 = c[2]; Value o_72589 = c[3]; 
if ((Jmod(num(get(o_72589, NM(502), SITE(108056))), 1.1) < 0.12)) {
{
(void)({ const Value t171671 = ({ const Value t171669 = o_72589; ({ const Value t171670[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_72589, NM(65), SITE(108057))}; invoke(t171669, NM(555), SITE(108058), t171670, uint32_t(2)); }); }); set(c2_72586, NM(27), t171671, SITE(108059)); t171671; });
(void)({ const Value t171672 = c2_72586; ({ const Value t171673[] = {Value((num(x_72587) - 1.0)), add(y_72588, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t171672, NM(46), SITE(108060), t171673, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 72171
Value f11736(double e_72659, double i_72660, Value w_72656, Value n3_72654) { Globals& G = *now_; if (missing(i_72660)) i_72660 = 0.0; 
return ({ const Value t171799[] = {get(w_72656, NM(492), SITE(108147)), Value((1900.0 + e_72659)), n3_72654, Value(i_72660)}; call(G.hash_268, undefined, t171799, uint32_t(4)); });
}
// function 72655
Value w11839(const Call& c) { (void)c;   const Value P15_72810 = c.fn->held_()[0]; const Value g_72812 = c.fn->held_()[1];  Value x_72814 = c[0]; Value y_72815 = c[1]; 
(void)(x_72814 = Value((num(x_72814) * num(P15_72810))));
(void)(y_72815 = Value((num(y_72815) * num(P15_72810))));
double i_72816 = std::floor(num(x_72814)); double j_72817 = std::floor(num(y_72815));
double m3_72818 = 9.0;
{ double b_72819 = (-1.0);
for (; (b_72819 < 2.0); (b_72819 = (b_72819 + 1.0))) {
{ double a2_72820 = (-1.0);
for (; (a2_72820 < 2.0); (a2_72820 = (a2_72820 + 1.0))) {
{
double o_72821 = (({ double t172082 = (Jmod(num(add(Value((j_72817 + b_72819)), P15_72810)), num(P15_72810)) * num(P15_72810)); (t172082 + Jmod(num(add(Value((i_72816 + a2_72820)), P15_72810)), num(P15_72810))); }) * 2.0); double dx_72822 = ({ Value t172084 = ({ double t172083 = (i_72816 + a2_72820); add(Value(t172083), element(g_72812, o_72821)); }); (num(t172084) - num(x_72814)); }); double dy_72823 = ({ Value t172086 = ({ double t172085 = (j_72817 + b_72819); add(Value(t172085), element(g_72812, (o_72821 + 1.0))); }); (num(t172086) - num(y_72815)); }); double d_72824 = ((dx_72822 * dx_72822) + (dy_72823 * dy_72823));
if ((d_72824 < m3_72818)) {
(void)(m3_72818 = d_72824);
}
}
} }
} }
return Value(m3_72818);
}
// calm 72893
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72916 = c[0]; Value y_72917 = c[1]; 
return ({ const Value t172261[] = {y_72917, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172261, uint32_t(3)); });
}
// side4 73872
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value v_73487 = c[0]; Value most2_73488 = c[1]; 
(void)(v_73487 = Value(Jmin(num(v_73487), num(most2_73488))));
for (Walk t172984(G.SIDES2_2322); t172984.next();) { Value q2_73489 = t172984.now();
if (less(q2_73489, v_73487, 3)) {
return q2_73489;
}
}
return Value(640.0);
}
// dent 75334
Value w11986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_73865 = c[0]; 
Value h4_73866 = Value(function(w11987, "h4", 1, {i_73865, self}, 2)); Value w_73867 = get(self, NM(500), SITE(110092)); double s2_73868 = ({ double t174513 = ((num(i_73865) * G.CELL9_2355) + 8.0); (t174513 + ({ double t174512 = (G.CELL9_2355 - 16.0); (t174512 * num(({ const Value t174511[] = {Value(2102.0)}; call(h4_73866, undefined, t174511, uint32_t(1)); }))); })); }); Value r4_73869 = ({ const Value t174514[] = {Value(2104.0)}; call(h4_73866, undefined, t174514, uint32_t(1)); }); Value q2_73870 = ({ const Value t174515 = w_73867; ({ const Value t174516[] = {Value(s2_73868)}; invoke(t174515, NM(497), SITE(110093), t174516, uint32_t(1)); }); }); double right2_73871 = ({ double t174518 = G.OURS_289; (t174518 - num(({ const Value t174517[] = {q2_73870}; call(G.nearOf_298, undefined, t174517, uint32_t(1)); }))); }); double left_73872 = ({ double t174520 = G.OURS_289; (t174520 - num(({ const Value t174519[] = {q2_73870}; call(G.farOf_299, undefined, t174519, uint32_t(1)); }))); });
if (truthy(({ const Value t174534 = ({ const Value t174525 = lengthOf(({ const Value t174521 = w_73867; ({ const Value t174522[] = {Value((s2_73868 - 8.0)), Value((s2_73868 + 8.0)), TX(61)}; invoke(t174521, NM(100), SITE(110094), t174522, uint32_t(3)); }); }), SITE(110095)); truthy(t174525) ? t174525 : lengthOf(({ const Value t174523 = w_73867; ({ const Value t174524[] = {Value((s2_73868 - 8.0)), Value((s2_73868 + 8.0)), TX(495)}; invoke(t174523, NM(100), SITE(110096), t174524, uint32_t(3)); }); }), SITE(110097)); }); truthy(t174534) ? t174534 : ({ const Value t174526 = regex(TX(12055), ""); ({ const Value t174527[] = {({ const Value t174533 = ({ Value t174529; t174529 = ({ const Value t174530 = w_73867; const Value t174531 = get(t174530, NM(93), SITE(110098)); if (t174531.none()) goto L174528; ({ const Value t174532[] = {Value(s2_73868)}; call(t174531, t174530, t174532, uint32_t(1)); }); }); L174528: t174529; }); truthy(t174533) ? t174533 : TX(2); })}; invoke(t174526, NM(72), SITE(110099), t174527, uint32_t(1)); }); }); }))) {
return null;
}
double edge7_73873 = (((less(r4_73869, Value(0.5), 1) && less(r4_73869, Value(0.74), 0)) && (right2_73871 < 2.6)) ? 1.0 : (less(r4_73869, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_73874 = (1.15 + (1.35 * Jpow(num(({ const Value t174535[] = {Value(2103.0)}; call(h4_73866, undefined, t174535, uint32_t(1)); })), 0.8))); double W9_73875 = Jmin((truthy(edge7_73873) ? (0.52 + (0.18 * num(({ const Value t174536[] = {Value(2105.0)}; call(h4_73866, undefined, t174536, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t174537[] = {Value(2105.0)}; call(h4_73866, undefined, t174537, uint32_t(1)); }))))), (L5_73874 * 0.5)); double way4_73877 = (less(({ const Value t174538[] = {Value(2107.0)}; call(h4_73866, undefined, t174538, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_73878 = (({ Value t174543 = ({ const Value t174539 = w_73867; ({ const Value t174540[] = {Value((s2_73868 + 4.0))}; invoke(t174539, NM(42), SITE(110100), t174540, uint32_t(1)); }); }); less(t174543, ({ const Value t174541 = w_73867; ({ const Value t174542[] = {Value((s2_73868 - 4.0))}; invoke(t174541, NM(42), SITE(110101), t174542, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_73879 = (less(({ const Value t174544[] = {Value(2108.0)}; call(h4_73866, undefined, t174544, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_73880 = ((way4_73877 * L5_73874) * num(f11988(2109.0, 0.05, 0.2, h4_73866))); double y12_73881 = (y02_73880 - ((way4_73877 * L5_73874) * num(f11988(2110.0, 0.52, 0.68, h4_73866)))); double y2_73882 = (y02_73880 + ((way4_73877 * L5_73874) * num(f11988(2111.0, 0.42, 0.56, h4_73866)))); double side8_73883 = ((edge7_73873 * W9_73875) * 0.55);
Value B14_73884 = listed({Value((side8_73883 + (W9_73875 * num(f11988(2112.0, (-0.12), 0.12, h4_73866))))), Value(y02_73880), Value((W9_73875 * num(f11988(2113.0, 0.74, 0.88, h4_73866)))), Value((L5_73874 * num(f11988(2114.0, 0.36, 0.46, h4_73866)))), Value((truthy(edge7_73873) ? (side8_73883 - ((edge7_73873 * W9_73875) * 0.1)) : ((off3_73879 * W9_73875) * num(f11988(2115.0, 0.3, 0.55, h4_73866))))), Value(y12_73881), Value((W9_73875 * num(f11988(2116.0, 0.42, 0.62, h4_73866)))), Value((L5_73874 * num(f11988(2117.0, 0.22, 0.32, h4_73866)))), Value((truthy(edge7_73873) ? (side8_73883 + ((edge7_73873 * W9_73875) * 0.1)) : (((-off3_73879) * W9_73875) * num(f11988(2118.0, 0.35, 0.62, h4_73866))))), Value(y2_73882), Value((W9_73875 * num(f11988(2119.0, 0.32, 0.5, h4_73866)))), Value((L5_73874 * num(f11988(2120.0, 0.15, 0.25, h4_73866)))), Value((side8_73883 + ((off3_73879 * W9_73875) * num(f11988(2121.0, 0.05, 0.3, h4_73866))))), Value(((end2_73878 * L5_73874) * num(f11988(2122.0, 0.78, 0.92, h4_73866)))), f11988(2123.0, 0.13, 0.19, h4_73866), Value((L5_73874 * num(f11988(2124.0, 0.22, 0.34, h4_73866))))});
double cut3_73885 = (edge7_73873 * W9_73875); double x_73886 = (truthy(edge7_73873) ? ((edge7_73873 > 0.0) ? ((right2_73871 - 0.04) - W9_73875) : ((left_73872 + 0.04) + W9_73875)) : Jmax((left_73872 + (W9_73875 * 1.25)), Jmin((right2_73871 - (W9_73875 * 1.25)), (less(r4_73869, Value(0.27), 0) ? 0.78 : (less(r4_73869, Value(0.5), 0) ? (-0.78) : (less(r4_73869, Value(0.74), 0) ? 0.85 : ({ double t174545 = (-G.LANE_288); (t174545 + (less(r4_73869, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t174546 = listOf(f928(B14_73884)); Value len3_73887 = element(t174546, 0.0); Value wide4_73888 = element(t174546, 1.0);
if (truthy(({ const Value t174549 = ({ const Value t174547 = self; ({ const Value t174548[] = {Value((s2_73868 - num(len3_73887))), add(Value(s2_73868), len3_73887)}; invoke(t174547, NM(3201), SITE(110102), t174548, uint32_t(2)); }); }); ({ const Value t174550[] = {Value(function(w11989, "", 1, {Value(x_73886), wide4_73888}, 2))}; invoke(t174549, NM(73), SITE(110103), t174550, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1853), {i_73865, Value(s2_73868), Value(x_73886), len3_73887, wide4_73888, Value((0.6 + (5.0 * num(({ const Value t174551[] = {Value(2101.0)}; call(h4_73866, undefined, t174551, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t174552[] = {Value(2106.0)}; call(h4_73866, undefined, t174552, uint32_t(1)); })))), Value(cut3_73885), B14_73884, B14_73884, Value((-1.0)), Value(0.0)});
}
// function 75342
Value w11989(const Call& c) { (void)c;   const double x_73886 = num(c.fn->held_()[0]); const Value wide4_73888 = c.fn->held_()[1];  Value q3_73893 = c[0]; 
return Value(({ double t174556 = std::fabs((num(get(q3_73893, NM(7), SITE(110105))) - x_73886)); less(Value(t174556), add(get(q3_73893, NM(4), SITE(110106)), wide4_73888), 0); }));
}
// when 75581
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73959 = c[0]; 
return ({ const Value t174726[] = {get(q2_73959, NM(268), SITE(110240)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t174726, uint32_t(3)); });
}
// wiper 76335
Value w12068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74251 = c[0]; Value g_74252 = c[1]; Value m3_74253 = c[2]; Value u_74254 = c[3]; Value t175863 = c[4]; if (t175863.undef()) t175863 = Value(1.0); Value a2_74255 = t175863; 
if (less(a2_74255, Value(0.02), 0)) {
return undefined;
}
const Value t175864 = K2_74251; needObject(t175864); Value c2_74256 = get(t175864, NM(186), SITE(111109)); Value was_74257 = get(c2_74256, NM(30), SITE(111110)); double k_74258 = (0.22 + (0.6 * num(u_74254))); double x02_74259 = (num(add(element(g_74252, 0.0), Value(0.03))) * num(m3_74253)); double y02_74260 = ((-num(add(element(g_74252, 1.0), Value(0.02)))) * num(m3_74253)); double x12_74261 = ({ double t175866 = (num(({ const Value t175865[] = {element(g_74252, 0.0), element(g_74252, 2.0), Value(k_74258)}; call(G.mix3_265, undefined, t175865, uint32_t(3)); })) * num(m3_74253)); (t175866 + (0.05 * num(m3_74253))); }); double y12_74262 = ({ double t175868 = ((-num(({ const Value t175867[] = {element(g_74252, 1.0), element(g_74252, 3.0), Value(k_74258)}; call(G.mix3_265, undefined, t175867, uint32_t(3)); }))) * num(m3_74253)); (t175868 - (0.05 * num(m3_74253))); });
(void)({ const double t175869 = (num(was_74257) * num(a2_74255)); set(c2_74256, NM(30), Value(t175869), SITE(111111)); t175869; });
(void)({ const Value t175872 = ({ const Value t175870 = K2_74251; ({ const Value t175871[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t175870, NM(555), SITE(111112), t175871, uint32_t(2)); }); }); set(c2_74256, NM(289), t175872, SITE(111113)); t175872; });
(void)({ const double t175873 = Jmax(1.5, (0.07 * num(m3_74253))); set(c2_74256, NM(290), Value(t175873), SITE(111114)); t175873; });
(void)({ const Value t175874 = TX(225); set(c2_74256, NM(325), t175874, SITE(111115)); t175874; });
(void)({ const Value t175875 = c2_74256; invoke(t175875, NM(119), SITE(111116), nullptr, uint32_t(0)); });
(void)({ const Value t175876 = c2_74256; ({ const Value t175877[] = {Value(x02_74259), Value(y02_74260)}; invoke(t175876, NM(326), SITE(111117), t175877, uint32_t(2)); }); });
(void)({ const Value t175878 = c2_74256; ({ const Value t175879[] = {Value(x12_74261), Value(y12_74262)}; invoke(t175878, NM(276), SITE(111118), t175879, uint32_t(2)); }); });
(void)({ const Value t175880 = c2_74256; invoke(t175880, NM(291), SITE(111119), nullptr, uint32_t(0)); });
(void)({ const Value t175881 = get(K2_74251, NM(190), SITE(111120)); set(c2_74256, NM(289), t175881, SITE(111121)); t175881; });
(void)({ const double t175882 = 0.7; set(c2_74256, NM(290), Value(t175882), SITE(111122)); t175882; });
(void)({ const Value t175883 = c2_74256; invoke(t175883, NM(291), SITE(111123), nullptr, uint32_t(0)); });
(void)({ const Value t175884 = was_74257; set(c2_74256, NM(30), t175884, SITE(111124)); t175884; });
return undefined;
}
// road 76826
Value w12111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74582 = c[0]; Value R6_74583 = c[1]; 
const Value t176542 = K2_74582; needObject(t176542); Value c2_74584 = get(t176542, NM(186), SITE(111725)); Value box11_74585 = get(t176542, NM(476), SITE(111726)); Value right2_74586 = get(t176542, NM(595), SITE(111727)); Value css12_74587 = get(t176542, NM(555), SITE(111728)); Value mixc18_74588 = get(t176542, NM(556), SITE(111729)); Value L5_74589 = get(t176542, NM(207), SITE(111730)); Value here3_74590 = get(t176542, NM(501), SITE(111731)); Value PX_74591 = get(t176542, NM(592), SITE(111732)); Value PY_74592 = get(t176542, NM(593), SITE(111733)); Value world_74593 = get(t176542, NM(500), SITE(111734)); Value WHITE36_74594 = get(t176542, NM(1225), SITE(111735)); Value smear_74595 = get(t176542, NM(645), SITE(111736)); Value W9_74596 = get(self, NM(997), SITE(111737)); Value g_74597 = get(W9_74596, NM(640), SITE(111738));
if (truthy(get(here3_74590, NM(720), SITE(111739)))) {
return undefined;
}
Value wet7_74598 = get(here3_74590, NM(754), SITE(111740)); Value sky3_74599 = ({ const Value t176543[] = {get(L5_74589, NM(579), SITE(111741)), WHITE36_74594, Value((0.18 * num(get(L5_74589, NM(576), SITE(111742)))))}; call(mixc18_74588, undefined, t176543, uint32_t(3)); }); Value hh_74600 = ({ const Value t176544[] = {get(here3_74590, NM(42), SITE(111743)), get(R6_74583, NM(1593), SITE(111744))}; call(PY_74592, undefined, t176544, uint32_t(2)); }); Value hn_74601 = ({ const Value t176545[] = {get(here3_74590, NM(42), SITE(111745)), Value(28.1)}; call(PY_74592, undefined, t176545, uint32_t(2)); });
(void)({ const Value t176546 = TX(241); set(c2_74584, NM(325), t176546, SITE(111746)); t176546; });

if (less(wet7_74598, Value(0.05), 1)) {
{
Value d_74610 = ({ const Value t176547 = c2_74584; ({ const Value t176548[] = {Value(0.0), Value((num(hh_74600) - 3.0)), Value(0.0), add(hn_74601, Value(3.0))}; invoke(t176547, NM(301), SITE(111747), t176548, uint32_t(4)); }); });
double mud_74611 = (1.0 - ({ double t176551 = (0.85 * num(({ const Value t176549 = get(R6_74583, NM(86), SITE(111748)); ({ const Value t176550[] = {Value(function(w12116, "", 2, {}, 2)), Value(0.0)}; invoke(t176549, NM(132), SITE(111749), t176550, uint32_t(2)); }); }))); (t176551 / num(lengthOf(get(R6_74583, NM(86), SITE(111750)), SITE(111751)))); }));
(void)({ const Value t176552 = d_74610; ({ const Value t176553[] = {Value(0.0), ({ const Value t176554[] = {sky3_74599, Value(((0.34 * num(wet7_74598)) * mud_74611))}; call(css12_74587, undefined, t176554, uint32_t(2)); })}; invoke(t176552, NM(45), SITE(111752), t176553, uint32_t(2)); }); });
(void)({ const Value t176555 = d_74610; ({ const Value t176556[] = {Value(1.0), ({ const Value t176557[] = {({ const Value t176558[] = {get(L5_74589, NM(13), SITE(111753)), get(L5_74589, NM(104), SITE(111754)), Value(0.5)}; call(mixc18_74588, undefined, t176558, uint32_t(3)); }), Value(((0.34 * num(wet7_74598)) * mud_74611))}; call(css12_74587, undefined, t176557, uint32_t(2)); })}; invoke(t176555, NM(45), SITE(111755), t176556, uint32_t(2)); }); });
(void)({ Value t176559 = get(R6_74583, NM(1502), SITE(111756)); f12115(t176559, get(R6_74583, NM(1503), SITE(111757)), c2_74584, R6_74583); });
(void)({ const Value t176560 = d_74610; set(c2_74584, NM(27), t176560, SITE(111758)); t176560; });
(void)({ const Value t176561 = c2_74584; invoke(t176561, NM(204), SITE(111759), nullptr, uint32_t(0)); });
double line10_74612 = ((less(get(here3_74590, NM(489), SITE(111762)), Value(0.04), 0) && less(get(here3_74590, NM(1385), SITE(111763)), Value(0.1), 0)) ? ({ Value t176564 = ({ const Value t176562[] = {Value((0.24 - num(get(g_74597, NM(767), SITE(111760))))), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176562, uint32_t(3)); }); (num(t176564) * num(({ const Value t176563[] = {get(g_74597, NM(767), SITE(111761)), Value(0.002), Value(0.05)}; call(G.ease_267, undefined, t176563, uint32_t(3)); }))); }) : 0.0);
if (((line10_74612 > 0.03) && less(smear_74595, Value(9.0), 0))) {
{
(void)({ const Value t176567 = ({ const Value t176565[] = {({ const Value t176566[] = {get(R6_74583, NM(1420), SITE(111764)), WHITE36_74594, Value(0.08)}; call(mixc18_74588, undefined, t176566, uint32_t(3)); }), Value((0.7 * line10_74612))}; call(css12_74587, undefined, t176565, uint32_t(2)); }); set(c2_74584, NM(27), t176567, SITE(111765)); t176567; });
for (Walk t176568(({ const Value t176569 = R6_74583; invoke(t176569, NM(1615), SITE(111766), nullptr, uint32_t(0)); })); t176568.next();) { Value z_74615 = t176568.now();
{
(void)f12112(z_74615, 0.3, c2_74584, R6_74583);
(void)({ const Value t176570 = c2_74584; invoke(t176570, NM(204), SITE(111767), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_74597, NM(3172), SITE(111768)), Value(0.05), 1) || less(get(here3_74590, NM(3170), SITE(111769)), Value(0.03), 1))) {
{
(void)({ Value t176571 = get(R6_74583, NM(1502), SITE(111770)); f12115(t176571, get(R6_74583, NM(1503), SITE(111771)), c2_74584, R6_74583); });
(void)({ const Value t176575 = ({ const Value t176572[] = {({ const Value t176573[] = {get(L5_74589, NM(579), SITE(111772)), WHITE36_74594, Value(0.5)}; call(mixc18_74588, undefined, t176573, uint32_t(3)); }), Value(({ double t176574 = (0.16 * num(get(g_74597, NM(3172), SITE(111773)))); (t176574 + (0.22 * num(get(here3_74590, NM(3170), SITE(111774))))); }))}; call(css12_74587, undefined, t176572, uint32_t(2)); }); set(c2_74584, NM(27), t176575, SITE(111775)); t176575; });
(void)({ const Value t176576 = c2_74584; invoke(t176576, NM(204), SITE(111776), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74590, NM(1385), SITE(111777)), Value(0.02), 1)) {
{
Value q2_74616 = ({ const Value t176577[] = {get(here3_74590, NM(1385), SITE(111778)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t176577, uint32_t(3)); }); Value snow2_74617 = ({ const Value t176578[] = {get(L5_74589, NM(104), SITE(111779)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t176579 = (0.22 + (0.16 * num(get(L5_74589, NM(606), SITE(111780))))); (t176579 + (0.62 * num(get(L5_74589, NM(576), SITE(111781))))); }))}; call(mixc18_74588, undefined, t176578, uint32_t(3)); });
(void)({ Value t176580 = get(R6_74583, NM(1502), SITE(111782)); f12115(t176580, get(R6_74583, NM(1503), SITE(111783)), c2_74584, R6_74583); });
(void)({ const Value t176582 = ({ const Value t176581[] = {snow2_74617, Value((0.9 * num(q2_74616)))}; call(css12_74587, undefined, t176581, uint32_t(2)); }); set(c2_74584, NM(27), t176582, SITE(111784)); t176582; });
(void)({ const Value t176583 = c2_74584; invoke(t176583, NM(204), SITE(111785), nullptr, uint32_t(0)); });
Value slush_74618 = ({ const Value t176584[] = {snow2_74617, get(R6_74583, NM(1420), SITE(111786)), Value((0.95 - (0.25 * num(({ const Value t176585[] = {get(here3_74590, NM(1385), SITE(111787)), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t176585, uint32_t(3)); })))))}; call(mixc18_74588, undefined, t176584, uint32_t(3)); });
(void)({ const Value t176588 = ({ const Value t176586[] = {slush_74618, Value((0.9 * (1.0 - (0.35 * num(({ const Value t176587[] = {get(here3_74590, NM(1385), SITE(111788)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176587, uint32_t(3)); }))))))}; call(css12_74587, undefined, t176586, uint32_t(2)); }); set(c2_74584, NM(27), t176588, SITE(111789)); t176588; });
for (Walk t176589(({ const Value t176590 = R6_74583; invoke(t176590, NM(1615), SITE(111790), nullptr, uint32_t(0)); })); t176589.next();) { Value z_74619 = t176589.now();
{
(void)f12112(z_74619, 0.24, c2_74584, R6_74583);
(void)({ const Value t176591 = c2_74584; invoke(t176591, NM(204), SITE(111791), nullptr, uint32_t(0)); });
}
}
{
Value grit_74620 = ({ const Value t176592[] = {snow2_74617, ({ const Value t176593 = L5_74589; ({ const Value t176594[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t176593, NM(193), SITE(111792), t176594, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_74588, undefined, t176592, uint32_t(3)); }); Value n3_74621 = get(R6_74583, NM(1416), SITE(111793)); Value dX_74622 = get(R6_74583, NM(1414), SITE(111794));
(void)({ const Value t176596 = ({ const Value t176595[] = {grit_74620, Value((0.34 * num(q2_74616)))}; call(css12_74587, undefined, t176595, uint32_t(2)); }); set(c2_74584, NM(27), t176596, SITE(111795)); t176596; });
(void)({ Value t176597 = Value(function(w12118, "", 1, {R6_74583}, 2)); Value t176598 = Value(function(w12119, "", 1, {R6_74583}, 2)); f12117(t176597, t176598, G.sanded_1837, c2_74584, K2_74582, dX_74622, n3_74621, PX_74591, PY_74592, world_74593); });
(void)({ const Value t176600 = ({ const Value t176599[] = {grit_74620, Value((0.42 * num(q2_74616)))}; call(css12_74587, undefined, t176599, uint32_t(2)); }); set(c2_74584, NM(27), t176600, SITE(111796)); t176600; });
Value some2_74624 = Value(function(w12120, "some2", 1, {world_74593}, 2));
(void)({ Value t176601 = Value(function(w12121, "", 1, {R6_74583}, 2)); f12117(t176601, Value(function(w12122, "", 1, {R6_74583}, 2)), some2_74624, c2_74584, K2_74582, dX_74622, n3_74621, PX_74591, PY_74592, world_74593); });
(void)({ Value t176602 = Value(function(w12123, "", 1, {R6_74583}, 2)); f12117(t176602, Value(function(w12124, "", 1, {R6_74583}, 2)), some2_74624, c2_74584, K2_74582, dX_74622, n3_74621, PX_74591, PY_74592, world_74593); });
}
(void)({ const Value t176605 = ({ const Value t176603[] = {({ const Value t176604[] = {snow2_74617, get(L5_74589, NM(13), SITE(111797)), Value(0.25)}; call(mixc18_74588, undefined, t176604, uint32_t(3)); }), Value((0.5 * num(q2_74616)))}; call(css12_74587, undefined, t176603, uint32_t(2)); }); set(c2_74584, NM(27), t176605, SITE(111798)); t176605; });
(void)({ const Value t176606 = c2_74584; invoke(t176606, NM(119), SITE(111799), nullptr, uint32_t(0)); });
for (Walk t176607(({ Arr* t176609 = array(2); spread(t176609, (truthy(get(K2_74582, NM(366), SITE(111800))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t176609->push(listed({Value(28.4), Value(0.16)})); Value{t176609}; })); t176607.next();) { const Value t176608 = listOf(t176607.now()); Value z_74642 = element(t176608, 0.0); Value up6_74643 = element(t176608, 1.0);
{
double m3_74644 = ({ Value t176610 = get(K2_74582, NM(116), SITE(111801)); (num(t176610) / num(add(z_74642, get(K2_74582, NM(587), SITE(111802))))); });
{ double X_74645 = (std::floor((num(get(K2_74582, NM(498), SITE(111803))) / 2.6)) * 2.6);
for (; ({ double t176612 = X_74645; less(Value(t176612), get(K2_74582, NM(499), SITE(111804)), 0); }); (void)(X_74645 = (X_74645 + 2.6))) {
{
Value h4_74646 = ({ const Value t176613[] = {get(world_74593, NM(492), SITE(111805)), Value((2110.0 + double(i32(num(z_74642)) | i32(0.0)))), Value(Jround((X_74645 / 2.6)))}; call(G.hash_268, undefined, t176613, uint32_t(3)); });
(void)({ const Value t176614 = c2_74584; ({ const Value t176615[] = {({ const Value t176616[] = {Value(({ double t176618 = X_74645; (t176618 + (2.6 * num(({ const Value t176617[] = {get(world_74593, NM(492), SITE(111806)), Value((2112.0 + double(i32(num(z_74642)) | i32(0.0)))), Value(Jround((X_74645 / 2.6)))}; call(G.hash_268, undefined, t176617, uint32_t(3)); })))); })), z_74642}; call(PX_74591, undefined, t176616, uint32_t(2)); }), ({ const Value t176619[] = {({ Value t176622 = ({ const Value t176620 = world_74593; ({ const Value t176621[] = {Value(X_74645)}; invoke(t176620, NM(42), SITE(111807), t176621, uint32_t(1)); }); }); add(t176622, Value((num(up6_74643) * num(h4_74646)))); }), z_74642}; call(PY_74592, undefined, t176619, uint32_t(2)); }), Value(({ double t176623 = ((0.7 + (1.6 * num(h4_74646))) * m3_74644); (t176623 + ((num(smear_74595) * m3_74644) * 0.3)); })), Value(Jmax(0.8, ((num(up6_74643) * num(h4_74646)) * m3_74644)))}; invoke(t176614, NM(120), SITE(111808), t176615, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t176624 = c2_74584; invoke(t176624, NM(204), SITE(111809), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74590, NM(899), SITE(111810)), Value(0.03), 1)) {
{
Value sand3_74647 = ({ const Value t176625 = L5_74589; ({ const Value t176626[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t176625, NM(193), SITE(111811), t176626, uint32_t(1)); }); }); Value z0_74648 = element(get(R6_74583, NM(1503), SITE(111812)), 0.0); double dz__74649 = (num(get(R6_74583, NM(1593), SITE(111813))) - 28.0); double cell3_74650 = 9.0;
(void)({ const Value t176627 = c2_74584; invoke(t176627, NM(119), SITE(111814), nullptr, uint32_t(0)); });
{ double e_74651 = 0.0;
for (; (e_74651 < 7.0); (e_74651 = (e_74651 + 1.0))) {
{
Value z_74652 = add(z0_74648, Value(((dz__74649 * (e_74651 + 0.5)) / 7.0))); double m3_74653 = ({ Value t176629 = get(K2_74582, NM(116), SITE(111815)); (num(t176629) / num(add(z_74652, get(K2_74582, NM(587), SITE(111816))))); }); double run9_74654 = ({ double t176631 = (num(get(self, NM(1300), SITE(111817))) * 0.22); (t176631 * (0.8 + (0.4 * num(({ const Value t176630[] = {Value(2.0), Value(e_74651)}; call(G.hash_268, undefined, t176630, uint32_t(2)); }))))); });
{ double i_74655 = std::floor((num(add(get(K2_74582, NM(498), SITE(111818)), Value(run9_74654))) / cell3_74650));
for (; ({ double t176633 = i_74655; (t176633 <= (num(add(get(K2_74582, NM(499), SITE(111819)), Value(run9_74654))) / cell3_74650)); }); (i_74655 = (i_74655 + 1.0))) {
{
double q2_74656 = ({ double t176635 = (num(({ const Value t176634[] = {get(world_74593, NM(492), SITE(111820)), Value((2120.0 + e_74651)), Value(i_74655)}; call(G.hash_268, undefined, t176634, uint32_t(3)); })) - 1.0); (t176635 + (0.85 * num(get(here3_74590, NM(899), SITE(111821))))); });
if ((q2_74656 < 0.0)) {
continue;
}
double X_74657 = ({ double t176637 = ((i_74655 * cell3_74650) - run9_74654); (t176637 + (cell3_74650 * num(({ const Value t176636[] = {get(world_74593, NM(492), SITE(111822)), Value((2131.0 + (7.0 * e_74651))), Value(i_74655)}; call(G.hash_268, undefined, t176636, uint32_t(3)); })))); }); double l_74658 = ((2.0 + (9.0 * q2_74656)) * (1.0 + (num(smear_74595) * 0.3))); Value x_74659 = ({ const Value t176638[] = {Value(X_74657), z_74652}; call(PX_74591, undefined, t176638, uint32_t(2)); }); Value y_74660 = ({ const Value t176639[] = {({ const Value t176640 = world_74593; ({ const Value t176641[] = {Value(X_74657)}; invoke(t176640, NM(42), SITE(111823), t176641, uint32_t(1)); }); }), z_74652}; call(PY_74592, undefined, t176639, uint32_t(2)); }); double t_74661 = Jmax(0.7, (((0.1 + (0.22 * q2_74656)) * m3_74653) * 0.5));
(void)({ const Value t176642 = c2_74584; ({ const Value t176643[] = {Value((num(x_74659) - (l_74658 * m3_74653))), y_74660}; invoke(t176642, NM(326), SITE(111824), t176643, uint32_t(2)); }); });
(void)({ const Value t176644 = c2_74584; ({ const Value t176645[] = {x_74659, Value((num(y_74660) - t_74661)), add(x_74659, Value(((l_74658 * m3_74653) * 0.6))), y_74660}; invoke(t176644, NM(327), SITE(111825), t176645, uint32_t(4)); }); });
(void)({ const Value t176646 = c2_74584; ({ const Value t176647[] = {x_74659, add(y_74660, Value((t_74661 * 0.8))), Value((num(x_74659) - (l_74658 * m3_74653))), y_74660}; invoke(t176646, NM(327), SITE(111826), t176647, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t176649 = ({ const Value t176648[] = {sand3_74647, Value((0.34 + (0.3 * num(get(here3_74590, NM(899), SITE(111827))))))}; call(css12_74587, undefined, t176648, uint32_t(2)); }); set(c2_74584, NM(27), t176649, SITE(111828)); t176649; });
(void)({ const Value t176650 = c2_74584; invoke(t176650, NM(204), SITE(111829), nullptr, uint32_t(0)); });
{ double i_74662 = 0.0;
for (; (i_74662 < 5.0); (i_74662 = (i_74662 + 1.0))) {
{
double G22_74663 = (50.0 + (35.0 * num(({ const Value t176652[] = {Value(43.0), Value(i_74662)}; call(G.hash_268, undefined, t176652, uint32_t(2)); })))); const Value t176656 = listOf(({ const Value t176653[] = {({ const Value t176654[] = {Value(42.0), Value(i_74662)}; call(G.hash_268, undefined, t176654, uint32_t(2)); }), Value(G22_74663), ({ Value t176655 = get(self, NM(103), SITE(111830)); add(t176655, get(self, NM(1300), SITE(111831))); })}; call(G.pass_2386, undefined, t176653, uint32_t(3)); })); Value d_74664 = element(t176656, 0.0); Value j_74665 = element(t176656, 1.0); double X_74666 = (num(d_74664) - (G22_74663 * 0.35)); Value z_74667 = add(z0_74648, Value((dz__74649 * num(({ const Value t176657[] = {Value(41.0), Value(i_74662), j_74665}; call(G.hash_268, undefined, t176657, uint32_t(3)); }))))); double m3_74668 = ({ Value t176658 = get(K2_74582, NM(116), SITE(111832)); (num(t176658) / num(add(z_74667, get(K2_74582, NM(587), SITE(111833))))); }); Value q2_74669 = ({ const Value t176659[] = {Value(44.0), Value(i_74662), j_74665}; call(G.hash_268, undefined, t176659, uint32_t(3)); });
(void)({ Value t176664 = ({ const Value t176660[] = {add(get(self, NM(103), SITE(111834)), Value(X_74666)), z_74667}; call(PX_74591, undefined, t176660, uint32_t(2)); }); Value t176665 = ({ const Value t176661[] = {({ Value t176662 = add(get(here3_74590, NM(42), SITE(111835)), Value(0.15)); add(t176662, Value((0.2 * num(q2_74669)))); }), z_74667}; call(PY_74592, undefined, t176661, uint32_t(2)); }); double t176666 = ((5.0 + (10.0 * num(q2_74669))) * m3_74668); double t176667 = ((0.3 + (0.4 * num(({ const Value t176663[] = {Value(45.0), Value(i_74662), j_74665}; call(G.hash_268, undefined, t176663, uint32_t(3)); })))) * m3_74668); f2028(c2_74584, t176664, t176665, Value(t176666), Value(t176667), sand3_74647, Value((0.42 * num(get(here3_74590, NM(899), SITE(111836)))))); });
}
} }
}
}
(void)({ const Value t176668 = self; ({ const Value t176669[] = {K2_74582, R6_74583}; invoke(t176668, NM(1979), SITE(111837), t176669, uint32_t(2)); }); });
(void)({ const Value t176670 = self; ({ const Value t176671[] = {K2_74582, R6_74583}; invoke(t176670, NM(567), SITE(111838), t176671, uint32_t(2)); }); });
return undefined;
}
// function 78220
Value w12236(const Call& c) { (void)c;     Value p2_75612 = c[0]; 
(void)({ const Value t178613 = p2_75612; ({ const Value t178614[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12125), Value(1.0)}; invoke(t178613, NM(61), SITE(113226), t178614, uint32_t(6)); }); });
(void)({ const Value t178615 = p2_75612; ({ const Value t178616[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4977), TX(4308), Value(0.01), Value(0.012)}; invoke(t178615, NM(61), SITE(113227), t178616, uint32_t(8)); }); });
(void)({ const Value t178617 = p2_75612; ({ const Value t178618[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12186), Value(0.0)}; invoke(t178617, NM(549), SITE(113228), t178618, uint32_t(6)); }); });
return undefined;
}
// function 78253
Value w12239(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75614 = c.fn->held_()[0]; const Value f3_75615 = c.fn->held_()[1]; const Value d_75616 = c.fn->held_()[2]; const Value w_75617 = c.fn->held_()[3];  Value p2_75627 = c[0]; 
return ({ const Value t178656[] = {p2_75627, s2_75614, f3_75615, d_75616, w_75617}; call(G.head3_2456, undefined, t178656, uint32_t(5)); });
}
// brick 78337
Value w12257(const Call& c) { (void)c;     Value p_75666 = c[0]; Value t178783 = c[1]; if (t178783.undef()) t178783 = TX(4087); Value c2_75667 = t178783; 
(void)({ const Value t178784 = p_75666; ({ const Value t178785[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_75667}; invoke(t178784, NM(61), SITE(113325), t178785, uint32_t(5)); }); });
(void)({ const Value t178786 = p_75666; ({ const Value t178787[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5760), Value(0.008)}; invoke(t178786, NM(117), SITE(113326), t178787, uint32_t(3)); }); });
return undefined;
}
// aero 78546
Value w12282(const Call& c) { (void)c;     Value p_75724 = c[0]; Value G22_75725 = c[1]; Value t178887 = c[2]; if (t178887.undef()) t178887 = Value(0.0); Value pitch_75726 = t178887; Value t178888 = c[3]; if (t178888.undef()) t178888 = Value(0.0); Value j_75727 = t178888; Value t178889 = c[4]; if (t178889.undef()) t178889 = Value(object()); Value o_75728 = t178889; 
return ({ const Value t178890 = p_75724; ({ const Value t178891[] = {Value(0.0), get(G22_75725, NM(61), SITE(113375)), Value(function(w12283, "", 1, {G22_75725, j_75727, o_75728}, 2)), pitch_75726}; invoke(t178890, NM(664), SITE(113376), t178891, uint32_t(4)); }); });
}
// plan 78566
Value w12290(const Call& c) { (void)c;     Value i_75742 = c[0]; Value wide4_75743 = c[1]; Value G22_75744 = c[2]; 
return made(SHAPE(1872), {Value(array()), Value(object()), get(G22_75744, NM(186), SITE(113401)), Value((num(get(G22_75744, NM(186), SITE(113402))) - 2.3)), add(get(G22_75744, NM(186), SITE(113403)), Value(2.3)), add(get(G22_75744, NM(186), SITE(113404)), Value(2.6)), add(get(G22_75744, NM(186), SITE(113405)), Value(0.5))});
}
// cloud 79570
Value w12367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76129 = c[0]; 
const Value t179717 = K2_76129; needObject(t179717); Value L5_76130 = get(t179717, NM(207), SITE(113873)); Value mixc18_76131 = get(t179717, NM(556), SITE(113874)); Value world_76132 = get(t179717, NM(500), SITE(113875)); Value S44_76133 = get(world_76132, NM(1902), SITE(113876)); Value t_76134 = get(S44_76133, NM(168), SITE(113877)); bool salt_76135 = equal(get(S44_76133, NM(749), SITE(113878)), TX(2605)); Value c2_76136 = ({ const Value t179718[] = {({ const Value t179719 = L5_76130; ({ const Value t179720[] = {(salt_76135 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t179721 = t_76134; ({ const Value t179722[] = {Value(function(w12368, "", 2, {}, 2))}; invoke(t179721, NM(16), SITE(113879), t179722, uint32_t(1)); }); }))}; invoke(t179719, NM(193), SITE(113880), t179720, uint32_t(1)); }); }), get(L5_76130, NM(579), SITE(113881)), Value((salt_76135 ? 0.06 : 0.08))}; call(mixc18_76131, undefined, t179718, uint32_t(3)); });
return ({ const Value t179723[] = {c2_76136, ({ const Value t179724 = t_76134; ({ const Value t179725[] = {Value(function(w12369, "", 1, {}, 2))}; invoke(t179724, NM(16), SITE(113882), t179725, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76130, NM(65), SITE(113883)))))}; call(mixc18_76131, undefined, t179723, uint32_t(3)); });
}
// constructor 81244
Value w12444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76481 = c[0]; 
(void)({ const Value t180343 = w_76481; set(self, NM(4), t180343, SITE(114304)); t180343; });
(void)({ const Value t180345 = ({ const Value t180344[] = {w_76481}; construct(G.Waters_1177, t180344, uint32_t(1)); }); set(self, NM(615), t180345, SITE(114305)); t180345; });
(void)({ const Value t180346 = Value(array()); set(self, NM(610), t180346, SITE(114306)); t180346; });
(void)({ const Value t180347 = construct(global(NM(679), SITE(114307)), nullptr, uint32_t(0)); set(self, NM(3248), t180347, SITE(114308)); t180347; });
(void)({ const Value t180348 = get(get(w_76481, NM(104), SITE(114309)), NM(675), SITE(114310)); set(self, NM(646), t180348, SITE(114311)); t180348; });
(void)({ const Value t180351 = ({ const Value t180349 = G.Z3_2624; ({ const Value t180350[] = {Value(function(w12445, "", 0, {}, 2))}; invoke(t180349, NM(16), SITE(114312), t180350, uint32_t(1)); }); }); set(self, NM(855), t180351, SITE(114313)); t180351; });
(void)({ const double t180352 = 0.0; set(self, NM(116), Value(t180352), SITE(114314)); t180352; });
return self;
}
// function 87384
Value w12569(const Call& c) { (void)c;   const Value a2_77392 = c.fn->held_()[0]; const double flat12_77395 = num(c.fn->held_()[1]);  Value q2_77405 = c[0]; 
return Value((({ Value t182519 = element(q2_77405, 0.0); less(t182519, add(a2_77392, Value((flat12_77395 * 0.4))), 1); }) && less(element(q2_77405, 1.0), Value((-15.0)), 1)));
}
// function 88664
Value w12720(const Call& c) { (void)c;     Value e_78065 = c[0]; 
return Value(less(get(e_78065, NM(613), SITE(116546)), Value(0.5), 1));
}
// board3 88702
Value w12730(const Call& c) { (void)c;     Value P15_78098 = c[0]; Value t_78099 = c[1]; Value a2_78100 = c[2]; Value b_78101 = c[3]; Value size2_78102 = c[4]; Value q2_78103 = c[5]; Value post2_78104 = c[6]; 
double w_78105 = (((num(lengthOf(t_78099, SITE(116576))) * num(size2_78102)) * 0.62) + 0.5);
if (!equal(post2_78104, ({ 0.0; undefined; }))) {
(void)({ const Value t184038 = P15_78098; ({ const Value t184039[] = {listed({listed({listed({Value((num(a2_78100) - (w_78105 * 0.4))), post2_78104}), listed({Value((num(a2_78100) - (w_78105 * 0.4))), b_78101})}), listed({listed({add(a2_78100, Value((w_78105 * 0.4))), post2_78104}), listed({add(a2_78100, Value((w_78105 * 0.4))), b_78101})})}), get(P15_78098, NM(190), SITE(116577)), Value(Jmax(1.0, (0.07 * num(get(P15_78098, NM(302), SITE(116578))))))}; invoke(t184038, NM(210), SITE(116579), t184039, uint32_t(3)); }); });
}
(void)({ const Value t184040 = P15_78098; ({ const Value t184041[] = {Value((num(a2_78100) - (w_78105 / 2.0))), b_78101, Value(w_78105), Value((num(size2_78102) * 1.3)), q2_78103}; invoke(t184040, NM(476), SITE(116580), t184041, uint32_t(5)); }); });
(void)({ const Value t184042 = P15_78098; ({ const Value t184043[] = {t_78099, a2_78100, add(b_78101, Value((num(size2_78102) * 0.32))), size2_78102, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t184042, NM(39), SITE(116581), t184043, uint32_t(5)); }); });
return undefined;
}
// passdogs 89038
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78285 = c[0]; Value q2_78286 = c[1]; Value T6_78287 = c[2]; 
if (!truthy(({ const Value t184463[] = {K2_78285}; call(G.out4_2789, undefined, t184463, uint32_t(1)); }))) {
return undefined;
}
Value g_78288 = ({ const Value t184464[] = {K2_78285, Value(24.0), Value(0.9), Value((num(({ const Value t184465 = T6_78287; ({ const Value t184466[] = {Value(1.0)}; invoke(t184465, NM(61), SITE(116808), t184466, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184464, uint32_t(4)); });
(void)({ const Value t184467[] = {K2_78285, q2_78286, get(g_78288, NM(7), SITE(116809)), made(SHAPE(1913), {Value((num(get(g_78288, NM(474), SITE(116810))) * 4.4)), get(g_78288, NM(370), SITE(116811)), Value(2.0), TX(2022), TX(2307), TX(2307)})}; call(G.one6_2792, undefined, t184467, uint32_t(4)); });
for (Walk t184468(listed({Value(1.6), Value(3.0)})); t184468.next();) { Value e_78289 = t184468.now();
{
(void)({ const Value t184469 = K2_78285; ({ const Value t184470[] = {TX(966), ({ Value t184472 = ({ Value t184471 = get(q2_78286, NM(103), SITE(116812)); add(t184471, get(g_78288, NM(7), SITE(116813))); }); add(t184472, Value((num(get(g_78288, NM(370), SITE(116814))) * num(e_78289)))); }), get(q2_78286, NM(493), SITE(116815)), made(SHAPE(1599), {get(g_78288, NM(370), SITE(116816)), add(Value((num(get(g_78288, NM(474), SITE(116817))) * 3.0)), e_78289), (less(e_78289, Value(2.0), 1) ? TX(1298) : TX(12480)), Value(1.35), Value((num(get(K2_78285, NM(502), SITE(116818))) * 4.0))})}; invoke(t184469, NM(1152), SITE(116819), t184470, uint32_t(4)); }); });
}
}
return undefined;
}
// function 90326
Value w12872(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78737 = c.fn->held_()[0]; const Value i_78738 = c.fn->held_()[1];   
return ({ const Value t185427[] = {K2_78737, i_78738, Value(3.4), Value((num(get(i_78738, NM(493), SITE(117339))) - 4.5)), Value(Jmod(num(get(i_78738, NM(492), SITE(117340))), 89.0)), made(SHAPE(1926), {TX(500), TX(1074)})}; call(G.people2_2861, undefined, t185427, uint32_t(6)); });
}
// nap 90964
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79183 = c[0]; Value q2_79184 = c[1]; Value T6_79185 = c[2]; 
Value P15_79186 = ({ const Value t186919[] = {K2_79183, q2_79184, T6_79185}; call(G.straight2_2864, undefined, t186919, uint32_t(3)); });
(void)({ const Value t186920 = T6_79185; ({ const Value t186921[] = {get(T6_79185, NM(7), SITE(118324)), get(T6_79185, NM(8), SITE(118325)), Value(0.9)}; invoke(t186920, NM(239), SITE(118326), t186921, uint32_t(3)); }); });
(void)({ const Value t186922[] = {K2_79183, P15_79186, Value((-0.3)), Value(Jmod(num(get(q2_79184, NM(495), SITE(118327))), 71.0))}; call(G.sleeper_2868, undefined, t186922, uint32_t(4)); });
if (less(({ const Value t186923 = T6_79185; ({ const Value t186924[] = {Value(3.0)}; invoke(t186923, NM(61), SITE(118328), t186924, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t186925[] = {K2_79183, P15_79186, Value(2.0), get(q2_79184, NM(495), SITE(118329))}; call(G.lyingDog_2869, undefined, t186925, uint32_t(4)); });
}
if (less(({ const Value t186926 = T6_79185; ({ const Value t186927[] = {Value(4.0)}; invoke(t186926, NM(61), SITE(118330), t186927, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t186928 = P15_79186; ({ const Value t186929[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t186930 = T6_79185; ({ const Value t186931[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t186930, NM(204), SITE(118331), t186931, uint32_t(1)); }); })}; invoke(t186928, NM(562), SITE(118332), t186929, uint32_t(2)); }); });
(void)({ const Value t186932 = P15_79186; ({ const Value t186933[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79185, NM(190), SITE(118333)), Value(0.8)}; invoke(t186932, NM(210), SITE(118334), t186933, uint32_t(3)); }); });
(void)({ const Value t186934 = P15_79186; ({ const Value t186935[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t186936 = T6_79185; ({ const Value t186937[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t186936, NM(204), SITE(118335), t186937, uint32_t(1)); }); })}; invoke(t186934, NM(476), SITE(118336), t186935, uint32_t(5)); }); });
}
}
return undefined;
}
// lights 91131
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79313 = c[0]; Value q2_79314 = c[1]; Value T6_79315 = c[2]; 
const Value t187327 = K2_79313; needObject(t187327); Value c2_79316 = get(t187327, NM(186), SITE(118588)); const Value t187328 = T6_79315; needObject(t187328); Value x_79317 = get(t187328, NM(7), SITE(118589)); Value y_79318 = get(t187328, NM(8), SITE(118590)); Value m3_79319 = get(t187328, NM(302), SITE(118591)); double t_79320 = Jmod(num(get(K2_79313, NM(502), SITE(118592))), 40.0); double n3_79321 = 3.0; Value go4_79322 = ({ const Value t187329[] = {Value(t_79320), Value(30.0), Value(31.2)}; call(G.ease_267, undefined, t187329, uint32_t(3)); }); double a2_79323 = ({ double t187332 = ({ Value t187330 = get(get(K2_79313, NM(207), SITE(118593)), NM(607), SITE(118594)); (num(t187330) * (1.0 - num(go4_79322))); }); (t187332 * num(({ const Value t187331[] = {Value(t_79320), Value(0.0), Value(4.0)}; call(G.ease_267, undefined, t187331, uint32_t(3)); }))); });
if ((a2_79323 < 0.02)) {
return undefined;
}
{ double j_79324 = 0.0;
for (; (j_79324 < n3_79321); (j_79324 = (j_79324 + 1.0))) {
{
Value X_79325 = ({ Value t187336 = ({ Value t187335 = add(x_79317, Value(((j_79324 - 1.0) * 13.0))); add(t187335, Value((5.0 * std::sin(({ double t187334 = (num(get(K2_79313, NM(502), SITE(118595))) * 0.4); (t187334 + j_79324); }))))); }); add(t187336, Value((num(go4_79322) * 300.0))); }); double Y_79326 = ({ double t187339 = ({ double t187338 = (num(y_79318) - 34.0); (t187338 - (8.0 * std::sin(({ double t187337 = (num(get(K2_79313, NM(502), SITE(118596))) * 0.3); (t187337 + (j_79324 * 2.0)); })))); }); (t187339 - (num(go4_79322) * 60.0)); });
(void)({ const Value t187340[] = {K2_79313, X_79325, Value(Y_79326), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_79323))}; call(G.glow2_2826, undefined, t187340, uint32_t(6)); });
(void)({ const Value t187343 = ({ const Value t187341 = K2_79313; ({ const Value t187342[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_79323)}; invoke(t187341, NM(555), SITE(118597), t187342, uint32_t(2)); }); }); set(c2_79316, NM(27), t187343, SITE(118598)); t187343; });
(void)({ const Value t187344 = c2_79316; invoke(t187344, NM(119), SITE(118599), nullptr, uint32_t(0)); });
(void)({ const Value t187345 = c2_79316; ({ const Value t187346[] = {X_79325, Value(Y_79326), Value(1.7), Value(0.0), Value(G.TAU36_2817)}; invoke(t187345, NM(275), SITE(118600), t187346, uint32_t(5)); }); });
(void)({ const Value t187347 = c2_79316; invoke(t187347, NM(204), SITE(118601), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_79319; undefined; });
return undefined;
}
// slickrock 91466
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value X_79459 = c[0]; Value z_79460 = c[1]; Value base11_79461 = c[2]; Value k_79462 = c[3]; Value sd_79463 = c[4]; 
double off3_79464 = Jmax(0.0, (num(z_79460) - 36.0)); Value q2_79465 = ({ const Value t187662[] = {sd_79463, add(Value(1440.0), k_79462), Value((num(X_79459) / ((num(z_79460) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t187662, uint32_t(3)); }); Value R6_79466 = ({ const Value t187663[] = {sd_79463, add(Value(1430.0), k_79462), Value((num(X_79459) / ((num(z_79460) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t187663, uint32_t(3)); });
if (less(z_79460, Value(400.0), 0)) {
return Value(({ Value t187666 = ({ Value t187664 = add(base11_79461, Value((off3_79464 * (0.012 + (0.03 * num(R6_79466)))))); add(t187664, Value(((0.6 + (off3_79464 * 0.012)) * num(q2_79465)))); }); (num(t187666) - (1.6 * num(({ const Value t187665[] = {Value(off3_79464), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t187665, uint32_t(3)); })))); }));
}
Value H7_79467 = ({ const Value t187667 = element(G.WALL2_2889, z_79460); !t187667.none() ? t187667 : Value((less(z_79460, Value(700.0), 0) ? 17.0 : (less(z_79460, Value(1300.0), 0) ? 40.0 : (less(z_79460, Value(2600.0), 0) ? 92.0 : (less(z_79460, Value(5000.0), 0) ? 170.0 : (less(z_79460, Value(9000.0), 0) ? 260.0 : (less(z_79460, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79468 = ({ const Value t187668[] = {sd_79463, X_79459, z_79460}; call(G.mesa2_2888, undefined, t187668, uint32_t(3)); }); double up6_79469 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t187669[] = {sd_79463, add(Value(1764.0), k_79462), Value((num(X_79459) / ((num(z_79460) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t187669, uint32_t(3)); })))));
return ({ Value t187675 = ({ Value t187672 = ({ Value t187671 = ({ Value t187670 = add(base11_79461, Value((off3_79464 * 0.01))); add(t187670, Value((6.0 * num(R6_79466)))); }); add(t187671, Value((1.6 * num(q2_79465)))); }); add(t187672, Value(((num(H7_79467) * num(M7_79468)) * up6_79469))); }); add(t187675, Value((({ double t187674 = (num(H7_79467) * 0.12); (t187674 * Jmax(0.0, num(({ const Value t187673[] = {sd_79463, add(Value(1766.0), k_79462), Value((num(X_79459) / ((num(z_79460) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t187673, uint32_t(3)); })))); }) * num(M7_79468)))); });
}
// greats 92014
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79633 = c[0]; Value t_79634 = c[1]; 
if (truthy(get(t_79634, NM(3284), SITE(118869)))) {
return get(t_79634, NM(3284), SITE(118870));
}
if (!equal(({ const Value t187899[] = {K2_79633, t_79634}; call(G.typeOf_2922, undefined, t187899, uint32_t(2)); }), TX(52))) {
return ({ const Value t187900 = Value(array()); set(t_79634, NM(3284), t187900, SITE(118871)); t187900; });
}
Value l_79635 = ({ const Value t187903 = ({ const Value t187901 = G.GREAT_2918; ({ const Value t187902[] = {Value(function(w13028, "", 2, {K2_79633, t_79634}, 2))}; invoke(t187901, NM(16), SITE(118872), t187902, uint32_t(1)); }); }); ({ const Value t187904[] = {Value(function(w13029, "", 2, {}, 2))}; invoke(t187903, NM(78), SITE(118873), t187904, uint32_t(1)); }); }); double room9_79636 = ({ double t187906 = (({ Value t187905 = get(t_79634, NM(101), SITE(118874)); (num(t187905) - num(get(t_79634, NM(103), SITE(118875)))); }) - 700.0); (t187906 / num(lengthOf(l_79635, SITE(118876)))); }); Value busy3_79637 = ({ const Value t187907 = get(K2_79633, NM(500), SITE(118877)); ({ const Value t187908[] = {get(t_79634, NM(103), SITE(118878)), get(t_79634, NM(101), SITE(118879)), TX(616)}; invoke(t187907, NM(100), SITE(118880), t187908, uint32_t(3)); }); });
return ({ const Value t187913 = ({ const Value t187911 = ({ const Value t187909 = l_79635; ({ const Value t187910[] = {Value(function(w13030, "", 2, {t_79634, Value(room9_79636), busy3_79637}, 2))}; invoke(t187909, NM(16), SITE(118881), t187910, uint32_t(1)); }); }); ({ const Value t187912[] = {Value(function(w13031, "", 3, {busy3_79637}, 2))}; invoke(t187911, NM(70), SITE(118882), t187912, uint32_t(1)); }); }); set(t_79634, NM(3284), t187913, SITE(118883)); t187913; });
}
// rockpile 93543
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80006 = c[0]; Value i_80007 = c[1]; Value T6_80008 = c[2]; 
Value P15_80009 = ({ const Value t188535[] = {K2_80006, T6_80008, made(SHAPE(963), {Value(Jmax(1.0, ((1.5 / num(get(T6_80008, NM(302), SITE(119265)))) * 0.7)))})}; call(G.kit3_2978, undefined, t188535, uint32_t(3)); }); Value s2_80010 = get(i_80007, NM(492), SITE(119266)); Value l_80011 = Value(array());
{ double e_80012 = 0.0;
for (; (e_80012 < 15.0); (e_80012 = (e_80012 + 1.0))) {
{
double u_80013 = ((num(({ const Value t188537[] = {s2_80010, Value(e_80012)}; call(G.hash_268, undefined, t188537, uint32_t(2)); })) * 2.0) - 1.0); double v_80014 = Jpow(num(({ const Value t188538[] = {s2_80010, Value(e_80012), Value(1.0)}; call(G.hash_268, undefined, t188538, uint32_t(3)); })), 1.3); double w_80015 = (4.0 + (6.0 * num(({ const Value t188539[] = {s2_80010, Value(e_80012), Value(2.0)}; call(G.hash_268, undefined, t188539, uint32_t(3)); }))));
(void)({ const Value t188540 = l_80011; ({ const Value t188541[] = {listed({Value(((u_80013 * 20.0) * (1.0 - (0.5 * v_80014)))), Value((((v_80014 * 12.0) * (1.0 - (0.5 * std::fabs(u_80013)))) - 1.4)), Value(w_80015), Value((w_80015 * (0.6 + (0.35 * num(({ const Value t188542[] = {s2_80010, Value(e_80012), Value(3.0)}; call(G.hash_268, undefined, t188542, uint32_t(3)); })))))), Value(e_80012)})}; invoke(t188540, NM(2), SITE(119267), t188541, uint32_t(1)); }); });
}
} }
(void)({ const Value t188543 = l_80011; ({ const Value t188544[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t188543, NM(2), SITE(119268), t188544, uint32_t(4)); }); });
(void)({ const Value t188545 = l_80011; ({ const Value t188546[] = {Value(function(w13134, "", 2, {}, 2))}; invoke(t188545, NM(78), SITE(119269), t188546, uint32_t(1)); }); });
(void)({ const Value t188547 = l_80011; ({ const Value t188548[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t188547, NM(2), SITE(119270), t188548, uint32_t(1)); }); });
{ double n3_80018 = 0.0;
for (; ({ double t188550 = n3_80018; less(Value(t188550), lengthOf(l_80011, SITE(119271)), 0); }); (n3_80018 = (n3_80018 + 1.0))) {
{
Value q2_80019 = element(l_80011, n3_80018);
double top3_80020 = (-1.4);
{ double k_80021 = 0.0;
for (; ({ double t188552 = k_80021; (t188552 < n3_80018); }); (k_80021 = (k_80021 + 1.0))) {
{
Value o_80022 = element(l_80011, k_80021);
if (({ double t188555 = std::fabs(({ Value t188553 = element(o_80022, 0.0); (num(t188553) - num(element(q2_80019, 0.0))); })); (t188555 < (num(({ Value t188554 = element(o_80022, 2.0); add(t188554, element(q2_80019, 2.0)); })) * 0.2)); })) {
(void)(top3_80020 = ({ double t188557 = top3_80020; Jmax(t188557, num(({ Value t188556 = element(o_80022, 1.0); add(t188556, Value((num(element(o_80022, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t188559 = ({ Value t188558 = element(q2_80019, 1.0); Jmin(num(t188558), top3_80020); }); put(q2_80019, Value(1.0), Value(t188559)); t188559; });
}
} }
(void)({ const Value t188560 = l_80011; ({ const Value t188561[] = {Value(function(w13135, "", 2, {}, 2))}; invoke(t188560, NM(78), SITE(119272), t188561, uint32_t(1)); }); });
for (Walk t188562(l_80011); t188562.next();) { const Value t188563 = listOf(t188562.now()); Value a2_80025 = element(t188563, 0.0); Value b_80026 = element(t188563, 1.0); Value w_80027 = element(t188563, 2.0); Value h4_80028 = element(t188563, 3.0); Value e_80029 = element(t188563, 4.0);
(void)({ const Value t188564[] = {K2_80006, P15_80009, a2_80025, b_80026, w_80027, h4_80028, add(s2_80010, Value((num(e_80029) * 11.0))), ({ Value t188565 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t188565, Jmod(num(e_80029), 3.0)); })}; call(G.block3_2989, undefined, t188564, uint32_t(8)); });
}
return undefined;
}
// tradepost 93748
Value w13154(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80151 = c[0]; Value i_80152 = c[1]; Value T6_80153 = c[2]; 
Value P15_80154 = ({ const Value t188917[] = {K2_80151, T6_80153}; call(G.kit3_2978, undefined, t188917, uint32_t(2)); }); Value Q6_80155 = ({ const Value t188918[] = {K2_80151, get(T6_80153, NM(477), SITE(119467)), get(T6_80153, NM(8), SITE(119468)), get(T6_80153, NM(302), SITE(119469)), get(T6_80153, NM(49), SITE(119470))}; call(G.pen4_2825, undefined, t188918, uint32_t(5)); }); Value log_80156 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t188919 = P15_80154; ({ const Value t188920[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_80156}; invoke(t188919, NM(476), SITE(119471), t188920, uint32_t(5)); }); });
(void)({ const Value t188921 = P15_80154; ({ const Value t188922[] = {({ const Value t188923 = global(NM(122), SITE(119472)); ({ const Value t188924[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13155, "", 2, {}, 2))}; invoke(t188923, NM(123), SITE(119473), t188924, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t188921, NM(210), SITE(119474), t188922, uint32_t(3)); }); });
(void)({ const Value t188925 = P15_80154; ({ const Value t188926[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t188925, NM(476), SITE(119475), t188926, uint32_t(5)); }); });
(void)({ const Value t188927 = P15_80154; ({ const Value t188928[] = {({ Value t188929 = listed({TX(11887), TX(12837), TX(12838)}); element(t188929, Jmod(num(get(i_80152, NM(492), SITE(119476))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t188927, NM(39), SITE(119477), t188928, uint32_t(5)); }); });
(void)({ const Value t188930 = P15_80154; ({ const Value t188931[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_80152, NM(492), SITE(119478)), made(SHAPE(513), {Value(1.0)})}; invoke(t188930, NM(569), SITE(119479), t188931, uint32_t(10)); }); });
(void)({ const Value t188932 = P15_80154; ({ const Value t188933[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_80152, NM(492), SITE(119480)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t188932, NM(569), SITE(119481), t188933, uint32_t(10)); }); });
(void)({ const Value t188934 = P15_80154; ({ const Value t188935[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t188934, NM(476), SITE(119482), t188935, uint32_t(5)); }); });
(void)({ const Value t188936 = P15_80154; ({ const Value t188937[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t188936, NM(562), SITE(119483), t188937, uint32_t(2)); }); });
(void)({ const Value t188938 = P15_80154; ({ const Value t188939[] = {({ const Value t188940 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t188941[] = {Value(function(w13156, "", 1, {}, 2))}; invoke(t188940, NM(16), SITE(119484), t188941, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_80154, NM(302), SITE(119485))))))}; invoke(t188938, NM(210), SITE(119486), t188939, uint32_t(3)); }); });
(void)({ const Value t188942 = P15_80154; ({ const Value t188943[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t188942, NM(210), SITE(119487), t188943, uint32_t(3)); }); });
if (less(get(get(K2_80151, NM(501), SITE(119488)), NM(489), SITE(119489)), Value(0.2), 0)) {
{ double e_80160 = 0.0;
for (; (e_80160 < 4.0); (e_80160 = (e_80160 + 1.0))) {
{
double a2_80161 = ((-11.6) + (e_80160 * 2.5));
(void)({ const Value t188945 = P15_80154; ({ const Value t188946[] = {Value(a2_80161), Value(0.3), Value(1.8), Value(0.9), ({ Value t188947 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t188947, e_80160); })}; invoke(t188945, NM(476), SITE(119490), t188946, uint32_t(5)); }); });
(void)({ const Value t188948 = P15_80154; ({ const Value t188949[] = {Value(a2_80161), Value(0.65), Value(1.8), Value(0.2), ({ Value t188950 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t188950, e_80160); }), Value(false)}; invoke(t188948, NM(476), SITE(119491), t188949, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t188951 = P15_80154; ({ const Value t188952[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_80154, NM(190), SITE(119492)), Value(1.8)}; invoke(t188951, NM(210), SITE(119493), t188952, uint32_t(3)); }); });
(void)({ const Value t188953 = P15_80154; ({ const Value t188954[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t188953, NM(562), SITE(119494), t188954, uint32_t(2)); }); });
(void)({ const Value t188955[] = {K2_80151, Q6_80155, TX(12839), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2822, NM(1107), SITE(119495)), ({ const Value t188956[] = {K2_80151, get(i_80152, NM(492), SITE(119496))}; call(G.flick2_2829, undefined, t188956, uint32_t(2)); })}; call(G.neonText_2828, undefined, t188955, uint32_t(8)); });
(void)({ const Value t188957 = P15_80154; ({ const Value t188958[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t188957, NM(562), SITE(119497), t188958, uint32_t(2)); }); });
(void)({ const Value t188959 = P15_80154; ({ const Value t188960[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t188959, NM(210), SITE(119498), t188960, uint32_t(3)); }); });
(void)({ const Value t188961[] = {K2_80151, i_80152, Value((num(get(i_80152, NM(493), SITE(119499))) - 1.0)), listed({listed({Value((-22.0)), TX(187), element(G.PAINT_2988, 4.0)}), listed({Value(9.0), TX(757), TX(12840), Value(1.0), Value(7.0)})})}; call(G.cars2_2985, undefined, t188961, uint32_t(4)); });
(void)({ const Value t188962[] = {K2_80151, i_80152, Value((num(get(i_80152, NM(493), SITE(119500))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1592), {Value(2.0), TX(12499), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(276), {Value(1.0), TX(1074)})})})}; call(G.people3_2984, undefined, t188962, uint32_t(4)); });
return undefined;
}
// stripmall 93912
Value w13168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80253 = c[0]; Value i_80254 = c[1]; Value T6_80255 = c[2]; 
Value P15_80256 = ({ const Value t189210[] = {K2_80253, T6_80255}; call(G.kit3_2978, undefined, t189210, uint32_t(2)); }); Value Q6_80257 = ({ const Value t189211[] = {K2_80253, get(T6_80255, NM(477), SITE(119652)), get(T6_80255, NM(8), SITE(119653)), get(T6_80255, NM(302), SITE(119654)), get(T6_80255, NM(49), SITE(119655))}; call(G.pen4_2825, undefined, t189211, uint32_t(5)); }); Value W9_80258 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80259 = listed({TX(12841), TX(12842), TX(12843), TX(2153), TX(12844), TX(12845), TX(12128), TX(12846), TX(12847), TX(12848)});
(void)({ const Value t189212 = P15_80256; ({ const Value t189213[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80258}; invoke(t189212, NM(476), SITE(119656), t189213, uint32_t(5)); }); });
(void)({ const Value t189214 = P15_80256; ({ const Value t189215[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t189214, NM(562), SITE(119657), t189215, uint32_t(2)); }); });
(void)({ const Value t189216 = P15_80256; ({ const Value t189217[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80258}; invoke(t189216, NM(562), SITE(119658), t189217, uint32_t(2)); }); });
{ double e_80260 = 0.0;
for (; (e_80260 < 6.0); (e_80260 = (e_80260 + 1.0))) {
{
double a2_80261 = ((-23.4) + (e_80260 * 8.0)); Value w_80262 = element(n3_80259, Jmod(num(({ Value t189219 = get(i_80254, NM(492), SITE(119659)); add(t189219, Value((e_80260 * 3.0))); })), 10.0));
(void)({ const Value t189220 = P15_80256; ({ const Value t189221[] = {Value(a2_80261), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t189222 = get(i_80254, NM(492), SITE(119660)); add(t189222, Value(e_80260)); }), made(SHAPE(518), {Value(0.85)})}; invoke(t189220, NM(569), SITE(119661), t189221, uint32_t(10)); }); });
(void)({ const Value t189223 = P15_80256; ({ const Value t189224[] = {Value((a2_80261 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t189223, NM(476), SITE(119662), t189224, uint32_t(5)); }); });
(void)({ const Value t189225[] = {K2_80253, Q6_80257, w_80262, Value((a2_80261 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80262, SITE(119663)))))), ({ Value t189227 = listed({get(G.NEON2_2822, NM(24), SITE(119664)), get(G.NEON2_2822, NM(1655), SITE(119665)), get(G.NEON2_2822, NM(1107), SITE(119666)), get(G.NEON2_2822, NM(1027), SITE(119667)), get(G.NEON2_2822, NM(97), SITE(119668)), get(G.NEON2_2822, NM(613), SITE(119669))}); element(t189227, Jmod(num(({ double t189226 = e_80260; add(Value(t189226), get(i_80254, NM(492), SITE(119670))); })), 6.0)); })}; call(G.neonText_2828, undefined, t189225, uint32_t(7)); });
}
} }
(void)({ const Value t189228[] = {P15_80256, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2703, undefined, t189228, uint32_t(5)); });
(void)({ const Value t189229[] = {P15_80256, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2703, undefined, t189229, uint32_t(5)); });
(void)({ const Value t189230[] = {K2_80253, i_80254, Value((num(get(i_80254, NM(493), SITE(119671))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t189231 = G.PAINT_2988; element(t189231, Jmod(num(get(i_80254, NM(492), SITE(119672))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t189232 = G.PAINT_2988; element(t189232, Jmod(num(add(get(i_80254, NM(492), SITE(119673)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1735), ({ Value t189233 = G.PAINT_2988; element(t189233, Jmod(num(add(get(i_80254, NM(492), SITE(119674)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t189234 = G.PAINT_2988; element(t189234, Jmod(num(add(get(i_80254, NM(492), SITE(119675)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(768), TX(12849)})})}; call(G.cars2_2985, undefined, t189230, uint32_t(4)); });
(void)({ const Value t189235[] = {K2_80253, i_80254, Value((num(get(i_80254, NM(493), SITE(119676))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(298), {TX(1074), Value(1.0)})}), listed({Value(10.0), made(SHAPE(276), {Value((-1.0)), TX(780)})})})}; call(G.people3_2984, undefined, t189235, uint32_t(4)); });
return undefined;
}
// umbrella3 94906
Value w13269(const Call& c) { (void)c;     Value P15_80865 = c[0]; Value a2_80866 = c[1]; Value h4_80867 = c[2]; Value w_80868 = c[3]; Value q2_80869 = c[4]; 
(void)({ const Value t190965 = P15_80865; ({ const Value t190966[] = {listed({listed({listed({a2_80866, Value(0.0)}), listed({a2_80866, h4_80867})})}), get(P15_80865, NM(190), SITE(120755)), Value(1.0)}; invoke(t190965, NM(210), SITE(120756), t190966, uint32_t(3)); }); });
(void)({ const Value t190967 = P15_80865; ({ const Value t190968[] = {listed({listed({Value((num(a2_80866) - num(w_80868))), Value((num(h4_80867) - 0.5))}), listed({Value((num(a2_80866) - (num(w_80868) * 0.5))), Value((num(h4_80867) - 0.05))}), listed({a2_80866, add(h4_80867, Value(0.15))}), listed({add(a2_80866, Value((num(w_80868) * 0.5))), Value((num(h4_80867) - 0.05))}), listed({add(a2_80866, w_80868), Value((num(h4_80867) - 0.5))})}), q2_80869}; invoke(t190967, NM(562), SITE(120757), t190968, uint32_t(2)); }); });
return undefined;
}
// rockOf 94924
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80889 = c[0]; Value a2_80890 = c[1]; Value b_80891 = c[2]; Value w_80892 = c[3]; Value h4_80893 = c[4]; Value s2_80894 = c[5]; Value t190999 = c[6]; if (t190999.undef()) t190999 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_80895 = t190999; 
Value l_80896 = Value(array());
{ double e_80897 = 0.0;
for (; (e_80897 < 26.0); (e_80897 = (e_80897 + 1.0))) {
{
double t_80898 = ({ double t191001 = (e_80897 / 26.0); (t191001 * G.TAU8_1155); }); double u_80899 = std::cos(t_80898); double v_80900 = std::sin(t_80898); double k_80901 = (({ double t191003 = ({ double t191002 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80898)), s2_80894))))); (t191002 + (0.04 * std::sin(((3.0 * t_80898) + (num(s2_80894) * 1.7))))); }); (t191003 + (0.02 * std::sin(((5.0 * t_80898) + (num(s2_80894) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_80899), 1.4) + Jpow(std::fabs(v_80900), 1.4)), 0.55));
(void)({ const Value t191004 = l_80896; ({ const Value t191005[] = {listed({add(a2_80890, Value((((u_80899 * num(w_80892)) / 2.0) * k_80901))), Value(({ Value t191007 = add(b_80891, Value((num(h4_80893) * 0.08))); Jmax(num(t191007), num(({ Value t191006 = add(b_80891, Value((num(h4_80893) / 2.0))); add(t191006, Value((((v_80900 * num(h4_80893)) / 2.0) * k_80901))); }))); }))})}; invoke(t191004, NM(2), SITE(120779), t191005, uint32_t(1)); }); });
}
} }
(void)({ const Value t191008 = P15_80889; ({ const Value t191009[] = {l_80896, q2_80895}; invoke(t191008, NM(562), SITE(120780), t191009, uint32_t(2)); }); });
(void)({ const Value t191010 = get(P15_80889, NM(186), SITE(120781)); invoke(t191010, NM(35), SITE(120782), nullptr, uint32_t(0)); });
(void)({ const Value t191011 = P15_80889; ({ const Value t191012[] = {l_80896}; invoke(t191011, NM(314), SITE(120783), t191012, uint32_t(1)); }); });
(void)({ const Value t191013 = get(P15_80889, NM(186), SITE(120784)); invoke(t191013, NM(121), SITE(120785), nullptr, uint32_t(0)); });
(void)({ const Value t191014 = P15_80889; ({ const Value t191015[] = {listed({listed({add(a2_80890, Value((num(w_80892) * 0.06))), add(b_80891, Value((num(h4_80893) * 1.02)))}), listed({add(a2_80890, Value((num(w_80892) * 0.6))), add(b_80891, Value((num(h4_80893) * 1.02)))}), listed({add(a2_80890, Value((num(w_80892) * 0.6))), b_80891}), listed({add(a2_80890, Value((num(w_80892) * 0.1))), b_80891}), listed({add(a2_80890, Value((num(w_80892) * 0.26))), add(b_80891, Value((num(h4_80893) * 0.45)))})}), Value(0.16)}; invoke(t191014, NM(215), SITE(120786), t191015, uint32_t(2)); }); });
(void)({ const Value t191016 = get(P15_80889, NM(186), SITE(120787)); invoke(t191016, NM(40), SITE(120788), nullptr, uint32_t(0)); });
return undefined;
}
// swimmers 95497
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81229 = c[0]; Value q2_81230 = c[1]; Value T6_81231 = c[2]; 
if (!truthy(({ const Value t191842[] = {K2_81229, q2_81230}; call(G.byWater_2999, undefined, t191842, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t191843[] = {K2_81229}; call(G.out5_3001, undefined, t191843, uint32_t(1)); }))) {
return undefined;
}
Value P15_81232 = f477(K2_81229, T6_81231, undefined);
{ double e_81233 = 0.0;
for (; (e_81233 < 3.0); (e_81233 = (e_81233 + 1.0))) {
{
(void)({ const Value t191845 = P15_81232; ({ const Value t191846[] = {Value(((-4.0) + (e_81233 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t191847 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t191847, e_81233); }), Value(false)}; invoke(t191845, NM(476), SITE(121311), t191846, uint32_t(6)); }); });
(void)({ const Value t191848[] = {K2_81229, q2_81230, Value(((-3.0) + (e_81233 * 2.7))), made(SHAPE(1989), {((e_81233 == 1.0) ? TX(1413) : TX(1320)), TX(12907), Value((truthy(double(i32(e_81233) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81233)}; call(G.one7_3004, undefined, t191848, uint32_t(5)); });
}
} }
(void)({ const Value t191849 = K2_81229; ({ const Value t191850[] = {add(get(q2_81230, NM(103), SITE(121312)), Value(5.0)), get(q2_81230, NM(493), SITE(121313)), ({ const Value t191851[] = {K2_81229, get(q2_81230, NM(495), SITE(121314)), made(SHAPE(1990), {Value(1.0), TX(12908), TX(1413)})}; call(G.kids_1166, undefined, t191851, uint32_t(3)); })}; invoke(t191849, NM(505), SITE(121315), t191850, uint32_t(3)); }); });
(void)({ const Value t191852 = P15_81232; ({ const Value t191853[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t191852, NM(349), SITE(121316), t191853, uint32_t(4)); }); });
(void)({ const Value t191854 = P15_81232; ({ const Value t191855[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t191854, NM(349), SITE(121317), t191855, uint32_t(5)); }); });
return undefined;
}
// camel 97488
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82206 = c[0]; 
Value L5_82208 = Value(array()); Value W9_82209 = listed({({ const Value t194180[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_3055, undefined, t194180, uint32_t(6)); })}); double n3_82210 = 5.0;
{ double i_82212 = 0.0;
for (; (i_82212 < n3_82210); (i_82212 = (i_82212 + 1.0))) {
{
double u_82213 = (((i_82212 / (n3_82210 - 1.0)) * 2.0) - 1.0); double x_82214 = (u_82213 * 0.56); double y_82215 = ((0.66 + (0.16 * (1.0 - (u_82213 * u_82213)))) + (0.06 * num(f13505((4.0 + i_82212), s2_82206))));
(void)({ const Value t194182 = W9_82209; ({ const Value t194183[] = {({ const Value t194184[] = {Value(0.05), Value(0.28), Value((x_82214 * 0.5)), Value((y_82215 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_3055, undefined, t194184, uint32_t(6)); }), ({ const Value t194185[] = {Value((x_82214 * 0.5)), Value((y_82215 - 0.2)), Value(x_82214), Value(y_82215), Value(0.02), Value(0.008)}; call(G.stick2_3055, undefined, t194185, uint32_t(6)); })}; invoke(t194182, NM(2), SITE(122708), t194183, uint32_t(2)); }); });
(void)({ const Value t194186 = L5_82208; ({ const Value t194187[] = {({ const Value t194188[] = {Value(({ double t194189 = (num(s2_82206) * 9.0); (t194189 + i_82212); })), Value(x_82214), Value((y_82215 - 0.04)), Value((0.25 + (0.06 * num(f13505((20.0 + i_82212), s2_82206))))), Value((0.2 + (0.06 * num(f13505((30.0 + i_82212), s2_82206)))))}; call(G.cushion2_3057, undefined, t194188, uint32_t(5)); })}; invoke(t194186, NM(2), SITE(122709), t194187, uint32_t(1)); }); });
}
} }
return ({ const Value t194190[] = {({ const Value t194191[] = {L5_82208, W9_82209}; call(G.many2_3054, undefined, t194191, uint32_t(2)); }), G.flat6_3059}; call(G.far4_3058, undefined, t194190, uint32_t(2)); });
}
// quiver 97607
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82339 = c[0]; 
Value L5_82341 = Value(array()); Value W9_82342 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t194327(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t194327.next();) { Value d_82355 = t194327.now();
(void)f13525(0.0, 0.46, (num(d_82355) * 0.5), 0.19, 2.0, W9_82342, L5_82341, s2_82339);
}
return ({ const Value t194328[] = {L5_82341, W9_82342}; call(G.many2_3054, undefined, t194328, uint32_t(2)); });
}
// warthogs 97997
Value w13589(const Call& c) { (void)c;     Value K2_82539 = c[0]; Value q2_82540 = c[1]; Value T6_82541 = c[2]; 
double t_82542 = Jmod(num(({ double t194602 = (num(get(K2_82539, NM(502), SITE(122858))) * 0.06); add(Value(t194602), ({ const Value t194600 = T6_82541; ({ const Value t194601[] = {Value(1.0)}; invoke(t194600, NM(61), SITE(122859), t194601, uint32_t(1)); }); })); })), 1.0);
if ((t_82542 < 0.42)) {
(void)({ Value t194604 = ({ Obj* t194603 = object(2); copyInto(t194603, q2_82540); t194603->put(NM(103), get(q2_82540, NM(103), SITE(122860))); Value{t194603}; }); Value t194605 = made(SHAPE(2024), {Value(function(w13590, "r", 1, {T6_82541}, 2))}); f2982(K2_82539, t194604, t194605, TX(1329), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(2025), {Value(1.0), Value(function(w13591, "each", 1, {}, 2))})); });
} else {
(void)f2980(K2_82539, q2_82540, T6_82541, TX(1329), Value(3.0), 5.0, made(SHAPE(2026), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// lodge 98736
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83100 = c[0]; Value i_83101 = c[1]; Value T6_83102 = c[2]; 
if (!truthy(({ const Value t196140[] = {K2_83100, i_83101, Value((-44.0)), Value(44.0)}; call(G.wide2_3118, undefined, t196140, uint32_t(4)); }))) {
return undefined;
}
Value P15_83103 = ({ const Value t196141[] = {K2_83100, i_83101, T6_83102}; call(G.at9_3117, undefined, t196141, uint32_t(3)); }); Value th2_83104 = ({ const Value t196142 = T6_83102; ({ const Value t196143[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t196142, NM(559), SITE(123845), t196143, uint32_t(1)); }); }); Value wood5_83105 = ({ const Value t196144 = T6_83102; ({ const Value t196145[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t196144, NM(559), SITE(123846), t196145, uint32_t(1)); }); }); Value n3_83106 = ({ const Value t196146[] = {K2_83100, get(i_83101, NM(492), SITE(123847))}; call(G.lamp4_3081, undefined, t196146, uint32_t(2)); });
for (Walk t196147(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t196147.next();) { Value x_83107 = t196147.now();
{
(void)({ const Value t196148 = P15_83103; ({ const Value t196149[] = {Value((num(x_83107) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83105}; invoke(t196148, NM(476), SITE(123848), t196149, uint32_t(5)); }); });
(void)({ const Value t196150 = P15_83103; ({ const Value t196151[] = {listed({listed({Value((num(x_83107) - 2.5)), Value(0.5)}), listed({Value((num(x_83107) - 2.6)), Value(2.4)}), listed({x_83107, Value(3.7)}), listed({add(x_83107, Value(2.6)), Value(2.4)}), listed({add(x_83107, Value(2.5)), Value(0.5)})}), ({ const Value t196152 = K2_83100; ({ const Value t196153[] = {({ const Value t196154 = K2_83100; ({ const Value t196155[] = {({ const Value t196156 = K2_83100; ({ const Value t196157[] = {({ const Value t196158 = get(K2_83100, NM(207), SITE(123849)); ({ const Value t196159[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t196158, NM(193), SITE(123850), t196159, uint32_t(1)); }); }), get(get(K2_83100, NM(207), SITE(123851)), NM(104), SITE(123852)), Value((0.16 * (1.0 - num(n3_83106))))}; invoke(t196156, NM(556), SITE(123853), t196157, uint32_t(3)); }); }), G.WARM13_3086, Value((0.55 * num(n3_83106)))}; invoke(t196154, NM(556), SITE(123854), t196155, uint32_t(3)); }); })}; invoke(t196152, NM(555), SITE(123855), t196153, uint32_t(1)); }); })}; invoke(t196150, NM(562), SITE(123856), t196151, uint32_t(2)); }); });
(void)({ const Value t196160 = P15_83103; ({ const Value t196161[] = {listed({listed({Value((num(x_83107) - 0.6)), Value(0.5)}), listed({x_83107, Value(2.6)}), listed({add(x_83107, Value(0.6)), Value(0.5)})}), ({ const Value t196162 = T6_83102; ({ const Value t196163[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t196162, NM(559), SITE(123857), t196163, uint32_t(1)); }); })}; invoke(t196160, NM(562), SITE(123858), t196161, uint32_t(2)); }); });
}
}
(void)({ const Value t196164 = P15_83103; ({ const Value t196165[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83105}; invoke(t196164, NM(476), SITE(123859), t196165, uint32_t(5)); }); });
(void)({ const Value t196166 = P15_83103; ({ const Value t196167[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t196168 = K2_83100; ({ const Value t196169[] = {({ const Value t196170 = K2_83100; ({ const Value t196171[] = {({ const Value t196172 = K2_83100; ({ const Value t196173[] = {({ const Value t196174 = get(K2_83100, NM(207), SITE(123860)); ({ const Value t196175[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t196174, NM(193), SITE(123861), t196175, uint32_t(1)); }); }), get(get(K2_83100, NM(207), SITE(123862)), NM(104), SITE(123863)), Value((0.16 * (1.0 - num(n3_83106))))}; invoke(t196172, NM(556), SITE(123864), t196173, uint32_t(3)); }); }), G.WARM13_3086, Value((0.75 * num(n3_83106)))}; invoke(t196170, NM(556), SITE(123865), t196171, uint32_t(3)); }); })}; invoke(t196168, NM(555), SITE(123866), t196169, uint32_t(1)); }); })}; invoke(t196166, NM(476), SITE(123867), t196167, uint32_t(5)); }); });
(void)({ const Value t196176 = P15_83103; ({ const Value t196177[] = {({ const Value t196178 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t196179[] = {Value(function(w13703, "", 1, {}, 2))}; invoke(t196178, NM(16), SITE(123868), t196179, uint32_t(1)); }); }), wood5_83105, Value(Jmax(1.3, (0.24 * num(get(P15_83103, NM(302), SITE(123869))))))}; invoke(t196176, NM(210), SITE(123870), t196177, uint32_t(3)); }); });
(void)({ const Value t196180 = P15_83103; ({ const Value t196181[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83104}; invoke(t196180, NM(562), SITE(123871), t196181, uint32_t(2)); }); });
(void)({ const Value t196182 = P15_83103; ({ const Value t196183[] = {({ const Value t196184 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t196185[] = {Value(function(w13704, "", 1, {}, 2))}; invoke(t196184, NM(16), SITE(123872), t196185, uint32_t(1)); }); }), ({ const Value t196186[] = {K2_83100}; call(G.SKIRT_3114, undefined, t196186, uint32_t(1)); }), Value(0.8)}; invoke(t196182, NM(210), SITE(123873), t196183, uint32_t(3)); }); });
{ double j_83110 = 0.0;
for (; (j_83110 < 4.0); (j_83110 = (j_83110 + 1.0))) {
(void)({ const Value t196188 = K2_83100; ({ const Value t196189[] = {Value(({ double t196190 = (num(get(i_83101, NM(103), SITE(123874))) - 9.0); (t196190 + (j_83110 * 5.0)); })), Value((num(get(i_83101, NM(493), SITE(123875))) - 1.0)), ({ Obj* t196191 = object(5); copyInto(t196191, ({ const Value t196192 = K2_83100; ({ const Value t196193[] = {Value(Jmod(num(({ Value t196194 = get(i_83101, NM(492), SITE(123876)); add(t196194, Value(j_83110)); })), 71.0))}; invoke(t196192, NM(631), SITE(123877), t196193, uint32_t(1)); }); })); t196191->put(NM(361), TX(1320)); t196191->put(NM(801), TX(1384)); t196191->put(NM(297), Value((truthy(double(i32(j_83110) & i32(1.0))) ? 2.0 : 0.0))); t196191->put(NM(469), TX(2172)); Value{t196191}; })}; invoke(t196188, NM(505), SITE(123878), t196189, uint32_t(3)); }); });
} }
(void)({ const Value t196195 = K2_83100; ({ const Value t196196[] = {made(SHAPE(520), {TX(679), add(get(i_83101, NM(103), SITE(123879)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2170), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83101, NM(493), SITE(123880))) - 2.0)), get(get(K2_83100, NM(500), SITE(123881)), NM(42), SITE(123882))}; invoke(t196195, NM(1596), SITE(123883), t196196, uint32_t(3)); }); });
if (less(n3_83106, Value(0.01), 1)) {
for (Walk t196197(listed({Value((-15.0)), Value(15.0)})); t196197.next();) { Value x_83111 = t196197.now();
(void)({ const Value t196198[] = {K2_83100, ({ const Value t196199 = P15_83103; ({ const Value t196200[] = {x_83111}; invoke(t196199, NM(477), SITE(123884), t196200, uint32_t(1)); }); }), ({ const Value t196201 = P15_83103; ({ const Value t196202[] = {Value(2.2)}; invoke(t196201, NM(560), SITE(123885), t196202, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83103, NM(302), SITE(123886))))), G.WARM13_3086, Value((0.5 * num(n3_83106)))}; call(G.glow2_2826, undefined, t196198, uint32_t(6)); });
}
}
(void)({ double t196203 = (num(get(i_83101, NM(103), SITE(123887))) - 18.5); Value t196204 = get(i_83101, NM(493), SITE(123888)); Value t196205 = get(i_83101, NM(492), SITE(123889)); f2979(K2_83100, TX(512), Value(t196203), t196204, Value(9.0), t196205, get(T6_83102, NM(559), SITE(123890)), undefined, undefined); });
return undefined;
}
// function 99841
Value w13790(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83592 = c.fn->held_()[0];  Value X_83601 = c[0]; Value z_83602 = c[1]; Value o_83603 = c[2]; 
return ({ const Value t197796[] = {K2_83592, null, Value(function(w13791, "", 1, {X_83601, z_83602, o_83603}, 2))}; call(G.alive_2608, undefined, t197796, uint32_t(3)); });
}
// grain 100034
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83668 = c[0]; 
const Value t197965 = S44_83668; needObject(t197965); Value P15_83669 = get(t197965, NM(876), SITE(125066)); Value mat5_83670 = get(t197965, NM(559), SITE(125067));
(void)({ const Value t197966[] = {S44_83668, Value(0.0), Value(4.0), Value(2.1), ({ const Value t197967 = S44_83668; ({ const Value t197968[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t197967, NM(1128), SITE(125068), t197968, uint32_t(2)); }); })}; call(G.tarp_7667, undefined, t197966, uint32_t(5)); });
(void)({ const Value t197969 = S44_83668; ({ const Value t197970[] = {Value(function(w13816, "", 0, {S44_83668, P15_83669, mat5_83670}, 2))}; invoke(t197969, NM(233), SITE(125069), t197970, uint32_t(1)); }); });
(void)({ const Value t197971[] = {S44_83668, Value((-0.4))}; call(G.seller_3152, undefined, t197971, uint32_t(2)); });
(void)({ const Value t197972[] = {S44_83668, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3153, undefined, t197972, uint32_t(2)); });
(void)({ const Value t197973 = S44_83668; ({ const Value t197974[] = {Value(0.2), Value(1.95)}; invoke(t197973, NM(1664), SITE(125070), t197974, uint32_t(2)); }); });
return undefined;
}
// shade7 103259
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85301 = c[0]; Value a2_85302 = c[1]; 
return ({ const Value t202376 = K2_85301; ({ const Value t202377[] = {G.BLACK13_3252, a2_85302}; invoke(t202376, NM(555), SITE(127854), t202377, uint32_t(2)); }); });
}
// groves2 103314
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value X_85359 = c[0]; Value z_85360 = c[1]; Value base11_85361 = c[2]; Value k_85362 = c[3]; Value sd_85363 = c[4]; 
double n3_85364 = ({ double t202452 = (num(({ const Value t202450[] = {sd_85363, k_85362, Value((num(X_85359) / ((num(z_85360) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t202450, uint32_t(3)); })) * 0.65); (t202452 + (num(({ const Value t202451[] = {sd_85363, add(k_85362, Value(40.0)), Value((num(X_85359) / ((num(z_85360) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t202451, uint32_t(3)); })) * 0.35)); }); double off3_85365 = Jmax(0.0, (num(z_85360) - 46.0)); double r4_85366 = (1.06 - Jhypot(num(({ const Value t202453[] = {sd_85363, add(k_85362, Value(100.0)), Value((num(X_85359) / ((num(z_85360) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t202453, uint32_t(3)); })), 0.18));
return Value(({ double t202454 = ((num(base11_85361) - 0.6) + ((Jmin(off3_85365, 1500.0) * 0.045) * (0.3 + n3_85364))); (t202454 + (less(z_85360, Value(2500.0), 0) ? 0.0 : ((((less(z_85360, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85366) * r4_85366) + (60.0 * n3_85364)))); }));
}
// function 104148
Value w14114(const Call& c) { (void)c;     Value a2_85566 = c[0]; 
return listed({a2_85566, Value(4.4)});
}
// function 104607
Value w14159(const Call& c) { (void)c;   const Value q2_85924 = c.fn->held_()[0]; const Value K2_85923 = c.fn->held_()[1];  Value X_85925 = c[0]; 
return (less(get(q2_85924, NM(493), SITE(128901)), Value(52.0), 0) ? ({ const Value t204208 = get(K2_85923, NM(500), SITE(128896)); ({ const Value t204209[] = {X_85925}; invoke(t204208, NM(42), SITE(128897), t204209, uint32_t(1)); }); }) : ({ const Value t204210 = get(K2_85923, NM(104), SITE(128898)); ({ const Value t204211[] = {X_85925, get(q2_85924, NM(493), SITE(128899))}; invoke(t204210, NM(81), SITE(128900), t204211, uint32_t(2)); }); }));
}
// tasting 105528
Value w14216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86326 = c[0]; Value i_86327 = c[1]; Value T6_86328 = c[2]; 
const Value t205147 = T6_86328; needObject(t205147); Value r4_86329 = get(t205147, NM(61), SITE(129472)); Value P15_86330 = ({ const Value t205148[] = {K2_86326, T6_86328, ({ const Value t205149[] = {T6_86328}; call(G.flip2_3293, undefined, t205149, uint32_t(1)); })}; call(G.P02_3290, undefined, t205148, uint32_t(3)); }); Value st6_86331 = ({ const Value t205150 = T6_86328; ({ const Value t205151[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t205150, NM(559), SITE(129473), t205151, uint32_t(1)); }); });
(void)({ const Value t205152 = P15_86330; ({ const Value t205153[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86331}; invoke(t205152, NM(476), SITE(129474), t205153, uint32_t(5)); }); });
(void)({ const Value t205154 = P15_86330; ({ const Value t205155[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t205156 = T6_86328; ({ const Value t205157[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t205156, NM(559), SITE(129475), t205157, uint32_t(1)); }); })}; invoke(t205154, NM(476), SITE(129476), t205155, uint32_t(5)); }); });
{ double e_86332 = 0.0;
for (; (e_86332 < 7.0); (e_86332 = (e_86332 + 1.0))) {
(void)({ const Value t205159 = P15_86330; ({ const Value t205160[] = {Value(((-2.4) + (e_86332 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t205161[] = {K2_86326, Value((0.2 + (0.1 * e_86332)))}; call(G.pane7_3173, undefined, t205161, uint32_t(2)); })}; invoke(t205159, NM(476), SITE(129477), t205160, uint32_t(5)); }); });
} }
(void)({ const Value t205162 = P15_86330; ({ const Value t205163[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t205164 = T6_86328; ({ const Value t205165[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t205164, NM(559), SITE(129478), t205165, uint32_t(1)); }); })}; invoke(t205162, NM(476), SITE(129479), t205163, uint32_t(5)); }); });
{ double e_86333 = 0.0;
for (; (e_86333 < 6.0); (e_86333 = (e_86333 + 1.0))) {
{
(void)({ const Value t205167 = P15_86330; ({ const Value t205168[] = {Value(((-15.6) + (e_86333 * 1.3))), Value(0.6), Value(0.6), ({ const Value t205169 = T6_86328; ({ const Value t205170[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t205169, NM(559), SITE(129480), t205170, uint32_t(1)); }); })}; invoke(t205167, NM(349), SITE(129481), t205168, uint32_t(4)); }); });
if ((e_86333 < 5.0)) {
(void)({ const Value t205171 = P15_86330; ({ const Value t205172[] = {Value(((-14.95) + (e_86333 * 1.3))), Value(1.66), Value(0.6), ({ const Value t205173 = T6_86328; ({ const Value t205174[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t205173, NM(559), SITE(129482), t205174, uint32_t(1)); }); })}; invoke(t205171, NM(349), SITE(129483), t205172, uint32_t(4)); }); });
}
}
} }
{ double e_86334 = 0.0;
for (; (e_86334 < 3.0); (e_86334 = (e_86334 + 1.0))) {
{
double a2_86335 = (20.0 + (e_86334 * 4.0));
(void)({ const Value t205176 = P15_86330; ({ const Value t205177[] = {listed({listed({listed({Value(a2_86335), Value(0.0)}), listed({Value(a2_86335), Value(2.4)})})}), ({ const Value t205178 = T6_86328; ({ const Value t205179[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t205178, NM(559), SITE(129484), t205179, uint32_t(1)); }); }), Value(1.1)}; invoke(t205176, NM(210), SITE(129485), t205177, uint32_t(3)); }); });
(void)({ const Value t205180 = P15_86330; ({ const Value t205181[] = {listed({listed({Value((a2_86335 - 1.5)), Value(2.1)}), listed({Value(a2_86335), Value(2.8)}), listed({Value((a2_86335 + 1.5)), Value(2.1)})}), ({ const Value t205182 = T6_86328; ({ const Value t205183[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t205182, NM(559), SITE(129486), t205183, uint32_t(1)); }); })}; invoke(t205180, NM(562), SITE(129487), t205181, uint32_t(2)); }); });
if (less(({ const Value t205184[] = {K2_86326, ({ Value t205185 = get(i_86327, NM(492), SITE(129488)); add(t205185, Value(e_86334)); })}; call(G.day10_3080, undefined, t205184, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205186 = K2_86326; ({ const Value t205187[] = {({ Value t205188 = get(i_86327, NM(103), SITE(129489)); add(t205188, Value((num(get(P15_86330, NM(370), SITE(129490))) * (a2_86335 - 0.8)))); }), Value((num(get(i_86327, NM(493), SITE(129491))) - 0.5)), ({ Obj* t205189 = object(5); copyInto(t205189, ({ const Value t205190 = K2_86326; ({ const Value t205191[] = {({ Value t205192 = get(i_86327, NM(492), SITE(129492)); add(t205192, Value(e_86334)); })}; invoke(t205190, NM(631), SITE(129493), t205191, uint32_t(1)); }); })); t205189->put(NM(361), TX(1320)); t205189->put(NM(801), TX(1497)); t205189->put(NM(370), get(P15_86330, NM(370), SITE(129494))); t205189->put(NM(84), TX(1074)); Value{t205189}; })}; invoke(t205186, NM(505), SITE(129495), t205187, uint32_t(3)); }); });
if (less(({ const Value t205193[] = {Value((e_86334 + 5.0))}; call(r4_86329, undefined, t205193, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t205194 = K2_86326; ({ const Value t205195[] = {({ Value t205196 = get(i_86327, NM(103), SITE(129496)); add(t205196, Value((num(get(P15_86330, NM(370), SITE(129497))) * (a2_86335 + 0.9)))); }), Value((num(get(i_86327, NM(493), SITE(129498))) - 0.5)), ({ Obj* t205197 = object(4); copyInto(t205197, ({ const Value t205198 = K2_86326; ({ const Value t205199[] = {add(({ Value t205200 = get(i_86327, NM(492), SITE(129499)); add(t205200, Value(e_86334)); }), Value(4.0))}; invoke(t205198, NM(631), SITE(129500), t205199, uint32_t(1)); }); })); t205197->put(NM(361), TX(1320)); t205197->put(NM(801), TX(1497)); t205197->put(NM(370), Value((-num(get(P15_86330, NM(370), SITE(129501)))))); Value{t205197}; })}; invoke(t205194, NM(505), SITE(129502), t205195, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// ringlight 105580
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86357 = c[0]; Value i_86358 = c[1]; Value T6_86359 = c[2]; 
Value P15_86360 = ({ const Value t205272[] = {K2_86357, T6_86359}; call(G.P02_3290, undefined, t205272, uint32_t(2)); }); Value red_86361 = ({ const Value t205273 = T6_86359; ({ const Value t205274[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t205273, NM(559), SITE(129545), t205274, uint32_t(1)); }); }); Value w_86362 = ({ const Value t205275 = T6_86359; ({ const Value t205276[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t205275, NM(559), SITE(129546), t205276, uint32_t(1)); }); }); const Value t205277 = K2_86357; needObject(t205277); Value L5_86363 = get(t205277, NM(207), SITE(129547)); Value c2_86364 = get(t205277, NM(186), SITE(129548));
{ double e_86367 = 0.0;
for (; (e_86367 < 5.0); (e_86367 = (e_86367 + 1.0))) {
{
double a2_86368 = (e_86367 * 4.0); double b_86369 = (a2_86368 + 4.0);
(void)({ const Value t205279 = P15_86360; ({ const Value t205280[] = {listed({listed({Value((-f14220(a2_86368))), Value(a2_86368)}), listed({Value((-f14220(b_86369))), Value(b_86369)}), listed({Value(f14220(b_86369)), Value(b_86369)}), listed({Value(f14220(a2_86368)), Value(a2_86368)})}), (truthy(double(i32(e_86367) & i32(1.0))) ? w_86362 : red_86361)}; invoke(t205279, NM(562), SITE(129549), t205280, uint32_t(2)); }); });
}
} }
(void)({ const Value t205281 = P15_86360; ({ const Value t205282[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t205283 = T6_86359; ({ const Value t205284[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t205283, NM(559), SITE(129550), t205284, uint32_t(1)); }); })}; invoke(t205281, NM(476), SITE(129551), t205282, uint32_t(5)); }); });
(void)({ const Value t205285 = P15_86360; ({ const Value t205286[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t205287 = K2_86357; ({ const Value t205288[] = {({ const Value t205289 = K2_86357; ({ const Value t205290[] = {({ const Value t205291 = L5_86363; ({ const Value t205292[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t205291, NM(193), SITE(129552), t205292, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86363, NM(65), SITE(129553))}; invoke(t205289, NM(556), SITE(129554), t205290, uint32_t(3)); }); })}; invoke(t205287, NM(555), SITE(129555), t205288, uint32_t(1)); }); })}; invoke(t205285, NM(476), SITE(129556), t205286, uint32_t(5)); }); });
(void)({ const Value t205293 = P15_86360; ({ const Value t205294[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86361}; invoke(t205293, NM(562), SITE(129557), t205294, uint32_t(2)); }); });
(void)({ const Value t205295 = P15_86360; ({ const Value t205296[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86362}; invoke(t205295, NM(476), SITE(129558), t205296, uint32_t(5)); }); });
(void)({ const Value t205297 = P15_86360; ({ const Value t205298[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86361}; invoke(t205297, NM(562), SITE(129559), t205298, uint32_t(2)); }); });
(void)({ const Value t205299 = P15_86360; ({ const Value t205300[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205301[] = {K2_86357, Value(0.3)}; call(G.pane7_3173, undefined, t205301, uint32_t(2)); })}; invoke(t205299, NM(476), SITE(129560), t205300, uint32_t(5)); }); });
(void)({ const Value t205302 = P15_86360; ({ const Value t205303[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205304[] = {K2_86357, Value(0.6)}; call(G.pane7_3173, undefined, t205304, uint32_t(2)); })}; invoke(t205302, NM(476), SITE(129561), t205303, uint32_t(5)); }); });
if (less(get(L5_86363, NM(65), SITE(129562)), Value(0.05), 1)) {
{
Value a2_86370 = ({ double t205305 = (num(get(K2_86357, NM(502), SITE(129563))) * 0.8); add(Value(t205305), get(i_86358, NM(492), SITE(129564))); }); double k_86371 = std::cos(num(a2_86370)); Value x_86372 = ({ const Value t205306 = P15_86360; ({ const Value t205307[] = {Value(0.0)}; invoke(t205306, NM(477), SITE(129565), t205307, uint32_t(1)); }); }); Value y_86373 = ({ const Value t205308 = P15_86360; ({ const Value t205309[] = {Value(21.4)}; invoke(t205308, NM(560), SITE(129566), t205309, uint32_t(1)); }); });
(void)({ const Value t205310[] = {K2_86357, x_86372, y_86373, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86370))), 6.0))) * num(get(T6_86359, NM(302), SITE(129567))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86363, NM(65), SITE(129568))}; call(G.glow3_3175, undefined, t205310, uint32_t(6)); });
Value g_86374 = ({ const Value t205311 = c2_86364; ({ const Value t205312[] = {x_86372, y_86373, add(x_86372, Value((k_86371 * 240.0))), y_86373}; invoke(t205311, NM(301), SITE(129569), t205312, uint32_t(4)); }); });
(void)({ const Value t205313 = g_86374; ({ const Value t205314[] = {Value(0.0), ({ const Value t205315 = K2_86357; ({ const Value t205316[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86363, NM(65), SITE(129570)))))}; invoke(t205315, NM(555), SITE(129571), t205316, uint32_t(2)); }); })}; invoke(t205313, NM(45), SITE(129572), t205314, uint32_t(2)); }); });
(void)({ const Value t205317 = g_86374; ({ const Value t205318[] = {Value(1.0), ({ const Value t205319 = K2_86357; ({ const Value t205320[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t205319, NM(555), SITE(129573), t205320, uint32_t(2)); }); })}; invoke(t205317, NM(45), SITE(129574), t205318, uint32_t(2)); }); });
(void)({ const Value t205321 = g_86374; set(c2_86364, NM(27), t205321, SITE(129575)); t205321; });
(void)({ const Value t205322 = c2_86364; invoke(t205322, NM(119), SITE(129576), nullptr, uint32_t(0)); });
(void)({ const Value t205323 = c2_86364; ({ const Value t205324[] = {x_86372, Value((num(y_86373) - 1.0))}; invoke(t205323, NM(326), SITE(129577), t205324, uint32_t(2)); }); });
(void)({ const Value t205325 = c2_86364; ({ const Value t205326[] = {add(x_86372, Value((k_86371 * 240.0))), Value((num(y_86373) - 11.0))}; invoke(t205325, NM(276), SITE(129578), t205326, uint32_t(2)); }); });
(void)({ const Value t205327 = c2_86364; ({ const Value t205328[] = {add(x_86372, Value((k_86371 * 240.0))), add(y_86373, Value(9.0))}; invoke(t205327, NM(276), SITE(129579), t205328, uint32_t(2)); }); });
(void)({ const Value t205329 = c2_86364; ({ const Value t205330[] = {x_86372, add(y_86373, Value(1.0))}; invoke(t205329, NM(276), SITE(129580), t205330, uint32_t(2)); }); });
(void)({ const Value t205331 = c2_86364; invoke(t205331, NM(204), SITE(129581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kasbah 105813
Value w14244(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86537 = c[0]; Value i_86538 = c[1]; Value T6_86539 = c[2]; 
const Value t205819 = T6_86539; needObject(t205819); Value r4_86540 = get(t205819, NM(61), SITE(129859)); Value P15_86541 = ({ const Value t205820[] = {K2_86537, T6_86539, ({ const Value t205821[] = {T6_86539}; call(G.flip2_3293, undefined, t205821, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t205820, uint32_t(4)); }); Value q2_86542 = ({ Value t205823 = G.MUD_3307; element(t205823, double(i32((num(({ const Value t205822[] = {Value(2.0)}; call(r4_86540, undefined, t205822, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86543 = ({ const Value t205824 = T6_86539; ({ const Value t205825[] = {q2_86542}; invoke(t205824, NM(559), SITE(129860), t205825, uint32_t(1)); }); }); Value dk_86544 = ({ const Value t205826 = T6_86539; ({ const Value t205827[] = {({ const Value t205828 = K2_86537; ({ const Value t205829[] = {q2_86542, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t205828, NM(556), SITE(129861), t205829, uint32_t(3)); }); })}; invoke(t205826, NM(559), SITE(129862), t205827, uint32_t(1)); }); });
(void)({ const Value t205830 = P15_86541; ({ const Value t205831[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86544}; invoke(t205830, NM(476), SITE(129863), t205831, uint32_t(5)); }); });
{ double y_86545 = 0.0;
for (; (y_86545 < 2.0); (y_86545 = (y_86545 + 1.0))) {
{ double e_86546 = 0.0;
for (; (e_86546 < 5.0); (e_86546 = (e_86546 + 1.0))) {
(void)({ const Value t205834 = P15_86541; ({ const Value t205835[] = {listed({listed({Value((((-6.6) + (e_86546 * 3.0)) - 0.4)), Value((2.0 + (y_86545 * 3.0)))}), listed({Value((((-6.6) + (e_86546 * 3.0)) - 0.4)), Value((3.0 + (y_86545 * 3.0)))}), listed({Value((((-6.6) + (e_86546 * 3.0)) - 0.4)), Value((3.6 + (y_86545 * 3.0))), Value(((-6.6) + (e_86546 * 3.0))), Value((3.7 + (y_86545 * 3.0)))}), listed({Value((((-6.6) + (e_86546 * 3.0)) + 0.4)), Value((3.6 + (y_86545 * 3.0))), Value((((-6.6) + (e_86546 * 3.0)) + 0.4)), Value((3.0 + (y_86545 * 3.0)))}), listed({Value((((-6.6) + (e_86546 * 3.0)) + 0.4)), Value((2.0 + (y_86545 * 3.0)))})}), ({ const Value t205836[] = {K2_86537, ({ const Value t205837[] = {Value(({ double t205838 = (10.0 + e_86546); (t205838 + (y_86545 * 5.0)); }))}; call(r4_86540, undefined, t205837, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205836, uint32_t(3)); })}; invoke(t205834, NM(747), SITE(129864), t205835, uint32_t(2)); }); });
} }
} }
for (Walk t205839(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t205839.next();) { const Value t205840 = listOf(t205839.now()); Value a2_86547 = element(t205840, 0.0); Value h4_86548 = element(t205840, 1.0);
{
(void)({ const Value t205841 = P15_86541; ({ const Value t205842[] = {listed({listed({Value((num(a2_86547) - 2.6)), Value(0.0)}), listed({Value((num(a2_86547) - 1.9)), h4_86548}), listed({add(a2_86547, Value(1.9)), h4_86548}), listed({add(a2_86547, Value(2.6)), Value(0.0)})}), col_86543}; invoke(t205841, NM(562), SITE(129865), t205842, uint32_t(2)); }); });
for (Walk t205843(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t205843.next();) { Value d_86549 = t205843.now();
(void)({ const Value t205844 = P15_86541; ({ const Value t205845[] = {listed({listed({add(a2_86547, d_86549), h4_86548}), listed({add(add(a2_86547, d_86549), Value(0.1)), add(h4_86548, Value(0.9))}), listed({add(add(a2_86547, d_86549), Value(0.55)), add(h4_86548, Value(1.3))}), listed({add(add(a2_86547, d_86549), Value(1.0)), add(h4_86548, Value(0.9))}), listed({add(add(a2_86547, d_86549), Value(1.1)), h4_86548})}), col_86543}; invoke(t205844, NM(562), SITE(129866), t205845, uint32_t(2)); }); });
}
if (less(get(T6_86539, NM(302), SITE(129867)), Value(2.4), 1)) {
{
(void)({ const Value t205846 = P15_86541; ({ const Value t205847[] = {listed({listed({listed({Value((num(a2_86547) - 1.8)), Value((num(h4_86548) - 0.7))}), listed({add(a2_86547, Value(1.8)), Value((num(h4_86548) - 0.7))})}), listed({listed({Value((num(a2_86547) - 1.9)), Value((num(h4_86548) - 3.0))}), listed({add(a2_86547, Value(1.9)), Value((num(h4_86548) - 3.0))})})}), ({ const Value t205848[] = {K2_86537, Value(0.26)}; call(G.shade8_3292, undefined, t205848, uint32_t(2)); }), Value(0.9)}; invoke(t205846, NM(210), SITE(129868), t205847, uint32_t(3)); }); });
{ double e_86550 = 0.0;
for (; (e_86550 < 3.0); (e_86550 = (e_86550 + 1.0))) {
(void)({ const Value t205850 = P15_86541; ({ const Value t205851[] = {listed({listed({Value(({ double t205852 = (num(a2_86547) - 1.4); (t205852 + (e_86550 * 1.1)); })), Value((num(h4_86548) - 2.6))}), listed({Value(({ double t205853 = (num(a2_86547) - 0.9); (t205853 + (e_86550 * 1.1)); })), Value((num(h4_86548) - 1.1))}), listed({Value(({ double t205854 = (num(a2_86547) - 0.4); (t205854 + (e_86550 * 1.1)); })), Value((num(h4_86548) - 2.6))})}), ({ const Value t205855[] = {K2_86537, Value(0.24)}; call(G.shade8_3292, undefined, t205855, uint32_t(2)); }), Value(false)}; invoke(t205850, NM(562), SITE(129869), t205851, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t205856 = P15_86541; ({ const Value t205857[] = {Value((num(a2_86547) - 0.3)), Value((num(h4_86548) * 0.55)), Value(0.6), Value(0.9), ({ const Value t205858[] = {K2_86537, ({ const Value t205859[] = {add(a2_86547, Value(40.0))}; call(r4_86540, undefined, t205859, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205858, uint32_t(3)); })}; invoke(t205856, NM(476), SITE(129870), t205857, uint32_t(5)); }); });
}
}
(void)({ const Value t205860 = P15_86541; ({ const Value t205861[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t205862 = T6_86539; ({ const Value t205863[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t205862, NM(559), SITE(129871), t205863, uint32_t(1)); }); })}; invoke(t205860, NM(747), SITE(129872), t205861, uint32_t(2)); }); });
for (Walk t205864(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t205864.next();) { Value a2_86551 = t205864.now();
(void)({ Value t205867 = ({ Value t205865 = get(i_86538, NM(103), SITE(129873)); add(t205865, Value((num(get(P15_86541, NM(370), SITE(129874))) * num(a2_86551)))); }); Value t205868 = add(get(i_86538, NM(493), SITE(129875)), Value(1.0)); double t205869 = (8.0 + (4.0 * num(({ const Value t205866[] = {add(a2_86551, Value(50.0))}; call(r4_86540, undefined, t205866, uint32_t(1)); })))); double t205870 = double(i32(num(a2_86551)) & i32(7.0)); f2979(K2_86537, TX(13186), t205867, t205868, Value(t205869), Value(t205870), get(T6_86539, NM(559), SITE(129876)), undefined, undefined); });
}
return undefined;
}
// species 107633
Value w14374(const Call& c) { (void)c;     Value r4_87179 = c[0]; 
return (less(r4_87179, Value(0.8), 0) ? listed({TX(2239), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(6.0), Value(9.0)}));
}
// slashpine 109201
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87632 = c[0]; 
Value bark2_87633 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_87634 = listed({bark2_87633}); double n3_87635 = 8.0;
{ double i_87637 = 0.0;
for (; (i_87637 < n3_87635); (i_87637 = (i_87637 + 1.0))) {
{
double u_87638 = (i_87637 / (n3_87635 - 1.0)); double y_87639 = (0.58 + (0.38 * u_87638)); double d_87640 = (truthy(double(i32(i_87637) & i32(1.0))) ? 1.0 : (-1.0)); double w_87641 = ((0.17 - (0.11 * u_87638)) * (0.6 + (0.6 * num(({ const Value t208476[] = {s2_87632, Value(i_87637)}; call(G.hash_268, undefined, t208476, uint32_t(2)); })))));
(void)({ const Value t208477 = m3_87634; ({ const Value t208478[] = {({ const Value t208479[] = {Value(0.0), Value((y_87639 - 0.03)), Value(((d_87640 * w_87641) * 0.8)), Value((y_87639 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3184, undefined, t208479, uint32_t(6)); })}; invoke(t208477, NM(2), SITE(131420), t208478, uint32_t(1)); }); });
(void)({ const Value t208480 = m3_87634; ({ const Value t208481[] = {({ const Value t208482[] = {Value(({ double t208483 = (num(s2_87632) * 17.0); (t208483 + i_87637); })), Value((d_87640 * w_87641)), Value((y_87639 + 0.03)), Value((0.085 - (0.03 * u_87638))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t208482, uint32_t(7)); })}; invoke(t208480, NM(2), SITE(131421), t208481, uint32_t(1)); }); });
}
} }
(void)({ const Value t208484 = m3_87634; ({ const Value t208485[] = {({ const Value t208486[] = {Value((num(s2_87632) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t208486, uint32_t(7)); })}; invoke(t208484, NM(2), SITE(131422), t208485, uint32_t(1)); }); });
Value g_87636 = ({ const Value t208487[] = {m3_87634}; call(G.many3_3183, undefined, t208487, uint32_t(1)); });
(void)({ const Value t208488 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_87636, NM(52), t208488, SITE(131423)); t208488; });
(void)({ const double t208489 = 16.0; set(g_87636, NM(56), Value(t208489), SITE(131424)); t208489; });
(void)({ const Value t208490 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_87636, NM(57), t208490, SITE(131425)); t208490; });
return g_87636;
}
// g 110317
double f14600(double u_88187) { 
return (std::sin((((u_88187 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// quay2 111545
Value w14706(const Call& c) { (void)c;     Value K2_88890 = c[0]; Value P15_88891 = c[1]; Value i_88892 = c[2]; Value a2_88893 = c[3]; Value b_88894 = c[4]; Value mat5_88895 = c[5]; 
double d_88896 = ({ Value t212319 = ({ const Value t212313 = get(K2_88890, NM(500), SITE(133791)); ({ const Value t212314[] = {get(i_88892, NM(103), SITE(133792))}; invoke(t212313, NM(42), SITE(133793), t212314, uint32_t(1)); }); }); (num(t212319) - num(({ const Value t212315 = global(NM(14), SITE(133794)); ({ Arr* t212316 = array(1); spread(t212316, ({ const Value t212317 = listed({a2_88893, Value(0.0), b_88894}); ({ const Value t212318[] = {Value(function(w14707, "", 1, {K2_88890, i_88892}, 2))}; invoke(t212317, NM(16), SITE(133795), t212318, uint32_t(1)); }); })); const Value t212316r = invoke(t212315, NM(134), SITE(133796), t212316->a, uint32_t(t212316->n)); keep(t212316); t212316r; }); }))); });
if ((d_88896 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t212320 = P15_88891; ({ const Value t212321[] = {a2_88893, Value(((-d_88896) - 1.4)), Value((num(b_88894) - num(a2_88893))), Value((d_88896 + 1.4)), ({ const Value t212322[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_88895, undefined, t212322, uint32_t(1)); })}; invoke(t212320, NM(476), SITE(133797), t212321, uint32_t(5)); }); });
(void)({ const Value t212323 = P15_88891; ({ const Value t212324[] = {a2_88893, Value((-0.5)), Value((num(b_88894) - num(a2_88893))), Value(0.5), ({ const Value t212325[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_88895, undefined, t212325, uint32_t(1)); })}; invoke(t212323, NM(476), SITE(133798), t212324, uint32_t(5)); }); });
return Value(d_88896);
}
// brickfort 112615
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89322 = c[0]; Value i_89323 = c[1]; Value T6_89324 = c[2]; 
Value P15_89325 = ({ const Value t213510[] = {K2_89322, T6_89324}; call(G.P04_3484, undefined, t213510, uint32_t(2)); }); const Value t213511 = T6_89324; needObject(t213511); Value mat5_89326 = get(t213511, NM(559), SITE(134396)); Value br_89327 = ({ const Value t213512[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89326, undefined, t213512, uint32_t(1)); }); Value dk_89328 = ({ const Value t213513[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89326, undefined, t213513, uint32_t(1)); }); Value g_89329 = ({ const Value t213514[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89326, undefined, t213514, uint32_t(1)); });
(void)({ const Value t213515 = P15_89325; ({ const Value t213516[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89327}; invoke(t213515, NM(562), SITE(134397), t213516, uint32_t(2)); }); });
(void)({ const Value t213517 = P15_89325; ({ const Value t213518[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89329}; invoke(t213517, NM(562), SITE(134398), t213518, uint32_t(2)); }); });
{ double e_89331 = 0.0;
for (; (e_89331 < 13.0); (e_89331 = (e_89331 + 1.0))) {
{
double x_89332 = ((-39.0) + (e_89331 * 6.5));
if ((e_89331 == 6.0)) {
continue;
}
(void)({ const Value t213520 = P15_89325; ({ const Value t213521[] = {listed({listed({Value((x_89332 - 1.9)), Value(0.4)}), listed({Value((x_89332 - 1.9)), Value(3.0)}), listed({Value(x_89332), Value(5.4), Value((x_89332 + 1.9)), Value(3.0)}), listed({Value((x_89332 + 1.9)), Value(0.4)})}), dk_89328}; invoke(t213520, NM(747), SITE(134399), t213521, uint32_t(2)); }); });
}
} }
(void)({ const Value t213522 = P15_89325; ({ const Value t213523[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t213524[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89326, undefined, t213524, uint32_t(1)); })}; invoke(t213522, NM(476), SITE(134400), t213523, uint32_t(5)); }); });
(void)({ const Value t213525 = P15_89325; ({ const Value t213526[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89328}; invoke(t213525, NM(747), SITE(134401), t213526, uint32_t(2)); }); });
(void)({ const Value t213527 = P15_89325; ({ const Value t213528[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t213529[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89326, undefined, t213529, uint32_t(1)); }), Value(false)}; invoke(t213527, NM(476), SITE(134402), t213528, uint32_t(6)); }); });
(void)({ const Value t213530 = P15_89325; ({ const Value t213531[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t213532[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89326, undefined, t213532, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89325, NM(302), SITE(134403))))))}; invoke(t213530, NM(210), SITE(134404), t213531, uint32_t(3)); }); });
(void)({ const Value t213533 = P15_89325; ({ const Value t213534[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t213535[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89326, undefined, t213535, uint32_t(1)); })}; invoke(t213533, NM(476), SITE(134405), t213534, uint32_t(5)); }); });
(void)({ const Value t213536 = P15_89325; ({ const Value t213537[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t213538[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89326, undefined, t213538, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89325, NM(302), SITE(134406))))))}; invoke(t213536, NM(210), SITE(134407), t213537, uint32_t(3)); }); });
(void)({ const Value t213539 = P15_89325; ({ const Value t213540[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t213541[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89326, undefined, t213541, uint32_t(1)); })}; invoke(t213539, NM(476), SITE(134408), t213540, uint32_t(5)); }); });
(void)({ const Value t213542 = P15_89325; ({ const Value t213543[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t213544[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89326, undefined, t213544, uint32_t(1)); }), Value(1.4)}; invoke(t213542, NM(210), SITE(134409), t213543, uint32_t(3)); }); });
double s2_89330 = (0.3 * std::sin((num(get(K2_89322, NM(502), SITE(134410))) * 2.0)));
{ double e_89333 = 0.0;
for (; (e_89333 < 5.0); (e_89333 = (e_89333 + 1.0))) {
(void)({ const Value t213546 = P15_89325; ({ const Value t213547[] = {listed({listed({Value(0.0), Value((18.8 - (e_89333 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89333 * 0.7)) + s2_89330))}), listed({Value(5.6), Value(((18.8 - (e_89333 * 0.7)) - (s2_89330 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89333 * 0.7)) - (s2_89330 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89333 * 0.7)) + s2_89330))}), listed({Value(0.0), Value((18.1 - (e_89333 * 0.7)))})}), ({ const Value t213548[] = {(truthy(double(i32(e_89333) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89326, undefined, t213548, uint32_t(1)); }), Value(false)}; invoke(t213546, NM(562), SITE(134411), t213547, uint32_t(3)); }); });
} }
(void)({ const Value t213549 = P15_89325; ({ const Value t213550[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t213551[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89326, undefined, t213551, uint32_t(1)); }), Value(false)}; invoke(t213549, NM(476), SITE(134412), t213550, uint32_t(6)); }); });
return undefined;
}
// r4 113823
Value f14893(double n3_90149, Value K2_90140, Value i_90142) { Globals& G = *now_; 
return ({ const Value t216063[] = {get(get(K2_90140, NM(500), SITE(135781)), NM(492), SITE(135782)), Value((2720.0 + n3_90149)), i_90142}; call(G.hash_268, undefined, t216063, uint32_t(3)); });
}
// function 114444
Value w14949(const Call& c) { (void)c;     Value e_90296 = c[0]; 
return Value(less(get(get(e_90296, NM(501), SITE(135956)), NM(489), SITE(135957)), Value(0.3), 0));
}
// feels 115335
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value w_90470 = c[0]; Value s2_90471 = c[1]; Value hour_90472 = c[2]; 
double h4_90473 = Jmod((Jmod(num(hour_90472), 24.0) + 24.0), 24.0); double day17_90474 = (Jpow(Jmax(0.0, std::sin((((h4_90473 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90473 > 6.2) && (h4_90473 < 17.8)) ? 1.0 : 0.0)); Value cool_90475 = ({ const Value t216596[] = {Value((((h4_90473 > 12.0) ? (h4_90473 - 17.8) : (h4_90473 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t216596, uint32_t(1)); }); const Value t216599 = listOf(({ const Value t216597 = w_90470; ({ const Value t216598[] = {s2_90471}; invoke(t216597, NM(684), SITE(136178), t216598, uint32_t(1)); }); })); Value a2_90477 = element(t216599, 0.0); Value b_90478 = element(t216599, 1.0); Value t_90479 = element(t216599, 2.0); Value dome3_90480 = get(({ const Value t216600[] = {w_90470, s2_90471}; call(G.chapter_3605, undefined, t216600, uint32_t(2)); }), NM(1060), SITE(136179)); Value L5_90481 = ({ Value t216602; t216602 = ({ const Value t216603 = dome3_90480; if (t216603.none()) goto L216601; get(t216603, NM(3331), SITE(136180)); }); L216601: t216602; }); double air_90482 = ({ Value t216616 = ({ const Value t216604[] = {w_90470, s2_90471}; call(G.depthAt_3615, undefined, t216604, uint32_t(2)); }); Jmax(num(t216616), (truthy(L5_90481) ? ({ Value t216615 = ({ const Value t216605[] = {s2_90471, element(get(element(L5_90481, 0.0), NM(1710), SITE(136181)), 0.0), Value((num(({ const Value t216606 = get(element(L5_90481, 0.0), NM(1710), SITE(136182)); ({ const Value t216607[] = {Value((-1.0))}; invoke(t216606, NM(81), SITE(136183), t216607, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t216605, uint32_t(3)); }); (num(t216615) * (1.0 - num(({ const Value t216608[] = {s2_90471, add(element(get(({ const Value t216609 = L5_90481; ({ const Value t216610[] = {Value((-1.0))}; invoke(t216609, NM(81), SITE(136184), t216610, uint32_t(1)); }); }), NM(1710), SITE(136185)), 0.0), Value(30.0)), ({ const Value t216613 = get(({ const Value t216611 = L5_90481; ({ const Value t216612[] = {Value((-1.0))}; invoke(t216611, NM(81), SITE(136186), t216612, uint32_t(1)); }); }), NM(1710), SITE(136187)); ({ const Value t216614[] = {Value((-1.0))}; invoke(t216613, NM(81), SITE(136188), t216614, uint32_t(1)); }); })}; call(G.ease_267, undefined, t216608, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t216617[] = {({ const Value t216618[] = {f15019(a2_90477, cool_90475, day17_90474), f15019(b_90478, cool_90475, day17_90474), t_90479}; call(G.mix3_265, undefined, t216618, uint32_t(3)); }), Value(21.0), Value(air_90482)}; call(G.mix3_265, undefined, t216617, uint32_t(3)); }))));
}
// hexa 119178
Value w15279(const Call& c) { (void)c;     Value v_91579 = c[0]; 
return (equal(Value(kindOf(v_91579)), TX(523)) ? ({ const Value t218943 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t218944[] = {Value(function(w15280, "", 1, {v_91579}, 2))}; invoke(t218943, NM(16), SITE(137456), t218944, uint32_t(1)); }); }) : v_91579);
}
// massdriver 120901
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92204 = c[0]; Value i_92205 = c[1]; Value T6_92206 = c[2]; 
Value P15_92207 = ({ const Value t220703[] = {K2_92204, i_92205, T6_92206}; call(G.begin2_3838, undefined, t220703, uint32_t(3)); }); Value mat5_92208 = ({ const Value t220704[] = {K2_92204, T6_92206}; call(G.matOf_3855, undefined, t220704, uint32_t(2)); }); const Value t220705 = K2_92204; needObject(t220705); Value L5_92209 = get(t220705, NM(207), SITE(138502)); Value c2_92210 = get(t220705, NM(186), SITE(138503)); double W9_92211 = 360.0; Value l_92213 = ({ const Value t220706 = global(NM(122), SITE(138504)); ({ const Value t220707[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15397, "", 2, {Value(W9_92211)}, 2))}; invoke(t220706, NM(123), SITE(138505), t220707, uint32_t(2)); }); });
(void)({ const Value t220708 = P15_92207; ({ const Value t220709[] = {({ const Value t220712 = ({ const Value t220710 = l_92213; ({ const Value t220711[] = {Value(function(w15398, "", 2, {}, 2))}; invoke(t220710, NM(70), SITE(138506), t220711, uint32_t(1)); }); }); ({ const Value t220713[] = {Value(function(w15399, "", 1, {}, 2))}; invoke(t220712, NM(206), SITE(138507), t220713, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t220708, NM(210), SITE(138508), t220709, uint32_t(3)); }); });
(void)({ const Value t220714 = P15_92207; ({ const Value t220715[] = {listed({l_92213}), ({ const Value t220716 = T6_92206; ({ const Value t220717[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t220716, NM(559), SITE(138509), t220717, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92207, NM(302), SITE(138510))))))}; invoke(t220714, NM(210), SITE(138511), t220715, uint32_t(3)); }); });
(void)({ const Value t220718 = P15_92207; ({ const Value t220719[] = {listed({l_92213}), null, Value(0.8)}; invoke(t220718, NM(210), SITE(138512), t220719, uint32_t(3)); }); });
for (Walk t220720(l_92213); t220720.next();) { const Value t220721 = listOf(t220720.now()); Value x_92223 = element(t220721, 0.0); Value y_92224 = element(t220721, 1.0);
{
(void)({ const Value t220722 = P15_92207; ({ const Value t220723[] = {Value((num(x_92223) - 1.4)), Value((num(y_92224) - 4.6)), Value(2.8), Value(9.2), ({ const Value t220724[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92208, undefined, t220724, uint32_t(1)); })}; invoke(t220722, NM(476), SITE(138513), t220723, uint32_t(5)); }); });
}
}
double u_92214 = (truthy(get(K2_92204, NM(780), SITE(138516))) ? 9.0 : (Jmod(num(({ Value t220725 = get(K2_92204, NM(502), SITE(138514)); add(t220725, Value(Jmod(num(get(i_92205, NM(492), SITE(138515))), 17.0))); })), 17.0) / 2.4));
if ((u_92214 < 1.0)) {
{
double x_92225 = ((-W9_92211) + (((2.0 * W9_92211) * u_92214) * u_92214)); double y_92226 = f15396(x_92225, W9_92211);
(void)({ const Value t220728 = ({ const Value t220726 = K2_92204; ({ const Value t220727[] = {G.CYAN2_3830, Value(0.95)}; invoke(t220726, NM(555), SITE(138517), t220727, uint32_t(2)); }); }); set(c2_92210, NM(27), t220728, SITE(138518)); t220728; });
(void)({ const Value t220729 = c2_92210; ({ const Value t220730[] = {Value((num(({ const Value t220731 = P15_92207; ({ const Value t220732[] = {Value(x_92225)}; invoke(t220731, NM(477), SITE(138519), t220732, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t220733 = P15_92207; ({ const Value t220734[] = {Value(y_92226)}; invoke(t220733, NM(560), SITE(138520), t220734, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t220729, NM(46), SITE(138521), t220730, uint32_t(4)); }); });
(void)({ const Value t220735[] = {K2_92204, ({ const Value t220736 = P15_92207; ({ const Value t220737[] = {Value(x_92225)}; invoke(t220736, NM(477), SITE(138522), t220737, uint32_t(1)); }); }), ({ const Value t220738 = P15_92207; ({ const Value t220739[] = {Value(y_92226)}; invoke(t220738, NM(560), SITE(138523), t220739, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3830, Value(0.7)}; call(G.glow3_3175, undefined, t220735, uint32_t(6)); });
}
} else {
if ((u_92214 < 1.9)) {
{
double q2_92227 = (u_92214 - 1.0); double x_92228 = (W9_92211 + (q2_92227 * 900.0)); double y_92229 = (f15396(W9_92211, W9_92211) + (q2_92227 * 420.0));
(void)({ const Value t220742 = ({ const Value t220740 = K2_92204; ({ const Value t220741[] = {G.WHITE24_3828, Value((1.0 - q2_92227))}; invoke(t220740, NM(555), SITE(138524), t220741, uint32_t(2)); }); }); set(c2_92210, NM(27), t220742, SITE(138525)); t220742; });
(void)({ const Value t220743 = c2_92210; ({ const Value t220744[] = {Value((num(({ const Value t220745 = P15_92207; ({ const Value t220746[] = {Value(x_92228)}; invoke(t220745, NM(477), SITE(138526), t220746, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t220747 = P15_92207; ({ const Value t220748[] = {Value(y_92229)}; invoke(t220747, NM(560), SITE(138527), t220748, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t220743, NM(46), SITE(138528), t220744, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220749 = P15_92207; ({ const Value t220750[] = {Value(((-W9_92211) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t220751[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92208, undefined, t220751, uint32_t(1)); })}; invoke(t220749, NM(476), SITE(138529), t220750, uint32_t(5)); }); });
(void)({ L5_92209; undefined; });
return undefined;
}
// function 121313
Value w15433(const Call& c) { (void)c;   const Value K2_92501 = c.fn->held_()[0];  Value X_92506 = c[0]; 
return ({ const Value t221517 = get(K2_92501, NM(500), SITE(139025)); ({ const Value t221518[] = {X_92506}; invoke(t221517, NM(42), SITE(139026), t221518, uint32_t(1)); }); });
}
// function 121471
Value w15450(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_92563 = c.fn->held_()[0];  Value X_92564 = c[0]; Value z_92565 = c[1]; Value base11_92566 = c[2]; Value k_92567 = c[3]; Value sd_92568 = c[4]; Value w_92569 = c[5]; 
Value h4_92570 = ({ const Value t221605[] = {X_92564, z_92565, base11_92566, k_92567, sd_92568}; call(f3_92563, undefined, t221605, uint32_t(5)); });
if (!truthy(w_92569)) {
return h4_92570;
}
Value q2_92571 = (less(z_92565, Value(2400.0), 0) ? ({ const Value t221606[] = {w_92569, X_92564, ((equal(k_92567, Value(706.0)) || equal(k_92567, Value(711.0))) ? Value((63.7 - num(z_92565))) : z_92565)}; call(G.levelled_3618, undefined, t221606, uint32_t(3)); }) : Value(0.0));
if (less(q2_92571, Value(0.0), 1)) {
(void)(h4_92570 = ({ const Value t221607[] = {h4_92570, Value((num(base11_92566) - 0.35)), q2_92571}; call(G.mix3_265, undefined, t221607, uint32_t(3)); }));
}
Value m3_92572 = ({ const Value t221608[] = {w_92569, X_92564}; call(G.massifAt_3619, undefined, t221608, uint32_t(2)); });
if (less(m3_92572, Value(0.0), 1)) {
{
Value t_92573 = ({ const Value t221609[] = {w_92569, X_92564}; call(G.underAt_3606, undefined, t221609, uint32_t(2)); }); double d_92574 = (truthy(t_92573) ? ({ double t221610 = (num(X_92564) - num(get(t_92573, NM(103), SITE(139039)))); Jmin(t221610, (num(get(t_92573, NM(101), SITE(139040))) - num(X_92564))); }) : ((-1400.0) * (1.0 - num(m3_92572)))); double u_92575 = ((d_92574 + ({ double t221612 = (num(z_92565) - 34.0); (t221612 * (0.7 + (0.5 * num(({ const Value t221611[] = {sd_92568, Value(1810.0), add(Value((num(X_92564) / 700.0)), z_92565)}; call(G.noise_269, undefined, t221611, uint32_t(3)); }))))); })) - 14.0);
if ((u_92575 > 0.0)) {
(void)(h4_92570 = Value(({ Value t221618 = h4_92570; Jmax(num(t221618), num(add(base11_92566, Value(({ double t221617 = (num(({ const Value t221613[] = {m3_92572, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t221613, uint32_t(3)); })) * Jmin((u_92575 * 0.82), (240.0 + (Jmin(num(z_92565), 1800.0) * 0.42)))); (t221617 * ({ double t221616 = (0.8 + (0.3 * num(({ const Value t221614[] = {sd_92568, add(k_92567, Value(1820.0)), Value((num(X_92564) / ((num(z_92565) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t221614, uint32_t(3)); })))); (t221616 + (0.08 * num(({ const Value t221615[] = {sd_92568, add(k_92567, Value(1821.0)), Value((num(X_92564) / ((num(z_92565) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t221615, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_92570;
}
// footbridge 125162
Value w15662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93726 = c[0]; Value i_93727 = c[1]; Value T6_93728 = c[2]; 
Value P15_93729 = ({ const Value t223818[] = {K2_93726, T6_93728}; call(G.at10_4012, undefined, t223818, uint32_t(2)); }); Value q2_93730 = get(T6_93728, NM(559), SITE(140103)); double w_93731 = 46.0;
Value deck4_93733 = Value(array()); Value top3_93734 = Value(array()); Value l_93735 = Value(array());
{ double e_93737 = 0.0;
for (; (e_93737 <= 16.0); (e_93737 = (e_93737 + 1.0))) {
{
double u_93738 = (e_93737 / 16.0);
(void)({ const Value t223820 = deck4_93733; ({ const Value t223821[] = {listed({Value(((-w_93731) + ((2.0 * w_93731) * u_93738))), Value(f15663(u_93738, K2_93726))})}; invoke(t223820, NM(2), SITE(140104), t223821, uint32_t(1)); }); });
(void)({ const Value t223822 = top3_93734; ({ const Value t223823[] = {listed({Value(((-w_93731) + ((2.0 * w_93731) * u_93738))), Value((22.0 - (11.4 * std::sin((u_93738 * M_PI)))))})}; invoke(t223822, NM(2), SITE(140105), t223823, uint32_t(1)); }); });
(void)({ const Value t223824 = l_93735; ({ const Value t223825[] = {listed({element(deck4_93733, e_93737), element(top3_93734, e_93737)})}; invoke(t223824, NM(2), SITE(140106), t223825, uint32_t(1)); }); });
}
} }
for (Walk t223826(listed({Value((-w_93731)), Value(w_93731)})); t223826.next();) { Value a2_93739 = t223826.now();
{
(void)({ const Value t223827 = P15_93729; ({ const Value t223828[] = {Value((num(a2_93739) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t223829[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_93730, undefined, t223829, uint32_t(1)); })}; invoke(t223827, NM(476), SITE(140107), t223828, uint32_t(5)); }); });
(void)({ const Value t223830 = P15_93729; ({ const Value t223831[] = {listed({listed({Value((num(a2_93739) - ((14.0 * Jsign(num(a2_93739))) * (-1.0)))), Value((-8.0))}), listed({add(a2_93739, Value(((14.0 * Jsign(num(a2_93739))) * (-0.2)))), Value(13.0)}), listed({add(a2_93739, Value((Jsign(num(a2_93739)) * 26.0))), Value(18.0)}), listed({add(a2_93739, Value((Jsign(num(a2_93739)) * 30.0))), Value((-8.0))})}), ({ const Value t223832[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_93730, undefined, t223832, uint32_t(1)); })}; invoke(t223830, NM(562), SITE(140108), t223831, uint32_t(2)); }); });
(void)({ const Value t223833[] = {K2_93726, P15_93729, add(a2_93739, Value((Jsign(num(a2_93739)) * 12.0))), Value(13.0), TX(2477), Value(1.0), null, Value(12.0)}; call(G.grow2_3945, undefined, t223833, uint32_t(8)); });
(void)({ const Value t223834[] = {K2_93726, P15_93729, add(a2_93739, Value((Jsign(num(a2_93739)) * 20.0))), Value(17.0), TX(2387), Value(2.0), null, Value(14.0)}; call(G.grow2_3945, undefined, t223834, uint32_t(8)); });
}
}
(void)({ const Value t223835 = P15_93729; ({ const Value t223836[] = {l_93735, get(T6_93728, NM(49), SITE(140109)), Value(0.7)}; invoke(t223835, NM(210), SITE(140110), t223836, uint32_t(3)); }); });
(void)({ const Value t223837 = P15_93729; ({ const Value t223838[] = {listed({top3_93734}), ({ const Value t223839[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_93730, undefined, t223839, uint32_t(1)); }), Value(1.4)}; invoke(t223837, NM(210), SITE(140111), t223838, uint32_t(3)); }); });
(void)({ const Value t223840 = P15_93729; ({ const Value t223841[] = {listed({deck4_93733}), ({ const Value t223842[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_93730, undefined, t223842, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_93729, NM(302), SITE(140112))))))}; invoke(t223840, NM(210), SITE(140113), t223841, uint32_t(3)); }); });
if (less(get(get(K2_93726, NM(207), SITE(140114)), NM(576), SITE(140115)), Value(0.3), 1)) {
{ double e_93740 = 0.0;
for (; (e_93740 < 2.0); (e_93740 = (e_93740 + 1.0))) {
{
double u_93741 = Jmod(num(({ double t223847 = ({ double t223844 = (num(get(K2_93726, NM(502), SITE(140116))) * 0.012); (t223844 + (e_93740 * 0.37)); }); add(Value(t223847), ({ const Value t223845 = T6_93728; ({ const Value t223846[] = {Value(3.0)}; invoke(t223845, NM(61), SITE(140117), t223846, uint32_t(1)); }); })); })), 1.0); double x_93742 = ((-w_93731) + ((2.0 * w_93731) * u_93741)); Value k_93743 = ({ const Value t223848 = K2_93726; ({ const Value t223849[] = {({ Value t223850 = get(i_93727, NM(492), SITE(140118)); add(t223850, Value(e_93740)); })}; invoke(t223848, NM(631), SITE(140119), t223849, uint32_t(1)); }); }); double a2_93744 = Jmin(Jmin(1.0, (u_93741 * 12.0)), ((1.0 - u_93741) * 12.0));
(void)({ const Value t223851 = P15_93729; ({ const Value t223852[] = {listed({listed({listed({Value(x_93742), Value((f15663(u_93741, K2_93726) + 0.4))}), listed({Value(x_93742), Value((f15663(u_93741, K2_93726) + 1.6))})})}), ({ const Value t223853 = K2_93726; ({ const Value t223854[] = {({ const Value t223855 = K2_93726; ({ const Value t223856[] = {get(k_93743, NM(460), SITE(140120))}; invoke(t223855, NM(1594), SITE(140121), t223856, uint32_t(1)); }); }), Value(a2_93744)}; invoke(t223853, NM(555), SITE(140122), t223854, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_93729, NM(302), SITE(140123))))))}; invoke(t223851, NM(210), SITE(140124), t223852, uint32_t(3)); }); });
(void)({ const Value t223857 = P15_93729; ({ const Value t223858[] = {Value(x_93742), Value((f15663(u_93741, K2_93726) + 1.9)), Value(0.2), ({ const Value t223859 = K2_93726; ({ const Value t223860[] = {({ const Value t223861 = K2_93726; ({ const Value t223862[] = {get(k_93743, NM(283), SITE(140125))}; invoke(t223861, NM(1594), SITE(140126), t223862, uint32_t(1)); }); }), Value(a2_93744)}; invoke(t223859, NM(555), SITE(140127), t223860, uint32_t(2)); }); }), Value(false)}; invoke(t223857, NM(349), SITE(140128), t223858, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// drummers 126708
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94742 = c[0]; Value q2_94743 = c[1]; Value T6_94744 = c[2]; 
Value f3_94745 = ({ const Value t226846[] = {K2_94742}; call(G.near6_3171, undefined, t226846, uint32_t(1)); }); Value P15_94746 = ({ const Value t226847[] = {K2_94742, T6_94744}; call(G.at11_4051, undefined, t226847, uint32_t(2)); });
(void)({ const Value t226848 = T6_94744; ({ const Value t226849[] = {get(T6_94744, NM(7), SITE(141776)), get(T6_94744, NM(8), SITE(141777)), Value(4.0)}; invoke(t226848, NM(239), SITE(141778), t226849, uint32_t(3)); }); });
{ double e_94747 = 0.0;
for (; (e_94747 < 3.0); (e_94747 = (e_94747 + 1.0))) {
{
double a2_94748 = ((e_94747 - 1.0) * 2.6); bool big4_94749 = (e_94747 == 1.0); double r4_94750 = (big4_94749 ? 0.75 : 0.5); double hit3_94751 = Jpow(Jmax(0.0, std::sin(({ double t226851 = (num(get(K2_94742, NM(502), SITE(141779))) * 8.4); (t226851 + (e_94747 * 2.1)); }))), 6.0);
(void)({ const Value t226852 = P15_94746; ({ const Value t226853[] = {listed({listed({listed({Value((a2_94748 - 0.5)), Value(0.0)}), listed({Value(a2_94748), Value((r4_94750 + 0.5))})}), listed({listed({Value((a2_94748 + 0.5)), Value(0.0)}), listed({Value(a2_94748), Value((r4_94750 + 0.5))})})}), ({ const Value t226854[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_94745, undefined, t226854, uint32_t(1)); }), Value(1.6)}; invoke(t226852, NM(210), SITE(141780), t226853, uint32_t(3)); }); });
(void)({ const Value t226855 = P15_94746; ({ const Value t226856[] = {Value(a2_94748), Value((r4_94750 + 0.6)), Value(r4_94750), ({ const Value t226857[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_94745, undefined, t226857, uint32_t(1)); })}; invoke(t226855, NM(349), SITE(141781), t226856, uint32_t(4)); }); });
(void)({ const Value t226858 = P15_94746; ({ const Value t226859[] = {Value(a2_94748), Value((r4_94750 + 0.6)), Value((r4_94750 * 0.86)), ({ const Value t226860[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_94745, undefined, t226860, uint32_t(1)); }), Value(false)}; invoke(t226858, NM(349), SITE(141782), t226859, uint32_t(5)); }); });
(void)({ const Value t226861 = K2_94742; ({ const Value t226862[] = {Value(((num(add(get(q2_94743, NM(103), SITE(141783)), Value(a2_94748))) - r4_94750) - 0.5)), get(q2_94743, NM(493), SITE(141784)), ({ Obj* t226863 = object(5); copyInto(t226863, ({ const Value t226864 = K2_94742; ({ const Value t226865[] = {({ Value t226866 = get(q2_94743, NM(495), SITE(141785)); add(t226866, Value(e_94747)); })}; invoke(t226864, NM(631), SITE(141786), t226865, uint32_t(1)); }); })); t226863->put(NM(460), TX(13751)); t226863->put(NM(258), TX(519)); t226863->put(NM(370), Value(1.0)); t226863->put(NM(361), TX(530)); Value{t226863}; })}; invoke(t226861, NM(505), SITE(141787), t226862, uint32_t(3)); }); });
(void)({ const Value t226867 = P15_94746; ({ const Value t226868[] = {listed({listed({listed({Value(((a2_94748 - r4_94750) - 0.1)), Value(1.2)}), listed({Value((a2_94748 - 0.2)), Value(((r4_94750 + 0.75) + (0.5 * (1.0 - hit3_94751))))})})}), ({ const Value t226869[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_94745, undefined, t226869, uint32_t(1)); }), Value(1.4)}; invoke(t226867, NM(210), SITE(141788), t226868, uint32_t(3)); }); });
}
} }
(void)({ const Value t226870[] = {K2_94742, add(get(q2_94743, NM(103), SITE(141789)), Value(6.0)), get(q2_94743, NM(493), SITE(141790)), Value(5.0), get(q2_94743, NM(495), SITE(141791)), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; call(G.crowd3_4014, undefined, t226870, uint32_t(7)); });
return undefined;
}
// z 127476
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value X_95142 = c[0]; 
return Value((equal(get(get(X_95142, NM(329), SITE(142325)), NM(256), SITE(142326)), TX(2392)) ? 60.0 : G.FZ_3957));
}
// function 128599
Value w15972(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95507 = c[0]; 
(void)({ const Value t228527 = ({ const Value t228526[] = {get(self, NM(4), SITE(142711))}; call(G.heavenOf_2335, undefined, t228526, uint32_t(1)); }); ({ const Value t228528[] = {K2_95507}; invoke(t228527, NM(1285), SITE(142712), t228528, uint32_t(1)); }); });
return Value(1.0);
}
// bedOf 129519
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95774 = c[0]; Value C7_95775 = c[1]; 
Value R6_95776 = ({ const Value t228948 = get(C7_95775, NM(619), SITE(143090)); truthy(t228948) ? t228948 : G.STONE4_4192; });
return ((equal(get(get(get(sc_95774, NM(4), SITE(143094)), NM(104), SITE(143095)), NM(80), SITE(143096)), TX(48)) && !truthy(get(sc_95774, NM(606), SITE(143097)))) ? ({ const Value t228949[] = {({ const Value t228950[] = {get(C7_95775, NM(186), SITE(143091)), Value(0.87)}; call(G.dim5_4191, undefined, t228950, uint32_t(2)); }), R6_95776, Value((0.85 * num(({ const Value t228951[] = {Value(({ Value t228952 = element(get(C7_95775, NM(186), SITE(143092)), 0.0); (num(t228952) / Jmax(1.0, num(element(get(C7_95775, NM(186), SITE(143093)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t228951, uint32_t(3)); }))))}; call(G.mixc7_4190, undefined, t228949, uint32_t(3)); }) : R6_95776);
}
// soffit 130670
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value T6_95913 = c[0]; Value L5_95914 = c[1]; Value m3_95915 = c[2]; Value p_95916 = c[3]; Value h4_95917 = c[4]; Value col_95918 = c[5]; Value box11_95919 = c[6]; Value t229114 = c[7]; if (t229114.undef()) t229114 = Value(0.0); Value lamps4_95920 = t229114; 
double x_95921 = (num(({ Value t229115 = element(box11_95919, 0.0); add(t229115, element(box11_95919, 1.0)); })) / 2.0); double o_95922 = (num(({ Value t229116 = element(box11_95919, 2.0); add(t229116, element(box11_95919, 3.0)); })) / 2.0); Value c2_95923 = listed({Value((({ Value t229117 = element(box11_95919, 1.0); (num(t229117) - num(element(box11_95919, 0.0))); }) * 5.0)), Value((({ Value t229118 = element(box11_95919, 3.0); (num(t229118) - num(element(box11_95919, 2.0))); }) * 5.0)), Value((num(lamps4_95920) * 10.0))});
for (Walk t229119(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229119.next();) { Value n3_95924 = t229119.now();
{
Value v_95925 = element(p_95916, n3_95924);
(void)({ const Value t229120 = L5_95914; ({ const Value t229121[] = {({ const Value t229122 = T6_95913; ({ const Value t229123[] = {add(m3_95915, element(v_95925, 0.0)), element(v_95925, 1.0), ({ const Value t229124[] = {element(v_95925, 0.0), element(v_95925, 1.0)}; call(h4_95917, undefined, t229124, uint32_t(2)); })}; invoke(t229122, NM(60), SITE(143223), t229123, uint32_t(3)); }); }), col_95918, Value(G.CEIL_4275), Value((num(element(v_95925, 0.0)) - x_95921)), Value((num(element(v_95925, 1.0)) - o_95922)), c2_95923, Value((((12.0 - o_95922) * 0.05) + 0.5))}; invoke(t229120, NM(716), SITE(143224), t229121, uint32_t(7)); }); });
}
}
return undefined;
}
// pane8 130706
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95959 = c[0]; Value p_95960 = c[1]; Value t229160 = c[2]; if (t229160.undef()) t229160 = G.LAMP6_4272; Value col_95961 = t229160; 
for (Walk t229161(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229161.next();) { Value n3_95962 = t229161.now();
(void)({ const Value t229162 = L5_95959; ({ const Value t229163[] = {element(p_95960, n3_95962), col_95961, Value(G.CEIL_4275), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t229162, NM(716), SITE(143234), t229163, uint32_t(7)); }); });
}
return undefined;
}
// paint 130764
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96037 = c[0]; Value sc_96038 = c[1]; Value L5_96039 = c[2]; Value i_96040 = c[3]; 
const Value t229263 = T6_96037; needObject(t229263); Value box11_96041 = get(t229263, NM(476), SITE(143256)); Value flat12_96042 = get(t229263, NM(212), SITE(143257)); Value m3_96043 = get(i_96040, NM(103), SITE(143258)); double x_96044 = 14.6; double o0_96045 = 7.2; double o1_96046 = 18.2; double y_96047 = 4.45; double t_96048 = 5.8; Value w_96049 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t229265 = listOf(({ const Value t229264[] = {get(sc_96038, NM(4), SITE(143259)), m3_96043}; call(G.bandsOf_1310, undefined, t229264, uint32_t(2)); })); Value c0_96050 = element(t229265, 0.0); Value c1_96051 = element(t229265, 1.0);
(void)({ const Value t229266[] = {Value((num(m3_96043) - x_96044)), add(m3_96043, Value(x_96044)), Value(o0_96045), Value(o1_96046), Value(y_96047), Value(t_96048), w_96049, Value(3.0), Value(10.0)}; call(box11_96041, undefined, t229266, uint32_t(9)); });
if (less(get(sc_96038, NM(613), SITE(143260)), Value(0.2), 1)) {
(void)({ const Value t229267[] = {Value((num(m3_96043) - x_96044)), add(m3_96043, Value(x_96044)), Value(o0_96045), Value(o1_96046), ({ const Value t229268 = sc_96038; ({ const Value t229269[] = {w_96049}; invoke(t229268, NM(584), SITE(143261), t229269, uint32_t(1)); }); }), Value((t_96048 + 0.01))}; call(flat12_96042, undefined, t229267, uint32_t(6)); });
}
(void)({ const Value t229270[] = {T6_96037, L5_96039, Value(((num(m3_96043) - x_96044) - 0.03)), add(add(m3_96043, Value(x_96044)), Value(0.03)), Value((o0_96045 - 0.03)), Value((o1_96046 + 0.03)), Value(y_96047), Value((y_96047 + 0.24)), c0_96050}; call(G.ring4_4284, undefined, t229270, uint32_t(9)); });
(void)({ const Value t229271[] = {T6_96037, L5_96039, Value(((num(m3_96043) - x_96044) - 0.03)), add(add(m3_96043, Value(x_96044)), Value(0.03)), Value((o0_96045 - 0.03)), Value((o1_96046 + 0.03)), Value((t_96048 - 0.16)), Value((t_96048 + 0.02)), c1_96051}; call(G.ring4_4284, undefined, t229271, uint32_t(9)); });
for (Walk t229272(listed({Value((-9.9)), Value(9.9)})); t229272.next();) { Value s2_96057 = t229272.now();
{
(void)({ const Value t229273[] = {Value((num(add(m3_96043, s2_96057)) - 0.3)), add(add(m3_96043, s2_96057), Value(0.3)), Value((G.P13_4270 - 0.3)), Value((G.P13_4270 + 0.3)), Value(0.15), Value(y_96047), w_96049}; call(box11_96041, undefined, t229273, uint32_t(7)); });
(void)({ const Value t229274[] = {Value((num(add(m3_96043, s2_96057)) - 0.32)), add(add(m3_96043, s2_96057), Value(0.32)), Value((G.P13_4270 - 0.32)), Value((G.P13_4270 + 0.32)), Value(0.15), Value(1.3), c0_96050}; call(box11_96041, undefined, t229274, uint32_t(7)); });
}
}
Value hue3_96053 = listed({c1_96051, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_96050}); double b_96054 = (y_96047 + 0.3); double h4_96055 = (y_96047 + 1.02); double d_96056 = 0.04;
{ double e_96062 = 0.0;
for (; (e_96062 < 18.0); (e_96062 = (e_96062 + 1.0))) {
{
double s2_96063 = ({ double t229276 = (num(m3_96043) - 13.5); (t229276 + (1.5 * e_96062)); });
if ((std::fabs(((s2_96063 + 0.75) - num(m3_96043))) > 3.4)) {
(void)({ Value t229283 = ({ const Value t229277 = T6_96037; ({ const Value t229278[] = {Value((s2_96063 + 1.5)), Value((o0_96045 - d_96056)), Value(b_96054)}; invoke(t229277, NM(60), SITE(143262), t229278, uint32_t(3)); }); }); Value t229284 = ({ const Value t229279 = T6_96037; ({ const Value t229280[] = {Value(s2_96063), Value((o0_96045 - d_96056)), Value(b_96054)}; invoke(t229279, NM(60), SITE(143263), t229280, uint32_t(3)); }); }); Value t229285 = ({ const Value t229281 = T6_96037; ({ const Value t229282[] = {Value((s2_96063 + 0.75)), Value((o0_96045 - d_96056)), Value(h4_96055)}; invoke(t229281, NM(60), SITE(143264), t229282, uint32_t(3)); }); }); f16092(t229283, t229284, t229285, element(hue3_96053, Jmod(e_96062, 3.0)), L5_96039); });
}
}
} }
for (Walk t229286(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t229286.next();) { const Value t229287 = listOf(t229286.now()); Value o_96064 = element(t229287, 0.0); Value e_96065 = element(t229287, 1.0);
(void)({ Value t229294 = ({ const Value t229288 = T6_96037; ({ const Value t229289[] = {Value(((num(m3_96043) - x_96044) - d_96056)), o_96064, Value(b_96054)}; invoke(t229288, NM(60), SITE(143265), t229289, uint32_t(3)); }); }); Value t229295 = ({ const Value t229290 = T6_96037; ({ const Value t229291[] = {Value(((num(m3_96043) - x_96044) - d_96056)), add(o_96064, Value(1.2)), Value(b_96054)}; invoke(t229290, NM(60), SITE(143266), t229291, uint32_t(3)); }); }); Value t229296 = ({ const Value t229292 = T6_96037; ({ const Value t229293[] = {Value(((num(m3_96043) - x_96044) - d_96056)), add(o_96064, Value(0.6)), Value(h4_96055)}; invoke(t229292, NM(60), SITE(143267), t229293, uint32_t(3)); }); }); f16092(t229294, t229295, t229296, element(hue3_96053, e_96065), L5_96039); });
}
return Value(y_96047);
}
// place9 131618
Value f16185(Value X_96602, Value h4_96593, Value o_96594, Value l_96592, Value T6_96595, Value k_96599, Value E2_96596) { Globals& G = *now_; 
double n3_96603 = std::floor((num(X_96602) / 100.0)); Value H7_96604 = ({ const Value t230140 = h4_96593; ({ const Value t230141[] = {Value(n3_96603)}; invoke(t230140, NM(75), SITE(143815), t230141, uint32_t(1)); }); }); Value O2_96605 = ({ const Value t230142 = o_96594; ({ const Value t230143[] = {Value(n3_96603)}; invoke(t230142, NM(75), SITE(143816), t230143, uint32_t(1)); }); });
if ((((!truthy(H7_96604) || !truthy(O2_96605)) || less(X_96602, get(l_96592, NM(123), SITE(143817)), 0)) || less(X_96602, get(l_96592, NM(428), SITE(143818)), 1))) {
return null;
}
double u_96606 = ({ double t230144 = (num(X_96602) - (n3_96603 * 100.0)); (t230144 / G.PACE3_4326); }); double i_96607 = Jmin((num(lengthOf(H7_96604, SITE(143819))) - 2.0), std::floor(u_96606)); Value p_96608 = ({ const Value t230145 = T6_96595; ({ const Value t230146[] = {X_96602, Value(object())}; invoke(t230145, NM(81), SITE(143820), t230146, uint32_t(2)); }); }); Value b_96609 = ({ const Value t230147 = T6_96595; ({ const Value t230148[] = {p_96608, X_96602, Value(({ Value t230150 = ({ const Value t230149[] = {element(O2_96605, i_96607), element(O2_96605, (i_96607 + 1.0)), Value((u_96606 - i_96607))}; call(G.mix3_265, undefined, t230149, uint32_t(3)); }); (num(t230150) - num(element(get(l_96592, NM(1556), SITE(143821)), k_96599))); }))}; invoke(t230147, NM(2453), SITE(143822), t230148, uint32_t(3)); }); });
return listed({Value(({ Value t230152 = ({ Value t230151 = get(p_96608, NM(7), SITE(143823)); add(t230151, element(b_96609, 0.0)); }); (num(t230152) - num(element(E2_96596, 0.0))); })), Value(({ Value t230154 = ({ const Value t230153[] = {element(H7_96604, i_96607), element(H7_96604, (i_96607 + 1.0)), Value((u_96606 - i_96607))}; call(G.mix3_265, undefined, t230153, uint32_t(3)); }); (num(t230154) - num(element(E2_96596, 1.0))); })), Value(({ Value t230156 = ({ Value t230155 = get(p_96608, NM(493), SITE(143824)); add(t230155, element(b_96609, 1.0)); }); (num(t230156) - num(element(E2_96596, 2.0))); }))});
}
// side8 131636
Value f16193(Value u0_96655, Value u1_96656, double y02_96657, double y12_96658, double w2_96659, Value c3_96660, double k_96661, double e_96662, Value L5_96622, double near15_96630, Value m3_96627, Value U2_96625, Value V5_96626) { if (missing(k_96661)) k_96661 = 3.0; if (missing(e_96662)) e_96662 = 0.0; 
return ({ const Value t230226 = L5_96622; ({ const Value t230227[] = {f16190(u0_96655, Value(y02_96657), Value((near15_96630 * (w2_96659 + e_96662))), m3_96627, U2_96625, V5_96626), f16190(u1_96656, Value(y02_96657), Value((near15_96630 * (w2_96659 + e_96662))), m3_96627, U2_96625, V5_96626), f16190(u1_96656, Value(y12_96658), Value((near15_96630 * (w2_96659 + e_96662))), m3_96627, U2_96625, V5_96626), f16190(u0_96655, Value(y12_96658), Value((near15_96630 * (w2_96659 + e_96662))), m3_96627, U2_96625, V5_96626), c3_96660, Value(k_96661)}; invoke(t230226, NM(1749), SITE(143837), t230227, uint32_t(6)); }); });
}
// function 133327
Value w16293(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97352 = c.fn->held_()[0];   
Value l_97353 = Value(array()); Value first4_97354 = (less(s2_97352, Value(0.0), 0) ? listed({TX(13827), TX(13828), TX(13829), TX(13830), TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838)}) : listed({TX(13839), TX(13840), TX(13841), TX(13842), TX(13843), TX(13844), TX(13835), TX(13845), TX(13846), TX(13847), TX(13848), TX(13829)})); Value all6_97355 = listed({TX(2598), TX(3301), TX(13849), TX(12490), TX(2564), TX(13850), TX(13851), TX(13852), TX(1613), TX(13850)});
double X_97356 = (less(s2_97352, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97357 = TX(2);
{ double i_97358 = 0.0;
for (; (X_97356 < 1700.0); (i_97358 = (i_97358 + 1.0))) {
{
const Value t231425 = listOf(({ const Value t231424 = ({ Value t231421; t231421 = ({ const Value t231422 = element(first4_97354, i_97358); if (t231422.none()) goto L231420; ({ const Value t231423[] = {TX(1)}; invoke(t231422, NM(20), SITE(144429), t231423, uint32_t(1)); }); }); L231420: t231421; }); truthy(t231424) ? t231424 : Value(array()); })); Value k_97359 = element(t231425, 0.0); Value w_97360 = element(t231425, 1.0);
if (!truthy(k_97359)) {
{
double e_97361 = double(i32(({ Value t231427 = ({ const Value t231426[] = {Value(86.0), Value(i_97358), add(s2_97352, Value(2.0))}; call(G.hash_268, undefined, t231426, uint32_t(3)); }); (num(t231427) * num(lengthOf(all6_97355, SITE(144430)))); })) | i32(0.0));
if (({ Value t231428 = element(all6_97355, e_97361); equal(t231428, was_97357); })) {
(void)(e_97361 = ({ double t231429 = (e_97361 + 3.0); Jmod(t231429, num(lengthOf(all6_97355, SITE(144431)))); }));
}
(void)(k_97359 = element(all6_97355, e_97361));
(void)(w_97360 = Value((15.0 + (25.0 * num(({ const Value t231430[] = {Value(87.0), Value(i_97358), add(s2_97352, Value(2.0))}; call(G.hash_268, undefined, t231430, uint32_t(3)); }))))));
}
}
(void)({ const Value t231431 = l_97353; ({ const Value t231432[] = {listed({Value(X_97356), Value(({ double t231433 = X_97356; (t231433 + num(w_97360)); })), k_97359})}; invoke(t231431, NM(2), SITE(144432), t231432, uint32_t(1)); }); });
(void)(X_97356 = ({ double t231434 = X_97356; (t231434 + num(w_97360)); }));
(void)(was_97357 = k_97359);
}
} }
return l_97353;
}
// function 134080
Value w16358(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97701 = c.fn->held_()[0]; const Value PAINTS2_97711 = c.fn->held_()[1];  Value q2_97751 = c[0]; 
(void)({ const Value t232697 = K2_97701; ({ const Value t232698[] = {add(q2_97751, Value(1.0)), Value(3.0)}; invoke(t232697, NM(81), SITE(145038), t232698, uint32_t(2)); }); });
(void)({ const Value t232699 = K2_97701; ({ const Value t232700[] = {q2_97751, add(q2_97751, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t232701[] = {element(PAINTS2_97711, 1.0), Value(0.9)}; call(G.dim10_4378, undefined, t232701, uint32_t(2)); })}; invoke(t232699, NM(476), SITE(145039), t232700, uint32_t(7)); }); });
for (Walk t232702(listed({Value(0.2), Value(2.0)})); t232702.next();) { Value e_97752 = t232702.now();
(void)({ const Value t232703 = K2_97701; ({ const Value t232704[] = {Value((num(add(q2_97751, e_97752)) - 0.12)), add(add(q2_97751, e_97752), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t232703, NM(476), SITE(145040), t232704, uint32_t(7)); }); });
}
(void)({ const Value t232705 = K2_97701; ({ const Value t232706[] = {add(q2_97751, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t232705, NM(1778), SITE(145041), t232706, uint32_t(5)); }); });
(void)({ const Value t232707 = K2_97701; ({ const Value t232708[] = {add(q2_97751, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t232707, NM(1778), SITE(145042), t232708, uint32_t(5)); }); });
return undefined;
}
// shine4 135108
Value w16399(const Call& c) { (void)c;     Value c2_97931 = c[0]; 
return ({ const Value t233158 = c2_97931; !truthy(t233158) ? t233158 : listed({Value(Jmin(1.0, (num(element(c2_97931, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_97931, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_97931, 2.0)) / 262.0)))}); });
}
// function 136176
Value w16539(const Call& c) { (void)c;     Value p_98598 = c[0]; 
return element(p_98598, 0.0);
}
// function 136527
Value w16638(const Call& c) { (void)c;   const Value o_99111 = c.fn->held_()[0];  Value f3_99116 = c[0]; 
return add(({ const Value t235013[] = {f3_99116}; call(o_99111, undefined, t235013, uint32_t(1)); }), Value(3.0));
}
// P15 136637
Value f16676(double e_99309, double r4_99310, double u_99311, Value pt_99304, Value f3_99305, Value o_99306, Value Q6_99294, Value wd_99298) { 
Value p_99312 = ({ const Value t235202[] = {f3_99305, add(add(o_99306, Value((num(get(Q6_99294, NM(271), SITE(146605))) * 9.0))), Value(((std::sin(e_99309) * r4_99310) * 24.0))), Value(u_99311)}; call(pt_99304, undefined, t235202, uint32_t(3)); }); double d_99313 = (((std::cos(e_99309) * r4_99310) * num(wd_99298)) * 1.15);
return listed({({ Value t235203 = element(p_99312, 0.0); add(t235203, Value((num(get(f3_99305, NM(126), SITE(146606))) * d_99313))); }), element(p_99312, 1.0), Value(({ Value t235204 = element(p_99312, 2.0); (num(t235204) - (num(get(f3_99305, NM(186), SITE(146607))) * d_99313)); }))});
}
// lum 137074
Value w16739(const Call& c) { (void)c;     Value c2_99637 = c[0]; 
return Value((truthy(c2_99637) ? ({ double t235719 = ({ double t235718 = (num(element(c2_99637, 0.0)) * 0.3); (t235718 + (num(element(c2_99637, 1.0)) * 0.59)); }); (t235719 + (num(element(c2_99637, 2.0)) * 0.11)); }) : 128.0));
}
// dark4 137607
Value w16766(const Call& c) { (void)c;     Value c2_99738 = c[0]; Value k_99739 = c[1]; 
return ({ const Value t235923 = c2_99738; ({ const Value t235924[] = {Value(function(w16767, "", 1, {k_99739}, 2))}; invoke(t235923, NM(16), SITE(147300), t235924, uint32_t(1)); }); });
}
// MID 138464
Value w16785(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4606);
}
// f0 141097
Value w16935(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100315 = c.fn->held_()[0]; const Value z_100317 = c.fn->held_()[1];  Value X_100331 = c[0]; 
return (less(side8_100315, Value(0.0), 0) ? ({ const Value t237307 = self; ({ const Value t237308[] = {X_100331, z_100317}; invoke(t237307, NM(12), SITE(148298), t237308, uint32_t(2)); }); }) : ({ const Value t237309 = self; ({ const Value t237310[] = {X_100331, z_100317}; invoke(t237309, NM(595), SITE(148299), t237310, uint32_t(2)); }); }));
}
// dale 141130
Value w16939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100347 = c[0]; 
Value M7_100348 = ({ const Value t237333 = self; Value t237332 = get(t237333, NM(3473), SITE(148329)); if (t237332.none()) { t237332 = construct(global(NM(679), SITE(148331)), nullptr, uint32_t(0)); set(t237333, NM(3473), t237332, SITE(148330)); } t237332; });
Value v_100349 = ({ const Value t237334 = M7_100348; ({ const Value t237335[] = {k_100347}; invoke(t237334, NM(75), SITE(148332), t237335, uint32_t(1)); }); });
if (({ Value t237336 = v_100349; equal(t237336, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100348, NM(111), SITE(148333)), Value(900.0), 1)) {
(void)({ const Value t237337 = M7_100348; invoke(t237337, NM(530), SITE(148334), nullptr, uint32_t(0)); });
}
double a2_100350 = (num(k_100347) * G.PIECE_4679);
(void)({ const Value t237338 = M7_100348; ({ const Value t237339[] = {k_100347, (v_100349 = ({ const bool t237344 = !truthy(get(get(self, NM(4), SITE(148335)), NM(482), SITE(148336))); !t237344 ? Value(t237344) : ({ const Value t237342 = ({ const Value t237340 = get(self, NM(4), SITE(148337)); ({ const Value t237341[] = {Value((a2_100350 - 700.0)), Value(((a2_100350 + G.PIECE_4679) + 700.0)), TX(495)}; invoke(t237340, NM(100), SITE(148338), t237341, uint32_t(3)); }); }); ({ const Value t237343[] = {Value(function(w16940, "", 1, {Value(a2_100350)}, 2))}; invoke(t237342, NM(73), SITE(148339), t237343, uint32_t(1)); }); }); }))}; invoke(t237338, NM(76), SITE(148340), t237339, uint32_t(2)); }); });
}
}
return v_100349;
}
// sheet 141284
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100467 = c[0]; Value side8_100468 = c[1]; Value o_100469 = c[2]; Value X_100470 = c[3]; 
double d_100471 = (num(o_100469) - num((less(side8_100468, Value(0.0), 0) ? get(p_100467, NM(1784), SITE(148540)) : get(p_100467, NM(1785), SITE(148541))))); double k_100472 = std::floor((num(X_100470) / G.PIECE_4679)); Value D11_100473 = ({ const Value t237577 = self; ({ const Value t237578[] = {Value(k_100472)}; invoke(t237577, NM(3475), SITE(148542), t237578, uint32_t(1)); }); }); double N8_100474 = (num(lengthOf(D11_100473, SITE(148543))) - 1.0);
if (((d_100471 <= 0.0) || less(Value(d_100471), element(D11_100473, N8_100474), 3))) {
{
Value q2_100494 = (equal(X_100470, get(p_100467, NM(103), SITE(148544))) ? p_100467 : ({ Obj* t237579 = object(2); copyInto(t237579, p_100467); t237579->put(NM(103), X_100470); Value{t237579}; }));
return ({ const Value t237580 = self; ({ const Value t237581[] = {q2_100494, side8_100468, o_100469, ({ const Value t237582 = self; ({ const Value t237583[] = {p_100467, Value((num(side8_100468) * num(o_100469)))}; invoke(t237582, NM(1807), SITE(148545), t237583, uint32_t(2)); }); })}; invoke(t237580, NM(989), SITE(148546), t237581, uint32_t(4)); }); });
}
}
Value l_100475 = ({ const Value t237584 = self; ({ const Value t237585[] = {Value(k_100472)}; invoke(t237584, NM(3477), SITE(148547), t237585, uint32_t(1)); }); });
double i_100476 = 0.0; double e_100477 = (num(lengthOf(l_100475, SITE(148548))) - 1.0);
while ((({ double t237586 = e_100477; (t237586 - i_100476); }) > 1.0)) {
{
double m3_100495 = double(i32(({ double t237587 = i_100476; (t237587 + e_100477); })) >> (u32(1.0) & 31));
if (less(get(element(l_100475, m3_100495), NM(103), SITE(148549)), X_100470, 2)) {
(void)(i_100476 = m3_100495);
} else {
(void)(e_100477 = m3_100495);
}
}
}
Box* A3_100478 = box(element(l_100475, i_100476)); Box* B14_100479 = box(element(l_100475, (i_100476 + 1.0)));
double n3_100480 = (less(side8_100468, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_100481 = ({ const Value t237590 = ({ const Value t237588 = get(A3_100478->v, NM(319), SITE(148550)); truthy(t237588) ? t237588 : get(B14_100479->v, NM(319), SITE(148551)); }); !truthy(t237590) ? t237590 : Value(less(Value(d_100471), element(D11_100473, ({ const Value t237589[] = {D11_100473}; call(G.outer_4689, undefined, t237589, uint32_t(1)); })), 1)); });
if (truthy(wide4_100481)) {
{
(void)(A3_100478->v = ({ const Value t237591 = get(A3_100478->v, NM(319), SITE(148552)); truthy(t237591) ? t237591 : A3_100478->v; }));
(void)(B14_100479->v = ({ const Value t237592 = get(B14_100479->v, NM(320), SITE(148553)); truthy(t237592) ? t237592 : B14_100479->v; }));
}
}
Value u_100482 = ({ const Value t237593[] = {Value(({ double t237595 = (num(X_100470) - num(get(A3_100478->v, NM(103), SITE(148554)))); (t237595 / ({ Value t237594 = get(B14_100479->v, NM(103), SITE(148555)); (num(t237594) - num(get(A3_100478->v, NM(103), SITE(148556)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237593, uint32_t(3)); }); double r4_100483 = std::fabs(num(({ const Value t237596[] = {p_100467, Value((num(side8_100468) * num(o_100469)))}; call(G.bow2_4151, undefined, t237596, uint32_t(2)); }))); Value at19_100484 = Value(function(w16958, "at19", 1, {Value(reinterpret_cast<uint64_t>(A3_100478), 0), side8_100468, Value(reinterpret_cast<uint64_t>(B14_100479), 0), Value(n3_100480), u_100482, self}, 2));
double j_100485 = (N8_100474 - 1.0);
while (((j_100485 > 0.0) && less(element(D11_100473, j_100485), Value(d_100471), 1))) {
(j_100485 = (j_100485 - 1.0));
}
while (((j_100485 > 0.0) && less(({ const Value t237597[] = {Value(j_100485)}; call(at19_100484, undefined, t237597, uint32_t(1)); }), Value(r4_100483), 1))) {
(j_100485 = (j_100485 - 1.0));
}
while (((j_100485 < (N8_100474 - 1.0)) && less(({ const Value t237598[] = {Value((j_100485 + 1.0))}; call(at19_100484, undefined, t237598, uint32_t(1)); }), Value(r4_100483), 0))) {
(j_100485 = (j_100485 + 1.0));
}
Value r0_100486 = ({ const Value t237599[] = {Value(j_100485)}; call(at19_100484, undefined, t237599, uint32_t(1)); }); Value r12_100487 = ({ const Value t237600[] = {Value((j_100485 + 1.0))}; call(at19_100484, undefined, t237600, uint32_t(1)); }); Value v_100488 = (((num(r12_100487) - num(r0_100486)) > 0.01) ? ({ const Value t237601[] = {Value(({ double t237602 = (r4_100483 - num(r0_100486)); (t237602 / (num(r12_100487) - num(r0_100486))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237601, uint32_t(3)); }) : Value(0.0)); Value a2_100489 = ({ Value t237603 = element(get(A3_100478->v, NM(140), SITE(148557)), n3_100480); element(t237603, j_100485); }); Value c2_100490 = ({ Value t237604 = element(get(B14_100479->v, NM(140), SITE(148558)), n3_100480); element(t237604, (j_100485 + 1.0)); }); Value f3_100491 = ({ Value t237605 = element(get(A3_100478->v, NM(140), SITE(148559)), n3_100480); element(t237605, (j_100485 + 1.0)); }); Value b_100492 = ({ Value t237606 = element(get(B14_100479->v, NM(140), SITE(148560)), n3_100480); element(t237606, j_100485); });
Value C7_100493 = get(self, NM(1726), SITE(148561));
(void)({ const Value t237607 = A3_100478->v; set(C7_100493, NM(60), t237607, SITE(148562)); t237607; });
(void)({ const Value t237608 = B14_100479->v; set(C7_100493, NM(129), t237608, SITE(148563)); t237608; });
(void)({ const double t237609 = j_100485; set(C7_100493, NM(632), Value(t237609), SITE(148564)); t237609; });
(void)({ const Value t237610 = u_100482; set(C7_100493, NM(125), t237610, SITE(148565)); t237610; });
(void)({ const Value t237611 = v_100488; set(C7_100493, NM(296), t237611, SITE(148566)); t237611; });
if (truthy(({ const Value t237614 = wide4_100481; !truthy(t237614) ? t237614 : Value(({ double t237613 = j_100485; equal(Value(t237613), ({ const Value t237612[] = {D11_100473}; call(G.outer_4689, undefined, t237612, uint32_t(1)); })); })); }))) {
{
double m3_100497 = ({ double t237622 = ({ Value t237620 = get(element(l_100475, double(i32(num(({ Value t237619 = ({ const Value t237615 = l_100475; ({ const Value t237616[] = {A3_100478->v}; invoke(t237615, NM(229), SITE(148567), t237616, uint32_t(1)); }); }); add(t237619, ({ const Value t237617 = l_100475; ({ const Value t237618[] = {B14_100479->v}; invoke(t237617, NM(229), SITE(148568), t237618, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(103), SITE(148569)); (num(t237620) - num(get(A3_100478->v, NM(103), SITE(148570)))); }); (t237622 / ({ Value t237621 = get(B14_100479->v, NM(103), SITE(148571)); (num(t237621) - num(get(A3_100478->v, NM(103), SITE(148572)))); })); });
if (less(u_100482, Value((m3_100497 * (1.0 - num(v_100488)))), 2)) {
return ({ Value t237623 = add(a2_100489, Value((num(v_100488) * (num(f3_100491) - num(a2_100489))))); add(t237623, Value((num(u_100482) * (num(b_100492) - num(a2_100489))))); });
}
if (less(u_100482, Value((m3_100497 + ((1.0 - m3_100497) * num(v_100488)))), 3)) {
return Value(({ Value t237625 = add(b_100492, Value((num(v_100488) * (num(c2_100490) - num(b_100492))))); (num(t237625) - ({ double t237624 = (1.0 - num(u_100482)); (t237624 * (num(b_100492) - num(a2_100489))); })); }));
}
double w_100498 = (num(u_100482) - ((1.0 - num(v_100488)) * m3_100497));
return Value(({ double t237629 = ({ double t237628 = ({ double t237627 = (1.0 - num(v_100488)); (t237627 * num(({ const Value t237626[] = {a2_100489, b_100492, Value(m3_100497)}; call(G.mix3_265, undefined, t237626, uint32_t(3)); }))); }); (t237628 + (w_100498 * num(c2_100490))); }); (t237629 + ((num(v_100488) - w_100498) * num(f3_100491))); }));
}
}
return (less(side8_100468, Value(0.0), 1) ? (less(v_100488, u_100482, 1) ? ({ Value t237630 = add(a2_100489, Value((num(v_100488) * (num(f3_100491) - num(a2_100489))))); add(t237630, Value((num(u_100482) * (num(c2_100490) - num(f3_100491))))); }) : ({ Value t237631 = add(a2_100489, Value((num(u_100482) * (num(b_100492) - num(a2_100489))))); add(t237631, Value((num(v_100488) * (num(c2_100490) - num(b_100492))))); })) : (less(add(u_100482, v_100488), Value(1.0), 0) ? ({ Value t237632 = add(a2_100489, Value((num(u_100482) * (num(b_100492) - num(a2_100489))))); add(t237632, Value((num(v_100488) * (num(f3_100491) - num(a2_100489))))); }) : ({ Value t237635 = add(c2_100490, Value(({ double t237633 = (1.0 - num(u_100482)); (t237633 * (num(f3_100491) - num(c2_100490))); }))); add(t237635, Value(({ double t237634 = (1.0 - num(v_100488)); (t237634 * (num(b_100492) - num(c2_100490))); }))); })));
}
// function 141806
Value w17054(const Call& c) { (void)c;     Value i_100962 = c[0]; 
return Value(equal(get(i_100962, NM(83), SITE(149465)), TX(644)));
}
// back 142084
Value w17100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101206 = c[0]; Value m3_101207 = c[1]; 
return ({ Obj* t239119 = object(3); copyInto(t239119, p_101206); t239119->put(NM(7), Value(({ Value t239120 = get(p_101206, NM(7), SITE(149854)); (num(t239120) - (num(get(p_101206, NM(126), SITE(149855))) * num(m3_101207))); }))); t239119->put(NM(493), ({ Value t239121 = get(p_101206, NM(493), SITE(149856)); add(t239121, Value((num(get(p_101206, NM(186), SITE(149857))) * num(m3_101207)))); })); Value{t239119}; });
}
// function 142227
Value w17138(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101377 = c.fn->held_()[0]; const Value out10_101338 = c.fn->held_()[1]; const Value p_101378 = c.fn->held_()[2]; const Value side8_101364 = c.fn->held_()[3]; const Value lat2_101381 = c.fn->held_()[4]; const Value h4_101383 = c.fn->held_()[5]; const Value w_101344 = c.fn->held_()[6];  const Value t239479 = listOf(c[0]); Value a3_101407 = element(t239479, 0.0); Value b2_101408 = element(t239479, 1.0); 
return Value(({ double t239484 = std::fabs((num(({ const Value t239480 = self; ({ const Value t239481[] = {(truthy(b2_101408) ? ({ const Value t239482 = self; ({ const Value t239483[] = {add(X_101377, b2_101408), out10_101338}; invoke(t239482, NM(178), SITE(150180), t239483, uint32_t(2)); }); }) : p_101378), side8_101364, add(Value(std::fabs(num(lat2_101381))), a3_101407), add(X_101377, b2_101408)}; invoke(t239480, NM(1264), SITE(150181), t239481, uint32_t(4)); }); })) - num(h4_101383))); (t239484 > (equal(get(get(w_101344, NM(104), SITE(150182)), NM(80), SITE(150183)), TX(48)) ? 4.0 : 7.0)); }));
}
// hang 142293
Value w17144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101466 = c[0]; Value S03_101467 = c[1]; Value S110_101468 = c[2]; Value tun_101469 = c[3]; Value all6_101470 = c[4]; 
Value w_101471 = get(self, NM(4), SITE(150244)); Value st6_101472 = get(self, NM(268), SITE(150245)); Value sd_101473 = get(w_101471, NM(492), SITE(150246)); bool jp_101474 = equal(get(get(w_101471, NM(104), SITE(150247)), NM(80), SITE(150248)), TX(560));
for (Walk t239547(listed({Value((-1.0)), Value(1.0)})); t239547.next();) { Value side8_101475 = t239547.now();
(void)({ const Value t239548 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t239549[] = {Value(function(w17145, "", 2, {S03_101467, S110_101468, side8_101475, sd_101473, tun_101469, out10_101466, Value(jp_101474), w_101471, st6_101472, all6_101470, self}, 2))}; invoke(t239548, NM(21), SITE(150249), t239549, uint32_t(1)); }); });
}
return undefined;
}
// function 142404
Value w17159(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101599 = c.fn->held_()[0]; const Value ch2_101561 = c.fn->held_()[1];  Value e_101600 = c[0]; 
return Value(({ double t239859 = std::fabs(({ Value t239858 = get(e_101600, NM(103), SITE(150512)); (num(t239858) - f17158(q2_101599, ch2_101561)); })); less(Value(t239859), add(get(G.STOP_1480, NM(123), SITE(150513)), Value(20.0)), 0); }));
}
// stamp 142478
Value w17169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101655 = c[0]; Value out10_101656 = c[1]; Value t239931 = c[2]; if (t239931.undef()) t239931 = Value(2.0); Value level2_101657 = t239931; 
Value slope2_101658 = (equal(get(i_101655, NM(83), SITE(150601)), TX(272)) ? Value(function(w17170, "", 1, {i_101655, self}, 2)) : (equal(get(i_101655, NM(83), SITE(150600)), TX(2161)) ? Value(function(w17171, "", 1, {i_101655, self}, 2)) : null)); Value f3_101659 = element(element(G.LEVELS2_4691, level2_101657), 1.0); Value old3_101661 = get(i_101655, NM(1820), SITE(150602)); Value opt_101662 = made(SHAPE(2338), {get(self, NM(613), SITE(150603)), (truthy(get(i_101655, NM(456), SITE(150605))) ? null : get(i_101655, NM(476), SITE(150604))), Value((!!truthy(get(i_101655, NM(655), SITE(150606))) && !truthy(get(i_101655, NM(456), SITE(150607))))), ({ const bool t239939 = !truthy(get(i_101655, NM(655), SITE(150608))); !t239939 ? Value(t239939) : ((equal(get(i_101655, NM(83), SITE(150622)), TX(272)) || equal(get(i_101655, NM(83), SITE(150623)), TX(2161))) ? ({ const Value t239932[] = {get(i_101655, NM(83), SITE(150609)), slope2_101658}; call(G.read4_4537, undefined, t239932, uint32_t(2)); }) : ((equal(get(i_101655, NM(83), SITE(150620)), TX(1589)) || equal(get(i_101655, NM(83), SITE(150621)), TX(1111))) ? ({ const Value t239933[] = {get(i_101655, NM(83), SITE(150610))}; call(G.read4_4537, undefined, t239933, uint32_t(1)); }) : (equal(get(i_101655, NM(83), SITE(150619)), TX(4496)) ? ({ const Value t239934[] = {get(get(i_101655, NM(806), SITE(150611)), NM(478), SITE(150612))}; call(G.read4_4537, undefined, t239934, uint32_t(1)); }) : (truthy(({ const bool t239938 = equal(get(i_101655, NM(83), SITE(150615)), TX(13917)); !t239938 ? Value(t239938) : ({ const Value t239936 = G.HUTS_4299; ({ const Value t239937[] = {get(get(i_101655, NM(806), SITE(150616)), NM(91), SITE(150617))}; invoke(t239936, NM(84), SITE(150618), t239937, uint32_t(1)); }); }); })) ? ({ const Value t239935[] = {get(get(i_101655, NM(806), SITE(150613)), NM(91), SITE(150614))}; call(G.read4_4537, undefined, t239935, uint32_t(1)); }) : null)))); })});
(void)({ const bool t239940 = true; set(i_101655, NM(1072), Value(t239940), SITE(150624)); t239940; });
(void)({ const Value t239941 = level2_101657; set(i_101655, NM(702), t239941, SITE(150625)); t239941; });
(void)({ const bool t239942 = false; set(i_101655, NM(456), Value(t239942), SITE(150626)); t239942; });
Value w_101663 = get(self, NM(4), SITE(150627)); Value st6_101664 = get(self, NM(268), SITE(150628)); Value paint4_101665 = Value(function(w17173, "paint4", 2, {st6_101664, i_101655, opt_101662, f3_101659, old3_101661}, 2));
Value m0_101666 = get(i_101655, NM(302), SITE(150629)); Value g0_101667 = get(i_101655, NM(568), SITE(150630)); Value c0_101668 = get(i_101655, NM(234), SITE(150631)); Value h0_101669 = get(i_101655, NM(713), SITE(150632));
(void)({ const Value t239946 = ({ const Value t239945 = ({ const Value t239944 = ({ const Value t239943 = null; set(i_101655, NM(713), t239943, SITE(150633)); t239943; }); set(i_101655, NM(234), t239944, SITE(150634)); t239944; }); set(i_101655, NM(568), t239945, SITE(150635)); t239945; }); set(i_101655, NM(302), t239946, SITE(150636)); t239946; });
{ Finally fin_239947([&] {
(void)({ const Value t239948 = get(self, NM(522), SITE(150637)); ({ const Value t239949[] = {m0_101666}; invoke(t239948, NM(735), SITE(150638), t239949, uint32_t(1)); }); });
(void)({ const Value t239950 = get(self, NM(522), SITE(150639)); ({ const Value t239951[] = {g0_101667}; invoke(t239950, NM(735), SITE(150640), t239951, uint32_t(1)); }); });
(void)({ const Value t239952 = get(self, NM(522), SITE(150641)); ({ const Value t239953[] = {c0_101668}; invoke(t239952, NM(735), SITE(150642), t239953, uint32_t(1)); }); });
(void)({ const Value t239954 = get(self, NM(522), SITE(150643)); ({ const Value t239955[] = {h0_101669}; invoke(t239954, NM(735), SITE(150644), t239955, uint32_t(1)); }); });
});
try {
if (equal(get(i_101655, NM(83), SITE(150645)), TX(1108))) {
{
Value c3_101688 = ({ Value t239957 = get(i_101655, NM(39), SITE(150646)); f4857(t239957, get(i_101655, NM(32), SITE(150647))); }); Value t_101689 = ({ const Value t239958 = get(self, NM(522), SITE(150648)); ({ const Value t239959[] = {Value(256.0), Value(128.0)}; invoke(t239958, NM(1434), SITE(150649), t239959, uint32_t(2)); }); });
(void)({ const Value t239960 = get(self, NM(522), SITE(150650)); ({ const Value t239961[] = {t_101689, c3_101688}; invoke(t239960, NM(204), SITE(150651), t239961, uint32_t(2)); }); });
(void)({ const Value t239962 = made(SHAPE(2339), {t_101689, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17174, "free", 0, {t_101689, self}, 2))}); set(i_101655, NM(1820), t239962, SITE(150652)); t239962; });
Value p2_101690 = ({ const Value t239963 = self; ({ const Value t239964[] = {get(i_101655, NM(477), SITE(150653)), out10_101656}; invoke(t239963, NM(178), SITE(150654), t239964, uint32_t(2)); }); });
(void)({ const Value t239965 = self; ({ const Value t239966[] = {i_101655, out10_101656, p2_101690, (less(get(i_101655, NM(271), SITE(150657)), Value(0.0), 0) ? Value(((-num(get(p2_101690, NM(1784), SITE(150655)))) - 1.3)) : add(get(p2_101690, NM(1785), SITE(150656)), Value(1.3))), get(p2_101690, NM(542), SITE(150658))}; invoke(t239965, NM(875), SITE(150659), t239966, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101655, NM(83), SITE(150660)), TX(1679))) {
{
Value Q7_101691 = ({ const Value t239967 = w_101663; ({ const Value t239968[] = {get(i_101655, NM(477), SITE(150661))}; invoke(t239967, NM(497), SITE(150662), t239968, uint32_t(1)); }); }); Value z_101692 = ({ Value t239973 = ({ const Value t239969[] = {Q7_101691}; call(G.farOf_299, undefined, t239969, uint32_t(1)); }); add(t239973, ({ const Value t239970[] = {Q7_101691, Value((-1.0)), ({ const Value t239971 = get(self, NM(271), SITE(150663)); ({ const Value t239972[] = {get(i_101655, NM(477), SITE(150664)), Value((-1.0))}; invoke(t239971, NM(763), SITE(150665), t239972, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t239970, uint32_t(3)); })); }); Value H8_101693 = ({ const Value t239974 = w_101663; ({ const Value t239975[] = {get(i_101655, NM(477), SITE(150666))}; invoke(t239974, NM(42), SITE(150667), t239975, uint32_t(1)); }); });
(void)({ const Value t239977 = ({ Value t239976 = made(SHAPE(2340), {get(i_101655, NM(477), SITE(150668)), z_101692, H8_101693, Value(15.0), Value(5.0), Value(256.0)}); f17173(t239976, Value(function(w17175, "", 1, {i_101655}, 2)), st6_101664, i_101655, opt_101662, f3_101659, old3_101661); }); set(i_101655, NM(1820), t239977, SITE(150669)); t239977; });
if (!truthy(get(i_101655, NM(1820), SITE(150670)))) {
return undefined;
}
Value p2_101694 = ({ const Value t239978 = self; ({ const Value t239979[] = {get(i_101655, NM(477), SITE(150671)), out10_101656}; invoke(t239978, NM(178), SITE(150672), t239979, uint32_t(2)); }); }); Value o_101695 = ({ const Value t239980 = self; ({ const Value t239981[] = {get(i_101655, NM(477), SITE(150673)), p2_101694, get(get(i_101655, NM(1820), SITE(150674)), NM(321), SITE(150675)), ({ const Value t239982[] = {Q7_101691, Value(1.0), ({ const Value t239983 = get(self, NM(271), SITE(150676)); ({ const Value t239984[] = {get(i_101655, NM(477), SITE(150677)), Value(1.0)}; invoke(t239983, NM(763), SITE(150678), t239984, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t239982, uint32_t(3)); }), out10_101656}; invoke(t239980, NM(3505), SITE(150679), t239981, uint32_t(5)); }); });
if (truthy(({ const bool t239986 = !truthy(get(self, NM(606), SITE(150680))); !t239986 ? Value(t239986) : ({ const Value t239985[] = {w_101663, get(i_101655, NM(477), SITE(150681))}; call(G.at12_4188, undefined, t239985, uint32_t(2)); }); }))) {
{
(void)({ const Value t239987 = self; ({ const Value t239988[] = {i_101655, out10_101656, p2_101694, ({ Value t239989 = add(get(p2_101694, NM(1785), SITE(150682)), Value(0.25)); add(t239989, Value(Jmax(0.0, ((-num(get(get(i_101655, NM(1820), SITE(150683)), NM(321), SITE(150684)))) - 0.85)))); }), get(p2_101694, NM(542), SITE(150685)), Value(false), Value((-0.7))}; invoke(t239987, NM(875), SITE(150686), t239988, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t239990 = self; ({ const Value t239991[] = {i_101655, out10_101656, p2_101694, o_101695, get(p2_101694, NM(542), SITE(150687)), Value(false), Value(({ Value t239998 = ({ const Value t239992 = self; ({ const Value t239993[] = {p2_101694, add(o_101695, get(get(i_101655, NM(1820), SITE(150688)), NM(321), SITE(150689)))}; invoke(t239992, NM(1933), SITE(150690), t239993, uint32_t(2)); }); }); Value t239999 = ({ const Value t239994 = self; ({ const Value t239995[] = {p2_101694, o_101695}; invoke(t239994, NM(1933), SITE(150691), t239995, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t239998)), num(t239999)), num(({ const Value t239996 = self; ({ const Value t239997[] = {p2_101694, add(o_101695, get(get(i_101655, NM(1820), SITE(150692)), NM(322), SITE(150693)))}; invoke(t239996, NM(1933), SITE(150694), t239997, uint32_t(2)); }); }))); }))}; invoke(t239990, NM(875), SITE(150695), t239991, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_101655, NM(83), SITE(150696)), TX(2609))) {
{
(void)({ const Value t240003 = ({ Value t240002 = made(SHAPE(2341), {Value((num(get(get(i_101655, NM(495), SITE(150697)), NM(103), SITE(150698))) - 58.0)), Value(26.3), ({ const Value t240000 = w_101663; ({ const Value t240001[] = {Value((num(get(get(i_101655, NM(495), SITE(150699)), NM(103), SITE(150700))) - 58.0))}; invoke(t240000, NM(42), SITE(150701), t240001, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17173(t240002, Value(function(w17177, "", 1, {i_101655}, 2)), st6_101664, i_101655, opt_101662, f3_101659, old3_101661); }); set(i_101655, NM(1820), t240003, SITE(150702)); t240003; });
if (!truthy(get(i_101655, NM(1820), SITE(150703)))) {
return undefined;
}
Value p2_101697 = ({ const Value t240004 = self; ({ const Value t240005[] = {get(i_101655, NM(477), SITE(150704)), out10_101656}; invoke(t240004, NM(178), SITE(150705), t240005, uint32_t(2)); }); });
(void)({ const Value t240006 = self; ({ const Value t240007[] = {i_101655, out10_101656, p2_101697, Value(({ Value t240008 = add(get(p2_101697, NM(1785), SITE(150706)), Value(1.4)); (num(t240008) - num(get(get(i_101655, NM(1820), SITE(150707)), NM(321), SITE(150708)))); })), ({ const Value t240009 = self; ({ const Value t240010[] = {p2_101697, Value(1.0), Value(({ Value t240011 = add(get(p2_101697, NM(1785), SITE(150709)), Value(1.4)); (num(t240011) - num(get(get(i_101655, NM(1820), SITE(150710)), NM(321), SITE(150711)))); })), get(i_101655, NM(477), SITE(150712))}; invoke(t240009, NM(1264), SITE(150713), t240010, uint32_t(4)); }); })}; invoke(t240006, NM(875), SITE(150714), t240007, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101655, NM(83), SITE(150715)), TX(2608))) {
{
(void)({ const Value t240015 = ({ Value t240014 = made(SHAPE(2341), {get(get(i_101655, NM(495), SITE(150716)), NM(103), SITE(150717)), Value(25.0), ({ const Value t240012 = w_101663; ({ const Value t240013[] = {get(get(i_101655, NM(495), SITE(150718)), NM(103), SITE(150719))}; invoke(t240012, NM(42), SITE(150720), t240013, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17173(t240014, Value(function(w17178, "", 1, {i_101655}, 2)), st6_101664, i_101655, opt_101662, f3_101659, old3_101661); }); set(i_101655, NM(1820), t240015, SITE(150721)); t240015; });
if (truthy(get(i_101655, NM(1820), SITE(150722)))) {
(void)({ const Value t240018 = ({ const Value t240016 = get(self, NM(522), SITE(150723)); ({ const Value t240017[] = {TX(2617), f4338(self, i_101655, out10_101656)}; invoke(t240016, NM(1889), SITE(150724), t240017, uint32_t(2)); }); }); set(i_101655, NM(302), t240018, SITE(150725)); t240018; });
}
return undefined;
}
}
if ((equal(get(i_101655, NM(83), SITE(150726)), TX(1589)) || equal(get(i_101655, NM(83), SITE(150727)), TX(1111)))) {
{
bool shop2_101700 = equal(get(i_101655, NM(83), SITE(150728)), TX(1589)); Value H8_101701 = ({ const Value t240019 = w_101663; ({ const Value t240020[] = {get(i_101655, NM(58), SITE(150729))}; invoke(t240019, NM(42), SITE(150730), t240020, uint32_t(1)); }); });
(void)({ const Value t240022 = ({ Value t240021 = made(SHAPE(2342), {get(i_101655, NM(58), SITE(150731)), (shop2_101700 ? Value(25.0) : get(G.WC_2107, NM(493), SITE(150732))), H8_101701, Value(26.0), Value(3.0), Value((shop2_101700 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_101700)}); f17173(t240021, Value(function(w17179, "", 1, {Value(shop2_101700), i_101655, H8_101701}, 2)), st6_101664, i_101655, opt_101662, f3_101659, old3_101661); }); set(i_101655, NM(1820), t240022, SITE(150733)); t240022; });
if ((!truthy(get(i_101655, NM(1820), SITE(150734))) || !truthy(f4720(i_101655, get(i_101655, NM(83), SITE(150735)), undefined)))) {
return undefined;
}
if (shop2_101700) {
(void)({ const Value t240024 = ({ const Value t240023[] = {get(get(w_101663, NM(104), SITE(150736)), NM(80), SITE(150737)), get(i_101655, NM(495), SITE(150738)), get(i_101655, NM(58), SITE(150739)), Value(G.SHOP3_4448)}; call(G.flanks2_4291, undefined, t240023, uint32_t(4)); }); set(i_101655, NM(1886), t240024, SITE(150740)); t240024; });
}
(void)({ const Value t240026 = i_101655; Value t240025 = get(t240026, NM(1136), SITE(150741)); if (!truthy(t240025)) { t240025 = ({ Value t240029 = get(i_101655, NM(58), SITE(150743)); Value t240030 = (shop2_101700 ? Value(G.SHOP3_4448) : get(G.WC_2107, NM(493), SITE(150744))); Value t240031 = listed({(shop2_101700 ? ({ const Value t240027[] = {w_101663, get(i_101655, NM(495), SITE(150745))}; call(G.doorOf_2094, undefined, t240027, uint32_t(2)); }) : Value(({ Value t240028 = get(G.WC_2107, NM(1073), SITE(150746)); (num(t240028) - num(get(G.WC_2107, NM(58), SITE(150747)))); })))}); f4750(self, i_101655, out10_101656, t240029, t240030, (shop2_101700 ? 1.0 : (-1.0)), t240031, get(i_101655, NM(496), SITE(150748))); }); set(t240026, NM(1136), t240025, SITE(150742)); } t240025; });
(void)f4765(self, i_101655, out10_101656, get(i_101655, NM(1136), SITE(150749)));
return undefined;
}
}
if (equal(get(i_101655, NM(83), SITE(150750)), TX(272))) {
{
Value H8_101703 = ({ const Value t240032 = get(self, NM(3388), SITE(150751)); ({ const Value t240033[] = {get(i_101655, NM(1937), SITE(150752)), get(i_101655, NM(493), SITE(150753))}; invoke(t240032, NM(81), SITE(150754), t240033, uint32_t(2)); }); });
(void)({ const Value t240035 = ({ Value t240034 = made(SHAPE(2343), {get(i_101655, NM(1937), SITE(150755)), get(i_101655, NM(493), SITE(150756)), H8_101703, Value(2.2), Value((less(get(i_101655, NM(493), SITE(150757)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_101655, NM(493), SITE(150759)), Value(240.0), 0) && less(get(i_101655, NM(227), SITE(150760)), Value(120.0), 0)) ? 512.0 : (less(get(i_101655, NM(493), SITE(150758)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_101655, NM(997), SITE(150761)), Value(0.5)), get(i_101655, NM(227), SITE(150762)), Value((less(get(i_101655, NM(493), SITE(150765)), Value(200.0), 0) ? 4.0 : (less(get(i_101655, NM(493), SITE(150764)), Value(300.0), 0) ? 2.4 : (less(get(i_101655, NM(493), SITE(150763)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_101655, NM(493), SITE(150766)), Value(600.0), 0))}); f17173(t240034, Value(function(w17180, "", 1, {i_101655}, 2)), st6_101664, i_101655, opt_101662, f3_101659, old3_101661); }); set(i_101655, NM(1820), t240035, SITE(150767)); t240035; });
if (!truthy(get(i_101655, NM(1820), SITE(150768)))) {
return undefined;
}
Value solid3_101704 = ({ const bool t240036 = less(get(i_101655, NM(493), SITE(150769)), Value(600.0), 0); !t240036 ? Value(t240036) : f4720(i_101655, TX(272), slope2_101658); });
(void)({ const Value t240037 = self; ({ const Value t240038[] = {i_101655, out10_101656, H8_101703, solid3_101704}; invoke(t240037, NM(3506), SITE(150770), t240038, uint32_t(4)); }); });
if (truthy(solid3_101704)) {
(void)f4765(self, i_101655, out10_101656, ({ const Value t240040 = i_101655; Value t240039 = get(t240040, NM(1136), SITE(150771)); if (!truthy(t240039)) { t240039 = ({ Value t240041 = get(i_101655, NM(997), SITE(150773)); Value t240042 = Value(function(w17181, "", 0, {i_101655}, 2)); Value t240043 = Value(function(w17182, "", 3, {i_101655, self}, 2)); f4740(self, i_101655, out10_101656, t240041, t240042, t240043, Value(function(w17183, "", 1, {i_101655, H8_101703, self}, 2))); }); set(t240040, NM(1136), t240039, SITE(150772)); } t240039; }));
}
return undefined;
}
}
if (equal(get(i_101655, NM(83), SITE(150774)), TX(132))) {
{
(void)({ const Value t240044 = get(self, NM(606), SITE(150775)); ({ const Value t240045[] = {self, i_101655, out10_101656, paint4_101665}; invoke(t240044, NM(149), SITE(150776), t240045, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_101655, NM(83), SITE(150777)), TX(2161))) {
{
Value X2_101710 = add(get(i_101655, NM(1937), SITE(150778)), Value(25.0)); Value face7_101711 = ({ const Value t240046 = get(i_101655, NM(169), SITE(150779)); truthy(t240046) ? t240046 : get(get(get(st6_101664, NM(4), SITE(150780)), NM(104), SITE(150781)), NM(1527), SITE(150782)); }); Value z_101712 = (truthy(get(i_101655, NM(169), SITE(150790))) ? get(get(i_101655, NM(169), SITE(150783)), NM(493), SITE(150784)) : (truthy(face7_101711) ? ({ const Value t240047 = face7_101711; ({ const Value t240048[] = {({ const Value t240049 = w_101663; ({ const Value t240050[] = {add(X2_101710, Value((truthy(get(i_101655, NM(485), SITE(150787))) ? (num(({ Value t240051 = element(get(i_101655, NM(485), SITE(150785)), 0.0); add(t240051, element(get(i_101655, NM(485), SITE(150786)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t240049, NM(480), SITE(150788), t240050, uint32_t(1)); }); })}; invoke(t240047, NM(493), SITE(150789), t240048, uint32_t(1)); }); }) : Value(60.0))); Value H8_101713 = ({ const Value t240052 = w_101663; ({ const Value t240053[] = {X2_101710}; invoke(t240052, NM(42), SITE(150791), t240053, uint32_t(1)); }); });
(void)({ const Value t240055 = ({ Value t240054 = made(SHAPE(2344), {X2_101710, z_101712, H8_101713, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_101655, NM(1985), SITE(150792)))), Value(25.2), Value(!truthy(get(i_101655, NM(169), SITE(150793)))), Value(!truthy(get(i_101655, NM(169), SITE(150794))))}); f17173(t240054, Value(function(w17184, "", 1, {face7_101711, st6_101664}, 2)), st6_101664, i_101655, opt_101662, f3_101659, old3_101661); }); set(i_101655, NM(1820), t240055, SITE(150795)); t240055; });
if (!truthy(get(i_101655, NM(1820), SITE(150796)))) {
return undefined;
}
if (truthy(get(get(i_101655, NM(1820), SITE(150797)), NM(621), SITE(150798)))) {
(void)({ const Value t240056 = get(get(i_101655, NM(1820), SITE(150799)), NM(621), SITE(150800)); set(i_101655, NM(1985), t240056, SITE(150801)); t240056; });
}
(void)({ Value t240058 = get(i_101655, NM(1820), SITE(150803)); ({ const Value t240057 = get(i_101655, NM(1985), SITE(150802)); set(t240058, NM(621), t240057, SITE(150804)); t240057; }); });
Value solid3_101714 = ({ const bool t240059 = !truthy(get(i_101655, NM(169), SITE(150805))); !t240059 ? Value(t240059) : f4720(i_101655, TX(2161), slope2_101658); });
if ((!truthy(solid3_101714) && !truthy(get(i_101655, NM(169), SITE(150806))))) {
{
(void)({ const Value t240060 = get(i_101655, NM(1820), SITE(150807)); invoke(t240060, NM(735), SITE(150808), nullptr, uint32_t(0)); });
(void)({ const Value t240061 = null; set(i_101655, NM(1820), t240061, SITE(150809)); t240061; });
(void)({ const bool t240062 = true; set(i_101655, NM(1890), Value(t240062), SITE(150810)); t240062; });
return undefined;
}
}
(void)({ const Value t240063 = self; ({ const Value t240064[] = {i_101655, out10_101656, solid3_101714}; invoke(t240063, NM(1494), SITE(150811), t240064, uint32_t(3)); }); });
if (truthy(solid3_101714)) {
{
(void)({ const Value t240066 = i_101655; Value t240065 = get(t240066, NM(1136), SITE(150812)); if (!truthy(t240065)) { t240065 = ({ Value t240067 = Value(function(w17185, "", 1, {i_101655}, 2)); Value t240068 = Value(function(w17186, "", 1, {}, 2)); f4740(self, i_101655, out10_101656, Value(50.0), t240067, t240068, Value(function(w17187, "", 1, {w_101663, X2_101710, H8_101713}, 2))); }); set(t240066, NM(1136), t240065, SITE(150813)); } t240065; });
if (truthy(get(i_101655, NM(485), SITE(150814)))) {
(void)({ Value t240070 = get(i_101655, NM(1136), SITE(150816)); ({ const Value t240069 = get(i_101655, NM(485), SITE(150815)); set(t240070, NM(485), t240069, SITE(150817)); t240069; }); });
}
(void)f4765(self, i_101655, out10_101656, get(i_101655, NM(1136), SITE(150818)));
if (!truthy(get(i_101655, NM(713), SITE(150819)))) {
{
(void)({ const Value t240071 = get(self, NM(522), SITE(150820)); ({ const Value t240072[] = {get(i_101655, NM(302), SITE(150821))}; invoke(t240071, NM(735), SITE(150822), t240072, uint32_t(1)); }); });
(void)({ const Value t240073 = get(self, NM(522), SITE(150823)); ({ const Value t240074[] = {get(i_101655, NM(234), SITE(150824))}; invoke(t240073, NM(735), SITE(150825), t240074, uint32_t(1)); }); });
(void)({ const Value t240075 = get(i_101655, NM(1820), SITE(150826)); invoke(t240075, NM(735), SITE(150827), nullptr, uint32_t(0)); });
(void)({ const Value t240078 = ({ const Value t240077 = ({ const Value t240076 = null; set(i_101655, NM(1820), t240076, SITE(150828)); t240076; }); set(i_101655, NM(234), t240077, SITE(150829)); t240077; }); set(i_101655, NM(302), t240078, SITE(150830)); t240078; });
(void)({ const bool t240079 = true; set(i_101655, NM(1890), Value(t240079), SITE(150831)); t240079; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_101655, NM(83), SITE(150832)), TX(3944))) {
{
Value X2_101719 = add(get(i_101655, NM(1937), SITE(150833)), Value(25.0)); Value G22_101720 = get(i_101655, NM(703), SITE(150834));
(void)({ const Value t240083 = ({ Value t240082 = made(SHAPE(2345), {X2_101719, Value(47.0), ({ const Value t240080 = w_101663; ({ const Value t240081[] = {X2_101719}; invoke(t240080, NM(42), SITE(150835), t240081, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G22_101720) * 1.2))), Value(4.7), Value(17.0)})}); f17173(t240082, Value(function(w17188, "", 1, {st6_101664}, 2)), st6_101664, i_101655, opt_101662, f3_101659, old3_101661); }); set(i_101655, NM(1820), t240083, SITE(150836)); t240083; });
if (truthy(get(i_101655, NM(1820), SITE(150837)))) {
(void)({ const Value t240084 = self; ({ const Value t240085[] = {i_101655, out10_101656}; invoke(t240084, NM(3507), SITE(150838), t240085, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t240089 = (equal(get(i_101655, NM(83), SITE(150839)), TX(13917)) && !truthy(get(i_101655, NM(3504), SITE(150840)))); !t240089 ? Value(t240089) : ({ const Value t240088 = get(get(i_101655, NM(806), SITE(150841)), NM(1500), SITE(150842)); truthy(t240088) ? t240088 : ({ const Value t240086 = G.LIVE3_4414; ({ const Value t240087[] = {get(get(i_101655, NM(806), SITE(150843)), NM(91), SITE(150844))}; invoke(t240086, NM(84), SITE(150845), t240087, uint32_t(1)); }); }); }); }))) {
{
Value q3_101722 = get(i_101655, NM(806), SITE(150846)); Value p2_101723 = ({ const Value t240090 = self; ({ const Value t240091[] = {get(i_101655, NM(477), SITE(150847)), out10_101656}; invoke(t240090, NM(178), SITE(150848), t240091, uint32_t(2)); }); }); Value edge7_101724 = (less(get(i_101655, NM(271), SITE(150851)), Value(0.0), 0) ? get(p2_101723, NM(1784), SITE(150849)) : get(p2_101723, NM(1785), SITE(150850))); Value z0_101725 = (less(get(i_101655, NM(271), SITE(150853)), Value(0.0), 0) ? add(Value(30.0), get(p2_101723, NM(1784), SITE(150852))) : Value(35.6)); double lat2_101726 = ({ Value t240095 = get(i_101655, NM(271), SITE(150854)); (num(t240095) * num(add(edge7_101724, (truthy(get(q3_101722, NM(1500), SITE(150861))) ? get(q3_101722, NM(442), SITE(150855)) : Value(({ double t240094 = (truthy(({ const Value t240092 = get(self, NM(271), SITE(150856)); ({ const Value t240093[] = {get(i_101655, NM(477), SITE(150857)), get(i_101655, NM(271), SITE(150858))}; invoke(t240092, NM(763), SITE(150859), t240093, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t240094, (num(get(q3_101722, NM(493), SITE(150860))) - num(z0_101725))); })))))); }); Value z_101727 = ({ const Value t240096 = self; ({ const Value t240097[] = {p2_101723, Value(lat2_101726)}; invoke(t240096, NM(1807), SITE(150862), t240097, uint32_t(2)); }); }); Value feet4_101728 = Value(array()); Value h4_101729 = ({ const Value t240098 = self; ({ const Value t240099[] = {p2_101723, get(i_101655, NM(271), SITE(150863)), Value(std::fabs(lat2_101726)), get(i_101655, NM(477), SITE(150864))}; invoke(t240098, NM(1264), SITE(150865), t240099, uint32_t(4)); }); });
if ((less(h4_101729, Value((num(get(p2_101723, NM(542), SITE(150866))) - 200.0)), 0) || (less(get(i_101655, NM(271), SITE(150867)), Value(0.0), 0) && !equal(({ const Value t240100 = self; ({ const Value t240101[] = {get(i_101655, NM(477), SITE(150868)), z_101727, h4_101729}; invoke(t240100, NM(1592), SITE(150869), t240101, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t240102 = true; set(i_101655, NM(1890), Value(t240102), SITE(150870)); t240102; });
return undefined;
}
}
{ double k_101730 = (-G.FEET_4415);
for (; ({ double t240104 = k_101730; (t240104 <= G.FEET_4415); }); (k_101730 = (k_101730 + 1.0))) {
{
Value X_101731 = ({ Value t240106 = get(i_101655, NM(477), SITE(150871)); add(t240106, Value(({ double t240105 = k_101730; (t240105 * G.STEP10_4416); }))); }); Value P15_101732 = ({ const Value t240107 = self; ({ const Value t240108[] = {X_101731, out10_101656}; invoke(t240107, NM(178), SITE(150872), t240108, uint32_t(2)); }); }); Value e_101733 = (less(get(i_101655, NM(271), SITE(150875)), Value(0.0), 0) ? get(P15_101732, NM(1784), SITE(150873)) : get(P15_101732, NM(1785), SITE(150874)));
{ double j_101734 = (-G.ROWS7_4417);
for (; ({ double t240110 = j_101734; (t240110 <= G.ROWS7_4417); }); (j_101734 = (j_101734 + 1.0))) {
{
double o_101735 = ({ Value t240112 = get(i_101655, NM(271), SITE(150876)); (num(t240112) * (lat2_101726 + ({ double t240111 = j_101734; (t240111 * G.APART4_4418); }))); });
(void)({ const Value t240113 = feet4_101728; ({ const Value t240114[] = {(less(Value(o_101735), add(e_101733, Value(0.3)), 0) ? get(P15_101732, NM(542), SITE(150877)) : ({ const Value t240115 = self; ({ const Value t240116[] = {P15_101732, get(i_101655, NM(271), SITE(150878)), Value(o_101735), X_101731}; invoke(t240115, NM(1264), SITE(150879), t240116, uint32_t(4)); }); }))}; invoke(t240113, NM(2), SITE(150880), t240114, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_101722, NM(1500), SITE(150881)))) {
{
double N8_101736 = ((2.0 * G.ROWS7_4417) + 1.0);
{ double k_101737 = (G.FEET_4415 - 7.0);
for (; ({ double t240118 = k_101737; (t240118 < (G.FEET_4415 + 7.0)); }); (k_101737 = (k_101737 + 1.0))) {
{ double j_101738 = 1.0;
for (; (j_101738 < (N8_101736 - 2.0)); (j_101738 = (j_101738 + 1.0))) {
{
double a2_101739 = ({ double t240120 = (k_101737 * N8_101736); (t240120 + j_101738); }); Value l_101740 = listed({Value(a2_101739), Value((a2_101739 + 1.0)), Value((a2_101739 + N8_101736)), Value(((a2_101739 + N8_101736) + 1.0))}); Value hs_101741 = ({ const Value t240121 = l_101740; ({ const Value t240122[] = {Value(function(w17189, "", 1, {feet4_101728}, 2))}; invoke(t240121, NM(16), SITE(150882), t240122, uint32_t(1)); }); });
if ((({ Value t240127 = ({ const Value t240123 = global(NM(14), SITE(150883)); ({ Arr* t240124 = array(1); spread(t240124, hs_101741); const Value t240124r = invoke(t240123, NM(130), SITE(150884), t240124->a, uint32_t(t240124->n)); keep(t240124); t240124r; }); }); (num(t240127) - num(({ const Value t240125 = global(NM(14), SITE(150885)); ({ Arr* t240126 = array(1); spread(t240126, hs_101741); const Value t240126r = invoke(t240125, NM(134), SITE(150886), t240126->a, uint32_t(t240126->n)); keep(t240126); t240126r; }); }))); }) > 4.0)) {
{
(void)({ const bool t240128 = true; set(i_101655, NM(1890), Value(t240128), SITE(150887)); t240128; });
return undefined;
}
}
Value X_101742 = ({ Value t240131 = get(i_101655, NM(477), SITE(150888)); add(t240131, Value(({ double t240130 = (({ double t240129 = k_101737; (t240129 - G.FEET_4415); }) + 0.5); (t240130 * G.STEP10_4416); }))); }); Value P15_101743 = ({ const Value t240132 = self; ({ const Value t240133[] = {X_101742, out10_101656}; invoke(t240132, NM(178), SITE(150889), t240133, uint32_t(2)); }); }); double o_101744 = ({ Value t240136 = get(i_101655, NM(271), SITE(150890)); (num(t240136) * (lat2_101726 + ({ double t240135 = (({ double t240134 = j_101738; (t240134 - G.ROWS7_4417); }) + 0.5); (t240135 * G.APART4_4418); }))); });
if (less(Value(o_101744), add((less(get(i_101655, NM(271), SITE(150893)), Value(0.0), 0) ? get(P15_101743, NM(1784), SITE(150891)) : get(P15_101743, NM(1785), SITE(150892))), Value(0.4)), 0)) {
continue;
}
double d_101745 = ({ double t240142 = (num(({ Value t240139 = ({ Value t240138 = ({ Value t240137 = element(hs_101741, 0.0); add(t240137, element(hs_101741, 1.0)); }); add(t240138, element(hs_101741, 2.0)); }); add(t240139, element(hs_101741, 3.0)); })) / 4.0); (t240142 - num(({ const Value t240140 = self; ({ const Value t240141[] = {P15_101743, get(i_101655, NM(271), SITE(150894)), Value(o_101744), X_101742}; invoke(t240140, NM(1264), SITE(150895), t240141, uint32_t(4)); }); }))); });
if ((d_101745 > 0.0)) {
for (Walk t240143(l_101740); t240143.next();) { Value m4_101747 = t240143.now();
(void)({ const Value t240144 = feet4_101728; const Value t240145 = m4_101747; const Value t240146 = element(t240144, t240145); const double t240147 = (num(t240146) - (d_101745 + 0.04)); put(t240144, t240145, Value(t240147)); t240147; });
}
}
}
} }
} }
}
}
(void)({ const Value t240148 = made(SHAPE(2346), {get(q3_101722, NM(103), SITE(150896)), get(q3_101722, NM(493), SITE(150897)), get(q3_101722, NM(495), SITE(150898)), get(q3_101722, NM(91), SITE(150899)), get(i_101655, NM(271), SITE(150900)), Value(lat2_101726), feet4_101728, get(q3_101722, NM(1500), SITE(150901))}); set(i_101655, NM(1015), t240148, SITE(150902)); t240148; });
return undefined;
}
}
Value P05_101677 = ({ Value t240150; t240150 = ({ const Value t240151 = get(get(w_101663, NM(104), SITE(150903)), NM(3408), SITE(150904)); if (t240151.none()) goto L240149; element(t240151, get(get(i_101655, NM(806), SITE(150905)), NM(91), SITE(150906))); }); L240149: t240150; });
if (truthy(({ const Value t240153 = P05_101677; !truthy(t240153) ? t240153 : Value(({ Value t240152 = get(i_101655, NM(677), SITE(150907)); equal(t240152, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t240156 = ({ Obj* t240154 = object(2); copyInto(t240154, get(i_101655, NM(806), SITE(150908))); t240154->put(NM(493), ({ const Value t240155[] = {get(i_101655, NM(806), SITE(150909)), get(self, NM(3388), SITE(150910))}; call(P05_101677, undefined, t240155, uint32_t(2)); })); Value{t240154}; }); set(i_101655, NM(806), t240156, SITE(150911)); t240156; });
}
Value q2_101678 = get(i_101655, NM(806), SITE(150912)); Value hut8_101679 = ({ const Value t240163 = ({ const bool t240159 = (equal(get(i_101655, NM(83), SITE(150913)), TX(13917)) && !truthy(get(i_101655, NM(3504), SITE(150914)))); !t240159 ? Value(t240159) : ({ const Value t240157 = G.HUTS_4299; ({ const Value t240158[] = {get(q2_101678, NM(91), SITE(150915))}; invoke(t240157, NM(84), SITE(150916), t240158, uint32_t(1)); }); }); }); !truthy(t240163) ? t240163 : Value(!truthy(({ const bool t240162 = less(get(q2_101678, NM(493), SITE(150917)), Value(60.0), 0); !t240162 ? Value(t240162) : ({ const Value t240160 = get(out10_101656, NM(100), SITE(150918)); ({ const Value t240161[] = {Value(function(w17190, "", 1, {i_101655}, 2))}; invoke(t240160, NM(73), SITE(150919), t240161, uint32_t(1)); }); }); }))); }); Value H7_101680 = ({ const Value t240164 = get(self, NM(3388), SITE(150920)); ({ const Value t240165[] = {get(q2_101678, NM(103), SITE(150921)), get(q2_101678, NM(493), SITE(150922))}; invoke(t240164, NM(81), SITE(150923), t240165, uint32_t(2)); }); }); Value ground8_101681 = (less(get(q2_101678, NM(493), SITE(150926)), Value(53.0), 0) ? ({ const Value t240166 = w_101663; ({ const Value t240167[] = {get(q2_101678, NM(103), SITE(150924))}; invoke(t240166, NM(42), SITE(150925), t240167, uint32_t(1)); }); }) : H7_101680);
(void)({ const Value t240171 = ({ const bool t240170 = equal(get(i_101655, NM(83), SITE(150927)), TX(13917)); t240170 ? Value(t240170) : ({ const Value t240168 = G.LEVEL6_4713; ({ const Value t240169[] = {get(q2_101678, NM(478), SITE(150928))}; invoke(t240168, NM(84), SITE(150929), t240169, uint32_t(1)); }); }); }); set(i_101655, NM(212), t240171, SITE(150930)); t240171; });
Value Q6_101682 = (truthy(({ const Value t240173 = get(i_101655, NM(212), SITE(150931)); !truthy(t240173) ? t240173 : Value(less(get(q2_101678, NM(493), SITE(150932)), Value(53.0), 0)); })) ? ({ Obj* t240172 = object(2); copyInto(t240172, q2_101678); t240172->put(NM(493), Value(53.0)); Value{t240172}; }) : q2_101678); bool sight_101683 = equal(get(i_101655, NM(83), SITE(150933)), TX(4496)); double m3_101684 = Jmax((sight_101683 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_101678, NM(493), SITE(150934)))) * 1.25));
(void)({ const Value t240190 = ({ Value t240189 = made(SHAPE(2347), {get(q2_101678, NM(103), SITE(150935)), get(Q6_101682, NM(493), SITE(150936)), (truthy(({ Value t240177; t240177 = ({ const Value t240178 = get(get(get(get(self, NM(268), SITE(150939)), NM(4), SITE(150940)), NM(104), SITE(150941)), NM(1548), SITE(150942)); if (t240178.none()) goto L240176; ({ const Value t240179[] = {get(q2_101678, NM(478), SITE(150943))}; invoke(t240178, NM(84), SITE(150944), t240179, uint32_t(1)); }); }); L240176: t240177; })) ? ({ const Value t240174 = w_101663; ({ const Value t240175[] = {get(q2_101678, NM(103), SITE(150937))}; invoke(t240174, NM(42), SITE(150938), t240175, uint32_t(1)); }); }) : ground8_101681), Value(m3_101684), Value((sight_101683 ? ({ double t240180 = G.SHARP4_4685; (t240180 / Jmax(200.0, num(get(q2_101678, NM(493), SITE(150945))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t240181 = G.ALONG_4709; ({ const Value t240182[] = {get(q2_101678, NM(478), SITE(150946))}; invoke(t240181, NM(84), SITE(150947), t240182, uint32_t(1)); }); }))), Value((truthy(({ const Value t240183 = G.ALONG_4709; ({ const Value t240184[] = {get(q2_101678, NM(478), SITE(150948))}; invoke(t240183, NM(84), SITE(150949), t240184, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t240188 = hut8_101679; truthy(t240188) ? t240188 : Value(((sight_101683 && !truthy(({ const Value t240185 = G.ALONG_4709; ({ const Value t240186[] = {get(q2_101678, NM(478), SITE(150950))}; invoke(t240185, NM(84), SITE(150951), t240186, uint32_t(1)); }); }))) && !truthy(get(({ const Value t240187[] = {get(q2_101678, NM(478), SITE(150952))}; call(G.hintOf_4538, undefined, t240187, uint32_t(1)); }), NM(212), SITE(150953))))); })}); f17173(t240189, Value(function(w17191, "", 1, {i_101655, Value(sight_101683), q2_101678, ground8_101681, Q6_101682}, 2)), st6_101664, i_101655, opt_101662, f3_101659, old3_101661); }); set(i_101655, NM(1820), t240190, SITE(150954)); t240190; });
if (!truthy(get(i_101655, NM(1820), SITE(150955)))) {
return undefined;
}
if (truthy(({ const Value t240194 = ({ const Value t240193 = ({ const bool t240191 = sight_101683; t240191 ? Value(t240191) : hut8_101679; }); !truthy(t240193) ? t240193 : ({ const Value t240192 = get(get(i_101655, NM(1820), SITE(150956)), NM(1883), SITE(150957)); truthy(t240192) ? t240192 : get(i_101655, NM(655), SITE(150958)); }); }); !truthy(t240194) ? t240194 : f4720(i_101655, (truthy(hut8_101679) ? get(q2_101678, NM(91), SITE(150959)) : get(q2_101678, NM(478), SITE(150960))), undefined); }))) {
{
Value lake4_101750 = (less(get(q2_101678, NM(493), SITE(150964)), Value(53.0), 3) ? ({ const Value t240195 = self; ({ const Value t240196[] = {get(q2_101678, NM(103), SITE(150961)), get(q2_101678, NM(493), SITE(150962)), H7_101680}; invoke(t240195, NM(1592), SITE(150963), t240196, uint32_t(3)); }); }) : null); bool wet7_101751 = !equal(lake4_101750, null); Value isle_101752 = ({ const bool t240198 = (wet7_101751 && sight_101683); !t240198 ? Value(t240198) : get(({ const Value t240197[] = {get(q2_101678, NM(478), SITE(150965))}; call(G.hintOf_4538, undefined, t240197, uint32_t(1)); }), NM(1888), SITE(150966)); });
if ((wet7_101751 && less(get(i_101655, NM(271), SITE(150967)), Value(0.0), 1))) {
{
(void)({ const Value t240199 = get(i_101655, NM(1820), SITE(150968)); invoke(t240199, NM(735), SITE(150969), nullptr, uint32_t(0)); });
(void)({ const Value t240200 = null; set(i_101655, NM(1820), t240200, SITE(150970)); t240200; });
(void)({ const bool t240201 = true; set(i_101655, NM(1890), Value(t240201), SITE(150971)); t240201; });
return undefined;
}
}
(void)({ const Value t240203 = i_101655; Value t240202 = get(t240203, NM(1136), SITE(150972)); if (!truthy(t240202)) { t240202 = ({ Value t240206 = ({ const Value t240204 = self; ({ const Value t240205[] = {get(i_101655, NM(477), SITE(150974)), out10_101656}; invoke(t240204, NM(178), SITE(150975), t240205, uint32_t(2)); }); }); Value t240207 = (truthy(hut8_101679) ? get(q2_101678, NM(91), SITE(150976)) : get(q2_101678, NM(478), SITE(150977))); f4725(self, i_101655, out10_101656, t240206, t240207, (truthy(isle_101752) ? add(lake4_101750, Value(0.7)) : (wet7_101751 ? H7_101680 : ({ 0.0; undefined; })))); }); set(t240203, NM(1136), t240202, SITE(150973)); } t240202; });
(void)({ const Value t240208 = isle_101752; set(get(i_101655, NM(1136), SITE(150978)), NM(1888), t240208, SITE(150979)); t240208; });
(void)f4765(self, i_101655, out10_101656, get(i_101655, NM(1136), SITE(150980)));
return undefined;
}
}
Value c2_101685 = get(i_101655, NM(1820), SITE(150981)); Value p_101686 = ({ const Value t240209 = self; ({ const Value t240210[] = {get(i_101655, NM(477), SITE(150982)), out10_101656}; invoke(t240209, NM(178), SITE(150983), t240210, uint32_t(2)); }); }); double half6_101687 = ({ double t240211 = (-num(get(c2_101685, NM(321), SITE(150984)))); Jmax(t240211, num(get(c2_101685, NM(322), SITE(150985)))); });
if (truthy(({ const Value t240217 = ({ const bool t240215 = ({ Value t240212 = get(i_101655, NM(677), SITE(150986)); equal(t240212, ({ 0.0; undefined; })); }); !t240215 ? Value(t240215) : ({ const Value t240213 = G.ONWALL_4712; ({ const Value t240214[] = {get(q2_101678, NM(91), SITE(150987))}; invoke(t240213, NM(84), SITE(150988), t240214, uint32_t(1)); }); }); }); !truthy(t240217) ? t240217 : ({ const Value t240216[] = {w_101663, get(i_101655, NM(477), SITE(150989)), get(out10_101656, NM(100), SITE(150990)), get(i_101655, NM(271), SITE(150991))}; call(G.deckOn_1809, undefined, t240216, uint32_t(4)); }); }))) {
{
(void)({ const double t240220 = ({ Value t240219 = get(i_101655, NM(271), SITE(150992)); (num(t240219) * num(add(add(({ Value t240218 = (less(get(i_101655, NM(271), SITE(150995)), Value(0.0), 0) ? get(p_101686, NM(1784), SITE(150993)) : get(p_101686, NM(1788), SITE(150994))); add(t240218, get(G.WALL_1802, NM(442), SITE(150996))); }), Value(0.35)), Value(half6_101687)))); }); set(i_101655, NM(677), Value(t240220), SITE(150997)); t240220; });
(void)({ const Value t240221 = get(p_101686, NM(542), SITE(150998)); set(i_101655, NM(191), t240221, SITE(150999)); t240221; });
}
}
if (({ Value t240222 = get(i_101655, NM(677), SITE(151000)); equal(t240222, ({ 0.0; undefined; })); })) {
{
Value street9_101753 = ({ const bool t240225 = less(get(q2_101678, NM(493), SITE(151001)), Value(60.0), 0); !t240225 ? Value(t240225) : ({ const Value t240223 = get(out10_101656, NM(100), SITE(151002)); ({ const Value t240224[] = {Value(function(w17192, "", 1, {i_101655}, 2))}; invoke(t240223, NM(73), SITE(151003), t240224, uint32_t(1)); }); }); }); Value z0_101754 = (less(get(i_101655, NM(271), SITE(151005)), Value(0.0), 0) ? add(Value(30.0), get(p_101686, NM(1784), SITE(151004))) : Value(35.6)); double off3_101755 = ({ double t240226 = Jmax(2.0, (num(get(q2_101678, NM(493), SITE(151006))) - num(z0_101754))); (t240226 * (truthy(street9_101753) ? 0.42 : 1.0)); });
Value lat2_101756 = (less(get(i_101655, NM(271), SITE(151009)), Value(0.0), 0) ? Value(((-num(get(p_101686, NM(1784), SITE(151007)))) - off3_101755)) : add(get(p_101686, NM(1785), SITE(151008)), Value(off3_101755)));
Value edge7_101757 = (less(get(i_101655, NM(271), SITE(151012)), Value(0.0), 0) ? get(p_101686, NM(1784), SITE(151010)) : get(p_101686, NM(1785), SITE(151011))); bool wet7_101758 = (!equal(({ const Value t240227 = self; ({ const Value t240228[] = {get(q2_101678, NM(103), SITE(151013)), get(q2_101678, NM(493), SITE(151014)), H7_101680}; invoke(t240227, NM(1592), SITE(151015), t240228, uint32_t(3)); }); }), null) && less(get(q2_101678, NM(493), SITE(151016)), Value(53.0), 3)); Value need3_101759 = ({ Value t240232 = add(edge7_101757, (truthy(get(i_101655, NM(3504), SITE(151022))) ? add(get(G.BAY_1969, NM(62), SITE(151017)), Value(0.7)) : Value((truthy(({ const bool t240231 = !sight_101683; !t240231 ? Value(t240231) : ({ const Value t240229 = get(self, NM(271), SITE(151018)); ({ const Value t240230[] = {get(i_101655, NM(477), SITE(151019)), get(i_101655, NM(271), SITE(151020))}; invoke(t240229, NM(763), SITE(151021), t240230, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t240232, Value(Jmin(Jmax(num((less(get(i_101655, NM(271), SITE(151025)), Value(0.0), 0) ? get(c2_101685, NM(322), SITE(151023)) : Value((-num(get(c2_101685, NM(321), SITE(151024))))))), Jmin(half6_101687, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_101756))), need3_101759, 0)) {
(void)(lat2_101756 = Value((num(get(i_101655, NM(271), SITE(151026))) * num(need3_101759))));
}
if ((wet7_101758 && less(get(i_101655, NM(271), SITE(151027)), Value(0.0), 1))) {
{
(void)({ const Value t240233 = get(i_101655, NM(1820), SITE(151028)); invoke(t240233, NM(735), SITE(151029), nullptr, uint32_t(0)); });
(void)({ const Value t240234 = null; set(i_101655, NM(1820), t240234, SITE(151030)); t240234; });
(void)({ const bool t240235 = true; set(i_101655, NM(1890), Value(t240235), SITE(151031)); t240235; });
return undefined;
}
}
Value z_101760 = ({ const Value t240236 = self; ({ const Value t240237[] = {p_101686, lat2_101756}; invoke(t240236, NM(1807), SITE(151032), t240237, uint32_t(2)); }); }); Value h4_101761 = ({ const Value t240238 = self; ({ const Value t240239[] = {p_101686, get(i_101655, NM(271), SITE(151033)), Value(std::fabs(num(lat2_101756))), get(i_101655, NM(477), SITE(151034))}; invoke(t240238, NM(1264), SITE(151035), t240239, uint32_t(4)); }); });
if ((less(get(i_101655, NM(271), SITE(151036)), Value(0.0), 0) && less(h4_101761, Value((num(get(p_101686, NM(542), SITE(151037))) - 200.0)), 0))) {
{
(void)({ const Value t240240 = get(i_101655, NM(1820), SITE(151038)); invoke(t240240, NM(735), SITE(151039), nullptr, uint32_t(0)); });
(void)({ const Value t240241 = null; set(i_101655, NM(1820), t240241, SITE(151040)); t240241; });
(void)({ const bool t240242 = true; set(i_101655, NM(1890), Value(t240242), SITE(151041)); t240242; });
return undefined;
}
}
(void)({ const Value t240243 = lat2_101756; set(i_101655, NM(677), t240243, SITE(151042)); t240243; });
Value W9_101762 = (less(get(i_101655, NM(271), SITE(151045)), Value(0.0), 0) ? ({ const Value t240244 = self; ({ const Value t240245[] = {get(i_101655, NM(477), SITE(151043)), z_101760, h4_101761}; invoke(t240244, NM(1592), SITE(151044), t240245, uint32_t(3)); }); }) : null);
(void)({ const Value t240247 = (wet7_101758 ? H7_101680 : Value(Jmax(num(h4_101761), num(({ const Value t240246 = W9_101762; !t240246.none() ? t240246 : Value((-1000000000.0)); }))))); set(i_101655, NM(191), t240247, SITE(151046)); t240247; });
(void)({ const bool t240248 = (wet7_101758 || !equal(W9_101762, null)); set(i_101655, NM(1552), Value(t240248), SITE(151047)); t240248; });
if (equal(get(q2_101678, NM(91), SITE(151048)), TX(2011))) {
{
(void)({ const double t240249 = 0.0; set(i_101655, NM(258), Value(t240249), SITE(151049)); t240249; });
for (Walk t240250(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t240250.next();) { Value u_101764 = t240250.now();
(void)({ const double t240256 = ({ Value t240255 = get(i_101655, NM(258), SITE(151050)); Jmin(num(t240255), (({ Value t240254 = ({ const Value t240251 = self; ({ const Value t240252[] = {p_101686, get(i_101655, NM(271), SITE(151051)), Value(({ Value t240253 = add(edge7_101757, Value(0.1)); Jmax(num(t240253), std::fabs(num(add(lat2_101756, u_101764)))); })), get(i_101655, NM(477), SITE(151052))}; invoke(t240251, NM(1264), SITE(151053), t240252, uint32_t(4)); }); }); (num(t240254) - num(get(i_101655, NM(191), SITE(151054)))); }) - 0.2)); }); set(i_101655, NM(258), Value(t240256), SITE(151055)); t240256; });
}
}
} else {
if (((!wet7_101758 && equal(W9_101762, null)) && (({ Value t240257 = get(c2_101685, NM(322), SITE(151056)); (num(t240257) - num(get(c2_101685, NM(321), SITE(151057)))); }) > 6.0))) {
{
Value low9_101765 = get(i_101655, NM(191), SITE(151058)); Value high4_101766 = get(i_101655, NM(191), SITE(151059));
for (Walk t240258(listed({Value((num(get(c2_101685, NM(321), SITE(151060))) * 0.9)), Value((num(get(c2_101685, NM(321), SITE(151061))) * 0.5)), Value((num(get(c2_101685, NM(322), SITE(151062))) * 0.5)), Value((num(get(c2_101685, NM(322), SITE(151063))) * 0.9))})); t240258.next();) { Value u_101767 = t240258.now();
{
Value o_101768 = add(lat2_101756, u_101767);
if (({ double t240259 = (num(o_101768) * num(get(i_101655, NM(271), SITE(151064)))); less(Value(t240259), add(edge7_101757, Value(1.0)), 0); })) {
continue;
}
Value h5_101769 = ({ const Value t240260 = self; ({ const Value t240261[] = {p_101686, get(i_101655, NM(271), SITE(151065)), Value(std::fabs(num(o_101768))), get(i_101655, NM(477), SITE(151066))}; invoke(t240260, NM(1264), SITE(151067), t240261, uint32_t(4)); }); });
(void)(low9_101765 = Value(Jmin(num(low9_101765), num(h5_101769))));
(void)(high4_101766 = Value(Jmax(num(high4_101766), num(h5_101769))));
}
}
if (((((sight_101683 && !equal(get(q2_101678, NM(478), SITE(151068)), TX(13919))) && (half6_101687 < 45.0)) && (({ Value t240262 = high4_101766; (num(t240262) - num(low9_101765)); }) > 0.7)) && (({ Value t240263 = high4_101766; (num(t240263) - num(low9_101765)); }) < 7.0))) {
{
(void)({ const double t240264 = (num(high4_101766) - 0.3); set(i_101655, NM(191), Value(t240264), SITE(151069)); t240264; });
(void)({ const Value t240265 = low9_101765; set(i_101655, NM(969), t240265, SITE(151070)); t240265; });
}
} else {
(void)({ const double t240266 = 1.0; set(i_101655, NM(3508), Value(t240266), SITE(151071)); t240266; });
}
}
} else {
if (((!wet7_101758 && equal(W9_101762, null)) && (({ Value t240267 = get(c2_101685, NM(322), SITE(151072)); (num(t240267) - num(get(c2_101685, NM(321), SITE(151073)))); }) > 1.6))) {
(void)({ const double t240268 = 1.0; set(i_101655, NM(3508), Value(t240268), SITE(151074)); t240268; });
}
}
}
if (truthy(({ const Value t240270 = ({ const Value t240269 = get(i_101655, NM(3508), SITE(151075)); !truthy(t240269) ? t240269 : Value(!sight_101683); }); !truthy(t240270) ? t240270 : Value(!equal(get(q2_101678, NM(91), SITE(151076)), TX(2011))); }))) {
{ Value u_101770 = get(c2_101685, NM(321), SITE(151077)); Value was_101771 = null;
for (; ({ Value t240272 = u_101770; less(t240272, get(c2_101685, NM(322), SITE(151078)), 2); }); (void)(u_101770 = add(u_101770, Value(2.0)))) {
{
Value o_101772 = ({ Value t240273 = lat2_101756; add(t240273, u_101770); });
if (({ double t240274 = (num(o_101772) * num(get(i_101655, NM(271), SITE(151079)))); less(Value(t240274), add(edge7_101757, Value(1.0)), 0); })) {
continue;
}
Value h5_101773 = ({ const Value t240275 = self; ({ const Value t240276[] = {p_101686, get(i_101655, NM(271), SITE(151080)), Value(std::fabs(num(o_101772))), get(i_101655, NM(477), SITE(151081))}; invoke(t240275, NM(1264), SITE(151082), t240276, uint32_t(4)); }); });
if ((!equal(was_101771, null) && (std::fabs((num(h5_101773) - num(was_101771))) > 2.0))) {
{
(void)({ const Value t240277 = get(i_101655, NM(1820), SITE(151083)); invoke(t240277, NM(735), SITE(151084), nullptr, uint32_t(0)); });
(void)({ const Value t240278 = null; set(i_101655, NM(1820), t240278, SITE(151085)); t240278; });
(void)({ const bool t240279 = true; set(i_101655, NM(1890), Value(t240279), SITE(151086)); t240279; });
return undefined;
}
}
(void)(was_101771 = h5_101773);
}
} }
}
}
}
if (truthy(({ const Value t240285 = ({ const Value t240280 = G.ALONG_4709; ({ const Value t240281[] = {get(q2_101678, NM(478), SITE(151087))}; invoke(t240280, NM(84), SITE(151088), t240281, uint32_t(1)); }); }); truthy(t240285) ? t240285 : Value((sight_101683 && ({ Value t240284 = (less(get(i_101655, NM(271), SITE(151092)), Value(0.0), 0) ? get(c2_101685, NM(322), SITE(151089)) : Value(({ double t240282 = (-num(get(c2_101685, NM(321), SITE(151090)))); Jmax(t240282, num(get(c2_101685, NM(322), SITE(151091)))); }))); less(t240284, Value((({ double t240283 = std::fabs(num(get(i_101655, NM(677), SITE(151093)))); (t240283 - num((less(get(i_101655, NM(271), SITE(151096)), Value(0.0), 0) ? get(p_101686, NM(1784), SITE(151094)) : get(p_101686, NM(1785), SITE(151095))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t240288 = ({ const Value t240286 = G.ALONG_4709; ({ const Value t240287[] = {get(q2_101678, NM(478), SITE(151097))}; invoke(t240286, NM(84), SITE(151098), t240287, uint32_t(1)); }); }); truthy(t240288) ? t240288 : get(i_101655, NM(1552), SITE(151099)); }))) {
(void)({ const Value t240289 = self; ({ const Value t240290[] = {i_101655, out10_101656}; invoke(t240289, NM(642), SITE(151100), t240290, uint32_t(2)); }); });
} else {
(void)({ const Value t240291 = self; ({ const Value t240292[] = {i_101655, out10_101656, ground8_101681}; invoke(t240291, NM(432), SITE(151101), t240292, uint32_t(3)); }); });
}
(void)({ const bool t240293 = true; set(i_101655, NM(282), Value(t240293), SITE(151102)); t240293; });
(void)({ const Value t240294 = ({ 0.0; undefined; }); set(i_101655, NM(969), t240294, SITE(151103)); t240294; });
}
} else {
if (truthy(get(i_101655, NM(3508), SITE(151104)))) {
(void)({ const Value t240295 = self; ({ const Value t240296[] = {i_101655, out10_101656, p_101686, ground8_101681, Value((less(get(i_101655, NM(271), SITE(151105)), Value(0.0), 1) && !truthy(get(get(i_101655, NM(1820), SITE(151106)), NM(39), SITE(151107)))))}; invoke(t240295, NM(3508), SITE(151108), t240296, uint32_t(5)); }); });
} else {
(void)({ const Value t240297 = self; ({ const Value t240298[] = {i_101655, out10_101656, p_101686, get(i_101655, NM(677), SITE(151109)), Value(({ Value t240300 = get(i_101655, NM(191), SITE(151110)); (num(t240300) - (truthy(({ const bool t240299 = sight_101683; !t240299 ? Value(t240299) : get(i_101655, NM(212), SITE(151111)); })) ? 0.25 : 0.0)); })), Value((less(get(i_101655, NM(271), SITE(151112)), Value(0.0), 1) && !truthy(get(get(i_101655, NM(1820), SITE(151113)), NM(39), SITE(151114))))), get(i_101655, NM(258), SITE(151115))}; invoke(t240297, NM(875), SITE(151116), t240298, uint32_t(7)); }); });
}
}
if (({ Value t240301 = get(i_101655, NM(969), SITE(151117)); !equal(t240301, ({ 0.0; undefined; })); })) {
(void)({ const Value t240302 = self; ({ const Value t240303[] = {i_101655, out10_101656}; invoke(t240302, NM(3509), SITE(151118), t240303, uint32_t(2)); }); });
}
if (truthy(({ Value t240305; t240305 = ({ const Value t240307 = ({ const Value t240306 = get(i_101655, NM(1820), SITE(151119)); if (t240306.none()) goto L240304; get(t240306, NM(1821), SITE(151120)); }); if (t240307.none()) goto L240304; lengthOf(t240307, SITE(151121)); }); L240304: t240305; }))) {
{
Value c3_101774 = get(i_101655, NM(1820), SITE(151122)); bool flip4_101775 = (less(get(i_101655, NM(271), SITE(151123)), Value(0.0), 1) && !truthy(get(c3_101774, NM(39), SITE(151124)))); Value r0_101776 = ({ const Value t240308[] = {p_101686, get(i_101655, NM(677), SITE(151125))}; call(G.square_4149, undefined, t240308, uint32_t(2)); }); Value l0_101777 = ({ const Value t240309[] = {p_101686, get(i_101655, NM(677), SITE(151126))}; call(G.bow2_4151, undefined, t240309, uint32_t(2)); });
(void)({ const Value t240311 = ({ const Value t240310[] = {get(c3_101774, NM(1821), SITE(151127)), Value(function(w17193, "", 2, {i_101655, out10_101656, Value(flip4_101775), c3_101774, r0_101776, l0_101777, self}, 2))}; call(G.vents2_4304, undefined, t240310, uint32_t(2)); }); set(i_101655, NM(1821), t240311, SITE(151128)); t240311; });
}
}
if (!sight_101683) {
(void)({ const bool t240312 = true; set(i_101655, NM(2333), Value(t240312), SITE(151129)); t240312; });
}
}
 catch (Thrown& t239956) { (void)t239956; Value e_101782 = t239956.v;
(void)({ const bool t240313 = !truthy(get(i_101655, NM(302), SITE(151130))); set(i_101655, NM(1890), Value(t240313), SITE(151131)); t240313; });
if (!truthy(get(self, NM(2235), SITE(151132)))) {
(void)({ const Value t240314 = construct(global(NM(306), SITE(151133)), nullptr, uint32_t(0)); set(self, NM(2235), t240314, SITE(151134)); t240314; });
}
Value n3_101783 = ({ const Value t240322 = ({ const Value t240321 = ({ Value t240316; t240316 = ({ const Value t240317 = get(i_101655, NM(806), SITE(151135)); if (t240317.none()) goto L240315; get(t240317, NM(478), SITE(151136)); }); L240315: t240316; }); truthy(t240321) ? t240321 : ({ Value t240319; t240319 = ({ const Value t240320 = get(i_101655, NM(806), SITE(151137)); if (t240320.none()) goto L240318; get(t240320, NM(91), SITE(151138)); }); L240318: t240319; }); }); truthy(t240322) ? t240322 : get(i_101655, NM(83), SITE(151139)); });
if (!truthy(({ const Value t240323 = get(self, NM(2235), SITE(151140)); ({ const Value t240324[] = {n3_101783}; invoke(t240323, NM(84), SITE(151141), t240324, uint32_t(1)); }); }))) {
{
(void)({ const Value t240325 = get(self, NM(2235), SITE(151142)); ({ const Value t240326[] = {n3_101783}; invoke(t240325, NM(307), SITE(151143), t240326, uint32_t(1)); }); });
(void)({ const Value t240327 = global(NM(2497), SITE(151144)); ({ const Value t240328[] = {TX(13920), n3_101783, get(e_101782, NM(2816), SITE(151145))}; invoke(t240327, NM(32), SITE(151146), t240328, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 142617
Value w17189(const Call& c) { (void)c;   const Value feet4_101728 = c.fn->held_()[0];  Value m4_101746 = c[0]; 
return element(feet4_101728, m4_101746);
}
// sunned 142824
Value w17203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101884 = c[0]; Value out10_101885 = c[1]; Value p_101886 = c[2]; Value o_101887 = c[3]; Value H7_101888 = c[4]; Value a2_101889 = c[5]; Value b_101890 = c[6]; Value y02_101891 = c[7]; Value u0_101892 = c[8]; Value u1_101893 = c[9]; 
Value c2_101894 = get(i_101884, NM(1820), SITE(151473));
if (truthy(({ const Value t240572 = ({ const Value t240571 = ({ const Value t240569 = ({ const Value t240568 = get(self, NM(606), SITE(151474)); truthy(t240568) ? t240568 : Value(less(get(c2_101894, NM(369), SITE(151475)), Value(1.0), 0)); }); truthy(t240569) ? t240569 : Value(less(get(c2_101894, NM(369), SITE(151476)), Value(90.0), 1)); }); truthy(t240571) ? t240571 : Value((({ Value t240570 = get(c2_101894, NM(322), SITE(151477)); (num(t240570) - num(get(c2_101894, NM(321), SITE(151478)))); }) > 60.0)); }); truthy(t240572) ? t240572 : Value(equal(get(i_101884, NM(83), SITE(151479)), TX(1108))); }))) {
return undefined;
}
Value w_101895 = get(self, NM(4), SITE(151480)); Value X_101896 = get(i_101884, NM(477), SITE(151481)); double sg_101897 = (less(o_101887, Value(0.0), 0) ? (-1.0) : 1.0); double q2_101898 = std::fabs(num(o_101887)); Value e_101899 = ((sg_101897 < 0.0) ? get(p_101886, NM(1784), SITE(151482)) : get(p_101886, NM(1785), SITE(151483))); double g1_101900 = (truthy(({ const bool t240579 = less(Value(q2_101898), add(e_101899, Value(4.0)), 0); t240579 ? Value(t240579) : get(w_101895, NM(482), SITE(151486)); })) ? 0.0 : (num(({ const Value t240573[] = {Value((({ Value t240578 = ({ const Value t240574 = self; ({ const Value t240575[] = {p_101886, Value(sg_101897), Value((q2_101898 + 3.0)), X_101896}; invoke(t240574, NM(1264), SITE(151484), t240575, uint32_t(4)); }); }); (num(t240578) - num(({ const Value t240576 = self; ({ const Value t240577[] = {p_101886, Value(sg_101897), Value(Jmax((q2_101898 - 3.0), 0.1)), X_101896}; invoke(t240576, NM(1264), SITE(151485), t240577, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t240573, uint32_t(3)); })) * sg_101897)); Value g2_101901 = ({ const Value t240580[] = {Value((({ Value t240585 = ({ const Value t240581 = w_101895; ({ const Value t240582[] = {add(X_101896, Value(6.0))}; invoke(t240581, NM(42), SITE(151487), t240582, uint32_t(1)); }); }); (num(t240585) - num(({ const Value t240583 = w_101895; ({ const Value t240584[] = {Value((num(X_101896) - 6.0))}; invoke(t240583, NM(42), SITE(151488), t240584, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240580, uint32_t(3)); }); Value lean6_101902 = listed({Value(({ double t240586 = (num(get(p_101886, NM(186), SITE(151489))) * g1_101900); (t240586 + (num(get(p_101886, NM(126), SITE(151490))) * num(g2_101901))); })), Value(({ double t240587 = (num(get(p_101886, NM(126), SITE(151491))) * g1_101900); (t240587 - (num(get(p_101886, NM(186), SITE(151492))) * num(g2_101901))); }))}); bool slim4_101903 = (({ Value t240588 = get(c2_101894, NM(322), SITE(151493)); (num(t240588) - num(get(c2_101894, NM(321), SITE(151494)))); }) < 12.0); Value m__101904 = ({ const Value t240589[] = {p_101886, o_101887}; call(G.lay3_4147, undefined, t240589, uint32_t(2)); }); Value mid6_101905 = listed({({ Value t240590 = get(p_101886, NM(7), SITE(151495)); add(t240590, element(m__101904, 0.0)); }), ({ Value t240591 = get(p_101886, NM(493), SITE(151496)); add(t240591, element(m__101904, 1.0)); })}); double v0_101906 = (less(get(c2_101894, NM(368), SITE(151500)), Value(0.0), 0) ? ({ Value t240593 = get(c2_101894, NM(369), SITE(151497)); (num(t240593) / ({ Value t240592 = get(c2_101894, NM(369), SITE(151498)); (num(t240592) - num(get(c2_101894, NM(368), SITE(151499)))); })); }) : 1.0); double low9_101907 = Jmax(0.0, num(get(c2_101894, NM(368), SITE(151501)))); Value V5_101908 = Value(array());
(void)({ y02_101891; undefined; });
for (Walk t240594(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t240594.next();) { const Value t240595 = listOf(t240594.now()); Value u_101909 = element(t240595, 0.0); Value v_101910 = element(t240595, 1.0);
(void)({ const Value t240596 = V5_101908; ({ Arr* t240597 = array(6); spread(t240597, (slim4_101903 ? listed({element(mid6_101905, 0.0), Value((num(H7_101888) - num(get(out10_101885, NM(8), SITE(151502))))), element(mid6_101905, 1.0)}) : listed({element((truthy(u_101909) ? b_101890 : a2_101889), 0.0), Value((num(H7_101888) - num(get(out10_101885, NM(8), SITE(151503))))), element((truthy(u_101909) ? b_101890 : a2_101889), 1.0)}))); t240597->push((truthy(u_101909) ? u1_101893 : u0_101892)); t240597->push(Value((truthy(v_101910) ? v0_101906 : 0.0))); t240597->push((slim4_101903 ? (truthy(u_101909) ? get(c2_101894, NM(322), SITE(151504)) : get(c2_101894, NM(321), SITE(151505))) : Value(0.0))); t240597->push((truthy(v_101910) ? Value(low9_101907) : get(c2_101894, NM(369), SITE(151506)))); spread(t240597, lean6_101902); const Value t240597r = invoke(t240596, NM(2), SITE(151507), t240597->a, uint32_t(t240597->n)); keep(t240597); t240597r; }); });
}
(void)({ const Value t240601 = ({ const Value t240598 = get(self, NM(522), SITE(151508)); ({ const Value t240599[] = {TX(198), ({ const Value t240600[] = {V5_101908}; construct(global(NM(205), SITE(151509)), t240600, uint32_t(1)); })}; invoke(t240598, NM(1889), SITE(151510), t240599, uint32_t(2)); }); }); set(i_101884, NM(234), t240601, SITE(151511)); t240601; });
return undefined;
}
// lat2 142952
Value f17225(Value e_102105, Value i_102092, Value off3_102099) { 
return (less(get(i_102092, NM(271), SITE(151773)), Value(0.0), 0) ? Value(((-num(get(e_102105, NM(1784), SITE(151771)))) - num(off3_102099))) : add(get(e_102105, NM(1785), SITE(151772)), off3_102099));
}
// making 143162
static Sleeper g17251(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102232 = c[0]; 
Box* kind3_102243 = box();
Value c2_102233 = get(self, NM(186), SITE(152044)); const Value t241187 = q2_102232; needObject(t241187); Value a2_102234 = get(t241187, NM(60), SITE(152045)); Value W9_102235 = get(t241187, NM(997), SITE(152046)); Value H7_102236 = get(t241187, NM(542), SITE(152047)); Value F6_102237 = get(t241187, NM(586), SITE(152048)); Value B14_102238 = (truthy(({ const Value t241190 = get(self, NM(481), SITE(152054)); !truthy(t241190) ? t241190 : Value((std::fabs(({ Value t241189 = get(get(q2_102232, NM(268), SITE(152055)), NM(103), SITE(152056)); (num(t241189) - num(get(get(self, NM(481), SITE(152057)), NM(81), SITE(152058)))); })) < 6000.0)); })) ? get(self, NM(481), SITE(152049)) : ({ const Value t241188 = made(SHAPE(2353), {a2_102234, Value(0.0), get(get(q2_102232, NM(268), SITE(152050)), NM(103), SITE(152051)), construct(global(NM(679), SITE(152052)), nullptr, uint32_t(0))}); set(self, NM(481), t241188, SITE(152053)); t241188; }));
(void)({ const Value t241191 = B14_102238; const Value t241193 = get(t241191, NM(1289), SITE(152059)); const Value t241194 = add(t241193, ({ const Value t241195[] = {Value((num(a2_102234) - num(get(B14_102238, NM(60), SITE(152060)))))}; call(G.wrap_4723, undefined, t241195, uint32_t(1)); })); set(t241191, NM(1289), t241194, SITE(152061)); t241194; });
(void)({ const Value t241196 = a2_102234; set(B14_102238, NM(60), t241196, SITE(152062)); t241196; });
(void)({ const Value t241197 = get(get(q2_102232, NM(268), SITE(152063)), NM(103), SITE(152064)); set(B14_102238, NM(81), t241197, SITE(152065)); t241197; });
Value stay_102239 = made(SHAPE(2354), {get(B14_102238, NM(103), SITE(152066)), get(B14_102238, NM(1289), SITE(152067)), get(get(q2_102232, NM(268), SITE(152068)), NM(103), SITE(152069)), get(B14_102238, NM(855), SITE(152070)), ({ const Value t241198 = get(get(q2_102232, NM(268), SITE(152071)), NM(502), SITE(152072)); truthy(t241198) ? t241198 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102232, NM(1390), SITE(152073))))}); double low9_102240 = (({ double t241199 = (num(H7_102236) - (G.DOWN_4721 * num(F6_102237))); (t241199 + ((num(F6_102237) / 30.0) * 4.6)); }) / num(H7_102236));
if ((!equal(get(self, NM(997), SITE(152074)), W9_102235) || !equal(get(self, NM(542), SITE(152075)), H7_102236))) {
{
(void)({ const Value t241200 = W9_102235; set(self, NM(997), t241200, SITE(152076)); t241200; });
(void)({ const Value t241201 = H7_102236; set(self, NM(542), t241201, SITE(152077)); t241201; });
(void)({ const Value t241202 = W9_102235; set(get(c2_102233, NM(1618), SITE(152078)), NM(29), t241202, SITE(152079)); t241202; });
(void)({ const Value t241203 = H7_102236; set(get(c2_102233, NM(1618), SITE(152080)), NM(42), t241203, SITE(152081)); t241203; });
}
}
Box* r4_102241 = box(undefined);
Value one11_102242 = Value(function(w17252, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102243), 0), stay_102239, c2_102233, W9_102235, H7_102236, q2_102232, F6_102237, a2_102234, Value(low9_102240), Value(reinterpret_cast<uint64_t>(r4_102241), 0), self}, 2)); kind3_102243->v = get(({ const Value t241204[] = {get(self, NM(4), SITE(152082))}; call(G.heavenOf_2335, undefined, t241204, uint32_t(1)); }), NM(1251), SITE(152083));
Value d0_102244 = Value(0.0);
{ double i_102255 = 0.0;
for (; (i_102255 < 40.0); (i_102255 = (i_102255 + 1.0))) {
{
(void)({ const Value t241206[] = {Value(true)}; call(one11_102242, undefined, t241206, uint32_t(1)); });
if (((i_102255 > 1.0) && !truthy(get(({ const Value t241207[] = {get(self, NM(4), SITE(152084))}; call(G.heavenOf_2335, undefined, t241207, uint32_t(1)); }), NM(1132), SITE(152085))))) {
break;
}
(void)({ Value t241208 = d0_102244; if (!truthy(t241208)) { t241208 = ({ const Value t241210 = get(({ const Value t241209[] = {get(self, NM(4), SITE(152086))}; call(G.heavenOf_2335, undefined, t241209, uint32_t(1)); }), NM(3158), SITE(152087)); truthy(t241210) ? t241210 : Value(1.0); }); d0_102244 = t241208; } t241208; });
(void)(co_await Rest{Value(({ double t241214 = (0.05 + (0.15 * (1.0 - ({ Value t241212 = get(({ const Value t241211[] = {get(self, NM(4), SITE(152088))}; call(G.heavenOf_2335, undefined, t241211, uint32_t(1)); }), NM(3158), SITE(152089)); (num(t241212) / num(d0_102244)); })))); (t241214 + ({ double t241213 = (0.3 * i_102255); (t241213 / (i_102255 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152090)), NM(104), SITE(152091)), NM(1064), SITE(152092)))) {
{
(void)(co_await Each{({ const Value t241216 = ({ const Value t241215[] = {get(self, NM(4), SITE(152093))}; call(G.heavenOf_2335, undefined, t241215, uint32_t(1)); }); invoke(t241216, NM(3517), SITE(152094), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102242, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t241219 = ({ const bool t241217 = !truthy(get(self, NM(1461), SITE(152095))); t241217 ? Value(t241217) : get(q2_102232, NM(1390), SITE(152096)); }); truthy(t241219) ? t241219 : Value((std::fabs(({ Value t241218 = get(get(q2_102232, NM(268), SITE(152097)), NM(103), SITE(152098)); (num(t241218) - num(get(get(self, NM(1461), SITE(152099)), NM(103), SITE(152100)))); })) > 5200.0)); }))) {
(void)({ const Value t241220 = made(SHAPE(2355), {get(get(q2_102232, NM(268), SITE(152101)), NM(103), SITE(152102)), a2_102234}); set(self, NM(1461), t241220, SITE(152103)); t241220; });
}
double off3_102245 = ((-num(({ const Value t241221[] = {Value((num(a2_102234) - num(get(get(self, NM(1461), SITE(152104)), NM(60), SITE(152105)))))}; call(G.wrap_4723, undefined, t241221, uint32_t(1)); }))) * num(F6_102237));
double top3_102246 = Jmax(0.0, std::floor(({ Value t241222 = get(r4_102241->v, NM(856), SITE(152106)); (num(t241222) - (0.62 * num(F6_102237))); }))); double HH2_102247 = (num(H7_102236) - top3_102246); Value far8_102248 = ({ const Value t241224 = self; Value t241223 = get(t241224, NM(57), SITE(152107)); if (!truthy(t241223)) { t241223 = ({ const Value t241227 = ({ const Value t241225 = global(NM(5), SITE(152109)); ({ const Value t241226[] = {TX(19)}; invoke(t241225, NM(41), SITE(152110), t241226, uint32_t(1)); }); }); ({ const Value t241228[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241227, NM(43), SITE(152111), t241228, uint32_t(2)); }); }); set(t241224, NM(57), t241223, SITE(152108)); } t241223; });
if ((!equal(get(get(far8_102248, NM(1618), SITE(152112)), NM(29), SITE(152113)), W9_102235) || !equal(get(get(far8_102248, NM(1618), SITE(152114)), NM(42), SITE(152115)), Value(HH2_102247)))) {
{
(void)({ const Value t241229 = W9_102235; set(get(far8_102248, NM(1618), SITE(152116)), NM(29), t241229, SITE(152117)); t241229; });
(void)({ const double t241230 = HH2_102247; set(get(far8_102248, NM(1618), SITE(152118)), NM(42), Value(t241230), SITE(152119)); t241230; });
}
} else {
{
(void)({ const Value t241231 = far8_102248; ({ const Value t241232[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241231, NM(118), SITE(152120), t241232, uint32_t(6)); }); });
(void)({ const Value t241233 = far8_102248; ({ const Value t241234[] = {Value(0.0), Value(0.0), W9_102235, Value(HH2_102247)}; invoke(t241233, NM(1927), SITE(152121), t241234, uint32_t(4)); }); });
}
}
(void)({ Value t241236 = made(SHAPE(2233), {Value(0.0), Value((-top3_102246)), W9_102235, H7_102236}); Value t241237 = get(self, NM(4), SITE(152122)); f2261(far8_102248, t241236, t241237, ({ Obj* t241235 = object(15); copyInto(t241235, get(q2_102232, NM(268), SITE(152123))); t241235->put(NM(502), get(self, NM(2211), SITE(152124))); t241235->put(NM(103), get(get(self, NM(1461), SITE(152125)), NM(103), SITE(152126))); t241235->put(NM(1452), null); t241235->put(NM(81), Value(0.5)); t241235->put(NM(188), Value((num(F6_102237) / 30.0))); t241235->put(NM(1453), Value(1.0)); t241235->put(NM(450), Value(0.0)); t241235->put(NM(256), Value(0.0)); t241235->put(NM(442), Value(0.0)); t241235->put(NM(603), a2_102234); t241235->put(NM(382), TX(1969)); t241235->put(NM(15), Value(true)); t241235->put(NM(971), Value(off3_102245)); t241235->put(NM(433), Value(low9_102240)); Value{t241235}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102249 = Value(function(w17253, "sheet10", 2, {self}, 2));
Value all6_102250 = ({ const Value t241239 = self; Value t241238 = get(t241239, NM(1919), SITE(152127)); if (!truthy(t241238)) { t241238 = construct(global(NM(306), SITE(152129)), nullptr, uint32_t(0)); set(t241239, NM(1919), t241238, SITE(152128)); } t241238; }); Value clouds2_102251 = Value(array()); Value old3_102252 = ({ const Value t241241 = self; Value t241240 = get(t241241, NM(456), SITE(152130)); if (!truthy(t241240)) { t241240 = Value(array()); set(t241241, NM(456), t241240, SITE(152131)); } t241240; });
{ Value i_102261 = lengthOf(old3_102252, SITE(152132));
for (; truthy(({ const double t241243 = num(i_102261); i_102261 = Value((t241243 - 1.0)); t241243; })); ) {
if (!truthy(({ Value t241245; t241245 = ({ const Value t241246 = get(q2_102232, NM(400), SITE(152133)); if (t241246.none()) goto L241244; ({ const Value t241247[] = {get(element(old3_102252, i_102261), NM(80), SITE(152134))}; invoke(t241246, NM(443), SITE(152135), t241247, uint32_t(1)); }); }); L241244: t241245; }))) {
{
(void)({ const Value t241248 = get(self, NM(522), SITE(152136)); ({ const Value t241249[] = {element(old3_102252, i_102261)}; invoke(t241248, NM(1135), SITE(152137), t241249, uint32_t(1)); }); });
(void)({ const Value t241250 = old3_102252; ({ const Value t241251[] = {i_102261, Value(1.0)}; invoke(t241250, NM(526), SITE(152138), t241251, uint32_t(2)); }); });
}
}
} }
for (Walk t241252(get(stay_102239, NM(100), SITE(152139))); t241252.next();) { Value e_102262 = t241252.now();
{
Value p_102263 = get(e_102262, NM(806), SITE(152140));
if (!truthy(get(p_102263, NM(907), SITE(152141)))) {
continue;
}
if ((({ Value t241253 = get(p_102263, NM(2318), SITE(152142)); !equal(t241253, get(p_102263, NM(81), SITE(152143))); }) || !truthy(get(p_102263, NM(1434), SITE(152144))))) {
{
Value t_102264 = ({ const Value t241254 = get(self, NM(522), SITE(152145)); ({ const Value t241255[] = {get(p_102263, NM(863), SITE(152146)), get(p_102263, NM(1252), SITE(152147)), Value(false)}; invoke(t241254, NM(1434), SITE(152148), t241255, uint32_t(3)); }); });
(void)({ const Value t241256 = get(self, NM(522), SITE(152149)); ({ const Value t241257[] = {t_102264, get(p_102263, NM(907), SITE(152150)), Value(0.0), Value(0.0), Value(false)}; invoke(t241256, NM(204), SITE(152151), t241257, uint32_t(5)); }); });
if (truthy(get(p_102263, NM(1434), SITE(152152)))) {
(void)({ const Value t241258 = old3_102252; ({ const Value t241259[] = {get(p_102263, NM(1434), SITE(152153))}; invoke(t241258, NM(2), SITE(152154), t241259, uint32_t(1)); }); });
}
(void)({ const Value t241260 = t_102264; set(p_102263, NM(1434), t241260, SITE(152155)); t241260; });
(void)({ const Value t241261 = get(p_102263, NM(81), SITE(152156)); set(p_102263, NM(2318), t241261, SITE(152157)); t241261; });
(void)({ const Value t241262 = all6_102250; ({ const Value t241263[] = {p_102263}; invoke(t241262, NM(307), SITE(152158), t241263, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102251, SITE(152159))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t241264 = clouds2_102251; ({ const Value t241265[] = {made(SHAPE(2356), {get(e_102262, NM(80), SITE(152160)), get(get(p_102263, NM(1434), SITE(152161)), NM(80), SITE(152162)), get(e_102262, NM(1315), SITE(152163)), get(e_102262, NM(493), SITE(152164)), get(e_102262, NM(1297), SITE(152165)), get(e_102262, NM(4), SITE(152166)), get(e_102262, NM(140), SITE(152167)), get(e_102262, NM(265), SITE(152168)), get(e_102262, NM(124), SITE(152169)), get(e_102262, NM(527), SITE(152170)), get(e_102262, NM(1272), SITE(152171)), get(e_102262, NM(83), SITE(152172))})}; invoke(t241264, NM(2), SITE(152173), t241265, uint32_t(1)); }); });
}
}
for (Walk t241266(all6_102250); t241266.next();) { Value p_102265 = t241266.now();
if (!truthy(get(p_102265, NM(907), SITE(152174)))) {
{
if (truthy(get(p_102265, NM(1434), SITE(152175)))) {
(void)({ const Value t241267 = old3_102252; ({ const Value t241268[] = {get(p_102265, NM(1434), SITE(152176))}; invoke(t241267, NM(2), SITE(152177), t241268, uint32_t(1)); }); });
}
(void)({ const Value t241269 = null; set(p_102265, NM(1434), t241269, SITE(152178)); t241269; });
(void)({ const Value t241270 = all6_102250; ({ const Value t241271[] = {p_102265}; invoke(t241270, NM(115), SITE(152179), t241271, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2357), {({ const Value t241272[] = {get(self, NM(152), SITE(152180)), get(c2_102233, NM(1618), SITE(152181))}; call(sheet10_102249, undefined, t241272, uint32_t(2)); }), a2_102234, get(r4_102241->v, NM(856), SITE(152182)), W9_102235, H7_102236, F6_102237, ({ const Value t241273[] = {({ const Value t241275 = self; Value t241274 = get(t241275, NM(3519), SITE(152183)); if (!truthy(t241274)) { t241274 = Value(array()); set(t241275, NM(3519), t241274, SITE(152184)); } t241274; }), get(far8_102248, NM(1618), SITE(152185))}; call(sheet10_102249, undefined, t241273, uint32_t(2)); }), Value(top3_102246), Value(HH2_102247), clouds2_102251, get(get(q2_102232, NM(268), SITE(152186)), NM(103), SITE(152187)), ({ const Value t241277 = get(({ const Value t241276[] = {get(self, NM(4), SITE(152188))}; call(G.heavenOf_2335, undefined, t241276, uint32_t(1)); }), NM(1369), SITE(152189)); truthy(t241277) ? t241277 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t241278[] = {get(self, NM(4), SITE(152190))}; call(G.heavenOf_2335, undefined, t241278, uint32_t(1)); }), NM(485), SITE(152191))});
}
Value w17251(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17251(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 145013
Value w17329(const Call& c) { (void)c;   const double cr_102580 = num(c.fn->held_()[0]); const Value x02_102583 = c.fn->held_()[1]; const double sr_102581 = num(c.fn->held_()[2]);  Value v_102589 = c[0]; Value i_102590 = c[1]; 
return Value(({ double t242142 = (num(v_102589) * cr_102580); (t242142 - (num(element(x02_102583, i_102590)) * sr_102581)); }));
}
// function 145077
Value w17350(const Call& c) { (void)c;   const Value m3_102651 = c.fn->held_()[0];  Value r4_102653 = c[0]; 
return ({ const Value t242277 = r4_102653; ({ const Value t242278[] = {Value(function(w17351, "", 2, {m3_102651}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242277, NM(132), SITE(153036), t242278, uint32_t(2)); }); });
}
// row 146500
Value w17532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_103484 = c[0]; Value n3_103485 = c[1]; Value q2_103486 = c[2]; 
Value c2_103487 = ({ const Value t244113 = self; Value t244112 = get(t244113, NM(186), SITE(154612)); if (!truthy(t244112)) { t244112 = ({ const Value t244119 = ({ const Value t244114 = global(NM(50), SITE(154614)); ({ const Value t244115[] = {({ const Value t244116 = global(NM(5), SITE(154615)); ({ const Value t244117[] = {TX(19)}; invoke(t244116, NM(41), SITE(154616), t244117, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t244118 = G.W7_4815; (t244118 * G.COLS4_4819); })), Value(G.H6_4816)})}; invoke(t244114, NM(55), SITE(154617), t244115, uint32_t(2)); }); }); ({ const Value t244120[] = {TX(20)}; invoke(t244119, NM(43), SITE(154618), t244120, uint32_t(1)); }); }); set(t244113, NM(186), t244112, SITE(154613)); } t244112; }); Value o_103488 = f400(land2_103484, n3_103485, q2_103486);
(void)({ const Value t244121 = c2_103487; ({ const Value t244122[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244121, NM(118), SITE(154619), t244122, uint32_t(6)); }); });
(void)({ const Value t244123 = c2_103487; ({ const Value t244124[] = {Value(0.0), Value(0.0), Value(({ double t244125 = G.W7_4815; (t244125 * G.COLS4_4819); })), Value(G.H6_4816)}; invoke(t244123, NM(1927), SITE(154620), t244124, uint32_t(4)); }); });
{ double i_103489 = 0.0;
for (; ({ double t244127 = i_103489; (t244127 < G.COLS4_4819); }); (i_103489 = (i_103489 + 1.0))) {
{
(void)({ const Value t244128 = c2_103487; invoke(t244128, NM(35), SITE(154621), nullptr, uint32_t(0)); });
(void)({ const Value t244129 = c2_103487; invoke(t244129, NM(119), SITE(154622), nullptr, uint32_t(0)); });
(void)({ const Value t244130 = c2_103487; ({ const Value t244131[] = {Value((({ double t244132 = i_103489; (t244132 * G.W7_4815); }) + 1.0)), Value(1.0), Value((G.W7_4815 - 2.0)), Value((G.H6_4816 - 2.0))}; invoke(t244130, NM(120), SITE(154623), t244131, uint32_t(4)); }); });
(void)({ const Value t244133 = c2_103487; invoke(t244133, NM(121), SITE(154624), nullptr, uint32_t(0)); });
(void)({ const Value t244134 = c2_103487; ({ const Value t244135[] = {Value(({ double t244136 = (i_103489 + 0.5); (t244136 * G.W7_4815); })), Value((G.H6_4816 - 5.0))}; invoke(t244134, NM(187), SITE(154625), t244135, uint32_t(2)); }); });
(void)({ const Value t244137 = TX(13953); set(c2_103487, NM(27), t244137, SITE(154626)); t244137; });
(void)({ const Value t244138 = c2_103487; invoke(t244138, NM(119), SITE(154627), nullptr, uint32_t(0)); });
(void)({ const Value t244139 = c2_103487; ({ const Value t244140[] = {Value(0.0), Value(0.0), Value(({ double t244141 = (0.3 * G.H6_4816); (t244141 / G.HIGH4_4817); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4822)}; invoke(t244139, NM(324), SITE(154628), t244140, uint32_t(7)); }); });
(void)({ const Value t244142 = c2_103487; invoke(t244142, NM(204), SITE(154629), nullptr, uint32_t(0)); });
double m3_103490 = ({ double t244143 = G.H6_4816; (t244143 / G.HIGH4_4817); });
if (((i_103489 < 12.0) || (i_103489 == 21.0))) {
{
(void)({ const Value t244144 = c2_103487; ({ const Value t244145[] = {Value(m3_103490), Value((-m3_103490))}; invoke(t244144, NM(188), SITE(154630), t244145, uint32_t(2)); }); });
(void)({ double t244147 = ({ double t244146 = (Jmod(i_103489, 6.0) / 6.0); (t244146 * G.TAU61_4822); }); bool t244148 = ((i_103489 > 5.0) && (i_103489 < 12.0)); f403(c2_103487, o_103488, t244147, t244148, (i_103489 == 21.0)); });
}
} else {
(void)f1148(c2_103487, Value(0.0), Value(0.0), Value(m3_103490), ({ Obj* t244149 = object(6); copyInto(t244149, o_103488); t244149->put(NM(496), ((i_103489 < 20.0) ? Value(({ double t244150 = ((i_103489 - 12.0) / 8.0); (t244150 * G.TAU61_4822); })) : ({ 0.0; undefined; }))); t244149->put(NM(361), ((i_103489 < 20.0) ? TX(501) : TX(499))); t244149->put(NM(1062), n3_103485); t244149->put(NM(502), n3_103485); t244149->put(NM(49), TX(514)); Value{t244149}; }));
}
(void)({ const Value t244151 = c2_103487; invoke(t244151, NM(40), SITE(154631), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244152 = get(self, NM(522), SITE(154632)); ({ const Value t244153[] = {get(self, NM(174), SITE(154633)), get(c2_103487, NM(1618), SITE(154634)), Value(0.0), Value((num(n3_103485) * G.H6_4816)), Value(equal(n3_103485, Value((G.KINDS2_1033 - 1.0))))}; invoke(t244152, NM(204), SITE(154635), t244153, uint32_t(5)); }); });
return undefined;
}
// sure 147610
Value w17581(const Call& c) { Globals& G = *now_; (void)c;     Value o_103831 = c[0]; Value f3_103832 = c[1]; 
{ try {
return call(f3_103832, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t245080) { (void)t245080; Value e_103833 = t245080.v;
Value k_103834 = glue({get(o_103831, NM(152), SITE(155436))});
if (!truthy(({ const Value t245081 = G.told_4900; ({ const Value t245082[] = {k_103834}; invoke(t245081, NM(84), SITE(155437), t245082, uint32_t(1)); }); }))) {
{
(void)({ const Value t245083 = G.told_4900; ({ const Value t245084[] = {k_103834}; invoke(t245083, NM(307), SITE(155438), t245084, uint32_t(1)); }); });
(void)({ const Value t245085 = global(NM(2497), SITE(155439)); ({ const Value t245086[] = {TX(13975), k_103834, get(e_103833, NM(2816), SITE(155440))}; invoke(t245085, NM(32), SITE(155441), t245086, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 149693
Value w17776(const Call& c) { (void)c;     Value q2_105053 = c[0]; 
return Value((({ Value t248467 = element(q2_105053, 1.0); (num(t248467) - num(element(q2_105053, 0.0))); }) < 16.0));
}
// css7 150106
Value w17822(const Call& c) { (void)c;     Value q2_105265 = c[0]; Value a2_105266 = c[1]; 
return glue({TX(218), ({ const Value t249089 = q2_105265; ({ const Value t249090[] = {Value(function(w17823, "", 1, {}, 2))}; invoke(t249089, NM(16), SITE(159131), t249090, uint32_t(1)); }); }), TX(1), a2_105266, TX(22)});
}
// wipe 150371
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105400 = c[0]; Value turned3_105401 = c[1]; Value rain2_105402 = c[2]; 
Value D11_105403 = get(self, NM(1074), SITE(159367)); Value L5_105404 = get(get(self, NM(124), SITE(159368)), NM(257), SITE(159369));
(void)({ const Value t249443 = L5_105404; ({ const Value t249444[] = {Value(function(w17838, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105268), 0), D11_105403, turned3_105401, rain2_105402, self}, 2))}; invoke(t249443, NM(21), SITE(159370), t249444, uint32_t(1)); }); });
return undefined;
}
// fy 151612
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value y_105955 = c[0]; 
return Value(({ double t250545 = G.Fy_5057; (t250545 - (num(y_105955) * num(G.Fk_5058))); }));
}
// piece 153101
Value w18018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106538 = c[0]; Value ox_106539 = c[1]; Value y_106540 = c[2]; Value k_106541 = c[3]; Value o_106542 = c[4]; Value a2_106543 = c[5]; Value b_106544 = c[6]; Value a22_106545 = c[7]; Value b2_106546 = c[8]; Value y02_106547 = c[9]; Value y12_106548 = c[10]; Value h0_106549 = c[11]; Value h1_106550 = c[12]; 
if (((num(b_106544) - num(a2_106543)) < 0.01)) {
return undefined;
}
double sx_106551 = ({ double t252661 = (num(b2_106546) - num(a22_106545)); (t252661 / (num(b_106544) - num(a2_106543))); }); double sh4_106552 = ({ double t252662 = (-(num(h1_106550) - num(h0_106549))); (t252662 / (num(b_106544) - num(a2_106543))); }); Value A3_106553 = add(ox_106539, Value((num(a2_106543) * num(k_106541))));
(void)({ const Value t252663 = x_106538; invoke(t252663, NM(35), SITE(161963), nullptr, uint32_t(0)); });
(void)({ const Value t252664 = x_106538; ({ const Value t252665[] = {Value(sx_106551), Value(sh4_106552), Value(0.0), Value(1.0), Value(({ Value t252666 = add(ox_106539, Value((num(a22_106545) * num(k_106541)))); (num(t252666) - (num(A3_106553) * sx_106551)); })), Value(({ double t252667 = ((-num(h0_106549)) * num(k_106541)); (t252667 - (num(A3_106553) * sh4_106552)); }))}; invoke(t252664, NM(1528), SITE(161964), t252665, uint32_t(6)); }); });
(void)({ const Value t252668 = x_106538; invoke(t252668, NM(119), SITE(161965), nullptr, uint32_t(0)); });
(void)({ const Value t252669 = x_106538; ({ const Value t252670[] = {Value((num(A3_106553) - 0.6)), Value((num(y_106540) - (num(y12_106548) * num(k_106541)))), Value((((num(b_106544) - num(a2_106543)) * num(k_106541)) + 1.2)), Value(({ double t252671 = ((num(y12_106548) - num(y02_106547)) * num(k_106541)); (t252671 + (truthy(y02_106547) ? 0.6 : 6.0)); }))}; invoke(t252669, NM(120), SITE(161966), t252670, uint32_t(4)); }); });
(void)({ const Value t252672 = x_106538; invoke(t252672, NM(121), SITE(161967), nullptr, uint32_t(0)); });
(void)f301(x_106538, get(self, NM(495), SITE(161968)), ox_106539, y_106540, k_106541, o_106542);
(void)({ const Value t252673 = x_106538; invoke(t252673, NM(40), SITE(161969), nullptr, uint32_t(0)); });
return undefined;
}
// clocks 154579
Value w18124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107355 = c[0]; 
Value i_107356 = get(self, NM(1137), SITE(163781));
if (!truthy(({ Value t254684; t254684 = ({ const Value t254685 = element(G.ENDS_940, i_107356); if (t254685.none()) goto L254683; get(t254685, NM(1573), SITE(163782)); }); L254683: t254684; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107357 = ({ const Value t254686[] = {box11_107355}; call(G.scaleOf_5103, undefined, t254686, uint32_t(1)); }); Value m3_107358 = ({ const Value t254687[] = {i_107356, box11_107355, k_107357}; call(G.aside5_4965, undefined, t254687, uint32_t(3)); }); Value D11_107359 = ({ const Value t254688[] = {i_107356, get(element(G.ENDS_940, i_107356), NM(1573), SITE(163783))}; call(G.chief_236, undefined, t254688, uint32_t(2)); }); Value l_107360 = ({ const Value t254690 = ({ const Value t254689[] = {i_107356}; call(G.reach_228, undefined, t254689, uint32_t(1)); }); truthy(t254690) ? t254690 : listed({get(D11_107359, NM(7), SITE(163784)), get(D11_107359, NM(7), SITE(163785))}); });
return listed({Value(f18125(({ Value t254692 = element(l_107360, 0.0); Jmin(num(t254692), ({ Value t254691 = get(D11_107359, NM(7), SITE(163786)); (num(t254691) - num(get(D11_107359, NM(61), SITE(163787)))); })); }), box11_107355, m3_107358, k_107357)), Value(f18125(({ Value t254694 = element(l_107360, 1.0); Jmax(num(t254694), num(({ Value t254693 = get(D11_107359, NM(7), SITE(163788)); add(t254693, get(D11_107359, NM(61), SITE(163789))); }))); }), box11_107355, m3_107358, k_107357))});
}
// function 154606
Value w18133(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107384 = c.fn->held_()[0]; const Value b_107386 = c.fn->held_()[1]; const Value r4_107385 = c.fn->held_()[2];  Value v_107388 = c[0]; const Value t254723 = listOf(c[1]); Value x_107389 = element(t254723, 0.0); Value y_107390 = element(t254723, 1.0); Value q2_107391 = element(t254723, 2.0); 
return ((((less(add(y_107390, Value((num(q2_107391) * 0.97))), t_107384, 1) && less(Value((num(y_107390) - num(q2_107391))), b_107386, 0)) && less(add(x_107389, q2_107391), v_107388, 1)) && less(Value((num(x_107389) - num(q2_107391))), r4_107385, 0)) ? Value(Jmax(num(v_107388), num(add(add(x_107389, Value(std::sqrt(Jmax(0.0, ({ double t254725 = (num(q2_107391) * num(q2_107391)); (t254725 - Jpow(Jmax(0.0, (num(({ const Value t254724[] = {y_107390, t_107384, b_107386}; call(G.clamp21_5101, undefined, t254724, uint32_t(3)); })) - num(y_107390))), 2.0)); }))))), Value(6.0))))) : v_107388);
}
// paint 154695
Value w18139(const Call& c) { (void)c;     Value v_107443 = c[0]; 
return ({ const Value t255058 = v_107443; ({ const Value t255059[] = {Value(function(w18140, "", 2, {}, 2))}; invoke(t255058, NM(16), SITE(164172), t255059, uint32_t(1)); }); });
}
// step4 156298
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value at19_108071 = c[0]; 
if (truthy(({ const Value t257128 = G.N7_5172; !truthy(t257128) ? t257128 : get(G.N7_5172, NM(220), SITE(166284)); }))) {
(void)({ const Value t257129 = G.N7_5172; ({ const Value t257130[] = {at19_108071}; invoke(t257129, NM(681), SITE(166285), t257130, uint32_t(1)); }); });
}
return undefined;
}
// back4 156321
Value w18317(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108084 = call(G.friend_5175, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t257158 = n3_108084; !truthy(t257158) ? t257158 : Value(!G.coming_5173); }))) {
(void)({ const Value t257159 = n3_108084; invoke(t257159, NM(3894), SITE(166298), nullptr, uint32_t(0)); });
}
return undefined;
}
// r 156603
Value w18326(const Call& c) { (void)c;     Value v_108108 = c[0]; Value t257201 = c[1]; if (t257201.undef()) t257201 = Value(1.0); Value k_108109 = t257201; 
return Value(Jround((num(v_108108) * num(k_108109))));
}
// shove 157010
Value w18363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108252 = c[0]; 
(void)({ const Value t257735 = self; const Value t257737 = get(t257735, NM(8), SITE(166837)); const Value t257738 = add(t257737, m3_108252); set(t257735, NM(8), t257738, SITE(166838)); t257738; });
return undefined;
}
// airOf2 157163
Value w18374(const Call& c) { Globals& G = *now_; (void)c;     Value i_108322 = c[0]; Value t257961 = c[1]; if (t257961.undef()) t257961 = i_108322; Value b_108323 = t257961; 
return Value((truthy(({ const Value t257966 = G.BIKES4_5227; ({ const Value t257967[] = {b_108323}; invoke(t257966, NM(84), SITE(167007), t257967, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t257965 = ({ Value t257963; t257963 = ({ const Value t257964 = element(G.PACE5_5221, i_108322); if (t257964.none()) goto L257962; element(t257964, 1.0); }); L257962: t257963; }); !t257965.none() ? t257965 : Value(0.35); }))) : 0.39));
}
// revved 157203
Value w18380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108336 = c[0]; 
(void)({ const double t258000 = ({ Value t257999 = get(get(self, NM(806), SITE(167035)), NM(1764), SITE(167036)); (num(t257999) * (1.0 - num(k_108336))); }); set(self, NM(1069), Value(t258000), SITE(167037)); t258000; });
return undefined;
}
// gap 157696
Value w18409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108579 = c[0]; Value y_108580 = c[1]; Value t_108581 = c[2]; Value d_108582 = c[3]; Value u_108583 = c[4]; 
Value air_108584 = get(get(self, NM(846), SITE(167610)), NM(756), SITE(167611));
{ double i_108585 = 0.0;
for (; ({ double t258553 = i_108585; less(Value(t258553), get(H7_108579, NM(126), SITE(167612)), 0); }); (i_108585 = (i_108585 + 1.0))) {
{
Value b_108586 = ({ Value t258554 = get(H7_108579, NM(292), SITE(167613)); element(t258554, i_108585); });
if (equal(b_108586, self)) {
continue;
}
Value by3_108587 = (truthy(({ const Value t258557 = get(b_108586, NM(3909), SITE(167617)); !truthy(t258557) ? t258557 : Value(!truthy(({ const Value t258556 = get(b_108586, NM(1062), SITE(167618)); truthy(t258556) ? t258556 : get(b_108586, NM(1606), SITE(167619)); }))); })) ? get(b_108586, NM(792), SITE(167614)) : ({ const Value t258555 = get(b_108586, NM(428), SITE(167615)); !t258555.none() ? t258555 : get(b_108586, NM(8), SITE(167616)); }));
if (({ double t258559 = std::fabs((num(by3_108587) - num(y_108580))); (t258559 > ((num(({ Value t258558 = get(b_108586, NM(4), SITE(167620)); add(t258558, get(self, NM(4), SITE(167621))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108588 = ({ const Value t258560[] = {b_108586, u_108583}; call(G.paceOf_5269, undefined, t258560, uint32_t(2)); }); double e_108589 = (({ double t258562 = ({ Value t258561 = get(b_108586, NM(103), SITE(167622)); (num(t258561) - num(get(self, NM(103), SITE(167623)))); }); (t258562 + (num(w_108588) * num(t_108581))); }) - num(d_108582)); double L5_108590 = (num(({ Value t258563 = get(b_108586, NM(85), SITE(167624)); add(t258563, get(self, NM(85), SITE(167625))); })) / 2.0);
if (((e_108589 > ((-L5_108590) - num(air_108584))) && less(Value(e_108589), ({ Value t258564 = add(Value(L5_108590), air_108584); add(t258564, Value((Jmax(0.0, (num(u_108583) - num(w_108588))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// choices 158090
Value w18454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108726 = call(G.net3_5174, undefined, nullptr, uint32_t(0));
return (truthy(n3_108726) ? ({ Arr* t259003 = array(2); t259003->push(listed({TX(14293), TX(14294)})); spread(t259003, (truthy(get(n3_108726, NM(3943), SITE(168074))) ? listed({listed({TX(14295), TX(14296)})}) : Value(array()))); Value{t259003}; }) : Value(array()));
}
// function 158537
Value w18504(const Call& c) { (void)c;   const Value stay_108891 = c.fn->held_()[0];  const Value t259663 = listOf(c[0]); Value k2_108894 = element(t259663, 0.0); 
return ({ const Value t259664 = stay_108891; ({ const Value t259665[] = {k2_108894}; invoke(t259664, NM(84), SITE(168873), t259665, uint32_t(1)); }); });
}
// function 159186
Value w18564(const Call& c) { (void)c;     Value r4_109085 = c[0]; 
return ({ const Value t260535 = r4_109085; invoke(t260535, NM(1329), SITE(169706), nullptr, uint32_t(0)); });
}
// function 159512
Value w18636(const Call& c) { (void)c;     Value e_109239 = c[0]; 
return Value((({ double t261256 = ({ Value t261253 = ({ const Value t261249 = e_109239; ({ const Value t261250[] = {TX(14436), TX(636)}; invoke(t261249, NM(81), SITE(170272), t261250, uint32_t(2)); }); }); (num(t261253) * num(({ Value t261252 = get(e_109239, NM(4061), SITE(170273)); add(t261252, Value(({ double t261251 = (0.5 * num(get(e_109239, NM(576), SITE(170274)))); (t261251 * num(get(e_109239, NM(4062), SITE(170275)))); }))); }))); }); (t261256 * num(({ const Value t261254 = e_109239; ({ const Value t261255[] = {Value(60.0), Value(205.0)}; invoke(t261254, NM(678), SITE(170276), t261255, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159608
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value e_109327 = c[0]; 
return Value(({ double t261845 = (({ double t261844 = (truthy(({ const Value t261842 = ({ const Value t261839 = e_109327; ({ const Value t261840[] = {TX(2054)}; invoke(t261839, NM(81), SITE(170556), t261840, uint32_t(1)); }); }); truthy(t261842) ? t261842 : ({ const Value t261841[] = {e_109327, TX(2104), TX(2105), TX(14433), TX(14434)}; call(G.at16_5322, undefined, t261841, uint32_t(5)); }); })) ? 1.0 : 0.0); (t261844 * num(({ const Value t261843[] = {e_109327, Value(1.8), Value(4.0)}; call(G.airy_5327, undefined, t261843, uint32_t(3)); }))); }) * 0.7); (t261845 * double(less(get(e_109327, NM(140), SITE(170557)), Value(2000.0), 0))); }));
}
// function 159659
Value w18772(const Call& c) { (void)c;     Value e_109375 = c[0]; 
return Value((equal(get(e_109375, NM(673), SITE(170734)), TX(2295)) ? 1.0 : (equal(get(e_109375, NM(673), SITE(170733)), TX(627)) ? 0.7 : 0.0)));
}
// function 159775
Value w18830(const Call& c) { (void)c;     Value e_109441 = c[0]; 
return Value((({ double t262465 = ({ double t262462 = ({ Value t262459 = ({ const Value t262457 = e_109441; ({ const Value t262458[] = {TX(2054)}; invoke(t262457, NM(81), SITE(170833), t262458, uint32_t(1)); }); }); (num(t262459) * (equal(get(e_109441, NM(104), SITE(170834)), TX(56)) ? 1.0 : 0.3)); }); (t262462 * num(({ const Value t262460 = e_109441; ({ const Value t262461[] = {Value((-2.0)), Value(3.0)}; invoke(t262460, NM(651), SITE(170835), t262461, uint32_t(2)); }); }))); }); (t262465 * num(add(({ const Value t262463 = e_109441; ({ const Value t262464[] = {Value(30.0), Value(190.0)}; invoke(t262463, NM(678), SITE(170836), t262464, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 159778
Value w18833(const Call& c) { (void)c;     Value e_109444 = c[0]; 
return Value(({ double t262492 = ({ Value t262489 = ({ const Value t262486 = e_109444; ({ const Value t262487[] = {TX(14430), TX(14434)}; invoke(t262486, NM(81), SITE(170845), t262487, uint32_t(2)); }); }); (num(t262489) * num(({ double t262488 = (num(get(e_109444, NM(607), SITE(170846))) * 1.6); add(Value(t262488), get(e_109444, NM(426), SITE(170847))); }))); }); (t262492 * num(({ const Value t262490 = e_109444; ({ const Value t262491[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t262490, NM(678), SITE(170848), t262491, uint32_t(3)); }); }))); }));
}
// function 160152
Value w18998(const Call& c) { (void)c;     Value k_109693 = c[0]; 
return ({ const Value t263926 = k_109693; ({ const Value t263927[] = {regex(TX(14483), ""), TX(2)}; invoke(t263926, NM(1654), SITE(171811), t263927, uint32_t(2)); }); });
}
// function 161956
Value w19195(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_110490 = c[0]; 
(void)({ const Value t266689 = ({ const Value t266687 = global(NM(50), SITE(174480)); ({ const Value t266688[] = {d_110490}; invoke(t266687, NM(71), SITE(174481), t266688, uint32_t(1)); }); }); set(self, NM(1186), t266689, SITE(174482)); t266689; });
return undefined;
}
// function 162079
Value w19223(const Call& c) { (void)c;   Box* i_110573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t266990 = listOf(c[0]); Value c2_110574 = element(t266990, 1.0); 
return Value(({ Value t266992 = ({ const Value t266991 = element(c2_110574, 5.0); truthy(t266991) ? t266991 : Value(0.0); }); equal(t266992, i_110573->v); }));
}
// function 162156
Value w19246(const Call& c) { (void)c;     Value a2_110639 = c[0]; Value b_110640 = c[1]; 
return Value((num(b_110640) - num(a2_110639)));
}
// hush 162291
Value w19292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t267432 = get(self, NM(140), SITE(175028)); ({ const Value t267433[] = {TX(3242)}; invoke(t267432, NM(2527), SITE(175029), t267433, uint32_t(1)); }); });
(void)({ const double t267434 = 0.0; set(self, NM(1142), Value(t267434), SITE(175030)); t267434; });
(void)({ const Value t267435 = self; invoke(t267435, NM(180), SITE(175031), nullptr, uint32_t(0)); });
return undefined;
}
// say6 162996
Value w19349(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_111015 = c.fn->held_()[0]; const Value t_110994 = c.fn->held_()[1]; const Value tops2_111002 = c.fn->held_()[2]; const Value best2_111016 = c.fn->held_()[3]; const Value x_110993 = c.fn->held_()[4]; const Value Y0_110996 = c.fn->held_()[5];  Value n3_111045 = c[0]; Value at19_111046 = c[1]; 
Value kind3_111047 = (truthy(n3_111045) ? TX(2826) : TX(2823)); Value v_111048 = (truthy(live3_111015) ? ({ const Value t268327 = get(self, NM(989), SITE(175804)); ({ const Value t268328[] = {kind3_111047, Value(Jmax(0.0, num(({ const Value t268329 = G.U_21; ({ const Value t268330[] = {kind3_111047, ({ const Value t268331 = (less(get(t_110994, NM(2531), SITE(175807)), Value(0.0), 1) ? (truthy(n3_111045) ? get(t_110994, NM(1), SITE(175805)) : get(t_110994, NM(2002), SITE(175806))) : Value(0.0)); truthy(t268331) ? t268331 : Value(0.0); })}; invoke(t268329, NM(267), SITE(175808), t268330, uint32_t(2)); }); })))), element(tops2_111002, n3_111045), Value(0.0)}; invoke(t268327, NM(81), SITE(175809), t268328, uint32_t(4)); }); }) : ({ const Value t268332 = G.U_21; ({ const Value t268333[] = {kind3_111047, element(element(best2_111016, n3_111045), 1.0)}; invoke(t268332, NM(267), SITE(175810), t268333, uint32_t(2)); }); }));
(void)({ const Value t268334 = TX(13); set(x_110993, NM(31), t268334, SITE(175811)); t268334; });
(void)({ const Value t268335 = (truthy(n3_111045) ? TX(878) : TX(14586)); set(x_110993, NM(27), t268335, SITE(175812)); t268335; });
(void)({ const Value t268337 = ({ const Value t268336[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t268336, uint32_t(2)); }); set(x_110993, NM(26), t268337, SITE(175813)); t268337; });
Value s2_111049 = ({ const Value t268338 = v_111048; ({ const Value t268339[] = {Value(0.0)}; invoke(t268338, NM(437), SITE(175814), t268339, uint32_t(1)); }); }); double room9_111050 = ({ Value t268342 = get(({ const Value t268340 = x_110993; ({ const Value t268341[] = {TX(10)}; invoke(t268340, NM(28), SITE(175815), t268341, uint32_t(1)); }); }), NM(29), SITE(175816)); (num(t268342) * Jmax(3.0, num(lengthOf(s2_111049, SITE(175817))))); });
(void)({ const Value t268343 = TX(9); set(x_110993, NM(31), t268343, SITE(175818)); t268343; });
(void)({ const Value t268344 = x_110993; ({ const Value t268345[] = {s2_111049, add(at19_111046, Value(room9_111050)), add(Y0_110996, Value(15.0))}; invoke(t268344, NM(33), SITE(175819), t268345, uint32_t(3)); }); });
(void)({ const Value t268346 = TX(13); set(x_110993, NM(31), t268346, SITE(175820)); t268346; });
(void)({ const Value t268347 = get(G.C_30, NM(215), SITE(175821)); set(x_110993, NM(27), t268347, SITE(175822)); t268347; });
(void)({ const Value t268349 = ({ const Value t268348[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t268348, uint32_t(2)); }); set(x_110993, NM(26), t268349, SITE(175823)); t268349; });
(void)({ const Value t268350 = x_110993; ({ const Value t268351[] = {({ const Value t268352 = G.U_21; ({ const Value t268353[] = {kind3_111047}; invoke(t268352, NM(91), SITE(175824), t268353, uint32_t(1)); }); }), add(add(at19_111046, Value(room9_111050)), Value(3.0)), add(Y0_110996, Value(15.0))}; invoke(t268350, NM(33), SITE(175825), t268351, uint32_t(3)); }); });
return ({ Value t268358 = add(add(at19_111046, Value(room9_111050)), Value(6.0)); add(t268358, get(({ const Value t268354 = x_110993; ({ const Value t268355[] = {({ const Value t268356 = G.U_21; ({ const Value t268357[] = {kind3_111047}; invoke(t268356, NM(91), SITE(175826), t268357, uint32_t(1)); }); })}; invoke(t268354, NM(28), SITE(175827), t268355, uint32_t(1)); }); }), NM(29), SITE(175828))); });
}
// PY 163761
double f19412(Value H8_111376, Value z_111377, Box* yh_111336, double up6_111352, double f3_111348, double dz_111349) { 
return ({ Value t269500 = yh_111336->v; (num(t269500) - ({ double t269499 = ((num(H8_111376) - up6_111352) * f3_111348); (t269499 / num(add(z_111377, Value(dz_111349)))); })); });
}
Value w19412(const Call& c) { (void)c; Box* yh_111336 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111352 = num(c.fn->held_()[1]); const double f3_111348 = num(c.fn->held_()[2]); const double dz_111349 = num(c.fn->held_()[3]); return Value(f19412(c[0], c[1], yh_111336, up6_111352, f3_111348, dz_111349)); }
// to2 165134
double f19556(Value x_112148, Value goes2_112143) { Globals& G = *now_; 
return (truthy(goes2_112143) ? ({ Value t271084 = ({ const Value t271083[] = {x_112148}; call(G.slip_1485, undefined, t271083, uint32_t(1)); }); (num(t271084) * num(get(G.STOP_1480, NM(442), SITE(178262)))); }) : 0.0);
}
// walk 166947
Value w19709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112790 = c[0]; 
if (truthy(({ const bool t273476 = !truthy(get(self, NM(2586), SITE(180660))); t273476 ? Value(t273476) : get(self, NM(143), SITE(180661)); }))) {
return Value(false);
}
return ({ const Value t273477 = get(self, NM(1083), SITE(180662)); ({ const Value t273478[] = {kind3_112790}; invoke(t273477, NM(2590), SITE(180663), t273478, uint32_t(1)); }); });
}
// function 168342
Value w19838(const Call& c) { Globals& G = *now_; (void)c;     const Value t275796 = listOf(c[0]); Value n3_113495 = element(t275796, 0.0); Value w_113496 = element(t275796, 1.0); Value s2_113497 = element(t275796, 2.0); 
return glue({TX(14808), ({ const Value t275797[] = {n3_113495, TX(2)}; call(G.pic2_5576, undefined, t275797, uint32_t(2)); }), TX(14809), w_113496, TX(14810), s2_113497, TX(14811)});
}
// find 168906
Value w19899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_113738 = null;
for (Walk t276415(({ const Value t276416 = self; invoke(t276416, NM(75), SITE(183840), nullptr, uint32_t(0)); })); t276415.next();) { Value p_113739 = t276415.now();
if (truthy(({ const Value t276421 = ({ const Value t276418 = ({ const Value t276417 = p_113739; !truthy(t276417) ? t276417 : Value(!equal(get(p_113739, NM(4266), SITE(183841)), Value(false))); }); !truthy(t276418) ? t276418 : Value(less(lengthOf(get(p_113739, NM(2678), SITE(183842)), SITE(183843)), Value(6.0), 3)); }); !truthy(t276421) ? t276421 : Value((!truthy(best2_113738) || (({ Value t276419 = get(p_113739, NM(4267), SITE(183844)); less(t276419, get(best2_113738, NM(4267), SITE(183845)), 1); }) && (std::fabs(({ Value t276420 = get(p_113739, NM(4267), SITE(183846)); (num(t276420) - num(get(best2_113738, NM(4267), SITE(183847)))); })) > 4000.0)))); }))) {
(void)(best2_113738 = p_113739);
}
}
return best2_113738;
}
// function 169037
Value w19922(const Call& c) { (void)c;     Value b_113796 = c[0]; Value i_113797 = c[1]; 
return (truthy(({ const Value t276663 = get(b_113796, NM(3024), SITE(184068)); truthy(t276663) ? t276663 : Value(less(get(b_113796, NM(114), SITE(184069)), Value(0.3), 1)); })) ? i_113797 : Value((-1.0)));
}
// function 169142
Value w19931(const Call& c) { (void)c;      
return undefined;
}
// blank3 169738
Value w19964(const Call& c) { (void)c;     Value o_114036 = c[0]; Value t277428 = c[1]; if (t277428.undef()) t277428 = Value(0.0); Value s2_114037 = t277428; Value t277429 = c[2]; if (t277429.undef()) t277429 = Value(0.0); Value y_114038 = t277429; Value t277430 = c[3]; if (t277430.undef()) t277430 = Value(0.0); Value v_114039 = t277430; 
(void)({ const Value t277431 = made(SHAPE(2776), {s2_114037, y_114038, v_114039, Value(0.0), Value(0.0), Value(99.0)}); set(o_114036, NM(127), t277431, SITE(184783)); t277431; });
(void)({ const double t277434 = ({ const double t277433 = ({ const double t277432 = 0.0; set(o_114036, NM(2083), Value(t277432), SITE(184784)); t277432; }); set(o_114036, NM(2085), Value(t277433), SITE(184785)); t277433; }); set(o_114036, NM(2084), Value(t277434), SITE(184786)); t277434; });
(void)({ const Value t277435 = v_114039; set(o_114036, NM(2082), t277435, SITE(184787)); t277435; });
(void)({ const bool t277436 = false; set(o_114036, NM(817), Value(t277436), SITE(184788)); t277436; });
return undefined;
}
// function 169992
Value w19981(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114094 = c.fn->held_()[0];  Value p2_114108 = c[0]; 
return ({ const Value t277768[] = {p2_114108, X_114094}; construct(G.Fed_5625, t277768, uint32_t(2)); });
}
// function 170007
Value w19986(const Call& c) { (void)c;     Value q3_114115 = c[0]; 
return get(q3_114115, NM(1747), SITE(185179));
}
// none 171382
Value w20149(const Call& c) { (void)c;      
return TX(15391);
}
// tease 171530
Value w20198(const Call& c) { (void)c;      
return TX(15558);
}
// hit 172386
Value w20336(const Call& c) { (void)c;     Value s2_114583 = c[0]; Value p_114584 = c[1]; 
return Value(less(Value(f5750(s2_114583)), p_114584, 0));
}
// low6 172602
Value w20370(const Call& c) { (void)c;     Value t_114652 = c[0]; 
return (truthy(t_114652) ? ({ Value t278614 = ({ const Value t278611 = element(t_114652, 0.0); invoke(t278611, NM(2192), SITE(186299), nullptr, uint32_t(0)); }); add(t278614, ({ const Value t278612 = t_114652; ({ const Value t278613[] = {Value(1.0)}; invoke(t278612, NM(74), SITE(186300), t278613, uint32_t(1)); }); })); }) : t_114652);
}
// function 172641
Value w20377(const Call& c) { Globals& G = *now_; (void)c;     const Value t278636 = listOf(c[0]); Value k_114663 = element(t278636, 0.0); Value v_114664 = element(t278636, 1.0); 
return glue({({ const Value t278637[] = {k_114663}; call(G.cap3_5779, undefined, t278637, uint32_t(1)); }), TX(67), ({ const Value t278638[] = {v_114664}; call(G.plus_5784, undefined, t278638, uint32_t(1)); })});
}
// buy 173521
Value w20606(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114996 = c[0]; Value id_114997 = c[1]; 
(void)({ const Value t279293[] = {s2_114996}; call(G.free2_5893, undefined, t279293, uint32_t(1)); });
Value l_114998 = ({ const Value t279294 = get(s2_114996, NM(1310), SITE(186818)); ({ const Value t279295[] = {Value(function(w20607, "", 1, {id_114997}, 2))}; invoke(t279294, NM(208), SITE(186819), t279295, uint32_t(1)); }); });
(void)({ const Value t279296[] = {l_114998, TX(15997)}; call(G.need2_5892, undefined, t279296, uint32_t(2)); });
(void)({ const Value t279297[] = {Value(less(lengthOf(get(s2_114996, NM(1508), SITE(186820)), SITE(186821)), Value(4.0), 0)), TX(16005)}; call(G.need2_5892, undefined, t279297, uint32_t(2)); });
(void)({ const Value t279298[] = {s2_114996, get(l_114998, NM(774), SITE(186822))}; call(G.cash_5895, undefined, t279298, uint32_t(2)); });
(void)f5762(s2_114996, Value((-num(get(l_114998, NM(774), SITE(186823))))), TX(3571));
Value car3_114999 = get(l_114998, NM(1137), SITE(186824));
for (Walk t279299(get(l_114998, NM(2115), SITE(186825))); t279299.next();) { Value f3_115001 = t279299.now();
{
Value x_115002 = ({ const Value t279300 = get(car3_114999, NM(2131), SITE(186826)); ({ const Value t279301[] = {Value(function(w20608, "", 1, {f3_115001}, 2))}; invoke(t279300, NM(208), SITE(186827), t279301, uint32_t(1)); }); });
if (truthy(x_115002)) {
(void)({ const bool t279302 = true; set(x_115002, NM(2115), Value(t279302), SITE(186828)); t279302; });
}
}
}
(void)({ const Value t279303 = get(l_114998, NM(774), SITE(186829)); set(car3_114999, NM(2149), t279303, SITE(186830)); t279303; });
(void)({ const Value t279304 = get(s2_114996, NM(1508), SITE(186831)); ({ const Value t279305[] = {car3_114999}; invoke(t279304, NM(2), SITE(186832), t279305, uint32_t(1)); }); });
(void)({ const Value t279308 = ({ const Value t279306 = get(s2_114996, NM(1310), SITE(186833)); ({ const Value t279307[] = {Value(function(w20609, "", 1, {l_114998}, 2))}; invoke(t279306, NM(70), SITE(186834), t279307, uint32_t(1)); }); }); set(s2_114996, NM(1310), t279308, SITE(186835)); t279308; });
(void)({ Value t279311 = get(s2_114996, NM(2142), SITE(186838)); ({ const Value t279310 = add(({ const Value t279309 = get(get(s2_114996, NM(2142), SITE(186836)), NM(2348), SITE(186837)); truthy(t279309) ? t279309 : Value(0.0); }), Value(1.0)); set(t279311, NM(2348), t279310, SITE(186839)); t279310; }); });
(void)({ const Value t279312[] = {s2_114996, ({ const Value t279313[] = {s2_114996, TX(4889), listed({glue({TX(16006), ({ const Value t279314[] = {get(car3_114999, NM(495), SITE(186840))}; call(G.a_5734, undefined, t279314, uint32_t(1)); }), TX(3447), ({ const Value t279315[] = {get(l_114998, NM(774), SITE(186841))}; call(G.money_5705, undefined, t279315, uint32_t(1)); }), TX(3037), (truthy(({ const Value t279317 = get(l_114998, NM(2115), SITE(186843)); ({ const Value t279318[] = {Value(function(w20610, "", 1, {}, 2))}; invoke(t279317, NM(73), SITE(186844), t279318, uint32_t(1)); }); })) ? TX(16007) : ({ const Value t279316[] = {get(car3_114999, NM(495), SITE(186842)), TX(16008), TX(16009)}; call(G.by2_5733, undefined, t279316, uint32_t(3)); }))}), glue({({ const Value t279319[] = {get(l_114998, NM(774), SITE(186845))}; call(G.money_5705, undefined, t279319, uint32_t(1)); }), TX(16010), ({ const Value t279320[] = {get(car3_114999, NM(495), SITE(186846))}; call(G.a_5734, undefined, t279320, uint32_t(1)); }), TX(2883)}), glue({({ const Value t279321[] = {({ const Value t279322[] = {get(car3_114999, NM(495), SITE(186847))}; call(G.a_5734, undefined, t279322, uint32_t(1)); })}; call(G.cap3_5779, undefined, t279321, uint32_t(1)); }), TX(16011), ({ const Value t279323[] = {get(l_114998, NM(774), SITE(186848))}; call(G.money_5705, undefined, t279323, uint32_t(1)); }), TX(16012), (truthy(get(l_114998, NM(2315), SITE(186849))) ? TX(16013) : TX(16014))})})}; call(G.say3_5714, undefined, t279313, uint32_t(3)); })}; call(G.note_5782, undefined, t279312, uint32_t(2)); });
return undefined;
}
// part 173765
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115093 = c[0]; Value id_115094 = c[1]; Value k_115095 = c[2]; 
(void)({ const Value t279696[] = {s2_115093}; call(G.free2_5893, undefined, t279696, uint32_t(1)); });
(void)({ const Value t279697[] = {Value(!truthy(({ Value t279699; t279699 = ({ const Value t279701 = ({ const Value t279700[] = {s2_115093, id_115094}; call(G.own8_5820, undefined, t279700, uint32_t(2)); }); if (t279701.none()) goto L279698; get(t279701, NM(2145), SITE(187113)); }); L279698: t279699; }))), TX(16076)}; call(G.need2_5892, undefined, t279697, uint32_t(2)); });
Value c2_115096 = ({ const Value t279702[] = {s2_115093, id_115094}; call(G.own8_5820, undefined, t279702, uint32_t(2)); }); Value p_115097 = ({ const Value t279703 = element(G.PARTS2_5897, k_115095); ({ const Value t279704[] = {({ Value t279706; t279706 = ({ const Value t279707 = c2_115096; if (t279707.none()) goto L279705; get(t279707, NM(495), SITE(187114)); }); L279705: t279706; })}; invoke(t279703, NM(743), SITE(187115), t279704, uint32_t(1)); }); });
(void)({ const Value t279708[] = {({ const Value t279712 = ({ const Value t279709 = c2_115096; !truthy(t279709) ? t279709 : Value(!truthy(element(get(c2_115096, NM(798), SITE(187116)), k_115095))); }); !truthy(t279712) ? t279712 : ({ const Value t279710 = element(G.PARTS2_5897, k_115095); ({ const Value t279711[] = {get(c2_115096, NM(495), SITE(187117))}; invoke(t279710, NM(3005), SITE(187118), t279711, uint32_t(1)); }); }); }), TX(16062)}; call(G.need2_5892, undefined, t279708, uint32_t(2)); });
(void)({ const Value t279713[] = {s2_115093, p_115097}; call(G.cash_5895, undefined, t279713, uint32_t(2)); });
(void)f5762(s2_115093, Value((-num(p_115097))), TX(3192));
(void)({ const double t279714 = 1.0; put(get(c2_115096, NM(798), SITE(187119)), k_115095, Value(t279714)); t279714; });
if (equal(k_115095, TX(4819))) {
(void)({ const double t279715 = 5.0; set(c2_115096, NM(908), Value(t279715), SITE(187120)); t279715; });
}
return undefined;
}
// function 175542
Value w20849(const Call& c) { (void)c;   const Value s2_115541 = c.fn->held_()[0];  Value x_115578 = c[0]; Value y_115579 = c[1]; 
return Value(({ const double t281702 = ({ Value t281700 = ({ const Value t281695 = ({ const Value t281694 = get(s2_115541, NM(3406), SITE(188956)); truthy(t281694) ? t281694 : Value(array()); }); ({ const Value t281696[] = {get(y_115579, NM(126), SITE(188957))}; invoke(t281695, NM(443), SITE(188958), t281696, uint32_t(1)); }); }); (num(t281700) - num(({ const Value t281698 = ({ const Value t281697 = get(s2_115541, NM(3406), SITE(188959)); truthy(t281697) ? t281697 : Value(array()); }); ({ const Value t281699[] = {get(x_115578, NM(126), SITE(188960))}; invoke(t281698, NM(443), SITE(188961), t281699, uint32_t(1)); }); }))); }); truthy(t281702) ? t281702 : ({ Value t281701 = get(x_115578, NM(743), SITE(188962)); (num(t281701) - num(get(y_115579, NM(743), SITE(188963)))); }); }));
}
// function 175555
Value w20862(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115544 = c.fn->held_()[0];  Value x_115594 = c[0]; 
return ({ const Value t281739[] = {get(element(G.GEAR_5821, x_115594), NM(91), SITE(189005)), listed({TX(2784), x_115594, get(c2_115544, NM(80), SITE(189006))}), made(SHAPE(2881), {get(element(G.GEAR_5821, x_115594), NM(743), SITE(189007)), glue({TX(16345), get(element(G.GEAR_5821, x_115594), NM(2291), SITE(189008)), TX(2883)})})}; call(G.ch_5962, undefined, t281739, uint32_t(3)); });
}
// function 175596
Value w20889(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115634 = c.fn->held_()[0];  Value f3_115646 = c[0]; 
return get(({ const Value t281937[] = {f3_115646, get(c2_115634, NM(495), SITE(189235))}; call(G.faultOf_5748, undefined, t281937, uint32_t(2)); }), NM(91), SITE(189236));
}
// rng2 176336
Value w21010(const Call& c) { (void)c;     Box* s2_115917 = box(c[0]); 
return Value(function(w21011, "", 0, {Value(reinterpret_cast<uint64_t>(s2_115917), 0)}, 2));
}
// function 176639
Value w21025(const Call& c) { (void)c;   const Value c2_115948 = c.fn->held_()[0];  Value p_115949 = c[0]; 
return ({ const Value t282811 = p_115949; ({ const Value t282812[] = {Value(0.19), Value(0.19), Value(function(w21026, "", 1, {c2_115948}, 2))}; invoke(t282811, NM(664), SITE(190316), t282812, uint32_t(3)); }); });
}
// drawing 176721
Value w21055(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6020;
}
// still 176724
Value w21058(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8317;
}
// end 177279
Value w21125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_116225 = c[0]; 
(void)({ const Value t283491 = get(self, NM(152), SITE(190999)); ({ const Value t283492[] = {listed({get(self, NM(174), SITE(191000)), get(self, NM(7), SITE(191001)), TX(500), made(SHAPE(2925), {get(self, NM(370), SITE(191002)), gone2_116225})})}; invoke(t283491, NM(2), SITE(191003), t283492, uint32_t(1)); }); });
return self;
}
// fits 177493
Value w21179(const Call& c) { (void)c;     Value G22_116273 = c[0]; 
return get(G22_116273, NM(1137), SITE(191032));
}
// function 177926
Value w21205(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116362 = c[0]; 
for (Walk t283859(listed({Value((-1.12)), Value(1.16)})); t283859.next();) { Value a2_116363 = t283859.now();
{
(void)({ const Value t283860 = p3_116362; ({ const Value t283861[] = {a2_116363, Value(0.27), Value(0.27), TX(6666)}; invoke(t283860, NM(171), SITE(191205), t283861, uint32_t(4)); }); });
(void)({ const Value t283862 = p3_116362; ({ const Value t283863[] = {a2_116363, Value(0.27), Value(0.14), TX(1840)}; invoke(t283862, NM(171), SITE(191206), t283863, uint32_t(4)); }); });
}
}
(void)({ const Value t283864 = p3_116362; ({ const Value t283865[] = {TX(16871), ({ const Value t283866 = p3_116362; ({ const Value t283867[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16835)}), listed({Value(1.0), TX(16872)})}; invoke(t283866, NM(127), SITE(191207), t283867, uint32_t(6)); }); })}; invoke(t283864, NM(550), SITE(191208), t283865, uint32_t(2)); }); });
(void)({ const Value t283868[] = {p3_116362, listed({TX(16873), TX(16874), TX(16875), TX(16876), TX(16877)})}; call(G.folds_6077, undefined, t283868, uint32_t(2)); });
(void)({ const Value t283869 = p3_116362; ({ const Value t283870[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16841)}; invoke(t283869, NM(61), SITE(191209), t283870, uint32_t(5)); }); });
(void)({ const Value t283871 = p3_116362; ({ const Value t283872[] = {TX(16878), Value(0.01), Value(0.545), Value(0.085), TX(4603)}; invoke(t283871, NM(174), SITE(191210), t283872, uint32_t(5)); }); });
return undefined;
}
// function 178095
Value w21231(const Call& c) { (void)c;     Value c2_116438 = c[0]; 
return ({ const Value t284069 = c2_116438; ({ const Value t284070[] = {TX(4256), Value(function(w21232, "", 1, {c2_116438}, 2))}; invoke(t284069, NM(2431), SITE(191344), t284070, uint32_t(2)); }); });
}
// function 178207
Value w21260(const Call& c) { Globals& G = *now_; (void)c;   const Value l_116534 = c.fn->held_()[0]; const Value V5_116531 = c.fn->held_()[1];  Value m3_116535 = c[0]; Value n3_116536 = c[1]; 
return ({ const Value t284260 = l_116534; ({ const Value t284261[] = {made(SHAPE(2929), {add(TX(1781), n3_116536), ({ const Value t284262 = V5_116531; ({ const Value t284263[] = {Value((num(m3_116535) - 0.25))}; invoke(t284262, NM(477), SITE(191541), t284263, uint32_t(1)); }); }), Value(({ Value t284265 = get(V5_116531, NM(481), SITE(191542)); (num(t284265) - ({ double t284264 = (G.HIGH8_6057 - 0.7); (t284264 * num(get(V5_116531, NM(152), SITE(191543)))); })); })), Value((0.5 * num(get(V5_116531, NM(152), SITE(191544))))), Value((0.3 * num(get(V5_116531, NM(152), SITE(191545)))))})}; invoke(t284260, NM(2), SITE(191546), t284261, uint32_t(1)); }); });
}
// handchain 178313
Value w21274(const Call& c) { (void)c;     Value x_116572 = c[0]; Value a2_116573 = c[1]; Value t_116574 = c[2]; 
return Value(function(w21275, "", 1, {t_116574, x_116572, a2_116573}, 2));
}
// at 178448
Value w21303(const Call& c) { (void)c;   const Value w_116629 = c.fn->held_()[0]; const Value t0_116630 = c.fn->held_()[1]; const Value t1_116633 = c.fn->held_()[2];  Value t_116636 = c[0]; 
Value m3_116637 = ({ const Value t284509 = w_116629; ({ const Value t284510[] = {t_116636}; invoke(t284509, NM(81), SITE(191711), t284510, uint32_t(1)); }); });
return made(SHAPE(2934), {m3_116637, (truthy(({ const Value t284514 = ({ const Value t284512 = ({ const Value t284511 = m3_116637; !truthy(t284511) ? t284511 : Value(less(t_116636, t0_116630, 1)); }); !truthy(t284512) ? t284512 : Value(less(t_116636, t1_116633, 0)); }); !truthy(t284514) ? t284514 : Value(({ Value t284513 = get(m3_116637, NM(496), SITE(191712)); equal(t284513, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21304, "", 1, {m3_116637, t_116636, t0_116630, t1_116633}, 2))}) : Value(array()))});
}
// function 178477
Value w21314(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116658 = c[0]; 
const Value t284591 = c2_116658; needObject(t284591); Value P15_116659 = get(t284591, NM(876), SITE(191758)); Value r4_116660 = ({ const Value t284592[] = {TX(3157), Value((num(get(P15_116659, NM(12), SITE(191759))) - 0.5))}; construct(G.Way2_6032, t284592, uint32_t(2)); }); Value h4_116661 = ({ const Value t284593[] = {TX(3158), get(P15_116659, NM(715), SITE(191760))}; construct(G.Way2_6032, t284593, uint32_t(2)); }); Value has10_116662 = made(SHAPE(184), {TX(178), TX(4551)});
(void)({ const Value t284596 = ({ const Value t284594 = r4_116660; ({ const Value t284595[] = {Value((num(get(P15_116659, NM(715), SITE(191761))) - 0.72)), Value(1.0), has10_116662}; invoke(t284594, NM(1127), SITE(191762), t284595, uint32_t(3)); }); }); ({ const Value t284597[] = {Value(1.0)}; invoke(t284596, NM(169), SITE(191763), t284597, uint32_t(1)); }); });
Value t0_116663 = get(r4_116660, NM(174), SITE(191764));
(void)({ const Value t284604 = ({ const Value t284602 = ({ const Value t284600 = ({ const Value t284598 = r4_116660; ({ const Value t284599[] = {TX(1375), Value(3.4), has10_116662}; invoke(t284598, NM(1131), SITE(191765), t284599, uint32_t(3)); }); }); ({ const Value t284601[] = {TX(1237), Value(1.8)}; invoke(t284600, NM(1131), SITE(191766), t284601, uint32_t(2)); }); }); ({ const Value t284603[] = {Value((num(get(P15_116659, NM(12), SITE(191767))) - 0.5)), Value(1.1), made(SHAPE(181), {TX(4246)})}; invoke(t284602, NM(1127), SITE(191768), t284603, uint32_t(3)); }); }); ({ const Value t284605[] = {Value(1.0)}; invoke(t284604, NM(101), SITE(191769), t284605, uint32_t(1)); }); });
(void)({ const Value t284618 = ({ const Value t284616 = ({ const Value t284614 = ({ const Value t284612 = ({ const Value t284610 = ({ const Value t284608 = ({ const Value t284606 = h4_116661; ({ const Value t284607[] = {Value((num(t0_116663) - 0.3))}; invoke(t284606, NM(1142), SITE(191770), t284607, uint32_t(1)); }); }); ({ const Value t284609[] = {Value((-1.0))}; invoke(t284608, NM(169), SITE(191771), t284609, uint32_t(1)); }); }); ({ const Value t284611[] = {TX(1396), Value(3.4)}; invoke(t284610, NM(1131), SITE(191772), t284611, uint32_t(2)); }); }); ({ const Value t284613[] = {TX(1375), Value(2.4), has10_116662}; invoke(t284612, NM(1131), SITE(191773), t284613, uint32_t(3)); }); }); ({ const Value t284615[] = {Value(1.0)}; invoke(t284614, NM(169), SITE(191774), t284615, uint32_t(1)); }); }); ({ const Value t284617[] = {TX(1209), Value(1.4)}; invoke(t284616, NM(1131), SITE(191775), t284617, uint32_t(2)); }); }); invoke(t284618, NM(101), SITE(191776), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {add(({ const Value t284619[] = {r4_116660, h4_116661}; call(G.longest_6033, undefined, t284619, uint32_t(2)); }), Value(0.3)), TX(16939), listed({listed({add(t0_116663, Value(0.3)), TX(3157), TX(16940)}), listed({add(t0_116663, Value(3.6)), TX(3158), TX(16941)})}), Value(array()), Value(function(w21315, "at", 1, {h4_116661, r4_116660}, 2))});
}
// function 178510
Value w21329(const Call& c) { (void)c;     Value c2_116677 = c[0]; 
return Value((less(({ const Value t284660 = get(c2_116677, NM(2120), SITE(191812)); truthy(t284660) ? t284660 : Value(1.0); }), Value(4.0), 0) || less(get(c2_116677, NM(2120), SITE(191813)), Value(18.0), 1)));
}
// function 179757
Value w21485(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116970 = c[0]; 
Value d_116971 = ({ const Value t285500[] = {({ const Value t285501 = get(get(c2_116970, NM(103), SITE(192450)), NM(488), SITE(192451)); !t285501.none() ? t285501 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t285500, uint32_t(1)); }); Value x_116972 = get(c2_116970, NM(7), SITE(192452)); Value a2_116973 = ({ const Value t285502 = c2_116970; ({ const Value t285503[] = {get(get(c2_116970, NM(876), SITE(192453)), NM(12), SITE(192454))}; invoke(t285502, NM(477), SITE(192455), t285503, uint32_t(1)); }); }); Value k_116974 = get(get(c2_116970, NM(789), SITE(192456)), NM(152), SITE(192457));
(void)({ const Value t285504 = glue({TX(17075), Value((0.16 * num(d_116971))), TX(22)}); set(x_116972, NM(27), t285504, SITE(192458)); t285504; });
(void)({ const Value t285505 = x_116972; invoke(t285505, NM(119), SITE(192459), nullptr, uint32_t(0)); });
(void)({ const Value t285506 = x_116972; ({ const Value t285507[] = {Value((num(a2_116973) - 2.0)), Value(({ Value t285508 = get(get(c2_116970, NM(789), SITE(192460)), NM(8), SITE(192461)); (num(t285508) - (1.9 * num(k_116974))); }))}; invoke(t285506, NM(326), SITE(192462), t285507, uint32_t(2)); }); });
(void)({ const Value t285509 = x_116972; ({ const Value t285510[] = {add(a2_116973, Value((0.7 * num(k_116974)))), get(get(c2_116970, NM(789), SITE(192463)), NM(8), SITE(192464))}; invoke(t285509, NM(276), SITE(192465), t285510, uint32_t(2)); }); });
(void)({ const Value t285511 = x_116972; ({ const Value t285512[] = {Value((num(a2_116973) - 2.0)), get(get(c2_116970, NM(789), SITE(192466)), NM(8), SITE(192467))}; invoke(t285511, NM(276), SITE(192468), t285512, uint32_t(2)); }); });
(void)({ const Value t285513 = x_116972; invoke(t285513, NM(277), SITE(192469), nullptr, uint32_t(0)); });
(void)({ const Value t285514 = x_116972; invoke(t285514, NM(204), SITE(192470), nullptr, uint32_t(0)); });
return undefined;
}
// function 179885
Value w21494(const Call& c) { (void)c;     Value q2_117000 = c[0]; 
return Value((equal(element(q2_117000, 2.0), TX(3025)) || equal(element(q2_117000, 2.0), TX(4392))));
}
// function 179962
Value w21515(const Call& c) { (void)c;     Value p2_117056 = c[0]; 
return ({ const Value t285752 = p2_117056; ({ const Value t285753[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4483), Value(0.012)}; invoke(t285752, NM(275), SITE(192642), t285753, uint32_t(7)); }); });
}
// at 179982
Value w21521(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117071 = c.fn->held_()[0]; const Value w_117069 = c.fn->held_()[1]; const Value P15_117068 = c.fn->held_()[2];  Value t_117072 = c[0]; 
Value u_117073 = ({ const Value t285802[] = {Value(((num(t_117072) - num(t0_117071)) / 1.6))}; call(G.clamp48_6138, undefined, t285802, uint32_t(1)); }); double v_117074 = (num(t_117072) - num(t0_117071));
return made(SHAPE(2940), {({ const Value t285803 = w_117069; ({ const Value t285804[] = {t_117072}; invoke(t285803, NM(81), SITE(192679), t285804, uint32_t(1)); }); }), (truthy(({ const Value t285805[] = {t_117072, t0_117071, add(t0_117071, Value(2.2))}; call(G.on6_6144, undefined, t285805, uint32_t(3)); })) ? listed({Value(function(w21522, "", 1, {P15_117068, u_117073, Value(v_117074)}, 2))}) : Value(array()))});
}
// function 180349
Value w21585(const Call& c) { (void)c;     Value c2_117214 = c[0]; 
const Value t286280 = c2_117214; needObject(t286280); Value P15_117215 = get(t286280, NM(876), SITE(192952)); Value V5_117216 = get(t286280, NM(789), SITE(192953)); Value t_117217 = get(t286280, NM(174), SITE(192954)); double u_117218 = Jmod((num(t_117217) * 0.5), 7.0);
if (!equal(get(get(get(c2_117214, NM(636), SITE(192955)), NM(806), SITE(192956)), NM(2145), SITE(192957)), TX(766))) {
return undefined;
}
Value a2_117219 = add(add(get(P15_117215, NM(186), SITE(192958)), Value(1.2)), Value(((u_117218 < 2.0) ? 0.0 : ((u_117218 < 3.0) ? ((u_117218 - 2.0) * 0.5) : ((u_117218 < 5.5) ? 0.5 : (0.5 - (((u_117218 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t286281 = get(c2_117214, NM(124), SITE(192959)); ({ const Value t286282[] = {({ const Value t286283 = c2_117214; ({ const Value t286284[] = {a2_117219}; invoke(t286283, NM(477), SITE(192960), t286284, uint32_t(1)); }); }), Value(({ Value t286285 = get(V5_117216, NM(481), SITE(192961)); (num(t286285) - (0.84 * num(get(V5_117216, NM(152), SITE(192962))))); })), Value(function(w21586, "", 1, {Value(u_117218)}, 2))}; invoke(t286281, NM(81), SITE(192963), t286282, uint32_t(3)); }); });
return undefined;
}
// function 182201
Value w21755(const Call& c) { (void)c;   const double x_117691 = num(c.fn->held_()[0]); const Value r4_117680 = c.fn->held_()[1]; const Value G22_117679 = c.fn->held_()[2]; const Value a2_117681 = c.fn->held_()[3]; const Value c2_117677 = c.fn->held_()[4];  Value p_117693 = c[0]; 
(void)({ const Value t287229 = p_117693; ({ const Value t287230[] = {Value(x_117691), Value(0.0), Value(function(w21756, "", 1, {}, 2))}; invoke(t287229, NM(664), SITE(193576), t287230, uint32_t(3)); }); });
(void)({ const Value t287231 = p_117693; ({ const Value t287232[] = {Value(x_117691), r4_117680, Value(function(w21757, "", 1, {G22_117679, Value(x_117691), a2_117681, r4_117680, c2_117677}, 2))}; invoke(t287231, NM(664), SITE(193577), t287232, uint32_t(3)); }); });
return undefined;
}
// function 182293
Value w21782(const Call& c) { (void)c;     Value p2_117776 = c[0]; 
return ({ const Value t287454 = p2_117776; ({ const Value t287455[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287454, NM(239), SITE(193759), t287455, uint32_t(3)); }); });
}
// say 182628
Value w21866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_117956 = c[0]; Value t287915 = c[1]; if (t287915.undef()) t287915 = Value(object()); const Value t287916 = t287915; needObject(t287916); Value t287917 = get(t287916, NM(673), SITE(194143)); if (t287917.undef()) t287917 = TX(3157); Value room9_117957 = t287917; Value t287918 = get(t287916, NM(870), SITE(194144)); if (t287918.undef()) t287918 = Value(1.0); Value gain2_117958 = t287918; Value t287919 = get(t287916, NM(971), SITE(194145)); if (t287919.undef()) t287919 = Value(0.0); Value pan3_117959 = t287919; Value t287920 = get(t287916, NM(1499), SITE(194146)); if (t287920.undef()) t287920 = Value(0.0); Value behind6_117960 = t287920; Value as_117961 = get(t287916, NM(2393), SITE(194147)); Value t287921 = get(t287916, NM(1069), SITE(194148)); if (t287921.undef()) t287921 = Value(0.0); Value wait_117962 = t287921; 
Value x_117963 = get(self, NM(2204), SITE(194149)); Value k_117964 = ({ const Value t287922 = self; ({ const Value t287923[] = {id_117956, as_117961}; invoke(t287922, NM(4392), SITE(194150), t287923, uint32_t(2)); }); }); Value g_117965 = ({ const Value t287924 = self; invoke(t287924, NM(870), SITE(194151), nullptr, uint32_t(0)); });
(void)({ const Value t287925 = null; set(self, NM(1764), t287925, SITE(194152)); t287925; });
if (truthy(({ const Value t287943 = ({ const Value t287931 = ({ const Value t287930 = ({ const Value t287929 = ({ const Value t287926 = x_117963; !truthy(t287926) ? t287926 : g_117965; }); !truthy(t287929) ? t287929 : Value(!truthy(({ const Value t287927 = self; ({ const Value t287928[] = {k_117964}; invoke(t287927, NM(84), SITE(194153), t287928, uint32_t(1)); }); }))); }); !truthy(t287930) ? t287930 : get(self, NM(2953), SITE(194154)); }); !truthy(t287931) ? t287931 : Value(!truthy(get(self, NM(16), SITE(194155)))); }); truthy(t287943) ? t287943 : ({ const Value t287942 = ({ const Value t287939 = ({ const Value t287936 = ({ const Value t287935 = ({ Value t287933; t287933 = element(({ const Value t287934 = get(self, NM(16), SITE(194156)); if (t287934.none()) goto L287932; get(t287934, NM(3976), SITE(194157)); }), k_117964); L287932: t287933; }); !truthy(t287935) ? t287935 : x_117963; }); !truthy(t287936) ? t287936 : g_117965; }); !truthy(t287939) ? t287939 : Value(!truthy(({ const Value t287937 = self; ({ const Value t287938[] = {k_117964}; invoke(t287937, NM(84), SITE(194158), t287938, uint32_t(1)); }); }))); }); !truthy(t287942) ? t287942 : Value(({ Value t287941 = get(self, NM(1683), SITE(194159)); less(t287941, ({ const Value t287940 = global(NM(768), SITE(194160)); invoke(t287940, NM(219), SITE(194161), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_117966 = ({ Value t287945 = ({ const Value t287944 = global(NM(768), SITE(194162)); invoke(t287944, NM(219), SITE(194163), nullptr, uint32_t(0)); }); add(t287945, Value((num(wait_117962) * 1000.0))); });
(void)({ const Value t287946 = made(SHAPE(3000), {id_117956, made(SHAPE(3001), {room9_117957, gain2_117958, pan3_117959, behind6_117960, as_117961}), at19_117966, add(at19_117966, Value(2000.0))}); set(self, NM(1764), t287946, SITE(194164)); t287946; });
Value p_117967 = ({ Value t287948; t287948 = element(element(({ const Value t287949 = get(self, NM(16), SITE(194165)); if (t287949.none()) goto L287947; get(t287949, NM(3976), SITE(194166)); }), k_117964), 5.0); L287947: t287948; });
if ((!looseEqual(p_117967, null) && !truthy(element(get(self, NM(1132), SITE(194167)), p_117967)))) {
(void)({ const Value t287950 = self; ({ const Value t287951[] = {x_117963, listed({element(get(get(self, NM(16), SITE(194168)), NM(425), SITE(194169)), p_117967)})}; invoke(t287950, NM(818), SITE(194170), t287951, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_117963) || !equal(get(x_117963, NM(777), SITE(194171)), TX(14428))) || !truthy(g_117965)) || !less(gain2_117958, Value(0.0), 1)) || !truthy(({ const Value t287952 = self; ({ const Value t287953[] = {k_117964}; invoke(t287952, NM(84), SITE(194172), t287953, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t287955 = listOf(element(get(get(self, NM(16), SITE(194173)), NM(3976), SITE(194174)), k_117964)); Value at19_117968 = element(t287955, 0.0); Value len3_117969 = element(t287955, 1.0); Value t287956 = element(t287955, 5.0); if (t287956.undef()) t287956 = Value(0.0); Value part3_117970 = t287956; Value P15_117971 = element(get(self, NM(4391), SITE(194175)), part3_117970); Value b_117972 = ({ const Value t287957 = x_117963; ({ const Value t287958[] = {get(P15_117971, NM(4391), SITE(194176)), at19_117968, len3_117969}; invoke(t287957, NM(3513), SITE(194177), t287958, uint32_t(3)); }); });
if (!truthy(b_117972)) {
return Value(0.0);
}
Value who3_117973 = ({ const Value t287959 = element(element(get(get(self, NM(16), SITE(194178)), NM(3976), SITE(194179)), k_117964), 6.0); truthy(t287959) ? t287959 : element(id_117956, 0.0); });
(void)({ const Value t287960 = self; ({ const Value t287961[] = {who3_117973}; invoke(t287960, NM(2583), SITE(194180), t287961, uint32_t(1)); }); });
Value s2_117974 = ({ const Value t287962 = x_117963; invoke(t287962, NM(4046), SITE(194181), nullptr, uint32_t(0)); }); Value v_117975 = ({ const Value t287963 = x_117963; invoke(t287963, NM(4041), SITE(194182), nullptr, uint32_t(0)); });
(void)({ const Value t287964 = b_117972; set(s2_117974, NM(1781), t287964, SITE(194183)); t287964; });
(void)({ Value t287969 = get(v_117975, NM(870), SITE(194184)); ({ const double t287968 = ({ Value t287967 = ({ const Value t287965[] = {gain2_117958, Value(0.0), Value(2.0)}; call(G.lim7_6289, undefined, t287965, uint32_t(3)); }); (num(t287967) * (1.0 - (0.35 * num(({ const Value t287966[] = {behind6_117960, Value(0.0), Value(1.0)}; call(G.lim7_6289, undefined, t287966, uint32_t(3)); }))))); }); set(t287969, NM(114), Value(t287968), SITE(194185)); t287968; }); });
Value e_117976 = s2_117974;
if (less(behind6_117960, Value(0.0), 1)) {
{
Value l_117979 = ({ const Value t287970 = x_117963; invoke(t287970, NM(4042), SITE(194186), nullptr, uint32_t(0)); });
(void)({ const Value t287971 = TX(14426); set(l_117979, NM(199), t287971, SITE(194187)); t287971; });
(void)({ Value t287974 = get(l_117979, NM(4043), SITE(194188)); ({ const double t287973 = ((7000.0 * (1.0 - num(({ const Value t287972[] = {behind6_117960, Value(0.0), Value(1.0)}; call(G.lim7_6289, undefined, t287972, uint32_t(3)); })))) + 1300.0); set(t287974, NM(114), Value(t287973), SITE(194189)); t287973; }); });
(void)({ const Value t287975 = s2_117974; ({ const Value t287976[] = {l_117979}; invoke(t287975, NM(4033), SITE(194190), t287976, uint32_t(1)); }); });
(void)(e_117976 = l_117979);
}
}
for (Walk t287977(listed({listed({TX(17269), Value(220.0), element(({ const Value t287979[] = {room9_117957}; call(G.tone2_6295, undefined, t287979, uint32_t(1)); }), 0.0)}), listed({TX(17270), Value(2600.0), element(({ const Value t287980[] = {room9_117957}; call(G.tone2_6295, undefined, t287980, uint32_t(1)); }), 1.0)})})); t287977.next();) { const Value t287978 = listOf(t287977.now()); Value type_117980 = element(t287978, 0.0); Value f3_117981 = element(t287978, 1.0); Value db5_117982 = element(t287978, 2.0);
if (truthy(get(x_117963, NM(4042), SITE(194191)))) {
{
Value l_117983 = ({ const Value t287981 = x_117963; invoke(t287981, NM(4042), SITE(194192), nullptr, uint32_t(0)); });
(void)({ const Value t287982 = type_117980; set(l_117983, NM(199), t287982, SITE(194193)); t287982; });
(void)({ const Value t287983 = f3_117981; set(get(l_117983, NM(4043), SITE(194194)), NM(114), t287983, SITE(194195)); t287983; });
if (truthy(get(l_117983, NM(870), SITE(194196)))) {
{
(void)({ const Value t287984 = db5_117982; set(get(l_117983, NM(870), SITE(194197)), NM(114), t287984, SITE(194198)); t287984; });
if (equal(type_117980, TX(17270))) {
(void)({ const Value t287985 = self; ({ const Value t287986[] = {get(l_117983, NM(870), SITE(194199)), db5_117982, add(get(x_117963, NM(4023), SITE(194200)), Value(Jmax(0.0, num(wait_117962)))), len3_117969}; invoke(t287985, NM(639), SITE(194201), t287986, uint32_t(4)); }); });
}
}
}
(void)({ const Value t287987 = e_117976; ({ const Value t287988[] = {l_117983}; invoke(t287987, NM(4033), SITE(194202), t287988, uint32_t(1)); }); });
(void)(e_117976 = l_117983);
}
}
}
(void)({ const Value t287989 = e_117976; ({ const Value t287990[] = {v_117975}; invoke(t287989, NM(4033), SITE(194203), t287990, uint32_t(1)); }); });
Value to2_117977 = ({ const Value t287991 = self; ({ const Value t287992[] = {room9_117957}; invoke(t287991, NM(673), SITE(194204), t287992, uint32_t(1)); }); });
if (truthy(get(x_117963, NM(4051), SITE(194205)))) {
{
Value p_117984 = ({ const Value t287993 = x_117963; invoke(t287993, NM(4051), SITE(194206), nullptr, uint32_t(0)); });
(void)({ Value t287996 = get(p_117984, NM(971), SITE(194207)); ({ const double t287995 = (num(({ const Value t287994[] = {pan3_117959, Value((-1.0)), Value(1.0)}; call(G.lim7_6289, undefined, t287994, uint32_t(3)); })) * 0.7); set(t287996, NM(114), Value(t287995), SITE(194208)); t287995; }); });
(void)({ const Value t287997 = v_117975; ({ const Value t287998[] = {p_117984}; invoke(t287997, NM(4033), SITE(194209), t287998, uint32_t(1)); }); });
(void)({ const Value t287999 = p_117984; ({ const Value t288000[] = {get(self, NM(829), SITE(194210))}; invoke(t287999, NM(4033), SITE(194211), t288000, uint32_t(1)); }); });
}
} else {
(void)({ const Value t288001 = v_117975; ({ const Value t288002[] = {get(self, NM(829), SITE(194212))}; invoke(t288001, NM(4033), SITE(194213), t288002, uint32_t(1)); }); });
}
(void)({ const Value t288003 = v_117975; ({ const Value t288004[] = {to2_117977}; invoke(t288003, NM(4033), SITE(194214), t288004, uint32_t(1)); }); });
Value q2_117978 = made(SHAPE(3002), {s2_117974, v_117975});
(void)({ const Value t288005 = get(self, NM(220), SITE(194215)); ({ const Value t288006[] = {who3_117973, q2_117978}; invoke(t288005, NM(76), SITE(194216), t288006, uint32_t(2)); }); });
(void)({ const Value t288007 = Value(function(w21867, "", 0, {who3_117973, q2_117978, v_117975, self}, 2)); set(s2_117974, NM(4053), t288007, SITE(194217)); t288007; });
(void)({ const Value t288008 = s2_117974; ({ const Value t288009[] = {(less(wait_117962, Value(0.0), 1) ? add(get(x_117963, NM(4023), SITE(194218)), wait_117962) : Value(0.0))}; invoke(t288008, NM(1139), SITE(194219), t288009, uint32_t(1)); }); });
return len3_117969;
}
 catch (Thrown& t287954) { (void)t287954; Value e_117985 = t287954.v;
(void)({ const Value t288010 = global(NM(2497), SITE(194220)); ({ const Value t288011[] = {TX(14545), id_117956, e_117985}; invoke(t288010, NM(32), SITE(194221), t288011, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 182966
Value w21902(const Call& c) { (void)c;   Box* top3_118062 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118070 = c[0]; 
return Value(less(s2_118070, Value((num(top3_118062->v) * 0.0251)), 1));
}
// play 183013
Value w21908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118092 = c[0]; Value t288333 = c[1]; if (t288333.undef()) t288333 = Value(0.0); Value dB_118093 = t288333; Value t288334 = c[2]; if (t288334.undef()) t288334 = Value(0.5); Value at19_118094 = t288334; Value t288335 = c[3]; if (t288335.undef()) t288335 = Value(function(w21909, "due2", 0, {}, 2)); Value due2_118095 = t288335; Value t288336 = c[4]; if (t288336.undef()) t288336 = null; Value end2_118096 = t288336; Value t288337 = c[5]; if (t288337.undef()) t288337 = Value(object()); Value o_118097 = t288337; 
Value c2_118098 = get(self, NM(2204), SITE(194499));
if ((!truthy(c2_118098) || !truthy(get(self, NM(870), SITE(194500))))) {
return null;
}
Value mine7_118099 = ({ const Value t288338[] = {({ const Value t288339 = get(self, NM(4394), SITE(194501)); truthy(t288339) ? t288339 : Value(object()); }), k_118092}; call(G.takes_6312, undefined, t288338, uint32_t(2)); }); Value all6_118100 = ({ const Value t288342 = (truthy(lengthOf(mine7_118099, SITE(194504))) ? mine7_118099 : ({ const Value t288340[] = {({ const Value t288341 = get(get(self, NM(268), SITE(194502)), NM(3976), SITE(194503)); truthy(t288341) ? t288341 : Value(object()); }), k_118092}; call(G.takes_6312, undefined, t288340, uint32_t(2)); })); ({ const Value t288343[] = {Value(function(w21910, "", 1, {self}, 2))}; invoke(t288342, NM(70), SITE(194505), t288343, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118100, SITE(194506)))) {
return null;
}
Value n3_118101 = element(all6_118100, double(i32(({ Value t288345 = ({ const Value t288344 = self; invoke(t288344, NM(1383), SITE(194507), nullptr, uint32_t(0)); }); (num(t288345) * num(lengthOf(all6_118100, SITE(194508)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118100, SITE(194509)), Value(1.0), 1) && ({ Value t288346 = n3_118101; equal(t288346, element(get(self, NM(1286), SITE(194510)), k_118092)); }))) {
(void)(n3_118101 = element(all6_118100, ({ Value t288349 = add(({ const Value t288347 = all6_118100; ({ const Value t288348[] = {n3_118101}; invoke(t288347, NM(229), SITE(194511), t288348, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t288349), num(lengthOf(all6_118100, SITE(194512)))); })));
}
(void)({ Value t288351 = get(self, NM(1286), SITE(194513)); ({ const Value t288350 = n3_118101; put(t288351, k_118092, t288350); t288350; }); });
Value q2_118102 = ({ const Value t288352 = self; ({ const Value t288353[] = {n3_118101}; invoke(t288352, NM(2258), SITE(194514), t288353, uint32_t(1)); }); }); Value v_118103 = made(SHAPE(3005), {k_118092, n3_118101, q2_118102, due2_118095, end2_118096, o_118097, ({ const Value t288354[] = {add(Value(({ Value t288356 = ({ const Value t288355 = element(G.LEVEL12_6307, k_118092); !t288355.none() ? t288355 : Value((-34.0)); }); (num(t288356) - num(get(q2_118102, NM(117), SITE(194515)))); })), dB_118093)}; call(G.db4_6302, undefined, t288354, uint32_t(1)); }), ({ const Value t288357[] = {Value(((num(at19_118094) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6303, undefined, t288357, uint32_t(3)); }), ({ const Value t288358 = element(G.SOFT9_6311, k_118092); truthy(t288358) ? t288358 : Value(0.03); })});
(void)({ const Value t288359 = self; ({ const Value t288360[] = {c2_118098, v_118103}; invoke(t288359, NM(1285), SITE(194516), t288360, uint32_t(2)); }); });
(void)({ const Value t288361 = get(self, NM(1474), SITE(194517)); ({ const Value t288362[] = {v_118103}; invoke(t288361, NM(307), SITE(194518), t288362, uint32_t(1)); }); });
return v_118103;
}
// function 183302
Value w21940(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118183 = c[0]; 
return ({ const Value t288754 = p_118183; ({ const Value t288755[] = {add(get(get(self, NM(142), SITE(194955)), NM(715), SITE(194956)), Value(0.4)), Value(1.5), Value(function(w21941, "", 1, {}, 2))}; invoke(t288754, NM(664), SITE(194957), t288755, uint32_t(3)); }); });
}
// function 183456
Value w21968(const Call& c) { (void)c;     Value a2_118244 = c[0]; Value b_118245 = c[1]; 
return Value(({ Value t289075 = element(a2_118244, 0.0); (num(t289075) - num(element(b_118245, 0.0))); }));
}
// function 183625
Value w21996(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118313 = num(c.fn->held_()[0]); const Value G22_118305 = c.fn->held_()[1];  Value p3_118359 = c[0]; 
(void)({ const Value t289562 = p3_118359; ({ const Value t289563[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t289562, NM(239), SITE(195737), t289563, uint32_t(3)); }); });
(void)({ const Value t289564[] = {p3_118359, add(Value(up6_118313), get(G22_118305, NM(796), SITE(195738)))}; call(G.stand2_2418, undefined, t289564, uint32_t(2)); });
return undefined;
}
// frame 183966
Value w22073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118563 = c[0]; 
Value s2_118564 = get(self, NM(636), SITE(196292)); Value n3_118565 = ({ const Value t290112 = ({ Value t290109; t290109 = ({ const Value t290110 = get(self, NM(3849), SITE(196293)); const Value t290111 = get(t290110, NM(2572), SITE(196294)); if (t290111.none()) goto L290108; call(t290111, t290110, nullptr, uint32_t(0)); }); L290108: t290109; }); !t290112.none() ? t290112 : Value(2.0); });
if (truthy(({ const Value t290118 = ({ const bool t290113 = !truthy(get(get(self, NM(476), SITE(196295)), NM(2016), SITE(196296))); t290113 ? Value(t290113) : get(global(NM(5), SITE(196297)), NM(1158), SITE(196298)); }); truthy(t290118) ? t290118 : ({ Value t290115; t290115 = ({ const Value t290116 = get(self, NM(3849), SITE(196299)); const Value t290117 = get(t290116, NM(3150), SITE(196300)); if (t290117.none()) goto L290114; call(t290117, t290116, nullptr, uint32_t(0)); }); L290114: t290115; }); }))) {
return undefined;
}
(void)({ const Value t290119 = get(self, NM(1113), SITE(196301)); ({ const Value t290120[] = {get(s2_118564, NM(673), SITE(196302))}; invoke(t290119, NM(137), SITE(196303), t290120, uint32_t(1)); }); });
if (!equal(n3_118565, get(s2_118564, NM(2572), SITE(196304)))) {
{
(void)({ const Value t290121 = n3_118565; set(s2_118564, NM(2572), t290121, SITE(196305)); t290121; });
(void)({ const bool t290122 = true; set(self, NM(1390), Value(t290122), SITE(196306)); t290122; });
}
}
if (!truthy(n3_118565)) {
{
Value at19_118567 = ({ const Value t290123 = listed({get(get(self, NM(186), SITE(196307)), NM(3839), SITE(196308)), get(get(self, NM(186), SITE(196309)), NM(3880), SITE(196310))}); invoke(t290123, NM(17), SITE(196311), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1390), SITE(196312))) && equal(at19_118567, get(self, NM(111), SITE(196313))))) {
return undefined;
}
(void)({ const Value t290124 = at19_118567; set(self, NM(111), t290124, SITE(196314)); t290124; });
(void)({ const Value t290125 = s2_118564; ({ const Value t290126[] = {Value(0.000001)}; invoke(t290125, NM(681), SITE(196315), t290126, uint32_t(1)); }); });
(void)({ const Value t290127 = s2_118564; invoke(t290127, NM(2229), SITE(196316), nullptr, uint32_t(0)); });
(void)({ const Value t290128 = s2_118564; invoke(t290128, NM(451), SITE(196317), nullptr, uint32_t(0)); });
(void)({ const bool t290129 = false; set(self, NM(1390), Value(t290129), SITE(196318)); t290129; });
return undefined;
}
}
Value wait_118566 = ({ const Value t290131 = add(({ const Value t290130 = get(self, NM(1069), SITE(196319)); truthy(t290130) ? t290130 : Value(0.0); }), dt_118563); set(self, NM(1069), t290131, SITE(196320)); t290131; });
if ((!truthy(get(self, NM(1390), SITE(196321))) && less(wait_118566, Value((truthy(({ const Value t290134 = ({ const Value t290133 = ({ const Value t290132 = get(s2_118564, NM(617), SITE(196322)); truthy(t290132) ? t290132 : get(s2_118564, NM(2342), SITE(196323)); }); truthy(t290133) ? t290133 : get(s2_118564, NM(2237), SITE(196324)); }); truthy(t290134) ? t290134 : Value(!truthy(get(get(s2_118564, NM(1456), SITE(196325)), NM(780), SITE(196326)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t290135 = 0.0; set(self, NM(1069), Value(t290135), SITE(196327)); t290135; });
(void)({ const bool t290136 = false; set(self, NM(1390), Value(t290136), SITE(196328)); t290136; });
(void)({ const Value t290137 = s2_118564; ({ const Value t290138[] = {wait_118566}; invoke(t290137, NM(681), SITE(196329), t290138, uint32_t(1)); }); });
(void)({ const Value t290139 = s2_118564; invoke(t290139, NM(451), SITE(196330), nullptr, uint32_t(0)); });
if (({ bool t290142 = !!truthy(get(s2_118564, NM(617), SITE(196331))); !equal(Value(t290142), ({ const Value t290140 = get(get(self, NM(476), SITE(196332)), NM(18), SITE(196333)); ({ const Value t290141[] = {TX(17327)}; invoke(t290140, NM(2081), SITE(196334), t290141, uint32_t(1)); }); })); })) {
(void)({ const Value t290143 = self; invoke(t290143, NM(2168), SITE(196335), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 184297
Value w22122(const Call& c) { (void)c;   const Value d_118693 = c.fn->held_()[0];  Value c2_118694 = c[0]; 
return f6673(c2_118694, d_118693);
}
// function 184654
Value w22177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_118825 = c[0]; 
return ({ const Value t290689 = G.Film_6380; ({ const Value t290690[] = {q2_118825, ({ const Value t290691 = self; ({ const Value t290692[] = {q2_118825}; invoke(t290691, NM(1137), SITE(196765), t290692, uint32_t(1)); }); })}; invoke(t290689, NM(3188), SITE(196766), t290690, uint32_t(2)); }); });
}
// over 184859
Value w22215(const Call& c) { Globals& G = *now_; (void)c;     Value p_118947 = c[0]; Value c2_118948 = c[1]; 
(void)({ const Value t290951 = p_118947; ({ const Value t290952[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17435), Value(0.0)}; invoke(t290951, NM(61), SITE(196929), t290952, uint32_t(6)); }); });
(void)({ const Value t290953 = p_118947; ({ const Value t290954[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17436), Value(0.04)}; invoke(t290953, NM(117), SITE(196930), t290954, uint32_t(3)); }); });
if (truthy(get(c2_118948, NM(433), SITE(196931)))) {
{
(void)({ const Value t290955 = p_118947; ({ const Value t290956[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17437), Value(0.0)}; invoke(t290955, NM(61), SITE(196932), t290956, uint32_t(6)); }); });
(void)({ const Value t290957 = p_118947; ({ const Value t290958[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17436), Value(0.04)}; invoke(t290957, NM(117), SITE(196933), t290958, uint32_t(3)); }); });
}
}
(void)({ const Value t290959 = p_118947; ({ const Value t290960[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17438), Value(0.0)}; invoke(t290959, NM(549), SITE(196934), t290960, uint32_t(6)); }); });
(void)({ const Value t290961 = p_118947; ({ const Value t290962[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6396, Value(0.42)}; invoke(t290961, NM(524), SITE(196935), t290962, uint32_t(5)); }); });
(void)({ const Value t290963 = p_118947; ({ const Value t290964[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6396, Value(0.13), Value(2.2)}; invoke(t290963, NM(524), SITE(196936), t290964, uint32_t(6)); }); });
return undefined;
}
// function 185511
Value w22297(const Call& c) { (void)c;   const Value f3_119327 = c.fn->held_()[0];  Value __119328 = c[0]; Value i_119329 = c[1]; 
return ({ const Value t291904[] = {Value((num(i_119329) / 69.0))}; call(f3_119327, undefined, t291904, uint32_t(1)); });
}
// box11 185876
Value f22339(Value a2_119477, Value b_119478, Value c3_119479, Value d_119480, Value col_119481, Value x_119459) { Globals& G = *now_; 
(void)({ const Value t292483 = col_119481; set(x_119459, NM(27), t292483, SITE(198064)); t292483; });
(void)({ const Value t292484 = x_119459; ({ const Value t292485[] = {a2_119477, b_119478, c3_119479, d_119480}; invoke(t292484, NM(46), SITE(198065), t292485, uint32_t(4)); }); });
(void)({ const Value t292486 = G.INK18_6443; set(x_119459, NM(289), t292486, SITE(198066)); t292486; });
(void)({ const double t292487 = 1.0; set(x_119459, NM(290), Value(t292487), SITE(198067)); t292487; });
(void)({ const Value t292488 = x_119459; ({ const Value t292489[] = {a2_119477, b_119478, c3_119479, d_119480}; invoke(t292488, NM(637), SITE(198068), t292489, uint32_t(4)); }); });
return undefined;
}
// shadow 186248
Value w22367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119708 = c[0]; Value a2_119709 = c[1]; Value b_119710 = c[2]; Value w_119711 = c[3]; Value d_119712 = c[4]; Value t293045 = c[5]; if (t293045.undef()) t293045 = Value(0.5); Value al_119713 = t293045; 
const Value t293048 = listOf(({ const Value t293046 = self; ({ const Value t293047[] = {n3_119708, a2_119709, b_119710, Value(0.0)}; invoke(t293046, NM(1044), SITE(198559), t293047, uint32_t(4)); }); })); Value X_119714 = element(t293048, 0.0); Value Y_119715 = element(t293048, 1.0); Value k_119716 = get(get(self, NM(207), SITE(198560)), NM(152), SITE(198561));
(void)({ Value t293051 = get(self, NM(7), SITE(198562)); Value t293052 = add(X_119714, Value((({ Value t293049 = element(get(get(self, NM(207), SITE(198563)), NM(331), SITE(198564)), n3_119708); (num(t293049) - (num(get(self, NM(4), SITE(198565))) / 2.0)); }) * 0.012))); Value t293053 = add(Y_119715, Value(3.0)); double t293054 = (num(w_119711) * num(k_119716)); double t293055 = ({ double t293050 = (num(d_119712) * num(k_119716)); (t293050 * G.F5_6448); }); f2028(t293051, t293052, t293053, Value(t293054), Value(t293055), listed({Value(18.0), Value(9.0), Value(4.0)}), al_119713); });
return undefined;
}
// bake 186689
Value w22443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293579 = listOf(({ const Value t293577 = self; ({ const Value t293578[] = {Value(G.HIGH12_6476), Value(G.LOW15_6477)}; invoke(t293577, NM(2795), SITE(198924), t293578, uint32_t(2)); }); })); Value b_119948 = element(t293579, 0.0); Value l_119949 = element(t293579, 1.0); Value d_119950 = element(t293579, 2.0); Value k_119951 = get(self, NM(152), SITE(198925)); Value x_119952 = ({ const Value t293580 = b_119948; ({ const Value t293581[] = {TX(20)}; invoke(t293580, NM(43), SITE(198926), t293581, uint32_t(1)); }); }); Value p_119953 = ({ const Value t293582[] = {x_119952, k_119951}; construct(G.Pen6_6467, t293582, uint32_t(2)); });
(void)({ const bool t293583 = true; set(p_119953, NM(285), Value(t293583), SITE(198927)); t293583; });
(void)({ const Value t293584 = self; ({ const Value t293585[] = {x_119952, b_119948, d_119950}; invoke(t293584, NM(621), SITE(198928), t293585, uint32_t(3)); }); });
(void)({ const Value t293586 = p_119953; ({ const Value t293587[] = {Value(0.0), get(self, NM(368), SITE(198929)), Value(function(w22444, "", 1, {x_119952, k_119951, self}, 2))}; invoke(t293586, NM(81), SITE(198930), t293587, uint32_t(3)); }); });
Value y_119954 = ({ const Value t293588 = l_119949; ({ const Value t293589[] = {TX(20)}; invoke(t293588, NM(43), SITE(198931), t293589, uint32_t(1)); }); });
(void)({ const Value t293590 = TX(17728); set(y_119954, NM(27), t293590, SITE(198932)); t293590; });
(void)({ const Value t293591 = y_119954; ({ const Value t293592[] = {Value(0.0), Value(0.0), get(l_119949, NM(29), SITE(198933)), get(l_119949, NM(42), SITE(198934))}; invoke(t293591, NM(46), SITE(198935), t293592, uint32_t(4)); }); });
(void)({ const Value t293593 = TX(742); set(y_119954, NM(517), t293593, SITE(198936)); t293593; });
(void)({ double t293594 = (num(get(l_119949, NM(29), SITE(198937))) * 0.62); double t293595 = (num(get(l_119949, NM(42), SITE(198938))) * 0.3); double t293596 = (num(get(l_119949, NM(29), SITE(198939))) * 0.8); double t293597 = (num(get(l_119949, NM(42), SITE(198940))) * 1.25); f2028(y_119954, Value(t293594), Value(t293595), Value(t293596), Value(t293597), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t293598 = (num(get(l_119949, NM(29), SITE(198941))) * 0.72); double t293599 = (num(get(l_119949, NM(42), SITE(198942))) * 0.3); double t293600 = (num(get(l_119949, NM(29), SITE(198943))) * 0.45); double t293601 = (num(get(l_119949, NM(42), SITE(198944))) * 0.9); f2028(y_119954, Value(t293598), Value(t293599), Value(t293600), Value(t293601), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t293602 = (num(get(l_119949, NM(29), SITE(198945))) * 0.12); double t293603 = (num(get(l_119949, NM(42), SITE(198946))) * 0.75); double t293604 = (num(get(l_119949, NM(29), SITE(198947))) * 0.3); double t293605 = (num(get(l_119949, NM(42), SITE(198948))) * 0.6); f2028(y_119954, Value(t293602), Value(t293603), Value(t293604), Value(t293605), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 187502
Value w22553(const Call& c) { Globals& G = *now_; (void)c;   const double C7_120457 = num(c.fn->held_()[0]); const Value q2_120453 = c.fn->held_()[1];  Value p2_120472 = c[0]; 
(void)({ const Value t294847 = p2_120472; ({ const Value t294848[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1840)}; invoke(t294847, NM(61), SITE(199656), t294848, uint32_t(5)); }); });
{ double a2_120473 = (-2.2);
for (; (a2_120473 < 2.2); (void)(a2_120473 = (a2_120473 + 0.5))) {
(void)({ const Value t294850 = p2_120472; ({ const Value t294851[] = {Value(a2_120473), Value(0.19), Value(0.3), Value(0.04), ((a2_120473 > 1.6) ? TX(17881) : TX(945)), Value(0.0)}; invoke(t294850, NM(61), SITE(199657), t294851, uint32_t(6)); }); });
} }
(void)({ const Value t294852 = p2_120472; ({ const Value t294853[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(12071)}; invoke(t294852, NM(124), SITE(199658), t294853, uint32_t(2)); }); });
(void)({ const Value t294854 = p2_120472; ({ const Value t294855[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1829)}; invoke(t294854, NM(61), SITE(199659), t294855, uint32_t(5)); }); });
if (truthy(C7_120457)) {
(void)({ const Value t294856[] = {p2_120472, get(q2_120453, NM(2959), SITE(199660)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6530, undefined, t294856, uint32_t(6)); });
} else {
{
for (Walk t294857(listed({Value((-2.3)), Value(2.28)})); t294857.next();) { Value a2_120474 = t294857.now();
(void)({ const Value t294858 = p2_120472; ({ const Value t294859[] = {a2_120474, Value(0.28), Value(0.05), Value(0.5), TX(1840)}; invoke(t294858, NM(61), SITE(199661), t294859, uint32_t(5)); }); });
}
}
}
return undefined;
}
// hold 188609
Value w22738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t296185 = ({ const Value t296183 = ({ const Value t296182 = get(self, NM(550), SITE(200183)); !truthy(t296182) ? t296182 : get(get(self, NM(476), SITE(200184)), NM(2016), SITE(200185)); }); !truthy(t296183) ? t296183 : get(get(self, NM(186), SITE(200186)), NM(3839), SITE(200187)); }); !truthy(t296185) ? t296185 : Value((!truthy(get(self, NM(481), SITE(200188))) || ({ Value t296184 = get(self, NM(4), SITE(200189)); !equal(t296184, get(get(self, NM(186), SITE(200190)), NM(3839), SITE(200191))); }))); }))) {
{
(void)({ const Value t296186 = get(get(self, NM(186), SITE(200192)), NM(3839), SITE(200193)); set(self, NM(4), t296186, SITE(200194)); t296186; });
(void)({ const Value t296187 = global(NM(422), SITE(200195)); set(self, NM(2810), t296187, SITE(200196)); t296187; });
(void)({ const Value t296188 = null; set(self, NM(481), t296188, SITE(200197)); t296188; });
(void)({ const Value t296189 = self; invoke(t296189, NM(451), SITE(200198), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paper 190402
Value w23014(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121763 = c[0]; 
return ({ const Value t298357[] = {Value(0.5), Value(0.0), Value(function(w23015, "", 3, {}, 2)), made(SHAPE(3175), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_121763, NM(1128), SITE(201243)), TX(1679)) ? listed({listed({Value(0.3), TX(1139), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1139), Value((-10.0)), Value(0.5)})})), Value(function(w23017, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298357, uint32_t(4)); });
}
// function 191123
Value w23165(const Call& c) { (void)c;     Value q2_122233 = c[0]; 
return element(q2_122233, 1.0);
}
// function 191539
Value w23223(const Call& c) { (void)c;   const Value sim_122382 = c.fn->held_()[0];  Value c2_122384 = c[0]; 
return Value(({ Value t300078 = get(c2_122384, NM(495), SITE(202400)); equal(t300078, get(sim_122382, NM(495), SITE(202401))); }));
}
// mine5 191909
Value w23299(const Call& c) { Globals& G = *now_; (void)c;     Value p_122701 = c[0]; Value q2_122702 = c[1]; Value a2_122703 = c[2]; Value t_122704 = c[3]; Value t300794 = c[4]; if (t300794.undef()) t300794 = Value(object()); Value o_122705 = t300794; 
return ({ const Value t300795[] = {p_122701, get(q2_122702, NM(1062), SITE(202888)), a2_122703, ({ const Value t300796 = get(o_122705, NM(370), SITE(202889)); truthy(t300796) ? t300796 : Value(1.0); }), o_122705}; call(G.auto_6530, undefined, t300795, uint32_t(5)); });
}
// function 192972
Value w23536(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123207 = c.fn->held_()[0];   
return ({ const Value t302587 = ({ const Value t302585 = l_123207; ({ const Value t302586[] = {Value(function(w23537, "", 1, {self}, 2))}; invoke(t302585, NM(16), SITE(204511), t302586, uint32_t(1)); }); }); ({ const Value t302588[] = {TX(2)}; invoke(t302587, NM(17), SITE(204512), t302588, uint32_t(1)); }); });
}
// slip 193030
Value w23560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123285 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(204670)), NM(2206), SITE(204671)), NM(695), SITE(204672)))) {
return ({ const Value t302740 = self; ({ const Value t302741[] = {v_123285}; invoke(t302740, NM(3065), SITE(204673), t302741, uint32_t(1)); }); });
}
Value p_123286 = get(get(self, NM(103), SITE(204674)), NM(2206), SITE(204675)); Value sum5_123287 = element(get(v_123285, NM(2170), SITE(204676)), 0.0); const Value t302744 = listOf(({ const Value t302742 = self; ({ const Value t302743[] = {v_123285}; invoke(t302742, NM(4474), SITE(204677), t302743, uint32_t(1)); }); })); Value tin_123288 = element(t302744, 0.0); Value facts_123289 = element(t302744, 1.0);
return made(SHAPE(3221), {get(p_123286, NM(91), SITE(204678)), (truthy(get(p_123286, NM(2250), SITE(204679))) ? TX(16478) : TX(2)), glue({(truthy(({ const Value t302749 = get(p_123286, NM(2250), SITE(204683)); truthy(t302749) ? t302749 : ({ const Value t302747 = get(p_123286, NM(2088), SITE(204684)); ({ const Value t302748[] = {Value(function(w23561, "", 1, {}, 2))}; invoke(t302747, NM(73), SITE(204685), t302748, uint32_t(1)); }); }); })) ? ({ const Value t302745 = self; ({ const Value t302746[] = {(truthy(get(p_123286, NM(2250), SITE(204680))) ? TX(18992) : TX(3019)), Value(object()), made(SHAPE(3263), {get(p_123286, NM(2194), SITE(204681))})}; invoke(t302745, NM(4450), SITE(204682), t302746, uint32_t(3)); }); }) : TX(2)), TX(19084), (truthy(get(p_123286, NM(2250), SITE(204686))) ? TX(3060) : TX(2)), TX(5095), (truthy(get(p_123286, NM(255), SITE(204694))) ? get(p_123286, NM(255), SITE(204687)) : (truthy(get(p_123286, NM(2250), SITE(204693))) ? TX(19085) : (truthy(get(p_123286, NM(2219), SITE(204692))) ? glue({get(p_123286, NM(2219), SITE(204688)), TX(19086), (less(get(p_123286, NM(2219), SITE(204689)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2886)}) : (truthy(({ const Value t302750 = get(p_123286, NM(2088), SITE(204690)); ({ const Value t302751[] = {Value(function(w23562, "", 1, {}, 2))}; invoke(t302750, NM(73), SITE(204691), t302751, uint32_t(1)); }); })) ? TX(19087) : TX(3147))))), TX(2848), tin_123288, (truthy(lengthOf(facts_123289, SITE(204696))) ? ({ const Value t302752 = self; ({ const Value t302753[] = {facts_123289}; invoke(t302752, NM(1997), SITE(204695), t302753, uint32_t(1)); }); }) : TX(2)), TX(18667), ({ const Value t302754[] = {get(v_123285, NM(39), SITE(204697))}; call(G.h3_6718, undefined, t302754, uint32_t(1)); }), TX(2803), (truthy(lengthOf(get(p_123286, NM(2088), SITE(204701)), SITE(204702))) ? glue({TX(19088), ({ const Value t302757 = ({ const Value t302755 = get(p_123286, NM(2088), SITE(204698)); ({ const Value t302756[] = {Value(function(w23563, "", 2, {}, 2))}; invoke(t302755, NM(16), SITE(204699), t302756, uint32_t(1)); }); }); ({ const Value t302758[] = {TX(2)}; invoke(t302757, NM(17), SITE(204700), t302758, uint32_t(1)); }); }), TX(2859)}) : TX(2)), TX(19089), ({ const Value t302759[] = {get(sum5_123287, NM(39), SITE(204703))}; call(G.h3_6718, undefined, t302759, uint32_t(1)); }), TX(2803)}), ({ const Value t302760 = self; ({ const Value t302761[] = {element(get(sum5_123287, NM(2167), SITE(204704)), 0.0)}; invoke(t302760, NM(2175), SITE(204705), t302761, uint32_t(1)); }); })});
}
// function 194052
Value w23691(const Call& c) { (void)c;     Value p_123505 = c[0]; 
return ({ const Value t303742 = p_123505; invoke(t303742, NM(11), SITE(205627), nullptr, uint32_t(0)); });
}
// nudge 194466
Value w23744(const Call& c) { Globals& G = *now_; (void)c;     Value k_123570 = c[0]; Value s2_123571 = c[1]; Value a2_123572 = c[2]; 
if (truthy(({ const Value t304038 = ({ const Value t304036 = ({ const Value t304035 = ({ const Value t304034 = element(G.nudged_6891, k_123570); truthy(t304034) ? t304034 : Value(!truthy(get(G.S43_6759, NM(2546), SITE(205927)))); }); truthy(t304035) ? t304035 : call(G.away2_7074, undefined, nullptr, uint32_t(0)); }); truthy(t304036) ? t304036 : G.sheet9_6983; }); truthy(t304038) ? t304038 : Value(less(({ const Value t304037 = get(get(G.host4_6740, NM(219), SITE(205928)), NM(1912), SITE(205929)); truthy(t304037) ? t304037 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t304039 = 1.0; put(G.nudged_6891, k_123570, Value(t304039)); t304039; });
Value c2_123573 = element(({ const Value t304040[] = {element(get(G.pad2_7148, NM(16), SITE(205930)), a2_123572)}; call(G.codes_5582, undefined, t304040, uint32_t(1)); }), 0.0); Value n3_123574 = (truthy(get(G.pad2_7148, NM(220), SITE(205933))) ? ({ Value t304045 = (truthy(({ const Value t304041 = regex(TX(19240), ""); ({ const Value t304042[] = {c2_123573}; invoke(t304041, NM(72), SITE(205931), t304042, uint32_t(1)); }); })) ? TX(19239) : TX(2)); add(t304045, ({ const Value t304043 = G.pad2_7148; ({ const Value t304044[] = {c2_123573}; invoke(t304043, NM(91), SITE(205932), t304044, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t304046[] = {(truthy(n3_123574) ? (equal(a2_123572, TX(5253)) ? glue({n3_123574, TX(2952), s2_123571}) : glue({s2_123571, TX(2952), n3_123574})) : s2_123571), TX(2), Value(4200.0)}; call(G.say4_8449, undefined, t304046, uint32_t(3)); });
return undefined;
}
// function 194572
Value w23757(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6906 = Value(0.0));
(void)({ const Value t304149[] = {Value(true)}; call(G.crank7_6920, undefined, t304149, uint32_t(1)); });
return undefined;
}
// group7 195169
Value w23859(const Call& c) { (void)c;     Value t_123693 = c[0]; Value q2_123694 = restArgs(c, 1); 
Value x_123695 = ({ const Value t304601 = q2_123694; ({ const Value t304602[] = {TX(2)}; invoke(t304601, NM(17), SITE(206449), t304602, uint32_t(1)); }); });
return (truthy(x_123695) ? glue({TX(19308), (truthy(t_123693) ? glue({TX(2943), t_123693, TX(2801)}) : TX(2)), TX(19309), x_123695, TX(19310)}) : TX(2));
}
// function 195510
Value w24006(const Call& c) { Globals& G = *now_; (void)c;     Value e_123893 = c[0]; 
Value k_123894 = get(get(get(e_123893, NM(3868), SITE(207175)), NM(105), SITE(207176)), NM(103), SITE(207177));
if (!truthy(k_123894)) {
return undefined;
}
Value v_123895 = ({ const Value t305445[] = {get(e_123893, NM(3868), SITE(207178))}; call(G.worth2_7069, undefined, t305445, uint32_t(1)); });
if (truthy(({ const Value t305446 = k_123894; ({ const Value t305447[] = {TX(19697)}; invoke(t305446, NM(201), SITE(207179), t305447, uint32_t(1)); }); }))) {
{
if (equal(k_123894, TX(19456))) {
(void)({ const Value t305448 = null; set(G.tour_7077, NM(1222), t305448, SITE(207180)); t305448; });
(void)({ Value t305451 = G.tour_7077; ({ const Value t305450 = add(Value((std::floor((num(({ const Value t305449 = get(G.tour_7077, NM(488), SITE(207181)); truthy(t305449) ? t305449 : Value(0.0); })) / 24.0)) * 24.0)), v_123895); set(t305451, NM(488), t305450, SITE(207182)); t305450; }); });
} else {
(void)({ const Value t305452 = G.tour_7077; ({ const Value t305453[] = {({ const Value t305454 = k_123894; ({ const Value t305455[] = {Value(4.0)}; invoke(t305454, NM(74), SITE(207183), t305455, uint32_t(1)); }); }), v_123895}; invoke(t305452, NM(716), SITE(207184), t305453, uint32_t(2)); }); });
}
return call(G.labels_7070, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_123894, TX(5322))) {
{
(void)({ const Value t305456 = v_123895; set(G.S43_6759, NM(2539), t305456, SITE(207185)); t305456; });
(void)({ const Value t305457 = G.store4_5144; ({ const Value t305458[] = {TX(5322), v_123895}; invoke(t305457, NM(76), SITE(207186), t305458, uint32_t(2)); }); });
}
} else {
if (equal(k_123894, TX(54))) {
{
(void)({ const Value t305459 = G.store4_5144; ({ const Value t305460[] = {add(TX(14243), get(G.S43_6759, NM(495), SITE(207187))), ({ Obj* t305461 = object(2); copyInto(t305461, ({ const Value t305462 = G.store4_5144; ({ const Value t305463[] = {add(TX(14243), get(G.S43_6759, NM(495), SITE(207188))), Value(object())}; invoke(t305462, NM(75), SITE(207189), t305463, uint32_t(2)); }); })); t305461->put(NM(710), Value(Jmax(0.1, num(v_123895)))); Value{t305461}; })}; invoke(t305459, NM(76), SITE(207190), t305460, uint32_t(2)); }); });
(void)({ const double t305464 = Jmax(0.1, num(v_123895)); set(get(get(G.S43_6759, NM(1137), SITE(207191)), NM(2345), SITE(207192)), NM(710), Value(t305464), SITE(207193)); t305464; });
(void)({ const Value t305465 = G.host4_6740; ({ const Value t305466[] = {TX(3008), made(SHAPE(1209), {Value(13.0), Value(Jmax(0.1, num(v_123895)))})}; invoke(t305465, NM(2527), SITE(207194), t305466, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t305467 = v_123895; put(get(G.S43_6759, NM(829), SITE(207195)), k_123894, t305467); t305467; });
(void)({ const Value t305468 = G.store4_5144; ({ const Value t305469[] = {TX(2557), get(G.S43_6759, NM(829), SITE(207196))}; invoke(t305468, NM(76), SITE(207197), t305469, uint32_t(2)); }); });
}
}
}
if (!equal(k_123894, TX(54))) {
(void)f6819();
}
(void)call(G.labels_7070, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195768
Value w24016(const Call& c) { (void)c;   const Value v_123899 = c.fn->held_()[0];  Value x_123918 = c[0]; 
return Value(!equal(x_123918, v_123899));
}
// function 195792
Value w24018(const Call& c) { (void)c;     Value e_123920 = c[0]; 
if (equal(get(get(e_123920, NM(3868), SITE(207379)), NM(80), SITE(207380)), TX(19724))) {
(void)({ const Value t305737 = TX(2); set(get(e_123920, NM(3868), SITE(207381)), NM(4501), t305737, SITE(207382)); t305737; });
}
return undefined;
}
// gauges 195967
Value w24041(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6759;
}
// named 196045
Value w24051(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t305807 = ({ const Value t305805[] = {TX(5045)}; call(G.__6732, undefined, t305805, uint32_t(1)); }); ({ const Value t305806 = ({ const Value t305803[] = {({ Value t305804 = G.cars5_6737; element(t305804, get(G.S43_6759, NM(495), SITE(207462))); })}; call(G.called_5151, undefined, t305803, uint32_t(1)); }); set(t305807, NM(109), t305806, SITE(207463)); t305806; }); });
return undefined;
}
// anim 196069
Value w24071(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6759, NM(233), SITE(207508)), NM(2572), SITE(207509));
}
// covered 196069
Value w24072(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6983));
}
// alive 196075
Value w24077(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t305859; t305859 = ({ const Value t305860 = get(G.host4_6740, NM(2204), SITE(207522)); if (t305860.none()) goto L305858; get(t305860, NM(777), SITE(207523)); }); L305858: t305859; }), TX(14428)));
}
// function 196567
Value w24165(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306337 = G.tour_7077; ({ const Value t306338[] = {Value((-1.0))}; invoke(t306337, NM(2612), SITE(207893), t306338, uint32_t(1)); }); });
}
// function 196574
Value w24176(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306343[] = {Value(false)}; call(G.horn2_6885, undefined, t306343, uint32_t(1)); });
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w43, "leafwork.js:97 function"},
{(const void*)f109, "traffic.js:150 big"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)f147, "traffic.js:675 brush"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)w398, "townfolk.js:50 function"},
{(const void*)f448, "mould.js:23 glows"}, {(const void*)w448, "mould.js:23 glows"},
{(const void*)f458, "mould.js:32 note2"},
{(const void*)w473, "mould.js:43 function"},
{(const void*)w507, "germanykit.js:35 function"},
{(const void*)f519, "waterface.js:8 at19"},
{(const void*)w530, "waterface.js:36 function"},
{(const void*)w695, "road.js:129 function"},
{(const void*)f934, "figure.js:153 hand7"},
{(const void*)w982, "figure.js:207 corn"},
{(const void*)f1088, "fauna.js:196 necks"},
{(const void*)f1104, "fauna.js:276 R6"},
{(const void*)w1118, "wildkin.js:18 draw"},
{(const void*)w1241, "roadstop.js:36 function"},
{(const void*)w1360, "stationlocal.js:70 function"},
{(const void*)g1385, "stationlocal.js:84 function"}, {(const void*)w1385, "stationlocal.js:84 function"},
{(const void*)g1485, "stationlocal.js:149 function"}, {(const void*)w1485, "stationlocal.js:149 function"},
{(const void*)w1566, "stationwild.js:30 function"},
{(const void*)w1571, "stationwild.js:31 function"},
{(const void*)g1664, "stationwild.js:65 function"}, {(const void*)w1664, "stationwild.js:65 function"},
{(const void*)g1693, "stationrest.js:54 function"}, {(const void*)w1693, "stationrest.js:54 function"},
{(const void*)w1786, "stationmoonrest.js:40 function"},
{(const void*)f1905, "stationway.js:42 beside3"},
{(const void*)f1931, "africabeasts.js:97 neck"},
{(const void*)f2046, "shopwrecks.js:35 cyl2"},
{(const void*)w2135, "roadpaint.js:38 function"},
{(const void*)w2203, "roadpaint.js:88 function"},
{(const void*)f2273, "roadview.js:273 at19"},
{(const void*)f2298, "roadview.js:390 h22"},
{(const void*)f2329, "roadview.js:441 hem"},
{(const void*)w2357, "roadview.js:491 function"},
{(const void*)w2398, "roadview.js:569 function"},
{(const void*)f2409, "roadview.js:576 wires"},
{(const void*)f2481, "roadview.js:739 track3"},
{(const void*)f2512, "roadview.js:786 laneTxt"}, {(const void*)w2512, "roadview.js:786 laneTxt"},
{(const void*)w2745, "alpsland.js:78 function"},
{(const void*)w2806, "nevadaview.js:315 function"},
{(const void*)f2821, "nevadaland.js:34 to2"},
{(const void*)w2828, "nevadaland.js:45 function"},
{(const void*)w2847, "nevadaland.js:68 function"},
{(const void*)f2907, "nevadacanyon.js:31 rocks"},
{(const void*)f2910, "nevadacanyon.js:37 paintOn"},
{(const void*)f3100, "asiaview.js:154 strip6"},
{(const void*)f3139, "asiaview.js:418 f3"},
{(const void*)w3170, "asiaplaces.js:67 skyline3"},
{(const void*)w3175, "asiaplaces.js:72 function"},
{(const void*)f3202, "asiaplaces.js:135 citystreet"},
{(const void*)f3358, "floridaplaces.js:140 seacow"},
{(const void*)f3428, "mooncity.js:45 frame"},
{(const void*)f3558, "mooncity.js:193 side8"},
{(const void*)f3631, "moonsky.js:77 at19"},
{(const void*)f3639, "moonlockview.js:51 live"},
{(const void*)w3790, "japantokyo.js:15 function"},
{(const void*)f3812, "japantokyo.js:77 half6"},
{(const void*)f3889, "japantokyo.js:206 ok2"},
{(const void*)w4282, "sown.js:48 function"},
{(const void*)w4342, "roofs.js:156 wall3"},
{(const void*)f4457, "sites.js:317 line10"},
{(const void*)f4564, "stop.js:87 r4"},
{(const void*)f4662, "form3.js:132 above2"},
{(const void*)f4686, "form3.js:172 root"},
{(const void*)w4713, "form3.js:202 function"},
{(const void*)w4714, "form3.js:202 function"},
{(const void*)w4735, "houses.js:23 sheet"},
{(const void*)w4793, "storypeople.js:15 carla"},
{(const void*)f4868, "meet.js:97 roam2"}, {(const void*)w4868, "meet.js:97 roam2"},
{(const void*)w5045, "solid.js:8 function"},
{(const void*)w5051, "solid.js:10 function"},
{(const void*)f5091, "solid.js:45 bare6"},
{(const void*)f5251, "solid.js:159 sit2"},
{(const void*)w5267, "out.js:82 function"},
{(const void*)f5344, "fork.js:17 strip6"},
{(const void*)w5451, "radio.js:22 function"},
{(const void*)f5471, "board.js:27 long4"},
{(const void*)f5475, "board.js:46 W9"},
{(const void*)w5506, "board.js:128 function"},
{(const void*)w5658, "builder.js:136 price"},
{(const void*)w5820, "career.js:415 function"},
{(const void*)w5943, "career.js:892 build"},
{(const void*)w6051, "shoprudy.js:39 function"},
{(const void*)f6082, "shopcar.js:53 lift3"},
{(const void*)f6105, "shopunder.js:11 lying3"},
{(const void*)w6176, "shopollie.js:73 function"},
{(const void*)w6246, "shopdrive.js:42 function"},
{(const void*)w6272, "shophome.js:50 function"},
{(const void*)w6273, "shophome.js:52 function"},
{(const void*)w6283, "shophome.js:56 function"},
{(const void*)w6550, "shopacts.js:23 function"},
{(const void*)w6557, "shopacts.js:39 function"},
{(const void*)f6650, "shoplife.js:77 idle4"},
{(const void*)w6668, "shopdeal.js:26 function"},
{(const void*)f6669, "shopdeal.js:27 at19"},
{(const void*)f6673, "shopdeal.js:63 round13"},
{(const void*)w6691, "shopdeal.js:100 function"},
{(const void*)f6747, "shopbig.js:70 filmOf3"},
{(const void*)f6769, "storynear.js:70 near15"},
{(const void*)w6772, "storynear.js:75 function"},
{(const void*)w6799, "careerfield.js:15 function"},
{(const void*)w6844, "main.js:225 function"},
{(const void*)w6940, "clocks.js:1 under"},
{(const void*)w6957, "draw.js:7 fix"},
{(const void*)w6984, "draw.js:95 clear"},
{(const void*)w7005, "draw.js:141 function"},
{(const void*)w7015, "draw.js:179 block"},
{(const void*)w7074, "draw.js:257 seen"},
{(const void*)w7173, "dials2.js:53 back"},
{(const void*)w7189, "dials2.js:94 back"},
{(const void*)w7275, "dials2.js:328 function"},
{(const void*)w7365, "dials.js:58 function"},
{(const void*)w7446, "dials.js:179 live"},
{(const void*)w7618, "dials.js:502 cog"},
{(const void*)w7684, "clocks.js:47 function"},
{(const void*)w7685, "clocks.js:47 function"},
{(const void*)f7696, "clocks.js:95 H7"},
{(const void*)w7754, "clocks.js:251 face7"},
{(const void*)w7779, "clocks.js:308 function"},
{(const void*)w7838, "beat.js:11 learn"},
{(const void*)f7860, "ready.js:39 patch6"},
{(const void*)w7872, "leafwork.js:11 inside"},
{(const void*)f8015, "stands.js:16 g"},
{(const void*)w8334, "traffic.js:511 function"},
{(const void*)w8568, "bones.js:40 function"},
{(const void*)w8574, "bones.js:47 function"},
{(const void*)f8604, "dusk.js:37 f3"},
{(const void*)w8660, "carart.js:1486 function"},
{(const void*)w8685, "carart.js:1505 function"},
{(const void*)w8726, "young.js:118 draw"},
{(const void*)w8873, "street.js:266 rear"},
{(const void*)w8878, "street.js:305 dash"},
{(const void*)w9017, "cars3.js:168 rear"},
{(const void*)w9031, "cars3.js:300 front"},
{(const void*)w9094, "groupc.js:3 screws"},
{(const void*)w9101, "groupc.js:13 rgb5"},
{(const void*)f9177, "hoods.js:87 at19"},
{(const void*)w9205, "room.js:9 mix5"},
{(const void*)w9212, "room.js:17 constructor"},
{(const void*)w9262, "young.js:21 door"},
{(const void*)w9336, "cars2.js:40 function"},
{(const void*)w9388, "peoples.js:53 fitOf"},
{(const void*)w9455, "townside.js:32 function"},
{(const void*)w9469, "townside.js:58 floor"},
{(const void*)w9543, "germanykit.js:41 run3"},
{(const void*)w9590, "germanyview.js:29 function"},
{(const void*)w9591, "germanyview.js:37 burg"},
{(const void*)f9837, "alpsview.js:33 q2"},
{(const void*)f9891, "alpsview.js:92 veil4"},
{(const void*)w9949, "germanysights.js:6 cooling"},
{(const void*)w9989, "germanysights.js:95 digger"},
{(const void*)w10213, "germanylittles.js:116 boars"},
{(const void*)w10226, "europe.js:24 scots"},
{(const void*)w10236, "europe.js:97 mast"},
{(const void*)w10253, "road.js:260 dockAt"},
{(const void*)w10279, "roadfine.js:7 function"},
{(const void*)w10281, "roadfine.js:39 sits"},
{(const void*)w10361, "roadhorn.js:56 function"},
{(const void*)w10385, "roadfast.js:9 function"},
{(const void*)w10386, "roadfast.js:10 fresh"},
{(const void*)w10575, "roadhand.js:113 nerve"},
{(const void*)w10602, "roadround.js:16 may"},
{(const void*)w10689, "traffic.js:112 step"},
{(const void*)w10692, "traffic.js:129 place_"},
{(const void*)w10697, "traffic.js:139 function"},
{(const void*)w10721, "massif.js:9 constructor"},
{(const void*)w10735, "roadlamps.js:13 function"},
{(const void*)w10785, "roadage.js:90 free4"},
{(const void*)w10947, "figure.js:100 bow"},
{(const void*)w11042, "roadbeasts.js:41 eye3"},
{(const void*)w11047, "nature.js:6 step"},
{(const void*)w11076, "roadside.js:64 rails"},
{(const void*)w11096, "roadside.js:100 swing"},
{(const void*)f11128, "roadyard.js:84 at19"},
{(const void*)w11317, "stationlocal.js:27 function"},
{(const void*)w11359, "stationplays.js:15 bark"},
{(const void*)w11675, "stationlife.js:263 glass"},
{(const void*)w11678, "stationlife.js:263 crate"},
{(const void*)w11722, "roadsky.js:79 blink"},
{(const void*)f11736, "roadherd.js:17 h4"},
{(const void*)w11839, "cloudpaint.js:11 function"},
{(const void*)w11854, "cloudpaint.js:84 calm"},
{(const void*)w11916, "clouds.js:114 side4"},
{(const void*)w11986, "weather.js:197 dent"},
{(const void*)w11989, "weather.js:203 function"},
{(const void*)w12009, "wild.js:18 when"},
{(const void*)w12068, "wild.js:130 wiper"},
{(const void*)w12111, "weatherview.js:81 road"},
{(const void*)w12236, "shopthings.js:121 function"},
{(const void*)w12239, "shopthings.js:127 function"},
{(const void*)w12257, "shopthings.js:140 brick"},
{(const void*)w12282, "shopwrecks.js:77 aero"},
{(const void*)w12290, "shopwrecks.js:83 plan"},
{(const void*)w12367, "roaddust.js:77 cloud"},
{(const void*)w12444, "roadview.js:41 constructor"},
{(const void*)w12569, "alpssights.js:80 function"},
{(const void*)w12720, "alpsregions.js:53 function"},
{(const void*)w12730, "alpslittles.js:11 board3"},
{(const void*)w12761, "alpslittles.js:64 passdogs"},
{(const void*)w12872, "nevadaview.js:172 function"},
{(const void*)w12937, "nevadaview.js:281 nap"},
{(const void*)w12958, "nevadaview.js:302 lights"},
{(const void*)w12990, "nevadaland.js:16 slickrock"},
{(const void*)w13027, "nevadaland.js:124 greats"},
{(const void*)w13133, "nevadasights.js:36 rockpile"},
{(const void*)w13154, "nevadasights.js:57 tradepost"},
{(const void*)w13168, "nevadasights.js:73 stripmall"},
{(const void*)w13269, "nevadalittles.js:21 umbrella3"},
{(const void*)w13275, "nevadalittles.js:24 rockOf"},
{(const void*)w13335, "nevadalittles.js:107 swimmers"},
{(const void*)w13504, "africaplants.js:17 camel"},
{(const void*)w13523, "africaplants.js:32 quiver"},
{(const void*)w13589, "africalittles.js:36 warthogs"},
{(const void*)w13702, "africaview.js:33 lodge"},
{(const void*)w13790, "stalls.js:22 function"},
{(const void*)w13815, "africamarket.js:15 grain"},
{(const void*)w14075, "asiaplaces.js:7 shade7"},
{(const void*)w14090, "asiaplaces.js:28 groves2"},
{(const void*)w14114, "asiaplaces.js:170 function"},
{(const void*)w14159, "asiaplaces.js:216 function"},
{(const void*)w14216, "africaplaces.js:122 tasting"},
{(const void*)w14219, "africaplaces.js:128 ringlight"},
{(const void*)w14244, "africaplaces.js:152 kasbah"},
{(const void*)w14374, "africa.js:166 species"},
{(const void*)w14518, "floridaview.js:21 slashpine"},
{(const void*)f14600, "floridaview.js:198 g"},
{(const void*)w14706, "floridaplaces.js:11 quay2"},
{(const void*)w14770, "floridaplaces.js:183 brickfort"},
{(const void*)f14893, "floridacity.js:23 r4"},
{(const void*)w14949, "florida.js:68 function"},
{(const void*)w15018, "moonplace.js:42 feels"},
{(const void*)w15279, "moonlockview.js:60 hexa"},
{(const void*)w15395, "dreamview.js:111 massdriver"},
{(const void*)w15433, "dreamview.js:163 function"},
{(const void*)w15450, "dream.js:17 function"},
{(const void*)w15662, "japanplaces.js:43 footbridge"},
{(const void*)w15810, "japanlittles.js:110 drummers"},
{(const void*)w15877, "japanview.js:38 z"},
{(const void*)w15972, "stamps.js:15 function"},
{(const void*)w16041, "earth.js:15 bedOf"},
{(const void*)w16082, "roofs.js:9 soffit"},
{(const void*)w16084, "roofs.js:17 pane8"},
{(const void*)w16091, "roofs.js:35 paint"},
{(const void*)f16185, "rails.js:69 place9"},
{(const void*)f16193, "rails.js:76 side8"},
{(const void*)w16293, "sites.js:122 function"},
{(const void*)w16358, "sites.js:228 function"},
{(const void*)w16399, "stakes.js:3 shine4"},
{(const void*)w16539, "moon.js:96 function"},
{(const void*)w16638, "moon.js:158 function"},
{(const void*)f16676, "moon.js:170 P15"},
{(const void*)w16739, "form3.js:11 lum"},
{(const void*)w16766, "form3.js:106 dark4"},
{(const void*)w16785, "meet.js:1 MID"},
{(const void*)w16935, "scene.js:99 f0"},
{(const void*)w16939, "scene.js:106 dale"},
{(const void*)w16957, "scene.js:139 sheet"},
{(const void*)w17054, "scene.js:232 function"},
{(const void*)w17100, "scene.js:283 back"},
{(const void*)w17138, "scene.js:308 function"},
{(const void*)w17144, "scene.js:329 hang"},
{(const void*)w17159, "scene.js:351 function"},
{(const void*)w17169, "scene.js:365 stamp"},
{(const void*)w17189, "scene.js:380 function"},
{(const void*)w17203, "scene.js:412 sunned"},
{(const void*)f17225, "scene.js:448 lat2"},
{(const void*)g17251, "sky.js:14 making"}, {(const void*)w17251, "sky.js:14 making"},
{(const void*)w17329, "solid.js:168 function"},
{(const void*)w17350, "out.js:21 function"},
{(const void*)w17532, "folk.js:8 row"},
{(const void*)w17581, "others.js:17 sure"},
{(const void*)w17776, "cab.js:14 function"},
{(const void*)w17822, "glass.js:7 css7"},
{(const void*)w17837, "glass.js:53 wipe"},
{(const void*)w17933, "scene.js:199 fy"},
{(const void*)w18018, "scene.js:572 piece"},
{(const void*)w18124, "ride.js:47 clocks"},
{(const void*)w18133, "ride.js:55 function"},
{(const void*)w18139, "ride.js:76 paint"},
{(const void*)w18311, "together.js:6 step4"},
{(const void*)w18317, "together.js:18 back4"},
{(const void*)w18326, "link.js:12 r"},
{(const void*)w18363, "wheel.js:31 shove"},
{(const void*)w18374, "pace.js:12 airOf2"},
{(const void*)w18380, "pace.js:28 revved"},
{(const void*)w18409, "rivals.js:134 gap"},
{(const void*)w18454, "evening.js:25 choices"},
{(const void*)w18504, "crowd.js:67 function"},
{(const void*)w18564, "crowd.js:256 function"},
{(const void*)w18636, "surroundlife.js:47 function"},
{(const void*)w18724, "surroundlife.js:140 function"},
{(const void*)w18772, "surroundlife.js:191 function"},
{(const void*)w18830, "surround.js:41 function"},
{(const void*)w18833, "surround.js:44 function"},
{(const void*)w18998, "surround.js:222 function"},
{(const void*)w19195, "announcer.js:27 function"},
{(const void*)w19223, "announcer.js:64 function"},
{(const void*)w19246, "announcer.js:82 function"},
{(const void*)w19292, "announcer.js:118 hush"},
{(const void*)w19349, "stage.js:122 say6"},
{(const void*)f19412, "venue.js:76 PY"}, {(const void*)w19412, "venue.js:76 PY"},
{(const void*)f19556, "roaddock.js:56 to2"},
{(const void*)w19709, "tour.js:94 walk"},
{(const void*)w19838, "hello.js:27 function"},
{(const void*)w19899, "pad.js:32 find"},
{(const void*)w19922, "pad.js:63 function"},
{(const void*)w19931, "pad.js:82 function"},
{(const void*)w19964, "fed.js:9 blank3"},
{(const void*)w19981, "heat.js:34 function"},
{(const void*)w19986, "heat.js:37 function"},
{(const void*)w20149, "story.js:249 none"},
{(const void*)w20198, "story.js:326 tease"},
{(const void*)w20336, "career.js:21 hit"},
{(const void*)w20370, "career.js:172 low6"},
{(const void*)w20377, "career.js:192 function"},
{(const void*)w20606, "career.js:558 buy"},
{(const void*)w20632, "career.js:581 part"},
{(const void*)w20849, "career.js:1026 function"},
{(const void*)w20862, "career.js:1031 function"},
{(const void*)w20889, "career.js:1052 function"},
{(const void*)w21010, "shoprudy.js:6 rng2"},
{(const void*)w21025, "shoprudy.js:65 function"},
{(const void*)w21055, "shopmarta.js:1 drawing"},
{(const void*)w21058, "shopmarta.js:1 still"},
{(const void*)w21125, "shopway.js:25 end"},
{(const void*)w21179, "shopollie.js:12 fits"},
{(const void*)w21205, "shopollie.js:81 function"},
{(const void*)w21231, "shopollie.js:105 function"},
{(const void*)w21260, "shopollie.js:125 function"},
{(const void*)w21274, "shopollie.js:151 handchain"},
{(const void*)w21303, "shopollie.js:183 at"},
{(const void*)w21314, "shopollie.js:186 function"},
{(const void*)w21329, "shopollie.js:192 function"},
{(const void*)w21485, "shophome.js:99 function"},
{(const void*)w21494, "shophome.js:122 function"},
{(const void*)w21515, "shophome.js:134 function"},
{(const void*)w21521, "shophome.js:136 at"},
{(const void*)w21585, "shopshed.js:58 function"},
{(const void*)w21755, "shoplife.js:28 function"},
{(const void*)w21782, "shoplife.js:36 function"},
{(const void*)w21866, "shopvoice.js:54 say"},
{(const void*)w21902, "shopsound.js:36 function"},
{(const void*)w21908, "shopsound.js:45 play"},
{(const void*)w21940, "shop.js:33 function"},
{(const void*)w21968, "shop.js:59 function"},
{(const void*)w21996, "shop.js:92 function"},
{(const void*)w22073, "shopview.js:53 frame"},
{(const void*)w22122, "shopdeal.js:104 function"},
{(const void*)w22177, "shopfilm.js:41 function"},
{(const void*)w22215, "firstplaces.js:37 over"},
{(const void*)w22297, "firstevening.js:29 function"},
{(const void*)f22339, "firstevening.js:105 box11"},
{(const void*)w22367, "firstevening.js:164 shadow"},
{(const void*)w22443, "tin.js:75 bake"},
{(const void*)w22553, "weekcard.js:68 function"},
{(const void*)w22738, "weekcard.js:205 hold"},
{(const void*)w23014, "storyart.js:184 paper"},
{(const void*)w23165, "storyart.js:247 function"},
{(const void*)w23223, "roadpages.js:24 function"},
{(const void*)w23299, "roadcards.js:58 mine5"},
{(const void*)w23536, "careerview.js:216 function"},
{(const void*)w23560, "careerview.js:255 slip"},
{(const void*)w23691, "main.js:221 function"},
{(const void*)w23744, "main.js:284 nudge"},
{(const void*)w23757, "main.js:296 function"},
{(const void*)w23859, "main.js:393 group7"},
{(const void*)w24006, "main.js:497 function"},
{(const void*)w24016, "main.js:515 function"},
{(const void*)w24018, "main.js:519 function"},
{(const void*)w24041, "main.js:543 gauges"},
{(const void*)w24051, "main.js:552 named"},
{(const void*)w24071, "main.js:557 anim"},
{(const void*)w24072, "main.js:557 covered"},
{(const void*)w24077, "main.js:557 alive"},
{(const void*)w24165, "main.js:638 function"},
{(const void*)w24176, "main.js:638 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
