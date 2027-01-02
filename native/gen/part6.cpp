#include "game.hpp"
// function 9420
Value w36(const Call& c) { (void)c;     Value a2_8951 = c[0]; Value b_8952 = c[1]; 
return Value((num(a2_8951) - num(b_8952)));
}
// roofglass 16194
Value f146(Value P15_9614) { Globals& G = *now_; 
Value d_9615 = TX(171);
(void)({ const Value t1986 = P15_9614; ({ const Value t1987[] = {d_9615, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9614; ({ const Value t1989[] = {d_9615, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9616 = t1990.now();
(void)({ const Value t1991 = P15_9614; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9616) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9616) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// fill 37918
Value w410(const Call& c) { (void)c; Value self = c.self;  const Value own9_11375 = c.fn->held_()[0]; Box* told6_11379 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_11371 = c.fn->held_()[3]; const Value Y_11372 = c.fn->held_()[4]; const Value out10_11374 = c.fn->held_()[5]; Box* n3_11380 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_11475 = c[0]; Value r4_11476 = c[1]; 
(void)({ const Value t6031 = get(own9_11375, NM(204), SITE(3642)); ({ const Value t6032[] = {self, argumentsOf(c)}; invoke(t6031, NM(469), SITE(3643), t6032, uint32_t(2)); }); });
if (truthy(({ const Value t6033 = q2_11475; !truthy(t6033) ? t6033 : Value(equal(Value(kindOf(q2_11475)), TX(193))); }))) {
return undefined;
}
if (truthy(told6_11379->v)) {
return undefined;
}
(void)(told6_11379->v = Value(true));
for (Walk t6034(subs_11377->v); t6034.next();) { Value l_11477 = t6034.now();
(void)f398(l_11477, self, X_11371, Y_11372, out10_11374, n3_11380);
}
return undefined;
}
// turnOf4 47836
double f646(Value i_13410, Value towny_13270, Value c2_13221, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* REG_13155) { 
return (truthy(towny_13270) ? Jmod(num(add(({ const Value t10096 = f699(get(c2_13221, NM(580), SITE(6156)), journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t10097[] = {Value(function(w647, "", 2, {c2_13221, Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2)), get(c2_13221, NM(580), SITE(6157))}; invoke(t10096, NM(132), SITE(6158), t10097, uint32_t(2)); }); }), i_13410)), 2.0) : (truthy(({ const Value t10100 = ({ const Value t10099 = ({ const Value t10098 = i_13410; truthy(t10098) ? t10098 : Value((Jmod(num(get(c2_13221, NM(532), SITE(6159))), 2.0) == 0.0)); }); truthy(t10099) ? t10099 : f693(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), TX(486), REG_13155); }); truthy(t10100) ? t10100 : f693(f706(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), TX(486), REG_13155); })) ? 1.0 : 0.0));
}
// wished 47623
Value f709(Value c2_13615, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { Globals& G = *now_; 
Value p_13617 = f707(c2_13615, journeys9_13162, JOURNEYS_13156, seed2_13152); Value pt_13618 = f710(p_13617, REG_13155); Value ct_13619 = f710(c2_13615, REG_13155); Value a2_13620 = (truthy(pt_13618) ? f708(f707(p_13617, journeys9_13162, JOURNEYS_13156, seed2_13152), REG_13155, seed2_13152) : f708(p_13617, REG_13155, seed2_13152)); Value b_13621 = (truthy(ct_13619) ? f708(f706(c2_13615, journeys9_13162, JOURNEYS_13156, seed2_13152), REG_13155, seed2_13152) : f708(c2_13615, REG_13155, seed2_13152));
Value far8_13624 = (truthy(ct_13619) ? f706(c2_13615, journeys9_13162, JOURNEYS_13156, seed2_13152) : (truthy(pt_13618) ? f707(p_13617, journeys9_13162, JOURNEYS_13156, seed2_13152) : c2_13615)); Value low9_13625 = ({ const Value t10341 = ({ const Value t10336 = f712(p_13617, REG_13155); truthy(t10336) ? t10336 : f712(c2_13615, REG_13155); }); truthy(t10341) ? t10341 : ({ const Value t10340 = ({ const Value t10337 = pt_13618; truthy(t10337) ? t10337 : ct_13619; }); !truthy(t10340) ? t10340 : ({ const Value t10339 = ({ const Value t10338 = f711(p_13617, REG_13155); truthy(t10338) ? t10338 : f711(c2_13615, REG_13155); }); truthy(t10339) ? t10339 : f711(far8_13624, REG_13155); }); }); });
if (truthy(low9_13625)) {
return Value((truthy(({ const Value t10347 = listed({p_13617, c2_13615, far8_13624}); ({ const Value t10348[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2))}; invoke(t10347, NM(73), SITE(6369), t10348, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10342[] = {seed2_13152->v, Value(32.0), get(c2_13615, NM(580), SITE(6362)), get(c2_13615, NM(532), SITE(6363))}; call(G.hash_268, undefined, t10342, uint32_t(4)); })))) : (truthy(({ const Value t10345 = listed({p_13617, c2_13615, far8_13624}); ({ const Value t10346[] = {Value(function(w714, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2))}; invoke(t10345, NM(73), SITE(6368), t10346, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10343[] = {seed2_13152->v, Value(32.0), get(c2_13615, NM(580), SITE(6364)), get(c2_13615, NM(532), SITE(6365))}; call(G.hash_268, undefined, t10343, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10344[] = {seed2_13152->v, Value(32.0), get(c2_13615, NM(580), SITE(6366)), get(c2_13615, NM(532), SITE(6367))}; call(G.hash_268, undefined, t10344, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10349 = pt_13618; truthy(t10349) ? t10349 : ct_13619; }))) {
return ({ const Value t10350[] = {a2_13620, b_13621, Value((truthy(pt_13618) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10350, uint32_t(3)); });
}
return Value((({ Value t10353 = get(p_13617, NM(199), SITE(6373)); equal(t10353, get(c2_13615, NM(199), SITE(6374))); }) ? (num(add(a2_13620, b_13621)) / 2.0) : (Jmin(num(a2_13620), num(b_13621)) + ({ double t10352 = std::fabs((num(a2_13620) - num(b_13621))); (t10352 * num(({ const Value t10351 = get((less(a2_13620, b_13621, 1) ? element(REG_13155->v, get(p_13617, NM(199), SITE(6370))) : element(REG_13155->v, get(c2_13615, NM(199), SITE(6371)))), NM(737), SITE(6372)); !t10351.none() ? t10351 : Value(0.42); }))); }))));
}
Value w709(const Call& c) { (void)c; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f709(c[0], seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156)); }
// function 48583
Value w807(const Call& c) { (void)c;   const Value ro_14001 = c.fn->held_()[0];  Value p2_14026 = c[0]; 
return add(f802(p2_14026), Value(0.4));
}
// boxOf 49233
Value f819(Value sc_14134, Value i_14135, Value q2_14136) { Globals& G = *now_; 
if ((equal(get(i_14135, NM(83), SITE(6836)), TX(628)) || equal(get(i_14135, NM(83), SITE(6837)), TX(132)))) {
{
Value p2_14143 = ({ const Value t11009 = sc_14134; ({ const Value t11010[] = {get(i_14135, NM(481), SITE(6838)), q2_14136}; invoke(t11009, NM(178), SITE(6839), t11010, uint32_t(2)); }); }); double d2_14144 = ({ Value t11016 = (equal(get(i_14135, NM(83), SITE(6843)), TX(132)) ? get(i_14135, NM(442), SITE(6840)) : Value((num(({ const Value t11014 = ({ Value t11012; t11012 = ({ const Value t11013 = get(i_14135, NM(169), SITE(6841)); if (t11013.none()) goto L11011; get(t11013, NM(522), SITE(6842)); }); L11011: t11012; }); !t11014.none() ? t11014 : Value(60.0); })) - 30.0))); (num(t11016) - num((less(get(i_14135, NM(271), SITE(6845)), Value(0.0), 0) ? get(p2_14143, NM(768), SITE(6844)) : ({ const Value t11015[] = {p2_14143}; call(G.right_1535, undefined, t11015, uint32_t(1)); })))); });
return ((d2_14144 < 32.0) ? listed({add(get(i_14135, NM(481), SITE(6846)), Value(25.0)), Value(25.5), Value((num(get(i_14135, NM(271), SITE(6847))) * (d2_14144 + 2.4))), Value(3.0)}) : null);
}
}
Value c2_14137 = get(i_14135, NM(778), SITE(6848)); Value leaps_14138 = ({ const bool t11023 = equal(get(i_14135, NM(83), SITE(6849)), TX(629)); !t11023 ? Value(t11023) : ({ const Value t11017 = G.LEAPS_1533; ({ const Value t11018[] = {({ const Value t11022 = ({ Value t11020; t11020 = ({ const Value t11021 = get(i_14135, NM(779), SITE(6850)); if (t11021.none()) goto L11019; get(t11021, NM(91), SITE(6851)); }); L11019: t11020; }); truthy(t11022) ? t11022 : TX(2); })}; invoke(t11017, NM(72), SITE(6852), t11018, uint32_t(1)); }); }); });
if (truthy(({ const bool t11026 = (((({ Value t11024 = get(i_14135, NM(651), SITE(6853)); equal(t11024, ({ 0.0; undefined; })); }) || !truthy(c2_14137)) || (!truthy(leaps_14138) && (({ Value t11025 = get(c2_14137, NM(369), SITE(6854)); (num(t11025) - num(get(c2_14137, NM(368), SITE(6855)))); }) < 1.3))) || equal(get(i_14135, NM(83), SITE(6856)), TX(272))); t11026 ? Value(t11026) : get(i_14135, NM(780), SITE(6857)); }))) {
return null;
}
Value p_14139 = ({ const Value t11027 = sc_14134; ({ const Value t11028[] = {get(i_14135, NM(481), SITE(6858)), q2_14136}; invoke(t11027, NM(178), SITE(6859), t11028, uint32_t(2)); }); }); double d_14140 = ({ double t11030 = std::fabs(num(get(i_14135, NM(651), SITE(6860)))); (t11030 - num((less(get(i_14135, NM(651), SITE(6862)), Value(0.0), 0) ? get(p_14139, NM(768), SITE(6861)) : ({ const Value t11029[] = {p_14139}; call(G.right_1535, undefined, t11029, uint32_t(1)); })))); }); double long4_14141 = (({ Value t11031 = get(c2_14137, NM(322), SITE(6863)); (num(t11031) - num(get(c2_14137, NM(321), SITE(6864)))); }) / 2.0);
if (((d_14140 < 0.3) || (d_14140 > (G.WIDE4_1524 + 8.0)))) {
return null;
}
if ((equal(get(i_14135, NM(83), SITE(6865)), TX(630)) || equal(get(i_14135, NM(83), SITE(6866)), TX(631)))) {
return listed({get(i_14135, NM(481), SITE(6867)), Value(0.3), Value((Jsign(num(get(i_14135, NM(651), SITE(6868)))) * d_14140)), Value(Jmin(1.4, (long4_14141 * 0.8))), Value((equal(get(i_14135, NM(83), SITE(6869)), TX(630)) ? 2.0 : 0.0)), Value((long4_14141 + 0.4))});
}
double mid6_14142 = (num(({ Value t11032 = get(c2_14137, NM(321), SITE(6870)); add(t11032, get(c2_14137, NM(322), SITE(6871))); })) / 2.0);
return listed({Value(({ Value t11033 = get(i_14135, NM(481), SITE(6872)); (num(t11033) - (Jsign(num(get(i_14135, NM(651), SITE(6873)))) * mid6_14142)); })), Value((long4_14141 * 0.85)), Value((Jsign(num(get(i_14135, NM(651), SITE(6874)))) * d_14140)), Value(Jmin(2.5, Jmax(0.4, (long4_14141 * 0.5)))), Value((truthy(({ const Value t11042 = leaps_14138; !truthy(t11042) ? t11042 : Value((long4_14141 < 2.2)); })) ? 3.0 : (truthy(({ const bool t11041 = equal(get(i_14135, NM(83), SITE(6878)), TX(629)); !t11041 ? Value(t11041) : ({ const Value t11035 = G.ALIVE_1532; ({ const Value t11036[] = {({ const Value t11040 = ({ Value t11038; t11038 = ({ const Value t11039 = get(i_14135, NM(779), SITE(6879)); if (t11039.none()) goto L11037; get(t11039, NM(91), SITE(6880)); }); L11037: t11038; }); truthy(t11040) ? t11040 : TX(2); })}; invoke(t11035, NM(72), SITE(6881), t11036, uint32_t(1)); }); }); })) ? 1.0 : (((equal(get(i_14135, NM(83), SITE(6875)), TX(629)) && (({ Value t11034 = get(c2_14137, NM(369), SITE(6876)); (num(t11034) - num(get(c2_14137, NM(368), SITE(6877)))); }) < 2.6)) && (long4_14141 < 0.8)) ? 2.0 : 0.0)))), Value((long4_14141 + 0.4))});
}
// upright2 50367
Value f869(Value o_14533, Value dt_14534) { 
(void)({ const Value t11608 = null; set(o_14533, NM(722), t11608, SITE(7350)); t11608; });
if ((!truthy(get(o_14533, NM(804), SITE(7351))) && !truthy(get(o_14533, NM(278), SITE(7352))))) {
{
(void)({ const double t11611 = ({ const double t11610 = ({ const double t11609 = 0.0; set(o_14533, NM(805), Value(t11609), SITE(7353)); t11609; }); set(o_14533, NM(278), Value(t11610), SITE(7354)); t11610; }); set(o_14533, NM(804), Value(t11611), SITE(7355)); t11611; });
return undefined;
}
}
Value g_14535 = made(SHAPE(135), {get(o_14533, NM(804), SITE(7356)), get(o_14533, NM(278), SITE(7357))});
(void)f872(g_14535, 0.0, dt_14534, MISSING);
if (((std::fabs(num(get(g_14535, NM(374), SITE(7358)))) < 0.001) && (std::fabs(num(get(g_14535, NM(278), SITE(7359)))) < 0.02))) {
(void)({ const double t11613 = ({ const double t11612 = 0.0; set(g_14535, NM(278), Value(t11612), SITE(7360)); t11612; }); set(g_14535, NM(374), Value(t11613), SITE(7361)); t11613; });
}
(void)({ const Value t11614 = get(g_14535, NM(374), SITE(7362)); set(o_14533, NM(804), t11614, SITE(7363)); t11614; });
(void)({ const Value t11616 = ({ const Value t11615 = get(g_14535, NM(278), SITE(7364)); set(o_14533, NM(805), t11615, SITE(7365)); t11615; }); set(o_14533, NM(278), t11616, SITE(7366)); t11616; });
return undefined;
}
// function 50832
Value w885(const Call& c) { (void)c;     Value e_14696 = c[0]; 
return get(e_14696, NM(227), SITE(7621));
}
// nozzle 58333
Value w1026(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14420 = listed({listed({Value((num(x_15593) - 0.04)), Value((num(y_15594) - 0.06))}), listed({x_15593, add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.12)), Value((num(y_15594) - 0.02))})}); f992(t14420, 0.05, ({ const Value t14419[] = {TX(649)}; call(tint4_15585, undefined, t14419, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// cuffs 58425
Value w1053(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
(void)({ const Value t14515[] = {add(x_15593, Value(0.05)), y_15594, Value(0.04), ({ const Value t14516[] = {TX(856)}; call(tint4_15585, undefined, t14516, uint32_t(1)); })}; call(disc2_15589, undefined, t14515, uint32_t(4)); });
return undefined;
}
// go4 62926
Value f1266(Value K2_17082, Value B14_17098, Value T6_17097, Value R6_17099, Value i_17083, Value box11_17094) { Globals& G = *now_; 
return ({ const Value t19429[] = {K2_17082, B14_17098, T6_17097, R6_17099, made(SHAPE(175), {({ const Value t19430 = get(i_17083, NM(516), SITE(12324)); truthy(t19430) ? t19430 : Value(1.0); }), Value(array()), box11_17094})}; call(G.drawRoom_7519, undefined, t19429, uint32_t(5)); });
}
Value w1266(const Call& c) { (void)c; const Value K2_17082 = c.fn->held_()[0]; const Value B14_17098 = c.fn->held_()[1]; const Value T6_17097 = c.fn->held_()[2]; const Value R6_17099 = c.fn->held_()[3]; const Value i_17083 = c.fn->held_()[4]; const Value box11_17094 = c.fn->held_()[5]; return Value(f1266(K2_17082, B14_17098, T6_17097, R6_17099, i_17083, box11_17094)); }
// P15 63552
Value f1282(Value X2_17194, double h4_17195, Value zz_17196, Value K2_17173, Value i_17174) { 
return listed({({ const Value t19675 = K2_17173; ({ const Value t19676[] = {add(get(i_17174, NM(103), SITE(12509)), X2_17194), zz_17196}; invoke(t19675, NM(523), SITE(12510), t19676, uint32_t(2)); }); }), ({ const Value t19677 = K2_17173; ({ const Value t19678[] = {add(({ const Value t19679 = get(K2_17173, NM(515), SITE(12511)); ({ const Value t19680[] = {add(get(i_17174, NM(103), SITE(12512)), X2_17194)}; invoke(t19679, NM(42), SITE(12513), t19680, uint32_t(1)); }); }), Value(h4_17195)), zz_17196}; invoke(t19677, NM(524), SITE(12514), t19678, uint32_t(2)); }); })});
}
// function 63898
Value w1337(const Call& c) { (void)c;     Value v_17451 = c[0]; 
return Value((num(v_17451) * 0.75));
}
// when 64362
Value w1369(const Call& c) { (void)c;     Value N8_17560 = c[0]; 
return Value((less(get(N8_17560, NM(502), SITE(13205)), Value(325.0), 1) || less(get(N8_17560, NM(502), SITE(13206)), Value(10.0), 0)));
}
// function 65197
static Sleeper g1518(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17858 = c[0]; 
Value a2_17859 = ({ const Value t22732 = S44_17858; ({ const Value t22733[] = {TX(1372), TX(13)}; invoke(t22732, NM(1138), SITE(14463), t22733, uint32_t(2)); }); }); Value b_17860 = ({ const Value t22734 = S44_17858; ({ const Value t22735[] = {TX(1372), TX(9)}; invoke(t22734, NM(1138), SITE(14464), t22735, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22736 = S44_17858; ({ const Value t22737[] = {({ const Value t22738 = a2_17859; ({ const Value t22739[] = {Value((num(get(S44_17858, NM(7), SITE(14465))) - 0.75)), get(S44_17858, NM(522), SITE(14466))}; invoke(t22738, NM(1136), SITE(14467), t22739, uint32_t(2)); }); }), ({ const Value t22740 = b_17860; ({ const Value t22741[] = {add(get(S44_17858, NM(7), SITE(14468)), Value(0.75)), get(S44_17858, NM(522), SITE(14469))}; invoke(t22740, NM(1136), SITE(14470), t22741, uint32_t(2)); }); })}; invoke(t22736, NM(292), SITE(14471), t22737, uint32_t(2)); }); })});
(void)({ const double t22742 = 1.0; set(a2_17859, NM(370), Value(t22742), SITE(14472)); t22742; });
(void)({ const double t22743 = (-1.0); set(b_17860, NM(370), Value(t22743), SITE(14473)); t22743; });
{ double i_17861 = 0.0;
for (; (i_17861 < 2.0); (i_17861 = (i_17861 + 1.0))) {
(void)(co_await Each{({ const Value t22745 = S44_17858; ({ const Value t22746[] = {({ const Value t22747 = a2_17859; ({ const Value t22748[] = {TX(1368), Value(3.4)}; invoke(t22747, NM(1140), SITE(14474), t22748, uint32_t(2)); }); }), ({ const Value t22749 = b_17860; ({ const Value t22750[] = {TX(1368), Value(3.4)}; invoke(t22749, NM(1140), SITE(14475), t22750, uint32_t(2)); }); })}; invoke(t22745, NM(292), SITE(14476), t22746, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22751 = a2_17859; ({ const Value t22752[] = {TX(1379), Value(1.6), made(SHAPE(182), {TX(1143)})}; invoke(t22751, NM(1140), SITE(14477), t22752, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22753[] = {S44_17858, a2_17859, b_17860, ({ const Value t22754 = S44_17858; ({ const Value t22755[] = {Value(8.0), Value(14.0)}; invoke(t22754, NM(126), SITE(14478), t22755, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t22753, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22756 = S44_17858; ({ const Value t22757[] = {({ const Value t22758 = a2_17859; ({ const Value t22759[] = {TX(1368), Value(3.4)}; invoke(t22758, NM(1140), SITE(14479), t22759, uint32_t(2)); }); }), ({ const Value t22760 = b_17860; ({ const Value t22761[] = {TX(1368), Value(3.4)}; invoke(t22760, NM(1140), SITE(14480), t22761, uint32_t(2)); }); })}; invoke(t22756, NM(292), SITE(14481), t22757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22762 = S44_17858; ({ const Value t22763[] = {({ const Value t22764 = a2_17859; ({ const Value t22765[] = {Value((-1.0))}; invoke(t22764, NM(143), SITE(14482), t22765, uint32_t(1)); }); }), ({ const Value t22766 = b_17860; ({ const Value t22767[] = {Value(1.0)}; invoke(t22766, NM(143), SITE(14483), t22767, uint32_t(1)); }); })}; invoke(t22762, NM(292), SITE(14484), t22763, uint32_t(2)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65793
Value w1602(const Call& c) { (void)c;     Value a2_18056 = c[0]; Value i_18057 = c[1]; 
return ({ const Value t24241 = a2_18056; ({ const Value t24242[] = {(truthy(i_18057) ? TX(1400) : TX(637)), Value(2.0), made(SHAPE(273), {Value((truthy(i_18057) ? (-1.0) : 1.0))})}; invoke(t24241, NM(1140), SITE(15439), t24242, uint32_t(3)); }); });
}
// function 66177
Value w1632(const Call& c) { (void)c;   const Value S44_18123 = c.fn->held_()[0]; const Value s2_18124 = c.fn->held_()[1];  Value a2_18132 = c[0]; 
return (({ Value t24923 = get(get(S44_18123, NM(1145), SITE(15918)), NM(1083), SITE(15919)); !equal(t24923, ({ 0.0; undefined; })); }) ? ({ const Value t24919 = a2_18132; ({ const Value t24920[] = {made(SHAPE(282), {Value(true)})}; invoke(t24919, NM(690), SITE(15916), t24920, uint32_t(1)); }); }) : ({ const Value t24921 = a2_18132; ({ const Value t24922[] = {s2_18124, made(SHAPE(282), {Value(true)})}; invoke(t24921, NM(143), SITE(15917), t24922, uint32_t(2)); }); }));
}
// function 69176
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18757 = c.fn->held_()[0];  Value a2_18760 = c[0]; Value i_18761 = c[1]; 
return ({ const Value t28938 = a2_18760; ({ const Value t28939[] = {Value(({ Value t28940 = get(S44_18757, NM(7), SITE(18544)); (num(t28940) - (truthy(i_18761) ? ((-0.4) - (num(i_18761) * 0.8)) : 1.6)); })), get(S44_18757, NM(522), SITE(18545)), G.slow3_2187}; invoke(t28938, NM(1136), SITE(18546), t28939, uint32_t(3)); }); });
}
// function 69230
static Sleeper g1857(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18788 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t29071 = a2_18788; ({ const Value t29072[] = {TX(1417), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29071, NM(1140), SITE(18631), t29072, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29073 = a2_18788; ({ const Value t29074[] = {Value((-1.0)), G.slow3_2187}; invoke(t29073, NM(143), SITE(18632), t29074, uint32_t(2)); }); })});
co_return undefined;
}
Value w1857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69408
Value w1884(const Call& c) { (void)c;     Value a2_18850 = c[0]; 
return ({ const Value t29483 = a2_18850; ({ const Value t29484[] = {Value(1.0)}; invoke(t29483, NM(143), SITE(18916), t29484, uint32_t(1)); }); });
}
// function 69454
Value w1896(const Call& c) { (void)c;   const Value S44_18873 = c.fn->held_()[0];  Value a2_18880 = c[0]; 
return ({ const Value t29623 = a2_18880; ({ const Value t29624[] = {({ const Value t29625 = S44_18873; ({ const Value t29626[] = {TX(1572), TX(1239), TX(1781)}; invoke(t29625, NM(1137), SITE(19004), t29626, uint32_t(3)); }); }), Value(7.0)}; invoke(t29623, NM(1140), SITE(19005), t29624, uint32_t(2)); }); });
}
// deepOurs 69725
Value f1929(Value x_19046, Value z_19047, Value L5_18997, Value w_19010, Value d_19011) { Globals& G = *now_; 
return ({ const Value t29995[] = {L5_18997, x_19046, z_19047, Value((num(w_19010) * 0.5)), Value((num(d_19011) * 0.6))}; call(G.deepIn_2208, undefined, t29995, uint32_t(5)); });
}
// valley2 75033
Value f2023(Value K2_20337, Value H7_20338, Value a2_20339, Value was_20340, Value z_20341) { Globals& G = *now_; 
if ((less(z_20341, Value(480.0), 0) || less(was_20340, Value(16000.0), 1))) {
return undefined;
}
const Value t32597 = K2_20337; needObject(t32597); Value c2_20342 = get(t32597, NM(186), SITE(21085)); Value css12_20343 = get(t32597, NM(479), SITE(21086)); Value mixc18_20344 = get(t32597, NM(480), SITE(21087)); Value L5_20345 = get(t32597, NM(207), SITE(21088)); Value box11_20346 = get(t32597, NM(488), SITE(21089)); Value right3_20347 = get(t32597, NM(526), SITE(21090)); Value s2_20348 = get(t32597, NM(103), SITE(21091)); Value PX_20349 = get(t32597, NM(523), SITE(21092)); Value PY_20350 = get(t32597, NM(524), SITE(21093)); Value f3_20351 = get(t32597, NM(116), SITE(21094)); Value dz_20352 = get(t32597, NM(517), SITE(21095)); Value world_20353 = get(t32597, NM(515), SITE(21096)); Value land3_20354 = get(t32597, NM(104), SITE(21097)); Value here3_20355 = get(t32597, NM(504), SITE(21098)); Value bot_20356 = get(t32597, NM(521), SITE(21099)); double zz_20357 = std::sqrt((num(was_20340) * num(z_20341))); double m3_20358 = (num(f3_20351) / num(add(Value(zz_20357), dz_20352))); double G23_20359 = 2600.0; Value eye5_20360 = ({ const Value t32598 = get(K2_20337, NM(873), SITE(21100)); !t32598.none() ? t32598 : get(here3_20355, NM(42), SITE(21101)); }); Value x02_20361 = ({ const Value t32599[] = {s2_20348, Value(zz_20357)}; call(PX_20349, undefined, t32599, uint32_t(2)); });

Value P15_20364 = Value(array());
double y02_20365 = 1000000000.0; double y12_20366 = (-1000000000.0);
{ double x_20381 = (num(get(box11_20346, NM(7), SITE(21102))) - 20.0);
for (; ({ double t32601 = x_20381; less(Value(t32601), add(right3_20347, Value(40.0)), 2); }); (void)(x_20381 = (x_20381 + 20.0))) {
{
Value X_20382 = add(s2_20348, Value(((x_20381 - num(x02_20361)) / m3_20358))); Value y_20383 = ({ const Value t32602[] = {Value(({ double t32604 = f2025(X_20382, G23_20359, zz_20357, H7_20338, z_20341, eye5_20360, land3_20354); (t32604 + ((2.2 + (zz_20357 * 0.0006)) * num(({ const Value t32603[] = {get(H7_20338, NM(516), SITE(21103)), Value(3451.0), Value((num(X_20382) / 170.0)), z_20341}; call(G.noise_269, undefined, t32603, uint32_t(4)); })))); })), Value(zz_20357)}; call(PY_20350, undefined, t32602, uint32_t(2)); });
(void)({ const Value t32605 = P15_20364; ({ const Value t32606[] = {Value(x_20381), y_20383}; invoke(t32605, NM(2), SITE(21104), t32606, uint32_t(2)); }); });
(void)(y02_20365 = Jmin(y02_20365, num(y_20383)));
(void)(y12_20366 = Jmax(y12_20366, num(y_20383)));
}
} }
if (({ double t32608 = y02_20365; less(Value(t32608), ({ const Value t32607 = bot_20356; !t32607.none() ? t32607 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20367 = ({ const Value t32609[] = {({ const Value t32610[] = {get(L5_20345, NM(506), SITE(21105)), get(L5_20345, NM(57), SITE(21106)), Value(0.3)}; call(mixc18_20344, undefined, t32610, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20345, NM(502), SITE(21107))))))}; call(mixc18_20344, undefined, t32609, uint32_t(3)); }); double soft9_20368 = Jmax(3.0, (16.0 * m3_20358)); Value g_20369 = ({ const Value t32611 = c2_20342; ({ const Value t32612[] = {Value(0.0), Value(y02_20365), Value(0.0), Value((y12_20366 + soft9_20368))}; invoke(t32611, NM(301), SITE(21108), t32612, uint32_t(4)); }); }); double k_20370 = ({ double t32616 = (0.9 * num(({ const Value t32613[] = {a2_20339, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32613, uint32_t(3)); }))); (t32616 * (1.0 - num(({ const Value t32614[] = {({ const Value t32615 = get(here3_20355, NM(1255), SITE(21109)); truthy(t32615) ? t32615 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32614, uint32_t(3)); })))); });
(void)({ const Value t32617 = g_20369; ({ const Value t32618[] = {Value(0.0), ({ const Value t32619[] = {({ const Value t32620[] = {col_20367, element(({ const Value t32621 = L5_20345; ({ const Value t32622[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32621, NM(551), SITE(21110), t32622, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20344, undefined, t32620, uint32_t(3)); }), Value((0.55 * k_20370))}; call(css12_20343, undefined, t32619, uint32_t(2)); })}; invoke(t32617, NM(45), SITE(21111), t32618, uint32_t(2)); }); });
(void)({ const Value t32623 = g_20369; ({ const Value t32624[] = {Value(1.0), ({ const Value t32625[] = {col_20367, Value(k_20370)}; call(css12_20343, undefined, t32625, uint32_t(2)); })}; invoke(t32623, NM(45), SITE(21112), t32624, uint32_t(2)); }); });
(void)({ const Value t32626 = g_20369; set(c2_20342, NM(27), t32626, SITE(21113)); t32626; });
(void)({ const Value t32627 = c2_20342; invoke(t32627, NM(119), SITE(21114), nullptr, uint32_t(0)); });
(void)({ const Value t32628 = c2_20342; ({ const Value t32629[] = {element(P15_20364, 0.0), element(P15_20364, 1.0)}; invoke(t32628, NM(326), SITE(21115), t32629, uint32_t(2)); }); });
{ double i_20384 = 2.0;
for (; ({ double t32631 = i_20384; less(Value(t32631), lengthOf(P15_20364, SITE(21116)), 0); }); (void)(i_20384 = (i_20384 + 2.0))) {
(void)({ const Value t32632 = c2_20342; ({ const Value t32633[] = {element(P15_20364, i_20384), element(P15_20364, (i_20384 + 1.0))}; invoke(t32632, NM(276), SITE(21117), t32633, uint32_t(2)); }); });
} }
double foot8_20371 = ({ Value t32635 = ({ const Value t32634 = bot_20356; !t32634.none() ? t32634 : Value(1000000000.0); }); Jmin(num(t32635), ((y12_20366 + (90.0 * m3_20358)) + 12.0)); });
(void)({ const Value t32636 = c2_20342; ({ const Value t32637[] = {add(right3_20347, Value(40.0)), Value(foot8_20371)}; invoke(t32636, NM(276), SITE(21118), t32637, uint32_t(2)); }); });
(void)({ const Value t32638 = c2_20342; ({ const Value t32639[] = {Value((num(get(box11_20346, NM(7), SITE(21119))) - 20.0)), Value(foot8_20371)}; invoke(t32638, NM(276), SITE(21120), t32639, uint32_t(2)); }); });
(void)({ const Value t32640 = c2_20342; invoke(t32640, NM(277), SITE(21121), nullptr, uint32_t(0)); });
(void)({ const Value t32641 = c2_20342; invoke(t32641, NM(204), SITE(21122), nullptr, uint32_t(0)); });
return undefined;
}
// function 79119
Value w2074(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20643 = c.fn->held_()[0]; const Value A3_20644 = c.fn->held_()[1]; const Value o_20642 = c.fn->held_()[2];  Value p_20645 = c[0]; 
return ({ const Value t33305 = get(G.W3_2518, NM(1402), SITE(21469)); const Value t33306 = element(t33305, element(q2_20643, 0.0)); ({ const Value t33307[] = {p_20645, made(SHAPE(405), {get(A3_20644, NM(166), SITE(21470)), get(A3_20644, NM(394), SITE(21471)), get(element(get(A3_20644, NM(236), SITE(21472)), 0.0), NM(61), SITE(21473))}), ({ const Value t33308 = get(o_20642, NM(380), SITE(21474)); truthy(t33308) ? t33308 : Value(0.0); }), Value(0.0), made(SHAPE(406), {Value(!!truthy(get(o_20642, NM(563), SITE(21475)))), ({ const Value t33309 = get(o_20642, NM(174), SITE(21476)); truthy(t33309) ? t33309 : Value(0.0); }), Value(1.0), get(o_20642, NM(1232), SITE(21477)), ({ const Value t33310 = get(o_20642, NM(164), SITE(21478)); truthy(t33310) ? t33310 : Value(0.0); }), get(o_20642, NM(294), SITE(21479))})}; call(t33306, t33305, t33307, uint32_t(5)); }); });
}
// function 80398
Value w2212(const Call& c) { (void)c;     Value q2_21475 = c[0]; 
return Value(less(get(q2_21475, NM(740), SITE(22326)), Value(0.3), 1));
}
// function 81069
Value w2261(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21685 = c.fn->held_()[0];  Value r4_21931 = c[0]; 
return Value(({ Value t35593 = ({ const Value t35588 = L5_21685; ({ const Value t35589[] = {r4_21931, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35588, NM(220), SITE(22654), t35589, uint32_t(4)); }); }); (num(t35593) * (1.0 - ({ double t35592 = (0.75 * num(({ const Value t35590[] = {get(L5_21685, NM(633), SITE(22655)), Value((0.5 + (num(r4_21931) * 0.3))), Value((0.6 + (num(r4_21931) * 0.3)))}; call(G.ease_267, undefined, t35590, uint32_t(3)); }))); (t35592 * (1.0 - num(({ const Value t35591[] = {get(L5_21685, NM(633), SITE(22656)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35591, uint32_t(3)); })))); }))); }));
}
// sunLines 81386
Value f2267(Value K2_22040) { Globals& G = *now_; 
double d_22041 = ({ Value t35746 = get(get(get(K2_22040, NM(544), SITE(22753)), NM(501), SITE(22754)), NM(550), SITE(22755)); (num(t35746) - num(get(K2_22040, NM(545), SITE(22756)))); });
(void)(d_22041 = ({ double t35749 = d_22041; (t35749 - ({ double t35748 = G.TAU34_2638; (t35748 * Jround(({ double t35747 = d_22041; (t35747 / G.TAU34_2638); }))); })); }));
Value el2_22042 = get(get(get(K2_22040, NM(544), SITE(22757)), NM(501), SITE(22758)), NM(547), SITE(22759)); double co_22043 = std::cos(d_22041); double near14_22044 = (Jsign(({ const double t35750 = co_22043; truthy(t35750) ? t35750 : 1.0; })) * Jmax(0.04, std::fabs(co_22043)));
return made(SHAPE(421), {({ Value t35754 = ({ Value t35752 = get(get(K2_22040, NM(488), SITE(22760)), NM(7), SITE(22761)); add(t35752, Value((({ Value t35751 = get(K2_22040, NM(526), SITE(22762)); (num(t35751) - num(get(get(K2_22040, NM(488), SITE(22763)), NM(7), SITE(22764)))); }) / 2.0))); }); add(t35754, Value((({ Value t35753 = get(K2_22040, NM(116), SITE(22765)); (num(t35753) * std::sin(d_22041)); }) / near14_22044))); }), Value(({ Value t35757 = get(K2_22040, NM(872), SITE(22766)); (num(t35757) - (({ Value t35756 = get(K2_22040, NM(116), SITE(22767)); (num(t35756) * std::tan(num(({ const Value t35755[] = {el2_22042, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35755, uint32_t(3)); })))); }) / near14_22044)); })), Value((near14_22044 * std::cos(num(el2_22042)))), el2_22042});
}
// function 82812
Value w2301(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22655 = truthy(c.fn->held_()[1]); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22657 = c[0]; Value on14_22658 = c[1]; 
const Value t37825 = l_22657; needObject(t37825); Value X_22659 = get(t37825, NM(481), SITE(24246)); Value a2_22660 = get(t37825, NM(60), SITE(24247)); Value b_22661 = get(t37825, NM(129), SITE(24248)); Value shops_22662 = get(t37825, NM(1534), SITE(24249));
if (!equal(get(l_22657, NM(517), SITE(24250)), dz_22192->v)) {
{
(void)({ const Value t37826 = dz_22192->v; set(l_22657, NM(517), t37826, SITE(24251)); t37826; });
(void)({ const Value t37828 = ({ const Value t37827 = null; set(l_22657, NM(1064), t37827, SITE(24252)); t37827; }); set(l_22657, NM(57), t37828, SITE(24253)); t37828; });
}
}
double zr_22663 = (close3_22655 ? (num(a2_22660) - 0.6) : (num(add(a2_22660, b_22661)) / 2.0)); double m3_22664 = (num(f3_22200->v) / num(add(Value(zr_22663), dz_22192->v))); Value x_22665 = f2590(X_22659, Value(zr_22663), carX_22210, s2_22202, f3_22200, dz_22192); double y_22666 = f2591(add(get(l_22657, NM(8), SITE(24254)), Value((close3_22655 ? 0.12 : 0.0))), Value(zr_22663), yh_22212, H0_22209, f3_22200, dz_22192); double tall2_22667 = Jmax(0.8, ((y_22666 - num(yh_22212->v)) / m3_22664)); Value T7_22668 = (close3_22655 ? ({ const Value t37830 = l_22657; Value t37829 = get(t37830, NM(1064), SITE(24255)); if (!truthy(t37829)) { t37829 = ({ double t37831 = (num(a2_22660) - 0.6); f951(a2_22660, b_22661, null, Value(t37831), num(dz_22192->v), get(l_22657, NM(1533), SITE(24257))); }); set(t37830, NM(1064), t37829, SITE(24256)); } t37829; }) : ({ const Value t37833 = l_22657; Value t37832 = get(t37833, NM(57), SITE(24258)); if (!truthy(t37832)) { t37832 = ({ double t37834 = (num(a2_22660) - 0.8); f951(a2_22660, b_22661, Value(t37834), shops_22662, num(dz_22192->v), get(l_22657, NM(1512), SITE(24260))); }); set(t37833, NM(57), t37832, SITE(24259)); } t37832; }));
if (!truthy(element(T7_22668, 0.0))) {
return undefined;
}
double e_22669 = (tall2_22667 * num(f3_22200->v)); double u0_22670 = (1.0 / num(add(Value(zr_22663), dz_22192->v))); double al_22671 = (num(get(c2_22179->v, NM(30), SITE(24261))) * num(on14_22658));
(void)({ const Value t37835 = c2_22179->v; invoke(t37835, NM(35), SITE(24262), nullptr, uint32_t(0)); });
(void)({ const Value t37836 = TX(396); set(c2_22179->v, NM(468), t37836, SITE(24263)); t37836; });
(void)({ const bool t37837 = true; set(c2_22179->v, NM(1263), Value(t37837), SITE(24264)); t37837; });
(void)({ const Value t37838 = c2_22179->v; ({ const Value t37839[] = {Value(1.0), get(l_22657, NM(145), SITE(24265)), Value(((num(x_22665) - num(carX_22210->v)) / (tall2_22667 * m3_22664))), Value(1.0), x_22665, Value(y_22666)}; invoke(t37838, NM(1536), SITE(24266), t37839, uint32_t(6)); }); });
for (Walk t37840(T7_22668); t37840.next();) { Value q2_22673 = t37840.now();
{
(void)({ Value t37842 = c2_22179->v; ({ const double t37841 = (al_22671 * num(get(q2_22673, NM(220), SITE(24267)))); set(t37842, NM(30), Value(t37841), SITE(24268)); t37841; }); });
(void)({ const Value t37843 = c2_22179->v; ({ const Value t37844[] = {get(q2_22673, NM(888), SITE(24269)), Value(((-num(get(q2_22673, NM(7), SITE(24270)))) * num(f3_22200->v))), Value((e_22669 * (num(get(q2_22673, NM(890), SITE(24271))) - u0_22670))), Value(((2.0 * num(get(q2_22673, NM(7), SITE(24272)))) * num(f3_22200->v))), Value((e_22669 * ({ Value t37845 = get(q2_22673, NM(889), SITE(24273)); (num(t37845) - num(get(q2_22673, NM(890), SITE(24274)))); })))}; invoke(t37843, NM(47), SITE(24275), t37844, uint32_t(5)); }); });
}
}
(void)({ const Value t37846 = c2_22179->v; invoke(t37846, NM(40), SITE(24276), nullptr, uint32_t(0)); });
if ((close3_22655 || !truthy(get(l_22657, NM(568), SITE(24277))))) {
return undefined;
}
double mf_22672 = (num(f3_22200->v) / num(add(shops_22662, dz_22192->v)));
(void)({ const Value t37847 = c2_22179->v; invoke(t37847, NM(35), SITE(24278), nullptr, uint32_t(0)); });
(void)({ const Value t37848 = TX(396); set(c2_22179->v, NM(468), t37848, SITE(24279)); t37848; });
(void)({ Value t37850 = c2_22179->v; ({ const double t37849 = (al_22671 * num(get(l_22657, NM(1502), SITE(24280)))); set(t37850, NM(30), Value(t37849), SITE(24281)); t37849; }); });
(void)({ const Value t37851 = c2_22179->v; ({ const Value t37852[] = {Value(1.0), get(l_22657, NM(145), SITE(24282)), Value(0.0), Value(1.0), f2590(X_22659, shops_22662, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(get(l_22657, NM(8), SITE(24283)), shops_22662, yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t37851, NM(1536), SITE(24284), t37852, uint32_t(6)); }); });
(void)({ const Value t37853 = c2_22179->v; ({ const Value t37854[] = {get(l_22657, NM(568), SITE(24285)), Value(((-G.APART3_1884) * mf_22672)), Value(((-G.TALL4_1886) * mf_22672)), Value(((2.0 * G.APART3_1884) * mf_22672)), Value((G.TALL4_1886 * mf_22672))}; invoke(t37853, NM(47), SITE(24286), t37854, uint32_t(5)); }); });
(void)({ const Value t37855 = c2_22179->v; invoke(t37855, NM(40), SITE(24287), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 84566
Value f2437(Value a2_23680, Value j_23681, Box* L5_22237, Value r4_23662, Box* win3_22259, double haze2_23663, Value i_23658) { Globals& G = *now_; if (missing(a2_23680)) a2_23680 = Value(1.0); 
return ({ const Value t40610[] = {G.WARM11_2654, Value(((num((equal(j_23681, ({ 0.0; undefined; })) ? ({ const Value t40611[] = {get(L5_22237->v, NM(577), SITE(25771)), f2434(Value(58.0), undefined, i_23658), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t40611, uint32_t(5)); }) : ({ const Value t40612[] = {f2434(Value(60.0), j_23681, i_23658), f2434(Value(61.0), j_23681, i_23658)}; call(win3_22259->v, undefined, t40612, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23663))) * num(a2_23680)))}; call(G.css2_2578, undefined, t40610, uint32_t(2)); });
}
Value w2437(const Call& c) { (void)c; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23662 = c.fn->held_()[1]; Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23663 = num(c.fn->held_()[3]); const Value i_23658 = c.fn->held_()[4]; return Value(f2437(c[0], c[1], L5_22237, r4_23662, win3_22259, haze2_23663, i_23658)); }
// function 85080
Value w2452(const Call& c) { (void)c;     Value q2_23852 = c[0]; 
return Value(equal(get(q2_23852, NM(83), SITE(25870)), TX(486)));
}
// looks 85275
Value f2463(Value i_23944, Value world_22181, Box* s2_22202, Box* here3_22207) { Globals& G = *now_; 
Value h5_23945 = Value(function(w2464, "h5", 1, {world_22181, i_23944}, 2)); Value P16_23946 = ({ const Value t41048 = get(get(world_22181, NM(104), SITE(26016)), NM(200), SITE(26017)); truthy(t41048) ? t41048 : Value(object()); }); Value S_3_23947 = ({ const Value t41049 = get(P16_23946, NM(587), SITE(26018)); truthy(t41049) ? t41049 : G.SHIRTS_2704; }); Value T_2_23948 = ({ const Value t41050 = get(P16_23946, NM(258), SITE(26019)); truthy(t41050) ? t41050 : G.TROUSERS_2705; }); Value H_3_23949 = ({ const Value t41051 = get(P16_23946, NM(283), SITE(26020)); truthy(t41051) ? t41051 : G.HAIRS_2706; }); Value K_2_23950 = ({ const Value t41052 = get(P16_23946, NM(284), SITE(26021)); truthy(t41052) ? t41052 : listed({TX(374), TX(1485), TX(2022)}); });
Value o_23951 = made(SHAPE(481), {element(S_3_23947, double(i32(({ Value t41053 = f2464(Value(0.0), world_22181, i_23944); (num(t41053) * num(lengthOf(S_3_23947, SITE(26022)))); })) | i32(0.0))), element(T_2_23948, double(i32(({ Value t41054 = f2464(Value(1.0), world_22181, i_23944); (num(t41054) * num(lengthOf(T_2_23948, SITE(26023)))); })) | i32(0.0))), element(H_3_23949, double(i32(({ Value t41055 = f2464(Value(2.0), world_22181, i_23944); (num(t41055) * num(lengthOf(H_3_23949, SITE(26024)))); })) | i32(0.0))), element(K_2_23950, double(i32(({ Value t41056 = f2464(Value(3.0), world_22181, i_23944); (num(t41056) * num(lengthOf(K_2_23950, SITE(26025)))); })) | i32(0.0)))}); Value W9_23952 = ({ const Value t41057[] = {world_22181, s2_22202->v}; call(G.wearAt_1211, undefined, t41057, uint32_t(2)); });
return (truthy(W9_23952) ? f524(o_23951, W9_23952, h5_23945, made(SHAPE(131), {Value(less(f2464(Value(4.0), world_22181, i_23944), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22207->v, NM(608), SITE(26026)), Value(21.0), 1)), Value(less(get(here3_22207->v, NM(608), SITE(26027)), Value(8.0), 0))}), S_3_23947) : o_23951);
}
Value w2463(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2463(c[0], world_22181, s2_22202, here3_22207)); }
// dim15 85285
Value f2466(Value q2_23961, Box* tone3_22280, Value z_23955, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
return ({ const Value t41119 = q2_23961; !truthy(t41119) ? t41119 : ({ const Value t41114[] = {({ const Value t41115[] = {f2611(z_23955, ({ const Value t41116 = L5_22237->v; ({ const Value t41117[] = {({ const Value t41118[] = {q2_23961}; call(G.hex5_2577, undefined, t41118, uint32_t(1)); })}; invoke(t41116, NM(193), SITE(26067), t41117, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26068)), Value((0.3 * num(get(L5_22237->v, NM(65), SITE(26069)))))}; call(G.mixc3_2579, undefined, t41115, uint32_t(3)); })}; call(G.css2_2578, undefined, t41114, uint32_t(1)); }); });
}
// headlamp 86407
Value f2560(Value x_24545, Value y_24546, Value m3_24547, Value dir_24548, Value a2_24549, Value reach9_24550, Value z_24551, Value X_24552, Value H7_24553, Value world_22181, Box* PY_22216, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192, Box* c2_22179) { if (missing(H7_24553)) H7_24553 = get(world_22181, NM(42), SITE(27023)); 
double y12_24554 = f2591(({ const Value t42658[] = {add(X_24552, Value((num(dir_24548) * num(reach9_24550))))}; call(H7_24553, undefined, t42658, uint32_t(1)); }), z_24551, yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ double t42661 = (num(y_24546) - (0.6 * num(m3_24547))); double t42662 = (num(reach9_24550) * num(m3_24547)); double t42663 = (1.15 * num(m3_24547)); double t42664 = ({ double t42660 = ({ double t42659 = (y12_24554 - (0.5 * num(m3_24547))); (t42659 - (num(y_24546) - (0.6 * num(m3_24547)))); }); std::atan2(t42660, (num(reach9_24550) * num(m3_24547))); }); f2561(x_24545, t42661, dir_24548, t42662, t42663, t42664, (num(a2_24549) * 1.25), undefined, c2_22179); });
return undefined;
}
Value w2560(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2560(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_22181, PY_22216, yh_22212, H0_22209, f3_22200, dz_22192, c2_22179)); }
// function 86784
Value w2587(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22181 = c.fn->held_()[1]; const Value q2_24608 = c.fn->held_()[2]; const Value A4_24750 = c.fn->held_()[3]; const Value B15_24751 = c.fn->held_()[4]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24629 = num(c.fn->held_()[6]); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24630 = num(c.fn->held_()[8]); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24779 = c[0]; Value i_24780 = c[1]; 
return ({ const Value t43250 = c2_22179->v; const Value t43251 = element(t43250, (truthy(i_24780) ? TX(257) : TX(258))); ({ Arr* t43252 = array(1); spread(t43252, f2585(X_24779, Value(f2584(X_24779, world_22181, q2_24608, A4_24750, B15_24751)), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43252r = call(t43251, t43250, t43252->a, uint32_t(t43252->n)); keep(t43252); t43252r; }); });
}
// function 82897
Value w2656(const Call& c) { (void)c;   const Value st6_22182 = c.fn->held_()[0]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22180 = c.fn->held_()[9]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22181 = c.fn->held_()[11]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_25018 = c[0]; 
return made(SHAPE(437), {Value((num(get(b_25018, NM(450), SITE(27549))) * 0.985)), Value(function(w2657, "draw", 0, {b_25018, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))});
}
// draw 82897
Value w2657(const Call& c) { (void)c;   const Value b_25018 = c.fn->held_()[0]; const Value st6_22182 = c.fn->held_()[1]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f474(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), b_25018);
}
// P15 88733
Value f2773(Value K2_25608, Value x_25644, Value y_25645, double m3_25614, Value r4_25641) { Globals& G = *now_; 
return f419(K2_25608, made(SHAPE(76), {x_25644, y_25645, Value(m3_25614), ({ const Value t44591[] = {K2_25608}; call(G.near_1101, undefined, t44591, uint32_t(1)); }), get(K2_25608, NM(190), SITE(28291)), r4_25641}), undefined);
}
// put7 91977
Value f2848(Value up6_26157, Value c2_26150, Value low9_26158, Value css12_26151, Value K2_26149, Value mid6_26159) { 
if (less(lengthOf(up6_26157, SITE(28946)), Value(2.0), 1)) {
{
(void)({ const Value t45681 = c2_26150; invoke(t45681, NM(119), SITE(28947), nullptr, uint32_t(0)); });
(void)({ const Value t45682 = up6_26157; ({ const Value t45683[] = {Value(function(w2849, "", 2, {c2_26150}, 2))}; invoke(t45682, NM(21), SITE(28948), t45683, uint32_t(1)); }); });
for (Walk t45684(({ const Value t45687 = ({ const Value t45686 = low9_26158; invoke(t45686, NM(74), SITE(28949), nullptr, uint32_t(0)); }); invoke(t45687, NM(59), SITE(28950), nullptr, uint32_t(0)); })); t45684.next();) { const Value t45685 = listOf(t45684.now()); Value x_26164 = element(t45685, 0.0); Value y_26165 = element(t45685, 1.0);
(void)({ const Value t45688 = c2_26150; ({ const Value t45689[] = {x_26164, y_26165}; invoke(t45688, NM(276), SITE(28951), t45689, uint32_t(2)); }); });
}
(void)({ const Value t45690 = c2_26150; invoke(t45690, NM(277), SITE(28952), nullptr, uint32_t(0)); });
(void)({ const Value t45698 = ({ const Value t45691[] = {({ const Value t45692 = K2_26149; ({ const Value t45693[] = {Value(600.0), ({ const Value t45694 = K2_26149; ({ const Value t45695[] = {({ const Value t45696 = get(K2_26149, NM(207), SITE(28953)); ({ const Value t45697[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45696, NM(193), SITE(28954), t45697, uint32_t(1)); }); }), Value(0.8)}; invoke(t45694, NM(512), SITE(28955), t45695, uint32_t(2)); }); })}; invoke(t45692, NM(372), SITE(28956), t45693, uint32_t(2)); }); }), Value(0.9)}; call(css12_26151, undefined, t45691, uint32_t(2)); }); set(c2_26150, NM(27), t45698, SITE(28957)); t45698; });
(void)({ const Value t45699 = c2_26150; invoke(t45699, NM(204), SITE(28958), nullptr, uint32_t(0)); });
(void)({ const Value t45700 = c2_26150; invoke(t45700, NM(119), SITE(28959), nullptr, uint32_t(0)); });
(void)({ const Value t45701 = mid6_26159; ({ const Value t45702[] = {Value(function(w2850, "", 2, {c2_26150}, 2))}; invoke(t45701, NM(21), SITE(28960), t45702, uint32_t(1)); }); });
(void)({ const Value t45708 = ({ const Value t45703[] = {({ const Value t45704 = K2_26149; ({ const Value t45705[] = {Value(600.0), ({ const Value t45706 = get(K2_26149, NM(207), SITE(28961)); ({ const Value t45707[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45706, NM(193), SITE(28962), t45707, uint32_t(1)); }); })}; invoke(t45704, NM(372), SITE(28963), t45705, uint32_t(2)); }); }), Value(0.5)}; call(css12_26151, undefined, t45703, uint32_t(2)); }); set(c2_26150, NM(289), t45708, SITE(28964)); t45708; });
(void)({ const double t45709 = 0.9; set(c2_26150, NM(290), Value(t45709), SITE(28965)); t45709; });
(void)({ const Value t45710 = c2_26150; invoke(t45710, NM(291), SITE(28966), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45713 = ({ const double t45712 = ({ const double t45711 = 0.0; set(mid6_26159, NM(82), Value(t45711), SITE(28967)); t45711; }); set(low9_26158, NM(82), Value(t45712), SITE(28968)); t45712; }); set(up6_26157, NM(82), Value(t45713), SITE(28969)); t45713; });
return undefined;
}
// r4 92081
Value f2862(double q2_26294, Value sd_26276, Box* g_26285, Value n3_26266) { Globals& G = *now_; 
return ({ const Value t45904[] = {sd_26276, Value((1800.0 + q2_26294)), g_26285->v, n3_26266}; call(G.hash_268, undefined, t45904, uint32_t(4)); });
}
// free4 92409
bool f2892(double X_26494, Value w_26495, Value z_26496, Value great__26489, Value K2_26483) { 
return (!truthy(({ const Value t46256 = great__26489; ({ const Value t46257[] = {Value(function(w2893, "", 1, {z_26496, Value(X_26494), w_26495}, 2))}; invoke(t46256, NM(73), SITE(29312), t46257, uint32_t(1)); }); })) && !truthy(({ const Value t46258 = get(K2_26483, NM(450), SITE(29313)); ({ const Value t46259[] = {Value(function(w2894, "", 1, {z_26496, Value(X_26494), w_26495}, 2))}; invoke(t46258, NM(73), SITE(29314), t46259, uint32_t(1)); }); })));
}
// r4 97325
Value f2968(Value n3_27043, Value sd_27015, Value zr_27012, Box* g_27034) { Globals& G = *now_; 
return ({ const Value t47541[] = {sd_27015, ({ Value t47542 = add(Value(1920.0), n3_27043); add(t47542, Value(Jmod(num(zr_27012), 97.0))); }), g_27034->v}; call(G.hash_268, undefined, t47541, uint32_t(3)); });
}
Value w2968(const Call& c) { (void)c; const Value sd_27015 = c.fn->held_()[0]; const Value zr_27012 = c.fn->held_()[1]; Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2968(c[0], sd_27015, zr_27012, g_27034)); }
// camping 98915
Value f3013(Value K2_27323, Value X_27324, Value z_27325, Value i_27326, Value T6_27327) { Globals& G = *now_; 
Value P15_27328 = ({ const Value t48128[] = {K2_27323, X_27324, z_27325}; call(G.spot_3115, undefined, t48128, uint32_t(3)); }); Value Q6_27329 = Value(function(w3014, "Q6", 1, {K2_27323, X_27324, z_27325}, 2)); Value wood5_27330 = ({ const Value t48129 = T6_27327; ({ const Value t48130[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t48129, NM(204), SITE(30405), t48130, uint32_t(1)); }); }); bool big4_27331 = less(({ const Value t48131[] = {i_27326, Value(5.0)}; call(G.hash_268, undefined, t48131, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t48132 = add(X_27324, Value(9.0)); Value t48133 = add(z_27325, Value(1.5)); f3001(K2_27323, TX(2169), t48132, t48133, Value(7.0), i_27326, Value(function(w3015, "", 1, {T6_27327}, 2)), undefined, undefined); });
(void)({ const Value t48134 = K2_27323; ({ const Value t48135[] = {made(SHAPE(521), {(big4_27331 ? TX(2170) : TX(2171)), X_27324, Value(1.0), Value(0.0), Value(5.2), (big4_27331 ? TX(824) : TX(2172)), Value(0.0), Value(1.0), Value(true)}), z_27325, Value(function(w3016, "", 1, {z_27325, K2_27323}, 2))}; invoke(t48134, NM(1604), SITE(30406), t48135, uint32_t(3)); }); });
(void)({ const Value t48136 = P15_27328; ({ const Value t48137[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t48138 = T6_27327; ({ const Value t48139[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t48138, NM(204), SITE(30407), t48139, uint32_t(1)); }); })}; invoke(t48136, NM(487), SITE(30408), t48137, uint32_t(2)); }); });
(void)({ const Value t48140 = P15_27328; ({ const Value t48141[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27330, Value(1.3)}; invoke(t48140, NM(210), SITE(30409), t48141, uint32_t(3)); }); });
for (Walk t48142(listed({Value((-3.9)), Value((-2.9))})); t48142.next();) { Value a2_27336 = t48142.now();
(void)({ const Value t48143 = P15_27328; ({ const Value t48144[] = {listed({listed({listed({Value((num(a2_27336) - 0.25)), Value(0.0)}), listed({add(a2_27336, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27336) - 0.3)), Value(0.5)}), listed({Value((num(a2_27336) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27336, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27336) - 0.22)), Value(0.46)})})}), get(T6_27327, NM(190), SITE(30410)), Value(1.1)}; invoke(t48143, NM(210), SITE(30411), t48144, uint32_t(3)); }); });
}
Value nite_27332 = ({ const Value t48145[] = {K2_27323, i_27326}; call(G.lamp4_3105, undefined, t48145, uint32_t(2)); });
(void)({ const Value t48146[] = {K2_27323, nite_27332, Value(function(w3017, "", 0, {K2_27323, P15_27328, X_27324, z_27325, i_27326}, 2))}; call(G.show_3106, undefined, t48146, uint32_t(3)); });
(void)({ const Value t48147[] = {K2_27323, Value((1.0 - num(nite_27332))), Value(function(w3018, "", 0, {K2_27323, X_27324, z_27325, i_27326}, 2))}; call(G.show_3106, undefined, t48147, uint32_t(3)); });
(void)({ Q6_27329; undefined; });
return undefined;
}
// karst 101460
Value f3112(Value K2_28005, Value n3_28006, Value z_28007, Value i0_28008, Value N8_28009, Value x02_28010, Value dx_28011, Value SP_28012, Value Y_28013, bool isles2_28014, Value stacks2_28015) { Globals& G = *now_; 
const Value t49555 = listOf((truthy(stacks2_28015) ? element(G.STACKS_3236, z_28007) : element(G.KARST_3234, z_28007))); Value G23_28016 = element(t49555, 0.0); Value p_28017 = element(t49555, 1.0); Value lo_28018 = element(t49555, 2.0); Value hi_28019 = element(t49555, 3.0); Value sd_28020 = get(get(K2_28005, NM(515), SITE(31285)), NM(516), SITE(31286)); double m3_28021 = ({ Value t49556 = get(K2_28005, NM(116), SITE(31287)); (num(t49556) / num(add(z_28007, get(K2_28005, NM(517), SITE(31288))))); }); Value sun_28022 = ({ const Value t49557[] = {K2_28005}; call(G.sunSide_1027, undefined, t49557, uint32_t(1)); }); Value l_28023 = Value(array());
{ Box* i_28024 = box(Value((std::floor(((num(i0_28008) * num(dx_28011)) / num(G23_28016))) - 1.0)));
for (bool t49558 = false;; t49558 = true) { if (t49558) { i_28024 = box(i_28024->v); (i_28024->v = Value((num(i_28024->v) + 1.0)));
 } if (!({ Value t49559 = i_28024->v; less(t49559, Value((std::ceil(((num(add(i0_28008, N8_28009)) * num(dx_28011)) / num(G23_28016))) + 1.0)), 2); })) break;
{
Value r4_28025 = Value(function(w3113, "r4", 1, {sd_28020, n3_28006, Value(reinterpret_cast<uint64_t>(i_28024), 0)}, 2)); double X_28026 = (num(({ Value t49560 = add(i_28024->v, Value(0.1)); add(t49560, Value((0.8 * num(f3113(Value(1.0), sd_28020, n3_28006, i_28024))))); })) * num(G23_28016)); Value a2_28027 = ({ const Value t49561 = get(K2_28005, NM(515), SITE(31289)); ({ const Value t49562[] = {Value(X_28026), Value(function(w3114, "", 1, {stacks2_28015, Value(isles2_28014)}, 2))}; invoke(t49561, NM(267), SITE(31290), t49562, uint32_t(2)); }); });
if (((less(f3113(Value(0.0), sd_28020, n3_28006, i_28024), p_28017, 1) || less(a2_28027, Value((truthy(stacks2_28015) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_28015) ? less(({ const Value t49563[] = {sd_28020, Value(1911.0), add(Value((X_28026 / 2100.0)), z_28007)}; call(G.noise_269, undefined, t49563, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49564[] = {sd_28020, Value(X_28026), (isles2_28014 ? Value(0.62) : a2_28027)}; call(G.towering_3235, undefined, t49564, uint32_t(3)); }))))) {
continue;
}
double h4_28028 = ((num(({ const Value t49565[] = {lo_28018, hi_28019, Value(Jpow(num(f3113(Value(3.0), sd_28020, n3_28006, i_28024)), 1.5))}; call(G.mix3_265, undefined, t49565, uint32_t(3)); })) * m3_28021) * (isles2_28014 ? 0.8 : 1.0)); Value x_28029 = ({ const Value t49566 = K2_28005; ({ const Value t49567[] = {Value(X_28026), z_28007}; invoke(t49566, NM(523), SITE(31291), t49567, uint32_t(2)); }); }); Value y_28030 = (isles2_28014 ? add(({ const Value t49568 = K2_28005; ({ const Value t49569[] = {Value(0.0), z_28007}; invoke(t49568, NM(524), SITE(31292), t49569, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_28013, ({ const Value t49570[] = {Value(Jround(((num(x_28029) - num(x02_28010)) / num(SP_28012)))), Value(0.0), Value((num(N8_28009) - 1.0))}; call(G.clamp4_264, undefined, t49570, uint32_t(3)); })), Value(1.6)));
if ((less(x_28029, Value((num(get(get(K2_28005, NM(488), SITE(31293)), NM(7), SITE(31294))) - (h4_28028 * 1.5))), 0) || less(x_28029, add(get(K2_28005, NM(526), SITE(31295)), Value((h4_28028 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49571 = l_28023; ({ const Value t49572[] = {listed({x_28029, y_28030, Value(h4_28028), i_28024->v, r4_28025})}; invoke(t49571, NM(2), SITE(31296), t49572, uint32_t(1)); }); });
if (less(f3113(Value(6.0), sd_28020, n3_28006, i_28024), Value(0.5), 0)) {
(void)({ const Value t49573 = l_28023; ({ const Value t49574[] = {listed({add(x_28029, Value(({ double t49575 = (h4_28028 * (less(f3113(Value(7.0), sd_28020, n3_28006, i_28024), Value(0.5), 0) ? (-1.0) : 1.0)); (t49575 * (0.5 + (0.3 * num(f3113(Value(8.0), sd_28020, n3_28006, i_28024))))); }))), y_28030, Value((h4_28028 * (0.42 + (0.3 * num(f3113(Value(9.0), sd_28020, n3_28006, i_28024)))))), add(i_28024->v, Value(5000.0)), r4_28025})}; invoke(t49573, NM(2), SITE(31297), t49574, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49576 = l_28023; ({ const Value t49577[] = {Value(function(w3115, "", 2, {}, 2))}; invoke(t49576, NM(78), SITE(31298), t49577, uint32_t(1)); }); });
for (Walk t49578(l_28023); t49578.next();) { const Value t49579 = listOf(t49578.now()); Value x_28035 = element(t49579, 0.0); Value y_28036 = element(t49579, 1.0); Value h4_28037 = element(t49579, 2.0); Value i_28038 = element(t49579, 3.0); Value r4_28039 = element(t49579, 4.0);
{
(void)({ double t49582 = (num(h4_28037) * num(({ const Value t49580[] = {Value(0.55), Value(1.25), ({ const Value t49581[] = {i_28038, Value(4.0)}; call(G.hash_268, undefined, t49581, uint32_t(2)); })}; call(G.mix3_265, undefined, t49580, uint32_t(3)); }))); f3105(K2_28005, x_28035, y_28036, t49582, h4_28037, made(SHAPE(530), {add(Value((num(i_28038) * 31.0)), n3_28006), z_28007, sun_28022, Value(isles2_28014)})); });
if (isles2_28014) {
{
(void)({ Value t49588 = get(K2_28005, NM(186), SITE(31305)); ({ const Value t49587 = ({ const Value t49583 = K2_28005; ({ const Value t49584[] = {({ const Value t49585 = K2_28005; ({ const Value t49586[] = {get(get(K2_28005, NM(207), SITE(31299)), NM(49), SITE(31300)), G.WHITE14_3188, Value((0.5 * num(get(get(K2_28005, NM(207), SITE(31301)), NM(502), SITE(31302)))))}; invoke(t49585, NM(480), SITE(31303), t49586, uint32_t(3)); }); }), Value(0.35)}; invoke(t49583, NM(479), SITE(31304), t49584, uint32_t(2)); }); }); set(t49588, NM(27), t49587, SITE(31306)); t49587; }); });
(void)({ const Value t49589 = get(K2_28005, NM(186), SITE(31307)); ({ const Value t49590[] = {Value((num(x_28035) - (num(h4_28037) * 0.5))), y_28036, h4_28037, Value(0.9)}; invoke(t49589, NM(46), SITE(31308), t49590, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 101463
Value w3114(const Call& c) { (void)c;   const Value stacks2_28015 = c.fn->held_()[0]; const bool isles2_28014 = truthy(c.fn->held_()[1]);  Value q2_28032 = c[0]; 
return ({ const Value t49592 = (truthy(stacks2_28015) ? get(q2_28032, NM(1677), SITE(31309)) : (isles2_28014 ? get(q2_28032, NM(1416), SITE(31310)) : get(q2_28032, NM(1678), SITE(31311)))); truthy(t49592) ? t49592 : Value(0.0); });
}
// either3 105660
Value f3246(Value k_29297, Value A3_29294, Value B14_29295) { 
return ({ const Value t52274 = element(A3_29294, k_29297); truthy(t52274) ? t52274 : element(B14_29295, k_29297); });
}
// function 105774
Value w3256(const Call& c) { (void)c;   const Value w_29376 = c.fn->held_()[0];  Value __29393 = c[0]; Value e_29394 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29394) * (num(w_29376) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29394) * (num(w_29376) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 105842
Value w3263(const Call& c) { (void)c;   const double a2_29444 = num(c.fn->held_()[0]);  Value __29446 = c[0]; Value k_29447 = c[1]; 
return listed({listed({Value(((a2_29444 + 0.3) + (num(k_29447) * 0.4))), Value(0.2)}), listed({Value(((a2_29444 + 0.3) + (num(k_29447) * 0.4))), Value(2.6)})});
}
// walkers2 117440
Value f3469(Value K2_31248, Value Q6_31249, double z_31250, double v_31251, double G23_31252, double share9_31253, double key7_31254, Value o_31255) { Globals& G = *now_; if (missing(o_31255)) o_31255 = Value(object()); 
if (truthy(get(K2_31248, NM(1728), SITE(35405)))) {
return undefined;
}
const Value t56668 = K2_31248; needObject(t56668); Value time_31256 = get(t56668, NM(507), SITE(35406)); const Value t56670 = listOf(({ const Value t56669[] = {K2_31248, Value(z_31250), Value(3.0)}; call(G.span3_3705, undefined, t56669, uint32_t(3)); })); Value x02_31257 = element(t56670, 0.0); Value x12_31258 = element(t56670, 1.0); double off3_31259 = (v_31251 * num(time_31256)); double dir_31260 = Jsign(v_31251);
{ Box* i_31261 = box(Value((std::floor(((num(x02_31257) - off3_31259) / G23_31252)) - 1.0)));
for (bool t56671 = false;; t56671 = true) { if (t56671) { i_31261 = box(i_31261->v); (i_31261->v = Value((num(i_31261->v) + 1.0)));
 } if (!({ Value t56672 = i_31261->v; less(t56672, Value((std::ceil(((num(x12_31258) - off3_31259) / G23_31252)) + 1.0)), 2); })) break;
{
Value r4_31262 = Value(function(w3470, "r4", 1, {Q6_31249, Value(key7_31254), Value(reinterpret_cast<uint64_t>(i_31261), 0)}, 2));
if (less(f3470(Value(0.0), Q6_31249, key7_31254, i_31261), Value(share9_31253), 1)) {
continue;
}
double X_31263 = ((num(({ Value t56673 = i_31261->v; add(t56673, Value((0.8 * num(f3470(Value(1.0), Q6_31249, key7_31254, i_31261))))); })) * G23_31252) + off3_31259); double end2_31264 = ({ double t56678 = (X_31263 - num(({ const Value t56674 = Q6_31249; ({ const Value t56675[] = {Value(z_31250)}; invoke(t56674, NM(60), SITE(35407), t56675, uint32_t(1)); }); }))); Jmin(t56678, (num(({ const Value t56676 = Q6_31249; ({ const Value t56677[] = {Value(z_31250)}; invoke(t56676, NM(129), SITE(35408), t56677, uint32_t(1)); }); })) - X_31263)); }); Value a2_31265 = ({ const Value t56679[] = {Value(end2_31264), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56679, uint32_t(3)); });
if (less(a2_31265, Value(0.0), 2)) {
continue;
}
double id_31266 = std::floor((num(f3470(Value(2.0), Q6_31249, key7_31254, i_31261)) * 1000000.0)); Value L5_31267 = (truthy(get(o_31255, NM(256), SITE(35410))) ? ({ const Value t56680 = o_31255; ({ const Value t56681[] = {Value(id_31266), r4_31262}; invoke(t56680, NM(256), SITE(35409), t56681, uint32_t(2)); }); }) : f3460(Value(id_31266))); double w_31268 = ({ double t56684 = ((({ double t56682 = (num(time_31256) * std::fabs(v_31251)); (t56682 + (40.0 * num(f3470(Value(3.0), Q6_31249, key7_31254, i_31261)))); }) / 0.72) * M_PI); (t56684 / num(({ const Value t56683 = get(L5_31267, NM(152), SITE(35411)); truthy(t56683) ? t56683 : Value(1.0); }))); }); Value was_31269 = get(get(K2_31248, NM(186), SITE(35412)), NM(30), SITE(35413));
(void)({ Value t56686 = get(K2_31248, NM(186), SITE(35414)); ({ const double t56685 = (num(was_31269) * num(a2_31265)); set(t56686, NM(30), Value(t56685), SITE(35415)); t56685; }); });
if (({ Value t56688 = f3470(Value(4.0), Q6_31249, key7_31254, i_31261); less(t56688, ({ const Value t56687 = get(o_31255, NM(1736), SITE(35416)); !t56687.none() ? t56687 : Value(0.3); }), 0); })) {
{
Value M7_31271 = (truthy(get(o_31255, NM(256), SITE(35418))) ? ({ const Value t56689 = o_31255; ({ const Value t56690[] = {Value((id_31266 + 7.0)), r4_31262}; invoke(t56689, NM(256), SITE(35417), t56690, uint32_t(2)); }); }) : f3460(Value((id_31266 + 7.0))));
(void)({ double t56692 = (X_31263 - (dir_31260 * (0.8 + (0.3 * num(f3470(Value(5.0), Q6_31249, key7_31254, i_31261)))))); f3463(K2_31248, Value(t56692), Value((z_31250 + 0.35)), ({ Obj* t56691 = object(4); copyInto(t56691, M7_31271); t56691->put(NM(784), Value(((w_31268 / 0.97) + 1.0))); t56691->put(NM(370), Value(dir_31260)); t56691->put(NM(80), Value(id_31266)); Value{t56691}; }), MISSING); });
}
}
(void)f3463(K2_31248, Value(X_31263), Value(z_31250), ({ Obj* t56693 = object(5); copyInto(t56693, L5_31267); t56693->put(NM(784), Value(w_31268)); t56693->put(NM(370), Value(dir_31260)); t56693->put(NM(80), Value(id_31266)); t56693->put(NM(563), get(o_31255, NM(563), SITE(35419))); Value{t56693}; }), MISSING);
if (({ Value t56695 = f3470(Value(6.0), Q6_31249, key7_31254, i_31261); less(t56695, ({ const Value t56694 = get(o_31255, NM(1737), SITE(35420)); !t56694.none() ? t56694 : Value(0.12); }), 0); })) {
(void)f3465(K2_31248, (X_31263 + (dir_31260 * 1.3)), (z_31250 - 0.1), dir_31260, w_31268, f3470(Value(7.0), Q6_31249, key7_31254, i_31261));
}
(void)({ const Value t56696 = was_31269; set(get(K2_31248, NM(186), SITE(35421)), NM(30), t56696, SITE(35422)); t56696; });
}
} }
return undefined;
}
// rock3 118052
Value f3550(double z_31664, double u_31665, Value K2_31627, Value Q6_31628, Value mixc18_31632, Value fog_31644, Value day17_31639) { 
return ({ Value t57790 = ({ const Value t57788[] = {f3545(u_31665, mixc18_31632, day17_31639), fog_31644, Value((u_31665 * 0.4))}; call(mixc18_31632, undefined, t57788, uint32_t(3)); }); f3450(K2_31627, Q6_31628, Value(z_31664), t57790, ({ const Value t57789[] = {f3546(u_31665, mixc18_31632, day17_31639), fog_31644, Value((u_31665 * 0.3))}; call(mixc18_31632, undefined, t57789, uint32_t(3)); })); });
}
// r4 118835
Value f3637(Value i_32201, Value seed2_32192, Value k_32196, double n3_32197) { Globals& G = *now_; 
return ({ const Value t59001[] = {seed2_32192, add(Value((7900.0 + (num(k_32196) * 20.0))), i_32201), Value(n3_32197)}; call(G.hash_268, undefined, t59001, uint32_t(3)); });
}
Value w3637(const Call& c) { (void)c; const Value seed2_32192 = c.fn->held_()[0]; const Value k_32196 = c.fn->held_()[1]; const double n3_32197 = num(c.fn->held_()[2]); return Value(f3637(c[0], seed2_32192, k_32196, n3_32197)); }
// lockAir 119855
Value f3690(Value K2_32727) { Globals& G = *now_; 
for (Walk t60122(({ const Value t60123[] = {K2_32727}; call(G.seen2_3785, undefined, t60123, uint32_t(1)); })); t60122.next();) { Value q2_32728 = t60122.now();
{
Value S44_32729 = ({ const Value t60124[] = {get(K2_32727, NM(515), SITE(37461)), q2_32728}; call(G.lockState_3621, undefined, t60124, uint32_t(2)); }); const Value t60125 = K2_32727; needObject(t60125); Value f3_32730 = get(t60125, NM(116), SITE(37462)); Value dz_32731 = get(t60125, NM(517), SITE(37463)); Value time_32732 = get(t60125, NM(507), SITE(37464)); Value PX_32733 = get(t60125, NM(523), SITE(37465)); Value PY_32734 = get(t60125, NM(524), SITE(37466)); Value c2_32735 = get(t60125, NM(186), SITE(37467));
{ double i_32738 = 0.0;
for (; ({ double t60127 = i_32738; less(Value(t60127), get(q2_32728, NM(1719), SITE(37468)), 0); }); (i_32738 = (i_32738 + 1.0))) {
{
double d_32739 = std::fabs(num(({ Value t60128 = get(S44_32729, NM(473), SITE(37469)); element(t60128, i_32738); }))); Value p_32740 = ({ Value t60129 = get(S44_32729, NM(124), SITE(37470)); element(t60129, i_32738); }); double a2_32741 = ({ Value t60132 = ({ const Value t60130[] = {Value((d_32739 / 0.12))}; call(G.clamp4_264, undefined, t60130, uint32_t(1)); }); (num(t60132) * num(({ const Value t60131[] = {p_32740, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t60131, uint32_t(3)); }))); }); Value w_32742 = (truthy(get(q2_32728, NM(271), SITE(37472))) ? Value(0.0) : ({ Value t60133 = get(S44_32729, NM(1725), SITE(37471)); element(t60133, i_32738); }));
if (((a2_32741 < 0.03) && less(w_32742, Value(0.03), 0))) {
continue;
}
{ double X_32743 = (std::ceil(((({ Value t60136 = ({ Value t60135 = get(q2_32728, NM(1718), SITE(37473)); element(t60135, i_32738); }); Jmax(num(t60136), num(get(K2_32727, NM(613), SITE(37474)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t60139 = X_32743; (t60139 < (({ Value t60138 = ({ Value t60137 = get(q2_32728, NM(1718), SITE(37475)); element(t60137, (i_32738 + 1.0)); }); Jmin(num(t60138), num(get(K2_32727, NM(614), SITE(37476)))); }) + 2.0)); }); (void)(X_32743 = (X_32743 + 6.0))) {
{
if ((({ double t60141 = X_32743; less(Value(t60141), add(({ Value t60140 = get(q2_32728, NM(1718), SITE(37477)); element(t60140, i_32738); }), Value(2.0)), 0); }) || ({ double t60143 = X_32743; (t60143 > (num(({ Value t60142 = get(q2_32728, NM(1718), SITE(37478)); element(t60142, (i_32738 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32744 = 0.0;
for (; (e_32744 < 3.0); (e_32744 = (e_32744 + 1.0))) {
{
Value u_32745 = ({ double t60146 = (truthy(get(q2_32728, NM(271), SITE(37479))) ? 0.42 : 1.3); double t60147 = e_32744; f379(time_32732, t60146, t60147, Value(3.0), ({ const Value t60145[] = {Value(X_32743), Value(3.0)}; call(G.hash_268, undefined, t60145, uint32_t(2)); })); }); double z_32746 = (36.5 - (6.0 * Jmod(num(({ double t60149 = e_32744; add(Value(t60149), ({ const Value t60148[] = {Value(X_32743), Value(5.0)}; call(G.hash_268, undefined, t60148, uint32_t(2)); })); })), 1.0))); double m3_32747 = (num(f3_32730) / num(add(Value(z_32746), dz_32731))); bool top3_32748 = (double(i32((X_32743 / 6.0)) & i32(1.0)) == 0.0); double h4_32749 = (top3_32748 ? ({ double t60150 = (G.H4_3773 - 0.3); (t60150 - (2.6 * num(u_32745))); }) : (0.2 + (1.8 * num(u_32745))));
(void)({ const Value t60151[] = {K2_32727, ({ const Value t60152[] = {Value(({ double t60154 = X_32743; (t60154 + (((num(({ const Value t60153[] = {Value(X_32743), Value(e_32744)}; call(G.hash_268, undefined, t60153, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32745))); })), Value(z_32746)}; call(PX_32733, undefined, t60152, uint32_t(2)); }), ({ const Value t60155[] = {add(f3691(Value(X_32743), K2_32727), Value(h4_32749)), Value(z_32746)}; call(PY_32734, undefined, t60155, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32745))) * m3_32747)), (truthy(get(q2_32728, NM(271), SITE(37480))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t60156 = (truthy(get(q2_32728, NM(271), SITE(37481))) ? (0.34 * a2_32741) : (0.42 * num(w_32742))); (t60156 * std::sin((M_PI * Jmin(1.0, ((num(u_32745) * 1.1) + 0.08))))); }))}; call(G.glow3_3199, undefined, t60151, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32728, NM(271), SITE(37482)))) {
{ double k_32750 = 0.0;
for (; ({ double t60158 = k_32750; less(Value(t60158), lengthOf(get(q2_32728, NM(1718), SITE(37483)), SITE(37484)), 0); }); (k_32750 = (k_32750 + 1.0))) {
{
Value l_32751 = (truthy(k_32750) ? ({ Value t60159 = get(S44_32729, NM(124), SITE(37485)); element(t60159, (k_32750 - 1.0)); }) : Value((less(get(q2_32728, NM(271), SITE(37486)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32752 = (({ double t60161 = k_32750; less(Value(t60161), get(q2_32728, NM(1719), SITE(37489)), 0); }) ? ({ Value t60160 = get(S44_32729, NM(124), SITE(37487)); element(t60160, k_32750); }) : Value((less(get(q2_32728, NM(271), SITE(37488)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32753 = ({ double t60165 = ({ double t60163 = (num(l_32751) - num(r4_32752)); (t60163 * Jmin(1.0, (num(({ Value t60162 = get(S44_32729, NM(171), SITE(37490)); element(t60162, k_32750); })) * 4.0))); }); (t60165 * (less(({ Value t60164 = get(S44_32729, NM(171), SITE(37491)); element(t60164, k_32750); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32753) < 0.03)) {
continue;
}
Value X_32754 = ({ Value t60166 = get(q2_32728, NM(1718), SITE(37492)); element(t60166, k_32750); }); double dir_32755 = Jsign(g_32753);
if ((less(X_32754, Value((num(get(K2_32727, NM(613), SITE(37493))) - 12.0)), 0) || less(X_32754, add(get(K2_32727, NM(614), SITE(37494)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t60167 = c2_32735; invoke(t60167, NM(119), SITE(37495), nullptr, uint32_t(0)); });
{ double e_32756 = 0.0;
for (; (e_32756 < 14.0); (e_32756 = (e_32756 + 1.0))) {
{
const Value t60169 = listOf(f380(time_32732, Value(2.2), Value(e_32756), Value(29.0))); Value u_32757 = element(t60169, 0.0); Value r5_32758 = element(t60169, 1.0); double z_32759 = (29.0 + (8.0 * num(({ const Value t60170[] = {Value(e_32756), Value(7.0)}; call(G.hash_268, undefined, t60170, uint32_t(2)); })))); double h4_32760 = (0.3 + (4.0 * num(({ const Value t60171[] = {Value(1.0)}; call(r5_32758, undefined, t60171, uint32_t(1)); })))); Value x_32761 = add(X_32754, Value((dir_32755 * ((12.0 * num(u_32757)) - 3.0)))); double L5_32762 = (1.6 + (2.0 * num(({ const Value t60172[] = {Value(2.0)}; call(r5_32758, undefined, t60172, uint32_t(1)); }))));
(void)({ const Value t60173 = c2_32735; ({ const Value t60174[] = {({ const Value t60175[] = {x_32761, Value(z_32759)}; call(PX_32733, undefined, t60175, uint32_t(2)); }), ({ const Value t60176[] = {add(f3691(X_32754, K2_32727), Value(h4_32760)), Value(z_32759)}; call(PY_32734, undefined, t60176, uint32_t(2)); })}; invoke(t60173, NM(326), SITE(37496), t60174, uint32_t(2)); }); });
(void)({ const Value t60177 = c2_32735; ({ const Value t60178[] = {({ const Value t60179[] = {add(x_32761, Value((dir_32755 * L5_32762))), Value(z_32759)}; call(PX_32733, undefined, t60179, uint32_t(2)); }), ({ const Value t60180[] = {add(f3691(X_32754, K2_32727), Value(h4_32760)), Value(z_32759)}; call(PY_32734, undefined, t60180, uint32_t(2)); })}; invoke(t60177, NM(276), SITE(37497), t60178, uint32_t(2)); }); });
}
} }
(void)({ const Value t60184 = ({ const Value t60181 = K2_32727; ({ const Value t60182[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t60183[] = {Value((std::fabs(g_32753) * 3.0))}; call(G.clamp4_264, undefined, t60183, uint32_t(1)); }))))}; invoke(t60181, NM(479), SITE(37498), t60182, uint32_t(2)); }); }); set(c2_32735, NM(289), t60184, SITE(37499)); t60184; });
(void)({ const double t60185 = 1.2; set(c2_32735, NM(290), Value(t60185), SITE(37500)); t60185; });
(void)({ const Value t60186 = c2_32735; invoke(t60186, NM(291), SITE(37501), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 122635
Value w3774(const Call& c) { (void)c;   const Value c2_33286 = c.fn->held_()[0]; const Value x_33297 = c.fn->held_()[1]; const double u_33298 = num(c.fn->held_()[2]); const Value base11_33301 = c.fn->held_()[3]; const Value css12_33288 = c.fn->held_()[4]; const Value mixc18_33289 = c.fn->held_()[5]; const Value rock3_33306 = c.fn->held_()[6]; const Value L5_33287 = c.fn->held_()[7]; const Value far8_33293 = c.fn->held_()[8];  Value sun_33340 = c[0]; Value share9_33341 = c[1]; 
(void)({ const Value t61428 = c2_33286; invoke(t61428, NM(119), SITE(38288), nullptr, uint32_t(0)); });
{ double i_33342 = 0.0;
for (; (i_33342 <= 30.0); (i_33342 = (i_33342 + 1.0))) {
{
double r4_33343 = ((i_33342 / 30.0) * 9.0);
(void)({ const Value t61430 = c2_33286; const Value t61431 = element(t61430, (truthy(i_33342) ? TX(257) : TX(258))); ({ const Value t61432[] = {Value((num(x_33297) - ((num(sun_33340) * r4_33343) * u_33298))), Value(f3769((f3770(Value(((-num(sun_33340)) * r4_33343)), far8_33293) - 380.0), base11_33301, u_33298))}; call(t61431, t61430, t61432, uint32_t(2)); }); });
}
} }
(void)({ const Value t61433 = c2_33286; ({ const Value t61434[] = {Value((num(x_33297) - ((num(sun_33340) * 3.2) * u_33298))), base11_33301}; invoke(t61433, NM(276), SITE(38289), t61434, uint32_t(2)); }); });
(void)({ const Value t61435 = c2_33286; ({ const Value t61436[] = {add(x_33297, Value(((num(sun_33340) * 0.5) * u_33298))), base11_33301}; invoke(t61435, NM(276), SITE(38290), t61436, uint32_t(2)); }); });
(void)({ const Value t61437 = c2_33286; ({ const Value t61438[] = {Value((num(x_33297) - ((num(sun_33340) * 0.5) * u_33298))), Value(f3769(1700.0, base11_33301, u_33298))}; invoke(t61437, NM(276), SITE(38291), t61438, uint32_t(2)); }); });
(void)({ const Value t61439 = c2_33286; ({ const Value t61440[] = {add(x_33297, Value(((num(sun_33340) * 0.12) * u_33298))), Value(f3769(2700.0, base11_33301, u_33298))}; invoke(t61439, NM(276), SITE(38292), t61440, uint32_t(2)); }); });
(void)({ const Value t61441 = c2_33286; invoke(t61441, NM(277), SITE(38293), nullptr, uint32_t(0)); });
(void)({ const Value t61445 = ({ const Value t61442[] = {({ const Value t61443[] = {rock3_33306, ({ const Value t61444[] = {get(L5_33287, NM(13), SITE(38294)), get(L5_33287, NM(104), SITE(38295)), Value(0.4)}; call(mixc18_33289, undefined, t61444, uint32_t(3)); }), Value(0.5)}; call(mixc18_33289, undefined, t61443, uint32_t(3)); }), Value((((0.3 * num(get(L5_33287, NM(501), SITE(38296)))) + 0.1) * num(share9_33341)))}; call(css12_33288, undefined, t61442, uint32_t(2)); }); set(c2_33286, NM(27), t61445, SITE(38297)); t61445; });
(void)({ const Value t61446 = c2_33286; invoke(t61446, NM(204), SITE(38298), nullptr, uint32_t(0)); });
return undefined;
}
// function 124319
Value w3941(const Call& c) { (void)c;   const double x_34551 = num(c.fn->held_()[0]); const double w_34567 = num(c.fn->held_()[1]); Box* y_34561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_34568 = num(c.fn->held_()[3]);  Value u_34570 = c[0]; 
return listed({listed({Value((x_34551 + (num(u_34570) * w_34567))), y_34561->v}), listed({Value((x_34551 + (num(u_34570) * w_34567))), add(y_34561->v, Value(h4_34568))})});
}
// function 129532
Value w4073(const Call& c) { (void)c;     Value v2_35675 = c[0]; 
return Value((num(v2_35675) * 1.14));
}
// function 130112
Value w4150(const Call& c) { (void)c;   const Value o_36283 = c.fn->held_()[0];   
return get(o_36283, NM(907), SITE(41931));
}
// function 130392
Value w4223(const Call& c) { (void)c;   const Value C7_36588 = c.fn->held_()[0];  Value v_36609 = c[0]; Value i_36610 = c[1]; 
return Value((({ double t68625 = (0.74 * num(v_36609)); (t68625 + (0.26 * num(element(get(C7_36588, NM(186), SITE(42337)), i_36610)))); }) * 0.92));
}
// function 130560
Value w4245(const Call& c) { (void)c;   const Value m3_36831 = c.fn->held_()[0]; const Value z_36832 = c.fn->held_()[1];  Value q2_36834 = c[0]; 
return listed({Value((num(m3_36831) - num(get(q2_36834, NM(103), SITE(42581))))), Value(({ Value t69011 = get(q2_36834, NM(522), SITE(42582)); (num(t69011) - num(element(z_36832, 1.0))); })), Value(1.0)});
}
// card 130563
Value f4247(Value out10_36836, Value all6_36837, Value st6_36838, Value p_36839, Value side8_36840, Value o_36841, Value X_36842, Value h4_36843, double hx7_36844, double hd_36845, Value name_36846, Value high4_36847, Value sunk_36848, Value r4_36849, double i_36850, Value look7_36851, Value cross6_36852, Value fill_36853, Value shade10_36854) { Globals& G = *now_; if (missing(cross6_36852)) cross6_36852 = Value(0.0); if (missing(fill_36853)) fill_36853 = Value(false); if (missing(shade10_36854)) shade10_36854 = Value(false); 
Value c2_36855 = ({ const Value t69012 = st6_36838; ({ const Value t69013[] = {name_36846, Value(std::floor((num(({ const Value t69014[] = {Value(6.0)}; call(r4_36849, undefined, t69014, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36850) & i32(1.0))), look7_36851}; invoke(t69012, NM(500), SITE(42583), t69013, uint32_t(4)); }); });
if (!truthy(c2_36855)) {
return undefined;
}
double half6_36856 = ({ double t69015 = (num(high4_36847) * 0.5); (t69015 / num(get(c2_36855, NM(111), SITE(42584)))); }); Value lb_36857 = ({ const Value t69016[] = {p_36839, Value((num(side8_36840) * num(o_36841)))}; call(G.lay3_4171, undefined, t69016, uint32_t(2)); }); Value x_36858 = ({ Value t69017 = get(p_36839, NM(7), SITE(42585)); add(t69017, element(lb_36857, 0.0)); }); Value zq_36859 = ({ Value t69018 = get(p_36839, NM(522), SITE(42586)); add(t69018, element(lb_36857, 1.0)); }); double y02_36860 = ({ double t69021 = (({ double t69020 = (num(h4_36843) - num(get(out10_36836, NM(8), SITE(42587)))); (t69020 - ({ double t69019 = (num(high4_36847) * 0.06); (t69019 / num(get(c2_36855, NM(111), SITE(42588)))); })); }) - 0.15); (t69021 - (num(sunk_36848) * num(high4_36847))); }); double y12_36861 = (y02_36860 + (num(high4_36847) / num(get(c2_36855, NM(111), SITE(42589))))); bool f3_36862 = less(({ const Value t69022[] = {Value(7.0)}; call(r4_36849, undefined, t69022, uint32_t(1)); }), Value(0.5), 0); Value U2_36863 = ({ Value t69023 = get(c2_36855, NM(125), SITE(42590)); add(t69023, Value((truthy(fill_36853) ? 2.0 : 0.0))); }); Value u0_36864 = add(U2_36863, Value((f3_36862 ? 0.001 : 0.124))); Value u1_36865 = add(U2_36863, Value((f3_36862 ? 0.124 : 0.001))); Value v0_36866 = add(get(c2_36855, NM(296), SITE(42591)), Value(0.124)); Value v1_36867 = add(get(c2_36855, NM(296), SITE(42592)), Value(0.001)); double ec_36868 = ({ double t69026 = ({ Value t69024 = get(p_36839, NM(186), SITE(42593)); (num(t69024) * G.COS_4248); }); (t69026 - ({ double t69025 = (num(side8_36840) * num(get(p_36839, NM(126), SITE(42594)))); (t69025 * G.SIN_4249); })); }); double en_36869 = ({ double t69029 = ({ Value t69027 = get(p_36839, NM(126), SITE(42595)); (num(t69027) * G.COS_4248); }); (t69029 + ({ double t69028 = (num(side8_36840) * num(get(p_36839, NM(186), SITE(42596)))); (t69028 * G.SIN_4249); })); }); double tl_36870 = ({ const double t69030 = Jhypot(hx7_36844, hd_36845); truthy(t69030) ? t69030 : 1.0; }); double kc_36871 = (({ double t69031 = ((num(side8_36840) * num(get(p_36839, NM(186), SITE(42597)))) * hx7_36844); (t69031 - (num(get(p_36839, NM(126), SITE(42598))) * hd_36845)); }) / tl_36870); double kn_36872 = (({ double t69032 = ((num(side8_36840) * num(get(p_36839, NM(126), SITE(42599)))) * hx7_36844); (t69032 + (num(get(p_36839, NM(186), SITE(42600))) * hd_36845)); }) / tl_36870); double ks_36873 = ((((kc_36871 * ec_36868) + (kn_36872 * en_36869)) < 0.0) ? (-0.8) : 0.8); double kl_36874 = ({ const double t69033 = Jhypot((ec_36868 + (ks_36873 * kc_36871)), (en_36869 + (ks_36873 * kn_36872))); truthy(t69033) ? t69033 : 1.0; }); double tc__36875 = ((ec_36868 + (ks_36873 * kc_36871)) / kl_36874); double tn__36876 = ((en_36869 + (ks_36873 * kn_36872)) / kl_36874); double tc_36877 = (truthy(cross6_36852) ? (-tn__36876) : tc__36875); double tn_36878 = (truthy(cross6_36852) ? tc__36875 : tn__36876); Value A3_36879 = listed({Value((num(x_36858) - (tc_36877 * half6_36856))), Value(y02_36860), Value((num(zq_36859) - (tn_36878 * half6_36856)))}); Value B14_36880 = listed({add(x_36858, Value((tc_36877 * half6_36856))), Value(y02_36860), add(zq_36859, Value((tn_36878 * half6_36856)))});
(void)({ const Value t69035 = add(({ const Value t69034 = get(out10_36836, NM(1810), SITE(42601)); truthy(t69034) ? t69034 : Value(0.0); }), Value(1.0)); set(out10_36836, NM(1810), t69035, SITE(42602)); t69035; });
(void)({ const Value t69036 = all6_36837; ({ const Value t69037[] = {listed({X_36842, ({ Arr* t69038 = array(24); spread(t69038, A3_36879); t69038->push(u0_36864); t69038->push(v0_36866); spread(t69038, B14_36880); t69038->push(u1_36865); t69038->push(v0_36866); t69038->push(element(B14_36880, 0.0)); t69038->push(Value(y12_36861)); t69038->push(element(B14_36880, 2.0)); t69038->push(u1_36865); t69038->push(v1_36867); spread(t69038, A3_36879); t69038->push(u0_36864); t69038->push(v0_36866); t69038->push(element(B14_36880, 0.0)); t69038->push(Value(y12_36861)); t69038->push(element(B14_36880, 2.0)); t69038->push(u1_36865); t69038->push(v1_36867); t69038->push(element(A3_36879, 0.0)); t69038->push(Value(y12_36861)); t69038->push(element(A3_36879, 2.0)); t69038->push(u0_36864); t69038->push(v1_36867); Value{t69038}; }), fill_36853})}; invoke(t69036, NM(2), SITE(42603), t69037, uint32_t(1)); }); });
if (truthy(shade10_36854)) {
{
double gx_36881 = (({ double t69039 = ((num(side8_36840) * num(get(p_36839, NM(186), SITE(42604)))) * hd_36845); (t69039 + (num(get(p_36839, NM(126), SITE(42605))) * hx7_36844)); }) / 3.0); double gz_36882 = (({ double t69040 = ((num(side8_36840) * num(get(p_36839, NM(126), SITE(42606)))) * hd_36845); (t69040 - (num(get(p_36839, NM(186), SITE(42607))) * hx7_36844)); }) / 3.0); Value V5_36883 = ({ const Value t69042 = out10_36836; Value t69041 = get(t69042, NM(1816), SITE(42608)); if (!truthy(t69041)) { t69041 = Value(array()); set(t69042, NM(1816), t69041, SITE(42609)); } t69041; });
for (Walk t69043(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t69043.next();) { const Value t69044 = listOf(t69043.now()); Value m3_36884 = element(t69044, 0.0); Value t_36885 = element(t69044, 1.0);
(void)({ const Value t69045 = V5_36883; ({ const Value t69046[] = {x_36858, Value((num(h4_36843) - num(get(out10_36836, NM(8), SITE(42610))))), zq_36859, Value((less(m3_36884, Value(0.0), 0) ? (num(u0_36864) - (num(U2_36863) - num(get(c2_36855, NM(125), SITE(42611))))) : (num(u1_36865) - (num(U2_36863) - num(get(c2_36855, NM(125), SITE(42612))))))), (truthy(t_36885) ? v1_36867 : v0_36866), Value((num(m3_36884) * half6_36856)), Value(({ double t69047 = (num(t_36885) * num(high4_36847)); (t69047 / num(get(c2_36855, NM(111), SITE(42613)))); })), Value(gx_36881), Value(gz_36882)}; invoke(t69045, NM(2), SITE(42614), t69046, uint32_t(9)); }); });
}
}
}
return undefined;
}
// stand5 130617
Value w4262(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36968 = c[0]; Value out10_36969 = c[1]; Value S03_36970 = c[2]; Value S110_36971 = c[3]; Value all6_36972 = c[4]; const Value t69209 = c[5]; needObject(t69209); Value tun_36973 = get(t69209, NM(1797), SITE(42718)); Value bri_36974 = get(t69209, NM(1813), SITE(42719)); Value town2_36975 = get(t69209, NM(462), SITE(42720)); Value stops2_36976 = get(t69209, NM(1814), SITE(42721)); Value rl2_36977 = c[6]; 
Value w_36978 = get(sc_36968, NM(4), SITE(42722)); Value st6_36979 = get(sc_36968, NM(268), SITE(42723)); Value sd_36980 = get(w_36978, NM(516), SITE(42724)); Value land3_36981 = get(sc_36968, NM(104), SITE(42725)); Value id_36982 = get(get(w_36978, NM(104), SITE(42726)), NM(80), SITE(42727)); Value hem_36983 = element(G.HEM2_4269, id_36982);
if (!truthy(hem_36983)) {
return undefined;
}
bool any2_36984 = false;
{ Value s2_36990 = S03_36970;
for (; (less(s2_36990, S110_36971, 2) && !any2_36984); (void)(s2_36990 = add(s2_36990, Value(25.0)))) {
(void)(any2_36984 = (less(f814(w_36978, s2_36990, Value((-1.0))), Value(130.0), 0) || less(f814(w_36978, s2_36990, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36984) {
return undefined;
}
Value keep4_36985 = ({ const Value t69219 = ({ const Value t69213 = ({ const Value t69212 = out10_36969; Value t69211 = get(t69212, NM(400), SITE(42728)); if (!truthy(t69211)) { t69211 = construct(global(NM(653), SITE(42730)), nullptr, uint32_t(0)); set(t69212, NM(400), t69211, SITE(42729)); } t69211; }); ({ const Value t69214[] = {S03_36970}; invoke(t69213, NM(75), SITE(42731), t69214, uint32_t(1)); }); }); truthy(t69219) ? t69219 : ({ const Value t69217 = ({ const Value t69215 = get(out10_36969, NM(400), SITE(42732)); ({ const Value t69216[] = {S03_36970, f4243(sc_36968, S03_36970, S110_36971)}; invoke(t69215, NM(76), SITE(42733), t69216, uint32_t(2)); }); }); ({ const Value t69218[] = {S03_36970}; invoke(t69217, NM(75), SITE(42734), t69218, uint32_t(1)); }); }); }); Value look7_36986 = ({ Value t69221 = (less(get(sc_36968, NM(559), SITE(42735)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69221, ({ const Value t69220 = get(st6_36979, NM(1468), SITE(42736)); truthy(t69220) ? t69220 : TX(2); })); }); Value signs_36987 = ({ const Value t69224 = ({ const Value t69222 = get(out10_36969, NM(100), SITE(42737)); ({ const Value t69223[] = {Value(function(w4263, "", 1, {}, 2))}; invoke(t69222, NM(70), SITE(42738), t69223, uint32_t(1)); }); }); ({ const Value t69225[] = {Value(function(w4264, "", 1, {}, 2))}; invoke(t69224, NM(16), SITE(42739), t69225, uint32_t(1)); }); }); bool humid_36988 = (equal(id_36982, TX(527)) || equal(id_36982, TX(531))); bool pines2_36989 = equal(id_36982, TX(48));
{ Box* j_36993 = box(Value(0.0));
for (bool t69226 = false;; t69226 = true) { if (t69226) { j_36993 = box(j_36993->v); (j_36993->v = Value((num(j_36993->v) + 1.0)));
 } if (!({ Value t69227 = j_36993->v; less(t69227, lengthOf(G.ROWS7_4270, SITE(42740)), 0); })) break;
for (Walk t69228(listed({Value((-1.0)), Value(1.0)})); t69228.next();) { Value side8_36994 = t69228.now();
{
const Value t69230 = listOf(({ Value t69229 = G.ROWS7_4270; element(t69229, j_36993->v); })); Value back6_36995 = element(t69230, 0.0); Value G23_36996 = element(t69230, 1.0);
{ Box* i_36997 = box(Value(std::ceil((num(S03_36970) / num(G23_36996)))));
for (bool t69231 = false;; t69231 = true) { if (t69231) { i_36997 = box(i_36997->v); (i_36997->v = Value((num(i_36997->v) + 1.0)));
 } if (!less(Value((num(i_36997->v) * num(G23_36996))), S110_36971, 0)) break;
{
if (less(({ const Value t69232 = get(out10_36969, NM(1810), SITE(42741)); truthy(t69232) ? t69232 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36999 = ({ double t69234 = (num(S110_36971) - 0.01); Jmin(t69234, (num(({ Value t69233 = i_36997->v; add(t69233, Value((0.85 * num(f4265(Value(0.0), sd_36980, i_36997, j_36993, side8_36994))))); })) * num(G23_36996))); }); Value edge8_37000 = f814(w_36978, Value(X_36999), side8_36994);
if (less(edge8_37000, Value(130.0), 1)) {
continue;
}
Value D11_37001 = ({ Value t69237 = add(edge8_37000, back6_36995); add(t69237, Value(({ double t69236 = ({ double t69235 = (num(f4265(Value(1.0), sd_36980, i_36997, j_36993, side8_36994)) - 0.3); (t69235 * (truthy(j_36993->v) ? 3.4 : 1.6)); }); (t69236 * (1.0 + (0.04 * num(back6_36995)))); }))); });
if (((less(D11_37001, Value((less(edge8_37000, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_36993->v, Value(0.0)) && less(f4265(Value(2.0), sd_36980, i_36997, j_36993, side8_36994), Value(0.62), 1))) || less(f4265(Value(2.0), sd_36980, i_36997, j_36993, side8_36994), Value((pines2_36989 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69252 = ({ const Value t69250 = ({ const Value t69246 = ({ const Value t69242 = ({ const Value t69238 = tun_36973; ({ const Value t69239[] = {Value(function(w4266, "", 1, {Value(X_36999)}, 2))}; invoke(t69238, NM(73), SITE(42742), t69239, uint32_t(1)); }); }); truthy(t69242) ? t69242 : ({ const Value t69240 = bri_36974; ({ const Value t69241[] = {Value(function(w4267, "", 1, {Value(X_36999), D11_37001}, 2))}; invoke(t69240, NM(73), SITE(42743), t69241, uint32_t(1)); }); }); }); truthy(t69246) ? t69246 : ({ const bool t69245 = (less(side8_36994, Value(0.0), 1) && less(D11_37001, Value(72.0), 0)); !t69245 ? Value(t69245) : ({ const Value t69243 = stops2_36976; ({ const Value t69244[] = {Value(function(w4268, "", 1, {Value(X_36999)}, 2))}; invoke(t69243, NM(73), SITE(42744), t69244, uint32_t(1)); }); }); }); }); truthy(t69250) ? t69250 : ({ const bool t69249 = less(D11_37001, Value(60.0), 0); !t69249 ? Value(t69249) : ({ const Value t69247 = town2_36975; ({ const Value t69248[] = {Value(function(w4269, "", 1, {Value(X_36999)}, 2))}; invoke(t69247, NM(73), SITE(42745), t69248, uint32_t(1)); }); }); }); }); truthy(t69252) ? t69252 : ({ const Value t69251[] = {keep4_36985, Value(X_36999), D11_37001, side8_36994}; call(G.held3_4266, undefined, t69251, uint32_t(4)); }); }))) {
continue;
}
Value p_37002 = ({ const Value t69253 = sc_36968; ({ const Value t69254[] = {Value(X_36999), out10_36969}; invoke(t69253, NM(178), SITE(42746), t69254, uint32_t(2)); }); }); Value o_37003 = add((less(side8_36994, Value(0.0), 0) ? get(p_37002, NM(768), SITE(42747)) : get(p_37002, NM(774), SITE(42748))), D11_37001); Value z_37004 = ({ const Value t69255 = sc_36968; ({ const Value t69256[] = {p_37002, Value((num(side8_36994) * num(o_37003)))}; invoke(t69255, NM(776), SITE(42749), t69256, uint32_t(2)); }); }); Value h4_37005 = ({ const Value t69257 = sc_36968; ({ const Value t69258[] = {p_37002, side8_36994, o_37003, Value(X_36999)}; invoke(t69257, NM(775), SITE(42750), t69258, uint32_t(4)); }); });
if (truthy(({ const Value t69273 = ({ const bool t69269 = ((less(({ const Value t69259 = land3_36981; ({ const Value t69260[] = {Value(X_36999), z_37004, side8_36994}; invoke(t69259, NM(531), SITE(42751), t69260, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36989 && less(h4_37005, Value(1900.0), 1)) && ({ Value t69262 = f4265(Value(3.0), sd_36980, i_36997, j_36993, side8_36994); less(t69262, ({ const Value t69261[] = {h4_37005, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69261, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69263 = sc_36968; ({ const Value t69264[] = {Value(X_36999), z_37004, h4_37005}; invoke(t69263, NM(777), SITE(42752), t69264, uint32_t(3)); }); }), null)); t69269 ? Value(t69269) : ({ const Value t69268 = ({ const bool t69265 = less(side8_36994, Value(0.0), 0); !t69265 ? Value(t69265) : lengthOf(rl2_36977, SITE(42753)); }); !truthy(t69268) ? t69268 : Value(less(({ const Value t69266 = get(sc_36968, NM(342), SITE(42754)); ({ const Value t69267[] = {rl2_36977, Value(X_36999), add(Value(30.0), o_37003)}; invoke(t69266, NM(478), SITE(42755), t69267, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69273) ? t69273 : Value(({ Value t69272 = f4265(Value(3.0), sd_36980, i_36997, j_36993, side8_36994); less(t69272, ({ const Value t69270 = land3_36981; ({ const Value t69271[] = {Value(X_36999), z_37004}; invoke(t69270, NM(137), SITE(42756), t69271, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_37006 = (num(({ const Value t69274 = sc_36968; ({ const Value t69275[] = {({ const Value t69276 = sc_36968; ({ const Value t69277[] = {Value((X_36999 + 3.0)), out10_36969}; invoke(t69276, NM(178), SITE(42757), t69277, uint32_t(2)); }); }), side8_36994, o_37003, Value((X_36999 + 3.0))}; invoke(t69274, NM(775), SITE(42758), t69275, uint32_t(4)); }); })) - num(h4_37005)); double hd_37007 = (num(({ const Value t69278 = sc_36968; ({ const Value t69279[] = {p_37002, side8_36994, add(o_37003, Value(3.0)), Value(X_36999)}; invoke(t69278, NM(775), SITE(42759), t69279, uint32_t(4)); }); })) - num(h4_37005)); double steep3_37008 = (Jhypot(hx7_37006, hd_37007) / 3.0);
if ((steep3_37008 > (humid_36988 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69282 = (less(D11_37001, Value(26.0), 0) && less(side8_36994, Value(0.0), 1)); !t69282 ? Value(t69282) : ({ const Value t69280[] = {signs_36987, Value(X_36999), D11_37001, ({ const Value t69281 = get(p_37002, NM(152), SITE(42760)); truthy(t69281) ? t69281 : Value(0.0); })}; call(G.hides_4271, undefined, t69280, uint32_t(4)); }); }))) {
continue;
}
Value name_37009 = hem_36983; double high4_37010 = (pines2_36989 ? (0.6 + (0.7 * num(f4265(Value(4.0), sd_36980, i_36997, j_36993, side8_36994)))) : (1.1 + (1.5 * num(f4265(Value(4.0), sd_36980, i_36997, j_36993, side8_36994))))); double sunk_37011 = 0.1;
Value young2_37012 = ({ const Value t69287 = ({ const Value t69284 = ({ const bool t69283 = equal(id_36982, TX(527)); !t69283 ? Value(t69283) : j_36993->v; }); !truthy(t69284) ? t69284 : Value(less(j_36993->v, Value(6.0), 0)); }); !truthy(t69287) ? t69287 : Value(({ Value t69286 = f4265(Value(15.0), sd_36980, i_36997, j_36993, side8_36994); less(t69286, ({ Value t69285 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69285, j_36993->v); }), 0); })); });
if (truthy(young2_37012)) {
{
bool reeds2_37019 = less(f4265(Value(16.0), sd_36980, i_36997, j_36993, side8_36994), Value(0.24), 0);
(void)(name_37009 = (reeds2_37019 ? TX(2566) : TX(2567)));
(void)(high4_37010 = (reeds2_37019 ? (4.5 + (4.0 * num(f4265(Value(4.0), sd_36980, i_36997, j_36993, side8_36994)))) : (2.0 + ({ double t69288 = (equal(j_36993->v, Value(1.0)) ? 1.0 : 2.2); (t69288 * num(f4265(Value(4.0), sd_36980, i_36997, j_36993, side8_36994))); }))));
}
} else {
if (truthy(j_36993->v)) {
{
Value q2_37020 = (pines2_36989 ? (less(f4265(Value(6.0), sd_36980, i_36997, j_36993, side8_36994), Value(0.74), 0) ? listed({TX(2568), Value(13.0), Value(25.0)}) : (less(f4265(Value(6.0), sd_36980, i_36997, j_36993, side8_36994), Value(0.88), 0) ? listed({TX(503), Value(2.6), Value(5.4)}) : listed({TX(2569), Value(3.0), Value(6.4)}))) : ({ const Value t69289 = sc_36968; ({ const Value t69290[] = {Value(X_36999), z_37004, h4_37005, f4265(Value(6.0), sd_36980, i_36997, j_36993, side8_36994), f4265(Value(5.0), sd_36980, i_36997, j_36993, side8_36994)}; invoke(t69289, NM(226), SITE(42761), t69290, uint32_t(5)); }); }));
if (!truthy(q2_37020)) {
continue;
}
(void)(name_37009 = element(q2_37020, 0.0));
(void)(high4_37010 = ({ Value t69292 = ({ const Value t69291[] = {element(q2_37020, 1.0), element(q2_37020, 2.0), Value((0.25 + (0.75 * num(f4265(Value(13.0), sd_36980, i_36997, j_36993, side8_36994)))))}; call(G.mix3_265, undefined, t69291, uint32_t(3)); }); (num(t69292) * (equal(j_36993->v, Value(1.0)) ? (0.5 + (0.3 * num(f4265(Value(14.0), sd_36980, i_36997, j_36993, side8_36994)))) : (equal(j_36993->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_37011 = 0.02);
}
}
}
Value hb_37013 = ({ const Value t69293 = sc_36968; ({ const Value t69294[] = {p_37002, side8_36994, o_37003, Value(X_36999)}; invoke(t69293, NM(1812), SITE(42762), t69294, uint32_t(4)); }); });
if (equal(hb_37013, null)) {
continue;
}
(void)({ Value t69295 = name_37009; double t69296 = high4_37010; double t69297 = sunk_37011; Value t69298 = Value(function(w4270, "", 1, {sd_36980, Value(reinterpret_cast<uint64_t>(i_36997), 0), Value(reinterpret_cast<uint64_t>(j_36993), 0), side8_36994}, 2)); Value t69299 = i_36997->v; f4247(out10_36969, all6_36972, st6_36979, p_37002, side8_36994, o_37003, Value(X_36999), hb_37013, (hx7_37006 * 0.6), (hd_37007 * 0.6), t69295, Value(t69296), Value(t69297), t69298, num(t69299), look7_36986, Value(0.0), Value(less(j_36993->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// function 130668
Value w4273(const Call& c) { (void)c;   const double X_37044 = num(c.fn->held_()[0]);  Value q3_37056 = c[0]; 
return Value(((X_37044 > (num(get(q3_37056, NM(103), SITE(42823))) - 10.0)) && less(Value(X_37044), add(get(q3_37056, NM(101), SITE(42824)), Value(10.0)), 0)));
}
// function 130884
Value w4318(const Call& c) { (void)c;   const Value sd_37304 = c.fn->held_()[0]; const Value P15_37309 = c.fn->held_()[1]; Box* i_37324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37325 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37342 = c[0]; 
return f4311(add(Value(40.0), e_37342), sd_37304, P15_37309, i_37324, j_37325);
}
// hill 132131
Value f4369(Value w_37803, Value X_37804, Value d_37805, Value h4_37806, Value side8_37807) { Globals& G = *now_; 
for (Walk t70565(({ const Value t70566[] = {w_37803, X_37804}; call(G.near9_4355, undefined, t70566, uint32_t(2)); })); t70565.next();) { Value t_37808 = t70565.now();
{
double e0_37809 = ({ double t70567 = (num(X_37804) - num(get(t_37808, NM(103), SITE(43621)))); Jmin(t70567, (num(get(t_37808, NM(101), SITE(43622))) - num(X_37804))); });
if (((((e0_37809 < (-G.REACH8_4349)) || less(d_37805, Value(300.0), 1)) || (less(d_37805, Value(0.0), 0) && (e0_37809 < 0.0))) || ((e0_37809 < 0.0) && less(d_37805, Value((num(({ const Value t70568[] = {Value(e0_37809)}; call(G.wing3_4356, undefined, t70568, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37810 = ({ const Value t70569 = w_37803; ({ const Value t70570[] = {X_37804}; invoke(t70569, NM(42), SITE(43623), t70570, uint32_t(1)); }); }); Value far8_37811 = ({ const Value t70571[] = {Value(std::fabs(num(d_37805))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70571, uint32_t(3)); }); double n3_37812 = (({ double t70572 = (num(X_37804) - num(get(t_37808, NM(103), SITE(43624)))); (t70572 < (num(get(t_37808, NM(101), SITE(43625))) - num(X_37804))); }) ? 0.0 : 5.0); double e_37813 = (e0_37809 + (num(far8_37811) * ({ double t70575 = (9.0 * num(({ const Value t70573[] = {get(w_37803, NM(516), SITE(43626)), add(Value((1180.0 + n3_37812)), side8_37807), Value((num(d_37805) / 34.0))}; call(G.noise_269, undefined, t70573, uint32_t(3)); }))); (t70575 + (3.0 * num(({ const Value t70574[] = {get(w_37803, NM(516), SITE(43627)), add(Value((1190.0 + n3_37812)), side8_37807), Value((num(d_37805) / 9.0))}; call(G.noise_269, undefined, t70574, uint32_t(3)); })))); }))); double most2_37814 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70576 = get(t_37808, NM(101), SITE(43628)); (num(t70576) - num(get(t_37808, NM(103), SITE(43629)))); }))));
double y_37815 = ((e_37813 >= 0.0) ? ({ double t70584 = (G.TOP6_4348 + (most2_37814 * (1.0 - std::exp((((-e_37813) * 0.72) / most2_37814))))); (t70584 + ({ Value t70583 = ({ const Value t70577[] = {Value(e_37813), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70577, uint32_t(3)); }); (num(t70583) * ({ double t70582 = (4.0 * num(({ const Value t70578[] = {get(w_37803, NM(516), SITE(43630)), add(Value(1200.0), side8_37807), Value(({ double t70579 = (num(X_37804) / 47.0); (t70579 + (num(d_37805) / 60.0)); }))}; call(G.noise_269, undefined, t70578, uint32_t(3)); }))); (t70582 + (1.3 * num(({ const Value t70580[] = {get(w_37803, NM(516), SITE(43631)), Value(1203.0), Value(({ double t70581 = (num(X_37804) / 15.0); (t70581 + (num(d_37805) / 11.0)); }))}; call(G.noise_269, undefined, t70580, uint32_t(3)); })))); })); })); }) : ({ double t70585 = G.TOP6_4348; (t70585 * Jpow(Jmax(0.0, (1.0 + (e_37813 / G.RUN3_4347))), 1.12)); }));
if ((y_37815 <= 0.0)) {
continue;
}
Value up6_37816 = ({ const Value t70586[] = {add(H7_37810, Value(y_37815)), Value(({ Value t70587 = h4_37806; Jmin(num(t70587), num(add(H7_37810, Value(y_37815)))); })), ({ const Value t70588[] = {Value(std::fabs(num(d_37805))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70588, uint32_t(3)); })}; call(G.mix3_265, undefined, t70586, uint32_t(3)); });
(void)(h4_37806 = Value((((e_37813 >= 0.0) && (e0_37809 >= 0.0)) ? Jmax(num(up6_37816), num(({ const Value t70589[] = {up6_37816, h4_37806, ({ const Value t70590[] = {Value(std::fabs(num(d_37805))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70590, uint32_t(3)); })}; call(G.mix3_265, undefined, t70589, uint32_t(3)); }))) : ({ Value t70593 = h4_37806; Jmax(num(t70593), num(({ const Value t70591[] = {h4_37806, up6_37816, ({ const Value t70592[] = {Value(y_37815), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70592, uint32_t(3)); })}; call(G.mix3_265, undefined, t70591, uint32_t(3)); }))); }))));
}
}
return h4_37806;
}
// build5 132303
Value f4390(Value sc_37991, Value L5_37992, Value out10_37993, Value t_37994) { Globals& G = *now_; 
Value w_37995 = get(sc_37991, NM(4), SITE(43751)); double a2_37996 = ({ Value t70891 = get(t_37994, NM(103), SITE(43752)); Jmax(num(t70891), num(get(out10_37993, NM(103), SITE(43753)))); }); double b_37997 = ({ Value t70893 = get(t_37994, NM(101), SITE(43754)); Jmin(num(t70893), num(({ Value t70892 = get(out10_37993, NM(103), SITE(43755)); add(t70892, get(out10_37993, NM(85), SITE(43756))); }))); });
if (((b_37997 - a2_37996) < 0.05)) {
return undefined;
}
Value K2_37998 = ({ const Value t70894[] = {w_37995, t_37994}; call(G.kitOf4_1539, undefined, t70894, uint32_t(2)); }); Value C7_37999 = construct(global(NM(653), SITE(43757)), nullptr, uint32_t(0));
Value tint4_38003 = (({ Value t70895 = element(get(K2_37998, NM(189), SITE(43758)), 0.0); less(t70895, add(element(get(K2_37998, NM(189), SITE(43759)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_38008 = f820(w_37995, t_37994, (a2_37996 - 4.0), (b_37997 + 4.0), K2_37998); Value holes2_38009 = ({ const Value t70896 = list5_38008; ({ const Value t70897[] = {Value(function(w4398, "", 1, {}, 2))}; invoke(t70896, NM(70), SITE(43760), t70897, uint32_t(1)); }); });
Value cut3_38010 = ({ const Value t70898[] = {listed({Value(a2_37996), Value(b_37997)})}; construct(global(NM(306), SITE(43761)), t70898, uint32_t(1)); });
{ Value s2_38045 = ({ Value t70903 = get(t_37994, NM(103), SITE(43762)); add(t70903, Value((({ double t70902 = std::ceil(({ double t70901 = (a2_37996 - num(get(t_37994, NM(103), SITE(43763)))); (t70901 / (G.LAMPS2_1540 / 2.0)); })); (t70902 * G.LAMPS2_1540); }) / 2.0))); });
for (; less(s2_38045, Value(b_37997), 0); (void)(s2_38045 = ({ Value t70899 = s2_38045; add(t70899, Value((G.LAMPS2_1540 / 2.0))); }))) {
if (less(s2_38045, Value(a2_37996), 1)) {
(void)({ const Value t70904 = cut3_38010; ({ const Value t70905[] = {s2_38045}; invoke(t70904, NM(307), SITE(43764), t70905, uint32_t(1)); }); });
}
} }
for (Walk t70906(holes2_38009); t70906.next();) { Value q2_38046 = t70906.now();
for (Walk t70907(listed({Value((-1.0)), Value(1.0)})); t70907.next();) { Value e_38047 = t70907.now();
{
Value s2_38048 = ({ Value t70909 = get(q2_38046, NM(481), SITE(43765)); add(t70909, Value((num(e_38047) * num(get(({ const Value t70908[] = {q2_38046}; call(G.niche_1541, undefined, t70908, uint32_t(1)); }), NM(295), SITE(43766)))))); });
if ((less(s2_38048, Value(a2_37996), 1) && less(s2_38048, Value(b_37997), 0))) {
(void)({ const Value t70910 = cut3_38010; ({ const Value t70911[] = {s2_38048}; invoke(t70910, NM(307), SITE(43767), t70911, uint32_t(1)); }); });
}
}
}
}
Value S44_38011 = ({ const Value t70913 = ({ Arr* t70912 = array(1); spread(t70912, cut3_38010); Value{t70912}; }); ({ const Value t70914[] = {Value(function(w4399, "", 2, {}, 2))}; invoke(t70913, NM(78), SITE(43768), t70914, uint32_t(1)); }); });

Value coat3_38014 = (truthy(get(K2_37998, NM(1232), SITE(43770))) ? f4394(({ const Value t70915[] = {get(K2_37998, NM(1232), SITE(43769)), Value(0.5)}; call(G.dim9_4362, undefined, t70915, uint32_t(2)); }), tint4_38003) : f4394(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_38003)); Value foot8_38015 = (truthy(get(K2_37998, NM(1232), SITE(43772))) ? f4394(({ const Value t70916[] = {({ const Value t70917[] = {get(K2_37998, NM(1232), SITE(43771)), Value(0.5)}; call(G.dim9_4362, undefined, t70917, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4363, undefined, t70916, uint32_t(3)); }), tint4_38003) : f4394(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_38003)); Value roof6_38016 = f4394(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_38003);
{ double i_38073 = 0.0;
for (; ({ double t70919 = (i_38073 + 1.0); less(Value(t70919), lengthOf(S44_38011, SITE(43773)), 0); }); (i_38073 = (i_38073 + 1.0))) {
{
Value s0_38074 = element(S44_38011, i_38073); Value s1_38075 = element(S44_38011, (i_38073 + 1.0)); double m3_38076 = (num(add(s0_38074, s1_38075)) / 2.0); double l0_38077 = ({ double t70920 = f4395(s0_38074, t_37994); (t70920 * f4397(m3_38076, t_37994, K2_37998)); }); double l1_38078 = ({ double t70921 = f4395(s1_38075, t_37994); (t70921 * f4397(m3_38076, t_37994, K2_37998)); }); Value p_38079 = f4391(s0_38074, C7_37999, sc_37991, out10_37993); Value q2_38080 = f4391(s1_38075, C7_37999, sc_37991, out10_37993);
(void)({ p_38079; undefined; });
(void)({ q2_38080; undefined; });
for (Walk t70922(listed({Value((-1.0)), Value(1.0)})); t70922.next();) { Value e_38081 = t70922.now();
{
Value hole5_38082 = ({ const Value t70923 = holes2_38009; ({ const Value t70924[] = {Value(function(w4402, "", 1, {e_38081, Value(m3_38076)}, 2))}; invoke(t70923, NM(208), SITE(43774), t70924, uint32_t(1)); }); }); Value H7_38083 = (truthy(hole5_38082) ? get(({ const Value t70925[] = {hole5_38082}; call(G.niche_1541, undefined, t70925, uint32_t(1)); }), NM(227), SITE(43775)) : Value(0.0));
if (!truthy(hole5_38082)) {
{
(void)({ double t70928 = G.FOOT2_4368; Value t70929 = ({ const Value t70926[] = {foot8_38015, Value((l0_38077 * 0.72))}; call(G.dim9_4362, undefined, t70926, uint32_t(2)); }); f4401(e_38081, s0_38074, s1_38075, Value(0.0), Value(t70928), 0.0, 0.0, t70929, ({ const Value t70927[] = {foot8_38015, Value((l1_38078 * 0.72))}; call(G.dim9_4362, undefined, t70927, uint32_t(2)); }), 18.0, 1.0, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t70932 = G.FOOT2_4368; double t70933 = G.PANEL4_4367; Value t70934 = ({ const Value t70930[] = {coat3_38014, Value(l0_38077)}; call(G.dim9_4362, undefined, t70930, uint32_t(2)); }); f4401(e_38081, s0_38074, s1_38075, Value(t70932), Value(t70933), 0.0, 0.0, t70934, ({ const Value t70931[] = {coat3_38014, Value(l1_38078)}; call(G.dim9_4362, undefined, t70931, uint32_t(2)); }), 18.0, 1.0, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
} else {
if (less(H7_38083, Value(G.PANEL4_4367), 0)) {
(void)({ double t70937 = G.PANEL4_4367; Value t70938 = ({ const Value t70935[] = {coat3_38014, Value(l0_38077)}; call(G.dim9_4362, undefined, t70935, uint32_t(2)); }); f4401(e_38081, s0_38074, s1_38075, H7_38083, Value(t70937), 0.0, 0.0, t70938, ({ const Value t70936[] = {coat3_38014, Value(l1_38078)}; call(G.dim9_4362, undefined, t70936, uint32_t(2)); }), 18.0, 1.0, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
(void)({ double t70941 = G.PANEL4_4367; Value t70942 = ({ const Value t70939[] = {roof6_38016, Value((0.7 * l0_38077))}; call(G.dim9_4362, undefined, t70939, uint32_t(2)); }); f4401(e_38081, s0_38074, s1_38075, Value(t70941), Value(2.75), 0.0, 0.0, t70942, ({ const Value t70940[] = {roof6_38016, Value((0.7 * l1_38078))}; call(G.dim9_4362, undefined, t70940, uint32_t(2)); }), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t70945 = (G.PANEL4_4367 - 0.04); double t70946 = (G.PANEL4_4367 + 0.08); Value t70947 = f4394(({ const Value t70943[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_38077)}; call(G.dim9_4362, undefined, t70943, uint32_t(2)); }), tint4_38003); f4401(e_38081, s0_38074, s1_38075, Value(t70945), Value(t70946), 0.05, 0.05, t70947, f4394(({ const Value t70944[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_38078)}; call(G.dim9_4362, undefined, t70944, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
if (truthy(({ const Value t70948 = get(K2_37998, NM(49), SITE(43776)); !truthy(t70948) ? t70948 : Value(!truthy(hole5_38082)); }))) {
(void)({ double t70951 = G.FOOT2_4368; double t70952 = (G.FOOT2_4368 + 0.16); Value t70953 = f4394(({ const Value t70949[] = {get(K2_37998, NM(49), SITE(43777)), Value((0.55 * l0_38077))}; call(G.dim9_4362, undefined, t70949, uint32_t(2)); }), tint4_38003); f4401(e_38081, s0_38074, s1_38075, Value(t70951), Value(t70952), 0.03, 0.03, t70953, f4394(({ const Value t70950[] = {get(K2_37998, NM(49), SITE(43778)), Value((0.55 * l1_38078))}; call(G.dim9_4362, undefined, t70950, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
(void)({ double t70956 = G.KERB4_4369; Value t70957 = f4394(({ const Value t70954[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_38077)}; call(G.dim9_4362, undefined, t70954, uint32_t(2)); }), tint4_38003); f4401(e_38081, s0_38074, s1_38075, Value(0.17), Value(0.17), 0.0, t70956, t70957, f4394(({ const Value t70955[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_38078)}; call(G.dim9_4362, undefined, t70955, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
if (!truthy(get(K2_37998, NM(1593), SITE(43779)))) {
(void)({ double t70960 = G.KERB4_4369; double t70961 = G.KERB4_4369; Value t70962 = f4394(({ const Value t70958[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_38077)}; call(G.dim9_4362, undefined, t70958, uint32_t(2)); }), tint4_38003); f4401(e_38081, s0_38074, s1_38075, Value((-0.12)), Value(0.17), t70960, t70961, t70962, f4394(({ const Value t70959[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_38078)}; call(G.dim9_4362, undefined, t70959, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
}
} }
if (truthy(get(K2_37998, NM(1593), SITE(43780)))) {
{ double n3_38085 = std::floor(((a2_37996 - num(get(t_37994, NM(103), SITE(43781)))) / 2.5));
for (; less(({ Value t70964 = get(t_37994, NM(103), SITE(43782)); add(t70964, Value((n3_38085 * 2.5))); }), Value((b_37997 - 0.01)), 0); (n3_38085 = (n3_38085 + 1.0))) {
{
double s2_38086 = Jmax(a2_37996, num(({ Value t70965 = get(t_37994, NM(103), SITE(43783)); add(t70965, Value((n3_38085 * 2.5))); }))); double s1_38087 = Jmin(b_37997, num(add(({ Value t70966 = get(t_37994, NM(103), SITE(43784)); add(t70966, Value((n3_38085 * 2.5))); }), Value(2.5)))); double l_38088 = f4395(Value((s2_38086 + 1.2)), t_37994);
for (Walk t70967(listed({Value((-1.0)), Value(1.0)})); t70967.next();) { Value e_38089 = t70967.now();
(void)({ double t70972 = G.KERB4_4369; double t70973 = G.KERB4_4369; Value t70974 = f4394(({ const Value t70968[] = {({ Value t70969 = get(K2_37998, NM(1593), SITE(43785)); element(t70969, double(i32(n3_38085) & i32(1.0))); }), Value((0.62 * l_38088))}; call(G.dim9_4362, undefined, t70968, uint32_t(2)); }), tint4_38003); f4401(e_38089, Value(s2_38086), Value(s1_38087), Value((-0.12)), Value(0.17), t70972, t70973, t70974, f4394(({ const Value t70970[] = {({ Value t70971 = get(K2_37998, NM(1593), SITE(43786)); element(t70971, double(i32(n3_38085) & i32(1.0))); }), Value((0.62 * l_38088))}; call(G.dim9_4362, undefined, t70970, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
} }
}
for (Walk t70975(listed({listed({get(t_37994, NM(103), SITE(43787)), Value(equal(Value(a2_37996), get(t_37994, NM(103), SITE(43788))))}), listed({get(t_37994, NM(101), SITE(43789)), Value(equal(Value(b_37997), get(t_37994, NM(101), SITE(43790))))})})); t70975.next();) { const Value t70976 = listOf(t70975.now()); Value s2_38090 = element(t70976, 0.0); Value on14_38091 = element(t70976, 1.0);
if (truthy(on14_38091)) {
{
Value p_38092 = f4391(s2_38090, C7_37999, sc_37991, out10_37993);
for (Walk t70977(listed({Value((-1.0)), Value(1.0)})); t70977.next();) { Value e_38093 = t70977.now();
{
Value o0_38094 = f4393(p_38092, e_38093); double o1_38095 = (num(o0_38094) - (num(e_38093) * G.KERB4_4369));
(void)({ const Value t70978 = L5_37992; ({ const Value t70979[] = {f4392(p_38092, o0_38094, Value((-0.5)), out10_37993), f4392(p_38092, Value(o1_38095), Value((-0.5)), out10_37993), f4392(p_38092, Value(o1_38095), Value(0.17), out10_37993), f4392(p_38092, o0_38094, Value(0.17), out10_37993), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70978, NM(767), SITE(43791), t70979, uint32_t(6)); }); });
}
}
}
}
}
double N8_38017 = 26.0; Value SN_38020 = Value(array()); Value CS_38021 = Value(array());
{ double j_38098 = 0.0;
for (; (j_38098 <= N8_38017); (j_38098 = (j_38098 + 1.0))) {
{
(void)({ double t70982 = j_38098; ({ const double t70981 = Jpow(Jmax(0.0, std::sin(((M_PI * j_38098) / N8_38017))), 0.92); put(SN_38020, Value(t70982), Value(t70981)); t70981; }); });
(void)({ double t70984 = j_38098; ({ const double t70983 = (-std::cos(((M_PI * j_38098) / N8_38017))); put(CS_38021, Value(t70984), Value(t70983)); t70983; }); });
}
} }


Value rowsOf2_38025 = (truthy(get(K2_37998, NM(34), SITE(43792))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38124 = listed({Value(a2_37996)});
{ Value s2_38126 = ({ Value t70989 = get(t_37994, NM(103), SITE(43793)); add(t70989, Value((({ double t70988 = (std::floor(({ double t70987 = (a2_37996 - num(get(t_37994, NM(103), SITE(43794)))); (t70987 / (G.LAMPS2_1540 / 4.0)); })) + 1.0); (t70988 * G.LAMPS2_1540); }) / 4.0))); });
for (; less(s2_38126, Value((b_37997 - 0.05)), 0); (void)(s2_38126 = ({ Value t70985 = s2_38126; add(t70985, Value((G.LAMPS2_1540 / 4.0))); }))) {
if (less(s2_38126, Value((a2_37996 + 0.05)), 1)) {
(void)({ const Value t70990 = cuts2_38124; ({ const Value t70991[] = {s2_38126}; invoke(t70990, NM(2), SITE(43795), t70991, uint32_t(1)); }); });
}
} }
(void)({ const Value t70992 = cuts2_38124; ({ const Value t70993[] = {Value(b_37997)}; invoke(t70992, NM(2), SITE(43796), t70993, uint32_t(1)); }); });
Value was_38125 = null;
for (Walk t70994(cuts2_38124); t70994.next();) { Value s2_38127 = t70994.now();
{
Value p_38128 = f4391(s2_38127, C7_37999, sc_37991, out10_37993); double r4_38129 = f4404(p_38128); double g2_38130 = f4406(p_38128); Value P15_38131 = Value(array()); Value c2_38132 = Value(array()); Value w2_38133 = Value(array()); double x_38134 = f4400(s2_38127, t_37994, K2_37998);
{ double j_38135 = 0.0;
for (; (j_38135 <= N8_38017); (j_38135 = (j_38135 + 1.0))) {
{
double o_38136 = (num(element(CS_38021, j_38135)) * r4_38129); double h4_38137 = (2.75 + (2.95 * num(element(SN_38020, j_38135)))); Value up6_38138 = ({ const Value t70996[] = {Value(((h4_38137 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t70996, uint32_t(1)); }); double soot_38139 = (1.0 - ({ double t70999 = (0.16 * num(({ const Value t70997[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43797)))) | i32(0.0))), Value((1245.0 + Jmod(j_38135, 5.0))), Value(std::floor(((num(s2_38127) - num(get(t_37994, NM(103), SITE(43798)))) / 9.0)))}; call(G.hash_268, undefined, t70997, uint32_t(3)); }))); (t70999 * num(({ const Value t70998[] = {up6_38138, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t70998, uint32_t(3)); }))); }));
(void)({ const Value t71000 = P15_38131; ({ const Value t71001[] = {f4392(p_38128, Value((f4403(p_38128) + o_38136)), Value(h4_38137), out10_37993)}; invoke(t71000, NM(2), SITE(43799), t71001, uint32_t(1)); }); });
(void)({ const Value t71002 = c2_38132; ({ const Value t71003[] = {({ const Value t71004[] = {roof6_38016, Value((({ double t71006 = ({ double t71005 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38138)), 1.5))); (t71005 + (0.16 * f4395(s2_38127, t_37994))); }); (t71006 + (1.15 * f4408(o_38136, h4_38137, s2_38127, t_37994, rowsOf2_38025))); }) * soot_38139))}; call(G.dim9_4362, undefined, t71004, uint32_t(2)); })}; invoke(t71002, NM(2), SITE(43800), t71003, uint32_t(1)); }); });
double f3_38140 = (j_38135 / N8_38017);
(void)({ const Value t71007 = w2_38133; ({ const Value t71008[] = {listed({Value(x_38134), ((f3_38140 < 0.5) ? ({ const Value t71009[] = {Value(2.75), Value(g2_38130), Value((f3_38140 * 2.0))}; call(G.mix3_265, undefined, t71009, uint32_t(3)); }) : add(({ const Value t71010[] = {Value(g2_38130), Value(2.75), Value(((f3_38140 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t71010, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t71007, NM(2), SITE(43801), t71008, uint32_t(1)); }); });
}
} }
if (truthy(was_38125)) {
{ double j_38141 = 0.0;
for (; (j_38141 < N8_38017); (j_38141 = (j_38141 + 1.0))) {
{
Value A3_38142 = was_38125;
(void)({ const Value t71012 = L5_37992; ({ Arr* t71013 = array(4); t71013->push(({ Value t71014 = get(A3_38142, NM(892), SITE(43802)); element(t71014, j_38141); })); t71013->push(({ Value t71015 = get(A3_38142, NM(186), SITE(43803)); element(t71015, j_38141); })); t71013->push(Value(18.0)); spread(t71013, ({ Value t71016 = get(A3_38142, NM(4), SITE(43804)); element(t71016, j_38141); })); const Value t71013r = invoke(t71012, NM(691), SITE(43805), t71013->a, uint32_t(t71013->n)); keep(t71013); t71013r; }); });
(void)({ const Value t71017 = L5_37992; ({ Arr* t71018 = array(4); t71018->push(element(P15_38131, j_38141)); t71018->push(element(c2_38132, j_38141)); t71018->push(Value(18.0)); spread(t71018, element(w2_38133, j_38141)); const Value t71018r = invoke(t71017, NM(691), SITE(43806), t71018->a, uint32_t(t71018->n)); keep(t71018); t71018r; }); });
(void)({ const Value t71019 = L5_37992; ({ Arr* t71020 = array(4); t71020->push(element(P15_38131, (j_38141 + 1.0))); t71020->push(element(c2_38132, (j_38141 + 1.0))); t71020->push(Value(18.0)); spread(t71020, element(w2_38133, (j_38141 + 1.0))); const Value t71020r = invoke(t71019, NM(691), SITE(43807), t71020->a, uint32_t(t71020->n)); keep(t71020); t71020r; }); });
(void)({ const Value t71021 = L5_37992; ({ Arr* t71022 = array(4); t71022->push(({ Value t71023 = get(A3_38142, NM(892), SITE(43808)); element(t71023, j_38141); })); t71022->push(({ Value t71024 = get(A3_38142, NM(186), SITE(43809)); element(t71024, j_38141); })); t71022->push(Value(18.0)); spread(t71022, ({ Value t71025 = get(A3_38142, NM(4), SITE(43810)); element(t71025, j_38141); })); const Value t71022r = invoke(t71021, NM(691), SITE(43811), t71022->a, uint32_t(t71022->n)); keep(t71022); t71022r; }); });
(void)({ const Value t71026 = L5_37992; ({ Arr* t71027 = array(4); t71027->push(element(P15_38131, (j_38141 + 1.0))); t71027->push(element(c2_38132, (j_38141 + 1.0))); t71027->push(Value(18.0)); spread(t71027, element(w2_38133, (j_38141 + 1.0))); const Value t71027r = invoke(t71026, NM(691), SITE(43812), t71027->a, uint32_t(t71027->n)); keep(t71027); t71027r; }); });
(void)({ const Value t71028 = L5_37992; ({ Arr* t71029 = array(4); t71029->push(({ Value t71030 = get(A3_38142, NM(892), SITE(43813)); element(t71030, (j_38141 + 1.0)); })); t71029->push(({ Value t71031 = get(A3_38142, NM(186), SITE(43814)); element(t71031, (j_38141 + 1.0)); })); t71029->push(Value(18.0)); spread(t71029, ({ Value t71032 = get(A3_38142, NM(4), SITE(43815)); element(t71032, (j_38141 + 1.0)); })); const Value t71029r = invoke(t71028, NM(691), SITE(43816), t71029->a, uint32_t(t71029->n)); keep(t71029); t71029r; }); });
}
} }
}
(void)(was_38125 = made(SHAPE(677), {P15_38131, c2_38132, w2_38133}));
}
}
}
if (truthy(get(K2_37998, NM(92), SITE(43817)))) {
{ double n3_38143 = std::ceil(((a2_37996 - num(get(t_37994, NM(103), SITE(43818)))) / 4.0));
for (; less(({ Value t71034 = get(t_37994, NM(103), SITE(43819)); add(t71034, Value((n3_38143 * 4.0))); }), Value((b_37997 - 0.3)), 0); (n3_38143 = (n3_38143 + 1.0))) {
{
Value s2_38144 = ({ Value t71035 = get(t_37994, NM(103), SITE(43820)); add(t71035, Value((n3_38143 * 4.0))); }); double l_38145 = f4395(s2_38144, t_37994);
if (((n3_38143 < 1.0) || less(s2_38144, Value(a2_37996), 0))) {
continue;
}
(void)({ Value t71037 = add(s2_38144, Value(0.16)); f4407(s2_38144, t71037, 0.13, f4394(({ const Value t71036[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38145)}; call(G.dim9_4362, undefined, t71036, uint32_t(2)); }), tint4_38003), Value(0.0), MISSING, MISSING, MISSING, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993); });
Value p_38146 = f4391(s2_38144, C7_37999, sc_37991, out10_37993);
{ double j_38147 = 0.0;
for (; (j_38147 < N8_38017); (j_38147 = (j_38147 + 1.0))) {
(void)({ const Value t71039 = L5_37992; ({ const Value t71040[] = {f4405(p_38146, Value((j_38147 / N8_38017)), Value(0.0), out10_37993), f4405(p_38146, Value(((j_38147 + 1.0) / N8_38017)), Value(0.0), out10_37993), f4405(p_38146, Value(((j_38147 + 1.0) / N8_38017)), Value(0.13), out10_37993), f4405(p_38146, Value((j_38147 / N8_38017)), Value(0.13), out10_37993), f4394(({ const Value t71041[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38145)}; call(G.dim9_4362, undefined, t71041, uint32_t(2)); }), tint4_38003), Value(18.0)}; invoke(t71039, NM(767), SITE(43821), t71040, uint32_t(6)); }); });
} }
for (Walk t71042(listed({Value((-1.0)), Value(1.0)})); t71042.next();) { Value e_38148 = t71042.now();
(void)({ Value t71045 = add(s2_38144, Value(0.16)); Value t71046 = f4394(({ const Value t71043[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38145)}; call(G.dim9_4362, undefined, t71043, uint32_t(2)); }), tint4_38003); f4401(e_38148, s2_38144, t71045, Value(0.17), Value(2.75), 0.13, 0.13, t71046, f4394(({ const Value t71044[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38145)}; call(G.dim9_4362, undefined, t71044, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
} }
}
double U0_38027 = 0.165; double U1_38028 = (U0_38027 + (0.4 / ((M_PI * (f4404(f4391(Value(a2_37996), C7_37999, sc_37991, out10_37993)) + 2.95)) / 2.0)));
{ double n3_38149 = std::floor(((a2_37996 - num(get(t_37994, NM(103), SITE(43822)))) / 6.0));
for (; less(({ Value t71048 = get(t_37994, NM(103), SITE(43823)); add(t71048, Value((n3_38149 * 6.0))); }), Value((b_37997 - 0.01)), 0); (n3_38149 = (n3_38149 + 1.0))) {
{
double s0_38150 = Jmax(a2_37996, num(({ Value t71049 = get(t_37994, NM(103), SITE(43824)); add(t71049, Value((n3_38149 * 6.0))); }))); double s1_38151 = Jmin(b_37997, num(add(({ Value t71050 = get(t_37994, NM(103), SITE(43825)); add(t71050, Value((n3_38149 * 6.0))); }), Value(6.0))));
if (((s1_38151 - s0_38150) < 0.05)) {
continue;
}
Value p_38152 = f4391(Value(s0_38150), C7_37999, sc_37991, out10_37993); Value q2_38153 = f4391(Value(s1_38151), C7_37999, sc_37991, out10_37993); double l0_38154 = f4395(Value(s0_38150), t_37994); double l1_38155 = f4395(Value(s1_38151), t_37994);
for (Walk t71051(listed({Value(function(w4409, "", 1, {}, 2)), Value(function(w4410, "", 1, {}, 2))})); t71051.next();) { Value f3_38158 = t71051.now();
{
for (Walk t71052(listed({listed({Value(U0_38027), Value(0.24), Value(U1_38028), Value(0.24), Value(0.5)}), listed({Value(U0_38027), Value(0.24), Value(U0_38027), Value(0.17), Value(0.74)}), listed({Value(U1_38028), Value(0.24), Value(U1_38028), Value(0.17), Value(0.4)})})); t71052.next();) { const Value t71053 = listOf(t71052.now()); Value u0_38159 = element(t71053, 0.0); Value d0_38160 = element(t71053, 1.0); Value u1_38161 = element(t71053, 2.0); Value d1_38162 = element(t71053, 3.0); Value k_38163 = element(t71053, 4.0);
{
Value c0_38164 = f4394(({ const Value t71054[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38163) * l0_38154))}; call(G.dim9_4362, undefined, t71054, uint32_t(2)); }), tint4_38003); Value c1_38165 = f4394(({ const Value t71055[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38163) * l1_38155))}; call(G.dim9_4362, undefined, t71055, uint32_t(2)); }), tint4_38003); Value A3_38166 = f4405(p_38152, ({ const Value t71056[] = {u0_38159}; call(f3_38158, undefined, t71056, uint32_t(1)); }), d0_38160, out10_37993); Value B14_38167 = f4405(q2_38153, ({ const Value t71057[] = {u0_38159}; call(f3_38158, undefined, t71057, uint32_t(1)); }), d0_38160, out10_37993); Value D11_38168 = f4405(q2_38153, ({ const Value t71058[] = {u1_38161}; call(f3_38158, undefined, t71058, uint32_t(1)); }), d1_38162, out10_37993); Value E2_38169 = f4405(p_38152, ({ const Value t71059[] = {u1_38161}; call(f3_38158, undefined, t71059, uint32_t(1)); }), d1_38162, out10_37993);
(void)({ const Value t71060 = L5_37992; ({ const Value t71061[] = {A3_38166, c0_38164, Value(18.0)}; invoke(t71060, NM(691), SITE(43826), t71061, uint32_t(3)); }); });
(void)({ const Value t71062 = L5_37992; ({ const Value t71063[] = {B14_38167, c1_38165, Value(18.0)}; invoke(t71062, NM(691), SITE(43827), t71063, uint32_t(3)); }); });
(void)({ const Value t71064 = L5_37992; ({ const Value t71065[] = {D11_38168, c1_38165, Value(18.0)}; invoke(t71064, NM(691), SITE(43828), t71065, uint32_t(3)); }); });
(void)({ const Value t71066 = L5_37992; ({ const Value t71067[] = {A3_38166, c0_38164, Value(18.0)}; invoke(t71066, NM(691), SITE(43829), t71067, uint32_t(3)); }); });
(void)({ const Value t71068 = L5_37992; ({ const Value t71069[] = {D11_38168, c1_38165, Value(18.0)}; invoke(t71068, NM(691), SITE(43830), t71069, uint32_t(3)); }); });
(void)({ const Value t71070 = L5_37992; ({ const Value t71071[] = {E2_38169, c0_38164, Value(18.0)}; invoke(t71070, NM(691), SITE(43831), t71071, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38170 = std::ceil(((a2_37996 - num(get(t_37994, NM(103), SITE(43832)))) / 3.0));
for (; less(({ Value t71073 = get(t_37994, NM(103), SITE(43833)); add(t71073, Value((n3_38170 * 3.0))); }), Value((b_37997 - 0.2)), 0); (n3_38170 = (n3_38170 + 1.0))) {
{
Value s2_38171 = ({ Value t71074 = get(t_37994, NM(103), SITE(43834)); add(t71074, Value((n3_38170 * 3.0))); });
if (((n3_38170 < 1.0) || less(s2_38171, Value(a2_37996), 0))) {
continue;
}
Value p_38172 = f4391(s2_38171, C7_37999, sc_37991, out10_37993); Value q2_38173 = f4391(add(s2_38171, Value(0.07)), C7_37999, sc_37991, out10_37993); Value c2_38174 = f4394(({ const Value t71075[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4395(s2_38171, t_37994))}; call(G.dim9_4362, undefined, t71075, uint32_t(2)); }), tint4_38003);
for (Walk t71076(listed({Value(function(w4411, "", 1, {}, 2)), Value(function(w4412, "", 1, {}, 2))})); t71076.next();) { Value f3_38177 = t71076.now();
{
for (Walk t71077(listed({Value((U0_38027 - 0.004)), Value((U1_38028 + 0.004))})); t71077.next();) { Value u_38178 = t71077.now();
(void)({ const Value t71078 = L5_37992; ({ const Value t71079[] = {f4405(p_38172, ({ const Value t71080[] = {u_38178}; call(f3_38177, undefined, t71080, uint32_t(1)); }), Value(0.0), out10_37993), f4405(p_38172, ({ const Value t71081[] = {add(u_38178, Value(0.004))}; call(f3_38177, undefined, t71081, uint32_t(1)); }), Value(0.0), out10_37993), f4405(p_38172, ({ const Value t71082[] = {add(u_38178, Value(0.004))}; call(f3_38177, undefined, t71082, uint32_t(1)); }), Value(0.26), out10_37993), f4405(p_38172, ({ const Value t71083[] = {u_38178}; call(f3_38177, undefined, t71083, uint32_t(1)); }), Value(0.26), out10_37993), c2_38174, Value(18.0)}; invoke(t71078, NM(767), SITE(43835), t71079, uint32_t(6)); }); });
}
(void)({ const Value t71084 = L5_37992; ({ const Value t71085[] = {f4405(p_38172, ({ const Value t71086[] = {Value((U0_38027 - 0.004))}; call(f3_38177, undefined, t71086, uint32_t(1)); }), Value(0.26), out10_37993), f4405(p_38172, ({ const Value t71087[] = {Value((U1_38028 + 0.008))}; call(f3_38177, undefined, t71087, uint32_t(1)); }), Value(0.26), out10_37993), f4405(q2_38173, ({ const Value t71088[] = {Value((U1_38028 + 0.008))}; call(f3_38177, undefined, t71088, uint32_t(1)); }), Value(0.26), out10_37993), f4405(q2_38173, ({ const Value t71089[] = {Value((U0_38027 - 0.004))}; call(f3_38177, undefined, t71089, uint32_t(1)); }), Value(0.26), out10_37993), c2_38174, Value(18.0)}; invoke(t71084, NM(767), SITE(43836), t71085, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38170, 4.0) == 0.0)) {
{
Value g_38179 = f4394(({ const Value t71090[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4395(s2_38171, t_37994))}; call(G.dim9_4362, undefined, t71090, uint32_t(2)); }), tint4_38003);
for (Walk t71091(rowsOf2_38025); t71091.next();) { Value r4_38180 = t71091.now();
{
double e_38181 = (less(r4_38180, Value(0.0), 0) ? 0.0 : 1.0); double u1_38182 = (std::acos(num(({ const Value t71092[] = {Value(({ double t71093 = (-num(r4_38180)); (t71093 / f4404(p_38172)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t71092, uint32_t(3)); }))) / M_PI);
(void)({ Value t71094 = add(s2_38171, Value(0.8)); f4407(t71094, add(s2_38171, Value(0.87)), 0.06, g_38179, Value(0.0), (truthy(e_38181) ? u1_38182 : U1_38028), (truthy(e_38181) ? (1.0 - U1_38028) : u1_38182), 9.0, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993); });
}
}
}
}
if ((Jmod(n3_38170, 16.0) == 7.0)) {
for (Walk t71095(listed({Value(function(w4413, "", 1, {}, 2)), Value(function(w4414, "", 1, {}, 2))})); t71095.next();) { Value f3_38185 = t71095.now();
{
Value z_38186 = f4391(add(s2_38171, Value(0.5)), C7_37999, sc_37991, out10_37993); Value c1_38187 = f4394(({ const Value t71096[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4395(s2_38171, t_37994))}; call(G.dim9_4362, undefined, t71096, uint32_t(2)); }), tint4_38003); double u0_38188 = 0.225; double u1_38189 = 0.25;
(void)({ const Value t71097 = L5_37992; ({ const Value t71098[] = {f4405(p_38172, ({ const Value t71099[] = {Value(u0_38188)}; call(f3_38185, undefined, t71099, uint32_t(1)); }), Value(0.05), out10_37993), f4405(p_38172, ({ const Value t71100[] = {Value(u1_38189)}; call(f3_38185, undefined, t71100, uint32_t(1)); }), Value(0.05), out10_37993), f4405(p_38172, ({ const Value t71101[] = {Value(u1_38189)}; call(f3_38185, undefined, t71101, uint32_t(1)); }), Value(0.42), out10_37993), f4405(p_38172, ({ const Value t71102[] = {Value(u0_38188)}; call(f3_38185, undefined, t71102, uint32_t(1)); }), Value(0.42), out10_37993), ({ const Value t71103[] = {c1_38187, Value(0.8)}; call(G.dim9_4362, undefined, t71103, uint32_t(2)); }), Value(18.0)}; invoke(t71097, NM(767), SITE(43837), t71098, uint32_t(6)); }); });
(void)({ const Value t71104 = L5_37992; ({ const Value t71105[] = {f4405(p_38172, ({ const Value t71106[] = {Value(u0_38188)}; call(f3_38185, undefined, t71106, uint32_t(1)); }), Value(0.42), out10_37993), f4405(p_38172, ({ const Value t71107[] = {Value(u1_38189)}; call(f3_38185, undefined, t71107, uint32_t(1)); }), Value(0.42), out10_37993), f4405(z_38186, ({ const Value t71108[] = {Value(u1_38189)}; call(f3_38185, undefined, t71108, uint32_t(1)); }), Value(0.42), out10_37993), f4405(z_38186, ({ const Value t71109[] = {Value(u0_38188)}; call(f3_38185, undefined, t71109, uint32_t(1)); }), Value(0.42), out10_37993), ({ const Value t71110[] = {c1_38187, Value(0.45)}; call(G.dim9_4362, undefined, t71110, uint32_t(2)); }), Value(18.0)}; invoke(t71104, NM(767), SITE(43838), t71105, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38190 = std::floor(((a2_37996 - num(get(t_37994, NM(103), SITE(43839)))) / 7.0));
for (; less(({ Value t71112 = get(t_37994, NM(103), SITE(43840)); add(t71112, Value((n3_38190 * 7.0))); }), Value((b_37997 - 4.0)), 0); (n3_38190 = (n3_38190 + 1.0))) {
{
Value s2_38191 = ({ Value t71113 = get(t_37994, NM(103), SITE(43841)); add(t71113, Value((n3_38190 * 7.0))); }); Value h1_38192 = ({ const Value t71114[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43842)))) | i32(0.0))), Value(1247.0), Value(n3_38190)}; call(G.hash_268, undefined, t71114, uint32_t(3)); }); Value h22_38193 = ({ const Value t71115[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43843)))) | i32(0.0))), Value(1248.0), Value(n3_38190)}; call(G.hash_268, undefined, t71115, uint32_t(3)); }); Value h32_38194 = ({ const Value t71116[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43844)))) | i32(0.0))), Value(1249.0), Value(n3_38190)}; call(G.hash_268, undefined, t71116, uint32_t(3)); });
if ((((n3_38190 < 1.0) || less(s2_38191, Value(a2_37996), 0)) || less(h1_38192, Value(0.5), 1))) {
continue;
}
double u0_38195 = (0.06 + (0.8 * num(h22_38193))); bool lime_38196 = less(h32_38194, Value(0.35), 0); double l_38197 = (0.95 * f4395(s2_38191, t_37994)); Value c2_38198 = ({ const Value t71117[] = {roof6_38016, Value(((lime_38196 ? 1.26 : 0.78) * l_38197))}; call(G.dim9_4362, undefined, t71117, uint32_t(2)); });
if (less(h1_38192, Value(0.13), 0)) {
(void)({ Value t71120 = ({ Value t71118 = add(s2_38191, Value(1.2)); add(t71118, Value((2.0 * num(h32_38194)))); }); f4407(s2_38191, t71120, 0.015, ({ const Value t71119[] = {roof6_38016, Value((0.84 * l_38197))}; call(G.dim9_4362, undefined, t71119, uint32_t(2)); }), Value(0.0), u0_38195, Jmin(0.95, (u0_38195 + 0.12)), MISSING, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993); });
} else {
{
double w0_38199 = (0.25 + (1.1 * num(h32_38194))); bool up6_38200 = (u0_38195 < 0.5);
{ double k_38201 = 0.0;
for (; (k_38201 < 5.0); (k_38201 = (k_38201 + 1.0))) {
{
double y02_38202 = (up6_38200 ? (u0_38195 - (0.034 * k_38201)) : (u0_38195 + (0.034 * k_38201))); double y12_38203 = (up6_38200 ? (y02_38202 - 0.034) : (y02_38202 + 0.034));
if (((y12_38203 < 0.003) || (y12_38203 > 0.997))) {
break;
}
Value q0_38205 = f4391(Value(({ Value t71122 = add(s2_38191, Value(0.8)); (num(t71122) - f4415(k_38201, 1.0, w0_38199)); })), C7_37999, sc_37991, out10_37993); Value q1_38206 = f4391(({ Value t71123 = add(s2_38191, Value(0.8)); add(t71123, Value(f4415(k_38201, 1.0, w0_38199))); }), C7_37999, sc_37991, out10_37993); Value z0_38207 = f4391(Value(({ Value t71124 = add(s2_38191, Value(0.8)); (num(t71124) - f4415((k_38201 + 1.0), 1.0, w0_38199)); })), C7_37999, sc_37991, out10_37993); Value z1_38208 = f4391(({ Value t71125 = add(s2_38191, Value(0.8)); add(t71125, Value(f4415((k_38201 + 1.0), 1.0, w0_38199))); }), C7_37999, sc_37991, out10_37993); Value ca_38209 = ({ const Value t71126[] = {c2_38198, ({ const Value t71127[] = {roof6_38016, Value(l_38197)}; call(G.dim9_4362, undefined, t71127, uint32_t(2)); }), Value((k_38201 / 5.0))}; call(G.mixc9_4363, undefined, t71126, uint32_t(3)); }); Value cb_38210 = ({ const Value t71128[] = {c2_38198, ({ const Value t71129[] = {roof6_38016, Value(l_38197)}; call(G.dim9_4362, undefined, t71129, uint32_t(2)); }), Value(((k_38201 + 1.0) / 5.0))}; call(G.mixc9_4363, undefined, t71128, uint32_t(3)); }); Value A3_38211 = f4405(q0_38205, Value(y02_38202), Value(0.015), out10_37993); Value B14_38212 = f4405(q1_38206, Value(y02_38202), Value(0.015), out10_37993); Value D11_38213 = f4405(z1_38208, Value(y12_38203), Value(0.015), out10_37993); Value E2_38214 = f4405(z0_38207, Value(y12_38203), Value(0.015), out10_37993);
(void)({ const Value t71130 = L5_37992; ({ const Value t71131[] = {A3_38211, ca_38209, Value(18.0)}; invoke(t71130, NM(691), SITE(43845), t71131, uint32_t(3)); }); });
(void)({ const Value t71132 = L5_37992; ({ const Value t71133[] = {B14_38212, ca_38209, Value(18.0)}; invoke(t71132, NM(691), SITE(43846), t71133, uint32_t(3)); }); });
(void)({ const Value t71134 = L5_37992; ({ const Value t71135[] = {D11_38213, cb_38210, Value(18.0)}; invoke(t71134, NM(691), SITE(43847), t71135, uint32_t(3)); }); });
(void)({ const Value t71136 = L5_37992; ({ const Value t71137[] = {A3_38211, ca_38209, Value(18.0)}; invoke(t71136, NM(691), SITE(43848), t71137, uint32_t(3)); }); });
(void)({ const Value t71138 = L5_37992; ({ const Value t71139[] = {D11_38213, cb_38210, Value(18.0)}; invoke(t71138, NM(691), SITE(43849), t71139, uint32_t(3)); }); });
(void)({ const Value t71140 = L5_37992; ({ const Value t71141[] = {E2_38214, cb_38210, Value(18.0)}; invoke(t71140, NM(691), SITE(43850), t71141, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38217 = std::ceil(({ double t71143 = (a2_37996 - num(get(t_37994, NM(103), SITE(43851)))); (t71143 / num(get(K2_37998, NM(520), SITE(43852)))); }));
for (; less(({ Value t71145 = get(t_37994, NM(103), SITE(43853)); add(t71145, Value(({ double t71144 = n3_38217; (t71144 * num(get(K2_37998, NM(520), SITE(43854)))); }))); }), Value((b_37997 - 0.2)), 0); (n3_38217 = (n3_38217 + 1.0))) {
{
Value s2_38218 = ({ Value t71147 = get(t_37994, NM(103), SITE(43855)); add(t71147, Value(({ double t71146 = n3_38217; (t71146 * num(get(K2_37998, NM(520), SITE(43856)))); }))); });
if (((n3_38217 < 1.0) || less(s2_38218, Value(a2_37996), 0))) {
continue;
}
Value c2_38219 = f4394(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_38003);
(void)f4407(s2_38218, add(s2_38218, Value(0.11)), 0.03, c2_38219, c2_38219, MISSING, MISSING, MISSING, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993);
(void)({ Value t71150 = add(s2_38218, Value(0.11)); Value t71151 = add(s2_38218, Value(0.17)); Value t71152 = ({ const Value t71148[] = {roof6_38016, Value((1.25 * f4395(s2_38218, t_37994)))}; call(G.dim9_4362, undefined, t71148, uint32_t(2)); }); f4407(t71150, t71151, 0.03, t71152, ({ const Value t71149[] = {roof6_38016, Value((1.25 * f4395(s2_38218, t_37994)))}; call(G.dim9_4362, undefined, t71149, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993); });
for (Walk t71153(listed({Value((-1.0)), Value(1.0)})); t71153.next();) { Value e_38220 = t71153.now();
{
if (truthy(({ const Value t71154 = holes2_38009; ({ const Value t71155[] = {Value(function(w4416, "", 1, {e_38220, s2_38218}, 2))}; invoke(t71154, NM(73), SITE(43857), t71155, uint32_t(1)); }); }))) {
continue;
}
(void)f4401(e_38220, s2_38218, add(s2_38218, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38219, c2_38219, MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998);
Value r4_38221 = ({ const Value t71156[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43858)))) | i32(0.0))), add(Value(1243.0), e_38220), Value(n3_38217)}; call(G.hash_268, undefined, t71156, uint32_t(3)); });
if ((less(r4_38221, Value(0.34), 0) && less(add(s2_38218, Value(1.3)), Value(b_37997), 0))) {
{
Value f3_38223 = ({ const Value t71157[] = {coat3_38014, Value(0.56)}; call(G.dim9_4362, undefined, t71157, uint32_t(2)); }); double wd_38224 = (0.3 + (1.7 * num(r4_38221)));
(void)({ Value t71159 = add(s2_38218, Value(0.11)); Value t71160 = add(add(s2_38218, Value(0.11)), Value((wd_38224 * 0.5))); double t71161 = (1.1 + (2.0 * num(r4_38221))); double t71162 = (G.PANEL4_4367 - 0.05); f4401(e_38220, t71159, t71160, Value(t71161), Value(t71162), 0.02, 0.02, f3_38223, ({ const Value t71158[] = {coat3_38014, Value(0.8)}; call(G.dim9_4362, undefined, t71158, uint32_t(2)); }), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
} else {
if (((less(r4_38221, Value(0.86), 1) && !truthy(get(K2_37998, NM(92), SITE(43859)))) && less(add(s2_38218, Value(4.0)), Value(b_37997), 0))) {
{
Value c1_38225 = ({ const Value t71163[] = {coat3_38014, Value((1.07 * f4395(add(s2_38218, Value(2.0)), t_37994)))}; call(G.dim9_4362, undefined, t71163, uint32_t(2)); });
(void)({ Value t71164 = add(s2_38218, Value(1.0)); f4401(e_38220, t71164, add(s2_38218, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38225, c1_38225, 18.0, 1.0, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
}
}
}
} }
if (truthy(get(K2_37998, NM(1778), SITE(43860)))) {
{ double n3_38226 = std::ceil(({ double t71166 = (a2_37996 - num(get(t_37994, NM(103), SITE(43861)))); (t71166 / num(get(K2_37998, NM(1778), SITE(43862)))); }));
for (; less(({ Value t71168 = get(t_37994, NM(103), SITE(43863)); add(t71168, Value(({ double t71167 = n3_38226; (t71167 * num(get(K2_37998, NM(1778), SITE(43864)))); }))); }), Value((b_37997 - 0.1)), 0); (n3_38226 = (n3_38226 + 1.0))) {
{
Value s2_38227 = ({ Value t71170 = get(t_37994, NM(103), SITE(43865)); add(t71170, Value(({ double t71169 = n3_38226; (t71169 * num(get(K2_37998, NM(1778), SITE(43866)))); }))); });
for (Walk t71171(listed({Value((-1.0)), Value(1.0)})); t71171.next();) { Value e_38228 = t71171.now();
if (!truthy(({ const Value t71172 = holes2_38009; ({ const Value t71173[] = {Value(function(w4417, "", 1, {e_38228, s2_38227}, 2))}; invoke(t71172, NM(73), SITE(43867), t71173, uint32_t(1)); }); }))) {
{
Value c2_38230 = ({ const Value t71174[] = {coat3_38014, Value((0.74 * f4395(s2_38227, t_37994)))}; call(G.dim9_4362, undefined, t71174, uint32_t(2)); });
(void)({ Value t71175 = add(s2_38227, Value(0.06)); double t71176 = (G.FOOT2_4368 + 0.16); f4401(e_38228, s2_38227, t71175, Value(t71176), Value((G.PANEL4_4367 - 0.04)), 0.02, 0.02, c2_38230, c2_38230, MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
}
} }
}
if (truthy(({ const Value t71179 = get(K2_37998, NM(34), SITE(43868)); !truthy(t71179) ? t71179 : Value(less(get(({ const Value t71177 = w_37995; ({ const Value t71178[] = {Value(a2_37996)}; invoke(t71177, NM(661), SITE(43869), t71178, uint32_t(1)); }); }), NM(740), SITE(43870)), Value(0.5), 1)); }))) {
{ double n3_38231 = std::ceil(((a2_37996 - num(get(t_37994, NM(103), SITE(43871)))) / 6.0));
for (; ; (n3_38231 = (n3_38231 + 1.0))) {
{
Value s2_38232 = ({ Value t71181 = get(t_37994, NM(103), SITE(43872)); add(t71181, Value((n3_38231 * 6.0))); });
if (less(s2_38232, Value((b_37997 - 0.1)), 3)) {
break;
}
double s1_38233 = Jmin(b_37997, num(add(s2_38232, Value(5.94)))); Value p_38234 = f4391(s2_38232, C7_37999, sc_37991, out10_37993); Value q2_38235 = f4391(Value(s1_38233), C7_37999, sc_37991, out10_37993); double k0_38237 = f4395(s2_38232, t_37994); double k1_38238 = f4395(Value(s1_38233), t_37994);
for (Walk t71182(listed({Value((-1.0)), Value(1.0)})); t71182.next();) { Value e_38241 = t71182.now();
for (Walk t71183(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71183.next();) { const Value t71184 = listOf(t71183.now()); Value o0_38242 = element(t71184, 0.0); Value h0_38243 = element(t71184, 1.0); Value o1_38244 = element(t71184, 2.0); Value h1_38245 = element(t71184, 3.0); Value c2_38246 = element(t71184, 4.0);
{
Value A3_38247 = f4392(p_38234, Value(({ double t71185 = f4418(p_38234, w_37995); (t71185 + (num(e_38241) * num(o0_38242))); })), h0_38243, out10_37993); Value B14_38248 = f4392(q2_38235, Value(({ double t71186 = f4418(q2_38235, w_37995); (t71186 + (num(e_38241) * num(o0_38242))); })), h0_38243, out10_37993); Value D11_38249 = f4392(q2_38235, Value(({ double t71187 = f4418(q2_38235, w_37995); (t71187 + (num(e_38241) * num(o1_38244))); })), h1_38245, out10_37993); Value E2_38250 = f4392(p_38234, Value(({ double t71188 = f4418(p_38234, w_37995); (t71188 + (num(e_38241) * num(o1_38244))); })), h1_38245, out10_37993); Value c0_38251 = f4394(({ const Value t71189[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38246) * k0_38237) * 0.62))}; call(G.dim9_4362, undefined, t71189, uint32_t(2)); }), tint4_38003); Value c1_38252 = f4394(({ const Value t71190[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38246) * k1_38238) * 0.62))}; call(G.dim9_4362, undefined, t71190, uint32_t(2)); }), tint4_38003);
(void)({ const Value t71191 = L5_37992; ({ const Value t71192[] = {A3_38247, c0_38251, Value(18.0)}; invoke(t71191, NM(691), SITE(43873), t71192, uint32_t(3)); }); });
(void)({ const Value t71193 = L5_37992; ({ const Value t71194[] = {B14_38248, c1_38252, Value(18.0)}; invoke(t71193, NM(691), SITE(43874), t71194, uint32_t(3)); }); });
(void)({ const Value t71195 = L5_37992; ({ const Value t71196[] = {D11_38249, c1_38252, Value(18.0)}; invoke(t71195, NM(691), SITE(43875), t71196, uint32_t(3)); }); });
(void)({ const Value t71197 = L5_37992; ({ const Value t71198[] = {A3_38247, c0_38251, Value(18.0)}; invoke(t71197, NM(691), SITE(43876), t71198, uint32_t(3)); }); });
(void)({ const Value t71199 = L5_37992; ({ const Value t71200[] = {D11_38249, c1_38252, Value(18.0)}; invoke(t71199, NM(691), SITE(43877), t71200, uint32_t(3)); }); });
(void)({ const Value t71201 = L5_37992; ({ const Value t71202[] = {E2_38250, c0_38251, Value(18.0)}; invoke(t71201, NM(691), SITE(43878), t71202, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71203 = L5_37992; ({ const Value t71204[] = {f4392(p_38234, Value((f4418(p_38234, w_37995) - 0.1)), Value(0.84), out10_37993), f4392(p_38234, Value((f4418(p_38234, w_37995) + 0.1)), Value(0.84), out10_37993), f4392(q2_38235, Value((f4418(q2_38235, w_37995) + 0.1)), Value(0.84), out10_37993), f4392(q2_38235, Value((f4418(q2_38235, w_37995) - 0.1)), Value(0.84), out10_37993), f4394(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_38003), Value(18.0)}; invoke(t71203, NM(767), SITE(43879), t71204, uint32_t(6)); }); });
for (Walk t71205(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71205.next();) { const Value t71206 = listOf(t71205.now()); Value h0_38253 = element(t71206, 0.0); Value h1_38254 = element(t71206, 1.0); Value k_38255 = element(t71206, 2.0);
(void)({ const Value t71207 = L5_37992; ({ const Value t71208[] = {f4392(p_38234, Value((f4418(p_38234, w_37995) - num(k_38255))), h0_38253, out10_37993), f4392(p_38234, add(Value(f4418(p_38234, w_37995)), k_38255), h0_38253, out10_37993), f4392(p_38234, ({ double t71209 = f4418(p_38234, w_37995); add(Value(t71209), (truthy(h0_38253) ? k_38255 : Value(0.16))); }), h1_38254, out10_37993), f4392(p_38234, Value(({ double t71210 = f4418(p_38234, w_37995); (t71210 - num((truthy(h0_38253) ? k_38255 : Value(0.16)))); })), h1_38254, out10_37993), f4394(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_38003), Value(18.0)}; invoke(t71207, NM(767), SITE(43880), t71208, uint32_t(6)); }); });
}
if ((Jmod(n3_38231, 4.0) == 0.0)) {
(void)({ const Value t71211 = L5_37992; ({ const Value t71212[] = {f4392(p_38234, Value((f4418(p_38234, w_37995) - 0.07)), Value(0.86), out10_37993), f4392(p_38234, Value((f4418(p_38234, w_37995) + 0.07)), Value(0.86), out10_37993), f4392(p_38234, Value((f4418(p_38234, w_37995) + 0.07)), Value(0.98), out10_37993), f4392(p_38234, Value((f4418(p_38234, w_37995) - 0.07)), Value(0.98), out10_37993), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71211, NM(767), SITE(43881), t71212, uint32_t(6)); }); });
}
}
} }
}
Value rows6_38030 = (truthy(get(K2_37998, NM(34), SITE(43882))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38257 = std::ceil(({ double t71214 = (a2_37996 - num(get(t_37994, NM(103), SITE(43883)))); (t71214 / G.LAMPS2_1540); }));
for (; less(({ Value t71216 = get(t_37994, NM(103), SITE(43884)); add(t71216, Value(({ double t71215 = n3_38257; (t71215 * G.LAMPS2_1540); }))); }), Value((b_37997 - 1.7)), 0); (n3_38257 = (n3_38257 + 1.0))) {
{
Value s2_38258 = ({ Value t71218 = get(t_37994, NM(103), SITE(43885)); add(t71218, Value(({ double t71217 = n3_38257; (t71217 * G.LAMPS2_1540); }))); });
if (less(s2_38258, add(get(t_37994, NM(103), SITE(43886)), Value(2.0)), 0)) {
continue;
}
Value p_38259 = f4391(s2_38258, C7_37999, sc_37991, out10_37993); Value q2_38260 = f4391(add(s2_38258, Value(1.7)), C7_37999, sc_37991, out10_37993); Value g_38261 = ({ const Value t71219[] = {get(K2_37998, NM(189), SITE(43887)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4363, undefined, t71219, uint32_t(3)); });
for (Walk t71220(rows6_38030); t71220.next();) { Value r4_38262 = t71220.now();
{
Value o_38263 = add(Value(f4419(p_38259)), r4_38262); Value o1_38264 = add(Value(f4419(q2_38260)), r4_38262);
(void)({ const Value t71221 = L5_37992; ({ const Value t71222[] = {({ double t71223 = (num(o_38263) - 0.24); f4392(p_38259, Value(t71223), Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ Value t71224 = add(o_38263, Value(0.24)); f4392(p_38259, t71224, Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ Value t71225 = add(o1_38264, Value(0.24)); f4392(q2_38260, t71225, Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ double t71226 = (num(o1_38264) - 0.24); f4392(q2_38260, Value(t71226), Value((G.ROOF5_4366 - 0.1)), out10_37993); }), g_38261, Value(2.0)}; invoke(t71221, NM(767), SITE(43888), t71222, uint32_t(6)); }); });
(void)({ const Value t71227 = L5_37992; ({ const Value t71228[] = {({ double t71229 = (num(o_38263) - 0.24); f4392(p_38259, Value(t71229), Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ Value t71230 = add(o_38263, Value(0.24)); f4392(p_38259, t71230, Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ Value t71231 = add(o_38263, Value(0.24)); f4392(p_38259, t71231, Value((G.ROOF5_4366 + 0.1)), out10_37993); }), ({ double t71232 = (num(o_38263) - 0.24); f4392(p_38259, Value(t71232), Value((G.ROOF5_4366 + 0.1)), out10_37993); }), ({ const Value t71233[] = {g_38261, Value(0.6)}; call(G.dim9_4362, undefined, t71233, uint32_t(2)); }), Value(2.0)}; invoke(t71227, NM(767), SITE(43889), t71228, uint32_t(6)); }); });
(void)({ const Value t71234 = get(out10_37993, NM(197), SITE(43890)); ({ const Value t71235[] = {made(SHAPE(678), {f4392(p_38259, o_38263, Value((G.ROOF5_4366 - 0.1)), out10_37993), Value(2.6), ({ const Value t71236 = get(K2_37998, NM(189), SITE(43891)); ({ const Value t71237[] = {Value(function(w4420, "", 1, {}, 2))}; invoke(t71236, NM(16), SITE(43892), t71237, uint32_t(1)); }); }), Value((truthy(get(K2_37998, NM(34), SITE(43893))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71234, NM(2), SITE(43894), t71235, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_37998, NM(1584), SITE(43895)))) {
{ double n3_38266 = std::ceil(({ double t71239 = (a2_37996 - num(get(t_37994, NM(103), SITE(43896)))); (t71239 / num(get(K2_37998, NM(1584), SITE(43897)))); }));
for (; less(({ Value t71241 = get(t_37994, NM(103), SITE(43898)); add(t71241, Value(({ double t71240 = n3_38266; (t71240 * num(get(K2_37998, NM(1584), SITE(43899)))); }))); }), Value((b_37997 - 0.3)), 0); (n3_38266 = (n3_38266 + 1.0))) {
{
Value s2_38267 = ({ Value t71243 = get(t_37994, NM(103), SITE(43900)); add(t71243, Value(({ double t71242 = n3_38266; (t71242 * num(get(K2_37998, NM(1584), SITE(43901)))); }))); });
if ((n3_38266 < 1.0)) {
continue;
}
for (Walk t71244(listed({Value((-1.0)), Value(1.0)})); t71244.next();) { Value e_38268 = t71244.now();
{
Value p_38269 = f4391(s2_38267, C7_37999, sc_37991, out10_37993);
(void)({ Value t71245 = add(s2_38267, Value(0.22)); double t71246 = (G.KERB4_4369 - 0.02); double t71247 = (G.KERB4_4369 - 0.02); Value t71248 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4401(e_38268, s2_38267, t71245, Value(0.2), Value(0.32), t71246, t71247, t71248, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
double o_38270 = ({ Value t71249 = f4393(p_38269, e_38268); (num(t71249) - (num(e_38268) * (G.KERB4_4369 - 0.01))); });
(void)({ const Value t71250 = L5_37992; ({ const Value t71251[] = {f4392(p_38269, Value((o_38270 - 0.07)), Value(0.19), out10_37993), f4392(p_38269, Value((o_38270 + 0.07)), Value(0.19), out10_37993), f4392(p_38269, Value((o_38270 + 0.07)), Value(0.33), out10_37993), f4392(p_38269, Value((o_38270 - 0.07)), Value(0.33), out10_37993), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71250, NM(767), SITE(43902), t71251, uint32_t(6)); }); });
(void)({ const Value t71252 = get(out10_37993, NM(197), SITE(43903)); ({ const Value t71253[] = {made(SHAPE(678), {f4392(p_38269, Value(o_38270), Value(0.27), out10_37993), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71252, NM(2), SITE(43904), t71253, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_37998, NM(136), SITE(43905)))) {
{ double n3_38274 = std::ceil((({ double t71255 = (a2_37996 - num(get(t_37994, NM(103), SITE(43906)))); (t71255 / num(get(K2_37998, NM(136), SITE(43907)))); }) - 0.5));
for (; less(({ Value t71257 = get(t_37994, NM(103), SITE(43908)); add(t71257, Value(({ double t71256 = (n3_38274 + 0.5); (t71256 * num(get(K2_37998, NM(136), SITE(43909)))); }))); }), Value((b_37997 - 0.8)), 0); (n3_38274 = (n3_38274 + 1.0))) {
{
Value s2_38275 = ({ Value t71259 = get(t_37994, NM(103), SITE(43910)); add(t71259, Value(({ double t71258 = (n3_38274 + 0.5); (t71258 * num(get(K2_37998, NM(136), SITE(43911)))); }))); });
if (less(s2_38275, Value(a2_37996), 0)) {
continue;
}
for (Walk t71260(listed({Value((-1.0)), Value(1.0)})); t71260.next();) { Value e_38276 = t71260.now();
if (f4421(e_38276, s2_38275, list5_38008)) {
{
(void)({ double t71263 = (num(s2_38275) - 0.34); Value t71264 = add(s2_38275, Value(0.34)); Value t71265 = ({ const Value t71261[] = {G.GREEN7_4364, Value(0.8)}; call(G.dim9_4362, undefined, t71261, uint32_t(2)); }); f4401(e_38276, Value(t71263), t71264, Value(1.02), Value(1.36), 0.04, 0.04, t71265, ({ const Value t71262[] = {G.GREEN7_4364, Value(0.8)}; call(G.dim9_4362, undefined, t71262, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71268 = (num(s2_38275) - 0.24); Value t71269 = add(s2_38275, Value(0.02)); Value t71270 = ({ const Value t71266[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71266, uint32_t(2)); }); f4401(e_38276, Value(t71268), t71269, Value(1.1), Value(1.28), 0.05, 0.05, t71270, ({ const Value t71267[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71267, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ Value t71273 = add(s2_38275, Value(0.1)); Value t71274 = add(s2_38275, Value(0.26)); Value t71275 = ({ const Value t71271[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71271, uint32_t(2)); }); f4401(e_38276, t71273, t71274, Value(1.16), Value(1.22), 0.05, 0.05, t71275, ({ const Value t71272[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71272, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
}
} }
}

for (Walk t71276(list5_38008); t71276.next();) { Value q2_38309 = t71276.now();
{
if ((((less(get(q2_38309, NM(481), SITE(43912)), Value(a2_37996), 0) || less(get(q2_38309, NM(481), SITE(43913)), Value(b_37997), 3)) || ({ double t71277 = (num(get(q2_38309, NM(481), SITE(43914))) - 2.0); less(Value(t71277), get(t_37994, NM(103), SITE(43915)), 0); })) || ({ Value t71278 = add(get(q2_38309, NM(481), SITE(43916)), Value(2.0)); less(t71278, get(t_37994, NM(101), SITE(43917)), 1); }))) {
continue;
}
Value e_38310 = get(q2_38309, NM(271), SITE(43918)); Value N9_38311 = ({ const Value t71279[] = {q2_38309}; call(G.niche_1541, undefined, t71279, uint32_t(1)); }); Value p_38312 = f4391(get(q2_38309, NM(481), SITE(43919)), C7_37999, sc_37991, out10_37993);
if (truthy(N9_38311)) {
{
double x02_38313 = ({ Value t71280 = get(q2_38309, NM(481), SITE(43920)); (num(t71280) - num(get(N9_38311, NM(295), SITE(43921)))); }); Value x12_38314 = ({ Value t71281 = get(q2_38309, NM(481), SITE(43922)); add(t71281, get(N9_38311, NM(295), SITE(43923))); }); double D11_38315 = (-num(get(N9_38311, NM(64), SITE(43924)))); bool green5_38316 = equal(get(q2_38309, NM(603), SITE(43925)), TX(632)); Value back6_38317 = (green5_38316 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38318 = ({ const Value t71282[] = {back6_38317, Value(0.7)}; call(G.dim9_4362, undefined, t71282, uint32_t(2)); }); Value p0_38319 = f4391(Value(x02_38313), C7_37999, sc_37991, out10_37993); Value p1_38320 = f4391(x12_38314, C7_37999, sc_37991, out10_37993);
(void)f4401(e_38310, Value(x02_38313), x12_38314, Value(0.0), get(N9_38311, NM(227), SITE(43926)), D11_38315, D11_38315, back6_38317, back6_38317, 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998);
(void)({ Value t71285 = get(N9_38311, NM(227), SITE(43927)); Value t71286 = get(N9_38311, NM(227), SITE(43928)); Value t71287 = ({ const Value t71283[] = {back6_38317, Value(1.12)}; call(G.dim9_4362, undefined, t71283, uint32_t(2)); }); f4401(e_38310, Value(x02_38313), x12_38314, t71285, t71286, D11_38315, 0.0, t71287, ({ const Value t71284[] = {back6_38317, Value(1.12)}; call(G.dim9_4362, undefined, t71284, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ Value t71290 = ({ const Value t71288[] = {back6_38317, Value(0.45)}; call(G.dim9_4362, undefined, t71288, uint32_t(2)); }); f4401(e_38310, Value(x02_38313), x12_38314, Value(0.17), Value(0.17), 0.0, D11_38315, t71290, ({ const Value t71289[] = {back6_38317, Value(0.45)}; call(G.dim9_4362, undefined, t71289, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
for (Walk t71291(listed({listed({p0_38319, Value(0.62)}), listed({p1_38320, Value(0.84)})})); t71291.next();) { const Value t71292 = listOf(t71291.now()); Value f3_38322 = element(t71292, 0.0); Value k_38323 = element(t71292, 1.0);
(void)({ const Value t71293 = L5_37992; ({ const Value t71294[] = {f4392(f3_38322, f4393(f3_38322, e_38310), Value(0.0), out10_37993), f4392(f3_38322, ({ Value t71295 = f4393(f3_38322, e_38310); add(t71295, Value((num(e_38310) * num(get(N9_38311, NM(64), SITE(43929)))))); }), Value(0.0), out10_37993), ({ Value t71297 = ({ Value t71296 = f4393(f3_38322, e_38310); add(t71296, Value((num(e_38310) * num(get(N9_38311, NM(64), SITE(43930)))))); }); f4392(f3_38322, t71297, get(N9_38311, NM(227), SITE(43931)), out10_37993); }), ({ Value t71298 = f4393(f3_38322, e_38310); f4392(f3_38322, t71298, get(N9_38311, NM(227), SITE(43932)), out10_37993); }), ({ const Value t71299[] = {side__38318, Value((num(k_38323) / 0.7))}; call(G.dim9_4362, undefined, t71299, uint32_t(2)); }), Value(2.0)}; invoke(t71293, NM(767), SITE(43933), t71294, uint32_t(6)); }); });
}
Value rim4_38321 = (green5_38316 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4401(e_38310, Value((x02_38313 - 0.1)), Value(x02_38313), Value(0.17), add(get(N9_38311, NM(227), SITE(43934)), Value(0.1)), 0.04, 0.04, rim4_38321, rim4_38321, 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998);
(void)({ Value t71300 = add(x12_38314, Value(0.1)); f4401(e_38310, x12_38314, t71300, Value(0.17), add(get(N9_38311, NM(227), SITE(43935)), Value(0.1)), 0.04, 0.04, rim4_38321, rim4_38321, 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ Value t71301 = add(x12_38314, Value(0.1)); Value t71302 = get(N9_38311, NM(227), SITE(43936)); f4401(e_38310, Value((x02_38313 - 0.1)), t71301, t71302, add(get(N9_38311, NM(227), SITE(43937)), Value(0.1)), 0.04, 0.04, rim4_38321, rim4_38321, 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
if (green5_38316) {
{
(void)({ double t71303 = (num(get(q2_38309, NM(481), SITE(43938))) - 0.62); Value t71304 = add(get(q2_38309, NM(481), SITE(43939)), Value(0.62)); Value t71305 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4401(e_38310, Value(t71303), t71304, Value(0.17), Value(2.2), (D11_38315 + 0.04), (D11_38315 + 0.04), t71305, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71306 = (num(get(q2_38309, NM(481), SITE(43940))) - 0.52); Value t71307 = add(get(q2_38309, NM(481), SITE(43941)), Value(0.52)); Value t71308 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4401(e_38310, Value(t71306), t71307, Value(0.2), Value(2.1), (D11_38315 + 0.06), (D11_38315 + 0.06), t71308, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71309 = (num(get(q2_38309, NM(481), SITE(43942))) - 0.4); Value t71310 = add(get(q2_38309, NM(481), SITE(43943)), Value(0.4)); Value t71311 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4401(e_38310, Value(t71309), t71310, Value(1.02), Value(1.1), (D11_38315 + 0.1), (D11_38315 + 0.1), t71311, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
} else {
{
(void)({ double t71312 = (num(get(q2_38309, NM(481), SITE(43944))) - 0.95); double t71313 = (num(get(q2_38309, NM(481), SITE(43945))) - 0.05); Value t71314 = get(K2_37998, NM(1582), SITE(43946)); f4401(e_38310, Value(t71312), Value(t71313), Value(0.9), Value(1.95), (D11_38315 + 0.16), (D11_38315 + 0.16), t71314, get(K2_37998, NM(1582), SITE(43947)), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71315 = (num(get(q2_38309, NM(481), SITE(43948))) - 0.72); double t71316 = (num(get(q2_38309, NM(481), SITE(43949))) - 0.28); Value t71317 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4401(e_38310, Value(t71315), Value(t71316), Value(1.25), Value(1.72), (D11_38315 + 0.18), (D11_38315 + 0.18), t71317, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
for (Walk t71318(listed({Value(0.35), Value(0.75)})); t71318.next();) { Value o_38324 = t71318.now();
(void)({ double t71319 = (num(add(get(q2_38309, NM(481), SITE(43950)), o_38324)) - 0.1); Value t71320 = add(add(get(q2_38309, NM(481), SITE(43951)), o_38324), Value(0.1)); Value t71321 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4401(e_38310, Value(t71319), t71320, Value(0.55), Value(1.2), (D11_38315 + 0.16), (D11_38315 + 0.16), t71321, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
(void)({ Value t71322 = (green5_38316 ? get(K2_37998, NM(626), SITE(43952)) : get(K2_37998, NM(1583), SITE(43953))); Value t71323 = (green5_38316 ? G.GREEN7_4364 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4423(q2_38309, 2.66, (green5_38316 ? 0.62 : 0.5), t71322, t71323, G.WHITE27_4365, L5_37992, C7_37999, sc_37991, out10_37993); });
(void)({ const Value t71324 = get(out10_37993, NM(197), SITE(43954)); ({ const Value t71325[] = {made(SHAPE(678), {f4392(p_38312, Value(({ Value t71326 = f4393(p_38312, e_38310); (num(t71326) - (num(e_38310) * 0.35)); })), Value(2.5), out10_37993), Value((green5_38316 ? 2.4 : 1.9)), (green5_38316 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71324, NM(2), SITE(43955), t71325, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71327 = (num(get(q2_38309, NM(481), SITE(43956))) - 0.5); Value t71328 = add(get(q2_38309, NM(481), SITE(43957)), Value(0.5)); Value t71329 = f4394(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_38003); f4401(e_38310, Value(t71327), t71328, Value(0.75), Value(1.75), 0.14, 0.14, t71329, f4394(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71330 = (num(get(q2_38309, NM(481), SITE(43958))) - 0.4); Value t71331 = add(get(q2_38309, NM(481), SITE(43959)), Value(0.4)); Value t71332 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4401(e_38310, Value(t71330), t71331, Value(1.22), Value(1.32), 0.16, 0.16, t71332, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
for (Walk t71333(listed({f4391(Value((num(get(q2_38309, NM(481), SITE(43960))) - 0.5)), C7_37999, sc_37991, out10_37993), f4391(add(get(q2_38309, NM(481), SITE(43961)), Value(0.5)), C7_37999, sc_37991, out10_37993)})); t71333.next();) { Value f3_38325 = t71333.now();
(void)({ const Value t71334 = L5_37992; ({ const Value t71335[] = {f4392(f3_38325, f4393(f3_38325, e_38310), Value(0.75), out10_37993), f4392(f3_38325, Value(({ Value t71336 = f4393(f3_38325, e_38310); (num(t71336) - (num(e_38310) * 0.14)); })), Value(0.75), out10_37993), f4392(f3_38325, Value(({ Value t71337 = f4393(f3_38325, e_38310); (num(t71337) - (num(e_38310) * 0.14)); })), Value(1.75), out10_37993), f4392(f3_38325, f4393(f3_38325, e_38310), Value(1.75), out10_37993), f4394(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_38003), Value(18.0)}; invoke(t71334, NM(767), SITE(43962), t71335, uint32_t(6)); }); });
}
if (truthy(get(K2_37998, NM(133), SITE(43963)))) {
{
(void)({ double t71338 = (num(get(q2_38309, NM(481), SITE(43964))) - 0.09); Value t71339 = add(get(q2_38309, NM(481), SITE(43965)), Value(0.09)); Value t71340 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4401(e_38310, Value(t71338), t71339, Value(1.86), Value(2.04), 0.2, 0.2, t71340, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
Value f3_38326 = f4391(Value((num(get(q2_38309, NM(481), SITE(43966))) - 0.1)), C7_37999, sc_37991, out10_37993); double o_38327 = ({ Value t71341 = f4393(f3_38326, e_38310); (num(t71341) - (num(e_38310) * 0.12)); });
(void)({ const Value t71342 = L5_37992; ({ const Value t71343[] = {f4392(f3_38326, Value((o_38327 - 0.09)), Value(1.86), out10_37993), f4392(f3_38326, Value((o_38327 + 0.09)), Value(1.86), out10_37993), f4392(f3_38326, Value((o_38327 + 0.09)), Value(2.04), out10_37993), f4392(f3_38326, Value((o_38327 - 0.09)), Value(2.04), out10_37993), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71342, NM(767), SITE(43967), t71343, uint32_t(6)); }); });
(void)({ const Value t71344 = get(out10_37993, NM(197), SITE(43968)); ({ const Value t71345[] = {made(SHAPE(678), {f4392(p_38312, Value(({ Value t71346 = f4393(p_38312, e_38310); (num(t71346) - (num(e_38310) * 0.22)); })), Value(1.95), out10_37993), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71344, NM(2), SITE(43969), t71345, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_37998, NM(54), SITE(43970)))) {
{ double n3_38328 = std::ceil((({ double t71348 = (a2_37996 - num(get(t_37994, NM(103), SITE(43971)))); (t71348 / num(get(K2_37998, NM(54), SITE(43972)))); }) - 0.5));
for (; less(add(({ Value t71350 = get(t_37994, NM(103), SITE(43973)); add(t71350, Value(({ double t71349 = (n3_38328 + 0.5); (t71349 * num(get(K2_37998, NM(54), SITE(43974)))); }))); }), Value(4.0)), Value(b_37997), 0); (n3_38328 = (n3_38328 + 1.0))) {
{
Value s2_38329 = ({ Value t71352 = get(t_37994, NM(103), SITE(43975)); add(t71352, Value(({ double t71351 = (n3_38328 + 0.5); (t71351 * num(get(K2_37998, NM(54), SITE(43976)))); }))); });
if ((less(s2_38329, Value(a2_37996), 0) || ({ Value t71353 = add(s2_38329, Value(40.0)); less(t71353, get(t_37994, NM(101), SITE(43977)), 1); }))) {
continue;
}
Value p_38330 = f4391(s2_38329, C7_37999, sc_37991, out10_37993); Value q2_38331 = f4391(add(s2_38329, Value(3.8)), C7_37999, sc_37991, out10_37993); double y_38332 = 4.88; double R6_38333 = 0.44; double E2_38334 = 14.0;
for (Walk t71354((truthy(get(K2_37998, NM(34), SITE(43978))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71354.next();) { Value r4_38340 = t71354.now();
{
Value o_38341 = add(Value(f4419(p_38330)), r4_38340); Value o1_38342 = add(Value(f4419(q2_38331)), r4_38340);
{ double i_38343 = 0.0;
for (; (i_38343 < E2_38334); (i_38343 = (i_38343 + 1.0))) {
{
double up6_38344 = (0.5 + (0.5 * (-std::sin(((((i_38343 + 0.5) / E2_38334) * 2.0) * M_PI))))); Value c2_38345 = f4394(({ const Value t71356[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38344)))}; call(G.dim9_4362, undefined, t71356, uint32_t(2)); }), tint4_38003);
(void)({ const Value t71357 = L5_37992; ({ const Value t71358[] = {f4426(p_38330, o_38341, i_38343, R6_38333, E2_38334, y_38332, out10_37993), f4426(q2_38331, o1_38342, i_38343, R6_38333, E2_38334, y_38332, out10_37993), f4426(q2_38331, o1_38342, (i_38343 + 1.0), R6_38333, E2_38334, y_38332, out10_37993), f4426(p_38330, o_38341, (i_38343 + 1.0), R6_38333, E2_38334, y_38332, out10_37993), c2_38345, Value(18.0)}; invoke(t71357, NM(767), SITE(43979), t71358, uint32_t(6)); }); });
for (Walk t71359(listed({listed({p_38330, o_38341}), listed({q2_38331, o1_38342})})); t71359.next();) { const Value t71360 = listOf(t71359.now()); Value f3_38346 = element(t71360, 0.0); Value x_38347 = element(t71360, 1.0);
{
(void)({ const Value t71361 = L5_37992; ({ const Value t71362[] = {f4426(f3_38346, x_38347, i_38343, R6_38333, E2_38334, y_38332, out10_37993), f4426(f3_38346, x_38347, (i_38343 + 1.0), R6_38333, E2_38334, y_38332, out10_37993), f4426(f3_38346, x_38347, (i_38343 + 1.0), (R6_38333 * 0.8), E2_38334, y_38332, out10_37993), f4426(f3_38346, x_38347, i_38343, (R6_38333 * 0.8), E2_38334, y_38332, out10_37993), f4394(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_38003), Value(18.0)}; invoke(t71361, NM(767), SITE(43980), t71362, uint32_t(6)); }); });
(void)({ const Value t71363 = L5_37992; ({ const Value t71364[] = {f4426(f3_38346, x_38347, i_38343, (R6_38333 * 0.8), E2_38334, y_38332, out10_37993), f4426(f3_38346, x_38347, (i_38343 + 1.0), (R6_38333 * 0.8), E2_38334, y_38332, out10_37993), f4392(f3_38346, x_38347, Value(y_38332), out10_37993), f4392(f3_38346, x_38347, Value(y_38332), out10_37993), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71363, NM(767), SITE(43981), t71364, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// low9 135399
Value f4533(Value l_39083, Value last4_39084, Box* j_39080) { 
Value A3_39085 = get(element(l_39083, j_39080->v), NM(186), SITE(44458));
return (truthy(last4_39084) ? ({ const Value t72511 = A3_39085; ({ const Value t72512[] = {Value(function(w4534, "", 2, {}, 2))}; invoke(t72511, NM(16), SITE(44459), t72512, uint32_t(1)); }); }) : A3_39085);
}
// top3 138237
Value f4693(Value s2_40150) { 
return (truthy(get(s2_40150, NM(491), SITE(46122))) ? get(get(s2_40150, NM(491), SITE(46115)), NM(369), SITE(46116)) : (truthy(get(s2_40150, NM(1274), SITE(46121))) ? Value(({ Value t74524 = get(s2_40150, NM(369), SITE(46117)); Jmax(num(t74524), num(get(get(s2_40150, NM(1274), SITE(46118)), NM(369), SITE(46119)))); })) : get(s2_40150, NM(369), SITE(46120))));
}
// dl 138553
double f4735(Value x_40402, Value b_40403, double sn_40369, Value sg_40359, double cs2_40368) { 
return ({ double t74910 = (num(x_40402) * sn_40369); (t74910 + (num((less(sg_40359, Value(0.0), 0) ? Value((-num(b_40403))) : b_40403)) * cs2_40368)); });
}
// fit5 140530
bool f4918(double y_41582) { 
return ((y_41582 > (-1.1)) && (y_41582 < 1.5));
}
// put_ 144671
Value f5107(double X_42704, double Y_42705, double a3_42706, double b_42707, double wN_42687, Value D11_42693) { Globals& G = *now_; 
double q2_42708 = (((Y_42705 * wN_42687) + X_42704) * 4.0);
(void)({ const Value t79346 = ({ const Value t79345[] = {Value((128.0 + (a3_42706 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79345, uint32_t(3)); }); put(D11_42693, Value(q2_42708), t79346); t79346; });
(void)({ const Value t79348 = ({ const Value t79347[] = {Value((128.0 + (b_42707 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79347, uint32_t(3)); }); put(D11_42693, Value((q2_42708 + 1.0)), t79348); t79348; });
return undefined;
}
// patch6 144895
Value f5155(Value poly2_42970, Value what_42971, Value sx_42972, Value own__42973, Value E2_42547, Box* trim2_42549, Value bay4_42809, Value Hd_42583, double zH_42585, Value uH_42590, Value put7_42604, Value V5_42603, Value len3_42562, double kS_42564, double S44_42556, double sideY_42565, double TT_42558, double tw_42566, double kE_42568, double th2_42567) { 
if (!truthy(poly2_42970)) {
return undefined;
}
double s2_42974 = Jsign(num(sx_42972));
Value k_42975 = Value(0.0); Value f3_42976 = undefined; double mode_42977 = 0.0;
if (equal(what_42971, Value(3.0))) {
(void)(f3_42976 = Value(function(w5156, "f3", 1, {Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2)));
} else {
if (equal(what_42971, Value(1.0))) {
{
(void)(f3_42976 = Value(function(w5157, "f3", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)));
(void)(mode_42977 = 1.0);
}
} else {
if (equal(what_42971, Value(2.0))) {
{
(void)(f3_42976 = Value(function(w5158, "f3", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)));
(void)(mode_42977 = 2.0);
}
} else {
{
Value z_42981 = ({ const Value t79576 = poly2_42970; ({ const Value t79577[] = {Value(function(w5159, "", 1, {}, 2))}; invoke(t79576, NM(16), SITE(49385), t79577, uint32_t(1)); }); }); double zm_42982 = (num(({ Value t79582 = ({ const Value t79578 = global(NM(14), SITE(49386)); ({ Arr* t79579 = array(1); spread(t79579, z_42981); const Value t79579r = invoke(t79578, NM(134), SITE(49387), t79579->a, uint32_t(t79579->n)); keep(t79579); t79579r; }); }); add(t79582, ({ const Value t79580 = global(NM(14), SITE(49388)); ({ Arr* t79581 = array(1); spread(t79581, z_42981); const Value t79581r = invoke(t79580, NM(130), SITE(49389), t79581->a, uint32_t(t79581->n)); keep(t79581); t79581r; }); })); })) / 2.0); double y_42983 = ({ Value t79585 = ({ const Value t79583 = poly2_42970; ({ const Value t79584[] = {Value(function(w5160, "", 2, {}, 2)), Value(0.0)}; invoke(t79583, NM(132), SITE(49390), t79584, uint32_t(2)); }); }); (num(t79585) / num(lengthOf(poly2_42970, SITE(49391)))); });
(void)(k_42975 = ({ const Value t79590 = own__42973; truthy(t79590) ? t79590 : Value((less(Value(y_42983), ({ const Value t79589 = get(E2_42547, NM(386), SITE(49394)); truthy(t79589) ? t79589 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t79588 = trim2_42549->v; !truthy(t79588) ? t79588 : Value(less(Value(y_42983), ({ const Value t79587 = ({ const Value t79586 = get(E2_42547, NM(736), SITE(49392)); truthy(t79586) ? t79586 : get(E2_42547, NM(138), SITE(49393)); }); truthy(t79587) ? t79587 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_42976 = Value(function(w5161, "f3", 0, {}, 2)));
if (truthy(({ const Value t79592 = ({ const Value t79591 = bay4_42809; !truthy(t79591) ? t79591 : Value((zm_42982 > (num(element(bay4_42809, 0.0)) - 2.0))); }); !truthy(t79592) ? t79592 : Value(less(Value(zm_42982), element(bay4_42809, 1.0), 0)); }))) {
(void)(k_42975 = Value(4.0));
}
if (truthy(({ const Value t79596 = ({ const Value t79593 = Hd_42583; !truthy(t79593) ? t79593 : Value(less(k_42975, Value(3.0), 0)); }); !truthy(t79596) ? t79596 : Value(less(({ const Value t79594 = global(NM(14), SITE(49395)); ({ Arr* t79595 = array(1); spread(t79595, z_42981); const Value t79595r = invoke(t79594, NM(134), SITE(49396), t79595->a, uint32_t(t79595->n)); keep(t79595); t79595r; }); }), Value((zH_42585 - 4.0)), 1)); }))) {
{
(void)(k_42975 = Value((truthy(({ const Value t79599 = trim2_42549->v; !truthy(t79599) ? t79599 : Value(less(Value(y_42983), (truthy(({ const Value t79598 = get(get(E2_42547, NM(164), SITE(49400)), NM(736), SITE(49401)); !truthy(t79598) ? t79598 : Value(less(element(get(element(poly2_42970, 0.0), NM(126), SITE(49402)), 1.0), Value(0.45), 1)); })) ? get(get(E2_42547, NM(164), SITE(49397)), NM(736), SITE(49398)) : ({ const Value t79597 = get(E2_42547, NM(736), SITE(49399)); truthy(t79597) ? t79597 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42976 = uH_42590);
}
}
}
}
}
}
{ double i_42987 = 1.0;
for (; ({ double t79601 = i_42987; (t79601 < (num(lengthOf(poly2_42970, SITE(49403))) - 1.0)); }); (i_42987 = (i_42987 + 1.0))) {
for (Walk t79602(((s2_42974 > 0.0) ? listed({element(poly2_42970, 0.0), element(poly2_42970, i_42987), element(poly2_42970, (i_42987 + 1.0))}) : listed({element(poly2_42970, (i_42987 + 1.0)), element(poly2_42970, i_42987), element(poly2_42970, 0.0)}))); t79602.next();) { Value q2_42988 = t79602.now();
(void)({ Value t79604 = get(q2_42988, NM(124), SITE(49404)); Value t79605 = ({ const Value t79603[] = {get(q2_42988, NM(124), SITE(49405))}; call(f3_42976, undefined, t79603, uint32_t(1)); }); Value t79606 = k_42975; double t79607 = mode_42977; f5117(t79604, t79605, t79606, Value(t79607), get(q2_42988, NM(126), SITE(49406)), V5_42603, len3_42562); });
}
} }
return undefined;
}
// function 148610
Value w5322(const Call& c) { (void)c;   const Value L5_44022 = c.fn->held_()[0];  Value c2_44041 = c[0]; 
return ({ const Value t80817 = L5_44022; ({ const Value t80818[] = {c2_44041}; invoke(t80817, NM(193), SITE(50168), t80818, uint32_t(1)); }); });
}
// function 154866
Value w5379(const Call& c) { (void)c;   const Value x_44493 = c.fn->held_()[0]; const Value P15_44508 = c.fn->held_()[1];  Value p_44529 = c[0]; Value n3_44530 = c[1]; 
return ({ const Value t81871 = x_44493; const Value t81872 = element(t81871, (truthy(n3_44530) ? TX(257) : TX(258))); ({ Arr* t81873 = array(1); spread(t81873, ({ Arr* t81874 = array(1); spread(t81874, p_44529); const Value t81874r = call(P15_44508, undefined, t81874->a, uint32_t(t81874->n)); keep(t81874); t81874r; })); const Value t81873r = call(t81872, t81871, t81873->a, uint32_t(t81873->n)); keep(t81873); t81873r; }); });
}
// along3 156993
bool f5441(Value a2_44868, Value b_44869, double ds_44870, double dy_44871, double ox_44872, double oy_44873, double hs_44874, Value hw_44875) { 
double ds0_44876 = std::fabs(({ Value t82534 = get(b_44869, NM(2040), SITE(51304)); (num(t82534) - num(get(a2_44868, NM(2040), SITE(51305)))); })); double dy0_44877 = std::fabs(({ Value t82535 = get(b_44869, NM(881), SITE(51306)); (num(t82535) - num(get(a2_44868, NM(881), SITE(51307)))); })); bool apartS_44878 = (ds0_44876 >= (hs_44874 - 0.02)); bool apartY_44879 = (dy0_44877 >= (num(hw_44875) - 0.02));
return ((apartS_44878 == apartY_44879) ? (ox_44872 < (oy_44873 * 2.0)) : apartS_44878);
}
// knock 156997
Value f5442(Value a2_44880, Value b_44881, double ds_44882, double dy_44883, double ox_44884, double oy_44885, double hs_44886, Value hw_44887, Value dt_44888, Value damage_44889, Value hit3_44890) { Globals& G = *now_; 
if (truthy(({ const Value t82538 = ({ const Value t82537 = ({ const Value t82536 = get(a2_44880, NM(2039), SITE(51308)); truthy(t82536) ? t82536 : get(b_44881, NM(2039), SITE(51309)); }); !truthy(t82537) ? t82537 : Value(!truthy(get(a2_44880, NM(1077), SITE(51310)))); }); !truthy(t82538) ? t82538 : Value(!truthy(get(b_44881, NM(1077), SITE(51311)))); }))) {
{
if (({ Value t82539 = get(a2_44880, NM(2039), SITE(51312)); !equal(t82539, get(b_44881, NM(2039), SITE(51313))); })) {
(void)f5445(a2_44880, b_44881, ds_44882, dy_44883, ox_44884, oy_44885, hs_44886, hw_44887, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82540 = get(a2_44880, NM(2039), SITE(51314)); truthy(t82540) ? t82540 : get(b_44881, NM(2039), SITE(51315)); }))) {
(void)({ Value t82541 = (truthy(get(a2_44880, NM(1077), SITE(51316))) ? a2_44880 : b_44881); f5443(t82541, (truthy(get(a2_44880, NM(1077), SITE(51317))) ? b_44881 : a2_44880)); });
}
Value ma_44891 = get(a2_44880, NM(2011), SITE(51318)); Value mb_44892 = get(b_44881, NM(2011), SITE(51319)); double mu_44893 = ({ double t82542 = (num(ma_44891) * num(mb_44892)); (t82542 / num(add(ma_44891, mb_44892))); }); bool S44_44894 = f5441(a2_44880, b_44881, ds_44882, dy_44883, ox_44884, oy_44885, hs_44886, hw_44887); bool first4_44895 = !((equal(get(a2_44880, NM(2041), SITE(51320)), b_44881) && ({ double t82544 = ({ Value t82543 = G.T4_5224; (num(t82543) - num(get(a2_44880, NM(2042), SITE(51321)))); }); (t82544 < G.AGAIN_5212); })) || (equal(get(b_44881, NM(2041), SITE(51322)), a2_44880) && ({ double t82546 = ({ Value t82545 = G.T4_5224; (num(t82545) - num(get(b_44881, NM(2042), SITE(51323)))); }); (t82546 < G.AGAIN_5212); })));
(void)({ const Value t82547 = b_44881; set(a2_44880, NM(2041), t82547, SITE(51324)); t82547; });
(void)({ const Value t82548 = G.T4_5224; set(a2_44880, NM(2042), t82548, SITE(51325)); t82548; });
(void)({ const Value t82549 = a2_44880; set(b_44881, NM(2041), t82549, SITE(51326)); t82549; });
(void)({ const Value t82550 = G.T4_5224; set(b_44881, NM(2042), t82550, SITE(51327)); t82550; });
Value u_44896 = undefined; bool fresh5_44897 = false;
if (S44_44894) {
{
double d_44898 = ((ds_44882 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44896 = Value((({ Value t82551 = get(a2_44880, NM(296), SITE(51328)); (num(t82551) - num(get(b_44881, NM(296), SITE(51329)))); }) * d_44898)));
if (less(u_44896, Value(0.0), 1)) {
{
double J4_44899 = (({ double t82552 = (1.0 + (less(u_44896, Value(1.0), 1) ? G.BOUNCE2_5213 : 0.0)); (t82552 * num(u_44896)); }) * mu_44893); double da_44900 = (J4_44899 / num(ma_44891)); double db5_44901 = (J4_44899 / num(mb_44892));
(void)({ const Value t82553 = a2_44880; const Value t82555 = get(t82553, NM(296), SITE(51330)); const double t82556 = (num(t82555) - (d_44898 * da_44900)); set(t82553, NM(296), Value(t82556), SITE(51331)); t82556; });
(void)({ const Value t82557 = b_44881; const Value t82559 = get(t82557, NM(296), SITE(51332)); const Value t82560 = add(t82559, Value((d_44898 * db5_44901))); set(t82557, NM(296), t82560, SITE(51333)); t82560; });
if (({ Value t82561 = u_44896; less(t82561, Value(G.FREE2_5227), 3); })) {
{
bool p_44904 = f5439(a2_44880, b_44881, u_44896, damage_44889); bool q2_44905 = f5439(b_44881, a2_44880, u_44896, damage_44889);
(void)(fresh5_44897 = (truthy(get(a2_44880, NM(1077), SITE(51335))) ? p_44904 : (truthy(get(b_44881, NM(1077), SITE(51334))) ? q2_44905 : (p_44904 || q2_44905))));
}
}
double t_44902 = (0.12 * ({ Value t82562 = get(b_44881, NM(866), SITE(51336)); (num(t82562) - num(get(a2_44880, NM(866), SITE(51337)))); })); double off3_44903 = ({ Value t82564 = ({ const Value t82563[] = {Value((dy_44883 / num(hw_44887))), Value((-1.0)), Value(1.0)}; call(G.clamp25_5210, undefined, t82563, uint32_t(3)); }); (num(t82564) * Jmin(1.2, (num(u_44896) * 0.05))); });
(void)({ const Value t82565 = a2_44880; const Value t82567 = get(t82565, NM(866), SITE(51338)); const Value t82568 = add(t82567, Value(({ double t82569 = ((t_44902 - off3_44903) * num(mb_44892)); (t82569 / num(add(ma_44891, mb_44892))); }))); set(t82565, NM(866), t82568, SITE(51339)); t82568; });
(void)({ const Value t82570 = b_44881; const Value t82572 = get(t82570, NM(866), SITE(51340)); const Value t82573 = add(t82572, Value(({ double t82574 = ((off3_44903 - t_44902) * num(ma_44891)); (t82574 / num(add(ma_44891, mb_44892))); }))); set(t82570, NM(866), t82573, SITE(51341)); t82573; });
}
}
}
} else {
{
double d_44906 = ((dy_44883 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44896 = Value((({ Value t82575 = get(a2_44880, NM(866), SITE(51342)); (num(t82575) - num(get(b_44881, NM(866), SITE(51343)))); }) * d_44906)));
if (less(u_44896, Value(0.0), 1)) {
{
double J4_44909 = (({ double t82576 = (1.0 + (less(u_44896, Value(0.6), 1) ? 0.22 : 0.0)); (t82576 * num(u_44896)); }) * mu_44893); double da_44910 = (J4_44909 / num(ma_44891)); double db5_44911 = (J4_44909 / num(mb_44892));
(void)({ const Value t82577 = a2_44880; const Value t82579 = get(t82577, NM(866), SITE(51344)); const double t82580 = (num(t82579) - (d_44906 * da_44910)); set(t82577, NM(866), Value(t82580), SITE(51345)); t82580; });
(void)({ const Value t82581 = b_44881; const Value t82583 = get(t82581, NM(866), SITE(51346)); const Value t82584 = add(t82583, Value((d_44906 * db5_44911))); set(t82581, NM(866), t82584, SITE(51347)); t82584; });
if (({ Value t82585 = u_44896; less(t82585, Value(G.FREE2_5227), 3); })) {
{
bool p_44912 = f5439(a2_44880, b_44881, u_44896, damage_44889); bool q2_44913 = f5439(b_44881, a2_44880, u_44896, damage_44889);
(void)(fresh5_44897 = (truthy(get(a2_44880, NM(1077), SITE(51349))) ? p_44912 : (truthy(get(b_44881, NM(1077), SITE(51348))) ? q2_44913 : (p_44912 || q2_44913))));
}
}
}
}
double r4_44907 = ({ Value t82586 = get(a2_44880, NM(296), SITE(51350)); (num(t82586) - num(get(b_44881, NM(296), SITE(51351)))); }); double f3_44908 = (Jsign(r4_44907) * Jmin((std::fabs(r4_44907) * mu_44893), (({ double t82588 = G.RUB_5211; (t82588 * ({ double t82587 = Jmax(0.0, num(u_44896)); (t82587 + ((9.81 * 0.25) * num(dt_44888))); })); }) * mu_44893)));
(void)({ const Value t82589 = a2_44880; const Value t82591 = get(t82589, NM(296), SITE(51352)); const double t82592 = (num(t82591) - (f3_44908 / num(ma_44891))); set(t82589, NM(296), Value(t82592), SITE(51353)); t82592; });
(void)({ const Value t82593 = b_44881; const Value t82595 = get(t82593, NM(296), SITE(51354)); const Value t82596 = add(t82595, Value((f3_44908 / num(mb_44892)))); set(t82593, NM(296), t82596, SITE(51355)); t82596; });
if (truthy(({ const Value t82597 = damage_44889; !truthy(t82597) ? t82597 : Value((std::fabs(r4_44907) > G.FREE2_5227)); }))) {
{
double x_44914 = (((num(damage_44889) * Jmin(8.0, std::fabs(r4_44907))) * 0.12) * num(dt_44888));
(void)f5444(a2_44880, b_44881, x_44914);
(void)f5444(b_44881, a2_44880, x_44914);
}
}
}
}
if (truthy(({ const bool t82598 = (first4_44895 || fresh5_44897); !t82598 ? Value(t82598) : hit3_44890; }))) {
(void)({ const Value t82599[] = {a2_44880, b_44881, Value(Jmax(0.0, num(u_44896))), Value(!S44_44894), Value(fresh5_44897)}; call(hit3_44890, undefined, t82599, uint32_t(5)); });
}
(void)f5445(a2_44880, b_44881, ds_44882, dy_44883, ox_44884, oy_44885, hs_44886, hw_44887, Value(S44_44894));
return undefined;
}
// lines5 165381
Value f5497(Value x_45352, Value R6_45353, Value l_45354, Value e_45355, Value y_45356, Value dy_45357, Value grey2_45358, Value fz_45359) { if (missing(fz_45359)) fz_45359 = Value(13.5); 

(void)({ const Value t83457 = R6_45353; ({ const Value t83458[] = {Value(function(w5499, "", 2, {y_45356, dy_45357, fz_45359, e_45355, l_45354, x_45352, grey2_45358}, 2))}; invoke(t83457, NM(21), SITE(52036), t83458, uint32_t(1)); }); });
return undefined;
}
Value w5497(const Call& c) { (void)c;  return Value(f5497(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 165388
Value w5499(const Call& c) { (void)c;   const Value y_45356 = c.fn->held_()[0]; const Value dy_45357 = c.fn->held_()[1]; const Value fz_45359 = c.fn->held_()[2]; const Value e_45355 = c.fn->held_()[3]; const Value l_45354 = c.fn->held_()[4]; const Value x_45352 = c.fn->held_()[5]; const Value grey2_45358 = c.fn->held_()[6];  Value L5_45367 = c[0]; Value k_45368 = c[1]; 
Value Y_45369 = add(y_45356, Value((num(k_45368) * num(dy_45357))));
Box* z_45370 = box(fz_45359); Box* short2_45371 = box(Value(0.0)); Box* T6_45372 = box(undefined);
for (Walk t83472(listed({listed({fz_45359, Value(0.0)}), listed({Value((num(fz_45359) - 1.0)), Value(0.0)}), listed({Value((num(fz_45359) - 2.0)), Value(0.0)}), listed({Value((num(fz_45359) - 1.0)), Value(1.0)}), listed({Value((num(fz_45359) - 2.5)), Value(1.0)})})); t83472.next();) { Value t_45373 = t83472.now();
{
(void)({ const Value t83473 = t_45373; const Value t83474 = listOf(t83473); z_45370->v = element(t83474, 0.0); short2_45371->v = element(t83474, 1.0); t83473; });
(void)(T6_45372->v = ({ const Value t83475 = L5_45367; ({ const Value t83476[] = {Value(function(w5500, "", 1, {Value(reinterpret_cast<uint64_t>(z_45370), 0), Value(reinterpret_cast<uint64_t>(short2_45371), 0), x_45352}, 2))}; invoke(t83475, NM(16), SITE(52055), t83476, uint32_t(1)); }); }));
if (({ Value t83480 = ({ Value t83479 = ({ const Value t83477 = T6_45372->v; ({ const Value t83478[] = {Value(function(w5501, "", 2, {}, 2)), Value(0.0)}; invoke(t83477, NM(132), SITE(52056), t83478, uint32_t(2)); }); }); add(t83479, Value((9.0 * (num(lengthOf(L5_45367, SITE(52057))) - 1.0)))); }); less(t83480, Value((num(e_45355) - num(l_45354))), 2); })) {
break;
}
}
}
(void)({ const Value t83481 = L5_45367; ({ const Value t83482[] = {Value(function(w5502, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45372), 0), L5_45367, e_45355, l_45354, x_45352, Value(reinterpret_cast<uint64_t>(short2_45371), 0), Y_45369, Value(reinterpret_cast<uint64_t>(z_45370), 0), grey2_45358}, 2))}; invoke(t83481, NM(21), SITE(52058), t83482, uint32_t(1)); }); });
return undefined;
}
// corners 165656
Value f5522(Value c2_45499, double step5_45500) { if (missing(step5_45500)) step5_45500 = 5.0; 
Value l_45501 = Value(array());
Value b_45502 = null;
{ Value s2_45503 = get(c2_45499, NM(103), SITE(52326));
for (; ({ Value t83740 = s2_45503; less(t83740, ({ Value t83739 = get(c2_45499, NM(103), SITE(52327)); add(t83739, get(c2_45499, NM(85), SITE(52328))); }), 0); }); (void)(s2_45503 = add(s2_45503, Value(step5_45500)))) {
{
Value k_45504 = get(({ const Value t83741 = c2_45499; ({ const Value t83742[] = {s2_45503}; invoke(t83741, NM(81), SITE(52329), t83742, uint32_t(1)); }); }), NM(722), SITE(52330)); double d_45505 = Jsign(num(k_45504));
if ((std::fabs(num(k_45504)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83745 = ({ const Value t83743 = b_45502; !truthy(t83743) ? t83743 : Value(equal(get(b_45502, NM(473), SITE(52331)), Value(d_45505))); }); !truthy(t83745) ? t83745 : Value((({ Value t83744 = s2_45503; (num(t83744) - num(get(b_45502, NM(472), SITE(52332)))); }) <= 45.0)); }))) {
(void)({ Value t83747 = b_45502; ({ const Value t83746 = s2_45503; set(t83747, NM(472), t83746, SITE(52333)); t83746; }); });
} else {
(void)({ const Value t83748 = l_45501; ({ const Value t83749[] = {(b_45502 = made(SHAPE(825), {s2_45503, s2_45503, Value(d_45505), Value(0.0)}))}; invoke(t83748, NM(2), SITE(52334), t83749, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(826), {lengthOf(l_45501, SITE(52335)), l_45501, get(c2_45499, NM(103), SITE(52336)), null});
}
// function 165681
Value w5529(const Call& c) { (void)c;   const Value fx2_45519 = c.fn->held_()[0]; const Value i_45530 = c.fn->held_()[1]; const Value fy2_45520 = c.fn->held_()[2];  Value j_45531 = c[0]; 
return glue({TX(3000), ({ const Value t83796 = add(fx2_45519, Value((num(i_45530) * 3.0))); ({ const Value t83797[] = {Value(1.0)}; invoke(t83796, NM(437), SITE(52379), t83797, uint32_t(1)); }); }), TX(2988), ({ const Value t83799 = Value(({ double t83798 = (num(fy2_45520) - 13.0); (t83798 + (num(j_45531) * 3.5)); })); ({ const Value t83800[] = {Value(1.0)}; invoke(t83799, NM(437), SITE(52380), t83800, uint32_t(1)); }); }), TX(3001), (truthy(Jmod(num(add(i_45530, j_45531)), 2.0)) ? TX(376) : TX(2893)), TX(3002)});
}
// function 171741
Value w5551(const Call& c) { (void)c;   Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45749 = c.fn->held_()[1]; const Value c2_45747 = c.fn->held_()[2];  Value x_45752 = c[0]; 
return ({ const bool t84121 = equal(get(element(FAULTS2_45662->v, get(x_45752, NM(116), SITE(52665))), NM(1946), SITE(52666)), TX(178)); !t84121 ? Value(t84121) : ({ const Value t84120 = ({ const Value t84116 = get(o_45749, NM(2147), SITE(52667)); ({ const Value t84117[] = {Value(function(w5552, "", 1, {x_45752}, 2))}; invoke(t84116, NM(73), SITE(52668), t84117, uint32_t(1)); }); }); truthy(t84120) ? t84120 : Value(!truthy(({ const Value t84118 = get(get(c2_45747, NM(692), SITE(52669)), NM(1691), SITE(52670)); ({ const Value t84119[] = {get(x_45752, NM(116), SITE(52671))}; invoke(t84118, NM(443), SITE(52672), t84119, uint32_t(1)); }); }))); }); });
}
// cheese2 173226
Value f5681(Value s2_46131, Value x_46132, Value D11_46078) { 
Value r4_46133 = get(get(x_46132, NM(116), SITE(53720)), NM(90), SITE(53721));
(void)({ const double t85141 = 0.0; set(get(x_46132, NM(116), SITE(53722)), NM(2225), Value(t85141), SITE(53723)); t85141; });
if (equal(r4_46133, ({ 0.0; undefined; }))) {
(void)({ const Value t85142 = D11_46078; ({ const Value t85143[] = {s2_46131, TX(3253)}; invoke(t85142, NM(717), SITE(53724), t85143, uint32_t(2)); }); });
} else {
if (less(r4_46133, Value(0.0), 1)) {
{
(void)({ const Value t85144 = D11_46078; ({ const Value t85145[] = {s2_46131, TX(3254), TX(3255)}; invoke(t85144, NM(1152), SITE(53725), t85145, uint32_t(3)); }); });
(void)({ const Value t85146 = D11_46078; ({ const Value t85147[] = {s2_46131, TX(3256), TX(3062)}; invoke(t85146, NM(717), SITE(53726), t85147, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t85148 = D11_46078; ({ const Value t85149[] = {s2_46131, Value((-18.0)), TX(3051)}; invoke(t85148, NM(1085), SITE(53727), t85149, uint32_t(3)); }); });
(void)({ const Value t85150 = D11_46078; ({ const Value t85151[] = {s2_46131, TX(3257), TX(3031)}; invoke(t85150, NM(717), SITE(53728), t85151, uint32_t(3)); }); });
}
}
}
return undefined;
}
// sky3 177312
Value f6015(Value a2_47277, Value b_47278, Value p2_47268, double x02_47262, double y02_47263, double W9_47260, double H7_47261) { 
return ({ const Value t89245 = p2_47268; ({ const Value t89246[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), ({ const Value t89247 = p2_47268; ({ const Value t89248[] = {Value(0.0), Value(y02_47263), Value(0.0), Value((y02_47263 + H7_47261)), listed({Value(0.0), b_47278}), listed({Value(1.0), a2_47277})}; invoke(t89247, NM(127), SITE(57647), t89248, uint32_t(6)); }); }), Value(0.0)}; invoke(t89245, NM(61), SITE(57648), t89246, uint32_t(6)); }); });
}
// function 178625
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47728 = c.fn->held_()[0];  Value p2_47734 = c[0]; 
return ({ const Value t90123[] = {p2_47734, made(SHAPE(1015), {Value(less(t_47728, Value(1.0), 1))})}; call(G.pan2_2486, undefined, t90123, uint32_t(2)); });
}
// function 180680
Value w6294(const Call& c) { (void)c;   const Value H7_48258 = c.fn->held_()[0]; Box* n3_48308 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48309 = c[0]; 
return ({ const Value t91798 = p2_48309; ({ const Value t91799[] = {Value(0.065), Value(0.0), Value(function(w6295, "", 1, {H7_48258, Value(reinterpret_cast<uint64_t>(n3_48308), 0)}, 2))}; invoke(t91798, NM(638), SITE(59076), t91799, uint32_t(3)); }); });
}
// function 180681
Value w6296(const Call& c) { (void)c;     Value p2_48311 = c[0]; 
(void)({ const Value t91802 = p2_48311; ({ const Value t91803[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1913), Value(0.0)}; invoke(t91802, NM(61), SITE(59078), t91803, uint32_t(6)); }); });
(void)({ const Value t91804 = p2_48311; ({ const Value t91805[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4426), Value(1.0), Value(0.004)}; invoke(t91804, NM(61), SITE(59079), t91805, uint32_t(7)); }); });
(void)({ const Value t91806 = p2_48311; ({ const Value t91807[] = {TX(4550), Value(0.05), Value(0.055), Value(0.06), TX(4551)}; invoke(t91806, NM(174), SITE(59080), t91807, uint32_t(5)); }); });
(void)({ const Value t91808 = p2_48311; ({ const Value t91809[] = {TX(4552), Value(0.05), Value(0.015), Value(0.04), TX(4551)}; invoke(t91808, NM(174), SITE(59081), t91809, uint32_t(5)); }); });
return undefined;
}
// function 181959
Value w6403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48577 = c.fn->held_()[0]; const Value t0_48568 = c.fn->held_()[1]; const Value G23_48563 = c.fn->held_()[2]; const Value c3_48571 = c.fn->held_()[3]; const double hx7_48574 = num(c.fn->held_()[4]); const double hy2_48575 = num(c.fn->held_()[5]); const Value l_48573 = c.fn->held_()[6]; const Value c22_48570 = c.fn->held_()[7]; const Value d_48561 = c.fn->held_()[8];  Value p_48579 = c[0]; 
if (less(t_48577, add(t0_48568, Value(0.8)), 0)) {
(void)({ const Value t92623[] = {p_48579, G23_48563}; call(G.wiper_6261, undefined, t92623, uint32_t(2)); });
}
if (truthy(({ const Value t92624[] = {t_48577, add(t0_48568, Value(0.9)), c3_48571}; call(G.on7_6243, undefined, t92624, uint32_t(3)); }))) {
(void)({ const Value t92625 = p_48579; ({ const Value t92626[] = {Value(hx7_48574), Value(hy2_48575), Value(function(w6404, "", 1, {l_48573}, 2))}; invoke(t92625, NM(638), SITE(59512), t92626, uint32_t(3)); }); });
}
if (truthy(({ const Value t92628 = ({ const Value t92627[] = {t_48577, c22_48570, c3_48571}; call(G.on7_6243, undefined, t92627, uint32_t(3)); }); !truthy(t92628) ? t92628 : Value(!equal(get(d_48561, NM(152), SITE(59513)), TX(2748))); }))) {
if (equal(get(d_48561, NM(152), SITE(59514)), TX(770))) { (void)({ const Value t92629[] = {p_48579, get(G23_48563, NM(186), SITE(59515)), Value(1.3)}; call(G.backseat_6272, undefined, t92629, uint32_t(3)); });
 } else { (void)({ const Value t92630[] = {p_48579, get(G23_48563, NM(186), SITE(59516)), Value(1.3), Value(equal(get(d_48561, NM(152), SITE(59517)), TX(4700)))}; call(G.onseat_6271, undefined, t92630, uint32_t(4)); });
 }
}
return undefined;
}
// at 182034
Value w6413(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48610 = num(c.fn->held_()[0]); const double t1_48611 = num(c.fn->held_()[1]); const Value X_48609 = c.fn->held_()[2]; const Value G23_48608 = c.fn->held_()[3]; const Value d_48606 = c.fn->held_()[4]; const Value f3_48613 = c.fn->held_()[5];  Value t_48616 = c[0]; 
bool run9_48617 = less(t_48616, Value(0.6), 1); double down5_48618 = ({ double t92665 = (Jpow(num(({ const Value t92663[] = {Value(((num(t_48616) - t0_48610) / (t1_48611 - t0_48610)))}; call(G.clamp52_6238, undefined, t92663, uint32_t(1)); })), 2.0) * 0.85); (t92665 + (0.15 * num(({ const Value t92664[] = {t_48616, Value((t0_48610 - 0.4)), Value(t0_48610)}; call(G.S37_6242, undefined, t92664, uint32_t(3)); })))); }); double bump3_48619 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_48616) - t1_48611) - 0.1)) * 10.0))) * 0.012); Value a2_48620 = ({ const Value t92666[] = {Value((-0.05)), Value(G.CHIN_6263), Value(down5_48618)}; call(G.mix24_6237, undefined, t92666, uint32_t(3)); }); Value y_48621 = ({ Value t92667 = listed({listed({Value(0.0), X_48609, TX(1213)}), listed({Value(t0_48610), X_48609, TX(1386)}), listed({Value(9.6), X_48609, TX(509)}), listed({Value(10.4), Value((num(X_48609) - 0.5)), TX(1238)}), listed({Value(12.0), Value((num(X_48609) - 0.5)), TX(509)}), listed({Value(13.3), Value((num(get(G23_48608, NM(186), SITE(59535))) - 0.1)), TX(4670)}), listed({Value(14.6), Value((num(get(G23_48608, NM(186), SITE(59536))) - 0.1)), TX(1241)})}); f6115(t_48616, TX(3155), t92667, made(SHAPE(273), {Value((-1.0))})); }); Value z_48622 = ({ Value t92668 = listed({listed({Value(0.0), add(X_48609, Value(0.85)), TX(1400)}), listed({Value((t0_48610 + 0.4)), add(X_48609, Value(0.85)), TX(1133)}), listed({Value(8.6), add(X_48609, Value(0.85)), TX(1213)})}); f6115(t_48616, TX(3052), t92668, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1056), {made(SHAPE(1057), {Value(true), Value(run9_48617), add(a2_48620, Value(bump3_48619)), Value((run9_48617 ? (0.014 * std::sin((num(t_48616) * 34.0))) : 0.0))}), listed({z_48622, y_48621}), listed({({ const Value t92669[] = {d_48606, G23_48608, add(a2_48620, Value(bump3_48619)), Value(0.0), Value((run9_48617 ? (0.01 * std::sin((num(t_48616) * 34.0))) : 0.0))}; call(G.ghost_6267, undefined, t92669, uint32_t(5)); })}), made(SHAPE(1058), {Value(Jmin(num(t_48616), 12.4)), Value(Jmax(0.0, (num(t_48616) - 11.85))), ({ const Value t92670[] = {t_48616, Value(7.0), Value(9.0)}; call(G.S37_6242, undefined, t92670, uint32_t(3)); })}), made(SHAPE(1059), {Value(less(t_48616, Value(12.4), 3))}), Value(function(w6414, "fx", 3, {Value(run9_48617), G23_48608, d_48606, t_48616, Value(t1_48611)}, 2)), listed({Value(function(w6415, "", 1, {t_48616, Value(t1_48611), G23_48608, f3_48613}, 2))})});
}
// function 182218
Value w6480(const Call& c) { (void)c;   const bool second4_48818 = truthy(c.fn->held_()[0]); const Value lx2_48822 = c.fn->held_()[1]; const Value t_48816 = c.fn->held_()[2]; const Value up6_48820 = c.fn->held_()[3]; const bool off3_48821 = truthy(c.fn->held_()[4]); const Value P15_48807 = c.fn->held_()[5];  Value p_48827 = c[0]; 
if (second4_48818) {
{
(void)({ const Value t92982 = p_48827; ({ const Value t92983[] = {lx2_48822, Value(0.0), Value(function(w6481, "", 1, {t_48816, up6_48820, Value(off3_48821)}, 2))}; invoke(t92982, NM(638), SITE(59784), t92983, uint32_t(3)); }); });
(void)({ const Value t92984 = p_48827; ({ const Value t92985[] = {Value((num(get(P15_48807, NM(186), SITE(59785))) - 1.55)), Value(0.0), Value(function(w6484, "", 1, {}, 2))}; invoke(t92984, NM(638), SITE(59786), t92985, uint32_t(3)); }); });
(void)({ const Value t92986 = p_48827; ({ const Value t92987[] = {Value((num(get(P15_48807, NM(186), SITE(59787))) - 2.35)), Value(0.0), Value(function(w6485, "", 1, {}, 2))}; invoke(t92986, NM(638), SITE(59788), t92987, uint32_t(3)); }); });
}
}
return undefined;
}
// function 182304
Value w6512(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48909 = c.fn->held_()[0]; const Value X_48906 = c.fn->held_()[1]; const bool v_48905 = truthy(c.fn->held_()[2]);  Value p_48913 = c[0]; 
if (truthy(({ const Value t93120[] = {t_48909, Value(3.6), Value(8.0)}; call(G.on7_6243, undefined, t93120, uint32_t(3)); }))) {
(void)({ const Value t93121 = p_48913; ({ const Value t93122[] = {add(X_48906, Value(0.58)), Value(1.1), Value(function(w6513, "", 1, {Value(v_48905)}, 2))}; invoke(t93121, NM(638), SITE(59879), t93122, uint32_t(3)); }); });
}
if (less(t_48909, Value(9.0), 1)) {
(void)({ const Value t93123 = p_48913; ({ const Value t93124[] = {add(X_48906, Value(0.72)), Value(1.12), Value(function(w6514, "", 1, {}, 2))}; invoke(t93123, NM(638), SITE(59880), t93124, uint32_t(3)); }); });
}
return undefined;
}
// at 182938
Value w6643(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49435 = c.fn->held_()[0]; const Value d_49439 = c.fn->held_()[1]; const Value G23_49438 = c.fn->held_()[2]; const Value far8_49447 = c.fn->held_()[3]; const double y02_49443 = num(c.fn->held_()[4]); const double y12_49444 = num(c.fn->held_()[5]); const double s2_49445 = num(c.fn->held_()[6]); const double away3_49448 = num(c.fn->held_()[7]); const Value mx_49446 = c.fn->held_()[8]; const double F6_49441 = num(c.fn->held_()[9]); const Value X_49442 = c.fn->held_()[10]; const double up6_49440 = num(c.fn->held_()[11]); const Value i1_49436 = c.fn->held_()[12]; const Value i2_49437 = c.fn->held_()[13];  Value t_49450 = c[0]; 
bool old3_49451 = less(t_49450, Value(3.75), 0); Value o_49452 = ({ const Value t94095[] = {t_49450, c2_49435, d_49439, Value(({ Value t94096 = (less(d_49439, Value(0.0), 1) ? get(G23_49438, NM(394), SITE(60466)) : get(G23_49438, NM(166), SITE(60467))); (num(t94096) - (num(d_49439) * 0.5)); }))}; call(G.onlooker_6314, undefined, t94095, uint32_t(4)); }); bool run9_49453 = less(t_49450, Value(10.6), 1); Value turn8_49454 = ({ const Value t94097[] = {t_49450, Value(9.7), Value(10.6)}; call(G.on9_6301, undefined, t94097, uint32_t(3)); });
if (less(t_49450, Value(8.7), 3)) {
return made(SHAPE(1147), {made(SHAPE(1148), {Value((truthy(turn8_49454) ? (std::sin((num(t_49450) * 24.0)) * 0.018) : (run9_49453 ? ({ double t94098 = (std::sin((num(t_49450) * 61.0)) * 0.012); (t94098 * (1.0 + (2.0 * std::exp(((-(num(t_49450) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_49453)}), listed({({ const Value t94099[] = {t_49450, c2_49435, far8_49447, d_49439}; call(G.standBack_6313, undefined, t94099, uint32_t(4)); }), o_49452}), (run9_49453 ? made(SHAPE(929), {Value((num(t_49450) - 10.6))}) : null)});
}
Value y_49455 = (old3_49451 ? ({ const Value t94100[] = {Value(y02_49443), Value(y12_49444), ({ const Value t94101[] = {t_49450, Value(0.9), Value(2.1)}; call(G.S39_6300, undefined, t94101, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94100, uint32_t(3)); }) : ({ const Value t94102[] = {Value(y12_49444), Value(y02_49443), Value((num(({ Value t94107 = ({ Value t94105 = ({ const Value t94103[] = {t_49450, Value(5.14), Value(5.5)}; call(G.S39_6300, undefined, t94103, uint32_t(3)); }); add(t94105, ({ const Value t94104[] = {t_49450, Value(5.6), Value(5.96)}; call(G.S39_6300, undefined, t94104, uint32_t(3)); })); }); add(t94107, ({ const Value t94106[] = {t_49450, Value(6.06), Value(6.42)}; call(G.S39_6300, undefined, t94106, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_6296, undefined, t94102, uint32_t(3)); })); double u_49456 = ((s2_49445 * away3_49448) * num((old3_49451 ? ({ const Value t94108[] = {t_49450, Value(2.3), Value(3.6)}; call(G.S39_6300, undefined, t94108, uint32_t(3)); }) : Value((1.0 - num(({ const Value t94109[] = {t_49450, Value(3.8), Value(5.0)}; call(G.S39_6300, undefined, t94109, uint32_t(3)); }))))))); double jack2_49457 = ((old3_49451 || less(t_49450, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t94110[] = {t_49450, Value(7.9), Value(8.5)}; call(G.S39_6300, undefined, t94110, uint32_t(3)); })) * s2_49445) * 0.5)); bool bolts2_49458 = (old3_49451 ? less(t_49450, Value(0.85), 0) : less(t_49450, Value(6.7), 1)); Value m3_49459 = made(SHAPE(1149), {get(c2_49435, NM(425), SITE(60468)), add(add(mx_49446, Value(u_49456)), Value(jack2_49457)), Value((-s2_49445)), t_49450, Value(F6_49441), (bolts2_49458 ? TX(283) : TX(4392)), (bolts2_49458 ? TX(4242) : ({ 0.0; undefined; }))});
if (bolts2_49458) {
(void)({ Value t94112 = add(X_49442, Value((s2_49445 * 0.24))); f6116(m3_49459, t94112, Value((Jmin((y02_49443 + 0.06), (F6_49441 + 1.9)) + (0.035 * num(({ const Value t94111[] = {t_49450, Value((old3_49451 ? 0.02 : 6.72))}; call(G.swing2_6077, undefined, t94111, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t94113 = add(add(X_49442, Value(u_49456)), Value((s2_49445 * 0.42))); Value t94114 = add(y_49455, Value(0.14)); f6116(m3_49459, t94113, t94114, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t94117 = ({ const Value t94115[] = {t_49450, Value(2.3), Value(3.6)}; call(G.on9_6301, undefined, t94115, uint32_t(3)); }); truthy(t94117) ? t94117 : ({ const Value t94116[] = {t_49450, Value(3.8), Value(5.0)}; call(G.on9_6301, undefined, t94116, uint32_t(3)); }); }))) {
(void)({ const double t94118 = ((-u_49456) * 4.2); set(m3_49459, NM(784), Value(t94118), SITE(60469)); t94118; });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49440)}), Value(up6_49440), Value(!truthy(up6_49440)), listed({m3_49459, o_49452}), listed({Value(function(w6644, "", 1, {X_49442, Value(u_49456), Value(jack2_49457), Value(F6_49441), Value(y02_49443), Value(y12_49444), t_49450, y_49455, Value(old3_49451), i1_49436, i2_49437, c2_49435, G23_49438}, 2))})});
}
// function 185209
Value w6673(const Call& c) { (void)c;   const Value cx_49589 = c.fn->held_()[0]; const Value cy_49590 = c.fn->held_()[1];  Value a2_49596 = c[0]; Value r4_49597 = c[1]; 
return listed({add(cx_49589, Value((std::cos(num(a2_49596)) * num(r4_49597)))), add(cy_49590, Value((std::sin(num(a2_49596)) * num(r4_49597))))});
}
// same 192698
bool f6808(Value o_50171) { 
return equal(get(o_50171, NM(717), SITE(61540)), TX(2877));
}
// function 194394
Value w6815(const Call& c) { (void)c;   const Value l_50182 = c.fn->held_()[0];   
return ({ const Value t95548 = l_50182; const Value t95549 = element(t95548, get(global(NM(2530), SITE(61556)), NM(2531), SITE(61557))); call(t95549, t95548, nullptr, uint32_t(0)); });
}
// function 197360
Value w6887(const Call& c) { (void)c;   const Value course2_50396 = c.fn->held_()[0];  Value q2_50403 = c[0]; 
return Value(equal(get(q2_50403, NM(80), SITE(62793)), course2_50396));
}
// bare5 197967
Value f6901() { Globals& G = *now_; 
bool h4_50451 = ((!!truthy(get(G.pad2_7200, NM(220), SITE(63025))) && !!truthy(get(get(G.S43_6810, NM(2577), SITE(63026)), NM(1577), SITE(63027)))) && !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96881 = get(G.body2_6784, NM(18), SITE(63028)); ({ const Value t96882[] = {TX(5059)}; invoke(t96881, NM(2097), SITE(63029), t96882, uint32_t(1)); }); }), Value(h4_50451))) {
{
(void)({ const Value t96883 = get(G.body2_6784, NM(18), SITE(63030)); ({ const Value t96884[] = {TX(5059), Value(!!h4_50451)}; invoke(t96883, NM(19), SITE(63031), t96884, uint32_t(2)); }); });
if (truthy(get(G.S43_6810, NM(1146), SITE(63032)))) {
{
(void)({ Value t96886 = G.mini_6798; ({ const Value t96885 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t96886, NM(2537), t96885, SITE(63033)); t96885; }); });
(void)({ const Value t96887 = G.mini_6798; ({ const Value t96888[] = {get(G.S43_6810, NM(1146), SITE(63034)), get(get(get(G.S43_6810, NM(1146), SITE(63035)), NM(2359), SITE(63036)), NM(2007), SITE(63037))}; invoke(t96887, NM(2538), SITE(63038), t96888, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96891 = G.tour_7129; ({ const double t96890 = ({ const double t96889 = 0.0; set(G.strip5_6802, NM(1823), Value(t96889), SITE(63039)); t96889; }); set(t96891, NM(1823), Value(t96890), SITE(63040)); t96890; }); });
return undefined;
}
// people8 198471
Value f6911(Value t_50528, double dt_50529) { Globals& G = *now_; 
Value sc_50530 = (equal(get(G.S43_6810, NM(1230), SITE(63756)), TX(52)) ? get(G.strip5_6802, NM(2217), SITE(63755)) : null); Value out10_50531 = ({ const Value t97496 = ({ Value t97494; t97494 = ({ const Value t97495 = sc_50530; if (t97495.none()) goto L97493; get(t97495, NM(2640), SITE(63757)); }); L97493: t97494; }); truthy(t97496) ? t97496 : Value(0.0); }); Value jet_50532 = ({ const Value t97500 = ({ Value t97498; t97498 = ({ const Value t97499 = sc_50530; if (t97499.none()) goto L97497; get(t97499, NM(1804), SITE(63758)); }); L97497: t97498; }); truthy(t97500) ? t97500 : Value(0.0); });
if (!equal(jet_50532, G.wasJet_7237)) {
(void)({ const Value t97501 = G.host4_6791; ({ const Value t97502[] = {TX(3010), made(SHAPE(1211), {Value(77.0), (G.wasJet_7237 = jet_50532)})}; invoke(t97501, NM(2539), SITE(63759), t97502, uint32_t(2)); }); });
}
if ((!equal(out10_50531, G.wasOut_7236) && (((std::fabs((num(out10_50531) - num(G.wasOut_7236))) > 0.02) || equal(out10_50531, Value(1.0))) || equal(out10_50531, Value(0.0))))) {
{
(void)({ const Value t97503 = G.host4_6791; ({ const Value t97504[] = {TX(3010), made(SHAPE(1211), {Value(74.0), out10_50531})}; invoke(t97503, NM(2539), SITE(63760), t97504, uint32_t(2)); }); });
if (equal(out10_50531, Value(1.0))) {
(void)({ const Value t97505 = G.stand8_6793; ({ const Value t97506[] = {TX(5347)}; invoke(t97505, NM(220), SITE(63761), t97506, uint32_t(1)); }); });
}
(void)(G.wasOut_7236 = out10_50531);
}
}
Value m3_50533 = (equal(get(G.S43_6810, NM(1230), SITE(63764)), TX(52)) ? get(get(G.strip5_6802, NM(2217), SITE(63762)), NM(1785), SITE(63763)) : null);
if (!equal(m3_50533, G.man3_7234)) {
{
(void)(G.man3_7234 = m3_50533);
(void)(G.gone_7235 = false);
if (truthy(m3_50533)) {
(void)({ const Value t97507 = G.stand8_6793; ({ const Value t97508[] = {TX(3021)}; invoke(t97507, NM(220), SITE(63765), t97508, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97516 = ({ const Value t97512 = ({ const Value t97510 = ({ const Value t97509 = G.man3_7234; !truthy(t97509) ? t97509 : Value(!G.gone_7235); }); !truthy(t97510) ? t97510 : get(G.man3_7234, NM(779), SITE(63766)); }); !truthy(t97512) ? t97512 : Value(({ Value t97511 = get(G.man3_7234, NM(152), SITE(63767)); less(t97511, Value((num(lengthOf(get(G.man3_7234, NM(779), SITE(63768)), SITE(63769))) - 2.0)), 3); })); }); !truthy(t97516) ? t97516 : Value(equal(({ Value t97514; t97514 = ({ const Value t97515 = get(G.man3_7234, NM(124), SITE(63770)); if (t97515.none()) goto L97513; get(t97515, NM(1136), SITE(63771)); }); L97513: t97514; }), TX(638))); }))) {
{
(void)(G.gone_7235 = true);
(void)({ const Value t97517 = G.stand8_6793; ({ const Value t97518[] = {TX(638)}; invoke(t97517, NM(220), SITE(63772), t97518, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97520 = ({ const bool t97519 = equal(get(G.S43_6810, NM(1230), SITE(63773)), TX(3063)); !t97519 ? Value(t97519) : get(G.S43_6810, NM(2558), SITE(63774)); }); !truthy(t97520) ? t97520 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7129, NM(515), SITE(63775)))) {
(void)({ const Value t97521 = G.tour_7129; invoke(t97521, NM(137), SITE(63776), nullptr, uint32_t(0)); });
}
Value w_50534 = get(G.tour_7129, NM(515), SITE(63777)); double o_50535 = ({ Value t97523 = G.station4_6794; ({ const double t97522 = (double(i32(num(get(G.station4_6794, NM(126), SITE(63778)))) | i32(0.0)) + 1.0); set(t97523, NM(126), Value(t97522), SITE(63779)); t97522; }); });
if (((Jmod(o_50535, 15.0) == 1.0) || !truthy(get(G.station4_6794, NM(732), SITE(63780))))) {
(void)({ Value t97527 = G.station4_6794; ({ const Value t97526 = ({ const Value t97524 = w_50534; ({ const Value t97525[] = {get(G.tour_7129, NM(1912), SITE(63781)), get(G.tour_7129, NM(633), SITE(63782))}; invoke(t97524, NM(81), SITE(63783), t97525, uint32_t(2)); }); }); set(t97527, NM(732), t97526, SITE(63784)); t97526; }); });
}
Value a2_50536 = get(G.station4_6794, NM(732), SITE(63785));
{
double f3_50537 = (truthy(({ Value t97529; t97529 = ({ const Value t97530 = get(G.tour_7129, NM(1603), SITE(63787)); if (t97530.none()) goto L97528; get(t97530, NM(2642), SITE(63788)); }); L97528: t97529; })) ? (truthy(get(G.tour_7129, NM(2641), SITE(63786))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50537), get(G.station4_6794, NM(149), SITE(63789))) || (Jmod(o_50535, 90.0) == 2.0))) {
{
(void)({ const double t97531 = f3_50537; set(G.station4_6794, NM(149), Value(t97531), SITE(63790)); t97531; });
(void)({ const Value t97532 = G.host4_6791; ({ const Value t97533[] = {TX(3010), made(SHAPE(1211), {Value(83.0), Value(f3_50537)})}; invoke(t97532, NM(2539), SITE(63791), t97533, uint32_t(2)); }); });
}
}
}
(void)({ Value t97538 = G.station4_6794; ({ const bool t97537 = equal(({ Value t97535; t97535 = ({ const Value t97536 = get(get(G.tour_7129, NM(685), SITE(63792)), NM(756), SITE(63793)); if (t97536.none()) goto L97534; get(t97536, NM(83), SITE(63794)); }); L97534: t97535; }), TX(55)); set(t97538, NM(2643), Value(t97537), SITE(63795)); t97537; }); });
(void)({ const Value t97539 = G.station4_6794; ({ const Value t97540[] = {({ Obj* t97541 = object(18); copyInto(t97541, get(G.tour_7129, NM(685), SITE(63796))); t97541->put(NM(450), (equal(({ Value t97548; t97548 = ({ const Value t97549 = get(get(G.tour_7129, NM(685), SITE(63803)), NM(756), SITE(63804)); if (t97549.none()) goto L97547; get(t97549, NM(83), SITE(63805)); }); L97547: t97548; }), TX(55)) ? Value(({ Value t97546 = ({ const Value t97542 = get(get(G.tour_7129, NM(685), SITE(63797)), NM(450), SITE(63798)); truthy(t97542) ? t97542 : Value(0.0); }); (num(t97546) * (truthy(({ Value t97544; t97544 = ({ const Value t97545 = get(G.tour_7129, NM(143), SITE(63799)); if (t97545.none()) goto L97543; get(t97545, NM(1175), SITE(63800)); }); L97543: t97544; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7129, NM(685), SITE(63801)), NM(450), SITE(63802)))); t97541->put(NM(104), ({ Value t97551; t97551 = ({ const Value t97552 = get(w_50534, NM(104), SITE(63806)); if (t97552.none()) goto L97550; get(t97552, NM(80), SITE(63807)); }); L97550: t97551; })); t97541->put(NM(1992), get(t_50528, NM(1992), SITE(63808))); t97541->put(NM(542), (truthy(get(a2_50536, NM(486), SITE(63810))) ? Value(0.0) : get(a2_50536, NM(542), SITE(63809)))); t97541->put(NM(608), get(a2_50536, NM(608), SITE(63811))); t97541->put(NM(695), Value(!!truthy(get(a2_50536, NM(695), SITE(63812))))); t97541->put(NM(65), Value((truthy(get(G.tour_7129, NM(65), SITE(63813))) ? 1.0 : 0.0))); t97541->put(NM(699), ({ const Value t97553 = regex(TX(5348), ""); ({ const Value t97554[] = {get(a2_50536, NM(623), SITE(63814))}; invoke(t97553, NM(72), SITE(63815), t97554, uint32_t(1)); }); })); t97541->put(NM(1524), get(G.tour_7129, NM(1524), SITE(63816))); t97541->put(NM(515), w_50534); t97541->put(NM(1912), get(G.tour_7129, NM(1912), SITE(63817))); t97541->put(NM(633), get(G.tour_7129, NM(633), SITE(63818))); t97541->put(NM(502), get(w_50534, NM(576), SITE(63819))); t97541->put(NM(732), a2_50536); t97541->put(NM(507), get(G.tour_7129, NM(507), SITE(63820))); t97541->put(NM(1028), get(G.tour_7129, NM(2644), SITE(63821))); t97541->put(NM(2645), get(G.tour_7129, NM(450), SITE(63822))); Value{t97541}; })}; invoke(t97539, NM(2217), SITE(63823), t97540, uint32_t(1)); }); });
(void)(G.nearN_6934 = Jmod((G.nearN_6934 + 1.0), 6.0));
if (!truthy(G.nearN_6934)) {
for (Walk t97555(({ const Value t97556 = get(G.tour_7129, NM(450), SITE(63824)); truthy(t97556) ? t97556 : Value(array()); })); t97555.next();) { Value n3_50538 = t97555.now();
(void)({ const Value t97557 = G.host4_6791; ({ const Value t97558[] = {TX(1129), n3_50538}; invoke(t97557, NM(2539), SITE(63825), t97558, uint32_t(2)); }); });
}
}
for (Walk t97559(({ const Value t97564 = ({ Value t97561; t97561 = ({ const Value t97562 = get(G.tour_7129, NM(1457), SITE(63826)); if (t97562.none()) goto L97560; ({ const Value t97563[] = {Value(0.0)}; invoke(t97562, NM(540), SITE(63827), t97563, uint32_t(1)); }); }); L97560: t97561; }); truthy(t97564) ? t97564 : Value(array()); })); t97559.next();) { Value n3_50539 = t97559.now();
{
if ((!G.airless_6823 && ((equal(get(n3_50539, NM(603), SITE(63828)), TX(760)) || equal(get(n3_50539, NM(603), SITE(63829)), TX(594))) || equal(get(n3_50539, NM(603), SITE(63830)), TX(1968))))) {
(void)({ const Value t97565 = G.host4_6791; ({ const Value t97566[] = {get(n3_50539, NM(603), SITE(63831)), n3_50539}; invoke(t97565, NM(2539), SITE(63832), t97566, uint32_t(2)); }); });
}
if ((!equal(get(n3_50539, NM(603), SITE(63833)), TX(760)) && !equal(get(n3_50539, NM(603), SITE(63834)), TX(594)))) {
(void)({ const Value t97567 = G.station4_6794; ({ const Value t97568[] = {n3_50539}; invoke(t97567, NM(1423), SITE(63835), t97568, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7129, NM(1093), SITE(63836)))) {
(void)({ const Value t97569 = G.station4_6794; ({ const Value t97570[] = {get(G.tour_7129, NM(1093), SITE(63837)), get(G.tour_7129, NM(256), SITE(63838))}; invoke(t97569, NM(1093), SITE(63839), t97570, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6794, NM(149), SITE(63840)))) {
{
(void)({ const double t97571 = 0.0; set(G.station4_6794, NM(149), Value(t97571), SITE(63841)); t97571; });
(void)({ const Value t97572 = G.host4_6791; ({ const Value t97573[] = {TX(3010), made(SHAPE(1211), {Value(83.0), Value(0.0)})}; invoke(t97572, NM(2539), SITE(63842), t97573, uint32_t(2)); }); });
}
}
(void)({ const Value t97574 = G.station4_6794; ({ const Value t97575[] = {made(SHAPE(945), {Value(true)})}; invoke(t97574, NM(2217), SITE(63843), t97575, uint32_t(1)); }); });
}
}
{
bool road7_50540 = equal(get(G.S43_6810, NM(1230), SITE(63844)), TX(3063)); double off3_50541 = (road7_50540 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97580 = ({ const Value t97579 = ({ Value t97577; t97577 = ({ const Value t97578 = get(G.tour_7129, NM(1107), SITE(63845)); if (t97578.none()) goto L97576; get(t97578, NM(442), SITE(63846)); }); L97576: t97577; }); truthy(t97579) ? t97579 : Value(0.0); }); (num(t97580) / num(get(G.STOP_1423, NM(442), SITE(63847)))); }))))) / 20.0) : 0.0); bool foot8_50542 = ((road7_50540 && !!truthy(get(G.tour_7129, NM(143), SITE(63848)))) || ((equal(get(G.S43_6810, NM(1230), SITE(63849)), TX(52)) && !!truthy(({ Value t97582; t97582 = ({ const Value t97583 = get(G.strip5_6802, NM(2217), SITE(63850)); if (t97583.none()) goto L97581; get(t97583, NM(1785), SITE(63851)); }); L97581: t97582; }))) && !truthy(get(get(G.strip5_6802, NM(2217), SITE(63852)), NM(1092), SITE(63853)))));
if ((!(off3_50541 == G.aside6_6821) || !(foot8_50542 == G.afoot_6822))) {
{
(void)(G.aside6_6821 = off3_50541);
(void)(G.afoot_6822 = foot8_50542);
(void)f6831();
}
}
}
{
Value a2_50543 = (equal(get(G.S43_6810, NM(1230), SITE(63855)), TX(3063)) ? ({ const Value t97584 = get(G.station4_6794, NM(162), SITE(63854)); !t97584.none() ? t97584 : Value(1.0); }) : Value(1.0)); bool q2_50544 = ({ bool t97585 = G.airless_6823; !(t97585 == (equal(get(G.S43_6810, NM(1230), SITE(63856)), TX(3063)) && !!truthy(get(G.station4_6794, NM(1135), SITE(63857))))); });
if ((q2_50544 || (!equal(a2_50543, G.thin3_6824) && ((std::fabs((num(a2_50543) - num(G.thin3_6824))) > 0.07) || equal(a2_50543, Value(1.0)))))) {
{
if (q2_50544) {
(void)(G.airless_6823 = !G.airless_6823);
}
(void)(G.thin3_6824 = ({ const Value t97586 = a2_50543; truthy(t97586) ? t97586 : Value(1.0); }));
(void)f6831();
}
}
}
if (((equal(get(G.S43_6810, NM(1230), SITE(63858)), TX(52)) && equal(get(t_50528, NM(1913), SITE(63859)), Value(2.0))) && less(({ const Value t97591 = ({ Value t97588; t97588 = ({ const Value t97590 = ({ const Value t97589 = get(G.strip5_6802, NM(2217), SITE(63860)); if (t97589.none()) goto L97587; get(t97589, NM(2040), SITE(63861)); }); if (t97590.none()) goto L97587; get(t97590, NM(376), SITE(63862)); }); L97587: t97588; }); truthy(t97591) ? t97591 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97592 = G.stand8_6793; ({ const Value t97593[] = {TX(5349)}; invoke(t97592, NM(220), SITE(63863), t97593, uint32_t(1)); }); });
}
if (truthy(({ const Value t97594 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t97594) ? t97594 : get(G.venue_7130, NM(504), SITE(63864)); }))) {
(void)({ const Value t97595 = G.pa_6792; ({ const Value t97596[] = {get(G.venue_7130, NM(80), SITE(63865))}; invoke(t97595, NM(81), SITE(63866), t97596, uint32_t(1)); }); });
}
(void)({ const Value t97597 = G.pa_6792; ({ const Value t97598[] = {({ const Value t97599 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t97599) ? t97599 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }), G.welcome_6837}; invoke(t97597, NM(2646), SITE(63867), t97598, uint32_t(2)); }); });
if (truthy(({ const Value t97603 = ({ const Value t97602 = ({ const Value t97601 = ({ const Value t97600 = get(G.pa_6792, NM(822), SITE(63868)); !truthy(t97600) ? t97600 : get(G.pa_6792, NM(2113), SITE(63869)); }); !truthy(t97601) ? t97601 : call(G.racing_6835, undefined, nullptr, uint32_t(0)); }); !truthy(t97602) ? t97602 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }); !truthy(t97603) ? t97603 : Value(less(get(G.S43_6810, NM(293), SITE(63870)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97604 = false; set(G.pa_6792, NM(822), Value(t97604), SITE(63871)); t97604; });
(void)call(G.welcome_6837, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97605 = G.stand8_6793; ({ const Value t97606[] = {made(SHAPE(1246), {(truthy(({ const Value t97608 = ({ const Value t97607 = call(G.away2_7126, undefined, nullptr, uint32_t(0)); truthy(t97607) ? t97607 : Value(!truthy(get(G.S43_6810, NM(2558), SITE(63872)))); }); truthy(t97608) ? t97608 : Value(!truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0)))); })) ? TX(2647) : TX(52))})}; invoke(t97605, NM(2217), SITE(63873), t97606, uint32_t(1)); }); });
(void)({ const Value t97609 = G.stand8_6793; ({ const Value t97610[] = {t_50528, Value(dt_50529), (truthy(({ const Value t97612 = get(G.S43_6810, NM(2562), SITE(63876)); !truthy(t97612) ? t97612 : Value(equal(get(t_50528, NM(1913), SITE(63877)), Value(2.0))); })) ? Value(({ Value t97611 = get(t_50528, NM(1912), SITE(63874)); (num(t97611) - num(get(f6841(t_50528), NM(1912), SITE(63875)))); })) : null)}; invoke(t97609, NM(1315), SITE(63878), t97610, uint32_t(3)); }); });
return undefined;
}
// __export 2
Value w6931(const Call& c) { Globals& G = *now_; (void)c;     Value target_50580 = c[0]; Value all6_50581 = c[1]; Value name_50582{};
for (Keys t97990(all6_50581); t97990.next();) { name_50582 = t97990.now();
(void)({ const Value t97991[] = {target_50580, name_50582, made(SHAPE(1253), {element(all6_50581, name_50582), Value(true)})}; call(G.__defProp_1, undefined, t97991, uint32_t(3)); });
}
return undefined;
}
// of 67
Value w6956(const Call& c) { (void)c; Value self = c.self;    Value kind3_50592 = c[0]; Value v_50593 = c[1]; 
const Value t98011 = listOf(element(get(self, NM(779), SITE(64300)), kind3_50592)); Value k_50594 = element(t98011, 0.0); Value t98012 = element(t98011, 2.0); if (t98012.undef()) t98012 = Value(0.0); Value p_50595 = t98012;
return add(Value((num(v_50593) * num(k_50594))), p_50595);
}
// fuel 84
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50605 = c[0]; 
Value v_50606 = get(get(self, NM(779), SITE(64309)), NM(2551), SITE(64310)); double g_50607 = (equal(v_50606, get(G.VOL_11, NM(2682), SITE(64313))) ? 235.215 : ((equal(v_50606, get(G.VOL_11, NM(2674), SITE(64311))) || less(get(self, NM(152), SITE(64312)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50605, Value(0.0), 3) ? TX(2) : (truthy(g_50607) ? (less(l_50605, Value((g_50607 / 99.0)), 0) ? TX(5372) : glue({({ const Value t98029 = Value((g_50607 / num(l_50605))); ({ const Value t98030[] = {Value((((g_50607 / num(l_50605)) < 10.0) ? 1.0 : 0.0))}; invoke(t98029, NM(437), SITE(64314), t98030, uint32_t(1)); }); }), TX(5373)})) : glue({({ const Value t98031 = l_50605; ({ const Value t98032[] = {Value((less(l_50605, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98031, NM(437), SITE(64315), t98032, uint32_t(1)); }); }), TX(5374)})));
}
// layer 408
Value w6987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_50683 = c[0]; 
if (truthy(({ const bool t98361 = !truthy(get(self, NM(158), SITE(64663))); t98361 ? Value(t98361) : get(self, NM(2580), SITE(64664)); }))) {
{
Value b_50684 = ({ const Value t98363 = self; Value t98362 = get(t98363, NM(158), SITE(64665)); if (!truthy(t98362)) { t98362 = ({ const Value t98364 = global(NM(5), SITE(64667)); ({ const Value t98365[] = {TX(19)}; invoke(t98364, NM(41), SITE(64668), t98365, uint32_t(1)); }); }); set(t98363, NM(158), t98362, SITE(64666)); } t98362; });
(void)({ const Value t98366 = get(get(self, NM(547), SITE(64669)), NM(29), SITE(64670)); set(b_50684, NM(29), t98366, SITE(64671)); t98366; });
(void)({ const Value t98367 = get(get(self, NM(547), SITE(64672)), NM(42), SITE(64673)); set(b_50684, NM(42), t98367, SITE(64674)); t98367; });
Value x_50685 = ({ const Value t98368 = b_50684; ({ const Value t98369[] = {TX(20), get(self, NM(780), SITE(64675))}; invoke(t98368, NM(43), SITE(64676), t98369, uint32_t(2)); }); });
(void)({ const Value t98370 = x_50685; invoke(t98370, NM(35), SITE(64677), nullptr, uint32_t(0)); });
(void)({ const Value t98371 = x_50685; ({ const Value t98372[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98371, NM(118), SITE(64678), t98372, uint32_t(6)); }); });
(void)({ const Value t98373 = x_50685; ({ const Value t98374[] = {Value(0.0), Value(0.0), get(b_50684, NM(29), SITE(64679)), get(b_50684, NM(42), SITE(64680))}; invoke(t98373, NM(1928), SITE(64681), t98374, uint32_t(4)); }); });
(void)({ const Value t98375 = x_50685; ({ const Value t98376[] = {get(self, NM(473), SITE(64682)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64683)), Value(0.0), Value(0.0)}; invoke(t98375, NM(118), SITE(64684), t98376, uint32_t(6)); }); });
(void)({ const Value t98377[] = {x_50685}; call(paint4_50683, undefined, t98377, uint32_t(1)); });
(void)({ const Value t98378 = x_50685; invoke(t98378, NM(40), SITE(64685), nullptr, uint32_t(0)); });
(void)({ const bool t98379 = false; set(self, NM(2580), Value(t98379), SITE(64686)); t98379; });
}
}
(void)({ const Value t98380 = get(self, NM(7), SITE(64687)); invoke(t98380, NM(35), SITE(64688), nullptr, uint32_t(0)); });
(void)({ const Value t98381 = get(self, NM(7), SITE(64689)); ({ const Value t98382[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98381, NM(118), SITE(64690), t98382, uint32_t(6)); }); });
(void)({ const Value t98383 = get(self, NM(7), SITE(64691)); ({ const Value t98384[] = {get(self, NM(158), SITE(64692)), Value(0.0), Value(0.0)}; invoke(t98383, NM(47), SITE(64693), t98384, uint32_t(3)); }); });
(void)({ const Value t98385 = get(self, NM(7), SITE(64694)); invoke(t98385, NM(40), SITE(64695), nullptr, uint32_t(0)); });
return undefined;
}
// bigSpeed 765
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value x_50862 = c[0]; Value t_50863 = c[1]; Value l_50864 = c[2]; Value y_50865 = c[3]; Value small11_50866 = c[4]; Value gear_50867 = c[5]; 
Value X_50868 = l_50864;
if (truthy(gear_50867)) {
{
(void)({ Value t98758 = (equal(get(t_50863, NM(38), SITE(65028)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50863, NM(38), SITE(65027))) ? TX(18) : get(t_50863, NM(38), SITE(65026)))); Value t98759 = add(X_50868, Value(7.0)); Value t98760 = ({ const Value t98757[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98757, uint32_t(2)); }); f4(x_50862, t98758, t98759, y_50865, t98760, get(G.C_30, NM(211), SITE(65029)), TX(11)); });
(void)(X_50868 = add(X_50868, Value(21.0)));
}
}
(void)({ const Value t98762 = ({ const Value t98761[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98761, uint32_t(2)); }); set(x_50862, NM(26), t98762, SITE(65030)); t98762; });
Value W9_50869 = get(({ const Value t98763 = x_50862; ({ const Value t98764[] = {TX(5440)}; invoke(t98763, NM(28), SITE(65031), t98764, uint32_t(1)); }); }), NM(29), SITE(65032));
(void)({ const Value t98765 = TX(9); set(x_50862, NM(31), t98765, SITE(65033)); t98765; });
(void)({ const Value t98766 = get(G.C_30, NM(39), SITE(65034)); set(x_50862, NM(27), t98766, SITE(65035)); t98766; });
(void)({ const Value t98767 = x_50862; ({ const Value t98768[] = {Value(toStr(Value(Jround(({ double t98770 = std::fabs(num(({ const Value t98769 = get(t_50863, NM(1992), SITE(65036)); truthy(t98769) ? t98769 : Value(0.0); }))); (t98770 * num(get(G.U_21, NM(152), SITE(65037)))); }))))), add(X_50868, W9_50869), y_50865}; invoke(t98767, NM(33), SITE(65038), t98768, uint32_t(3)); }); });
(void)({ const Value t98771 = TX(13); set(x_50862, NM(31), t98771, SITE(65039)); t98771; });
(void)({ const Value t98773 = ({ const Value t98772[] = {Value((truthy(small11_50866) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98772, uint32_t(2)); }); set(x_50862, NM(26), t98773, SITE(65040)); t98773; });
(void)({ const Value t98774 = get(G.C_30, NM(211), SITE(65041)); set(x_50862, NM(27), t98774, SITE(65042)); t98774; });
(void)({ const Value t98775 = x_50862; ({ const Value t98776[] = {get(G.U_21, NM(126), SITE(65043)), add(add(X_50868, W9_50869), Value(4.0)), y_50865}; invoke(t98775, NM(33), SITE(65044), t98776, uint32_t(3)); }); });
return ({ Value t98779 = add(add(X_50868, W9_50869), Value(4.0)); add(t98779, get(({ const Value t98777 = x_50862; ({ const Value t98778[] = {get(G.U_21, NM(126), SITE(65045))}; invoke(t98777, NM(28), SITE(65046), t98778, uint32_t(1)); }); }), NM(29), SITE(65047))); });
}
// function 1223
Value w7119(const Call& c) { (void)c;     Value c2_51226 = c[0]; 
return element(c2_51226, 0.0);
}
// function 1334
Value w7134(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51305 = c.fn->held_()[0]; const Value w_51292 = c.fn->held_()[1]; const Value h4_51293 = c.fn->held_()[2];  Value n4_51307 = c[0]; Value i_51308 = c[1]; 
return ({ const Value t99716[] = {q2_51305, n4_51307, Value(((num(add(i_51308, Value(0.5))) / 4.0) * num(w_51292))), Value((num(h4_51293) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65878)), TX(11)}; call(G.label_60, undefined, t99716, uint32_t(7)); });
}
// live 2681
Value w7258(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4];  Value p_52089 = c[0]; Value S44_52090 = c[1]; Value D11_52091 = c[2]; Value v_52092 = c[3]; 
Value t_52093 = get(v_52092, NM(174), SITE(67055)); Value I2_52094 = TX(5918); Value O2_52095 = TX(5919); const Value t101616 = listOf(get(self, NM(1013), SITE(67056))); Value X_52096 = element(t101616, 0.0); Value Y_52097 = element(t101616, 1.0); Value q2_52098 = TX(5920);
(void)({ const Value t101617 = p_52089; ({ const Value t101618[] = {TX(5491), Value((-80.0)), Value((num(Y_52097) - 7.4)), Value(6.2), I2_52094, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101617, NM(39), SITE(67057), t101618, uint32_t(6)); }); });
(void)({ const Value t101619 = p_52089; ({ const Value t101620[] = {TX(5492), Value(80.0), Value((num(Y_52097) - 7.4)), Value(6.2), I2_52094, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101619, NM(39), SITE(67058), t101620, uint32_t(6)); }); });
for (Walk t101621(listed({listed({Value((-92.0)), ({ const Value t101623[] = {t_52093, D11_52091}; call(fuel2_51408, undefined, t101623, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101624[] = {({ const Value t101625[] = {t_52093}; call(water5_51407, undefined, t101625, uint32_t(1)); })}; call(clamp67_51404, undefined, t101624, uint32_t(1)); })})})); t101621.next();) { const Value t101622 = listOf(t101621.now()); Value x_52102 = element(t101622, 0.0); Value f3_52103 = element(t101622, 1.0);
{ double i_52104 = 0.0;
for (; (i_52104 < 9.0); (i_52104 = (i_52104 + 1.0))) {
(void)({ const Value t101627 = p_52089; ({ const Value t101628[] = {add(x_52102, Value((i_52104 * 5.8))), Value((num(Y_52097) - 1.4)), Value(4.4), Value(8.0), (({ double t101630 = i_52104; (t101630 < Jround((num(({ const Value t101629[] = {f3_52103}; call(clamp67_51404, undefined, t101629, uint32_t(1)); })) * 9.0))); }) ? I2_52094 : q2_52098)}; invoke(t101627, NM(120), SITE(67059), t101628, uint32_t(5)); }); });
} }
}
(void)({ const Value t101631 = p_52089; ({ const Value t101632[] = {get(v_52092, NM(1119), SITE(67060)), Value((-13.0)), Y_52097, Value(15.0), I2_52094, O2_52095, made(SHAPE(1302), {Value(3.0), Value(36.0)})}; invoke(t101631, NM(2754), SITE(67061), t101632, uint32_t(7)); }); });
(void)({ const Value t101633 = p_52089; ({ const Value t101634[] = {get(v_52092, NM(38), SITE(67062)), Value(20.0), Y_52097, Value(15.0), ({ const Value t101635 = v_52092; ({ const Value t101636[] = {I2_52094, TX(5921)}; invoke(t101635, NM(190), SITE(67063), t101636, uint32_t(2)); }); }), O2_52095, made(SHAPE(1301), {Value(14.0)})}; invoke(t101633, NM(2754), SITE(67064), t101634, uint32_t(7)); }); });
(void)({ const Value t101642 = listed({listed({TX(5833), ({ const Value t101637 = get(v_52092, NM(220), SITE(67065)); !truthy(t101637) ? t101637 : Value(!truthy(get(t_52093, NM(2543), SITE(67066)))); })}), listed({TX(5833), ({ const Value t101640 = ({ const Value t101638 = get(v_52092, NM(220), SITE(67067)); !truthy(t101638) ? t101638 : get(t_52093, NM(2543), SITE(67068)); }); !truthy(t101640) ? t101640 : Value(less(({ const Value t101639 = get(t_52093, NM(2711), SITE(67069)); truthy(t101639) ? t101639 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101641 = get(v_52092, NM(220), SITE(67070)); !truthy(t101641) ? t101641 : Value(!!truthy(get(t_52093, NM(2712), SITE(67071)))); })})}); ({ const Value t101643[] = {Value(function(w7259, "", 2, {p_52089}, 2))}; invoke(t101642, NM(21), SITE(67072), t101643, uint32_t(1)); }); });
(void)({ const Value t101644 = p_52089; ({ const Value t101645[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(838)}; invoke(t101644, NM(349), SITE(67073), t101645, uint32_t(4)); }); });
(void)({ const Value t101646 = p_52089; ({ const Value t101647[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_52092, NM(224), SITE(67074))) ? TX(5589) : TX(5922))}; invoke(t101646, NM(349), SITE(67075), t101647, uint32_t(4)); }); });
const Value t101648 = listOf(get(self, NM(329), SITE(67076))); Value a2_52099 = element(t101648, 0.0); Value b_52100 = element(t101648, 1.0); Value r4_52101 = element(t101648, 2.0);
if (truthy(({ const Value t101649 = get(v_52092, NM(641), SITE(67077)); !truthy(t101649) ? t101649 : Value(!truthy(get(p_52089, NM(2349), SITE(67078)))); }))) {
{
(void)({ const Value t101650 = p_52089; ({ const Value t101651[] = {Value((num(a2_52099) - 19.0)), add(b_52100, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5916), TX(5917)}; invoke(t101650, NM(488), SITE(67079), t101651, uint32_t(7)); }); });
(void)({ const Value t101652 = p_52089; ({ const Value t101653[] = {get(v_52092, NM(1119), SITE(67080)), a2_52099, add(b_52100, Value(43.5)), Value(11.0), I2_52094, O2_52095, made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t101652, NM(2754), SITE(67081), t101653, uint32_t(7)); }); });
}
}
for (Walk t101654(listed({listed({a2_52099, ({ const Value t101656[] = {Value(((-134.0) + (268.0 * num(f7165(v_52092, Value(280.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101656, uint32_t(1)); }), Value((num(r4_52101) - 5.0))}), listed({Value((-76.0)), ({ const Value t101657 = p_52089; ({ const Value t101658[] = {S44_52090, get(v_52092, NM(0), SITE(67082))}; invoke(t101657, NM(1510), SITE(67083), t101658, uint32_t(2)); }); }), Value(59.0)})})); t101654.next();) { const Value t101655 = listOf(t101654.now()); Value x_52108 = element(t101655, 0.0); Value w_52109 = element(t101655, 1.0); Value n3_52110 = element(t101655, 2.0);
{
(void)({ const Value t101659 = p_52089; ({ const Value t101660[] = {x_52108, Value((-12.0)), w_52109, TX(5537), n3_52110, Value(3.8), TX(5923), Value(12.0)}; invoke(t101659, NM(1520), SITE(67084), t101660, uint32_t(8)); }); });
(void)({ const Value t101661 = p_52089; ({ const Value t101662[] = {x_52108, Value((-12.0)), Value(8.6), TX(5539)}; invoke(t101661, NM(349), SITE(67085), t101662, uint32_t(4)); }); });
(void)({ const Value t101663 = p_52089; ({ const Value t101664[] = {x_52108, Value((-12.0)), Value(8.6), Value(0.8), TX(5924)}; invoke(t101663, NM(48), SITE(67086), t101664, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4937
Value w7428(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53229 = c[0]; 
return ({ const Value t104031 = self; ({ const Value t104032[] = {q2_53229}; invoke(t104031, NM(186), SITE(68535), t104032, uint32_t(1)); }); });
}
// line 4942
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_53237 = c[0]; Value w_53238 = c[1]; Value q2_53239 = restArgs(c, 2); 
if (truthy(({ const bool t104038 = equal(Value(kindOf(c2_53237)), TX(495)); !t104038 ? Value(t104038) : ({ const Value t104037 = get(self, NM(36), SITE(68537)); truthy(t104037) ? t104037 : Value(less(get(({ const Value t104036[] = {c2_53237}; call(G.hue_149, undefined, t104036, uint32_t(1)); }), NM(117), SITE(68538)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t104039 = array(3); t104039->push(({ const Value t104040 = self; ({ const Value t104041[] = {c2_53237}; invoke(t104040, NM(186), SITE(68539), t104041, uint32_t(1)); }); })); t104039->push(w_53238); spread(t104039, q2_53239); const Value t104039r = call(superGet(HOMECLASS, NM(49), false, self), self, t104039->a, uint32_t(t104039->n)); keep(t104039); t104039r; });
}
return undefined;
}
// rect 4948
Value w7432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53247 = c[0]; Value t_53248 = c[1]; Value w_53249 = c[2]; Value h4_53250 = c[3]; Value c2_53251 = c[4]; 
if (truthy(({ const Value t104049 = get(self, NM(36), SITE(68542)); !truthy(t104049) ? t104049 : ({ const Value t104047 = self; ({ const Value t104048[] = {add(l_53247, Value((num(w_53249) / 2.0))), add(t_53248, Value((num(h4_53250) / 2.0)))}; invoke(t104047, NM(159), SITE(68543), t104048, uint32_t(2)); }); }); }))) {
(void)({ const Value t104050[] = {l_53247, t_53248, w_53249, h4_53250, c2_53251}; call(superGet(HOMECLASS, NM(120), false, self), self, t104050, uint32_t(5)); });
} else {
if (truthy(({ const bool t104056 = equal(Value(kindOf(c2_53251)), TX(495)); !t104056 ? Value(t104056) : ({ const Value t104055 = ({ const Value t104051 = self; ({ const Value t104052[] = {c2_53251}; invoke(t104051, NM(1752), SITE(68544), t104052, uint32_t(1)); }); }); truthy(t104055) ? t104055 : Value((less(get(({ const Value t104053[] = {c2_53251}; call(G.hue_149, undefined, t104053, uint32_t(1)); }), NM(103), SITE(68545)), Value(0.5), 1) && less(get(({ const Value t104054[] = {c2_53251}; call(G.hue_149, undefined, t104054, uint32_t(1)); }), NM(117), SITE(68546)), Value(0.3), 1))); }); }))) {
(void)({ const Value t104057[] = {l_53247, t_53248, w_53249, h4_53250, c2_53251}; call(superGet(HOMECLASS, NM(120), false, self), self, t104057, uint32_t(5)); });
}
}
return undefined;
}
// back 5348
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value p_53433 = c[0]; Value S44_53434 = c[1]; Value D11_53435 = c[2]; 
(void)({ const Value t104644 = p_53433; ({ const Value t104645[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5568), TX(422), Value(1.4)}; invoke(t104644, NM(509), SITE(68934), t104645, uint32_t(5)); }); });
for (Walk t104646(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104646.next();) { const Value t104647 = listOf(t104646.now()); Value px3_53436 = element(t104647, 0.0); Value py2_53437 = element(t104647, 1.0); Value r4_53438 = element(t104647, 2.0);
(void)({ const Value t104648 = p_53433; ({ const Value t104649[] = {px3_53436, py2_53437, r4_53438, TX(4853)}; invoke(t104648, NM(349), SITE(68935), t104649, uint32_t(4)); }); });
}
(void)({ const Value t104650 = p_53433; ({ const Value t104651[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6274)}; invoke(t104650, NM(48), SITE(68936), t104651, uint32_t(5)); }); });
(void)({ const Value t104652 = p_53433; ({ const Value t104653[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(685), TX(5699)}; invoke(t104652, NM(930), SITE(68937), t104653, uint32_t(5)); }); });
(void)({ const Value t104654 = p_53433; ({ const Value t104655[] = {S44_53434, get(S44_53434, NM(24), SITE(68938)), get(S44_53434, NM(130), SITE(68939)), Value(88.0), Value(7.0), TX(6275)}; invoke(t104654, NM(1121), SITE(68940), t104655, uint32_t(6)); }); });
(void)({ const Value t104656 = p_53433; ({ const Value t104657[] = {S44_53434, Value(92.0), made(SHAPE(1300), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6276), TX(6276), TX(6277)})})}; invoke(t104656, NM(2748), SITE(68941), t104657, uint32_t(3)); }); });
(void)({ const Value t104658 = p_53433; ({ const Value t104659[] = {S44_53434, Value(65.0), Value(15.0), TX(6276), made(SHAPE(1298), {({ Obj* t104660 = object(2); copyInto(t104660, G.SANS_166); t104660->put(NM(2725), Value(0.14)); Value{t104660}; }), TX(6195)})}; invoke(t104658, NM(2749), SITE(68942), t104659, uint32_t(5)); }); });
(void)({ const Value t104661 = p_53433; ({ const Value t104662[] = {add(add(TX(6278), get(S44_53434, NM(2750), SITE(68943))), TX(5427)), Value((-44.0)), Value(28.0), Value(8.5), TX(6279), made(SHAPE(1222), {Value(1.0)})}; invoke(t104661, NM(440), SITE(68944), t104662, uint32_t(6)); }); });
(void)({ const Value t104663 = p_53433; ({ const Value t104664[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5551), TX(5552)}; invoke(t104663, NM(154), SITE(68945), t104664, uint32_t(7)); }); });
for (Walk t104665(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104667[] = {D11_53435}; call(G.two_160, undefined, t104667, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5495)}), listed({Value(94.0), Value(55.0), TX(4147)})})); t104665.next();) { const Value t104666 = listOf(t104665.now()); Value x_53439 = element(t104666, 0.0); Value y_53440 = element(t104666, 1.0); Value n3_53441 = element(t104666, 2.0);
(void)({ const Value t104668 = p_53433; ({ const Value t104669[] = {x_53439, y_53440, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1351), {Value(4.0), n3_53441, (equal(n3_53441, TX(4147)) ? null : TX(6280)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104668, NM(589), SITE(68946), t104669, uint32_t(6)); }); });
}
return undefined;
}
// side8 5854
Value f7514(double x02_53636, double y02_53637, double x12_53638, double y12_53639, double n3_53640, Value edge8_53632, Box* s2_53630) { Globals& G = *now_; 
{ double i_53641 = 0.0;
for (; (i_53641 < n3_53640); (i_53641 = (i_53641 + 1.0))) {
(void)({ const Value t105498 = edge8_53632; ({ const Value t105499[] = {({ Value t105501 = ({ const Value t105500[] = {Value(x02_53636), Value(x12_53638), Value((i_53641 / n3_53640))}; call(G.mix_138, undefined, t105500, uint32_t(3)); }); add(t105501, Value((f7513(s2_53630) * 5.0))); }), ({ Value t105503 = ({ const Value t105502[] = {Value(y02_53637), Value(y12_53639), Value((i_53641 / n3_53640))}; call(G.mix_138, undefined, t105502, uint32_t(3)); }); add(t105503, Value((f7513(s2_53630) * 5.0))); })}; invoke(t105498, NM(2), SITE(69458), t105499, uint32_t(2)); }); });
} }
return undefined;
}
// wing 6018
Value w7523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53701 = c[0]; Value m3_53702 = c[1]; Value f0_53703 = c[2]; Value f1_53704 = c[3]; Value c2_53705 = c[4]; 
if (less(f1_53704, f0_53703, 2)) {
return undefined;
}
Value x_53706 = get(p_53701, NM(7), SITE(69561)); double n3_53707 = Jmax(2.0, std::ceil(((num(f1_53704) - num(f0_53703)) * 22.0)));
(void)({ const Value t105659 = x_53706; invoke(t105659, NM(119), SITE(69562), nullptr, uint32_t(0)); });
{ double i_53708 = 0.0;
for (; (i_53708 <= n3_53707); (i_53708 = (i_53708 + 1.0))) {
{
const Value t105664 = listOf(({ const Value t105661 = self; ({ const Value t105662[] = {({ const Value t105663[] = {f0_53703, f1_53704, Value((i_53708 / n3_53707))}; call(G.mix_138, undefined, t105663, uint32_t(3)); }), m3_53702}; invoke(t105661, NM(81), SITE(69563), t105662, uint32_t(2)); }); })); Value a2_53709 = element(t105664, 0.0); Value b_53710 = element(t105664, 1.0);
(void)({ const Value t105665 = x_53706; ({ const Value t105666[] = {a2_53709, b_53710}; invoke(t105665, NM(276), SITE(69564), t105666, uint32_t(2)); }); });
}
} }
{ double i_53711 = n3_53707;
for (; (i_53711 >= 0.0); (i_53711 = (i_53711 - 1.0))) {
{
Value f3_53712 = ({ const Value t105668[] = {f0_53703, f1_53704, Value((i_53711 / n3_53707))}; call(G.mix_138, undefined, t105668, uint32_t(3)); }); const Value t105671 = listOf(({ const Value t105669 = self; ({ const Value t105670[] = {f3_53712, m3_53702}; invoke(t105669, NM(81), SITE(69565), t105670, uint32_t(2)); }); })); Value a2_53713 = element(t105671, 0.0); Value b_53714 = element(t105671, 1.0);
(void)({ const Value t105672 = x_53706; ({ const Value t105673[] = {add(a2_53713, Value((num(m3_53702) * 5.0))), ({ Value t105674 = add(b_53714, Value(7.0)); add(t105674, Value((num(f3_53712) * 20.0))); })}; invoke(t105672, NM(276), SITE(69566), t105673, uint32_t(2)); }); });
}
} }
(void)({ const Value t105675 = x_53706; invoke(t105675, NM(277), SITE(69567), nullptr, uint32_t(0)); });
(void)({ const Value t105676 = c2_53705; set(x_53706, NM(27), t105676, SITE(69568)); t105676; });
(void)({ const Value t105677 = x_53706; invoke(t105677, NM(204), SITE(69569), nullptr, uint32_t(0)); });
return undefined;
}
// live 6248
Value w7546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53822 = c[0]; Value S44_53823 = c[1]; Value D11_53824 = c[2]; Value v_53825 = c[3]; 
(void)({ const Value t106003[] = {Value(34.0), Value(function(w7547, "", 2, {v_53825, S44_53823, p_53822, self}, 2))}; call(G.rowOf_175, undefined, t106003, uint32_t(2)); });
double k_53826 = (truthy(get(v_53825, NM(72), SITE(69787))) ? 1.0 : (truthy(get(v_53825, NM(220), SITE(69786))) ? ({ Value t106004 = get(v_53825, NM(1992), SITE(69783)); (num(t106004) / num(get(get(D11_53824, NM(1146), SITE(69784)), NM(2536), SITE(69785)))); }) : 0.0));
(void)({ const Value t106005[] = {Value(20.0), Value(function(w7548, "", 2, {Value(k_53826), p_53822, self}, 2))}; call(G.rowOf_175, undefined, t106005, uint32_t(2)); });
(void)({ const Value t106006 = p_53822; ({ const Value t106007[] = {get(v_53825, NM(1119), SITE(69788)), Value(38.0), Value(30.0), Value(29.0), TX(6528), TX(6526), made(SHAPE(1333), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t106006, NM(2754), SITE(69789), t106007, uint32_t(7)); }); });
(void)({ const Value t106008 = p_53822; ({ const Value t106009[] = {get(v_53825, NM(2755), SITE(69790)), Value(32.0), Value(55.0), Value(9.0), TX(6524)}; invoke(t106008, NM(39), SITE(69791), t106009, uint32_t(5)); }); });
(void)({ const Value t106010 = p_53822; ({ const Value t106011[] = {get(v_53825, NM(38), SITE(69792)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t106012 = v_53825; ({ const Value t106013[] = {TX(6528), TX(6529)}; invoke(t106012, NM(190), SITE(69793), t106013, uint32_t(2)); }); }), TX(6526), made(SHAPE(1370), {Value(0.2)})}; invoke(t106010, NM(2754), SITE(69794), t106011, uint32_t(7)); }); });
return undefined;
}
// on 7605
Value w7700(const Call& c) { Globals& G = *now_; (void)c;     Value p_54547 = c[0]; Value v_54548 = c[1]; 
(void)({ const Value t107854[] = {p_54547, v_54548, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6721), TX(6722), Value(2.9)}; call(G.TEMPS_216, undefined, t107854, uint32_t(8)); });
return undefined;
}
// half6 8002
Value f7731(Value c2_54680) { 
return (truthy(get(c2_54680, NM(4), SITE(71608))) ? Value((num(get(c2_54680, NM(4), SITE(71606))) / 2.0)) : ({ const Value t108119 = get(c2_54680, NM(61), SITE(71607)); truthy(t108119) ? t108119 : Value(0.0); }));
}
// function 8633
Value w7815(const Call& c) { (void)c;     Value q2_55092 = c[0]; 
return ({ const Value t109164 = ({ const Value t109161 = ({ Value t109156; t109156 = ({ const Value t109157 = q2_55092; if (t109157.none()) goto L109155; get(t109157, NM(1620), SITE(72644)); }); L109155: t109156; }); truthy(t109161) ? t109161 : ({ Value t109159; t109159 = ({ const Value t109160 = q2_55092; if (t109160.none()) goto L109158; get(t109160, NM(2831), SITE(72645)); }); L109158: t109159; }); }); truthy(t109164) ? t109164 : (equal(Value(kindOf(q2_55092)), TX(193)) ? ({ const Value t109162 = global(NM(2616), SITE(72646)); ({ const Value t109163[] = {q2_55092}; invoke(t109162, NM(2617), SITE(72647), t109163, uint32_t(1)); }); }) : Value(toStr(q2_55092))); });
}
// near 10023
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55622 = c[0]; 
const Value t110377 = K2_55622; needObject(t110377); Value c2_55623 = get(t110377, NM(186), SITE(73618)); Value f3_55624 = get(t110377, NM(116), SITE(73619)); Value dz_55625 = get(t110377, NM(517), SITE(73620)); Value PX_55626 = get(t110377, NM(523), SITE(73621)); Value PY_55627 = get(t110377, NM(524), SITE(73622)); Value world_55628 = get(t110377, NM(515), SITE(73623)); Value s2_55629 = get(t110377, NM(103), SITE(73624)); Value L5_55630 = get(t110377, NM(207), SITE(73625)); Value css12_55631 = get(t110377, NM(479), SITE(73626)); Value mixc18_55632 = get(t110377, NM(480), SITE(73627)); Value bot_55633 = get(t110377, NM(521), SITE(73628)); Value box11_55634 = get(t110377, NM(488), SITE(73629)); Value right3_55635 = get(t110377, NM(526), SITE(73630)); Value here3_55636 = get(t110377, NM(504), SITE(73631)); double v_55637 = std::fabs(num(get(K2_55622, NM(296), SITE(73632)))); Value q2_55638 = ({ const Value t110378[] = {Value(v_55637), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t110378, uint32_t(3)); });
if ((v_55637 > 14.0)) {
(void)({ const Value t110379 = self; ({ const Value t110380[] = {K2_55622, Value(({ Value t110382 = get(K2_55622, NM(1077), SITE(73633)); (num(t110382) - (({ double t110381 = Jsign(num(get(K2_55622, NM(1527), SITE(73634)))); (t110381 * num(get(K2_55622, NM(85), SITE(73635)))); }) * 0.5)); })), get(K2_55622, NM(1527), SITE(73636)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t110379, NM(2879), SITE(73637), t110380, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73638)), SITE(73639)))) {
{ double n3_55649 = 0.0;
for (; (n3_55649 < 3.0); (n3_55649 = (n3_55649 + 1.0))) {
{
(void)({ const Value t110384 = c2_55623; invoke(t110384, NM(119), SITE(73640), nullptr, uint32_t(0)); });
bool any2_55650 = false;
for (Walk t110385(get(self, NM(117), SITE(73641))); t110385.next();) { Value l_55651 = t110385.now();
{
if (({ Value t110386 = get(l_55651, NM(186), SITE(73642)); !equal(t110386, Value(n3_55649)); })) {
continue;
}
double m3_55652 = (num(f3_55624) / num(add(get(l_55651, NM(522), SITE(73643)), dz_55625))); Value x_55653 = ({ const Value t110387[] = {get(l_55651, NM(481), SITE(73644)), get(l_55651, NM(522), SITE(73645))}; call(PX_55626, undefined, t110387, uint32_t(2)); }); Value y_55654 = ({ const Value t110388[] = {({ Value t110391 = ({ const Value t110389 = world_55628; ({ const Value t110390[] = {get(l_55651, NM(481), SITE(73646))}; invoke(t110389, NM(42), SITE(73647), t110390, uint32_t(1)); }); }); add(t110391, get(l_55651, NM(552), SITE(73648))); }), get(l_55651, NM(522), SITE(73649))}; call(PY_55627, undefined, t110388, uint32_t(2)); }); double r4_55655 = ({ double t110393 = ((0.11 * m3_55652) * Jmin(1.0, (num(get(l_55651, NM(174), SITE(73650))) * 6.0))); (t110393 * Jmin(1.0, (({ Value t110392 = get(l_55651, NM(101), SITE(73651)); (num(t110392) - num(get(l_55651, NM(174), SITE(73652)))); }) * 3.0))); }); double a2_55656 = (std::cos(num(get(l_55651, NM(60), SITE(73653)))) * r4_55655); double b_55657 = ((std::sin((num(get(l_55651, NM(60), SITE(73654))) * 0.7)) * r4_55655) * 0.8);
if ((less(x_55653, Value((num(get(box11_55634, NM(7), SITE(73655))) - 5.0)), 0) || less(x_55653, add(right3_55635, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t110394 = c2_55623; ({ const Value t110395[] = {Value((num(x_55653) - a2_55656)), Value((num(y_55654) - b_55657))}; invoke(t110394, NM(326), SITE(73656), t110395, uint32_t(2)); }); });
(void)({ const Value t110396 = c2_55623; ({ const Value t110397[] = {add(x_55653, Value(a2_55656)), add(y_55654, Value(b_55657))}; invoke(t110396, NM(276), SITE(73657), t110397, uint32_t(2)); }); });
(void)(any2_55650 = true);
}
}
if (any2_55650) {
{
(void)({ const Value t110402 = ({ const Value t110398[] = {({ const Value t110399 = L5_55630; ({ const Value t110400[] = {({ Value t110401 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t110401, n3_55649); })}; invoke(t110399, NM(193), SITE(73658), t110400, uint32_t(1)); }); }), Value(0.9)}; call(css12_55631, undefined, t110398, uint32_t(2)); }); set(c2_55623, NM(289), t110402, SITE(73659)); t110402; });
(void)({ const double t110403 = 1.5; set(c2_55623, NM(290), Value(t110403), SITE(73660)); t110403; });
(void)({ const Value t110404 = c2_55623; invoke(t110404, NM(291), SITE(73661), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t110405 = (!truthy(get(self, NM(1588), SITE(73662))) || less(q2_55638, Value(0.02), 0)); t110405 ? Value(t110405) : get(here3_55636, NM(695), SITE(73663)); }))) {
return undefined;
}
Value RR_55639 = ({ Value t110406 = get(K2_55622, NM(619), SITE(73664)); element(t110406, get(here3_55636, NM(623), SITE(73665))); });
if (truthy(({ const Value t110407 = get(RR_55639, NM(462), SITE(73666)); truthy(t110407) ? t110407 : Value((std::fabs((num(dz_55625) - num(get(self, NM(158), SITE(73667))))) > 0.5)); }))) {
return undefined;
}
double sm_55640 = (v_55637 * 0.03); Value open11_55641 = Value(function(w7938, "open11", 1, {K2_55622, self}, 2)); double side8_55642 = (1.0 - (0.35 * num(get(K2_55622, NM(559), SITE(73668)))));
Value leaf4_55643 = ({ const Value t110408 = K2_55622; ({ const Value t110409[] = {({ const Value t110410 = L5_55630; ({ const Value t110411[] = {({ const Value t110412 = K2_55622; ({ const Value t110413[] = {({ const Value t110416 = ({ const Value t110414 = K2_55622; ({ const Value t110415[] = {get(RR_55639, NM(1537), SITE(73669))}; invoke(t110414, NM(219), SITE(73670), t110415, uint32_t(1)); }); }); truthy(t110416) ? t110416 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110412, NM(575), SITE(73671), t110413, uint32_t(1)); }); })}; invoke(t110410, NM(193), SITE(73672), t110411, uint32_t(1)); }); })}; invoke(t110408, NM(512), SITE(73673), t110409, uint32_t(1)); }); }); Value dark5_55644 = ({ const Value t110417[] = {leaf4_55643, G.BLACK_318, Value(0.34)}; call(mixc18_55632, undefined, t110417, uint32_t(3)); });
{ double e_55660 = 0.0;
for (; (e_55660 < 5.0); (e_55660 = (e_55660 + 1.0))) {
{
double z_55661 = (18.2 - (e_55660 * 2.1)); double m3_55662 = (num(f3_55624) / num(add(Value(z_55661), dz_55625))); Value y02_55663 = ({ const Value t110419[] = {({ const Value t110420 = world_55628; ({ const Value t110421[] = {s2_55629}; invoke(t110420, NM(42), SITE(73674), t110421, uint32_t(1)); }); }), Value(z_55661)}; call(PY_55627, undefined, t110419, uint32_t(2)); });
if (({ double t110422 = (num(y02_55663) - (0.5 * m3_55662)); less(Value(t110422), add(bot_55633, Value(3.0)), 1); })) {
break;
}
const Value t110423 = listOf(f7939(z_55661, s2_55629, PX_55626, box11_55634, dz_55625, f3_55624, right3_55635)); Value a2_55664 = element(t110423, 0.0); Value b_55665 = element(t110423, 1.0); double gap3_55666 = (0.9 + (0.34 * e_55660));
(void)({ const Value t110424 = c2_55623; invoke(t110424, NM(119), SITE(73675), nullptr, uint32_t(0)); });
{ double i_55667 = std::floor(((num(a2_55664) - sm_55640) / gap3_55666));
for (; ({ double t110426 = i_55667; (t110426 <= ((num(b_55665) / gap3_55666) + 1.0)); }); (i_55667 = (i_55667 + 1.0))) {
{
Value r4_55668 = ({ const Value t110427[] = {get(world_55628, NM(516), SITE(73676)), Value((1520.0 + e_55660)), Value(i_55667)}; call(G.hash_268, undefined, t110427, uint32_t(3)); });
if (less(r4_55668, Value(0.7), 1)) {
continue;
}
double X_55669 = (({ double t110428 = i_55667; (t110428 + (num(r4_55668) / 0.7)); }) * gap3_55666);
if ((!truthy(Jmod(i_55667, 9.0)) && !truthy(({ const Value t110429[] = {Value(X_55669)}; call(open11_55641, undefined, t110429, uint32_t(1)); })))) {
continue;
}
double y_55670 = ({ Value t110434 = ({ const Value t110430[] = {({ const Value t110431 = world_55628; ({ const Value t110432[] = {Value(X_55669)}; invoke(t110431, NM(42), SITE(73677), t110432, uint32_t(1)); }); }), Value(z_55661)}; call(PY_55627, undefined, t110430, uint32_t(2)); }); (num(t110434) - ((0.04 + (0.42 * num(({ const Value t110433[] = {get(world_55628, NM(516), SITE(73678)), Value((1526.0 + e_55660)), Value(i_55667)}; call(G.hash_268, undefined, t110433, uint32_t(3)); })))) * m3_55662)); }); double W9_55671 = (sm_55640 * (0.5 + (0.56 * num(({ const Value t110435[] = {get(world_55628, NM(516), SITE(73679)), Value((1523.0 + e_55660)), Value(i_55667)}; call(G.hash_268, undefined, t110435, uint32_t(3)); })))));
if (less(Value(y_55670), add(bot_55633, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110436 = c2_55623; ({ const Value t110437[] = {({ const Value t110438[] = {Value((X_55669 - W9_55671)), Value(z_55661)}; call(PX_55626, undefined, t110438, uint32_t(2)); }), Value((y_55670 - (({ Value t110443 = ({ const Value t110439 = world_55628; ({ const Value t110440[] = {Value((X_55669 - W9_55671))}; invoke(t110439, NM(42), SITE(73680), t110440, uint32_t(1)); }); }); (num(t110443) - num(({ const Value t110441 = world_55628; ({ const Value t110442[] = {Value(X_55669)}; invoke(t110441, NM(42), SITE(73681), t110442, uint32_t(1)); }); }))); }) * m3_55662)))}; invoke(t110436, NM(326), SITE(73682), t110437, uint32_t(2)); }); });
(void)({ const Value t110444 = c2_55623; ({ const Value t110445[] = {({ const Value t110446[] = {Value((X_55669 + W9_55671)), Value(z_55661)}; call(PX_55626, undefined, t110446, uint32_t(2)); }), Value((y_55670 - (({ Value t110451 = ({ const Value t110447 = world_55628; ({ const Value t110448[] = {Value((X_55669 + W9_55671))}; invoke(t110447, NM(42), SITE(73683), t110448, uint32_t(1)); }); }); (num(t110451) - num(({ const Value t110449 = world_55628; ({ const Value t110450[] = {Value(X_55669)}; invoke(t110449, NM(42), SITE(73684), t110450, uint32_t(1)); }); }))); }) * m3_55662)))}; invoke(t110444, NM(276), SITE(73685), t110445, uint32_t(2)); }); });
}
} }
(void)({ const Value t110454 = ({ const Value t110452[] = {(truthy(double(i32(e_55660) & i32(1.0))) ? dark5_55644 : ({ const Value t110453[] = {leaf4_55643, G.WHITE_319, Value((0.1 * num(get(L5_55630, NM(502), SITE(73686)))))}; call(mixc18_55632, undefined, t110453, uint32_t(3)); })), Value(((0.55 * num(q2_55638)) * side8_55642))}; call(css12_55631, undefined, t110452, uint32_t(2)); }); set(c2_55623, NM(289), t110454, SITE(73687)); t110454; });
(void)({ const double t110455 = (1.3 + (0.35 * e_55660)); set(c2_55623, NM(290), Value(t110455), SITE(73688)); t110455; });
(void)({ const Value t110456 = c2_55623; invoke(t110456, NM(291), SITE(73689), nullptr, uint32_t(0)); });
}
} }
Value trees4_55646 = ({ const Value t110457 = get(RR_55639, NM(475), SITE(73690)); truthy(t110457) ? t110457 : Value(0.0); });
Value low9_55648 = ({ const Value t110458[] = {Value(v_55637), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110458, uint32_t(3)); });
if (((((!truthy(get(get(world_55628, NM(104), SITE(73691)), NM(1079), SITE(73692))) && !truthy(get(RR_55639, NM(719), SITE(73693)))) && !truthy(get(RR_55639, NM(1416), SITE(73694)))) && less(trees4_55646, Value(0.05), 1)) && less(low9_55648, Value(0.02), 1))) {
{
const Value t110459 = listOf(f7939(14.0, s2_55629, PX_55626, box11_55634, dz_55625, f3_55624, right3_55635)); Value a2_55689 = element(t110459, 0.0); Value b_55690 = element(t110459, 1.0); double gap3_55691 = 19.0;
{ double i_55692 = std::floor((num(a2_55689) / gap3_55691));
for (; ({ double t110461 = i_55692; (t110461 <= (num(b_55690) / gap3_55691)); }); (i_55692 = (i_55692 + 1.0))) {
{
Value r4_55693 = ({ const Value t110462[] = {get(world_55628, NM(516), SITE(73695)), Value(1532.0), Value(i_55692)}; call(G.hash_268, undefined, t110462, uint32_t(3)); });
if (less(r4_55693, Value((0.1 + (0.6 * num(trees4_55646)))), 1)) {
continue;
}
(void)({ double t110469 = (num(({ double t110464 = i_55692; add(Value(t110464), ({ const Value t110463[] = {get(world_55628, NM(516), SITE(73696)), Value(1533.0), Value(i_55692)}; call(G.hash_268, undefined, t110463, uint32_t(3)); })); })) * gap3_55691); double t110470 = (13.5 + (3.5 * num(({ const Value t110465[] = {get(world_55628, NM(516), SITE(73697)), Value(1534.0), Value(i_55692)}; call(G.hash_268, undefined, t110465, uint32_t(3)); })))); double t110471 = (1.8 + (2.6 * num(({ const Value t110466[] = {get(world_55628, NM(516), SITE(73698)), Value(1535.0), Value(i_55692)}; call(G.hash_268, undefined, t110466, uint32_t(3)); })))); double t110472 = (0.7 + (0.9 * num(({ const Value t110467[] = {get(world_55628, NM(516), SITE(73699)), Value(1536.0), Value(i_55692)}; call(G.hash_268, undefined, t110467, uint32_t(3)); })))); Value t110473 = ({ const Value t110468[] = {leaf4_55643, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55693))))}; call(mixc18_55632, undefined, t110468, uint32_t(3)); }); f7940(t110469, t110470, t110471, t110472, t110473, (0.8 * num(low9_55648)), f3_55624, dz_55625, sm_55640, PX_55626, PY_55627, world_55628, q2_55638, box11_55634, right3_55635, open11_55641, c2_55623, css12_55631); });
}
} }
}
}
if (((less(get(here3_55636, NM(608), SITE(73700)), Value(12.0), 1) && less(get(here3_55636, NM(542), SITE(73701)), Value(0.05), 0)) && less(get(K2_55622, NM(294), SITE(73702)), Value(0.4), 0))) {
{
(void)({ const Value t110474 = c2_55623; invoke(t110474, NM(119), SITE(73703), nullptr, uint32_t(0)); });
const Value t110475 = listOf(f7939(9.0, s2_55629, PX_55626, box11_55634, dz_55625, f3_55624, right3_55635)); Value a2_55694 = element(t110475, 0.0); Value b_55695 = element(t110475, 1.0); double gap3_55696 = 7.0;
{ double i_55697 = std::floor((num(a2_55694) / gap3_55696));
for (; ({ double t110477 = i_55697; (t110477 <= (num(b_55695) / gap3_55696)); }); (i_55697 = (i_55697 + 1.0))) {
{
Value r4_55698 = ({ const Value t110478[] = {get(world_55628, NM(516), SITE(73704)), Value(1550.0), Value(i_55697)}; call(G.hash_268, undefined, t110478, uint32_t(3)); });
if (less(r4_55698, Value(0.07), 1)) {
continue;
}
double z_55699 = (8.0 + ((5.0 * num(r4_55698)) / 0.07)); double X_55700 = (num(({ double t110480 = i_55697; add(Value(t110480), ({ const Value t110479[] = {get(world_55628, NM(516), SITE(73705)), Value(1551.0), Value(i_55697)}; call(G.hash_268, undefined, t110479, uint32_t(3)); })); })) * gap3_55696); double m3_55701 = (num(f3_55624) / num(add(Value(z_55699), dz_55625))); Value x_55702 = ({ const Value t110481[] = {Value(X_55700), Value(z_55699)}; call(PX_55626, undefined, t110481, uint32_t(2)); }); Value y_55703 = ({ const Value t110482[] = {Value((num(get(K2_55622, NM(872), SITE(73706))) - 30.0)), bot_55633, ({ const Value t110483[] = {get(world_55628, NM(516), SITE(73707)), Value(1552.0), Value(i_55697)}; call(G.hash_268, undefined, t110483, uint32_t(3)); })}; call(G.mix3_265, undefined, t110482, uint32_t(3)); }); double l_55704 = ((sm_55640 * m3_55701) * 0.5);
(void)({ const Value t110484 = c2_55623; ({ const Value t110485[] = {Value((num(x_55702) - l_55704)), y_55703}; invoke(t110484, NM(326), SITE(73708), t110485, uint32_t(2)); }); });
(void)({ const Value t110486 = c2_55623; ({ const Value t110487[] = {add(x_55702, Value(l_55704)), add(y_55703, Value(((num(({ const Value t110488[] = {get(world_55628, NM(516), SITE(73709)), Value(1553.0), Value(i_55697)}; call(G.hash_268, undefined, t110488, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110486, NM(276), SITE(73710), t110487, uint32_t(2)); }); });
}
} }
(void)({ const Value t110492 = ({ const Value t110489[] = {({ const Value t110490[] = {get(L5_55630, NM(49), SITE(73711)), G.WHITE_319, Value(0.5)}; call(mixc18_55632, undefined, t110490, uint32_t(3)); }), Value(({ double t110491 = (0.17 * num(q2_55638)); (t110491 * (0.4 + (0.6 * num(get(L5_55630, NM(502), SITE(73712)))))); }))}; call(css12_55631, undefined, t110489, uint32_t(2)); }); set(c2_55623, NM(289), t110492, SITE(73713)); t110492; });
(void)({ const double t110493 = 1.0; set(c2_55623, NM(290), Value(t110493), SITE(73714)); t110493; });
(void)({ const Value t110494 = c2_55623; invoke(t110494, NM(291), SITE(73715), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// top 10722
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56045 = c[0]; Value w_56046 = c[1]; Value h4_56047 = c[2]; 
(void)({ const Value t111115 = P15_56045; ({ const Value t111116[] = {({ const Value t111117[] = {Value((-9.0)), Value((-9.0)), add(w_56046, Value(9.0)), add(h4_56047, Value(9.0))}; call(G.bx_400, undefined, t111117, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t111115, NM(116), SITE(74065), t111116, uint32_t(2)); }); });
return undefined;
}
// lid 11630
Value w8108(const Call& c) { (void)c;     Value P15_56412 = c[0]; 
(void)({ const Value t111791 = P15_56412; ({ const Value t111792[] = {TX(6941), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111791, NM(135), SITE(74263), t111792, uint32_t(4)); }); });
(void)({ const Value t111793 = P15_56412; ({ const Value t111794[] = {TX(6942), Value(0.7), TX(123), Value(0.8)}; invoke(t111793, NM(128), SITE(74264), t111794, uint32_t(4)); }); });
return undefined;
}
// first 13151
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56674 = c[0]; 
(void)({ const Value t113496 = P15_56674; ({ const Value t113497[] = {({ const Value t113498[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113498, uint32_t(5)); }), TX(152)}; invoke(t113496, NM(116), SITE(74757), t113497, uint32_t(2)); }); });
(void)({ const Value t113499 = P15_56674; ({ const Value t113500[] = {({ const Value t113501[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113501, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113499, NM(127), SITE(74758), t113500, uint32_t(4)); }); });
return undefined;
}
// nose 13439
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56710 = c[0]; 
(void)({ Value t113792 = ({ const Value t113791[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113791, uint32_t(4)); }); f97(P15_56710, t113792, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113793 = P15_56710; ({ const Value t113794[] = {TX(143), ({ const Value t113795[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113795, uint32_t(4)); })}; invoke(t113793, NM(133), SITE(74835), t113794, uint32_t(2)); }); });
Value d_56711 = ({ const Value t113796[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113796, uint32_t(7)); });
(void)({ const Value t113797[] = {P15_56710, d_56711, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113797, uint32_t(4)); });
(void)({ const Value t113798[] = {P15_56710, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113798, uint32_t(9)); });
(void)({ const Value t113799 = P15_56710; ({ const Value t113800[] = {d_56711, Value(1.1), TX(116), Value(0.8)}; invoke(t113799, NM(117), SITE(74836), t113800, uint32_t(4)); }); });
(void)({ const Value t113801[] = {P15_56710, ({ const Value t113802[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113802, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113801, uint32_t(4)); });
(void)({ const Value t113803 = P15_56710; ({ const Value t113804[] = {({ const Value t113805[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113805, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113803, NM(116), SITE(74837), t113804, uint32_t(2)); }); });
(void)({ const Value t113806 = P15_56710; ({ const Value t113807[] = {({ const Value t113808[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113808, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113806, NM(116), SITE(74838), t113807, uint32_t(3)); }); });
(void)f116(P15_56710);
(void)({ const Value t113809[] = {P15_56710, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t113809, uint32_t(5)); });
return undefined;
}
// nose 14372
Value w8306(const Call& c) { (void)c; Value self = c.self;    Value P15_56890 = c[0]; 
(void)({ Value t114606 = get(self, NM(103), SITE(75089)); f119(P15_56890, t114606, get(self, NM(2755), SITE(75090))); });
return undefined;
}
// first 15432
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57117 = c[0]; Value back6_57118 = c[1]; 
(void)({ const Value t115962 = P15_57117; ({ const Value t115963[] = {({ const Value t115964[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115964, uint32_t(5)); }), TX(152)}; invoke(t115962, NM(129), SITE(75594), t115963, uint32_t(2)); }); });
(void)({ const Value t115965 = P15_57117; ({ const Value t115966[] = {TX(7216), Value(0.7), TX(70), Value(0.4)}; invoke(t115965, NM(128), SITE(75595), t115966, uint32_t(4)); }); });
if (!truthy(back6_57118)) {
{
(void)({ const Value t115967 = P15_57117; ({ const Value t115968[] = {({ const Value t115969[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115969, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115967, NM(116), SITE(75596), t115968, uint32_t(2)); }); });
(void)({ Value t115970 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115971 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57117, Value(0.0), Value(160.0), 1.0, t115970, t115971, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115972 = P15_57117; ({ const Value t115973[] = {({ const Value t115974[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115974, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115972, NM(129), SITE(75597), t115973, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115975 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115976 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57117, Value(0.0), Value(160.0), 1.0, t115975, t115976, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_57120 = ({ const Value t115977[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115977, uint32_t(5)); });
(void)({ const Value t115978 = P15_57117; ({ const Value t115979[] = {d_57120, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115978, NM(116), SITE(75598), t115979, uint32_t(2)); }); });
(void)({ const Value t115980 = P15_57117; ({ const Value t115981[] = {d_57120, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115980, NM(127), SITE(75599), t115981, uint32_t(4)); }); });
(void)({ const Value t115982 = P15_57117; ({ const Value t115983[] = {d_57120, Value(0.6), TX(70), Value(0.7)}; invoke(t115982, NM(117), SITE(75600), t115983, uint32_t(4)); }); });
}
}
Value r4_57119 = ({ const Value t115984[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115984, uint32_t(7)); });
(void)({ const Value t115985 = P15_57117; ({ const Value t115986[] = {r4_57119, TX(165)}; invoke(t115985, NM(116), SITE(75601), t115986, uint32_t(2)); }); });
(void)({ const Value t115987 = P15_57117; ({ const Value t115988[] = {r4_57119, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115987, NM(127), SITE(75602), t115988, uint32_t(4)); }); });
(void)({ const Value t115989 = P15_57117; ({ const Value t115990[] = {r4_57119, Value(0.5), TX(70), Value(0.5)}; invoke(t115989, NM(117), SITE(75603), t115990, uint32_t(4)); }); });
return undefined;
}
// lid 15574
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57135 = c[0]; 
(void)({ const Value t116116 = P15_57135; ({ const Value t116117[] = {({ const Value t116118[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t116118, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116116, NM(116), SITE(75640), t116117, uint32_t(3)); }); });
return undefined;
}
// moontail 15696
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57154 = c[0]; Value w_57155 = c[1]; Value y_57156 = c[2]; 
Value d_57157 = ({ const Value t116221[] = {Value((-num(w_57155))), y_57156, w_57155, add(y_57156, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t116221, uint32_t(5)); });
(void)({ const Value t116222 = P15_57154; ({ const Value t116223[] = {d_57157, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t116222, NM(116), SITE(75668), t116223, uint32_t(2)); }); });
(void)({ const Value t116224 = P15_57154; ({ const Value t116225[] = {d_57157, y_57156, add(y_57156, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116224, NM(127), SITE(75669), t116225, uint32_t(4)); }); });
(void)({ const Value t116226[] = {P15_57154, TX(60), ({ const Value t116227[] = {Value((num(w_57155) - 42.0)), add(y_57156, Value(5.0)), Value((num(w_57155) - 6.0)), add(y_57156, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t116227, uint32_t(5)); })}; call(G.strip_564, undefined, t116226, uint32_t(3)); });
(void)({ const Value t116228[] = {P15_57154, TX(143), ({ const Value t116229[] = {Value((num(w_57155) - 54.0)), add(y_57156, Value(5.0)), Value((num(w_57155) - 47.0)), add(y_57156, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t116229, uint32_t(5)); })}; call(G.strip_564, undefined, t116228, uint32_t(3)); });
(void)({ const Value t116230 = P15_57154; ({ const Value t116231[] = {TX(144), ({ const Value t116232[] = {Value((num(w_57155) - 72.0)), add(y_57156, Value(6.0)), Value((num(w_57155) - 60.0)), add(y_57156, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t116232, uint32_t(5)); })}; invoke(t116230, NM(133), SITE(75670), t116231, uint32_t(2)); }); });
return undefined;
}
// regolith 15711
Value w8409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57167 = c[0]; Value w_57168 = c[1]; Value y_57169 = c[2]; Value h4_57170 = c[3]; 
Value d_57171 = glue({TX(89), Value((-num(w_57168))), TX(1), y_57169, TX(124), Value(((-num(w_57168)) * 0.8)), TX(1), add(y_57169, Value((num(h4_57170) * 0.62))), TX(67), Value(((-num(w_57168)) * 0.42)), TX(1), add(y_57169, Value((num(h4_57170) * 0.8))), TX(67), Value(((-num(w_57168)) * 0.12)), TX(1), add(y_57169, h4_57170), TX(124), Value((num(w_57168) * 0.2)), TX(1), add(y_57169, Value((num(h4_57170) * 1.02))), TX(67), Value((num(w_57168) * 0.52)), TX(1), add(y_57169, Value((num(h4_57170) * 0.78))), TX(67), Value((num(w_57168) * 0.7)), TX(1), add(y_57169, Value((num(h4_57170) * 0.52))), TX(124), Value((num(w_57168) * 0.84)), TX(1), add(y_57169, Value((num(h4_57170) * 0.36))), TX(67), Value((num(w_57168) * 0.94)), TX(1), add(y_57169, Value((num(h4_57170) * 0.2))), TX(67), w_57168, TX(1), y_57169, TX(91)});
(void)({ const Value t116244 = P15_57167; ({ const Value t116245[] = {d_57171, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t116244, NM(116), SITE(75675), t116245, uint32_t(2)); }); });
(void)({ const Value t116246[] = {P15_57167, d_57171, Value(function(w8410, "", 0, {w_57168, y_57169, h4_57170, P15_57167}, 2))}; call(G.inside3_452, undefined, t116246, uint32_t(3)); });
(void)({ const Value t116247 = P15_57167; ({ const Value t116248[] = {d_57171, y_57169, add(y_57169, h4_57170), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t116247, NM(127), SITE(75676), t116248, uint32_t(4)); }); });
return undefined;
}
// back 15901
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57203 = c[0]; 
Value d_57204 = ({ const Value t116451[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t116451, uint32_t(7)); });
(void)({ const Value t116452 = P15_57203; ({ const Value t116453[] = {d_57204, Value(0.8), TX(123), Value(0.8)}; invoke(t116452, NM(117), SITE(75736), t116453, uint32_t(4)); }); });
(void)({ const Value t116454 = P15_57203; ({ const Value t116455[] = {d_57204, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116454, NM(127), SITE(75737), t116455, uint32_t(4)); }); });
for (Walk t116456(listed({Value(100.0), Value(136.0)})); t116456.next();) { Value y_57206 = t116456.now();
(void)({ const Value t116457 = P15_57203; ({ const Value t116458[] = {glue({TX(7237), y_57206, TX(7238), y_57206}), Value(1.2), TX(123), Value(0.7)}; invoke(t116457, NM(117), SITE(75738), t116458, uint32_t(4)); }); });
}
(void)({ const Value t116459 = P15_57203; ({ const Value t116460[] = {({ const Value t116461[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t116461, uint32_t(5)); }), TX(119)}; invoke(t116459, NM(116), SITE(75739), t116460, uint32_t(2)); }); });
(void)({ const Value t116462 = P15_57203; ({ const Value t116463[] = {({ const Value t116464[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_445, undefined, t116464, uint32_t(5)); }), TX(165)}; invoke(t116462, NM(129), SITE(75740), t116463, uint32_t(2)); }); });
Value h4_57205 = TX(7239);
(void)({ const Value t116465 = P15_57203; ({ const Value t116466[] = {h4_57205, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t116465, NM(117), SITE(75741), t116466, uint32_t(4)); }); });
(void)({ const Value t116467 = P15_57203; ({ const Value t116468[] = {h4_57205, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t116467, NM(117), SITE(75742), t116468, uint32_t(4)); }); });
(void)({ const Value t116469[] = {P15_57203, TX(60), ({ const Value t116470[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t116470, uint32_t(5)); })}; call(G.strip_564, undefined, t116469, uint32_t(3)); });
(void)({ const Value t116471[] = {P15_57203, TX(143), ({ const Value t116472[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_445, undefined, t116472, uint32_t(5)); })}; call(G.strip_564, undefined, t116471, uint32_t(3)); });
(void)({ const Value t116473[] = {P15_57203, ({ const Value t116474[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_445, undefined, t116474, uint32_t(4)); }), Value(function(w8426, "", 0, {P15_57203}, 2))}; call(G.inside3_452, undefined, t116473, uint32_t(3)); });
(void)({ const Value t116475 = P15_57203; ({ const Value t116476[] = {({ const Value t116477[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_447, undefined, t116477, uint32_t(5)); }), TX(119)}; invoke(t116475, NM(116), SITE(75743), t116476, uint32_t(2)); }); });
(void)({ const Value t116478[] = {P15_57203, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_508, undefined, t116478, uint32_t(6)); });
(void)f147(P15_57203);
return undefined;
}
// first 16134
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57245 = c[0]; 
for (Walk t116697(listed({Value((-60.0)), Value(60.0)})); t116697.next();) { Value x_57246 = t116697.now();
(void)({ const Value t116698[] = {P15_57245, x_57246, Value(327.0)}; call(G.beacon_568, undefined, t116698, uint32_t(3)); });
}
return undefined;
}
// function 16945
Value w8492(const Call& c) { (void)c;   const Value x_57427 = c.fn->held_()[0]; const Value z_57429 = c.fn->held_()[1]; const Value y_57428 = c.fn->held_()[2];  Value t_57434 = c[0]; 
Value h4_57435 = ({ const Value t118311 = t_57434; ({ const Value t118312[] = {TX(253)}; invoke(t118311, NM(202), SITE(76358), t118312, uint32_t(1)); }); }); const Value t118319 = listOf(({ const Value t118317 = ({ const Value t118315 = ({ const Value t118313 = t_57434; ({ const Value t118314[] = {TX(253), TX(2)}; invoke(t118313, NM(1662), SITE(76359), t118314, uint32_t(2)); }); }); ({ const Value t118316[] = {TX(1)}; invoke(t118315, NM(20), SITE(76360), t118316, uint32_t(1)); }); }); ({ const Value t118318[] = {global(NM(305), SITE(76361))}; invoke(t118317, NM(16), SITE(76362), t118318, uint32_t(1)); }); })); Value a2_57436 = element(t118319, 0.0); Value b_57437 = element(t118319, 1.0);
return glue({add(x_57427, Value((num(a2_57436) * num(z_57429)))), TX(1), add(y_57428, Value((num(b_57437) * num(z_57429)))), (truthy(h4_57435) ? TX(253) : TX(2))});
}
// from2 18431
Value w8534(const Call& c) { (void)c;     Value dx_57815 = c[0]; Value dy_57816 = c[1]; Value k_57817 = c[2]; Value c2_57818 = c[3]; 
double l_57819 = ({ const double t121227 = Jhypot(num(dx_57815), num(dy_57816)); truthy(t121227) ? t121227 : 1.0; });
return made(SHAPE(488), {Value((num(dx_57815) / l_57819)), Value((num(dy_57816) / l_57819)), k_57817, c2_57818});
}
// ease2 19240
Value w8548(const Call& c) { (void)c;     Value v_57867 = c[0]; 
(void)(v_57867 = (less(v_57867, Value(0.0), 0) ? Value(0.0) : (less(v_57867, Value(1.0), 1) ? Value(1.0) : v_57867)));
return Value(({ double t121311 = ({ Value t121310 = v_57867; (num(t121310) * num(v_57867)); }); (t121311 * (3.0 - (2.0 * num(v_57867)))); }));
}
// function 19786
Value w8586(const Call& c) { Globals& G = *now_; (void)c;     Value e_57998 = c[0]; 
return made(SHAPE(1446), {get(e_57998, NM(267), SITE(77581)), ({ const Value t121548[] = {get(e_57998, NM(117), SITE(77582))}; call(G.over_645, undefined, t121548, uint32_t(1)); }), (truthy(lengthOf(get(e_57998, NM(2894), SITE(77584)), SITE(77585))) ? ({ const Value t121549[] = {get(e_57998, NM(2894), SITE(77583))}; call(G.over_645, undefined, t121549, uint32_t(1)); }) : null)});
}
// draw 26169
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58571 = c[0]; 
for (Walk t123830(listed({Value((-1.0)), Value(1.0)})); t123830.next();) { Value k_58573 = t123830.now();
(void)({ const Value t123831[] = {P15_58571, listed({listed({Value((num(k_58573) * 5.0)), Value(2.4)}), listed({Value((num(k_58573) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123831, uint32_t(5)); });
}
(void)({ const Value t123832[] = {P15_58571, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123832, uint32_t(5)); });
(void)({ const Value t123833[] = {P15_58571, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123833, uint32_t(4)); });
Value h4_58572 = ({ const Value t123834[] = {TX(8445)}; call(G.half_737, undefined, t123834, uint32_t(1)); });
(void)({ const Value t123835 = P15_58571; ({ const Value t123836[] = {h4_58572, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123835, NM(127), SITE(78474), t123836, uint32_t(4)); }); });
(void)({ const Value t123837 = P15_58571; ({ const Value t123838[] = {h4_58572, Value(0.4), TX(70), Value(0.8)}; invoke(t123837, NM(117), SITE(78475), t123838, uint32_t(4)); }); });
(void)({ const Value t123839 = P15_58571; ({ const Value t123840[] = {({ const Value t123841[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123841, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123839, NM(117), SITE(78476), t123840, uint32_t(4)); }); });
return undefined;
}
// front 26798
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58655 = c[0]; 
(void)({ const Value t125167 = P15_58655; ({ const Value t125168[] = {({ const Value t125169[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t125169, uint32_t(4)); }), TX(70)}; invoke(t125167, NM(116), SITE(78909), t125168, uint32_t(2)); }); });
(void)({ const Value t125170 = P15_58655; ({ const Value t125171[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125170, NM(150), SITE(78910), t125171, uint32_t(3)); }); });
Value b_58656 = ({ const Value t125172[] = {TX(8739)}; call(G.half_737, undefined, t125172, uint32_t(1)); });
(void)({ const Value t125173[] = {P15_58655, b_58656, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t125173, uint32_t(6)); });
(void)({ const Value t125174 = P15_58655; ({ const Value t125175[] = {({ const Value t125176[] = {TX(8740)}; call(G.half_737, undefined, t125176, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125174, NM(127), SITE(78911), t125175, uint32_t(4)); }); });
(void)({ const Value t125177 = P15_58655; ({ const Value t125178[] = {({ const Value t125179[] = {TX(8741)}; call(G.arch_738, undefined, t125179, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125177, NM(117), SITE(78912), t125178, uint32_t(4)); }); });
(void)({ const Value t125180[] = {P15_58655, ({ const Value t125181[] = {TX(8742)}; call(G.half_737, undefined, t125181, uint32_t(1)); }), ({ const Value t125182[] = {TX(8743)}; call(G.half_737, undefined, t125182, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t125180, uint32_t(5)); });
(void)({ const Value t125183 = P15_58655; ({ const Value t125184[] = {({ const Value t125185[] = {TX(8744)}; call(G.run2_740, undefined, t125185, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125183, NM(117), SITE(78913), t125184, uint32_t(4)); }); });
(void)({ const Value t125186 = P15_58655; ({ const Value t125187[] = {({ const Value t125188[] = {TX(8745)}; call(G.run2_740, undefined, t125188, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125186, NM(117), SITE(78914), t125187, uint32_t(4)); }); });
(void)({ const Value t125189 = P15_58655; ({ const Value t125190[] = {({ const Value t125191[] = {TX(8746)}; call(G.half_737, undefined, t125191, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t125189, NM(127), SITE(78915), t125190, uint32_t(4)); }); });
(void)({ const Value t125192 = P15_58655; ({ const Value t125193[] = {({ const Value t125194[] = {TX(8747)}; call(G.arch_738, undefined, t125194, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125192, NM(117), SITE(78916), t125193, uint32_t(4)); }); });
(void)({ const Value t125195 = P15_58655; ({ const Value t125196[] = {({ const Value t125197[] = {TX(8748)}; call(G.run2_740, undefined, t125197, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t125195, NM(128), SITE(78917), t125196, uint32_t(4)); }); });
(void)({ const Value t125198 = P15_58655; ({ const Value t125199[] = {({ const Value t125200[] = {TX(8749)}; call(G.arch_738, undefined, t125200, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125198, NM(117), SITE(78918), t125199, uint32_t(4)); }); });
(void)({ const Value t125201 = P15_58655; ({ const Value t125202[] = {({ const Value t125203[] = {TX(8750)}; call(G.shut_739, undefined, t125203, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125201, NM(135), SITE(78919), t125202, uint32_t(4)); }); });
(void)({ const Value t125204 = P15_58655; ({ const Value t125205[] = {({ const Value t125206[] = {TX(8751)}; call(G.half_737, undefined, t125206, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t125204, NM(127), SITE(78920), t125205, uint32_t(4)); }); });
(void)({ const Value t125207 = P15_58655; ({ const Value t125208[] = {({ const Value t125209[] = {TX(8751)}; call(G.half_737, undefined, t125209, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t125207, NM(117), SITE(78921), t125208, uint32_t(4)); }); });
(void)({ const Value t125210 = P15_58655; ({ const Value t125211[] = {({ const Value t125212[] = {TX(8752)}; call(G.half_737, undefined, t125212, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t125210, NM(127), SITE(78922), t125211, uint32_t(4)); }); });
(void)({ const Value t125213 = P15_58655; ({ const Value t125214[] = {({ const Value t125215[] = {TX(8753)}; call(G.half_737, undefined, t125215, uint32_t(1)); }), TX(70)}; invoke(t125213, NM(116), SITE(78923), t125214, uint32_t(2)); }); });
{ double y_58658 = 50.6;
for (; (y_58658 < 64.0); (void)(y_58658 = (y_58658 + 2.3))) {
(void)({ const Value t125217 = P15_58655; ({ const Value t125218[] = {glue({TX(89), ({ const Value t125219[] = {Value(((-45.6) + ((y_58658 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125219, uint32_t(1)); }), TX(1), ({ const Value t125220[] = {Value(y_58658)}; call(G.R_733, undefined, t125220, uint32_t(1)); }), TX(7341), ({ const Value t125221[] = {Value((45.6 - ((y_58658 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125221, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t125217, NM(117), SITE(78924), t125218, uint32_t(4)); }); });
} }
{ double x_58659 = 5.6;
for (; (x_58659 < 44.0); (void)(x_58659 = (x_58659 + 5.6))) {
(void)({ const Value t125223 = P15_58655; ({ const Value t125224[] = {glue({TX(89), ({ const Value t125225[] = {Value(x_58659)}; call(G.R_733, undefined, t125225, uint32_t(1)); }), TX(8754), ({ const Value t125226[] = {Value((x_58659 * 0.97))}; call(G.R_733, undefined, t125226, uint32_t(1)); }), TX(8755)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t125223, NM(128), SITE(78925), t125224, uint32_t(4)); }); });
} }
(void)({ const Value t125227 = P15_58655; ({ const Value t125228[] = {({ const Value t125229[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t125229, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t125227, NM(129), SITE(78926), t125228, uint32_t(3)); }); });
(void)({ const Value t125230 = P15_58655; ({ const Value t125231[] = {({ const Value t125232[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t125232, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t125230, NM(128), SITE(78927), t125231, uint32_t(4)); }); });
(void)({ const Value t125233 = P15_58655; ({ const Value t125234[] = {({ const Value t125235[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125235, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125233, NM(135), SITE(78928), t125234, uint32_t(4)); }); });
(void)({ const Value t125236 = P15_58655; ({ const Value t125237[] = {({ const Value t125238[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125238, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t125236, NM(128), SITE(78929), t125237, uint32_t(4)); }); });
(void)({ const Value t125239 = P15_58655; ({ const Value t125240[] = {TX(117), ({ const Value t125241[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125241, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t125239, NM(133), SITE(78930), t125240, uint32_t(3)); }); });
(void)({ const Value t125242 = P15_58655; ({ const Value t125243[] = {({ const Value t125244[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125244, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125242, NM(135), SITE(78931), t125243, uint32_t(4)); }); });
for (Walk t125245(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t125245.next();) { Value x_58660 = t125245.now();
(void)({ const Value t125246 = P15_58655; ({ const Value t125247[] = {glue({TX(89), x_58660, TX(1), ({ const Value t125248[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58660) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125248, uint32_t(1)); }), TX(7684), ({ const Value t125249[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58660) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125249, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t125246, NM(128), SITE(78932), t125247, uint32_t(4)); }); });
}
(void)({ const Value t125250 = P15_58655; ({ const Value t125251[] = {({ const Value t125252[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t125252, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125250, NM(129), SITE(78933), t125251, uint32_t(3)); }); });
(void)({ const Value t125253 = P15_58655; ({ const Value t125254[] = {TX(143), ({ const Value t125255[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125255, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t125253, NM(133), SITE(78934), t125254, uint32_t(3)); }); });
Value u_58657 = ({ const Value t125256[] = {TX(8736)}; call(G.half_737, undefined, t125256, uint32_t(1)); });
(void)({ const Value t125257 = P15_58655; ({ const Value t125258[] = {u_58657, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125257, NM(127), SITE(78935), t125258, uint32_t(4)); }); });
(void)({ const Value t125259 = P15_58655; ({ const Value t125260[] = {u_58657, Value(0.4), TX(70), Value(0.7)}; invoke(t125259, NM(117), SITE(78936), t125260, uint32_t(4)); }); });
(void)({ const Value t125261 = P15_58655; ({ const Value t125262[] = {({ const Value t125263[] = {TX(8737)}; call(G.arch_738, undefined, t125263, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125261, NM(117), SITE(78937), t125262, uint32_t(4)); }); });
(void)({ const Value t125264 = P15_58655; ({ const Value t125265[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t125264, NM(136), SITE(78938), t125265, uint32_t(4)); }); });
(void)({ const Value t125266 = P15_58655; ({ const Value t125267[] = {({ const Value t125268[] = {TX(8756)}; call(G.run2_740, undefined, t125268, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125266, NM(128), SITE(78939), t125267, uint32_t(4)); }); });
return undefined;
}
// side22 27446
Value w8815(const Call& c) { (void)c;     Value P15_58833 = c[0]; Value d_58834 = c[1]; Value x02_58835 = c[2]; Value x12_58836 = c[3]; Value stops2_58837 = c[4]; 
(void)({ const Value t126330 = P15_58833; ({ const Value t126331[] = {d_58834, x02_58835, x12_58836, stops2_58837}; invoke(t126330, NM(131), SITE(79332), t126331, uint32_t(4)); }); });
(void)({ const Value t126332 = get(P15_58833, NM(186), SITE(79333)); invoke(t126332, NM(35), SITE(79334), nullptr, uint32_t(0)); });
(void)({ const Value t126333 = get(P15_58833, NM(186), SITE(79335)); ({ const Value t126334[] = {Value((-1.0)), Value(1.0)}; invoke(t126333, NM(188), SITE(79336), t126334, uint32_t(2)); }); });
(void)({ const Value t126335 = P15_58833; ({ const Value t126336[] = {d_58834, x02_58835, x12_58836, stops2_58837}; invoke(t126335, NM(131), SITE(79337), t126336, uint32_t(4)); }); });
(void)({ const Value t126337 = get(P15_58833, NM(186), SITE(79338)); invoke(t126337, NM(40), SITE(79339), nullptr, uint32_t(0)); });
return undefined;
}
// function 27539
Value w8824(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58868 = c.fn->held_()[0];  Value tube8_58869 = c[0]; Value wheel6_58870 = c[1]; Value x02_58871 = c[2]; Value pic4_58872 = c[3]; Value trim2_58873 = c[4]; 
for (Walk t126400(({ const Value t126401[] = {i_58868}; call(G.bodies_799, undefined, t126401, uint32_t(1)); })); t126400.next();) { Value q2_58874 = t126400.now();
{
if (truthy(get(q2_58874, NM(133), SITE(79368)))) {
{
const Value t126402 = listOf(get(q2_58874, NM(133), SITE(79369))); Value a2_58877 = element(t126402, 0.0); Value b_58878 = element(t126402, 1.0); const Value t126403 = listOf(get(q2_58874, NM(81), SITE(79370))); Value y_58879 = element(t126403, 0.0); Value z_58880 = element(t126403, 1.0); Value r4_58881 = get(q2_58874, NM(61), SITE(79371));
for (Walk t126404((truthy(z_58880) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t126404.next();) { Value m3_58882 = t126404.now();
{
double Z7_58883 = (num(z_58880) * num(m3_58882));
(void)({ const Value t126405[] = {listed({listed({a2_58877, y_58879, Value(Z7_58883), Value((num(r4_58881) * 0.55)), Value((num(r4_58881) * 0.55))}), listed({add(a2_58877, Value(((num(b_58878) - num(a2_58877)) * 0.3))), y_58879, Value(Z7_58883), Value((num(r4_58881) * 0.88)), Value((num(r4_58881) * 0.88))}), listed({b_58878, y_58879, Value(Z7_58883), r4_58881, r4_58881})}), get(q2_58874, NM(186), SITE(79372)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58869, undefined, t126405, uint32_t(5)); });
(void)({ const Value t126406[] = {({ const Value t126407 = global(NM(122), SITE(79373)); ({ const Value t126408[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8825, "", 2, {b_58878, y_58879, r4_58881, Value(Z7_58883)}, 2))}; invoke(t126407, NM(123), SITE(79374), t126408, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58872, undefined, t126406, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58876 = (equal(get(q2_58874, NM(186), SITE(79376)), TX(165)) ? trim2_58873 : get(q2_58874, NM(186), SITE(79375)));
if (truthy(get(q2_58874, NM(764), SITE(79377)))) {
{
(void)({ const Value t126409[] = {({ Arr* t126410 = array(2); spread(t126410, ({ const Value t126414 = ({ const Value t126413 = ({ const Value t126411 = get(q2_58874, NM(117), SITE(79378)); ({ const Value t126412[] = {Value((truthy(element(element(get(q2_58874, NM(117), SITE(79379)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t126411, NM(74), SITE(79380), t126412, uint32_t(1)); }); }); invoke(t126413, NM(59), SITE(79381), nullptr, uint32_t(0)); }); ({ const Value t126415[] = {Value(function(w8827, "", 1, {q2_58874}, 2))}; invoke(t126414, NM(16), SITE(79382), t126415, uint32_t(1)); }); })); spread(t126410, ({ const Value t126416 = get(q2_58874, NM(117), SITE(79383)); ({ const Value t126417[] = {Value(function(w8828, "", 1, {q2_58874}, 2))}; invoke(t126416, NM(16), SITE(79384), t126417, uint32_t(1)); }); })); Value{t126410}; }), c2_58876, Value(6.0)}; call(tube8_58869, undefined, t126409, uint32_t(3)); });
continue;
}
}
for (Walk t126418(listed({Value(1.0), Value((-1.0))})); t126418.next();) { Value m3_58890 = t126418.now();
if (truthy(get(q2_58874, NM(228), SITE(79385)))) {
{
const Value t126419 = listOf(get(q2_58874, NM(228), SITE(79386))); Value x_58891 = element(t126419, 0.0); Value y_58892 = element(t126419, 1.0); Value z_58893 = element(t126419, 2.0); const Value t126420 = listOf(get(q2_58874, NM(61), SITE(79387))); Value w_58894 = element(t126420, 0.0); Value h4_58895 = element(t126420, 1.0);
(void)({ const Value t126421[] = {listed({listed({add(x_58891, Value(2.6)), y_58892, Value((num(z_58893) * num(m3_58890))), Value((num(h4_58895) * 0.6)), Value((num(w_58894) * 0.6))}), listed({x_58891, y_58892, Value((num(z_58893) * num(m3_58890))), h4_58895, w_58894})}), get(q2_58874, NM(186), SITE(79388)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58869, undefined, t126421, uint32_t(5)); });
(void)({ const Value t126422[] = {listed({listed({Value((num(x_58891) - 0.1)), y_58892, Value((num(z_58893) * num(m3_58890))), Value((num(h4_58895) * 0.86)), Value((num(w_58894) * 0.88))}), listed({Value((num(x_58891) - 0.5)), y_58892, Value((num(z_58893) * num(m3_58890))), Value((num(h4_58895) * 0.84)), Value((num(w_58894) * 0.86))})}), TX(8895), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58869, undefined, t126422, uint32_t(5)); });
}
} else {
(void)({ const Value t126423[] = {({ const Value t126424 = get(q2_58874, NM(117), SITE(79389)); ({ const Value t126425[] = {Value(function(w8829, "", 1, {m3_58890, q2_58874}, 2))}; invoke(t126424, NM(16), SITE(79390), t126425, uint32_t(1)); }); }), c2_58876, Value(6.0)}; call(tube8_58869, undefined, t126423, uint32_t(3)); });
}
}
}
}
return undefined;
}
// dash 28741
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59122 = c[0]; 
(void)({ const Value t127709 = P15_59122; ({ const Value t127710[] = {TX(9156), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127709, NM(116), SITE(79859), t127710, uint32_t(2)); }); });
(void)({ const Value t127711 = P15_59122; ({ const Value t127712[] = {TX(9157), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127711, NM(127), SITE(79860), t127712, uint32_t(4)); }); });
(void)({ const Value t127713 = P15_59122; ({ const Value t127714[] = {TX(9158), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127713, NM(116), SITE(79861), t127714, uint32_t(2)); }); });
(void)({ const Value t127715 = P15_59122; ({ const Value t127716[] = {TX(9159), Value(0.6), TX(70), Value(0.7)}; invoke(t127715, NM(117), SITE(79862), t127716, uint32_t(4)); }); });
(void)({ const Value t127717 = P15_59122; ({ const Value t127718[] = {TX(9160), TX(70)}; invoke(t127717, NM(116), SITE(79863), t127718, uint32_t(2)); }); });
(void)({ const Value t127719 = P15_59122; ({ const Value t127720[] = {TX(9161), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127719, NM(117), SITE(79864), t127720, uint32_t(4)); }); });
(void)({ const Value t127721[] = {P15_59122, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127721, uint32_t(6)); });
(void)({ const Value t127722[] = {P15_59122, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127722, uint32_t(6)); });
(void)({ const Value t127723[] = {P15_59122, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127723, uint32_t(6)); });
for (Walk t127724(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127724.next();) { Value x_59123 = t127724.now();
(void)({ const Value t127725 = P15_59122; ({ const Value t127726[] = {({ const Value t127727[] = {x_59123, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127727, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127725, NM(116), SITE(79865), t127726, uint32_t(3)); }); });
}
(void)({ const Value t127728 = P15_59122; ({ const Value t127729[] = {TX(9162), TX(59)}; invoke(t127728, NM(116), SITE(79866), t127729, uint32_t(2)); }); });
(void)({ const Value t127730 = P15_59122; ({ const Value t127731[] = {TX(9163), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127730, NM(116), SITE(79867), t127731, uint32_t(2)); }); });
(void)({ const Value t127732 = P15_59122; ({ const Value t127733[] = {({ const Value t127734[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127734, uint32_t(5)); }), TX(70)}; invoke(t127732, NM(116), SITE(79868), t127733, uint32_t(2)); }); });
(void)({ const Value t127735 = P15_59122; ({ const Value t127736[] = {({ const Value t127737[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127737, uint32_t(5)); }), TX(70)}; invoke(t127735, NM(116), SITE(79869), t127736, uint32_t(2)); }); });
(void)({ const Value t127738 = P15_59122; ({ const Value t127739[] = {({ const Value t127740[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127740, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127738, NM(116), SITE(79870), t127739, uint32_t(2)); }); });
(void)({ const Value t127741 = P15_59122; ({ const Value t127742[] = {({ const Value t127743[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127743, uint32_t(5)); }), TX(70)}; invoke(t127741, NM(116), SITE(79871), t127742, uint32_t(2)); }); });
(void)({ const Value t127744 = P15_59122; ({ const Value t127745[] = {({ const Value t127746[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127746, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127744, NM(116), SITE(79872), t127745, uint32_t(2)); }); });
(void)({ const Value t127747 = P15_59122; ({ const Value t127748[] = {TX(9164), Value(0.5), TX(70), Value(0.5)}; invoke(t127747, NM(117), SITE(79873), t127748, uint32_t(4)); }); });
(void)({ const Value t127749[] = {P15_59122, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127749, uint32_t(6)); });
(void)({ const Value t127750 = P15_59122; ({ const Value t127751[] = {TX(9165), Value(0.4), TX(70), Value(0.5)}; invoke(t127750, NM(117), SITE(79874), t127751, uint32_t(4)); }); });
(void)({ const Value t127752 = P15_59122; ({ const Value t127753[] = {({ const Value t127754[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127754, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127752, NM(116), SITE(79875), t127753, uint32_t(3)); }); });
(void)({ const Value t127755[] = {P15_59122, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127755, uint32_t(3)); });
return undefined;
}
// bonnet 32844
Value w9050(const Call& c) { (void)c;     Value P15_60207 = c[0]; 
(void)({ const Value t134763 = P15_60207; ({ const Value t134764[] = {TX(10039), TX(70)}; invoke(t134763, NM(116), SITE(82633), t134764, uint32_t(2)); }); });
Value N8_60208 = TX(10577);
(void)({ const Value t134765 = P15_60207; ({ const Value t134766[] = {N8_60208, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134765, NM(127), SITE(82634), t134766, uint32_t(4)); }); });
(void)({ const Value t134767 = P15_60207; ({ const Value t134768[] = {TX(10578), Value(0.4), TX(123), Value(0.55)}; invoke(t134767, NM(117), SITE(82635), t134768, uint32_t(4)); }); });
(void)({ const Value t134769 = P15_60207; ({ const Value t134770[] = {TX(10579), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t134769, NM(127), SITE(82636), t134770, uint32_t(4)); }); });
(void)({ const Value t134771 = P15_60207; ({ const Value t134772[] = {TX(10580), TX(70)}; invoke(t134771, NM(116), SITE(82637), t134772, uint32_t(2)); }); });
return undefined;
}
// draw 35479
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61088 = c[0]; Value L5_61089 = c[1]; Value X_61090 = c[2]; 
const Value t139662 = listOf(({ const Value t139661[] = {P15_61088, L5_61089, X_61090, made(SHAPE(1479), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139661, uint32_t(4)); })); Value x_61091 = element(t139662, 0.0); Value y_61092 = element(t139662, 1.0);
(void)({ const Value t139663[] = {P15_61088, ({ const Value t139664[] = {Value((num(x_61091) * 0.66)), Value(0.0), Value((num(x_61091) * 0.7)), Value((num(y_61092) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139664, uint32_t(5)); }), Value(0.0), y_61092, Value(0.08)}; call(G.raise_929, undefined, t139663, uint32_t(5)); });
(void)({ const Value t139665[] = {P15_61088, ({ const Value t139666[] = {Value((num(x_61091) * 0.66)), Value(0.0), Value((num(x_61091) * 0.7)), Value((num(y_61092) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139666, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139665, uint32_t(4)); });
(void)({ const Value t139667[] = {P15_61088, Value((num(({ const Value t139668[] = {Value(4.0)}; call(X_61090, undefined, t139668, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139669[] = {Value((num(L5_61089) - 30.0))}; call(X_61090, undefined, t139669, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_61089, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139667, uint32_t(8)); });
(void)({ const Value t139670[] = {P15_61088, listed({listed({Value(25.4), Value((num(L5_61089) * 0.34))}), listed({Value(36.6), Value((num(L5_61089) * 0.34))}), listed({Value(33.4), Value((num(L5_61089) * 0.385))}), listed({Value(31.6), Value((num(L5_61089) * 0.46))}), listed({Value(30.4), Value((num(L5_61089) * 0.46))}), listed({Value(28.6), Value((num(L5_61089) * 0.385))})}), made(SHAPE(1502), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139670, uint32_t(3)); });
Value q2_61093 = ({ const Value t139671[] = {Value((num(L5_61089) - 36.0))}; call(X_61090, undefined, t139671, uint32_t(1)); });
(void)({ const Value t139672[] = {P15_61088, Value((num(q2_61093) * 0.66)), Value((num(q2_61093) * 0.94)), Value((num(L5_61089) - 64.0)), Value((num(L5_61089) - 38.0))}; call(G.lid3_933, undefined, t139672, uint32_t(5)); });
return undefined;
}
// door 37001
Value w9339(const Call& c) { (void)c;     Value D11_61670 = c[0]; 
Value I2_61671 = TX(11544);
(void)({ const Value t141783 = D11_61670; ({ const Value t141784[] = {I2_61671, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141783, NM(116), SITE(85210), t141784, uint32_t(2)); }); });
(void)({ const Value t141785 = D11_61670; ({ const Value t141786[] = {I2_61671, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141785, NM(127), SITE(85211), t141786, uint32_t(2)); }); });
(void)({ const Value t141787 = D11_61670; ({ const Value t141788[] = {TX(11545), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141787, NM(117), SITE(85212), t141788, uint32_t(4)); }); });
(void)({ const Value t141789 = D11_61670; ({ const Value t141790[] = {TX(11546), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141789, NM(116), SITE(85213), t141790, uint32_t(4)); }); });
(void)({ const Value t141791 = D11_61670; ({ const Value t141792[] = {TX(11547), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141791, NM(117), SITE(85214), t141792, uint32_t(5)); }); });
(void)({ const Value t141793 = D11_61670; ({ const Value t141794[] = {TX(11548), TX(70), Value(1.0), Value(1.0)}; invoke(t141793, NM(116), SITE(85215), t141794, uint32_t(4)); }); });
(void)({ const Value t141795 = D11_61670; ({ const Value t141796[] = {TX(11549), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141795, NM(117), SITE(85216), t141796, uint32_t(5)); }); });
(void)({ const Value t141797 = D11_61670; ({ const Value t141798[] = {({ const Value t141799 = D11_61670; ({ const Value t141800[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141799, NM(15), SITE(85217), t141800, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141797, NM(116), SITE(85218), t141798, uint32_t(4)); }); });
(void)({ const Value t141801 = D11_61670; ({ const Value t141802[] = {({ const Value t141803 = D11_61670; ({ const Value t141804[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141803, NM(15), SITE(85219), t141804, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141801, NM(48), SITE(85220), t141802, uint32_t(5)); }); });
return undefined;
}
// crank5 37047
Value w9342(const Call& c) { (void)c;     Value D11_61680 = c[0]; Value b_61681 = c[1]; Value h4_61682 = c[2]; Value x_61683 = c[3]; Value y_61684 = c[4]; Value t141847 = c[5]; if (t141847.undef()) t141847 = TX(152); Value col_61685 = t141847; 
(void)({ const Value t141848 = D11_61680; ({ const Value t141849[] = {({ const Value t141850 = D11_61680; ({ const Value t141851[] = {b_61681, h4_61682, Value(2.4)}; invoke(t141850, NM(15), SITE(85241), t141851, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141848, NM(116), SITE(85242), t141849, uint32_t(4)); }); });
(void)({ const Value t141852 = D11_61680; ({ const Value t141853[] = {({ const Value t141854 = D11_61680; ({ const Value t141855[] = {b_61681, h4_61682, Value(2.4)}; invoke(t141854, NM(15), SITE(85243), t141855, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141852, NM(48), SITE(85244), t141853, uint32_t(5)); }); });
(void)({ const Value t141856 = D11_61680; ({ const Value t141857[] = {listed({listed({b_61681, h4_61682}), listed({add(b_61681, x_61683), add(h4_61682, y_61684)})}), Value(1.7), col_61685, Value(1.0), Value(3.0)}; invoke(t141856, NM(117), SITE(85245), t141857, uint32_t(5)); }); });
(void)({ const Value t141858 = D11_61680; ({ const Value t141859[] = {({ const Value t141860 = D11_61680; ({ const Value t141861[] = {add(b_61681, x_61683), add(h4_61682, y_61684), Value(2.0)}; invoke(t141860, NM(15), SITE(85246), t141861, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141858, NM(116), SITE(85247), t141859, uint32_t(4)); }); });
(void)({ const Value t141862 = D11_61680; ({ const Value t141863[] = {({ const Value t141864 = D11_61680; ({ const Value t141865[] = {add(b_61681, x_61683), add(h4_61682, y_61684), Value(2.0)}; invoke(t141864, NM(15), SITE(85248), t141865, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141862, NM(48), SITE(85249), t141863, uint32_t(5)); }); });
return undefined;
}
// colourOf 37721
Value w9391(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61879 = c[0]; 
if (!equal(Value(kindOf(f3_61879)), TX(495))) {
return ({ const Value t142423[] = {f3_61879}; call(G.parse_1009, undefined, t142423, uint32_t(1)); });
}
Value q2_61880 = ({ const Value t142424 = G.KNOWN2_1007; ({ const Value t142425[] = {f3_61879}; invoke(t142424, NM(75), SITE(85609), t142425, uint32_t(1)); }); });
if (!truthy(q2_61880)) {
{
if (less(get(G.KNOWN2_1007, NM(111), SITE(85610)), Value(4000.0), 1)) {
(void)({ const Value t142426 = G.KNOWN2_1007; invoke(t142426, NM(478), SITE(85611), nullptr, uint32_t(0)); });
}
(void)({ const Value t142427 = G.KNOWN2_1007; ({ const Value t142428[] = {f3_61879, (q2_61880 = ({ const Value t142429[] = {f3_61879}; call(G.parse_1009, undefined, t142429, uint32_t(1)); }))}; invoke(t142427, NM(76), SITE(85612), t142428, uint32_t(2)); }); });
}
}
return q2_61880;
}
// sunSide 38062
Value w9403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61948 = c[0]; 
return ({ const Value t142535[] = {Value(std::sin(({ Value t142538 = get(get(get(K2_61948, NM(544), SITE(85673)), NM(501), SITE(85674)), NM(550), SITE(85675)); (num(t142538) - (num(({ const Value t142536 = get(K2_61948, NM(515), SITE(85676)); ({ const Value t142537[] = {get(K2_61948, NM(103), SITE(85677))}; invoke(t142536, NM(669), SITE(85678), t142537, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1026, undefined, t142535, uint32_t(1)); });
}
// solid 38565
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61996 = c[0]; 
Value r4_61997 = undefined; Value g_61998 = undefined;
if (equal(lengthOf(s2_61996, SITE(85720)), Value(7.0))) {
{
(void)(r4_61997 = ({ const Value t142597[] = {({ const Value t142598 = s2_61996; ({ const Value t142599[] = {Value(1.0), Value(3.0)}; invoke(t142598, NM(74), SITE(85722), t142599, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85721)), undefined, t142597, uint32_t(2)); }));
(void)(g_61998 = ({ const Value t142600[] = {({ const Value t142601 = s2_61996; ({ const Value t142602[] = {Value(3.0), Value(5.0)}; invoke(t142601, NM(74), SITE(85724), t142602, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85723)), undefined, t142600, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_61996, 0.0), TX(246)) || (num(({ const Value t142603 = s2_61996; ({ const Value t142604[] = {add(({ const Value t142605 = s2_61996; ({ const Value t142606[] = {TX(1)}; invoke(t142605, NM(230), SITE(85725), t142606, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142603, NM(74), SITE(85726), t142604, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_61999 = ({ const Value t142609 = ({ const Value t142607 = s2_61996; ({ const Value t142608[] = {Value(5.0)}; invoke(t142607, NM(74), SITE(85727), t142608, uint32_t(1)); }); }); ({ const Value t142610[] = {TX(1)}; invoke(t142609, NM(20), SITE(85728), t142610, uint32_t(1)); }); });
(void)(r4_61997 = Value(num(element(q2_61999, 0.0))));
(void)(g_61998 = Value(num(element(q2_61999, 1.0))));
}
}
return Value(({ double t142612 = ({ Value t142611 = r4_61997; Jmax(num(t142611), num(g_61998)); }); less(Value(t142612), get(G.S10_1050, NM(470), SITE(85729)), 2); }));
}
// winevillage 39380
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62249 = c[0]; Value i_62250 = c[1]; Value T6_62251 = c[2]; 
const Value t143024 = T6_62251; needObject(t143024); Value r4_62252 = get(t143024, NM(61), SITE(86093)); Value R6_62253 = ({ const Value t143025[] = {K2_62249}; call(G.river_1106, undefined, t143025, uint32_t(1)); }); double g_62254 = ({ double t143026 = Jmax(num(get(T6_62251, NM(302), SITE(86094))), 1.05); (t143026 / num(get(T6_62251, NM(302), SITE(86095)))); }); double m3_62255 = (num(get(T6_62251, NM(302), SITE(86096))) * g_62254); Value X0_62256 = get(T6_62251, NM(481), SITE(86097)); double y02_62257 = ({ Value t143029 = get(T6_62251, NM(8), SITE(86098)); Jmin(num(t143029), num(({ const Value t143027 = K2_62249; ({ const Value t143028[] = {(truthy(R6_62253) ? add(get(R6_62253, NM(677), SITE(86099)), Value(2.0)) : Value((-9.0))), get(i_62250, NM(522), SITE(86100))}; invoke(t143027, NM(524), SITE(86101), t143028, uint32_t(2)); }); }))); }); double n3_62258 = (9.0 + double(i32((num(({ const Value t143030[] = {Value(1.0)}; call(r4_62252, undefined, t143030, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62259 = Value(array());
{ double j_62263 = 0.0;
for (; (j_62263 < n3_62258); (j_62263 = (j_62263 + 1.0))) {
{
double a2_62264 = ({ double t143033 = ((j_62263 - (n3_62258 / 2.0)) * 10.4); (t143033 + (num(({ const Value t143032[] = {Value(2.0), Value(j_62263)}; call(r4_62252, undefined, t143032, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62264 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143034 = l_62259; ({ const Value t143035[] = {listed({Value(a2_62264), Value((truthy(Jmod(j_62263, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143036[] = {Value(3.0), Value(j_62263)}; call(r4_62252, undefined, t143036, uint32_t(2)); })))) : 0.0)), Value(j_62263)})}; invoke(t143034, NM(2), SITE(86102), t143035, uint32_t(1)); }); });
}
} }
(void)({ const Value t143037 = l_62259; ({ const Value t143038[] = {Value(function(w9483, "", 2, {}, 2))}; invoke(t143037, NM(78), SITE(86103), t143038, uint32_t(1)); }); });
Value P15_62260 = ({ const Value t143039[] = {K2_62249, X0_62256, Value(y02_62257), Value(m3_62255), get(T6_62251, NM(49), SITE(86104))}; call(G.pen_1102, undefined, t143039, uint32_t(5)); }); Value wall6_62261 = listed({({ const Value t143040 = T6_62251; ({ const Value t143041[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143040, NM(484), SITE(86105), t143041, uint32_t(1)); }); }), ({ const Value t143042 = K2_62249; ({ const Value t143043[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143044 = get(K2_62249, NM(207), SITE(86106)); ({ const Value t143045[] = {({ const Value t143046[] = {Value(8.0)}; call(r4_62252, undefined, t143046, uint32_t(1)); })}; invoke(t143044, NM(503), SITE(86107), t143045, uint32_t(1)); }); }))))}; invoke(t143042, NM(479), SITE(86108), t143043, uint32_t(2)); }); })}); Value slate_62262 = (less(get(K2_62249, NM(559), SITE(86111)), Value(0.4), 1) ? ({ const Value t143047 = T6_62251; ({ const Value t143048[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143047, NM(484), SITE(86109), t143048, uint32_t(1)); }); }) : ({ const Value t143049 = T6_62251; ({ const Value t143050[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143049, NM(484), SITE(86110), t143050, uint32_t(1)); }); }));
(void)({ const double t143051 = 0.8; set(get(K2_62249, NM(186), SITE(86112)), NM(290), Value(t143051), SITE(86113)); t143051; });
for (Walk t143052(l_62259); t143052.next();) { const Value t143053 = listOf(t143052.now()); Value a2_62267 = element(t143053, 0.0); Value up6_62268 = element(t143053, 1.0); Value j_62269 = element(t143053, 2.0);
if (truthy(up6_62268)) {
(void)({ Value t143056 = add(X0_62256, Value((num(a2_62267) * m3_62255))); double t143057 = (y02_62257 - (num(up6_62268) * m3_62255)); f484(K2_62249, t143056, Value(t143057), Value((m3_62255 * 0.95)), made(SHAPE(1514), {Value((7.5 + (3.0 * num(({ const Value t143054[] = {Value(4.0), j_62269}; call(r4_62252, undefined, t143054, uint32_t(2)); }))))), Value(2.0), add(get(i_62250, NM(516), SITE(86114)), j_62269), get(T6_62251, NM(484), SITE(86115)), get(T6_62251, NM(49), SITE(86116)), Value(less(({ const Value t143055[] = {Value(6.0), j_62269}; call(r4_62252, undefined, t143055, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143058 = P15_62260; ({ const Value t143059[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62261}; invoke(t143058, NM(488), SITE(86117), t143059, uint32_t(5)); }); });
(void)({ const Value t143060 = P15_62260; ({ const Value t143061[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62262}; invoke(t143060, NM(487), SITE(86118), t143061, uint32_t(2)); }); });
(void)({ const Value t143062 = P15_62260; ({ const Value t143063[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62261}; invoke(t143062, NM(488), SITE(86119), t143063, uint32_t(5)); }); });
(void)({ const Value t143064 = P15_62260; ({ const Value t143065[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62262}; invoke(t143064, NM(487), SITE(86120), t143065, uint32_t(2)); }); });
(void)({ const Value t143066 = P15_62260; ({ const Value t143067[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143068[] = {K2_62249, Value(0.1)}; call(G.pane5_1103, undefined, t143068, uint32_t(2)); }), Value(false)}; invoke(t143066, NM(488), SITE(86121), t143067, uint32_t(6)); }); });
for (Walk t143069(l_62259); t143069.next();) { const Value t143070 = listOf(t143069.now()); Value a2_62270 = element(t143070, 0.0); Value up6_62271 = element(t143070, 1.0); Value j_62272 = element(t143070, 2.0);
if (!truthy(up6_62271)) {
(void)({ Value t143074 = add(X0_62256, Value((num(a2_62270) * m3_62255))); f484(K2_62249, t143074, Value(y02_62257), Value(m3_62255), made(SHAPE(1514), {Value((7.5 + (3.0 * num(({ const Value t143071[] = {Value(4.0), j_62272}; call(r4_62252, undefined, t143071, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143072[] = {Value(5.0), j_62272}; call(r4_62252, undefined, t143072, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62250, NM(516), SITE(86122)), j_62272), get(T6_62251, NM(484), SITE(86123)), get(T6_62251, NM(49), SITE(86124)), Value(less(({ const Value t143073[] = {Value(6.0), j_62272}; call(r4_62252, undefined, t143073, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143075 = P15_62260; ({ const Value t143076[] = {Value((((-(n3_62258 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62258 * 10.4) + 16.0)), Value(3.1), ({ const Value t143077 = T6_62251; ({ const Value t143078[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143077, NM(484), SITE(86125), t143078, uint32_t(1)); }); })}; invoke(t143075, NM(488), SITE(86126), t143076, uint32_t(5)); }); });
return undefined;
}
// function 39648
Value w9507(const Call& c) { (void)c;     Value q2_62496 = c[0]; 
return Value((truthy(get(q2_62496, NM(1791), SITE(86627))) ? 1.0 : 0.0));
}
// arches 40226
Value w9560(const Call& c) { (void)c;     Value P15_62763 = c[0]; Value l_62764 = c[1]; Value q2_62765 = c[2]; 
const Value t144373 = P15_62763; needObject(t144373); Value c2_62766 = get(t144373, NM(186), SITE(86916));
(void)({ const Value t144374 = c2_62766; invoke(t144374, NM(119), SITE(86917), nullptr, uint32_t(0)); });
for (Walk t144375(l_62764); t144375.next();) { const Value t144376 = listOf(t144375.now()); Value a2_62767 = element(t144376, 0.0); Value b_62768 = element(t144376, 1.0); Value w_62769 = element(t144376, 2.0); Value h4_62770 = element(t144376, 3.0);
{
(void)({ const Value t144377 = c2_62766; ({ const Value t144378[] = {({ const Value t144379 = P15_62763; ({ const Value t144380[] = {a2_62767}; invoke(t144379, NM(481), SITE(86918), t144380, uint32_t(1)); }); }), ({ const Value t144381 = P15_62763; ({ const Value t144382[] = {b_62768}; invoke(t144381, NM(485), SITE(86919), t144382, uint32_t(1)); }); })}; invoke(t144377, NM(326), SITE(86920), t144378, uint32_t(2)); }); });
(void)({ const Value t144383 = c2_62766; ({ const Value t144384[] = {({ const Value t144385 = P15_62763; ({ const Value t144386[] = {a2_62767}; invoke(t144385, NM(481), SITE(86921), t144386, uint32_t(1)); }); }), ({ const Value t144387 = P15_62763; ({ const Value t144388[] = {add(b_62768, Value((num(h4_62770) * 0.72)))}; invoke(t144387, NM(485), SITE(86922), t144388, uint32_t(1)); }); })}; invoke(t144383, NM(276), SITE(86923), t144384, uint32_t(2)); }); });
(void)({ const Value t144389 = c2_62766; ({ const Value t144390[] = {({ const Value t144391 = P15_62763; ({ const Value t144392[] = {add(a2_62767, Value((num(w_62769) * 0.06)))}; invoke(t144391, NM(481), SITE(86924), t144392, uint32_t(1)); }); }), ({ const Value t144393 = P15_62763; ({ const Value t144394[] = {add(b_62768, Value((num(h4_62770) * 0.92)))}; invoke(t144393, NM(485), SITE(86925), t144394, uint32_t(1)); }); }), ({ const Value t144395 = P15_62763; ({ const Value t144396[] = {add(a2_62767, Value((num(w_62769) / 2.0)))}; invoke(t144395, NM(481), SITE(86926), t144396, uint32_t(1)); }); }), ({ const Value t144397 = P15_62763; ({ const Value t144398[] = {add(b_62768, h4_62770)}; invoke(t144397, NM(485), SITE(86927), t144398, uint32_t(1)); }); })}; invoke(t144389, NM(327), SITE(86928), t144390, uint32_t(4)); }); });
(void)({ const Value t144399 = c2_62766; ({ const Value t144400[] = {({ const Value t144401 = P15_62763; ({ const Value t144402[] = {add(a2_62767, Value((num(w_62769) * 0.94)))}; invoke(t144401, NM(481), SITE(86929), t144402, uint32_t(1)); }); }), ({ const Value t144403 = P15_62763; ({ const Value t144404[] = {add(b_62768, Value((num(h4_62770) * 0.92)))}; invoke(t144403, NM(485), SITE(86930), t144404, uint32_t(1)); }); }), ({ const Value t144405 = P15_62763; ({ const Value t144406[] = {add(a2_62767, w_62769)}; invoke(t144405, NM(481), SITE(86931), t144406, uint32_t(1)); }); }), ({ const Value t144407 = P15_62763; ({ const Value t144408[] = {add(b_62768, Value((num(h4_62770) * 0.72)))}; invoke(t144407, NM(485), SITE(86932), t144408, uint32_t(1)); }); })}; invoke(t144399, NM(327), SITE(86933), t144400, uint32_t(4)); }); });
(void)({ const Value t144409 = c2_62766; ({ const Value t144410[] = {({ const Value t144411 = P15_62763; ({ const Value t144412[] = {add(a2_62767, w_62769)}; invoke(t144411, NM(481), SITE(86934), t144412, uint32_t(1)); }); }), ({ const Value t144413 = P15_62763; ({ const Value t144414[] = {b_62768}; invoke(t144413, NM(485), SITE(86935), t144414, uint32_t(1)); }); })}; invoke(t144409, NM(276), SITE(86936), t144410, uint32_t(2)); }); });
(void)({ const Value t144415 = c2_62766; invoke(t144415, NM(277), SITE(86937), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144418 = ({ const Value t144416 = P15_62763; ({ const Value t144417[] = {q2_62765}; invoke(t144416, NM(178), SITE(86938), t144417, uint32_t(1)); }); }); set(c2_62766, NM(27), t144418, SITE(86939)); t144418; });
(void)({ const Value t144419 = c2_62766; invoke(t144419, NM(204), SITE(86940), nullptr, uint32_t(0)); });
return undefined;
}
// cab 40513
Value w9586(const Call& c) { (void)c;     Value K2_62880 = c[0]; Value X_62881 = c[1]; Value z_62882 = c[2]; Value t144670 = c[3]; if (t144670.undef()) t144670 = TX(187); Value k_62883 = t144670; Value t144671 = c[4]; if (t144671.undef()) t144671 = TX(11606); Value paint4_62884 = t144671; 
return ({ const Value t144672 = K2_62880; ({ const Value t144673[] = {made(SHAPE(521), {k_62883, X_62881, Value(1.0), Value(0.0), Value(4.6), paint4_62884, Value(0.0), Value(1.0), Value(true)}), z_62882, Value(function(w9587, "", 1, {K2_62880, z_62882}, 2))}; invoke(t144672, NM(1604), SITE(87127), t144673, uint32_t(3)); }); });
}
// in 40953
Value w9626(const Call& c) { (void)c;     Value p_63120 = c[0]; 
return ({ const Value t145298 = Value((num(p_63120) * 58.2)); ({ const Value t145299[] = {Value(1.0)}; invoke(t145298, NM(437), SITE(87539), t145299, uint32_t(1)); }); });
}
// moneyAt 40954
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value w_63130 = c[0]; Value X_63131 = c[1]; Value p_63132 = c[2]; 
Value f3_63133 = ({ Value t145316 = G.MONEY_1193; element(t145316, ({ const Value t145315[] = {w_63130, X_63131}; call(G.peopleAt_1189, undefined, t145315, uint32_t(2)); })); });
return (truthy(f3_63133) ? ({ const Value t145317[] = {p_63132}; call(f3_63133, undefined, t145317, uint32_t(1)); }) : null);
}
// script 40993
Value w9640(const Call& c) { (void)c;     Value t_63144 = c[0]; 
{ double i_63145 = 0.0;
for (; ({ double t145323 = i_63145; less(Value(t145323), lengthOf(t_63144, SITE(87547)), 0); }); (i_63145 = (i_63145 + 1.0))) {
{
Value c2_63146 = ({ const Value t145324 = t_63144; ({ const Value t145325[] = {Value(i_63145)}; invoke(t145324, NM(738), SITE(87548), t145325, uint32_t(1)); }); });
if ((less(c2_63146, Value(1536.0), 3) && less(c2_63146, Value(1792.0), 0))) {
return TX(11655);
}
if ((less(c2_63146, Value(2304.0), 3) && less(c2_63146, Value(2432.0), 0))) {
return TX(11656);
}
if ((less(c2_63146, Value(3584.0), 3) && less(c2_63146, Value(3712.0), 0))) {
return TX(1278);
}
if ((less(c2_63146, Value(4096.0), 3) && less(c2_63146, Value(4256.0), 0))) {
return TX(11657);
}
if ((less(c2_63146, Value(6016.0), 3) && less(c2_63146, Value(6144.0), 0))) {
return TX(627);
}
}
} }
return TX(2);
}
// nevada 41139
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value i_63180 = c[0]; 
return ({ const Value t145390 = ({ const Value t145386[] = {i_63180, listed({listed({TX(11662), G.DINER_1231})})}; call(G.second3_1240, undefined, t145386, uint32_t(2)); }); truthy(t145390) ? t145390 : (((!equal(get(i_63180, NM(256), SITE(87590)), TX(525)) && !truthy(({ const Value t145387 = G.TOWNS2_1212; ({ const Value t145388[] = {get(i_63180, NM(623), SITE(87591))}; invoke(t145387, NM(84), SITE(87592), t145388, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145389 = get(i_63180, NM(716), SITE(87593)); !t145389.none() ? t145389 : Value(0.0); })), 2.0) == 0.0)) ? TX(11663) : TX(2)); });
}
// function 41430
Value w9722(const Call& c) { (void)c;     Value y_63421 = c[0]; 
return listed({listed({Value((-5.4)), y_63421}), listed({Value(5.4), y_63421})});
}
// way4 42186
Value f9801(double u2_63795, Value a0_63751, Value a1_63752, Value a2_63753) { 
return ((u2_63795 < 0.52) ? f9800(a0_63751, a1_63752, (u2_63795 / 0.52), 9.0) : f9800(a1_63752, a2_63753, ((u2_63795 - 0.52) / 0.48), 6.0));
}
// function 45633
Value w10030(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65510 = c.fn->held_()[0];  Value X_65519 = c[0]; 
Value t2_65520 = ({ const Value t151995 = world_65510; ({ const Value t151996[] = {X_65519}; invoke(t151995, NM(455), SITE(91889), t151996, uint32_t(1)); }); });
return (truthy(({ const Value t152003 = ({ Value t151999; t151999 = ({ const Value t152000 = get(t2_65520, NM(329), SITE(91890)); if (t152000.none()) goto L151998; get(t152000, NM(462), SITE(91891)); }); L151998: t151999; }); truthy(t152003) ? t152003 : ({ const Value t152001 = regex(TX(486), ""); ({ const Value t152002[] = {get(t2_65520, NM(199), SITE(91892))}; invoke(t152001, NM(72), SITE(91893), t152002, uint32_t(1)); }); }); })) ? ({ const Value t151997[] = {world_65510, X_65519, Value(0.0)}; call(G.lookOf2_1351, undefined, t151997, uint32_t(3)); }) : null);
}
// blossom 45833
Value w10052(const Call& c) { (void)c;     Value e_65595 = c[0]; 
return Value(less(get(e_65595, NM(1483), SITE(92046)), Value(0.3), 1));
}
// function 46295
Value w10078(const Call& c) { (void)c;   const Value K2_65624 = c.fn->held_()[0]; const Value q2_65625 = c.fn->held_()[1];  Value X2_65631 = c[0]; 
return ({ const Value t152221 = get(K2_65624, NM(104), SITE(92079)); ({ const Value t152222[] = {X2_65631, get(q2_65625, NM(522), SITE(92080))}; invoke(t152221, NM(81), SITE(92081), t152222, uint32_t(2)); }); });
}
// tourgroup 46802
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65935 = c[0]; Value q2_65936 = c[1]; Value T6_65937 = c[2]; 
if (!truthy(({ const Value t153005[] = {K2_65935}; call(G.out_1386, undefined, t153005, uint32_t(1)); }))) {
return undefined;
}
Value g_65938 = ({ const Value t153006[] = {K2_65935, Value(36.0), Value(0.7), Value((num(({ const Value t153007 = T6_65937; ({ const Value t153008[] = {Value(1.0)}; invoke(t153007, NM(61), SITE(92548), t153008, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153006, uint32_t(4)); }); Value P15_65939 = f419(K2_65935, ({ Obj* t153009 = object(3); copyInto(t153009, T6_65937); t153009->put(NM(7), element(({ const Value t153010 = T6_65937; ({ const Value t153011[] = {({ Value t153012 = get(q2_65936, NM(103), SITE(92549)); add(t153012, get(g_65938, NM(7), SITE(92550))); })}; invoke(t153010, NM(81), SITE(92551), t153011, uint32_t(1)); }); }), 0.0)); t153009->put(NM(8), element(({ const Value t153013 = T6_65937; ({ const Value t153014[] = {({ Value t153015 = get(q2_65936, NM(103), SITE(92552)); add(t153015, get(g_65938, NM(7), SITE(92553))); })}; invoke(t153013, NM(81), SITE(92554), t153014, uint32_t(1)); }); }), 1.0)); Value{t153009}; }), undefined);
(void)({ const Value t153016 = K2_65935; ({ const Value t153017[] = {({ Value t153018 = get(q2_65936, NM(103), SITE(92555)); add(t153018, get(g_65938, NM(7), SITE(92556))); }), get(q2_65936, NM(522), SITE(92557)), ({ Obj* t153019 = object(4); copyInto(t153019, ({ const Value t153020 = K2_65935; ({ const Value t153021[] = {get(q2_65936, NM(532), SITE(92558))}; invoke(t153020, NM(578), SITE(92559), t153021, uint32_t(1)); }); })); t153019->put(NM(361), TX(1417)); t153019->put(NM(370), get(g_65938, NM(370), SITE(92560))); t153019->put(NM(588), TX(11770)); Value{t153019}; })}; invoke(t153016, NM(579), SITE(92561), t153017, uint32_t(3)); }); });
(void)({ const Value t153022 = P15_65939; ({ const Value t153023[] = {listed({listed({listed({Value((0.3 * num(get(g_65938, NM(370), SITE(92562))))), Value(1.9)}), listed({Value((0.3 * num(get(g_65938, NM(370), SITE(92563))))), Value(3.0)})})}), get(P15_65939, NM(190), SITE(92564)), Value(1.0)}; invoke(t153022, NM(210), SITE(92565), t153023, uint32_t(3)); }); });
(void)({ const Value t153024 = P15_65939; ({ const Value t153025[] = {listed({listed({Value(((0.3 * num(get(g_65938, NM(370), SITE(92566)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_65938, NM(370), SITE(92567))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_65938, NM(370), SITE(92568)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t153024, NM(487), SITE(92569), t153025, uint32_t(2)); }); });
{ double e_65940 = 0.0;
for (; (e_65940 < 9.0); (e_65940 = (e_65940 + 1.0))) {
(void)({ const Value t153027 = K2_65935; ({ const Value t153028[] = {Value(({ Value t153031 = ({ Value t153029 = get(q2_65936, NM(103), SITE(92570)); add(t153029, get(g_65938, NM(7), SITE(92571))); }); (num(t153031) - ({ Value t153030 = get(g_65938, NM(370), SITE(92572)); (num(t153030) * (1.6 + (e_65940 * 0.8))); })); })), get(q2_65936, NM(522), SITE(92573)), ({ Obj* t153032 = object(6); copyInto(t153032, ({ const Value t153033 = K2_65935; ({ const Value t153034[] = {add(({ Value t153035 = get(q2_65936, NM(532), SITE(92574)); add(t153035, Value(e_65940)); }), Value(1.0))}; invoke(t153033, NM(578), SITE(92575), t153034, uint32_t(1)); }); })); t153032->put(NM(784), Value(({ double t153036 = (num(get(g_65938, NM(762), SITE(92576))) * 4.4); (t153036 + (e_65940 * 1.3)); }))); t153032->put(NM(370), get(g_65938, NM(370), SITE(92577))); t153032->put(NM(84), ((Jmod(e_65940, 4.0) == 1.0) ? TX(510) : ((Jmod(e_65940, 4.0) == 3.0) ? TX(1079) : ({ 0.0; undefined; })))); t153032->put(NM(297), Value((truthy(Jmod(e_65940, 3.0)) ? 0.0 : 2.0))); t153032->put(NM(597), TX(11743)); Value{t153032}; })}; invoke(t153027, NM(579), SITE(92578), t153028, uint32_t(3)); }); });
} }
return undefined;
}
// species 47391
Value w10164(const Call& c) { (void)c;     Value r4_66153 = c[0]; Value d_66154 = c[1]; 
return (less(r4_66153, Value(0.34), 0) ? listed({TX(502), Value(1.8), Value(5.5)}) : (less(r4_66153, Value(0.56), 0) ? listed({TX(11728), Value(8.0), Value(15.0)}) : (less(r4_66153, Value(0.72), 0) ? listed({TX(501), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// function 50003
Value w10360(const Call& c) { (void)c;   const Value l_67063 = c.fn->held_()[0];  Value c2_67064 = c[0]; 
(void)({ const Value t155229 = c2_67064; invoke(t155229, NM(119), SITE(94061), nullptr, uint32_t(0)); });
for (Walk t155230(l_67063); t155230.next();) { Value p_67065 = t155230.now();
(void)({ const Value t155231 = p_67065; ({ const Value t155232[] = {Value(function(w10361, "", 2, {c2_67064}, 2))}; invoke(t155231, NM(21), SITE(94062), t155232, uint32_t(1)); }); });
}
return undefined;
}
// function 50087
Value w10364(const Call& c) { (void)c;   const Value n3_67074 = c.fn->held_()[0];  Value _2_67075 = c[0]; Value j_67076 = c[1]; 
return Value((less(n3_67074, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_67076, Value(0.5)))) / num(n3_67074)) - 1.0))) / (M_PI / 2.0))));
}
// end 52186
Value w10516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67597 = c[0]; Value st6_67598 = c[1]; 
Value T6_67599 = get(self, NM(807), SITE(95129)); Value q2_67600 = get(self, NM(2217), SITE(95130)); double d_67601 = (num(get(q2_67600, NM(103), SITE(95131))) - num(s2_67597));
if (((d_67601 < (-1000.0)) || (d_67601 > 14000.0))) {
{
(void)({ const Value t156482 = null; set(self, NM(2217), t156482, SITE(95132)); t156482; });
return undefined;
}
}
if (truthy(({ const Value t156484 = ({ const Value t156483 = get(q2_67600, NM(117), SITE(95133)); truthy(t156483) ? t156483 : Value((d_67601 > 950.0)); }); truthy(t156484) ? t156484 : Value((d_67601 < 420.0)); }))) {
{
if ((!truthy(get(q2_67600, NM(117), SITE(95134))) && (d_67601 < 420.0))) {
(void)({ const Value t156485 = null; set(self, NM(2217), t156485, SITE(95135)); t156485; });
}
return undefined;
}
}
(void)({ st6_67598; undefined; });
Value A3_67602 = ({ const Value t156486 = get(T6_67599, NM(4), SITE(95136)); ({ const Value t156487[] = {get(q2_67600, NM(103), SITE(95137))}; invoke(t156486, NM(661), SITE(95138), t156487, uint32_t(1)); }); }); double at19_67603 = (less(get(A3_67602, NM(203), SITE(95140)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_67602, NM(203), SITE(95139)))) * 0.2)));
(void)({ const Value t156488 = Value(array()); set(q2_67600, NM(117), t156488, SITE(95141)); t156488; });
Box* x_67604 = box(get(q2_67600, NM(103), SITE(95142)));
(void)({ const Value t156489 = get(q2_67600, NM(1516), SITE(95143)); ({ const Value t156490[] = {Value(function(w10517, "", 2, {q2_67600, Value(reinterpret_cast<uint64_t>(x_67604), 0), Value(at19_67603), T6_67599}, 2))}; invoke(t156489, NM(21), SITE(95144), t156490, uint32_t(1)); }); });
({ const Value t156491 = get(self, NM(1973), SITE(95145)); const Value t156493 = get(t156491, NM(2217), SITE(95146)); const double t156494 = (num(t156493) + 1.0); set(t156491, NM(2217), Value(t156494), SITE(95147)); t156494; });
return undefined;
}
// stays_ 53706
Value w10680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68401 = get(self, NM(807), SITE(96970)); Value m3_68402 = ({ const Value t158334 = self; ({ const Value t158335[] = {get(T6_68401, NM(103), SITE(96971)), get(T6_68401, NM(296), SITE(96972))}; invoke(t158334, NM(1893), SITE(96973), t158335, uint32_t(2)); }); }); Value w_68403 = ({ const Value t158336 = self; ({ const Value t158337[] = {get(T6_68401, NM(103), SITE(96974)), get(T6_68401, NM(296), SITE(96975))}; invoke(t158336, NM(611), SITE(96976), t158337, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(96977)), null) && !({ Value t158338 = get(T6_68401, NM(143), SITE(96978)); less(t158338, Value((num(get(self, NM(126), SITE(96979))) - 0.5)), 1); })) || less(w_68403, Value(G.SLIM_1814), 0)) || ({ Value t158346 = get(T6_68401, NM(143), SITE(96980)); less(t158346, Value(({ double t158345 = (num(add(({ const Value t158342 = ({ Value t158340; t158340 = ({ const Value t158341 = get(self, NM(779), SITE(96981)); if (t158341.none()) goto L158339; get(t158341, NM(126), SITE(96982)); }); L158339: t158340; }); !t158342.none() ? t158342 : get(self, NM(126), SITE(96983)); }), m3_68402)) - 1.0); (t158345 + (num(({ const Value t158343 = self; ({ const Value t158344[] = {w_68403}; invoke(t158343, NM(440), SITE(96984), t158344, uint32_t(1)); }); })) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t158347 = (num(m3_68402) - 1.0); set(self, NM(152), Value(t158347), SITE(96985)); t158347; });
(void)({ const Value t158350 = ({ const Value t158348 = self; ({ const Value t158349[] = {w_68403}; invoke(t158348, NM(440), SITE(96986), t158349, uint32_t(1)); }); }); set(self, NM(62), t158350, SITE(96987)); t158350; });
return Value(({ const bool t158351 = true; set(self, NM(3030), Value(t158351), SITE(96988)); t158351; }));
}
// fits 55254
Value w10798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69089 = c[0]; 
for (Walk t160603(get(self, NM(117), SITE(99299))); t160603.next();) { Value q2_69090 = t160603.now();
if ((((({ Value t160604 = get(q2_69090, NM(370), SITE(99300)); equal(t160604, get(o_69089, NM(370), SITE(99301))); }) && !truthy(get(q2_69090, NM(757), SITE(99302)))) && ((std::fabs(({ Value t160605 = get(q2_69090, NM(81), SITE(99303)); (num(t160605) - num(get(o_69089, NM(81), SITE(99304)))); })) < 0.7) || (std::fabs(({ Value t160607 = ({ const Value t160606 = get(q2_69090, NM(428), SITE(99305)); !t160606.none() ? t160606 : get(q2_69090, NM(81), SITE(99306)); }); (num(t160607) - num(get(o_69089, NM(81), SITE(99307)))); })) < 0.3))) && !truthy(({ const Value t160609 = get(q2_69090, NM(790), SITE(99308)); !truthy(t160609) ? t160609 : Value(({ Value t160608 = get(q2_69090, NM(790), SITE(99309)); equal(t160608, get(o_69089, NM(790), SITE(99310))); })); })))) {
{
double d_69091 = ({ double t160611 = ({ Value t160610 = get(q2_69090, NM(103), SITE(99311)); (num(t160610) - num(get(o_69089, NM(103), SITE(99312)))); }); (t160611 * num(get(o_69089, NM(370), SITE(99313)))); }); double g_69092 = (std::fabs(d_69091) - (num(({ Value t160612 = get(q2_69090, NM(85), SITE(99314)); add(t160612, get(o_69089, NM(85), SITE(99315))); })) / 2.0)); double dv3_69093 = ((d_69091 > 0.0) ? ({ Value t160613 = get(o_69089, NM(296), SITE(99316)); (num(t160613) - num(get(q2_69090, NM(296), SITE(99317)))); }) : ({ Value t160614 = get(q2_69090, NM(296), SITE(99318)); (num(t160614) - num(get(o_69089, NM(296), SITE(99319)))); }));
if ((g_69092 < ((9.0 + (0.5 * ({ Value t160615 = get(o_69089, NM(296), SITE(99320)); Jmin(num(t160615), num(get(q2_69090, NM(296), SITE(99321)))); }))) + ((dv3_69093 > 0.0) ? ((dv3_69093 * dv3_69093) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// go4 55438
double f10816(Value o_69174, Value a2_69176) { 
(void)({ const double t160845 = 1.0; set(o_69174, NM(3089), Value(t160845), SITE(99604)); t160845; });
return (less(get(o_69174, NM(296), SITE(99605)), Value(1.3), 0) ? Jmax(num(a2_69176), 0.8) : Jmin(num(a2_69176), 0.0));
}
// function 55473
Value w10823(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_69214 = c[0]; 
return Value((((less(get(q2_69214, NM(370), SITE(99671)), Value(0.0), 1) && !truthy(get(q2_69214, NM(757), SITE(99672)))) && less(get(q2_69214, NM(81), SITE(99673)), Value(0.6), 0)) && (std::fabs(({ Value t160910 = get(q2_69214, NM(103), SITE(99674)); (num(t160910) - num(get(self, NM(103), SITE(99675)))); })) < 45.0)));
}
// function 56310
Value w10851(const Call& c) { (void)c;   const Value m3_69508 = c.fn->held_()[0]; const Value o_69496 = c.fn->held_()[1];  Value h4_69520 = c[0]; 
return Value(((!truthy(({ const Value t162223 = get(h4_69520, NM(189), SITE(101418)); !truthy(t162223) ? t162223 : m3_69508; })) && (({ double t162225 = ({ Value t162224 = get(h4_69520, NM(103), SITE(101419)); (num(t162224) - num(get(o_69496, NM(103), SITE(101420)))); }); (t162225 * num(get(o_69496, NM(370), SITE(101421)))); }) > (-20.0))) && (({ double t162227 = ({ Value t162226 = get(h4_69520, NM(103), SITE(101422)); (num(t162226) - num(get(o_69496, NM(103), SITE(101423)))); }); (t162227 * num(get(o_69496, NM(370), SITE(101424)))); }) < 330.0)));
}
// section 56966
Value w10888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69646 = c[0]; 
Value i_69647 = add(({ const Value t162484[] = {Value((num(s2_69646) / G.G7_1909))}; call(G.floor_1910, undefined, t162484, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t162485 = self; ({ const Value t162486[] = {i_69647}; invoke(t162485, NM(101), SITE(101695), t162486, uint32_t(1)); }); }), s2_69646, 1) || less(({ const Value t162487 = self; ({ const Value t162488[] = {Value(1.0), i_69647}; invoke(t162487, NM(140), SITE(101696), t162488, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_69647 = Value((num(i_69647) - 1.0)));
}
return i_69647;
}
// lane 57005
Value w10895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69682 = c[0]; Value side8_69683 = c[1]; Value l_69684 = c[2]; 
Value q2_69685 = ({ const Value t162570 = get(self, NM(4), SITE(101742)); ({ const Value t162571[] = {s2_69682}; invoke(t162570, NM(661), SITE(101743), t162571, uint32_t(1)); }); });
return (less(l_69684, Value((num((less(side8_69683, Value(0.0), 1) ? get(q2_69685, NM(126), SITE(101744)) : get(q2_69685, NM(302), SITE(101745)))) - 0.98)), 1) ? null : Value((less(side8_69683, Value(0.0), 1) ? (G.LANE_288 * num(l_69684)) : ({ double t162574 = ({ Value t162573 = ({ const Value t162572[] = {q2_69685}; call(G.base_295, undefined, t162572, uint32_t(1)); }); (num(t162573) - G.OURS_289); }); (t162574 + (G.LANE_288 * num(l_69684))); }))));
}
// function 57287
Value w10953(const Call& c) { (void)c;   const Value b_70021 = c.fn->held_()[0]; const Value u_70022 = c.fn->held_()[1]; const Value c2_70013 = c.fn->held_()[2]; Box* i_70019 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_70015 = num(c.fn->held_()[4]);  Value v_70025 = c[0]; Value k_70026 = c[1]; 
return ({ Value t163181 = add(v_70025, Value(((num(element(b_70021, k_70026)) - num(v_70025)) * num(u_70022)))); add(t163181, Value((0.02 * ({ double t163180 = ({ Value t163179 = add(v_70025, element(b_70021, k_70026)); (num(t163179) - num(element(element(c2_70013, Jmod((num(add(i_70019->v, Value(n3_70015))) - 1.0), n3_70015)), k_70026))); }); (t163180 - num(element(element(c2_70013, Jmod(num(add(i_70019->v, Value(2.0))), n3_70015)), k_70026))); })))); });
}
// earth 57304
Value w10956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70045 = c[0]; Value S03_70046 = c[1]; Value k_70047 = c[2]; Value throwN_70048 = c[3]; Value area6_70049 = c[4]; Value line10_70050 = c[5]; Value near14_70051 = c[6]; Value far8_70052 = c[7]; 
Value dirt2_70053 = Value(function(w10957, "dirt2", 1, {self}, 2));
(void)({ const Value t163210[] = {Value(1.1), Value(0.0), Value(function(w10958, "", 1, {S03_70046, dirt2_70053, area6_70049, j_70045, self}, 2))}; call(throwN_70048, undefined, t163210, uint32_t(3)); });
(void)({ const Value t163211[] = {Value(0.32), Value(1.0), Value(function(w10959, "", 1, {S03_70046, dirt2_70053, j_70045, line10_70050, self}, 2))}; call(throwN_70048, undefined, t163211, uint32_t(3)); });
(void)({ const Value t163212[] = {Value(1.6), Value(2.0), Value(function(w10960, "", 2, {S03_70046, near14_70051, far8_70052, dirt2_70053, area6_70049, j_70045, self}, 2))}; call(throwN_70048, undefined, t163212, uint32_t(3)); });
(void)({ const Value t163213[] = {Value(0.7), Value(3.0), Value(function(w10961, "", 1, {S03_70046, j_70045, dirt2_70053, area6_70049, self}, 2))}; call(throwN_70048, undefined, t163213, uint32_t(3)); });
return undefined;
}
// gun 57635
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value t_70318 = c[0]; 
return made(SHAPE(1715), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t163701[] = {Value((num(t_70318) * 60.0))}; call(G.sin4_1932, undefined, t163701, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t163702[] = {Value((num(t_70318) * 70.0))}; call(G.sin4_1932, undefined, t163702, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// still5 58609
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70373 = c[0]; Value key7_70374 = c[1]; Value box11_70375 = c[2]; Value paint4_70376 = c[3]; 
if ((!G.DOM3_1964 || !truthy(get(c2_70373, NM(471), SITE(102111))))) {
return ({ const Value t163787[] = {c2_70373}; call(paint4_70376, undefined, t163787, uint32_t(1)); });
}
Value q2_70377 = ({ const Value t163788 = c2_70373; invoke(t163788, NM(471), SITE(102112), nullptr, uint32_t(0)); });
if (!truthy(q2_70377)) {
return ({ const Value t163789[] = {c2_70373}; call(paint4_70376, undefined, t163789, uint32_t(1)); });
}
Value s2_70378 = ({ const Value t163790[] = {get(q2_70377, NM(186), SITE(102113)), get(q2_70377, NM(473), SITE(102114))}; call(G.hypot3_1961, undefined, t163790, uint32_t(2)); });
if (!less(s2_70378, Value(0.0), 1)) {
return ({ const Value t163791[] = {c2_70373}; call(paint4_70376, undefined, t163791, uint32_t(1)); });
}
double z_70379 = Jpow(1.09, std::ceil((std::log((num(s2_70378) * 1.08)) / std::log(1.09)))); double w_70380 = std::ceil((({ Value t163792 = element(box11_70375, 2.0); (num(t163792) - num(element(box11_70375, 0.0))); }) * z_70379)); double h4_70381 = std::ceil((({ Value t163793 = element(box11_70375, 3.0); (num(t163793) - num(element(box11_70375, 1.0))); }) * z_70379));
if (((((w_70380 * h4_70381) > 900000.0) || (w_70380 < 8.0)) || (h4_70381 < 8.0))) {
return ({ const Value t163794[] = {c2_70373}; call(paint4_70376, undefined, t163794, uint32_t(1)); });
}
(void)(key7_70374 = ({ Value t163795 = key7_70374; add(t163795, add(TX(254), Value(w_70380))); }));
Value p_70382 = ({ const Value t163796 = G.KEPT3_1971; ({ const Value t163797[] = {key7_70374}; invoke(t163796, NM(75), SITE(102115), t163797, uint32_t(1)); }); });
if (!truthy(p_70382)) {
{
Value n3_70383 = add(({ const Value t163800 = ({ const Value t163798 = G.ASKED_1972; ({ const Value t163799[] = {key7_70374}; invoke(t163798, NM(75), SITE(102116), t163799, uint32_t(1)); }); }); truthy(t163800) ? t163800 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1972, NM(111), SITE(102117)), Value(400.0), 1)) {
(void)({ const Value t163801 = G.ASKED_1972; invoke(t163801, NM(478), SITE(102118), nullptr, uint32_t(0)); });
}
(void)({ const Value t163802 = G.ASKED_1972; ({ const Value t163803[] = {key7_70374, n3_70383}; invoke(t163802, NM(76), SITE(102119), t163803, uint32_t(2)); }); });
if (less(n3_70383, Value(4.0), 0)) {
return ({ const Value t163804[] = {c2_70373}; call(paint4_70376, undefined, t163804, uint32_t(1)); });
}
(void)({ const Value t163805 = G.ASKED_1972; ({ const Value t163806[] = {key7_70374}; invoke(t163805, NM(115), SITE(102120), t163806, uint32_t(1)); }); });
(void)(p_70382 = ({ const Value t163807 = global(NM(5), SITE(102121)); ({ const Value t163808[] = {TX(19)}; invoke(t163807, NM(41), SITE(102122), t163808, uint32_t(1)); }); }));
(void)({ const double t163809 = w_70380; set(p_70382, NM(29), Value(t163809), SITE(102123)); t163809; });
(void)({ const double t163810 = h4_70381; set(p_70382, NM(42), Value(t163810), SITE(102124)); t163810; });
Value g_70384 = ({ const Value t163811 = p_70382; ({ const Value t163812[] = {TX(20)}; invoke(t163811, NM(43), SITE(102125), t163812, uint32_t(1)); }); });
(void)({ const Value t163813 = g_70384; ({ const Value t163814[] = {Value(z_70379), Value(0.0), Value(0.0), Value((-z_70379)), Value(((-num(element(box11_70375, 0.0))) * z_70379)), Value((num(element(box11_70375, 3.0)) * z_70379))}; invoke(t163813, NM(118), SITE(102126), t163814, uint32_t(6)); }); });
(void)({ const Value t163816 = ({ const Value t163815 = TX(225); set(g_70384, NM(325), t163815, SITE(102127)); t163815; }); set(g_70384, NM(303), t163816, SITE(102128)); t163816; });
(void)({ const Value t163817[] = {g_70384}; call(paint4_70376, undefined, t163817, uint32_t(1)); });
(void)(G.area3_1973 = (G.area3_1973 + (w_70380 * h4_70381)));
for (Walk t163818(G.KEPT3_1971); t163818.next();) { const Value t163819 = listOf(t163818.now()); Value k_70385 = element(t163819, 0.0); Value v_70386 = element(t163819, 1.0);
{
if (((G.area3_1973 < 5000000.0) && less(get(G.KEPT3_1971, NM(111), SITE(102129)), Value(90.0), 0))) {
break;
}
(void)({ const Value t163820 = G.KEPT3_1971; ({ const Value t163821[] = {k_70385}; invoke(t163820, NM(115), SITE(102130), t163821, uint32_t(1)); }); });
(void)(G.area3_1973 = ({ double t163823 = G.area3_1973; (t163823 - ({ Value t163822 = get(v_70386, NM(29), SITE(102131)); (num(t163822) * num(get(v_70386, NM(42), SITE(102132)))); })); }));
}
}
}
} else {
(void)({ const Value t163824 = G.KEPT3_1971; ({ const Value t163825[] = {key7_70374}; invoke(t163824, NM(115), SITE(102133), t163825, uint32_t(1)); }); });
}
(void)({ const Value t163826 = G.KEPT3_1971; ({ const Value t163827[] = {key7_70374, p_70382}; invoke(t163826, NM(76), SITE(102134), t163827, uint32_t(2)); }); });
(void)({ const Value t163828 = c2_70373; invoke(t163828, NM(35), SITE(102135), nullptr, uint32_t(0)); });
(void)({ const Value t163829 = c2_70373; ({ const Value t163830[] = {Value(1.0), Value((-1.0))}; invoke(t163829, NM(188), SITE(102136), t163830, uint32_t(2)); }); });
(void)({ const Value t163831 = c2_70373; ({ const Value t163832[] = {p_70382, element(box11_70375, 0.0), Value((-num(element(box11_70375, 3.0)))), Value((w_70380 / z_70379)), Value((h4_70381 / z_70379))}; invoke(t163831, NM(47), SITE(102137), t163832, uint32_t(5)); }); });
(void)({ const Value t163833 = c2_70373; invoke(t163833, NM(40), SITE(102138), nullptr, uint32_t(0)); });
return undefined;
}
// reach_ 58743
Value w11129(const Call& c) { (void)c;     Value q2_70405 = c[0]; Value run9_70406 = c[1]; Value duty_70407 = c[2]; 
return Value(({ double t163862 = ({ Value t163861 = get(q2_70405, NM(655), SITE(102151)); (num(t163861) * (truthy(run9_70406) ? 1.4 : 1.25)); }); (t163862 * num(add(duty_70407, Value(0.36)))); }));
}
// lin 61599
Value w11175(const Call& c) { (void)c;     Value v_70613 = c[0]; 
(void)(v_70613 = Value((num(v_70613) / 255.0)));
return Value((less(v_70613, Value(0.04045), 2) ? (num(v_70613) / 12.92) : Jpow((num(add(v_70613, Value(0.055))) / 1.055), 2.4)));
}
// v 62402
double f11237(double u_70840, double t_70830, Value n3_70837) { 
return (0.1 * std::sin(num(add(Value((t_70830 + (u_70840 * 2.4))), n3_70837))));
}
// walkers 63234
Value w11291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165915 = ({ const Value t165914 = ({ Value t165911; t165911 = ({ const Value t165912 = self; const Value t165913 = get(t165912, NM(579), SITE(103378)); if (t165913.none()) goto L165910; call(t165913, t165912, nullptr, uint32_t(0)); }); L165910: t165911; }); truthy(t165914) ? t165914 : Value(array()); }); ({ const Value t165916[] = {Value(function(w11292, "", 1, {}, 2))}; invoke(t165915, NM(16), SITE(103379), t165916, uint32_t(1)); }); });
}
// busker 64028
Value w11359(const Call& c) { (void)c;     Value o_71393 = c[0]; 
return Value(function(w11360, "", 1, {o_71393}, 0));
}
// function 64071
static Sleeper g11367(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71411 = c.fn->held_()[0]; const Value kind3_71410 = c.fn->held_()[1]; Value S44_71412 = c[0]; 
Value m3_71413 = ({ const Value t167006 = S44_71412; ({ const Value t167007[] = {({ const Value t167008 = get(o_71411, NM(425), SITE(104444)); truthy(t167008) ? t167008 : TX(1135); }), ({ const Value t167009 = S44_71412; ({ const Value t167010[] = {TX(13), TX(9)}; invoke(t167009, NM(1137), SITE(104445), t167010, uint32_t(2)); }); })}; invoke(t167006, NM(1138), SITE(104446), t167007, uint32_t(2)); }); }); Value d_71414 = ({ const Value t167011 = S44_71412; ({ const Value t167012[] = {kind3_71410, m3_71413, ({ Obj* t167013 = object(1); copyInto(t167013, ({ const Value t167016 = get(o_71411, NM(178), SITE(104447)); !truthy(t167016) ? t167016 : made(SHAPE(579), {({ const Value t167014 = S44_71412; ({ const Value t167015[] = {get(o_71411, NM(178), SITE(104448))}; invoke(t167014, NM(1137), SITE(104449), t167015, uint32_t(1)); }); })}); })); Value{t167013}; })}; invoke(t167011, NM(1139), SITE(104450), t167012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167017 = m3_71413; ({ const Value t167018[] = {get(S44_71412, NM(7), SITE(104451)), get(S44_71412, NM(522), SITE(104452)), made(SHAPE(271), {({ const Value t167019 = get(o_71411, NM(296), SITE(104453)); truthy(t167019) ? t167019 : Value(1.0); })})}; invoke(t167017, NM(1136), SITE(104454), t167018, uint32_t(3)); }); })});
(void)({ const Value t167020 = TX(637); set(m3_71413, NM(361), t167020, SITE(104455)); t167020; });
(void)(co_await Each{({ const Value t167021[] = {S44_71412, d_71414, Value(2.0)}; call(G.sniff_7556, undefined, t167021, uint32_t(3)); })});
if (truthy(get(o_71411, NM(1122), SITE(104456)))) {
(void)({ const Value t167022 = S44_71412; ({ const Value t167023[] = {({ const Value t167024 = S44_71412; ({ const Value t167025[] = {get(o_71411, NM(1122), SITE(104457))}; invoke(t167024, NM(1137), SITE(104458), t167025, uint32_t(1)); }); }), Value((-20.0)), d_71414}; invoke(t167022, NM(1122), SITE(104459), t167023, uint32_t(3)); }); });
}
if (truthy(get(o_71411, NM(1006), SITE(104460)))) {
{
(void)({ const bool t167026 = true; set(d_71414, NM(1141), Value(t167026), SITE(104461)); t167026; });
(void)({ const double t167027 = 1.0; set(d_71414, NM(1006), Value(t167027), SITE(104462)); t167027; });
(void)(co_await Each{({ const Value t167028 = S44_71412; ({ const Value t167029[] = {({ const Value t167030 = S44_71412; ({ const Value t167031[] = {Value(5.0), Value(10.0)}; invoke(t167030, NM(126), SITE(104463), t167031, uint32_t(2)); }); })}; invoke(t167028, NM(859), SITE(104464), t167029, uint32_t(1)); }); })});
(void)({ const double t167032 = 0.0; set(d_71414, NM(1006), Value(t167032), SITE(104465)); t167032; });
}
}
if (truthy(({ const Value t167033 = S44_71412; ({ const Value t167034[] = {Value(0.6)}; invoke(t167033, NM(124), SITE(104466), t167034, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167035[] = {S44_71412, d_71414}; call(G.pee_7557, undefined, t167035, uint32_t(2)); })});
}
if (truthy(({ const Value t167036 = S44_71412; ({ const Value t167037[] = {Value(0.35)}; invoke(t167036, NM(124), SITE(104467), t167037, uint32_t(1)); }); }))) {
{
Value p_71415 = (co_await Each{({ const Value t167038[] = {S44_71412, d_71414, Value(0.6)}; call(G.poo_7558, undefined, t167038, uint32_t(3)); })});
(void)({ const Value t167039 = TX(509); set(m3_71413, NM(361), t167039, SITE(104468)); t167039; });
(void)(co_await Each{({ const Value t167040[] = {S44_71412, m3_71413, p_71415}; call(G.pickup_7559, undefined, t167040, uint32_t(3)); })});
}
}
(void)({ const bool t167041 = false; set(d_71414, NM(1141), Value(t167041), SITE(104469)); t167041; });
(void)({ const Value t167042 = TX(509); set(m3_71413, NM(361), t167042, SITE(104470)); t167042; });
if (truthy(({ const Value t167043 = S44_71412; ({ const Value t167044[] = {Value(0.5)}; invoke(t167043, NM(124), SITE(104471), t167044, uint32_t(1)); }); }))) {
{
Value k_71416 = ({ const Value t167045 = S44_71412; ({ const Value t167046[] = {({ const Value t167047 = S44_71412; ({ const Value t167048[] = {TX(1403), TX(1172), TX(1169)}; invoke(t167047, NM(1137), SITE(104472), t167048, uint32_t(3)); }); })}; invoke(t167045, NM(1138), SITE(104473), t167046, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167049 = k_71416; ({ const Value t167050[] = {add(get(S44_71412, NM(7), SITE(104474)), Value(1.3)), get(S44_71412, NM(522), SITE(104475))}; invoke(t167049, NM(1136), SITE(104476), t167050, uint32_t(2)); }); })});
(void)({ const double t167051 = (-1.0); set(k_71416, NM(370), Value(t167051), SITE(104477)); t167051; });
(void)(co_await Each{({ const Value t167052 = S44_71412; ({ const Value t167053[] = {({ const Value t167054 = k_71416; ({ const Value t167055[] = {TX(929), Value(2.0)}; invoke(t167054, NM(1140), SITE(104478), t167055, uint32_t(2)); }); }), ({ const Value t167056 = m3_71413; ({ const Value t167057[] = {TX(1213), Value(2.0)}; invoke(t167056, NM(1140), SITE(104479), t167057, uint32_t(2)); }); })}; invoke(t167052, NM(292), SITE(104480), t167053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167058 = k_71416; ({ const Value t167059[] = {TX(1239), Value(5.0)}; invoke(t167058, NM(1140), SITE(104481), t167059, uint32_t(2)); }); })});
if (truthy(({ const Value t167060 = S44_71412; ({ const Value t167061[] = {Value(0.4)}; invoke(t167060, NM(124), SITE(104482), t167061, uint32_t(1)); }); }))) {
(void)({ const Value t167062 = S44_71412; ({ const Value t167063[] = {TX(1416), Value((-20.0)), k_71416}; invoke(t167062, NM(1122), SITE(104483), t167063, uint32_t(3)); }); });
}
(void)({ const Value t167064 = S44_71412; ({ const Value t167065[] = {({ const Value t167066 = k_71416; invoke(t167066, NM(143), SITE(104484), nullptr, uint32_t(0)); })}; invoke(t167064, NM(453), SITE(104485), t167065, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167067 = m3_71413; ({ const Value t167068[] = {Value((equal(get(m3_71413, NM(123), SITE(104486)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {({ const Value t167069 = get(o_71411, NM(296), SITE(104487)); truthy(t167069) ? t167069 : Value(1.0); })})}; invoke(t167067, NM(143), SITE(104488), t167068, uint32_t(2)); }); })});
co_return undefined;
}
Value w11367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68370
static Sleeper g11431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71594 = c.fn->held_()[0]; const Value c2_71595 = c.fn->held_()[1];  
while (!truthy(get(a2_71594, NM(1144), SITE(105148)))) {
{
(void)({ const Value t167976 = ({ Value t167975 = get(a2_71594, NM(7), SITE(105149)); add(t167975, Value((num(get(a2_71594, NM(370), SITE(105150))) * 0.72))); }); set(c2_71595, NM(7), t167976, SITE(105151)); t167976; });
(void)({ const Value t167977 = get(a2_71594, NM(370), SITE(105152)); set(c2_71595, NM(370), t167977, SITE(105153)); t167977; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167978 = true; set(c2_71595, NM(1144), Value(t167978), SITE(105154)); t167978; });
co_return undefined;
}
Value w11431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// line 70923
Value w11684(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value m3_72373 = c.fn->held_()[3]; const Value x_72371 = c.fn->held_()[4]; const Value d_72376 = c.fn->held_()[5]; const Value y_72372 = c.fn->held_()[6];  Value p_72398 = c[0]; Value col_72399 = c[1]; Value t171234 = c[2]; if (t171234.undef()) t171234 = Value(0.03); Value w_72400 = t171234; 
(void)({ const Value t171235 = c2_72375; invoke(t171235, NM(119), SITE(107810), nullptr, uint32_t(0)); });
(void)({ const Value t171236 = p_72398; ({ const Value t171237[] = {Value(function(w11685, "", 2, {c2_72375, X_72377, Y_72378, x_72371, m3_72373, d_72376, y_72372}, 2))}; invoke(t171236, NM(21), SITE(107811), t171237, uint32_t(1)); }); });
(void)({ const Value t171238 = col_72399; set(c2_72375, NM(289), t171238, SITE(107812)); t171238; });
(void)({ const Value t171240 = ({ const Value t171239[] = {Value(1.0), Value((num(w_72400) * num(m3_72373)))}; call(G.max9_2213, undefined, t171239, uint32_t(2)); }); set(c2_72375, NM(290), t171240, SITE(107813)); t171240; });
(void)({ const Value t171241 = TX(225); set(c2_72375, NM(325), t171241, SITE(107814)); t171241; });
(void)({ const Value t171242 = c2_72375; invoke(t171242, NM(291), SITE(107815), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 72505
Value w11780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_73090 = c[0]; 
(void)({ const Value t172631 = w_73090; set(self, NM(4), t172631, SITE(108690)); t172631; });
(void)({ const Value t172632 = null; set(self, NM(174), t172632, SITE(108691)); t172632; });
(void)({ const double t172633 = 0.0; set(self, NM(103), Value(t172633), SITE(108692)); t172633; });
(void)({ const double t172634 = 0.0; set(self, NM(296), Value(t172634), SITE(108693)); t172634; });
(void)({ const Value t172635 = construct(global(NM(653), SITE(108694)), nullptr, uint32_t(0)); set(self, NM(780), t172635, SITE(108695)); t172635; });
(void)({ const Value t172636 = construct(global(NM(653), SITE(108696)), nullptr, uint32_t(0)); set(self, NM(862), t172636, SITE(108697)); t172636; });
(void)({ const Value t172637 = construct(global(NM(653), SITE(108698)), nullptr, uint32_t(0)); set(self, NM(1037), t172637, SITE(108699)); t172637; });
(void)({ const double t172638 = 0.0; set(self, NM(1580), Value(t172638), SITE(108700)); t172638; });
(void)({ const double t172639 = 0.0; set(self, NM(65), Value(t172639), SITE(108701)); t172639; });
return self;
}
// function 72658
Value w11799(const Call& c) { (void)c;     Value q2_73205 = c[0]; 
return get(q2_73205, NM(522), SITE(108954));
}
// ENGINES 72917
Value w11821(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2445;
}
// plant 72962
Value w11866(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_2482;
}
// wallfan 72974
Value w11878(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2471;
}
// tileRow 73040
Value w11886(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2281)) {
(void)({ const Value t172963 = ({ Value t172962 = G.going_2285; if (!truthy(t172962)) { t172962 = call(G.tiles_7589, undefined, nullptr, uint32_t(0)); G.going_2285 = t172962; } t172962; }); invoke(t172963, NM(113), SITE(109029), nullptr, uint32_t(0)); });
}
return undefined;
}
// bell2 74072
Value w11952(const Call& c) { (void)c;     Value x_73888 = c[0]; const Value t173838 = listOf(c[1]); Value m3_73889 = element(t173838, 0.0); Value w_73890 = element(t173838, 1.0); 
return Value(std::exp((-Jpow(((num(x_73888) - num(m3_73889)) / num(w_73890)), 2.0))));
}
// winter 75755
Value w12040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175510 = c[0]; if (t175510.undef()) t175510 = get(self, NM(174), SITE(110748)); Value t_74364 = t175510; 
double d_74365 = Jmod(num(({ Value t175511 = get(get(self, NM(515), SITE(110749)), NM(576), SITE(110750)); add(t175511, Value((num(t_74364) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t175516 = ({ const Value t175515 = ({ const Value t175514 = ({ const Value t175513 = get(get(self, NM(104), SITE(110751)), NM(3222), SITE(110752)); !t175513.none() ? t175513 : ({ Value t175512 = G.WINTER_2375; element(t175512, get(get(self, NM(104), SITE(110753)), NM(80), SITE(110754))); }); }); !truthy(t175514) ? t175514 : Value(((d_74365 > 288.0) || (d_74365 < 105.0))); }); truthy(t175515) ? t175515 : Value(equal(get(self, NM(219), SITE(110755)), TX(12049))); }); truthy(t175516) ? t175516 : Value(equal(get(self, NM(219), SITE(110756)), TX(12040))); })) ? 1.0 : 0.0));
}
// trampoline 76186
Value w12078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74515 = c[0]; Value e_74516 = c[1]; Value c2_74517 = c[2]; Value P15_74518 = c[3]; Value t_74519 = c[4]; 
(void)({ const Value t175986 = c2_74517; ({ const Value t175987[] = {Value(0.0), Value(1.8)}; invoke(t175986, NM(187), SITE(111132), t175987, uint32_t(2)); }); });
double a2_74520 = ({ double t175988 = ((-num(t_74519)) * 1.9); (t175988 * Jsign(num(get(e_74516, NM(3227), SITE(111133))))); }); double sq_74521 = (0.42 + (0.2 * std::sin(num(({ double t175989 = (num(t_74519) * 0.8); add(Value(t175989), get(e_74516, NM(80), SITE(111134))); })))));
(void)({ const Value t175990 = c2_74517; ({ const Value t175991[] = {Value(1.0), Value(1.0)}; invoke(t175990, NM(188), SITE(111135), t175991, uint32_t(2)); }); });
(void)({ const Value t175992 = c2_74517; ({ const Value t175993[] = {Value((0.15 * std::sin(num(t_74519))))}; invoke(t175992, NM(279), SITE(111136), t175993, uint32_t(1)); }); });
(void)({ const Value t175994 = c2_74517; invoke(t175994, NM(35), SITE(111137), nullptr, uint32_t(0)); });
(void)({ const Value t175995 = c2_74517; ({ const Value t175996[] = {Value(sq_74521), Value(1.0)}; invoke(t175995, NM(188), SITE(111138), t175996, uint32_t(2)); }); });
(void)({ const Value t175997 = c2_74517; invoke(t175997, NM(119), SITE(111139), nullptr, uint32_t(0)); });
(void)({ const Value t175998 = c2_74517; ({ const Value t175999[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2404)}; invoke(t175998, NM(275), SITE(111140), t175999, uint32_t(5)); }); });
(void)({ const Value t176001 = ({ const Value t176000[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74518, undefined, t176000, uint32_t(1)); }); set(c2_74517, NM(27), t176001, SITE(111141)); t176001; });
(void)({ const Value t176002 = c2_74517; const Value t176004 = get(t176002, NM(30), SITE(111142)); const double t176005 = (num(t176004) * 0.75); set(t176002, NM(30), Value(t176005), SITE(111143)); t176005; });
(void)({ const Value t176006 = c2_74517; invoke(t176006, NM(204), SITE(111144), nullptr, uint32_t(0)); });
(void)({ const Value t176007 = c2_74517; const Value t176009 = get(t176007, NM(30), SITE(111145)); const double t176010 = (num(t176009) / 0.75); set(t176007, NM(30), Value(t176010), SITE(111146)); t176010; });
(void)({ const Value t176012 = ({ const Value t176011[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74518, undefined, t176011, uint32_t(1)); }); set(c2_74517, NM(289), t176012, SITE(111147)); t176012; });
(void)({ const double t176013 = 0.24; set(c2_74517, NM(290), Value(t176013), SITE(111148)); t176013; });
(void)({ const Value t176014 = c2_74517; invoke(t176014, NM(119), SITE(111149), nullptr, uint32_t(0)); });
(void)({ const Value t176015 = c2_74517; ({ const Value t176016[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2404)}; invoke(t176015, NM(275), SITE(111150), t176016, uint32_t(5)); }); });
(void)({ const Value t176017 = c2_74517; invoke(t176017, NM(291), SITE(111151), nullptr, uint32_t(0)); });
(void)({ const Value t176018 = c2_74517; invoke(t176018, NM(40), SITE(111152), nullptr, uint32_t(0)); });
(void)({ const Value t176019 = get(K2_74515, NM(190), SITE(111153)); set(c2_74517, NM(289), t176019, SITE(111154)); t176019; });
(void)({ const double t176020 = 0.06; set(c2_74517, NM(290), Value(t176020), SITE(111155)); t176020; });
(void)({ const Value t176021 = c2_74517; invoke(t176021, NM(119), SITE(111156), nullptr, uint32_t(0)); });
{ double i_74522 = 0.0;
for (; (i_74522 < 4.0); (i_74522 = (i_74522 + 1.0))) {
{
double b_74523 = (a2_74520 + (({ double t176023 = i_74522; (t176023 * G.TAU27_2404); }) / 4.0)); double X_74524 = ((std::cos(b_74523) * 1.75) * sq_74521); double Y_74525 = (std::sin(b_74523) * 1.75);
(void)({ const Value t176024 = c2_74517; ({ const Value t176025[] = {Value(X_74524), Value(Y_74525)}; invoke(t176024, NM(326), SITE(111157), t176025, uint32_t(2)); }); });
(void)({ const Value t176026 = c2_74517; ({ const Value t176027[] = {Value((X_74524 + 0.75)), Value((Y_74525 * 0.96))}; invoke(t176026, NM(276), SITE(111158), t176027, uint32_t(2)); }); });
}
} }
(void)({ const Value t176028 = c2_74517; invoke(t176028, NM(291), SITE(111159), nullptr, uint32_t(0)); });
return undefined;
}
// sky_ 77587
Value w12186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75401 = c[0]; 
const Value t178157 = K2_75401; needObject(t178157); Value box11_75402 = get(t178157, NM(488), SITE(112968)); Value f3_75403 = get(t178157, NM(116), SITE(112969)); Value dz_75404 = get(t178157, NM(517), SITE(112970)); Value PX_75405 = get(t178157, NM(523), SITE(112971)); Value PY_75406 = get(t178157, NM(524), SITE(112972)); Value here3_75407 = get(t178157, NM(504), SITE(112973)); double E2_75408 = 26.0; Value own9_75409 = get(get(K2_75401, NM(268), SITE(112974)), NM(103), SITE(112975)); Value g_75410 = ({ const Value t178158 = get(here3_75407, NM(648), SITE(112976)); truthy(t178158) ? t178158 : Value(0.0); }); Value c0_75411 = ({ const Value t178159[] = {get(K2_75401, NM(103), SITE(112977)), Value(1.0)}; call(PX_75405, undefined, t178159, uint32_t(2)); }); Value o_75415 = made(SHAPE(1869), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1870), {Value(function(w12191, "more", 1, {box11_75402, f3_75403, Value(E2_75408)}, 2)), Value(function(w12192, "at", 6, {f3_75403, dz_75404, o_75415, PX_75405, box11_75402, PY_75406, here3_75407, g_75410, own9_75409, Value(E2_75408), K2_75401, c0_75411, self}, 2))});
}
// boxjack 78312
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value p_75933 = c[0]; Value t179032 = c[1]; if (t179032.undef()) t179032 = Value(0.95); Value h4_75934 = t179032; 
(void)({ const Value t179033 = p_75933; ({ const Value t179034[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t179033, NM(239), SITE(113562), t179034, uint32_t(3)); }); });
for (Walk t179035(listed({Value((-1.0)), Value(1.0)})); t179035.next();) { Value d_75935 = t179035.now();
{
(void)({ const Value t179036 = p_75933; ({ const Value t179037[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75935) * 0.3)), Value(0.07)})}), TX(12077), Value(0.045)}; invoke(t179036, NM(496), SITE(113563), t179037, uint32_t(3)); }); });
(void)({ const Value t179038 = p_75933; ({ const Value t179039[] = {Value((num(d_75935) * 0.3)), Value(0.035), Value(0.035), TX(661)}; invoke(t179038, NM(171), SITE(113564), t179039, uint32_t(4)); }); });
}
}
(void)({ const Value t179040 = p_75933; ({ const Value t179041[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12077), Value(1.0), Value(0.01)}; invoke(t179040, NM(61), SITE(113565), t179041, uint32_t(7)); }); });
(void)({ const Value t179042 = p_75933; ({ const Value t179043[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75934) - 0.86))), TX(12082)}; invoke(t179042, NM(61), SITE(113566), t179043, uint32_t(5)); }); });
(void)({ const Value t179044 = p_75933; ({ const Value t179045[] = {Value((-0.19)), Value((num(h4_75934) - 0.06)), Value(0.38), Value(0.045), TX(1843), Value(1.0), Value(0.01)}; invoke(t179044, NM(61), SITE(113567), t179045, uint32_t(7)); }); });
(void)({ const Value t179046 = p_75933; ({ const Value t179047[] = {listed({listed({Value((-0.18)), Value((num(h4_75934) - 0.02))}), listed({Value((-0.2)), add(h4_75934, Value(0.03))})}), TX(1843), Value(0.02)}; invoke(t179046, NM(117), SITE(113568), t179047, uint32_t(3)); }); });
(void)({ const Value t179048 = p_75933; ({ const Value t179049[] = {listed({listed({Value(0.18), Value((num(h4_75934) - 0.02))}), listed({Value(0.2), add(h4_75934, Value(0.03))})}), TX(1843), Value(0.02)}; invoke(t179048, NM(117), SITE(113569), t179049, uint32_t(3)); }); });
(void)({ const Value t179050 = p_75933; ({ const Value t179051[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2430, Value(0.018)}; invoke(t179050, NM(496), SITE(113570), t179051, uint32_t(3)); }); });
return undefined;
}
// mix_ 80009
Value w12430(const Call& c) { (void)c;     Value a2_76680 = c[0]; Value b_76681 = c[1]; Value t_76682 = c[2]; 
return add(a2_76680, Value(((num(b_76681) - num(a2_76680)) * num(t_76682))));
}
// r 87348
Value w12586(const Call& c) { (void)c;   const Value T6_77578 = c.fn->held_()[0]; const Value e_77579 = c.fn->held_()[1];  Value n3_77581 = c[0]; 
return (equal(n3_77581, Value(3.0)) ? ({ Value t182609 = ({ const Value t182607 = T6_77578; ({ const Value t182608[] = {Value(3.0)}; invoke(t182607, NM(61), SITE(115682), t182608, uint32_t(1)); }); }); add(t182609, Value((num(e_77579) * 0.5))); }) : ({ const Value t182610 = T6_77578; ({ const Value t182611[] = {n3_77581}; invoke(t182610, NM(61), SITE(115683), t182611, uint32_t(1)); }); }));
}
// mat5 88011
Value f12634(Value q2_77986, Value a2_77987, Value css12_77981, Value mixc18_77982, Value K2_77979, Value z_77980, Value L5_77983, double dark5_77984) { if (missing(a2_77987)) a2_77987 = Value(1.0); 
return ({ const Value t183794[] = {({ const Value t183795[] = {({ const Value t183796 = K2_77979; ({ const Value t183797[] = {z_77980, ({ const Value t183798 = L5_77983; ({ const Value t183799[] = {q2_77986}; invoke(t183798, NM(193), SITE(116423), t183799, uint32_t(1)); }); })}; invoke(t183796, NM(372), SITE(116424), t183797, uint32_t(2)); }); }), get(L5_77983, NM(104), SITE(116425)), Value(dark5_77984)}; call(mixc18_77982, undefined, t183795, uint32_t(3)); }), a2_77987}; call(css12_77981, undefined, t183794, uint32_t(2)); });
}
Value w12634(const Call& c) { (void)c; const Value css12_77981 = c.fn->held_()[0]; const Value mixc18_77982 = c.fn->held_()[1]; const Value K2_77979 = c.fn->held_()[2]; const Value z_77980 = c.fn->held_()[3]; const Value L5_77983 = c.fn->held_()[4]; const double dark5_77984 = num(c.fn->held_()[5]); return Value(f12634(c[0], c[1], css12_77981, mixc18_77982, K2_77979, z_77980, L5_77983, dark5_77984)); }
// function 88221
Value w12666(const Call& c) { (void)c;     Value e_78111 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_78111) * 5.2))), Value((0.4 + (num(e_78111) * 0.42)))}), listed({Value(((-20.0) + (num(e_78111) * 5.2))), Value((1.4 + (num(e_78111) * 0.42)))})});
}
// function 88505
Value w12713(const Call& c) { (void)c;     Value R6_78331 = c[0]; 
return Value((truthy(get(R6_78331, NM(3189), SITE(116966))) ? 1.0 : 0.0));
}
// lemonstand 89102
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78554 = c[0]; Value q2_78555 = c[1]; Value T6_78556 = c[2]; 
Value P15_78557 = f419(K2_78554, T6_78556, undefined);
(void)({ const Value t184955[] = {P15_78557, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2819, undefined, t184955, uint32_t(5)); });
(void)({ const Value t184956[] = {P15_78557, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2820, undefined, t184956, uint32_t(6)); });
(void)({ const Value t184957[] = {P15_78557, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2820, undefined, t184957, uint32_t(6)); });
if (truthy(({ const Value t184958[] = {K2_78554}; call(G.warm6_2814, undefined, t184958, uint32_t(1)); }))) {
(void)({ const Value t184959[] = {P15_78557, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2820, undefined, t184959, uint32_t(6)); });
}
(void)({ const Value t184960[] = {P15_78557, TX(12456), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2822, undefined, t184960, uint32_t(6)); });
if (truthy(({ const Value t184961[] = {K2_78554}; call(G.out4_2813, undefined, t184961, uint32_t(1)); }))) {
{
(void)({ const Value t184962[] = {K2_78554, q2_78555, Value((-2.9)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11775)})}; call(G.one6_2816, undefined, t184962, uint32_t(4)); });
(void)({ const Value t184963[] = {K2_78554, q2_78555, Value(3.1), made(SHAPE(277), {Value((-1.0)), TX(510)}), Value(1.0)}; call(G.one6_2816, undefined, t184963, uint32_t(5)); });
}
}
return undefined;
}
// function 89927
Value w12850(const Call& c) { (void)c;   const Value dx_78889 = c.fn->held_()[0];  Value __78890 = c[0]; Value k_78891 = c[1]; Value a2_78892 = c[2]; 
Value n3_78893 = ({ const Value t185763 = ({ const Value t185762 = ({ const Value t185760 = a2_78892; ({ const Value t185761[] = {regex(TX(7215), "g")}; invoke(t185760, NM(309), SITE(117653), t185761, uint32_t(1)); }); }); truthy(t185762) ? t185762 : Value(array()); }); ({ const Value t185764[] = {global(NM(305), SITE(117654))}; invoke(t185763, NM(16), SITE(117655), t185764, uint32_t(1)); }); });
(void)({ const Value t185765 = n3_78893; ({ const Value t185766[] = {Value(function(w12851, "", 2, {k_78891, dx_78889, n3_78893}, 2))}; invoke(t185765, NM(21), SITE(117656), t185766, uint32_t(1)); }); });
return add(k_78891, ({ const Value t185767 = n3_78893; ({ const Value t185768[] = {TX(67)}; invoke(t185767, NM(17), SITE(117657), t185768, uint32_t(1)); }); }));
}
// ready5 89935
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78896 = c[0]; 
for (Walk t185772(G.KEYS2_2838); t185772.next();) { Value k_78897 = t185772.now();
if (equal(Value(kindOf(element(q2_78896, k_78897))), TX(495))) {
(void)({ const Value t185774 = ({ const Value t185773[] = {element(q2_78896, k_78897)}; call(G.P23_2836, undefined, t185773, uint32_t(1)); }); put(q2_78896, k_78897, t185774); t185774; });
}
}
return q2_78896;
}
// pen4 89972
Value w12859(const Call& c) { (void)c;     Value K2_78905 = c[0]; Value x_78906 = c[1]; Value y_78907 = c[2]; Value m3_78908 = c[3]; Value ink2_78909 = c[4]; Value t185797 = c[5]; if (t185797.undef()) t185797 = Value(1.0); Value dir_78910 = t185797; 
const Value t185798 = K2_78905; needObject(t185798); Value c2_78911 = get(t185798, NM(186), SITE(117678)); Value X_78912 = Value(function(w12860, "X", 1, {x_78906, m3_78908, dir_78910}, 2)); Value Y_78913 = Value(function(w12861, "Y", 1, {y_78907, m3_78908}, 2));
return made(SHAPE(1924), {X_78912, Y_78913, m3_78908, ink2_78909, dir_78910, Value(function(w12862, "area", 2, {c2_78911, X_78912, Y_78913, ink2_78909, x_78906, m3_78908, dir_78910, y_78907}, 0)), Value(function(w12863, "lines", 3, {c2_78911, X_78912, Y_78913, ink2_78909, x_78906, m3_78908, dir_78910, y_78907}, 0)), Value(function(w12864, "box", 6, {}, 0)), Value(function(w12865, "disc", 5, {c2_78911, X_78912, Y_78913, m3_78908, ink2_78909, x_78906, dir_78910, y_78907}, 0)), Value(function(w12866, "text", 5, {m3_78908, K2_78905, c2_78911, X_78912, Y_78913, x_78906, dir_78910, y_78907}, 0))});
}
// rig 90216
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value name_79123 = c[0]; Value high4_79124 = c[1]; Value box11_79125 = c[2]; Value ribs3_79126 = c[3]; 
(void)({ Value t186107 = G.RIG_2875; ({ const Value t186106 = listed({({ const Value t186104[] = {box11_79125}; call(G.P24_2845, undefined, t186104, uint32_t(1)); }), ({ const Value t186105[] = {ribs3_79126}; call(G.P24_2845, undefined, t186105, uint32_t(1)); })}); put(t186107, name_79123, t186106); t186106; }); });
(void)({ Value t186112 = made(SHAPE(1925), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(12497), TX(12498), TX(12499), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2872, TX(12500)}); f2775(name_79123, t186112, made(SHAPE(1926), {Value(3.4), Value((-12.3)), high4_79124, ({ const Value t186108[] = {({ const Value t186109[] = {box11_79125, Value((-3.0))}; call(G.slide2_2837, undefined, t186109, uint32_t(2)); })}; call(G.P24_2845, undefined, t186108, uint32_t(1)); }), ({ const Value t186110[] = {({ const Value t186111[] = {ribs3_79126, Value((-3.0))}; call(G.slide2_2837, undefined, t186111, uint32_t(2)); })}; call(G.P24_2845, undefined, t186110, uint32_t(1)); }), TX(12501), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// wood5 90734
Value f12921(Value q2_79216, Value T6_79209) { 
return ({ const Value t186455 = T6_79209; ({ const Value t186456[] = {({ Value t186457 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t186457, double(i32((num(q2_79216) * 4.0)) | i32(0.0))); })}; invoke(t186455, NM(484), SITE(118000), t186456, uint32_t(1)); }); });
}
// arch 91075
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79397 = c[0]; Value i_79398 = c[1]; Value T6_79399 = c[2]; 
const Value t187158 = T6_79399; needObject(t187158); Value r4_79400 = get(t187158, NM(61), SITE(118415)); const Value t187159 = K2_79397; needObject(t187159); Value c2_79401 = get(t187159, NM(186), SITE(118416)); Value L5_79402 = get(t187159, NM(207), SITE(118417)); double m3_79403 = (num(get(T6_79399, NM(302), SITE(118418))) * 1.5); double way4_79404 = (less(({ const Value t187160[] = {Value(9.0)}; call(r4_79400, undefined, t187160, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79405 = ({ const Value t187161[] = {K2_79397, get(T6_79399, NM(481), SITE(118419)), add(get(T6_79399, NM(8), SITE(118420)), Value(2.0)), Value(m3_79403), get(T6_79399, NM(49), SITE(118421)), Value(way4_79404)}; call(G.pen4_2849, undefined, t187161, uint32_t(6)); }); Value g_79406 = ({ const Value t187162[] = {K2_79397}; call(G.dusk2_2878, undefined, t187162, uint32_t(1)); });
(void)({ const double t187163 = 0.9; set(c2_79401, NM(290), Value(t187163), SITE(118422)); t187163; });
(void)({ const Value t187164 = c2_79401; invoke(t187164, NM(119), SITE(118423), nullptr, uint32_t(0)); });
Value l_79408 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_79409 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t187165 = l_79408; ({ const Value t187166[] = {Value(function(w12942, "", 2, {c2_79401, P15_79405}, 2))}; invoke(t187165, NM(21), SITE(118424), t187166, uint32_t(1)); }); });
(void)({ const Value t187167 = c2_79401; invoke(t187167, NM(277), SITE(118425), nullptr, uint32_t(0)); });
(void)({ const Value t187168 = q2_79409; ({ const Value t187169[] = {Value(function(w12943, "", 2, {c2_79401, P15_79405}, 2))}; invoke(t187168, NM(21), SITE(118426), t187169, uint32_t(1)); }); });
(void)({ const Value t187170 = c2_79401; invoke(t187170, NM(277), SITE(118427), nullptr, uint32_t(0)); });
(void)({ const Value t187171 = f12941(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_79397, i_79398, L5_79402, g_79406); set(c2_79401, NM(27), t187171, SITE(118428)); t187171; });
(void)({ const Value t187172 = c2_79401; ({ const Value t187173[] = {TX(194)}; invoke(t187172, NM(204), SITE(118429), t187173, uint32_t(1)); }); });
(void)({ const Value t187174 = get(T6_79399, NM(49), SITE(118430)); set(c2_79401, NM(289), t187174, SITE(118431)); t187174; });
(void)({ const Value t187175 = c2_79401; invoke(t187175, NM(291), SITE(118432), nullptr, uint32_t(0)); });
(void)({ const Value t187176[] = {Value((num(({ const Value t187177[] = {K2_79397}; call(G.sunSide_1027, undefined, t187177, uint32_t(1)); })) * way4_79404)), Value(function(w12944, "", 2, {P15_79405, K2_79397, L5_79402}, 2))}; call(G.halves_1028, undefined, t187176, uint32_t(2)); });
(void)({ const Value t187178 = P15_79405; ({ const Value t187179[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t187180 = K2_79397; ({ const Value t187181[] = {({ const Value t187182 = get(K2_79397, NM(207), SITE(118433)); ({ const Value t187183[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t187182, NM(193), SITE(118434), t187183, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_79402, NM(501), SITE(118435)))))))}; invoke(t187180, NM(479), SITE(118436), t187181, uint32_t(2)); }); }), Value(false)}; invoke(t187178, NM(487), SITE(118437), t187179, uint32_t(3)); }); });
(void)({ const Value t187184 = P15_79405; ({ const Value t187185[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t187186 = K2_79397; ({ const Value t187187[] = {({ const Value t187188 = get(K2_79397, NM(207), SITE(118438)); ({ const Value t187189[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t187188, NM(193), SITE(118439), t187189, uint32_t(1)); }); }), Value(0.6)}; invoke(t187186, NM(479), SITE(118440), t187187, uint32_t(2)); }); }), Value(0.8)}; invoke(t187184, NM(210), SITE(118441), t187185, uint32_t(3)); }); });
(void)({ r4_79400; undefined; });
return undefined;
}
// function 91495
Value w13002(const Call& c) { (void)c;     const Value t188213 = listOf(c[0]); Value a2_79747 = element(t188213, 0.0); Value b_79748 = element(t188213, 1.0); 
return listed({add(a2_79747, Value((num(b_79748) * 0.2))), b_79748});
}
// function 93945
Value w13180(const Call& c) { (void)c;     Value p_80455 = c[0]; Value q2_80456 = c[1]; 
return Value(({ Value t189454 = element(p_80455, 1.0); (num(t189454) - num(element(q2_80456, 1.0))); }));
}
// h0 94210
double f13205(double k_80632, double on14_80625, Value t_80624) { 
return (on14_80625 * (7.0 + ({ double t189955 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80624) * 0.8) + (k_80632 * 0.42)))))); (t189955 * (0.5 + (0.5 * std::sin(((num(t_80624) * 0.27) + (k_80632 * 0.13)))))); })));
}
// function 94496
Value w13230(const Call& c) { (void)c;     Value v_80786 = c[0]; 
return Value((num(v_80786) * 0.5));
}
// umbrella3 95301
Value w13315(const Call& c) { (void)c;     Value P15_81304 = c[0]; Value a2_81305 = c[1]; Value h4_81306 = c[2]; Value w_81307 = c[3]; Value q2_81308 = c[4]; 
(void)({ const Value t191853 = P15_81304; ({ const Value t191854[] = {listed({listed({listed({a2_81305, Value(0.0)}), listed({a2_81305, h4_81306})})}), get(P15_81304, NM(190), SITE(121340)), Value(1.0)}; invoke(t191853, NM(210), SITE(121341), t191854, uint32_t(3)); }); });
(void)({ const Value t191855 = P15_81304; ({ const Value t191856[] = {listed({listed({Value((num(a2_81305) - num(w_81307))), Value((num(h4_81306) - 0.5))}), listed({Value((num(a2_81305) - (num(w_81307) * 0.5))), Value((num(h4_81306) - 0.05))}), listed({a2_81305, add(h4_81306, Value(0.15))}), listed({add(a2_81305, Value((num(w_81307) * 0.5))), Value((num(h4_81306) - 0.05))}), listed({add(a2_81305, w_81307), Value((num(h4_81306) - 0.5))})}), q2_81308}; invoke(t191855, NM(487), SITE(121342), t191856, uint32_t(2)); }); });
return undefined;
}
// function 95653
Value w13358(const Call& c) { (void)c;     Value a2_81541 = c[0]; 
return listed({listed({a2_81541, Value(1.02)}), listed({a2_81541, Value(1.36)})});
}
// function 98875
Value w13717(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83375 = c.fn->held_()[0]; const Value q2_83376 = c.fn->held_()[1]; const Value T6_83377 = c.fn->held_()[2];   
{ double j_83382 = 0.0;
for (; (j_83382 < 2.0); (j_83382 = (j_83382 + 1.0))) {
(void)({ const Value t196627 = K2_83375; ({ const Value t196628[] = {Value(({ double t196629 = (num(get(q2_83376, NM(103), SITE(124152))) - 1.5); (t196629 + (j_83382 * 3.0)); })), get(q2_83376, NM(522), SITE(124153)), ({ Obj* t196630 = object(3); copyInto(t196630, ({ const Value t196631 = K2_83375; ({ const Value t196632[] = {({ Value t196633 = get(q2_83376, NM(532), SITE(124154)); add(t196633, Value(j_83382)); })}; invoke(t196631, NM(578), SITE(124155), t196632, uint32_t(1)); }); })); t196630->put(NM(361), TX(1324)); t196630->put(NM(370), Value((truthy(j_83382) ? (-1.0) : 1.0))); Value{t196630}; })}; invoke(t196627, NM(579), SITE(124156), t196628, uint32_t(3)); }); });
} }
(void)({ const Value t196634[] = {K2_83375, q2_83376, made(SHAPE(2045), {({ Value t196637 = listed({TX(139), TX(186), TX(1738)}); element(t196637, double(i32((num(({ const Value t196635 = T6_83377; ({ const Value t196636[] = {Value(3.0)}; invoke(t196635, NM(61), SITE(124157), t196636, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83376, NM(103), SITE(124158)), Value(6.0)), Value(4.8), TX(13071)})}; call(G.van_3135, undefined, t196634, uint32_t(3)); });
return undefined;
}
// function 99453
Value w13782(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83726 = c.fn->held_()[0]; const Value T6_83728 = c.fn->held_()[1]; const double W9_83734 = num(c.fn->held_()[2]); const Value m3_83733 = c.fn->held_()[3]; const Value PY_83731 = c.fn->held_()[4]; const Value i_83727 = c.fn->held_()[5];   
{ double j_83744 = 0.0;
for (; (j_83744 < 7.0); (j_83744 = (j_83744 + 1.0))) {
{
double a2_83745 = ((-0.6) + (j_83744 * 0.2));
Value P15_83746 = ({ const Value t197761[] = {K2_83726, ({ Value t197762 = get(T6_83728, NM(481), SITE(124982)); add(t197762, Value(((a2_83745 * W9_83734) * num(m3_83733)))); }), Value(({ Value t197768 = ({ const Value t197763[] = {({ const Value t197764 = get(K2_83726, NM(104), SITE(124983)); ({ const Value t197765[] = {add(get(i_83727, NM(103), SITE(124984)), Value((a2_83745 * W9_83734))), get(i_83727, NM(522), SITE(124985))}; invoke(t197764, NM(81), SITE(124986), t197765, uint32_t(2)); }); }), get(i_83727, NM(522), SITE(124987))}; call(PY_83731, undefined, t197763, uint32_t(2)); }); (num(t197768) - (((13.0 * (1.0 - (a2_83745 * a2_83745))) * (0.35 + (0.4 * num(({ const Value t197766 = T6_83728; ({ const Value t197767[] = {Value(j_83744)}; invoke(t197766, NM(61), SITE(124988), t197767, uint32_t(1)); }); }))))) * num(m3_83733))); })), Value(Jmax(num(m3_83733), 2.0)), get(T6_83728, NM(49), SITE(124989))}; call(G.pen4_2849, undefined, t197761, uint32_t(5)); });
(void)({ const Value t197769 = P15_83746; ({ const Value t197770[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t197771 = T6_83728; ({ const Value t197772[] = {({ Value t197774 = G.STRONG_3112; element(t197774, Jmod(num(({ double t197773 = (j_83744 * 2.0); add(Value(t197773), get(i_83727, NM(516), SITE(124990))); })), 9.0)); })}; invoke(t197771, NM(484), SITE(124991), t197772, uint32_t(1)); }); }), Value(false)}; invoke(t197769, NM(488), SITE(124992), t197770, uint32_t(6)); }); });
(void)({ const Value t197775 = P15_83746; ({ const Value t197776[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t197777 = T6_83728; ({ const Value t197778[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t197777, NM(484), SITE(124993), t197778, uint32_t(1)); }); })}; invoke(t197775, NM(349), SITE(124994), t197776, uint32_t(4)); }); });
(void)({ const Value t197779 = P15_83746; ({ const Value t197780[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t197781 = T6_83728; ({ const Value t197782[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t197781, NM(484), SITE(124995), t197782, uint32_t(1)); }); }), Value(false)}; invoke(t197779, NM(488), SITE(124996), t197780, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 102335
Value w14032(const Call& c) { (void)c;   Box* j_84964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84967 = c[0]; 
return Value(function(w14033, "", 2, {q2_84967, Value(reinterpret_cast<uint64_t>(j_84964), 0)}, 2));
}
// function 102335
Value w14033(const Call& c) { (void)c;   const Value q2_84967 = c.fn->held_()[0]; Box* j_84964 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84968 = c[0]; Value e_84969 = c[1]; 
return ({ const Value t200988[] = {add(s2_84968, Value((num(j_84964->v) * 7.0))), e_84969}; call(q2_84967, undefined, t200988, uint32_t(2)); });
}
// factory 102653
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85204 = c[0]; Value i_85205 = c[1]; Value T6_85206 = c[2]; 
const Value t201733 = T6_85206; needObject(t201733); Value r4_85207 = get(t201733, NM(61), SITE(127344)); Value P15_85208 = ({ const Value t201734[] = {K2_85204, get(T6_85206, NM(481), SITE(127345)), add(get(T6_85206, NM(8), SITE(127346)), Value(1.0)), get(T6_85206, NM(302), SITE(127347)), get(T6_85206, NM(49), SITE(127348))}; call(G.pen5_3198, undefined, t201734, uint32_t(5)); }); Value q2_85209 = ({ const Value t201735 = T6_85206; ({ const Value t201736[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t201735, NM(484), SITE(127349), t201736, uint32_t(1)); }); }); const Value t201737 = K2_85204; needObject(t201737); Value c2_85210 = get(t201737, NM(186), SITE(127350)); Value L5_85211 = get(t201737, NM(207), SITE(127351));
(void)({ const double t201738 = 0.9; set(c2_85210, NM(290), Value(t201738), SITE(127352)); t201738; });
(void)({ const Value t201739 = P15_85208; ({ const Value t201740[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_85209}; invoke(t201739, NM(488), SITE(127353), t201740, uint32_t(5)); }); });
Value l_85212 = Value(array());
{ double e_85213 = 0.0;
for (; (e_85213 < 12.0); (e_85213 = (e_85213 + 1.0))) {
(void)({ const Value t201742 = l_85212; ({ const Value t201743[] = {listed({Value(((-48.0) + (e_85213 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_85213 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_85213 * 8.0))), Value(8.0)})}; invoke(t201742, NM(2), SITE(127354), t201743, uint32_t(3)); }); });
} }
(void)({ const Value t201744 = P15_85208; ({ const Value t201745[] = {({ Arr* t201746 = array(2); spread(t201746, l_85212); t201746->push(listed({Value(48.0), Value(8.0)})); Value{t201746}; }), ({ const Value t201747 = T6_85206; ({ const Value t201748[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t201747, NM(484), SITE(127355), t201748, uint32_t(1)); }); })}; invoke(t201744, NM(487), SITE(127356), t201745, uint32_t(2)); }); });
{ double e_85214 = 0.0;
for (; (e_85214 < 14.0); (e_85214 = (e_85214 + 1.0))) {
(void)({ const Value t201750 = P15_85208; ({ const Value t201751[] = {Value(((-45.0) + (e_85214 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t201752[] = {K2_85204, ({ const Value t201753[] = {Value(e_85214)}; call(r4_85207, undefined, t201753, uint32_t(1)); })}; call(G.pane7_3197, undefined, t201752, uint32_t(2)); }), Value(false)}; invoke(t201750, NM(488), SITE(127357), t201751, uint32_t(6)); }); });
} }
(void)({ const Value t201754 = P15_85208; ({ const Value t201755[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t201756 = T6_85206; ({ const Value t201757[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t201756, NM(484), SITE(127358), t201757, uint32_t(1)); }); })}; invoke(t201754, NM(488), SITE(127359), t201755, uint32_t(5)); }); });
(void)({ const Value t201758 = P15_85208; ({ const Value t201759[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t201760 = T6_85206; ({ const Value t201761[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t201760, NM(484), SITE(127360), t201761, uint32_t(1)); }); })}; invoke(t201758, NM(488), SITE(127361), t201759, uint32_t(5)); }); });
if (equal(({ const Value t201762[] = {get(K2_85204, NM(515), SITE(127362)), get(i_85205, NM(103), SITE(127363))}; call(G.peopleAt_1189, undefined, t201762, uint32_t(2)); }), TX(1277))) {
(void)({ const Value t201763 = P15_85208; ({ const Value t201764[] = {TX(13126), Value(7.0), Value(9.3), Value(2.6), ({ const Value t201765 = K2_85204; ({ const Value t201766[] = {G.WHITE14_3188, Value((0.5 + (0.5 * num(get(L5_85211, NM(65), SITE(127364))))))}; invoke(t201765, NM(479), SITE(127365), t201766, uint32_t(2)); }); })}; invoke(t201763, NM(39), SITE(127366), t201764, uint32_t(5)); }); });
}
if (less(get(L5_85211, NM(65), SITE(127367)), Value(0.01), 1)) {
(void)({ const Value t201767[] = {K2_85204, P15_85208, ({ const Value t201768 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t201769[] = {Value(function(w14056, "", 1, {}, 2))}; invoke(t201768, NM(16), SITE(127368), t201769, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t201767, uint32_t(6)); });
}
return undefined;
}
// lakes 105454
Value w14248(const Call& c) { (void)c;     Value sd_86684 = c[0]; Value X_86685 = c[1]; 
double G23_86686 = 8600.0; double i_86687 = std::floor((num(X_86685) / G23_86686));
return ({ const Value t205923 = ({ const Value t205921 = listed({Value((i_86687 - 1.0)), Value(i_86687), Value((i_86687 + 1.0))}); ({ const Value t205922[] = {Value(function(w14249, "", 1, {sd_86684}, 2))}; invoke(t205921, NM(70), SITE(130025), t205922, uint32_t(1)); }); }); ({ const Value t205924[] = {Value(function(w14250, "", 1, {sd_86684, Value(G23_86686)}, 2))}; invoke(t205923, NM(16), SITE(130026), t205924, uint32_t(1)); }); });
}
// berg 105474
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value X_86719 = c[0]; Value z_86720 = c[1]; Value base11_86721 = c[2]; Value k_86722 = c[3]; Value sd_86723 = c[4]; 
Value n3_86724 = ({ const Value t205967[] = {sd_86723, k_86722, X_86719, z_86720}; call(G.roll2_3321, undefined, t205967, uint32_t(4)); }); double off3_86725 = Jmax(0.0, (num(z_86720) - 45.0)); Value a2_86726 = ({ const Value t205968[] = {sd_86723, k_86722, Value((num(X_86719) / ((num(z_86720) * 0.3) + 420.0)))}; call(G.ridge4_3322, undefined, t205968, uint32_t(3)); }); Value low9_86727 = ({ Value t205970 = add(base11_86721, Value(((num(({ const Value t205969[] = {Value(off3_86725), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205969, uint32_t(3)); })) * 9.0) * num(n3_86724)))); add(t205970, Value(((Jmin(off3_86725, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86726)))), n3_86724))))); });
if (less(z_86720, Value(2600.0), 0)) {
return low9_86727;
}
Value cut3_86728 = ({ const Value t205971[] = {sd_86723, add(k_86722, Value(300.0)), Value((num(X_86719) / ((num(z_86720) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205971, uint32_t(3)); }); double top3_86729 = (less(z_86720, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86727, ({ const Value t205972[] = {Value((150.0 * num(a2_86726))), Value((top3_86729 * ({ double t205977 = ({ double t205975 = (0.8 + (0.16 * num(({ const Value t205973[] = {cut3_86728, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205973, uint32_t(3)); })))); (t205975 + (0.12 * num(({ const Value t205974[] = {cut3_86728, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205974, uint32_t(3)); })))); }); (t205977 - (0.3 * num(({ const Value t205976[] = {Value((-num(cut3_86728))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205976, uint32_t(3)); })))); }))), ({ const Value t205978[] = {Value(std::log(num(z_86720))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205978, uint32_t(3)); })}; call(G.mix3_265, undefined, t205972, uint32_t(3)); }));
}
// claymosque 106311
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87056 = c[0]; Value i_87057 = c[1]; Value T6_87058 = c[2]; 
const Value t206985 = T6_87058; needObject(t206985); Value r4_87059 = get(t206985, NM(61), SITE(130585)); Value P15_87060 = ({ const Value t206986[] = {K2_87056, T6_87058, Value(1.0), Value(2.0)}; call(G.P02_3314, undefined, t206986, uint32_t(4)); }); Value q2_87061 = element(G.MUD_3331, 3.0); Value col_87062 = ({ const Value t206987 = T6_87058; ({ const Value t206988[] = {q2_87061}; invoke(t206987, NM(484), SITE(130586), t206988, uint32_t(1)); }); }); Value wood5_87063 = ({ const Value t206989 = T6_87058; ({ const Value t206990[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t206989, NM(484), SITE(130587), t206990, uint32_t(1)); }); }); Value l_87064 = Value(array());
(void)({ const Value t206991 = P15_87060; ({ const Value t206992[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t206993 = T6_87058; ({ const Value t206994[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t206993, NM(484), SITE(130588), t206994, uint32_t(1)); }); })}; invoke(t206991, NM(487), SITE(130589), t206992, uint32_t(2)); }); });
double w_87065 = 22.0;
(void)({ const Value t206995 = P15_87060; ({ const Value t206996[] = {Value((-w_87065)), Value(2.2), Value((2.0 * w_87065)), Value(8.0), col_87062}; invoke(t206995, NM(488), SITE(130590), t206996, uint32_t(5)); }); });
{ double e_87066 = 0.0;
for (; (e_87066 < 14.0); (e_87066 = (e_87066 + 1.0))) {
{
double a2_87067 = (((-w_87065) + 0.6) + (e_87066 * 3.3));
(void)({ const Value t206998 = P15_87060; ({ const Value t206999[] = {listed({listed({Value((a2_87067 - 0.7)), Value(2.2)}), listed({Value((a2_87067 - 0.5)), Value(9.0)}), listed({Value((a2_87067 - 0.5)), Value(11.6), Value(a2_87067), Value(12.2)}), listed({Value((a2_87067 + 0.5)), Value(11.6), Value((a2_87067 + 0.5)), Value(9.0)}), listed({Value((a2_87067 + 0.7)), Value(2.2)})}), col_87062}; invoke(t206998, NM(722), SITE(130591), t206999, uint32_t(2)); }); });
}
} }
for (Walk t207000(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t207000.next();) { const Value t207001 = listOf(t207000.now()); Value a2_87068 = element(t207001, 0.0); Value h4_87069 = element(t207001, 1.0); Value u_87070 = element(t207001, 2.0);
{
(void)({ const Value t207002 = P15_87060; ({ const Value t207003[] = {listed({listed({Value((num(a2_87068) - num(u_87070))), Value(2.2)}), listed({Value((num(a2_87068) - (num(u_87070) * 0.8))), Value((num(h4_87069) - 3.0))}), listed({Value((num(a2_87068) - (num(u_87070) * 0.7))), Value((num(h4_87069) - 1.4)), Value((num(a2_87068) - 0.3)), h4_87069}), listed({add(a2_87068, Value(0.3)), h4_87069}), listed({add(a2_87068, Value((num(u_87070) * 0.7))), Value((num(h4_87069) - 1.4)), add(a2_87068, Value((num(u_87070) * 0.8))), Value((num(h4_87069) - 3.0))}), listed({add(a2_87068, u_87070), Value(2.2)})}), col_87062}; invoke(t207002, NM(722), SITE(130592), t207003, uint32_t(2)); }); });
(void)({ const Value t207004 = P15_87060; ({ const Value t207005[] = {listed({listed({listed({a2_87068, h4_87069}), listed({a2_87068, add(h4_87069, Value(1.0))})})}), wood5_87063, Value(1.2)}; invoke(t207004, NM(210), SITE(130593), t207005, uint32_t(3)); }); });
(void)({ const Value t207006 = P15_87060; ({ const Value t207007[] = {a2_87068, add(h4_87069, Value(1.2)), Value(0.28), ({ const Value t207008 = T6_87058; ({ const Value t207009[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t207008, NM(484), SITE(130594), t207009, uint32_t(1)); }); })}; invoke(t207006, NM(349), SITE(130595), t207007, uint32_t(4)); }); });
{ double y_87071 = 0.0;
for (; (y_87071 < 4.0); (y_87071 = (y_87071 + 1.0))) {
for (Walk t207011(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t207011.next();) { Value d_87072 = t207011.now();
(void)({ const Value t207012 = l_87064; ({ const Value t207013[] = {listed({listed({Value((num(add(a2_87068, Value((num(d_87072) * num(u_87070))))) - 0.1)), Value((5.0 + (y_87071 * 2.5)))}), listed({add(add(a2_87068, Value((num(d_87072) * num(u_87070)))), Value(0.75)), Value((5.1 + (y_87071 * 2.5)))})})}; invoke(t207012, NM(2), SITE(130596), t207013, uint32_t(1)); }); });
}
} }
(void)({ const Value t207014 = P15_87060; ({ const Value t207015[] = {Value((num(a2_87068) - 0.3)), Value((num(h4_87069) - 3.6)), Value(0.6), Value(0.9), ({ const Value t207016[] = {K2_87056, Value(0.5)}; call(G.shade8_3316, undefined, t207016, uint32_t(2)); })}; invoke(t207014, NM(488), SITE(130597), t207015, uint32_t(5)); }); });
(void)({ const Value t207017 = P15_87060; ({ const Value t207018[] = {Value((num(a2_87068) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_87063}; invoke(t207017, NM(488), SITE(130598), t207018, uint32_t(5)); }); });
}
}
{ double e_87073 = 0.0;
for (; (e_87073 < 11.0); (e_87073 = (e_87073 + 1.0))) {
if (!(Jmod(e_87073, 4.0) == 2.0)) {
(void)({ const Value t207020 = l_87064; ({ const Value t207021[] = {listed({listed({Value(((-19.0) + (e_87073 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_87073 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_87073 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_87073 * 3.7))), Value(9.1)})})}; invoke(t207020, NM(2), SITE(130599), t207021, uint32_t(2)); }); });
}
} }
(void)({ const Value t207022 = P15_87060; ({ const Value t207023[] = {l_87064, wood5_87063, Value(Jmax(1.0, (0.2 * num(get(T6_87058, NM(302), SITE(130600))))))}; invoke(t207022, NM(210), SITE(130601), t207023, uint32_t(3)); }); });
(void)({ const Value t207024[] = {K2_87056, P15_87060, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3318, undefined, t207024, uint32_t(4)); });
(void)({ const Value t207025[] = {K2_87056, ({ const Value t207026[] = {K2_87056, get(i_87057, NM(516), SITE(130602))}; call(G.day10_3104, undefined, t207026, uint32_t(2)); }), Value(function(w14300, "", 0, {K2_87056, i_87057}, 2))}; call(G.show_3106, undefined, t207025, uint32_t(3)); });
if (less(get(get(K2_87056, NM(207), SITE(130603)), NM(65), SITE(130604)), Value(0.01), 1)) {
(void)({ const Value t207027[] = {K2_87056, P15_87060, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3313, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207027, uint32_t(6)); });
}
(void)({ r4_87059; undefined; });
return undefined;
}
// desertwell 106357
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87089 = c[0]; Value i_87090 = c[1]; Value T6_87091 = c[2]; 
Value P15_87092 = ({ const Value t207088[] = {K2_87089, T6_87091, ({ const Value t207089[] = {T6_87091}; call(G.flip2_3317, undefined, t207089, uint32_t(1)); })}; call(G.P02_3314, undefined, t207088, uint32_t(3)); }); Value wood5_87093 = ({ const Value t207090 = T6_87091; ({ const Value t207091[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t207090, NM(484), SITE(130632), t207091, uint32_t(1)); }); }); double u_87094 = (0.5 + (0.5 * std::sin((num(get(K2_87089, NM(507), SITE(130633))) * 0.22))));
(void)({ const Value t207092 = P15_87092; ({ const Value t207093[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t207094 = T6_87091; ({ const Value t207095[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t207094, NM(484), SITE(130634), t207095, uint32_t(1)); }); })}; invoke(t207092, NM(722), SITE(130635), t207093, uint32_t(2)); }); });
(void)({ const Value t207096 = P15_87092; ({ const Value t207097[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_87093, Value(Jmax(1.4, (0.2 * num(get(T6_87091, NM(302), SITE(130636))))))}; invoke(t207096, NM(210), SITE(130637), t207097, uint32_t(3)); }); });
(void)({ const Value t207098 = P15_87092; ({ const Value t207099[] = {Value(0.0), Value(3.0), Value(0.36), wood5_87093}; invoke(t207098, NM(349), SITE(130638), t207099, uint32_t(4)); }); });
(void)({ const Value t207100 = P15_87092; ({ const Value t207101[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_87094))), Value(0.9)})})}), get(T6_87091, NM(49), SITE(130639)), Value(0.9)}; invoke(t207100, NM(210), SITE(130640), t207101, uint32_t(3)); }); });
(void)({ const Value t207102 = K2_87089; ({ const Value t207103[] = {TX(13054), ({ Value t207104 = get(i_87090, NM(103), SITE(130641)); add(t207104, Value((num(get(P15_87092, NM(370), SITE(130642))) * (8.0 + (8.0 * u_87094))))); }), get(i_87090, NM(522), SITE(130643)), made(SHAPE(482), {((std::cos((num(get(K2_87089, NM(507), SITE(130646))) * 0.22)) > 0.0) ? get(P15_87092, NM(370), SITE(130644)) : Value((-num(get(P15_87092, NM(370), SITE(130645)))))), Value(((num(get(K2_87089, NM(507), SITE(130647))) * 0.22) * 4.0)), TX(13193), get(K2_87089, NM(507), SITE(130648))})}; invoke(t207102, NM(1161), SITE(130649), t207103, uint32_t(4)); }); });
(void)({ Value t207106 = ({ Value t207105 = get(i_87090, NM(103), SITE(130650)); add(t207105, Value((num(get(P15_87092, NM(370), SITE(130651))) * (6.6 + (8.0 * u_87094))))); }); double t207107 = (num(get(i_87090, NM(522), SITE(130652))) - 0.4); Value t207108 = get(i_87090, NM(516), SITE(130653)); Value t207109 = get(P15_87092, NM(370), SITE(130654)); f3276(K2_87089, t207106, Value(t207107), t207108, t207109, Value((num(get(K2_87089, NM(507), SITE(130655))) * 2.0))); });
(void)({ double t207111 = ({ Value t207110 = get(i_87090, NM(103), SITE(130656)); (num(t207110) - (num(get(P15_87092, NM(370), SITE(130657))) * 2.8)); }); double t207112 = (num(get(i_87090, NM(522), SITE(130658))) - 0.4); Value t207113 = add(get(i_87090, NM(516), SITE(130659)), Value(1.0)); f3276(K2_87089, Value(t207111), Value(t207112), t207113, get(P15_87092, NM(370), SITE(130660)), undefined); });
(void)({ const Value t207114 = P15_87092; ({ const Value t207115[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t207116 = T6_87091; ({ const Value t207117[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t207116, NM(484), SITE(130661), t207117, uint32_t(1)); }); })}; invoke(t207114, NM(488), SITE(130662), t207115, uint32_t(5)); }); });
{ double e_87095 = 0.0;
for (; (e_87095 < 4.0); (e_87095 = (e_87095 + 1.0))) {
(void)({ const Value t207119 = K2_87089; ({ const Value t207120[] = {TX(2169), Value(({ Value t207122 = get(i_87090, NM(103), SITE(130663)); (num(t207122) - ({ Value t207121 = get(P15_87092, NM(370), SITE(130664)); (num(t207121) * (8.0 + (e_87095 * 4.4))); })); })), add(get(i_87090, NM(522), SITE(130665)), Value(0.5)), made(SHAPE(2102), {(truthy(Jmod(e_87095, 3.0)) ? get(P15_87092, NM(370), SITE(130666)) : Value((-num(get(P15_87092, NM(370), SITE(130667)))))), Value(((e_87095 == 1.0) ? 1.0 : 0.1)), ({ Value t207123 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207123, e_87095); }), ({ Value t207124 = get(K2_87089, NM(507), SITE(130668)); add(t207124, Value(e_87095)); }), Value((0.92 + (0.1 * e_87095)))})}; invoke(t207119, NM(1161), SITE(130669), t207120, uint32_t(4)); }); });
} }
(void)({ Value t207126 = ({ Value t207125 = get(i_87090, NM(103), SITE(130670)); add(t207125, Value((num(get(P15_87092, NM(370), SITE(130671))) * 21.0))); }); Value t207127 = add(get(i_87090, NM(522), SITE(130672)), Value(1.0)); f3001(K2_87089, TX(2230), t207126, t207127, Value(5.0), Value(3.0), get(T6_87091, NM(484), SITE(130673)), undefined, undefined); });
return undefined;
}
// hills2 106912
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value X_87532 = c[0]; Value z_87533 = c[1]; Value base11_87534 = c[2]; Value k_87535 = c[3]; Value sd_87536 = c[4]; 
Value n3_87537 = ({ const Value t208289[] = {sd_87536, k_87535, X_87532, z_87533}; call(G.roll3_3357, undefined, t208289, uint32_t(4)); }); double off3_87538 = Jmax(0.0, (num(z_87533) - 45.0));
return Value((num(({ Value t208296 = ({ Value t208293 = add(base11_87534, Value(((num(({ const Value t208290[] = {Value(off3_87538), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t208290, uint32_t(3)); })) * 7.0) * num(n3_87537)))); add(t208293, Value(({ Value t208292 = ({ const Value t208291[] = {z_87533, Value(120.0), Value(1800.0)}; call(G.ease_267, undefined, t208291, uint32_t(3)); }); (num(t208292) * (16.0 + (74.0 * num(add(n3_87537, Value(0.2)))))); }))); }); add(t208296, Value(({ Value t208295 = ({ const Value t208294[] = {z_87533, Value(1500.0), Value(15000.0)}; call(G.ease_267, undefined, t208294, uint32_t(3)); }); (num(t208295) * (120.0 + (330.0 * num(n3_87537)))); }))); })) - 1.2));
}
// species 107636
Value w14408(const Call& c) { (void)c;     Value r4_87604 = c[0]; 
return (less(r4_87604, Value(0.56), 0) ? listed({TX(13213), Value(1.0), Value(2.6)}) : (less(r4_87604, Value(0.7), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87604, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(504), Value(0.6), Value(2.0)}))));
}
// back2 108478
Value w14468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87755 = c[0]; Value z_87756 = c[1]; 
if (!equal(z_87756, Value(95.0))) {
return undefined;
}
(void)({ const Value t208779[] = {K2_87755, Value(84.0), Value(6.4), Value(function(w14469, "", 3, {K2_87755}, 2))}; call(G.each2_3393, undefined, t208779, uint32_t(4)); });
return undefined;
}
// liveoak 109610
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88081 = c[0]; 
Value m3_88082 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_88084 = 0.0;
for (; (i_88084 < 7.0); (i_88084 = (i_88084 + 1.0))) {
{
double u_88085 = (((i_88084 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209380 = m3_88082; ({ const Value t209381[] = {({ const Value t209382[] = {Value(({ double t209383 = (num(s2_88081) * 13.0); (t209383 + i_88084); })), Value((u_88085 * 0.56)), Value(((0.6 - ((0.1 * u_88085) * u_88085)) + (0.06 * num(({ const Value t209384[] = {s2_88081, Value(i_88084)}; call(G.hash_268, undefined, t209384, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t209382, uint32_t(7)); })}; invoke(t209380, NM(2), SITE(132011), t209381, uint32_t(1)); }); });
}
} }
(void)({ const Value t209385 = m3_88082; ({ const Value t209386[] = {({ const Value t209387[] = {s2_88081, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t209387, uint32_t(7)); })}; invoke(t209385, NM(2), SITE(132012), t209386, uint32_t(1)); }); });
{ double i_88086 = 0.0;
for (; (i_88086 < 13.0); (i_88086 = (i_88086 + 1.0))) {
{
double x_88087 = ({ double t209390 = ((((i_88086 / 12.0) * 2.0) - 1.0) * 0.62); (t209390 + (0.04 * (num(({ const Value t209389[] = {s2_88081, Value(i_88086), Value(8.0)}; call(G.hash_268, undefined, t209389, uint32_t(3)); })) - 0.5))); }); double y_88088 = (0.5 - (0.06 * num(({ const Value t209391[] = {s2_88081, Value(i_88086), Value(6.0)}; call(G.hash_268, undefined, t209391, uint32_t(3)); })))); double L5_88089 = (0.1 + (0.16 * num(({ const Value t209392[] = {s2_88081, Value(i_88086), Value(5.0)}; call(G.hash_268, undefined, t209392, uint32_t(3)); }))));
(void)({ const Value t209393 = m3_88082; ({ const Value t209394[] = {listed({listed({Value((x_88087 - 0.014)), Value(y_88088)}), listed({Value((x_88087 - 0.01)), Value((y_88088 - (L5_88089 * 0.6)))}), listed({Value(x_88087), Value((y_88088 - L5_88089))}), listed({Value((x_88087 + 0.012)), Value((y_88088 - (L5_88089 * 0.5)))}), listed({Value((x_88087 + 0.014)), Value(y_88088)})})}; invoke(t209393, NM(2), SITE(132013), t209394, uint32_t(1)); }); });
}
} }
Value g_88083 = ({ const Value t209395[] = {m3_88082}; call(G.many3_3207, undefined, t209395, uint32_t(1)); });
(void)({ const Value t209396 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_88083, NM(52), t209396, SITE(132014)); t209396; });
(void)({ const double t209397 = 24.0; set(g_88083, NM(56), Value(t209397), SITE(132015)); t209397; });
(void)({ const Value t209398 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_88083, NM(57), t209398, SITE(132016)); t209398; });
return g_88083;
}
// flats 111266
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89030 = c[0]; Value q2_89031 = c[1]; Value T6_89032 = c[2]; 
Value z_89033 = get(q2_89031, NM(522), SITE(133736)); double m3_89034 = ({ Value t212290 = get(K2_89030, NM(116), SITE(133737)); (num(t212290) / num(add(z_89033, get(K2_89030, NM(517), SITE(133738))))); }); Value P15_89035 = ({ const Value t212291[] = {K2_89030, ({ const Value t212292 = K2_89030; ({ const Value t212293[] = {({ Value t212294 = get(q2_89031, NM(103), SITE(133739)); add(t212294, Value((3.0 * std::sin((num(get(K2_89030, NM(507), SITE(133740))) * 0.04))))); }), z_89033}; invoke(t212292, NM(523), SITE(133741), t212293, uint32_t(2)); }); }), ({ const Value t212295 = K2_89030; ({ const Value t212296[] = {Value(0.0), z_89033}; invoke(t212295, NM(524), SITE(133742), t212296, uint32_t(2)); }); }), Value(m3_89034), get(T6_89032, NM(190), SITE(133743))}; call(G.pen5_3198, undefined, t212291, uint32_t(5)); }); Value f3_89036 = get(T6_89032, NM(204), SITE(133744));
(void)({ const Value t212297[] = {K2_89030, P15_89035, Value(0.0), Value(5.6), ({ const Value t212298[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_89036, undefined, t212298, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3432, undefined, t212297, uint32_t(6)); });
(void)({ const Value t212299 = P15_89035; ({ const Value t212300[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_89032, NM(190), SITE(133745)), Value(1.0)}; invoke(t212299, NM(210), SITE(133746), t212300, uint32_t(3)); }); });

(void)f14696((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_89035, f3_89036, m3_89034);
(void)f14696(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_89035, f3_89036, m3_89034);
(void)({ const Value t212301 = P15_89035; ({ const Value t212302[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t212303 = K2_89030; ({ const Value t212304[] = {get(K2_89030, NM(49), SITE(133747)), Value(0.7)}; invoke(t212303, NM(479), SITE(133748), t212304, uint32_t(2)); }); }), Value(0.8)}; invoke(t212301, NM(210), SITE(133749), t212302, uint32_t(3)); }); });
return undefined;
}
// low5 111990
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value w_89393 = c[0]; Value X_89394 = c[1]; 
if (!truthy(({ Value t213302; t213302 = ({ const Value t213303 = w_89393; if (t213303.none()) goto L213301; get(t213303, NM(100), SITE(134427)); }); L213301: t213302; }))) {
return Value(0.0);
}
Value m3_89395 = ({ const Value t213304 = G.LOW6_3524; ({ const Value t213305[] = {w_89393}; invoke(t213304, NM(75), SITE(134428), t213305, uint32_t(1)); }); });
if (!truthy(m3_89395)) {
(void)({ const Value t213306 = G.LOW6_3524; ({ const Value t213307[] = {w_89393, (m3_89395 = construct(global(NM(653), SITE(134429)), nullptr, uint32_t(0)))}; invoke(t213306, NM(76), SITE(134430), t213307, uint32_t(2)); }); });
}
double k_89396 = std::floor((num(X_89394) / 2000.0));
Value l_89397 = ({ const Value t213308 = m3_89395; ({ const Value t213309[] = {Value(k_89396)}; invoke(t213308, NM(75), SITE(134431), t213309, uint32_t(1)); }); });
if (!truthy(l_89397)) {
{
if (less(get(m3_89395, NM(111), SITE(134432)), Value(60.0), 1)) {
(void)({ const Value t213310 = m3_89395; invoke(t213310, NM(478), SITE(134433), nullptr, uint32_t(0)); });
}
(void)({ const Value t213311 = m3_89395; ({ const Value t213312[] = {Value(k_89396), (l_89397 = ({ const Value t213317 = ({ const Value t213315 = ({ const Value t213313 = w_89393; ({ const Value t213314[] = {Value(((k_89396 * 2000.0) - 300.0)), Value(((k_89396 * 2000.0) + 2300.0)), TX(587)}; invoke(t213313, NM(100), SITE(134434), t213314, uint32_t(3)); }); }); ({ const Value t213316[] = {Value(function(w14762, "", 1, {}, 2))}; invoke(t213315, NM(70), SITE(134435), t213316, uint32_t(1)); }); }); ({ const Value t213318[] = {Value(function(w14763, "", 1, {}, 2))}; invoke(t213317, NM(16), SITE(134436), t213318, uint32_t(1)); }); }))}; invoke(t213311, NM(76), SITE(134437), t213312, uint32_t(2)); }); });
}
}
double o_89398 = 0.0;
for (Walk t213319(l_89397); t213319.next();) { const Value t213320 = listOf(t213319.now()); Value s2_89401 = element(t213320, 0.0); Value W9_89402 = element(t213320, 1.0);
(void)(o_89398 = ({ double t213322 = o_89398; Jmax(t213322, (1.0 - num(({ const Value t213321[] = {Value(std::fabs((num(X_89394) - num(s2_89401)))), W9_89402, add(W9_89402, Value(55.0))}; call(G.ease_267, undefined, t213321, uint32_t(3)); })))); }));
}
return Value(o_89398);
}
// species 114837
Value w14994(const Call& c) { (void)c;     Value r4_90734 = c[0]; 
return (less(r4_90734, Value(0.5), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : (less(r4_90734, Value(0.8), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(10.0)})));
}
// function 115658
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90850 = c[0]; Value k_90851 = c[1]; 
return add(q2_90850, get(element(G.HALL_3625, k_90851), NM(87), SITE(136684)));
}
// function 116261
Value w15122(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91257 = c.fn->held_()[0];  Value k_91259 = c[0]; Value i_91260 = c[1]; 
return listed({({ const Value t218124[] = {get(w_91257, NM(516), SITE(137066)), Value(7900.0), i_91260}; call(G.hash_268, undefined, t218124, uint32_t(3)); }), k_91259});
}
// a 117130
Value w15237(const Call& c) { (void)c;   const Value d_91733 = c.fn->held_()[0];  Value z_91736 = c[0]; 
return Value((({ Value t219224 = get(d_91733, NM(331), SITE(137686)); (num(t219224) - f15236(z_91736, d_91733)); }) + 14.0));
}
// onto3 119887
Value w15341(const Call& c) { (void)c;     Value B14_92068 = c[0]; Value f3_92069 = c[1]; 
const Value t219910 = B14_92068; needObject(t219910); Value c2_92070 = get(t219910, NM(186), SITE(138078));
(void)({ const Value t219911 = c2_92070; invoke(t219911, NM(35), SITE(138079), nullptr, uint32_t(0)); });
(void)({ const Value t219912 = c2_92070; ({ const Value t219913[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219912, NM(188), SITE(138080), t219913, uint32_t(2)); }); });
{ Finally fin_219914([&] {
(void)({ const Value t219915 = c2_92070; invoke(t219915, NM(40), SITE(138081), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219916[] = {c2_92070}; call(f3_92069, undefined, t219916, uint32_t(1)); });
}
}
return undefined;
}
// shell5 120021
Value f15358(Value x_92150, double w_92151, double H7_92152, Value c2_92141, Value P15_92139, Value wall6_92144, Value mat5_92140) { 
(void)({ const Value t220089 = c2_92141; invoke(t220089, NM(35), SITE(138194), nullptr, uint32_t(0)); });
(void)({ const Value t220090 = c2_92141; invoke(t220090, NM(119), SITE(138195), nullptr, uint32_t(0)); });
(void)({ const Value t220091 = c2_92141; ({ const Value t220092[] = {({ const Value t220093 = P15_92139; ({ const Value t220094[] = {Value(((num(x_92150) - w_92151) - 1.0))}; invoke(t220093, NM(481), SITE(138196), t220094, uint32_t(1)); }); }), ({ const Value t220095 = P15_92139; ({ const Value t220096[] = {Value(H7_92152)}; invoke(t220095, NM(485), SITE(138197), t220096, uint32_t(1)); }); }), Value((((2.0 * w_92151) + 2.0) * num(get(P15_92139, NM(302), SITE(138198))))), Value(((H7_92152 * num(get(P15_92139, NM(302), SITE(138199)))) + 2.0))}; invoke(t220091, NM(120), SITE(138200), t220092, uint32_t(4)); }); });
(void)({ const Value t220097 = c2_92141; invoke(t220097, NM(121), SITE(138201), nullptr, uint32_t(0)); });
(void)({ const Value t220098 = P15_92139; ({ const Value t220099[] = {listed({listed({Value((num(x_92150) - w_92151)), Value(0.0)}), listed({Value((num(x_92150) - w_92151)), Value(4.6), Value((num(x_92150) - (w_92151 * 0.5))), Value(6.2)}), listed({x_92150, Value(7.2), add(x_92150, Value((w_92151 * 0.5))), Value(6.2)}), listed({add(x_92150, Value(w_92151)), Value(4.6), add(x_92150, Value(w_92151)), Value(0.0)})}), wall6_92144}; invoke(t220098, NM(722), SITE(138202), t220099, uint32_t(2)); }); });
(void)({ const Value t220100 = c2_92141; const Value t220102 = get(t220100, NM(30), SITE(138203)); const double t220103 = (num(t220102) * 0.4); set(t220100, NM(30), Value(t220103), SITE(138204)); t220103; });
(void)({ const Value t220104 = P15_92139; ({ const Value t220105[] = {({ const Value t220106 = global(NM(122), SITE(138205)); ({ const Value t220107[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15359, "", 2, {x_92150, Value(w_92151)}, 2))}; invoke(t220106, NM(123), SITE(138206), t220107, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t220104, NM(210), SITE(138207), t220105, uint32_t(3)); }); });
(void)({ const Value t220108 = c2_92141; const Value t220110 = get(t220108, NM(30), SITE(138208)); const double t220111 = (num(t220110) / 0.4); set(t220108, NM(30), Value(t220111), SITE(138209)); t220111; });
(void)({ const Value t220112 = c2_92141; invoke(t220112, NM(40), SITE(138210), nullptr, uint32_t(0)); });
if ((H7_92152 < 6.4)) {
(void)({ const Value t220113 = P15_92139; ({ const Value t220114[] = {listed({listed({listed({Value((num(x_92150) - (w_92151 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_92152 / 7.4), 2.0))))))), Value(H7_92152)}), listed({add(x_92150, Value((w_92151 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_92152 / 7.4), 2.0))))))), Value(H7_92152)})})}), ({ const Value t220115[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_92140, undefined, t220115, uint32_t(1)); }), Value(1.6)}; invoke(t220113, NM(210), SITE(138211), t220114, uint32_t(3)); }); });
}
return undefined;
}
// resting2 120834
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value world_92534 = c[0]; Value i_92535 = c[1]; 
Value o_92536 = ({ const Value t221335[] = {world_92534, get(i_92535, NM(103), SITE(138903))}; call(G.roofOver_3633, undefined, t221335, uint32_t(2)); });
return (equal(o_92536, TX(273)) ? G.GLASS8_3847 : (equal(o_92536, TX(1969)) ? G.ROCK2_3846 : G.OPEN5_3845));
}
// species 121879
Value w15497(const Call& c) { (void)c;      
return listed({TX(13656), Value(0.7), Value(3.4)});
}
// species 121995
Value w15499(const Call& c) { (void)c;     Value r4_93015 = c[0]; 
return (less(r4_93015, Value(0.8), 0) ? listed({TX(13656), Value(0.7), Value(3.4)}) : listed({TX(13657), Value(0.5), Value(1.6)}));
}
// roof4 122259
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93171 = c[0]; Value P15_93172 = c[1]; Value x_93173 = c[2]; Value w_93174 = c[3]; Value y_93175 = c[4]; Value h4_93176 = c[5]; Value col_93177 = c[6]; Value t222755 = c[7]; if (t222755.undef()) t222755 = Value(object()); Value o_93178 = t222755; 
const Value t222756 = K2_93171; needObject(t222756); Value c2_93179 = get(t222756, NM(186), SITE(139761)); Value kind3_93180 = ({ const Value t222757 = get(o_93178, NM(83), SITE(139762)); truthy(t222757) ? t222757 : TX(2477); }); Value e_93181 = ({ const Value t222758 = get(o_93178, NM(143), SITE(139763)); !t222758.none() ? t222758 : Value(1.4); }); Value W9_93182 = add(Value((num(w_93174) / 2.0)), e_93181); Value up6_93183 = ({ const Value t222759 = get(o_93178, NM(145), SITE(139764)); !t222759.none() ? t222759 : Value((0.05 * num(W9_93182))); }); Value R6_93184 = (equal(kind3_93180, TX(574)) ? ({ double t222761 = (num(w_93174) / 2.0); add(Value(t222761), ({ const Value t222760 = get(o_93178, NM(1415), SITE(139765)); !t222760.none() ? t222760 : Value(0.5); })); }) : Value((equal(kind3_93180, TX(578)) ? Jmax(0.6, ({ double t222762 = (num(w_93174) / 2.0); (t222762 - (num(h4_93176) * 1.05)); })) : Jmax(1.0, (num(w_93174) * 0.36))))); double k_93185 = (equal(kind3_93180, TX(574)) ? 1.0 : 0.46); Value t_93186 = ({ const Value t222763 = get(o_93178, NM(1214), SITE(139766)); !t222763.none() ? t222763 : Value(Jmax(0.16, (num(h4_93176) * 0.07))); }); Value l_93187 = Value(array()); double n3_93188 = 7.0;
if (equal(kind3_93180, TX(574))) {
{
(void)({ const Value t222764 = l_93187; ({ const Value t222765[] = {listed({Value((num(x_93173) - num(R6_93184))), y_93175}), listed({Value(((num(x_93173) - num(R6_93184)) + 0.12)), add(y_93175, h4_93176)})}; invoke(t222764, NM(2), SITE(139767), t222765, uint32_t(2)); }); });
(void)({ const Value t222766 = l_93187; ({ const Value t222767[] = {listed({Value((num(add(x_93173, R6_93184)) - 0.12)), add(y_93175, h4_93176)}), listed({add(x_93173, R6_93184), y_93175})}; invoke(t222766, NM(2), SITE(139768), t222767, uint32_t(2)); }); });
(void)({ const Value t222768 = P15_93172; ({ const Value t222769[] = {l_93187, col_93177}; invoke(t222768, NM(487), SITE(139769), t222769, uint32_t(2)); }); });
}
} else {
{
{ double i_93192 = 0.0;
for (; (i_93192 <= n3_93188); (i_93192 = (i_93192 + 1.0))) {
{
double u_93193 = (i_93192 / n3_93188); double v_93194 = (((u_93193 * u_93193) * 0.4) + (u_93193 * 0.6));
(void)({ const Value t222771 = l_93187; ({ const Value t222772[] = {listed({Value((num(x_93173) - num(({ const Value t222773[] = {W9_93182, Value((num(R6_93184) * 1.04)), Value(u_93193)}; call(G.mix3_265, undefined, t222773, uint32_t(3)); })))), ({ Value t222774 = add(y_93175, Value((num(up6_93183) * Jpow((1.0 - u_93193), 3.0)))); add(t222774, Value(((num(h4_93176) * k_93185) * v_93194))); })})}; invoke(t222771, NM(2), SITE(139770), t222772, uint32_t(1)); }); });
}
} }
if (equal(kind3_93180, TX(2477))) {
(void)({ const Value t222775 = l_93187; ({ const Value t222776[] = {listed({Value((num(x_93173) - num(R6_93184))), add(add(y_93175, Value((num(h4_93176) * k_93185))), Value(0.02))}), listed({Value((num(x_93173) - (num(R6_93184) * 0.985))), add(y_93175, h4_93176)})}; invoke(t222775, NM(2), SITE(139771), t222776, uint32_t(2)); }); });
} else {
(void)({ const Value t222777 = l_93187; ({ const Value t222778[] = {listed({Value((num(x_93173) - (num(R6_93184) * 0.96))), add(y_93175, h4_93176)})}; invoke(t222777, NM(2), SITE(139772), t222778, uint32_t(1)); }); });
}
Value m3_93191 = lengthOf(l_93187, SITE(139773));
{ double i_93195 = (num(m3_93191) - 1.0);
for (; (i_93195 >= 0.0); (i_93195 = (i_93195 - 1.0))) {
(void)({ const Value t222780 = l_93187; ({ const Value t222781[] = {listed({Value(({ double t222782 = (2.0 * num(x_93173)); (t222782 - num(element(element(l_93187, i_93195), 0.0))); })), element(element(l_93187, i_93195), 1.0)})}; invoke(t222780, NM(2), SITE(139774), t222781, uint32_t(1)); }); });
} }
{ double i_93196 = n3_93188;
for (; (i_93196 >= (-n3_93188)); (i_93196 = (i_93196 - 1.0))) {
{
double u_93197 = (i_93196 / n3_93188);
(void)({ const Value t222784 = l_93187; ({ const Value t222785[] = {listed({add(x_93173, Value((u_93197 * num(W9_93182)))), add(y_93175, Value((num(up6_93183) * Jpow(std::fabs(u_93197), 4.0))))})}; invoke(t222784, NM(2), SITE(139775), t222785, uint32_t(1)); }); });
}
} }
(void)({ const Value t222786 = P15_93172; ({ const Value t222787[] = {l_93187, col_93177}; invoke(t222786, NM(487), SITE(139776), t222787, uint32_t(2)); }); });
}
}
if ((less(get(P15_93172, NM(302), SITE(139777)), Value(2.4), 1) && !truthy(get(o_93178, NM(424), SITE(139778))))) {
{
Value g_93198 = Value(array()); double s2_93199 = ({ Value t222789 = ({ const Value t222788 = get(o_93178, NM(380), SITE(139779)); truthy(t222788) ? t222788 : Value(0.46); }); Jmax(num(t222789), (3.0 / num(get(P15_93172, NM(302), SITE(139780))))); }); Value a2_93200 = (equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182);
{ double q3_93201 = ((-num(a2_93200)) + s2_93199);
for (; less(Value(q3_93201), a2_93200, 0); (void)(q3_93201 = (q3_93201 + s2_93199))) {
{
double u_93202 = (q3_93201 / num(a2_93200)); Value top3_93203 = (less(Value(std::fabs(q3_93201)), R6_93184, 0) ? h4_93176 : Value(({ double t222793 = (num(h4_93176) * k_93185); (t222793 * Jpow(num(({ const Value t222791[] = {Value(({ double t222792 = (num(a2_93200) - std::fabs(q3_93201)); (t222792 / (num(a2_93200) - num(R6_93184))); }))}; call(G.clamp4_264, undefined, t222791, uint32_t(1)); })), 1.25)); })));
if (less(top3_93203, Value((num(h4_93176) * 0.12)), 1)) {
(void)({ const Value t222794 = g_93198; ({ const Value t222795[] = {listed({listed({add(x_93173, Value(q3_93201)), add(add(y_93175, Value((num(up6_93183) * Jpow(std::fabs(u_93202), 4.0)))), t_93186)}), listed({add(x_93173, Value(({ double t222797 = q3_93201; (t222797 * num((equal(kind3_93180, TX(574)) ? Value(1.0) : ({ const Value t222796[] = {Value(1.0), Value((num(R6_93184) / num(a2_93200))), Value((num(top3_93203) / num(h4_93176)))}; call(G.mix3_265, undefined, t222796, uint32_t(3)); })))); }))), Value(({ Value t222798 = add(y_93175, top3_93203); (num(t222798) - (0.05 * num(h4_93176))); }))})})}; invoke(t222794, NM(2), SITE(139781), t222795, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222799 = P15_93172; ({ const Value t222800[] = {g_93198, ({ const Value t222801[] = {K2_93171, Value(0.13)}; call(G.shade9_3936, undefined, t222801, uint32_t(2)); }), Value(0.7)}; invoke(t222799, NM(210), SITE(139782), t222800, uint32_t(3)); }); });
}
}
if (truthy(get(o_93178, NM(1667), SITE(139783)))) {
{
(void)({ const Value t222802 = P15_93172; ({ const Value t222803[] = {({ const Value t222804 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t222805[] = {Value(function(w15545, "", 1, {x_93173, W9_93182, R6_93184, y_93175, h4_93176}, 2))}; invoke(t222804, NM(16), SITE(139784), t222805, uint32_t(1)); }); }), ({ const Value t222806[] = {K2_93171, Value(0.08)}; call(G.shade9_3936, undefined, t222806, uint32_t(2)); }), Value(0.8)}; invoke(t222802, NM(210), SITE(139785), t222803, uint32_t(3)); }); });
}
}
(void)({ const Value t222807 = P15_93172; ({ const Value t222808[] = {listed({listed({Value((num(x_93173) - num((equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182)))), add(y_93175, (equal(kind3_93180, TX(574)) ? Value(0.0) : up6_93183))}), listed({Value((num(x_93173) - (num(W9_93182) * 0.5))), y_93175, x_93173, y_93175}), listed({add(x_93173, Value((num(W9_93182) * 0.5))), y_93175, add(x_93173, (equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182)), add(y_93175, (equal(kind3_93180, TX(574)) ? Value(0.0) : up6_93183))}), listed({add(x_93173, Value((num((equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182)) * 0.98))), Value(({ double t222809 = (num(y_93175) - num(t_93186)); (t222809 + (equal(kind3_93180, TX(574)) ? 0.0 : (num(up6_93183) * 0.8))); }))}), listed({add(x_93173, Value((num(W9_93182) * 0.5))), Value((num(y_93175) - num(t_93186))), x_93173, Value((num(y_93175) - num(t_93186)))}), listed({Value((num(x_93173) - (num(W9_93182) * 0.5))), Value((num(y_93175) - num(t_93186))), Value((num(x_93173) - (num((equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182)) * 0.98))), Value(({ double t222810 = (num(y_93175) - num(t_93186)); (t222810 + (equal(kind3_93180, TX(574)) ? 0.0 : (num(up6_93183) * 0.8))); }))})}), ({ const Value t222811 = K2_93171; ({ const Value t222812[] = {({ const Value t222813 = K2_93171; ({ const Value t222814[] = {({ const Value t222815 = get(K2_93171, NM(207), SITE(139786)); ({ const Value t222816[] = {({ const Value t222817 = get(o_93178, NM(176), SITE(139787)); truthy(t222817) ? t222817 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t222815, NM(193), SITE(139788), t222816, uint32_t(1)); }); }), G.BLACK21_3911, Value(0.25)}; invoke(t222813, NM(480), SITE(139789), t222814, uint32_t(3)); }); })}; invoke(t222811, NM(479), SITE(139790), t222812, uint32_t(1)); }); }), Value(false)}; invoke(t222807, NM(722), SITE(139791), t222808, uint32_t(3)); }); });
Value rr2_93189 = (equal(kind3_93180, TX(574)) ? Value((num(R6_93184) - 0.1)) : R6_93184); Value q2_93190 = ({ const Value t222818 = get(o_93178, NM(341), SITE(139792)); truthy(t222818) ? t222818 : col_93177; });
(void)({ const Value t222819 = P15_93172; ({ const Value t222820[] = {Value((num(x_93173) - num(rr2_93189))), Value((num(add(y_93175, h4_93176)) - 0.02)), Value((num(rr2_93189) * 2.0)), Value(Jmax(0.16, (num(h4_93176) * 0.085))), q2_93190}; invoke(t222819, NM(488), SITE(139793), t222820, uint32_t(5)); }); });
if ((!equal(get(o_93178, NM(225), SITE(139794)), Value(false)) && less(get(P15_93172, NM(302), SITE(139795)), Value(2.0), 1))) {
for (Walk t222821(listed({Value((-1.0)), Value(1.0)})); t222821.next();) { Value d_93205 = t222821.now();
(void)({ const Value t222822 = P15_93172; ({ const Value t222823[] = {listed({listed({add(x_93173, Value((num(d_93205) * num(rr2_93189)))), Value((num(add(y_93175, h4_93176)) - 0.05))}), listed({add(x_93173, Value((num(d_93205) * num(add(rr2_93189, Value(0.1)))))), ({ Value t222824 = add(y_93175, h4_93176); add(t222824, Value((num(h4_93176) * 0.2))); })}), listed({add(x_93173, Value((num(d_93205) * (num(rr2_93189) - 0.16)))), ({ Value t222825 = add(y_93175, h4_93176); add(t222825, Value((num(h4_93176) * 0.085))); })})}), q2_93190}; invoke(t222822, NM(487), SITE(139796), t222823, uint32_t(2)); }); });
}
}
return undefined;
}
// quarter 123696
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93677 = c[0]; Value P15_93678 = c[1]; Value r4_93679 = c[2]; Value i_93680 = c[3]; Value G23_93681 = c[4]; Value X_93682 = c[5]; 
Value u_93683 = ({ const Value t223582[] = {Value(1.0)}; call(r4_93679, undefined, t223582, uint32_t(1)); }); double n3_93684 = ((std::fabs(num(i_93680)) * 4.0) + 3.0);
if (less(u_93683, Value(0.07), 0)) {
{
(void)({ const Value t223583[] = {K2_93677, P15_93678, r4_93679, i_93680, G23_93681, X_93682}; call(G.cornershrineOr_4012, undefined, t223583, uint32_t(6)); });
return undefined;
}
}
if (less(u_93683, Value(0.62), 0)) {
{
(void)({ const Value t223584[] = {K2_93677, P15_93678, Value(0.0), Value((num(G23_93681) * 0.5)), Value(n3_93684), X_93682}; call(G.oldshop_4009, undefined, t223584, uint32_t(6)); });
(void)({ const Value t223585[] = {K2_93677, P15_93678, Value((num(G23_93681) * 0.5)), Value((num(G23_93681) * 0.5)), Value((n3_93684 + 1.0)), X_93682}; call(G.oldshop_4009, undefined, t223585, uint32_t(6)); });
}
} else {
if (less(u_93683, Value(0.82), 0)) {
{
(void)({ const Value t223586[] = {K2_93677, P15_93678, Value(0.0), Value((num(G23_93681) * 0.46)), Value(n3_93684), X_93682, made(SHAPE(2210), {Value((2.0 + double(i32((num(({ const Value t223587[] = {Value(2.0)}; call(r4_93679, undefined, t223587, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t223588[] = {Value(3.0)}; call(r4_93679, undefined, t223588, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_4006, undefined, t223586, uint32_t(7)); });
(void)({ const Value t223589[] = {K2_93677, P15_93678, Value((num(G23_93681) * 0.46)), Value((num(G23_93681) * 0.54)), Value((n3_93684 + 1.0)), X_93682}; call(G.oldshop_4009, undefined, t223589, uint32_t(6)); });
}
} else {
(void)({ const Value t223590[] = {K2_93677, P15_93678, Value(0.0), G23_93681, Value(n3_93684), X_93682, Value((4.0 + double(i32((num(({ const Value t223591[] = {Value(4.0)}; call(r4_93679, undefined, t223591, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223590, uint32_t(7)); });
}
}
return undefined;
}
// oysterrafts 125773
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94322 = c[0]; Value i_94323 = c[1]; Value T6_94324 = c[2]; 
{ double e_94327 = 0.0;
for (; (e_94327 < 5.0); (e_94327 = (e_94327 + 1.0))) {
for (Walk t225215(listed({Value(0.0), Value(1.0)})); t225215.next();) { Value k_94328 = t225215.now();
{
Value z2_94329 = ({ Value t225216 = get(i_94323, NM(522), SITE(140948)); add(t225216, Value((16.0 * num(k_94328)))); }); Value P16_94330 = ({ const Value t225217[] = {K2_94322, ({ const Value t225218 = K2_94322; ({ const Value t225219[] = {Value(({ double t225221 = ({ double t225220 = (num(get(i_94323, NM(103), SITE(140949))) - 60.0); (t225220 + (e_94327 * 27.0)); }); (t225221 + (num(k_94328) * 12.0)); })), z2_94329}; invoke(t225218, NM(523), SITE(140950), t225219, uint32_t(2)); }); }), Value((num(({ const Value t225222 = K2_94322; ({ const Value t225223[] = {Value(0.0), z2_94329}; invoke(t225222, NM(524), SITE(140951), t225223, uint32_t(2)); }); })) - 0.1)), Value(({ Value t225224 = get(K2_94322, NM(116), SITE(140952)); (num(t225224) / num(add(z2_94329, get(K2_94322, NM(517), SITE(140953))))); })), get(T6_94324, NM(49), SITE(140954))}; call(G.pen6_3919, undefined, t225217, uint32_t(5)); });
(void)({ const Value t225225 = P16_94330; ({ const Value t225226[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t225227 = T6_94324; ({ const Value t225228[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t225227, NM(484), SITE(140955), t225228, uint32_t(1)); }); })}; invoke(t225225, NM(488), SITE(140956), t225226, uint32_t(5)); }); });
(void)({ const Value t225229 = P16_94330; ({ const Value t225230[] = {({ const Value t225231 = global(NM(122), SITE(140957)); ({ const Value t225232[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15725, "", 2, {}, 2))}; invoke(t225231, NM(123), SITE(140958), t225232, uint32_t(2)); }); }), ({ const Value t225233 = T6_94324; ({ const Value t225234[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t225233, NM(484), SITE(140959), t225234, uint32_t(1)); }); }), Value(1.0)}; invoke(t225229, NM(210), SITE(140960), t225230, uint32_t(3)); }); });
}
}
} }
double z_94325 = (num(get(i_94323, NM(522), SITE(140961))) - 6.0); Value P15_94326 = ({ const Value t225235[] = {K2_94322, ({ const Value t225236 = K2_94322; ({ const Value t225237[] = {add(get(i_94323, NM(103), SITE(140962)), Value(8.0)), Value(z_94325)}; invoke(t225236, NM(523), SITE(140963), t225237, uint32_t(2)); }); }), ({ const Value t225238 = K2_94322; ({ const Value t225239[] = {Value(0.0), Value(z_94325)}; invoke(t225238, NM(524), SITE(140964), t225239, uint32_t(2)); }); }), Value(({ Value t225240 = get(K2_94322, NM(116), SITE(140965)); (num(t225240) / num(add(Value(z_94325), get(K2_94322, NM(517), SITE(140966))))); })), get(T6_94324, NM(49), SITE(140967))}; call(G.pen6_3919, undefined, t225235, uint32_t(5)); });
(void)({ const Value t225241[] = {K2_94322, P15_94326, get(i_94323, NM(516), SITE(140968)), get(T6_94324, NM(484), SITE(140969))}; call(G.boat3_4056, undefined, t225241, uint32_t(4)); });
if (less(get(get(K2_94322, NM(207), SITE(140970)), NM(502), SITE(140971)), Value(0.3), 1)) {
(void)get(K2_94322, NM(579), SITE(140972));
}
return undefined;
}
// roadwork 126650
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94855 = c[0]; Value q2_94856 = c[1]; Value T6_94857 = c[2]; 
Value P15_94858 = ({ const Value t226664[] = {K2_94855, T6_94857}; call(G.at11_4075, undefined, t226664, uint32_t(2)); }); Value f3_94859 = ({ const Value t226665[] = {K2_94855}; call(G.near6_3195, undefined, t226665, uint32_t(1)); }); const Value t226666 = K2_94855; needObject(t226666); Value L5_94860 = get(t226666, NM(207), SITE(141716)); double on14_94861 = double(i32(std::floor((num(get(K2_94855, NM(507), SITE(141717))) * 1.3))) & i32(1.0));
(void)({ const Value t226667 = T6_94857; ({ const Value t226668[] = {get(T6_94857, NM(7), SITE(141718)), get(T6_94857, NM(8), SITE(141719)), Value(2.4)}; invoke(t226667, NM(239), SITE(141720), t226668, uint32_t(3)); }); });
{ double e_94864 = 0.0;
for (; (e_94864 < 6.0); (e_94864 = (e_94864 + 1.0))) {
{
double a2_94865 = ((-3.4) + (e_94864 * 1.3));
(void)({ const Value t226670 = P15_94858; ({ const Value t226671[] = {listed({listed({Value((a2_94865 - 0.2)), Value(0.0)}), listed({Value((a2_94865 - 0.05)), Value(0.68)}), listed({Value((a2_94865 + 0.05)), Value(0.68)}), listed({Value((a2_94865 + 0.2)), Value(0.0)})}), ({ const Value t226672[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94859, undefined, t226672, uint32_t(1)); })}; invoke(t226670, NM(487), SITE(141721), t226671, uint32_t(2)); }); });
(void)({ const Value t226673 = P15_94858; ({ const Value t226674[] = {Value((a2_94865 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t226675[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94859, undefined, t226675, uint32_t(1)); }), Value(false)}; invoke(t226673, NM(488), SITE(141722), t226674, uint32_t(6)); }); });
if (truthy(({ const bool t226677 = less(({ const Value t226676[] = {K2_94855}; call(G.eve3_3928, undefined, t226676, uint32_t(1)); }), Value(0.1), 1); !t226677 ? Value(t226677) : Value(double(i32((e_94864 + on14_94861)) & i32(1.0))); }))) {
{
(void)({ const Value t226678 = P15_94858; ({ const Value t226679[] = {Value(a2_94865), Value(0.76), Value(0.06), ({ const Value t226680 = K2_94855; ({ const Value t226681[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t226680, NM(479), SITE(141723), t226681, uint32_t(1)); }); }), Value(false)}; invoke(t226678, NM(349), SITE(141724), t226679, uint32_t(5)); }); });
(void)({ const Value t226682[] = {K2_94855, ({ const Value t226683 = P15_94858; ({ const Value t226684[] = {Value(a2_94865)}; invoke(t226683, NM(481), SITE(141725), t226684, uint32_t(1)); }); }), ({ const Value t226685 = P15_94858; ({ const Value t226686[] = {Value(0.76)}; invoke(t226685, NM(485), SITE(141726), t226686, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94858, NM(302), SITE(141727))))), G.RED17_3912, Value((0.5 * num(({ const Value t226687[] = {K2_94855}; call(G.eve3_3928, undefined, t226687, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226682, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t226688 = P15_94858; ({ const Value t226689[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t226690[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94859, undefined, t226690, uint32_t(1)); })}; invoke(t226688, NM(488), SITE(141728), t226689, uint32_t(5)); }); });
(void)({ const Value t226691 = P15_94858; ({ const Value t226692[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t226693[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94859, undefined, t226693, uint32_t(1)); }), Value(false)}; invoke(t226691, NM(488), SITE(141729), t226692, uint32_t(6)); }); });
(void)({ const Value t226694 = P15_94858; ({ const Value t226695[] = {TX(13749), Value(0.0), Value(0.64), Value(0.42), ({ const Value t226696[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94859, undefined, t226696, uint32_t(1)); })}; invoke(t226694, NM(39), SITE(141730), t226695, uint32_t(5)); }); });
(void)({ const Value t226697 = P15_94858; ({ const Value t226698[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t226699[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94859, undefined, t226699, uint32_t(1)); }), Value(1.0)}; invoke(t226697, NM(210), SITE(141731), t226698, uint32_t(3)); }); });
double w_94862 = std::sin((num(get(K2_94855, NM(507), SITE(141732))) * 2.6)); Value Q6_94863 = ({ const Value t226700[] = {K2_94855, ({ Value t226701 = get(T6_94857, NM(7), SITE(141733)); add(t226701, Value((4.2 * num(get(T6_94857, NM(302), SITE(141734)))))); }), get(T6_94857, NM(8), SITE(141735)), get(T6_94857, NM(302), SITE(141736)), get(T6_94857, NM(190), SITE(141737))}; call(G.pen6_3919, undefined, t226700, uint32_t(5)); });
(void)({ const Value t226702 = K2_94855; ({ const Value t226703[] = {add(get(q2_94856, NM(103), SITE(141738)), Value(4.2)), get(q2_94856, NM(522), SITE(141739)), ({ Obj* t226704 = object(7); copyInto(t226704, ({ const Value t226705 = K2_94855; ({ const Value t226706[] = {get(q2_94856, NM(532), SITE(141740))}; invoke(t226705, NM(578), SITE(141741), t226706, uint32_t(1)); }); })); t226704->put(NM(588), TX(13750)); t226704->put(NM(258), TX(13750)); t226704->put(NM(297), Value(4.0)); t226704->put(NM(597), TX(11628)); t226704->put(NM(370), Value((-1.0))); t226704->put(NM(361), TX(490)); Value{t226704}; })}; invoke(t226702, NM(579), SITE(141742), t226703, uint32_t(3)); }); });
(void)({ const Value t226707 = Q6_94863; ({ const Value t226708[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t226709[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94859, undefined, t226709, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94858, NM(302), SITE(141743))))))}; invoke(t226707, NM(210), SITE(141744), t226708, uint32_t(3)); }); });
(void)({ const Value t226710 = Q6_94863; ({ const Value t226711[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94862 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94862 * 0.7)))))})})}), ({ const Value t226712 = K2_94855; ({ const Value t226713[] = {({ const Value t226714 = K2_94855; ({ const Value t226715[] = {({ const Value t226716 = L5_94860; ({ const Value t226717[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t226716, NM(193), SITE(141745), t226717, uint32_t(1)); }); }), G.RED17_3912, ({ const Value t226718[] = {K2_94855}; call(G.eve3_3928, undefined, t226718, uint32_t(1)); })}; invoke(t226714, NM(480), SITE(141746), t226715, uint32_t(3)); }); })}; invoke(t226712, NM(479), SITE(141747), t226713, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94858, NM(302), SITE(141748))))))}; invoke(t226710, NM(210), SITE(141749), t226711, uint32_t(3)); }); });
if (less(({ const Value t226719 = T6_94857; ({ const Value t226720[] = {Value(2.0)}; invoke(t226719, NM(61), SITE(141750), t226720, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94866 = (-7.6);
(void)({ const Value t226721 = P15_94858; ({ const Value t226722[] = {Value(a2_94866), Value(0.3), Value(2.4), Value(0.9), ({ const Value t226723[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94859, undefined, t226723, uint32_t(1)); })}; invoke(t226721, NM(488), SITE(141751), t226722, uint32_t(5)); }); });
(void)({ const Value t226724 = P15_94858; ({ const Value t226725[] = {Value((a2_94866 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t226726[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94859, undefined, t226726, uint32_t(1)); })}; invoke(t226724, NM(488), SITE(141752), t226725, uint32_t(5)); }); });
(void)({ const Value t226727 = P15_94858; ({ const Value t226728[] = {Value((a2_94866 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t226729[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94859, undefined, t226729, uint32_t(1)); }), Value(false)}; invoke(t226727, NM(488), SITE(141753), t226728, uint32_t(6)); }); });
(void)({ const Value t226730 = P15_94858; ({ const Value t226731[] = {Value((a2_94866 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t226732[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94859, undefined, t226732, uint32_t(1)); })}; invoke(t226730, NM(488), SITE(141754), t226731, uint32_t(5)); }); });
(void)({ const Value t226733 = P15_94858; ({ const Value t226734[] = {({ const Value t226735 = listed({listed({Value((a2_94866 + 1.6)), Value(1.4)}), listed({Value((a2_94866 + 2.6)), Value(3.2), Value((a2_94866 + 3.4)), Value(2.6)}), listed({Value((a2_94866 + 4.0)), Value(1.4)}), listed({Value((a2_94866 + 3.8)), Value(1.3)}), listed({Value((a2_94866 + 3.2)), Value(2.3), Value((a2_94866 + 2.6)), Value(2.6)}), listed({Value((a2_94866 + 1.9)), Value(1.2)})}); ({ const Value t226736[] = {Value(function(w15810, "", 1, {}, 2))}; invoke(t226735, NM(16), SITE(141755), t226736, uint32_t(1)); }); }), ({ const Value t226737[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94859, undefined, t226737, uint32_t(1)); })}; invoke(t226733, NM(722), SITE(141756), t226734, uint32_t(2)); }); });
(void)({ const Value t226738 = P15_94858; ({ const Value t226739[] = {listed({listed({Value((a2_94866 + 3.6)), Value(1.5)}), listed({Value((a2_94866 + 4.3)), Value(1.4)}), listed({Value((a2_94866 + 4.1)), Value(0.7)}), listed({Value((a2_94866 + 3.5)), Value(0.9)})}), ({ const Value t226740[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94859, undefined, t226740, uint32_t(1)); })}; invoke(t226738, NM(487), SITE(141757), t226739, uint32_t(2)); }); });
}
}
return undefined;
}
// one11 126821
Value f15822(Value X_94974, Value d_94975, Value u_94976, Value K2_94969, Value q2_94970, bool still13_94972, Value T6_94971) { Globals& G = *now_; 
(void)({ Value t227056 = get(q2_94970, NM(522), SITE(141945)); Value t227057 = get(q2_94970, NM(532), SITE(141946)); f4031(K2_94969, X_94974, t227056, t227057, made(SHAPE(2225), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94975, (still13_94972 ? ({ 0.0; undefined; }) : ({ const Value t227055[] = {u_94976}; call(G.step3_4080, undefined, t227055, uint32_t(1)); })), made(SHAPE(247), {Value(2.0), TX(13758), TX(1393)})})); });
Value P15_94977 = ({ const Value t227058[] = {K2_94969, ({ const Value t227059 = K2_94969; ({ const Value t227060[] = {X_94974, get(q2_94970, NM(522), SITE(141947))}; invoke(t227059, NM(523), SITE(141948), t227060, uint32_t(2)); }); }), ({ const Value t227061 = K2_94969; ({ const Value t227062[] = {({ const Value t227063 = get(K2_94969, NM(515), SITE(141949)); ({ const Value t227064[] = {X_94974}; invoke(t227063, NM(42), SITE(141950), t227064, uint32_t(1)); }); }), get(q2_94970, NM(522), SITE(141951))}; invoke(t227061, NM(524), SITE(141952), t227062, uint32_t(2)); }); }), get(T6_94971, NM(302), SITE(141953)), get(T6_94971, NM(190), SITE(141954)), d_94975}; call(G.pen6_3919, undefined, t227058, uint32_t(6)); });
(void)({ const Value t227065 = P15_94977; ({ const Value t227066[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t227068 = ({ const Value t227067[] = {K2_94969}; call(G.near6_3195, undefined, t227067, uint32_t(1)); }); ({ const Value t227069[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t227068, undefined, t227069, uint32_t(1)); }); })}; invoke(t227065, NM(487), SITE(141955), t227066, uint32_t(2)); }); });
if (still13_94972) {
(void)({ const Value t227070 = P15_94977; ({ const Value t227071[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t227073 = ({ const Value t227072[] = {K2_94969}; call(G.near6_3195, undefined, t227072, uint32_t(1)); }); ({ const Value t227074[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t227073, undefined, t227074, uint32_t(1)); }); }), Value(false)}; invoke(t227070, NM(349), SITE(141956), t227071, uint32_t(5)); }); });
}
return undefined;
}
Value w15822(const Call& c) { (void)c; const Value K2_94969 = c.fn->held_()[0]; const Value q2_94970 = c.fn->held_()[1]; const bool still13_94972 = truthy(c.fn->held_()[2]); const Value T6_94971 = c.fn->held_()[3]; return Value(f15822(c[0], c[1], c[2], K2_94969, q2_94970, still13_94972, T6_94971)); }
// nanohana 127344
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95365 = c[0]; Value q2_95366 = c[1]; Value T6_95367 = c[2]; 
(void)({ const Value t228228[] = {K2_95365, q2_95366, T6_95367, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t228229 = G.WHEN_3921; ({ const Value t228230[] = {({ const Value t228231[] = {K2_95365}; call(G.dayOf2_3916, undefined, t228231, uint32_t(1)); })}; invoke(t228229, NM(3388), SITE(142615), t228230, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4096, undefined, t228228, uint32_t(6)); });
return undefined;
}
// room 127588
Value w15903(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1096)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// shop 127603
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95498 = c[0]; Value i_95499 = c[1]; Value B14_95500 = c[2]; Value T6_95501 = c[3]; 
Value own9_95502 = ({ const Value t228555[] = {i_95499, T6_95501}; call(G.lark_4102, undefined, t228555, uint32_t(2)); }); Value P15_95503 = ({ const Value t228556[] = {K2_95498, ({ const Value t228557 = B14_95500; ({ const Value t228558[] = {Value(0.0)}; invoke(t228557, NM(481), SITE(142793), t228558, uint32_t(1)); }); }), ({ const Value t228559 = B14_95500; ({ const Value t228560[] = {Value(0.0)}; invoke(t228559, NM(485), SITE(142794), t228560, uint32_t(1)); }); }), get(B14_95500, NM(302), SITE(142795)), get(T6_95501, NM(190), SITE(142796))}; call(G.pen6_3919, undefined, t228556, uint32_t(5)); }); Value acc_95506 = get(T6_95501, NM(1089), SITE(142797)); const Value t228561 = K2_95498; needObject(t228561); Value c2_95507 = get(t228561, NM(186), SITE(142798)); Value L5_95508 = get(t228561, NM(207), SITE(142799));
(void)({ const double t228562 = 1.0; set(c2_95507, NM(290), Value(t228562), SITE(142800)); t228562; });
if (truthy(own9_95502)) {
for (Walk t228563(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t228563.next();) { const Value t228564 = listOf(t228563.now()); Value a2_95511 = element(t228564, 0.0); Value b_95512 = element(t228564, 1.0);
{
(void)({ const Value t228565 = P15_95503; ({ const Value t228566[] = {a2_95511, Value(0.0), Value((num(b_95512) - num(a2_95511))), Value(2.15), f15908(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95498, T6_95501)}; invoke(t228565, NM(488), SITE(142801), t228566, uint32_t(5)); }); });
(void)({ const Value t228567 = P15_95503; ({ const Value t228568[] = {a2_95511, Value(2.05), Value((num(b_95512) - num(a2_95511))), Value(0.16), f15908(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95498, T6_95501), Value(false)}; invoke(t228567, NM(488), SITE(142802), t228568, uint32_t(6)); }); });
if (less(get(B14_95500, NM(302), SITE(142803)), Value(5.0), 1)) {
(void)({ const Value t228569 = P15_95503; ({ const Value t228570[] = {({ const Value t228571 = global(NM(122), SITE(142804)); ({ const Value t228572[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15909, "", 2, {a2_95511, b_95512}, 2))}; invoke(t228571, NM(123), SITE(142805), t228572, uint32_t(2)); }); }), get(T6_95501, NM(190), SITE(142806)), Value(0.5)}; invoke(t228569, NM(210), SITE(142807), t228570, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t228573 = P15_95503; ({ const Value t228574[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15908(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95498, T6_95501)}; invoke(t228573, NM(488), SITE(142808), t228574, uint32_t(5)); }); });
(void)({ const Value t228575 = P15_95503; ({ const Value t228576[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15908(acc_95506, K2_95498, T6_95501)}; invoke(t228575, NM(488), SITE(142809), t228576, uint32_t(5)); }); });
(void)({ const Value t228577 = T6_95501; ({ const Value t228578[] = {B14_95500}; invoke(t228577, NM(647), SITE(142810), t228578, uint32_t(1)); }); });
(void)({ const Value t228579 = P15_95503; ({ const Value t228580[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15908(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95498, T6_95501)}; invoke(t228579, NM(488), SITE(142811), t228580, uint32_t(5)); }); });
(void)({ const Value t228581 = P15_95503; ({ const Value t228582[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15908(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95498, T6_95501)}; invoke(t228581, NM(488), SITE(142812), t228582, uint32_t(5)); }); });
(void)({ const Value t228583 = P15_95503; ({ const Value t228584[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15908(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95498, T6_95501)}; invoke(t228583, NM(488), SITE(142813), t228584, uint32_t(5)); }); });
(void)({ const Value t228585 = P15_95503; ({ const Value t228586[] = {TX(13814), Value(9.1), Value(3.3), Value(0.42), ({ const Value t228587 = K2_95498; ({ const Value t228588[] = {G.WHITE25_3908, Value(0.95)}; invoke(t228587, NM(479), SITE(142814), t228588, uint32_t(2)); }); })}; invoke(t228585, NM(39), SITE(142815), t228586, uint32_t(5)); }); });
for (Walk t228589(listed({Value(7.0), Value(11.0)})); t228589.next();) { Value a2_95515 = t228589.now();
(void)({ const Value t228590 = P15_95503; ({ const Value t228591[] = {Value((num(a2_95515) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15908(({ Value t228592 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t228592, (truthy(double(i32(num(a2_95515)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95498, T6_95501)}; invoke(t228590, NM(488), SITE(142816), t228591, uint32_t(5)); }); });
}
(void)({ const Value t228593 = P15_95503; ({ const Value t228594[] = {({ const Value t228595 = global(NM(122), SITE(142817)); ({ const Value t228596[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15910, "", 2, {K2_95498}, 2))}; invoke(t228595, NM(123), SITE(142818), t228596, uint32_t(2)); }); }), f15908(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95498, T6_95501), Value(0.8)}; invoke(t228593, NM(210), SITE(142819), t228594, uint32_t(3)); }); });
(void)f3846(K2_95498, P15_95503, Value((-8.0)), get(i_95499, NM(516), SITE(142820)), MISSING);
(void)f3846(K2_95498, P15_95503, Value((-9.15)), add(get(i_95499, NM(516), SITE(142821)), Value(1.0)), MISSING);
{ double e_95518 = 0.0;
for (; (e_95518 < 3.0); (e_95518 = (e_95518 + 1.0))) {
{
(void)({ const Value t228598 = P15_95503; ({ const Value t228599[] = {Value(12.8), Value((e_95518 * 0.3)), Value(0.9), Value(0.28), f15908(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95498, T6_95501)}; invoke(t228598, NM(488), SITE(142822), t228599, uint32_t(5)); }); });
}
} }
(void)({ const Value t228600 = P15_95503; ({ const Value t228601[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15908(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95498, T6_95501)}; invoke(t228600, NM(488), SITE(142823), t228601, uint32_t(5)); }); });
(void)({ const Value t228602 = P15_95503; ({ const Value t228603[] = {TX(13815), Value(14.55), Value(0.7), Value(0.28), ({ const Value t228604 = K2_95498; ({ const Value t228605[] = {G.WHITE25_3908, Value(0.95)}; invoke(t228604, NM(479), SITE(142824), t228605, uint32_t(2)); }); })}; invoke(t228602, NM(39), SITE(142825), t228603, uint32_t(5)); }); });
{ double e_95519 = 0.0;
for (; (e_95519 < 3.0); (e_95519 = (e_95519 + 1.0))) {
{
double a2_95520 = ((-11.0) - (e_95519 * 1.1));
(void)({ const Value t228607 = P15_95503; ({ const Value t228608[] = {listed({listed({listed({Value(a2_95520), Value(0.0)}), listed({Value(a2_95520), Value(2.7)})})}), f15908(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95498, T6_95501), Value(1.2)}; invoke(t228607, NM(210), SITE(142826), t228608, uint32_t(3)); }); });
double sw_95521 = (0.06 * std::sin(({ double t228609 = (num(get(K2_95498, NM(507), SITE(142827))) * 2.0); (t228609 + e_95519); })));
(void)({ const Value t228610 = P15_95503; ({ const Value t228611[] = {listed({listed({Value(a2_95520), Value(2.65)}), listed({Value(((a2_95520 + 0.56) + sw_95521)), Value(2.62)}), listed({Value(((a2_95520 + 0.56) + (sw_95521 * 1.6))), Value(0.7)}), listed({Value(a2_95520), Value(0.74)})}), f15908((truthy(double(i32(e_95519) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95506), K2_95498, T6_95501)}; invoke(t228610, NM(487), SITE(142828), t228611, uint32_t(2)); }); });
(void)({ const Value t228612 = P15_95503; ({ const Value t228613[] = {TX(13816), Value((a2_95520 + 0.28)), Value(1.9), Value(0.34), f15908((truthy(double(i32(e_95519) & i32(1.0))) ? acc_95506 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95498, T6_95501)}; invoke(t228612, NM(39), SITE(142829), t228613, uint32_t(5)); }); });
(void)({ const Value t228614 = P15_95503; ({ const Value t228615[] = {TX(13817), Value((a2_95520 + 0.28)), Value(1.4), Value(0.34), f15908((truthy(double(i32(e_95519) & i32(1.0))) ? acc_95506 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95498, T6_95501)}; invoke(t228614, NM(39), SITE(142830), t228615, uint32_t(5)); }); });
}
} }
if (less(({ const Value t228616[] = {K2_95498}; call(G.eve3_3928, undefined, t228616, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t228617[] = {K2_95498, P15_95503, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95506, Value(1.2)}; call(G.tube6_3200, undefined, t228617, uint32_t(5)); });
}
return undefined;
}
// roof 127637
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95522 = c[0]; Value i_95523 = c[1]; Value B14_95524 = c[2]; Value T6_95525 = c[3]; Value box11_95526 = c[4]; 
Value own9_95527 = ({ const Value t228625[] = {i_95523, T6_95525}; call(G.lark_4102, undefined, t228625, uint32_t(2)); }); Value P15_95528 = ({ const Value t228626[] = {K2_95522, ({ const Value t228627 = B14_95524; ({ const Value t228628[] = {Value(0.0)}; invoke(t228627, NM(481), SITE(142835), t228628, uint32_t(1)); }); }), ({ const Value t228629 = B14_95524; ({ const Value t228630[] = {Value(0.0)}; invoke(t228629, NM(485), SITE(142836), t228630, uint32_t(1)); }); }), get(B14_95524, NM(302), SITE(142837)), get(T6_95525, NM(190), SITE(142838))}; call(G.pen6_3919, undefined, t228626, uint32_t(5)); }); Value F6_95529 = ({ const Value t228631[] = {Value(22.0)}; call(box11_95526, undefined, t228631, uint32_t(1)); }); double y_95530 = 4.9; const Value t228632 = K2_95522; needObject(t228632); Value c2_95532 = get(t228632, NM(186), SITE(142839)); Value L5_95533 = get(t228632, NM(207), SITE(142840)); Value acc_95534 = f15912(get(T6_95525, NM(1089), SITE(142841)), K2_95522, T6_95525);
(void)({ const Value t228633 = c2_95532; invoke(t228633, NM(119), SITE(142842), nullptr, uint32_t(0)); });
(void)({ const Value t228634 = c2_95532; ({ const Value t228635[] = {({ const Value t228636 = B14_95524; ({ const Value t228637[] = {Value((-13.0))}; invoke(t228636, NM(481), SITE(142843), t228637, uint32_t(1)); }); }), ({ const Value t228638 = B14_95524; ({ const Value t228639[] = {Value(y_95530)}; invoke(t228638, NM(485), SITE(142844), t228639, uint32_t(1)); }); })}; invoke(t228634, NM(326), SITE(142845), t228635, uint32_t(2)); }); });
(void)({ const Value t228640 = c2_95532; ({ const Value t228641[] = {({ const Value t228642 = B14_95524; ({ const Value t228643[] = {Value(13.0)}; invoke(t228642, NM(481), SITE(142846), t228643, uint32_t(1)); }); }), ({ const Value t228644 = B14_95524; ({ const Value t228645[] = {Value(y_95530)}; invoke(t228644, NM(485), SITE(142847), t228645, uint32_t(1)); }); })}; invoke(t228640, NM(276), SITE(142848), t228641, uint32_t(2)); }); });
(void)({ const Value t228646 = c2_95532; ({ const Value t228647[] = {({ const Value t228648 = F6_95529; ({ const Value t228649[] = {Value(13.0)}; invoke(t228648, NM(481), SITE(142849), t228649, uint32_t(1)); }); }), ({ const Value t228650 = F6_95529; ({ const Value t228651[] = {Value(y_95530)}; invoke(t228650, NM(485), SITE(142850), t228651, uint32_t(1)); }); })}; invoke(t228646, NM(276), SITE(142851), t228647, uint32_t(2)); }); });
(void)({ const Value t228652 = c2_95532; ({ const Value t228653[] = {({ const Value t228654 = F6_95529; ({ const Value t228655[] = {Value((-13.0))}; invoke(t228654, NM(481), SITE(142852), t228655, uint32_t(1)); }); }), ({ const Value t228656 = F6_95529; ({ const Value t228657[] = {Value(y_95530)}; invoke(t228656, NM(485), SITE(142853), t228657, uint32_t(1)); }); })}; invoke(t228652, NM(276), SITE(142854), t228653, uint32_t(2)); }); });
(void)({ const Value t228658 = c2_95532; invoke(t228658, NM(277), SITE(142855), nullptr, uint32_t(0)); });
(void)({ const Value t228666 = ({ const Value t228659 = K2_95522; ({ const Value t228660[] = {({ const Value t228661 = K2_95522; ({ const Value t228662[] = {({ const Value t228663 = T6_95525; ({ const Value t228664[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t228663, NM(892), SITE(142856), t228664, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t228665[] = {K2_95522}; call(G.eve3_3928, undefined, t228665, uint32_t(1)); }))))}; invoke(t228661, NM(480), SITE(142857), t228662, uint32_t(3)); }); })}; invoke(t228659, NM(479), SITE(142858), t228660, uint32_t(1)); }); }); set(c2_95532, NM(27), t228666, SITE(142859)); t228666; });
(void)({ const Value t228667 = c2_95532; invoke(t228667, NM(204), SITE(142860), nullptr, uint32_t(0)); });
(void)({ const Value t228668 = P15_95528; ({ const Value t228669[] = {Value((-13.4)), Value((y_95530 - 0.05)), Value(26.8), Value(1.1), f15912(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95522, T6_95525)}; invoke(t228668, NM(488), SITE(142861), t228669, uint32_t(5)); }); });
(void)({ const Value t228670 = P15_95528; ({ const Value t228671[] = {Value((-13.4)), Value((y_95530 - 0.05)), Value(26.8), Value(0.34), acc_95534, Value(false)}; invoke(t228670, NM(488), SITE(142862), t228671, uint32_t(6)); }); });
if (truthy(own9_95527)) {
{
(void)({ const Value t228672 = P15_95528; ({ const Value t228673[] = {Value((-13.4)), Value((y_95530 + 0.29)), Value(26.8), Value(0.09), f15912(G.PERSIMMON_1216, K2_95522, T6_95525), Value(false)}; invoke(t228672, NM(488), SITE(142863), t228673, uint32_t(6)); }); });
(void)({ const Value t228674 = P15_95528; ({ const Value t228675[] = {Value((-3.0)), Value((y_95530 + 0.02)), Value(6.0), Value(0.98), acc_95534, Value(false)}; invoke(t228674, NM(488), SITE(142864), t228675, uint32_t(6)); }); });
(void)({ const Value t228676 = P15_95528; ({ const Value t228677[] = {TX(11667), Value(0.0), Value((y_95530 + 0.22)), Value(0.72), ({ const Value t228678 = K2_95522; ({ const Value t228679[] = {(less(({ const Value t228682[] = {K2_95522}; call(G.eve3_3928, undefined, t228682, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3908 : ({ const Value t228680 = L5_95533; ({ const Value t228681[] = {G.WHITE25_3908}; invoke(t228680, NM(193), SITE(142865), t228681, uint32_t(1)); }); })), Value(0.98)}; invoke(t228678, NM(479), SITE(142866), t228679, uint32_t(2)); }); })}; invoke(t228676, NM(39), SITE(142867), t228677, uint32_t(5)); }); });
}
}
for (Walk t228683(({ Arr* t228685 = array(3); t228685->push(listed({Value((-8.0)), TX(13818), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t228685, (truthy(own9_95527) ? Value(array()) : listed({listed({Value(0.0), TX(13819), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t228685->push(listed({Value(8.0), TX(13820), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t228685}; })); t228683.next();) { const Value t228684 = listOf(t228683.now()); Value a2_95536 = element(t228684, 0.0); Value t_95537 = element(t228684, 1.0); Value q2_95538 = element(t228684, 2.0);
(void)({ const Value t228686 = P15_95528; ({ const Value t228687[] = {t_95537, a2_95536, Value((y_95530 + 0.42)), Value(0.46), ({ const Value t228688 = K2_95522; ({ const Value t228689[] = {(less(({ const Value t228694[] = {K2_95522}; call(G.eve3_3928, undefined, t228694, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t228690 = K2_95522; ({ const Value t228691[] = {q2_95538, G.WHITE25_3908, Value(0.1)}; invoke(t228690, NM(480), SITE(142868), t228691, uint32_t(3)); }); }) : ({ const Value t228692 = L5_95533; ({ const Value t228693[] = {q2_95538}; invoke(t228692, NM(193), SITE(142869), t228693, uint32_t(1)); }); })), Value(0.96)}; invoke(t228688, NM(479), SITE(142870), t228689, uint32_t(2)); }); })}; invoke(t228686, NM(39), SITE(142871), t228687, uint32_t(5)); }); });
}
if (less(({ const Value t228695[] = {K2_95522}; call(G.eve3_3928, undefined, t228695, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t228700 = ({ const Value t228696 = K2_95522; ({ const Value t228697[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t228698[] = {({ const Value t228699[] = {K2_95522}; call(G.eve3_3928, undefined, t228699, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t228698, uint32_t(3)); }))))}; invoke(t228696, NM(479), SITE(142872), t228697, uint32_t(2)); }); }); set(c2_95532, NM(27), t228700, SITE(142873)); t228700; });
{ double e_95539 = (-11.0);
for (; (e_95539 <= 11.0); (void)(e_95539 = (e_95539 + 3.2))) {
(void)({ const Value t228702 = c2_95532; ({ const Value t228703[] = {({ const Value t228704 = B14_95524; ({ const Value t228705[] = {Value(e_95539)}; invoke(t228704, NM(481), SITE(142874), t228705, uint32_t(1)); }); }), ({ const Value t228706 = B14_95524; ({ const Value t228707[] = {Value((y_95530 - 0.12))}; invoke(t228706, NM(485), SITE(142875), t228707, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95524, NM(302), SITE(142876))))), Value(1.7)}; invoke(t228702, NM(46), SITE(142877), t228703, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// beside 128864
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95854 = c[0]; Value z_95855 = c[1]; Value s2_95856 = c[2]; 
if (truthy(get(self, NM(1754), SITE(143205)))) {
return ({ const Value t229296 = self; ({ const Value t229297[] = {x_95854, z_95855, s2_95856}; invoke(t229296, NM(3393), SITE(143206), t229297, uint32_t(3)); }); });
}
double l_95857 = 0.0;
{ double e_95858 = 0.0;
for (; (e_95858 < 7.0); (e_95858 = (e_95858 + 1.0))) {
{
Value p_95859 = ({ const Value t229299 = self; ({ const Value t229300[] = {s2_95856, G.P11_4168}; invoke(t229299, NM(81), SITE(143207), t229300, uint32_t(2)); }); }); double c2_95860 = std::cos(num(get(p_95859, NM(60), SITE(143208)))); double n3_95861 = std::sin(num(get(p_95859, NM(60), SITE(143209)))); double dx_95862 = (num(x_95854) - num(get(p_95859, NM(7), SITE(143210)))); double dz_95863 = (num(z_95855) - num(get(p_95859, NM(522), SITE(143211)))); double d_95864 = ((dx_95862 * n3_95861) - (dz_95863 * c2_95860));
(void)(l_95857 = ((dx_95862 * c2_95860) + (dz_95863 * n3_95861)));
if ((std::fabs(d_95864) < 0.01)) {
break;
}
(void)(s2_95856 = ({ Value t229303 = s2_95856; add(t229303, ({ const Value t229301[] = {Value((d_95864 / Jmax(0.12, (1.0 - ({ Value t229302 = get(p_95859, NM(152), SITE(143212)); (num(t229302) * l_95857); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229301, uint32_t(3)); })); }));
}
} }
return listed({s2_95856, Value(l_95857)});
}
// beneath 131083
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96368 = c[0]; Value n3_96369 = c[1]; Value lamps4_96370 = c[2]; Value mid6_96371 = c[3]; 
if (!truthy(lengthOf(lamps4_96370, SITE(143817)))) {
return undefined;
}
double low9_96372 = 1000000000.0;
Value mx_96373 = element(mid6_96371, 0.0); Value mz_96374 = element(mid6_96371, 2.0);
for (Walk t230023(lamps4_96370); t230023.next();) { Value q2_96376 = t230023.now();
(void)(low9_96372 = ({ double t230024 = low9_96372; Jmin(t230024, num(element(get(q2_96376, NM(124), SITE(143818)), 1.0))); }));
}
Value F6_96375 = get(L5_96368, NM(116), SITE(143819));
{ for (; ({ Value t230026 = add(n3_96369, Value(2.0)); less(t230026, get(L5_96368, NM(126), SITE(143820)), 0); }); (void)(n3_96369 = add(n3_96369, Value(3.0)))) {
{
double a2_96377 = (num(n3_96369) * 7.0); double b_96378 = (a2_96377 + 7.0); double c2_96379 = (b_96378 + 7.0);
if (((!equal(({ Value t230027 = get(L5_96368, NM(125), SITE(143821)); element(t230027, ((num(n3_96369) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t230030 = ({ Value t230028 = element(F6_96375, (a2_96377 + 1.0)); Value t230029 = element(F6_96375, (b_96378 + 1.0)); Jmin(Jmin(num(t230028), num(t230029)), num(element(F6_96375, (c2_96379 + 1.0)))); }); (t230030 > (low9_96372 - 0.4)); })) || ({ double t230036 = ({ double t230034 = ({ double t230031 = (num(element(F6_96375, a2_96377)) - num(mx_96373)); Jhypot(t230031, (num(element(F6_96375, (a2_96377 + 2.0))) - num(mz_96374))); }); double t230035 = ({ double t230032 = (num(element(F6_96375, b_96378)) - num(mx_96373)); Jhypot(t230032, (num(element(F6_96375, (b_96378 + 2.0))) - num(mz_96374))); }); Jmax(Jmax(t230034, t230035), ({ double t230033 = (num(element(F6_96375, c2_96379)) - num(mx_96373)); Jhypot(t230033, (num(element(F6_96375, (c2_96379 + 2.0))) - num(mz_96374))); })); }); (t230036 > G.REACH6_4305); }))) {
continue;
}
double ux_96380 = ({ Value t230037 = element(F6_96375, b_96378); (num(t230037) - num(element(F6_96375, a2_96377))); }); double uy_96381 = ({ Value t230038 = element(F6_96375, (b_96378 + 1.0)); (num(t230038) - num(element(F6_96375, (a2_96377 + 1.0)))); }); double uz_96382 = ({ Value t230039 = element(F6_96375, (b_96378 + 2.0)); (num(t230039) - num(element(F6_96375, (a2_96377 + 2.0)))); }); double vx_96383 = ({ Value t230040 = element(F6_96375, c2_96379); (num(t230040) - num(element(F6_96375, a2_96377))); }); double vy_96384 = ({ Value t230041 = element(F6_96375, (c2_96379 + 1.0)); (num(t230041) - num(element(F6_96375, (a2_96377 + 1.0)))); }); double vz_96385 = ({ Value t230042 = element(F6_96375, (c2_96379 + 2.0)); (num(t230042) - num(element(F6_96375, (a2_96377 + 2.0)))); }); double x_96386 = ((uy_96381 * vz_96385) - (uz_96382 * vy_96384)); double y_96387 = ((uz_96382 * vx_96383) - (ux_96380 * vz_96385)); double z_96388 = ((ux_96380 * vy_96384) - (uy_96381 * vx_96383)); double l_96389 = ({ const double t230043 = Jhypot({x_96386, y_96387, z_96388}); truthy(t230043) ? t230043 : 1.0; }); double far8_96390 = (((((ux_96380 * ux_96380) + (uz_96382 * uz_96382)) > 64.0) || (((vx_96383 * vx_96383) + (vz_96385 * vz_96385)) > 64.0)) ? 0.45 : 0.0);
{ double e_96391 = 0.0;
for (; (e_96391 < 3.0); (e_96391 = (e_96391 + 1.0))) {
{
double i_96392 = (a2_96377 + (e_96391 * 7.0));
double g_96393 = 0.0;
Value px3_96394 = ({ Value t230045 = element(F6_96375, i_96392); add(t230045, Value(((num(mx_96373) - num(element(F6_96375, i_96392))) * far8_96390))); }); Value pz_96395 = ({ Value t230046 = element(F6_96375, (i_96392 + 2.0)); add(t230046, Value(((num(mz_96374) - num(element(F6_96375, (i_96392 + 2.0)))) * far8_96390))); });
for (Walk t230047(lamps4_96370); t230047.next();) { Value q2_96396 = t230047.now();
{
double dx_96397 = (num(element(get(q2_96396, NM(124), SITE(143822)), 0.0)) - num(px3_96394)); double dy_96398 = Jmax(0.3, ({ Value t230048 = element(get(q2_96396, NM(124), SITE(143823)), 1.0); (num(t230048) - num(element(F6_96375, (i_96392 + 1.0)))); })); double dz_96399 = (num(element(get(q2_96396, NM(124), SITE(143824)), 2.0)) - num(pz_96395)); double r4_96400 = (((dx_96397 * dx_96397) + (dy_96398 * dy_96398)) + (dz_96399 * dz_96399));
(void)(g_96393 = (g_96393 + ((Jmax(0.0, ((((dx_96397 * x_96386) + (dy_96398 * y_96387)) + (dz_96399 * z_96388)) / l_96389)) * dy_96398) / (r4_96400 * r4_96400))));
}
}
(void)({ Value t230051 = get(L5_96368, NM(125), SITE(143825)); double t230052 = ((num(({ Value t230049 = n3_96369; add(t230049, Value(e_96391)); })) * 28.0) + 15.0); ({ const double t230050 = G.LITE_4304; put(t230051, Value(t230052), Value(t230050)); t230050; }); });
(void)({ const double t230056 = ({ double t230055 = G.TOP5_4303; Jmin(t230055, ({ double t230054 = G.BACK3_4301; (t230054 + (({ double t230053 = G.POWER2_4302; (t230053 * g_96393); }) * (truthy(far8_96390) ? 0.5 : 1.0))); })); }); put(F6_96375, Value((i_96392 + 4.0)), Value(t230056)); t230056; });
(void)({ const double t230057 = 0.0; put(F6_96375, Value((i_96392 + 5.0)), Value(t230057)); t230057; });
}
} }
}
} }
return undefined;
}
// farm 131148
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96456 = c[0]; Value sc_96457 = c[1]; Value L5_96458 = c[2]; Value i_96459 = c[3]; 
const Value t230135 = T6_96456; needObject(t230135); Value a2_96460 = get(t230135, NM(60), SITE(143841)); Value box11_96461 = get(t230135, NM(488), SITE(143842)); Value m3_96462 = get(i_96459, NM(103), SITE(143843)); double M7_96463 = 12.7; double o_96464 = 5.7; double x_96465 = 15.5; double y_96466 = 4.62; double r4_96467 = 6.2; double X_96468 = 12.4; Value tin_96469 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_96470 = 14.0;
for (Walk t230136(listed({Value((-1.0)), Value(1.0)})); t230136.next();) { Value e_96471 = t230136.now();
{
{ double n3_96472 = 0.0;
for (; (n3_96472 < N8_96470); (n3_96472 = (n3_96472 + 1.0))) {
{
double u_96473 = (((n3_96472 / N8_96470) * 2.0) - 1.0); double v_96474 = ((((n3_96472 + 1.0) / N8_96470) * 2.0) - 1.0);
(void)({ const Value t230138 = L5_96458; ({ const Value t230139[] = {({ const Value t230140[] = {add(m3_96462, Value((u_96473 * x_96465))), Value((M7_96463 + (num(e_96471) * o_96464))), Value((y_96466 + 0.3))}; call(a2_96460, undefined, t230140, uint32_t(3)); }), ({ const Value t230141[] = {add(m3_96462, Value((v_96474 * x_96465))), Value((M7_96463 + (num(e_96471) * o_96464))), Value((y_96466 + 0.3))}; call(a2_96460, undefined, t230141, uint32_t(3)); }), ({ const Value t230142[] = {add(m3_96462, Value((v_96474 * X_96468))), Value(M7_96463), Value(r4_96467)}; call(a2_96460, undefined, t230142, uint32_t(3)); }), ({ const Value t230143[] = {add(m3_96462, Value((u_96473 * X_96468))), Value(M7_96463), Value(r4_96467)}; call(a2_96460, undefined, t230143, uint32_t(3)); }), ({ const Value t230144 = sc_96457; ({ const Value t230145[] = {({ const Value t230146[] = {tin_96469, Value(({ double t230147 = (truthy(double(i32(n3_96472) & i32(1.0))) ? 1.04 : 0.93); (t230147 * (less(e_96471, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4295, undefined, t230146, uint32_t(2)); })}; invoke(t230144, NM(512), SITE(143844), t230145, uint32_t(1)); }); }), Value(3.0)}; invoke(t230138, NM(767), SITE(143845), t230139, uint32_t(6)); }); });
}
} }
{ double n3_96475 = 0.0;
for (; (n3_96475 < 4.0); (n3_96475 = (n3_96475 + 1.0))) {
{
double u_96476 = ((n3_96475 / 2.0) - 1.0); double v_96477 = (((n3_96475 + 1.0) / 2.0) - 1.0);
(void)({ const Value t230149 = L5_96458; ({ const Value t230150[] = {({ const Value t230151[] = {add(m3_96462, Value((num(e_96471) * x_96465))), Value((M7_96463 + (u_96476 * o_96464))), Value((y_96466 + 0.3))}; call(a2_96460, undefined, t230151, uint32_t(3)); }), ({ const Value t230152[] = {add(m3_96462, Value((num(e_96471) * x_96465))), Value((M7_96463 + (v_96477 * o_96464))), Value((y_96466 + 0.3))}; call(a2_96460, undefined, t230152, uint32_t(3)); }), ({ const Value t230153[] = {add(m3_96462, Value((num(e_96471) * X_96468))), Value(M7_96463), Value(r4_96467)}; call(a2_96460, undefined, t230153, uint32_t(3)); }), ({ const Value t230154[] = {add(m3_96462, Value((num(e_96471) * X_96468))), Value(M7_96463), Value(r4_96467)}; call(a2_96460, undefined, t230154, uint32_t(3)); }), ({ const Value t230155 = sc_96457; ({ const Value t230156[] = {({ const Value t230157[] = {tin_96469, Value((truthy(double(i32(n3_96475) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim7_4295, undefined, t230157, uint32_t(2)); })}; invoke(t230155, NM(512), SITE(143846), t230156, uint32_t(1)); }); }), Value(3.0)}; invoke(t230149, NM(767), SITE(143847), t230150, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t230158[] = {Value((num(m3_96462) - x_96465)), add(m3_96462, Value(x_96465)), Value((M7_96463 - o_96464)), Value((M7_96463 + o_96464)), Value(y_96466), Value((y_96466 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_96461, undefined, t230158, uint32_t(7)); });
for (Walk t230159(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t230159.next();) { Value s2_96478 = t230159.now();
(void)({ const Value t230160[] = {Value((num(add(m3_96462, s2_96478)) - 0.1)), add(add(m3_96462, s2_96478), Value(0.1)), Value((G.P13_4294 - 0.1)), Value((G.P13_4294 + 0.1)), Value(0.15), Value(y_96466), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_96461, undefined, t230160, uint32_t(7)); });
}
return Value(y_96466);
}
// constructor 131888
Value w16222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_96990 = c[0]; 
(void)({ const Value t230956 = ({ const Value t230955[] = {Value(9000.0)}; construct(Heap2_96990, t230955, uint32_t(1)); }); set(self, NM(207), t230956, SITE(144304)); t230956; });
return self;
}
// draw 131892
Value w16223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96991 = c[0]; Value K2_96992 = c[1]; Value s2_96993 = c[2]; Value time_96994 = c[3]; 
Value M7_96995 = construct(global(NM(653), SITE(144305)), nullptr, uint32_t(0));
for (Walk t230957(({ const Value t230958 = get(get(A3_96991, NM(173), SITE(144306)), NM(450), SITE(144307)); invoke(t230958, NM(1419), SITE(144308), nullptr, uint32_t(0)); })); t230957.next();) { Value q2_96999 = t230957.now();
for (Walk t230959(get(q2_96999, NM(637), SITE(144309))); t230959.next();) { Value i_97000 = t230959.now();
if (truthy(({ Value t230961; t230961 = ({ const Value t230963 = ({ const Value t230962 = i_97000; if (t230962.none()) goto L230960; get(t230962, NM(780), SITE(144310)); }); if (t230963.none()) goto L230960; get(t230963, NM(740), SITE(144311)); }); L230960: t230961; }))) {
{
Value e_97001 = ({ const Value t230964 = M7_96995; ({ const Value t230965[] = {get(get(i_97000, NM(780), SITE(144312)), NM(103), SITE(144313))}; invoke(t230964, NM(75), SITE(144314), t230965, uint32_t(1)); }); });
if (!truthy(e_97001)) {
(void)({ const Value t230966 = M7_96995; ({ const Value t230967[] = {get(get(i_97000, NM(780), SITE(144315)), NM(103), SITE(144316)), (e_97001 = made(SHAPE(2250), {get(i_97000, NM(780), SITE(144317)), construct(global(NM(653), SITE(144318)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(144319)), nullptr, uint32_t(0))}))}; invoke(t230966, NM(76), SITE(144320), t230967, uint32_t(2)); }); });
}
(void)({ const Value t230968 = get(e_97001, NM(140), SITE(144321)); ({ const Value t230969[] = {get(q2_96999, NM(152), SITE(144322)), get(get(i_97000, NM(780), SITE(144323)), NM(140), SITE(144324))}; invoke(t230968, NM(76), SITE(144325), t230969, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_97000, NM(780), SITE(144326)), NM(651), SITE(144327)), SITE(144328)))) {
(void)({ const Value t230970 = get(e_97001, NM(171), SITE(144329)); ({ const Value t230971[] = {get(q2_96999, NM(152), SITE(144330)), get(get(i_97000, NM(780), SITE(144331)), NM(651), SITE(144332))}; invoke(t230970, NM(76), SITE(144333), t230971, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_96995, NM(111), SITE(144334)))) {
return Value(0.0);
}
Value L5_96996 = get(self, NM(207), SITE(144335)); Value T6_96997 = get(A3_96991, NM(1565), SITE(144336)); Value E2_96998 = get(A3_96991, NM(287), SITE(144337));
(void)({ const double t230972 = 0.0; set(L5_96996, NM(126), Value(t230972), SITE(144338)); t230972; });
(void)({ const Value t230974 = ({ Arr* t230973 = array(1); spread(t230973, E2_96998); Value{t230973}; }); set(self, NM(287), t230974, SITE(144339)); t230974; });
(void)({ const Value t230975 = Value(array()); set(self, NM(197), t230975, SITE(144340)); t230975; });
(void)({ const Value t230977 = ({ const Value t230976[] = {get(get(K2_96992, NM(207), SITE(144341)), NM(65), SITE(144342)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230976, uint32_t(3)); }); set(self, NM(65), t230977, SITE(144343)); t230977; });
for (Walk t230978(({ const Value t230980 = M7_96995; invoke(t230980, NM(1419), SITE(144346), nullptr, uint32_t(0)); })); t230978.next();) { const Value t230979 = t230978.now(); needObject(t230979); Value l_97002 = get(t230979, NM(117), SITE(144344)); Value h4_97003 = get(t230979, NM(140), SITE(144345));
{
if (truthy(get(l_97002, NM(1939), SITE(144347)))) {
{
(void)({ const Value t230981 = self; ({ const Value t230982[] = {l_97002, ({ const Value t230983 = M7_96995; ({ const Value t230984[] = {get(l_97002, NM(103), SITE(144348))}; invoke(t230983, NM(75), SITE(144349), t230984, uint32_t(1)); }); }), T6_96997, E2_96998, s2_96993, time_96994}; invoke(t230981, NM(1939), SITE(144350), t230982, uint32_t(6)); }); });
continue;
}
}
Value t_97004 = f532(l_97002, time_96994);
if (!truthy(t_97004)) {
continue;
}
Value r4_97005 = Value(function(w16224, "r4", 1, {l_97002}, 2)); double len3_97006 = (num(get(t_97004, NM(380), SITE(144351))) - 0.8); Value o_97007 = ({ Value t230986 = get(l_97002, NM(651), SITE(144352)); add(t230986, Value((less(get(l_97002, NM(62), SITE(144355)), Value(4.0), 1) ? (({ Value t230985 = get(t_97004, NM(370), SITE(144353)); (num(t230985) * num(get(l_97002, NM(62), SITE(144354)))); }) * 0.46) : 0.0))); }); double end2_97008 = (num(get(l_97002, NM(295), SITE(144356))) - 6.0);
{ double j_97019 = 0.0;
for (; ({ double t230988 = j_97019; less(Value(t230988), get(t_97004, NM(126), SITE(144357)), 0); }); (j_97019 = (j_97019 + 1.0))) {
{
double X_97020 = ({ Value t230991 = get(t_97004, NM(7), SITE(144358)); (num(t230991) - ({ double t230990 = ({ Value t230989 = get(t_97004, NM(370), SITE(144359)); (num(t230989) * (j_97019 + 0.5)); }); (t230990 * num(get(t_97004, NM(380), SITE(144360)))); })); });
if ((((X_97020 < (num(s2_96993) - 160.0)) || less(Value(X_97020), add(s2_96993, Value(2500.0)), 1)) || (std::fabs((X_97020 - num(get(l_97002, NM(103), SITE(144361))))) > end2_97008))) {
continue;
}
Value f3_97021 = f16225((X_97020 + ((num(get(t_97004, NM(370), SITE(144362))) * len3_97006) / 2.0)), h4_97003, l_97002, end2_97008, T6_96997, o_97007, E2_96998); Value b_97022 = f16225((X_97020 - ((num(get(t_97004, NM(370), SITE(144363))) * len3_97006) / 2.0)), h4_97003, l_97002, end2_97008, T6_96997, o_97007, E2_96998);
if ((!truthy(f3_97021) || !truthy(b_97022))) {
continue;
}
(void)({ const Value t230992 = self; ({ const Value t230993[] = {get(l_97002, NM(603), SITE(144364)), Value(j_97019), get(t_97004, NM(126), SITE(144365)), f3_97021, b_97022, r4_97005, Value((X_97020 - num(s2_96993))), get(l_97002, NM(516), SITE(144366))}; invoke(t230992, NM(2935), SITE(144367), t230993, uint32_t(8)); }); });
}
} }
}
}
return get(L5_96996, NM(126), SITE(144368));
}
// lettersWide 132930
Value w16258(const Call& c) { (void)c;     Value t_97207 = c[0]; Value h4_97208 = c[1]; 
return Value(((num(({ const Value t231178 = ({ Arr* t231177 = array(1); spread(t231177, t_97207); Value{t231177}; }); ({ const Value t231179[] = {Value(function(w16259, "", 2, {}, 2)), Value((-1.4))}; invoke(t231178, NM(132), SITE(144465), t231179, uint32_t(2)); }); })) * num(h4_97208)) / 6.0));
}
// sock 133182
Value w16291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97419 = c[0]; Value d_97420 = c[1]; 
(void)({ const Value t231579 = self; ({ const Value t231580[] = {X_97419, d_97420}; invoke(t231579, NM(81), SITE(144683), t231580, uint32_t(2)); }); });
(void)({ const Value t231581 = self; ({ const Value t231582[] = {X_97419, d_97420, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4392, NM(559), SITE(144684))}; invoke(t231581, NM(700), SITE(144685), t231582, uint32_t(6)); }); });
{ double i_97421 = 0.0;
for (; (i_97421 < 5.0); (i_97421 = (i_97421 + 1.0))) {
{
Value a2_97422 = add(X_97419, Value((i_97421 * 0.62))); Value b_97423 = add(a2_97422, Value(0.62)); double r0_97424 = (0.42 - (i_97421 * 0.05)); double r12_97425 = (r0_97424 - 0.05); double y_97426 = (5.75 - (i_97421 * 0.1));
(void)({ const Value t231584 = self; ({ const Value t231585[] = {listed({listed({a2_97422, Value((y_97426 - r0_97424)), d_97420}), listed({b_97423, Value(((y_97426 - 0.1) - r12_97425)), d_97420}), listed({b_97423, Value(((y_97426 - 0.1) + r12_97425)), d_97420}), listed({a2_97422, Value((y_97426 + r0_97424)), d_97420})}), (truthy(double(i32(i_97421) & i32(1.0))) ? get(G.C2_4392, NM(559), SITE(144686)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t231584, NM(169), SITE(144687), t231585, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 133792
Value w16359(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value bam_97846 = c.fn->held_()[1];  Value X_97926 = c[0]; Value i_97927 = c[1]; Value h4_97928 = c[2]; 
(void)({ double t232540 = (1.15 + (0.35 * num(call(h4_97928, undefined, nullptr, uint32_t(0))))); f16348(X_97926, 0.2, t232540, (0.1 * (num(({ const Value t232539[] = {Value(1.0)}; call(h4_97928, undefined, t232539, uint32_t(1)); })) - 0.5)), K2_97841, bam_97846); });
Value E2_97929 = add(X_97926, Value(2.3));
for (Walk t232541(listed({Value(0.42), Value(0.86)})); t232541.next();) { Value y_97930 = t232541.now();
{
(void)({ const Value t232542 = K2_97841; ({ const Value t232543[] = {Value((num(X_97926) - 0.15)), add(y_97930, Value((0.08 * (num(({ const Value t232544[] = {Value(2.0), y_97930}; call(h4_97928, undefined, t232544, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_97929, Value(0.12)), add(y_97930, Value((0.1 * (num(({ const Value t232545[] = {Value(3.0), y_97930}; call(h4_97928, undefined, t232545, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t232546[] = {bam_97846, Value((0.84 + (0.2 * num(({ const Value t232547[] = {Value(4.0), y_97930}; call(h4_97928, undefined, t232547, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232546, uint32_t(2)); })}; invoke(t232542, NM(146), SITE(145096), t232543, uint32_t(8)); }); });
}
}
if (less(({ const Value t232548[] = {Value(5.0)}; call(h4_97928, undefined, t232548, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t232549 = K2_97841; ({ const Value t232550[] = {X_97926, Value(0.1), Value(0.13), E2_97929, Value(0.82), Value(0.13), Value(0.05), ({ const Value t232551[] = {bam_97846, Value(0.8)}; call(G.dim10_4391, undefined, t232551, uint32_t(2)); })}; invoke(t232549, NM(146), SITE(145097), t232550, uint32_t(8)); }); });
}
for (Walk t232552(listed({Value(0.42), Value(0.86)})); t232552.next();) { Value y_97931 = t232552.now();
(void)({ const Value t232553 = K2_97841; ({ const Value t232554[] = {Value((num(X_97926) - 0.06)), add(X_97926, Value(0.07)), Value((num(y_97931) - 0.04)), add(y_97931, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t232553, NM(568), SITE(145098), t232554, uint32_t(6)); }); });
}
if (less(({ const Value t232555[] = {Value(6.0)}; call(h4_97928, undefined, t232555, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t232556 = K2_97841; ({ const Value t232557[] = {listed({listed({add(X_97926, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_97926, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_97926, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_97926, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t232558 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t232558, Jmod(num(i_97927), 3.0)); })}; invoke(t232556, NM(169), SITE(145099), t232557, uint32_t(2)); }); });
}
return undefined;
}
// up 134305
Value w16390(const Call& c) { (void)c;      
return TX(13863);
}
// build 134542
Value w16412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98221 = c[0]; Value X_98222 = c[1]; Value near14_98223 = c[2]; Value s2_98224 = c[3]; 
Value wallc_98225 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_98226 = get(K2_98221, NM(126), SITE(145655)); Value ZONES_98227 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_98229 = add(get(K2_98221, NM(514), SITE(145656)), Value(206.0));
(void)({ const Value t233660 = K2_98221; ({ const Value t233661[] = {Value(8.0), Value(function(w16414, "", 2, {end2_98229, K2_98221, wallc_98225, ZONES_98227}, 2))}; invoke(t233660, NM(1179), SITE(145657), t233661, uint32_t(2)); }); });
(void)({ const Value t233662 = K2_98221; ({ const Value t233663[] = {add(X_98222, Value(13.0)), Value(8.0)}; invoke(t233662, NM(81), SITE(145658), t233663, uint32_t(2)); }); });
(void)({ const Value t233664 = K2_98221; ({ const Value t233665[] = {Value(8.0), Value(function(w16415, "", 3, {end2_98229, K2_98221, wallc_98225}, 2))}; invoke(t233664, NM(1179), SITE(145659), t233665, uint32_t(2)); }); });
(void)({ const Value t233666 = K2_98221; ({ const Value t233667[] = {add(X_98222, Value(13.0)), Value(0.0)}; invoke(t233666, NM(81), SITE(145660), t233667, uint32_t(2)); }); });
{ double x_98247 = (num(X_98222) - 4.0);
for (; ({ double t233669 = x_98247; (t233669 < Jmin(num(add(X_98222, Value(30.0))), num(end2_98229))); }); (void)(x_98247 = (x_98247 + 8.5))) {
{
double e_98248 = ({ double t233670 = (x_98247 + 8.5); Jmin(t233670, num(add(X_98222, Value(30.0)))); });
(void)({ const Value t233671 = K2_98221; ({ const Value t233672[] = {Value(x_98247), Value(e_98248), Value(0.0), get(get(K2_98221, NM(1903), SITE(145661)), NM(491), SITE(145662)), Value(17.0), ({ const Value t233673[] = {wallc_98225, Value(0.92)}; call(G.dim10_4391, undefined, t233673, uint32_t(2)); })}; invoke(t233671, NM(568), SITE(145663), t233672, uint32_t(6)); }); });
(void)({ const Value t233674 = K2_98221; ({ const Value t233675[] = {Value(x_98247), Value(e_98248), Value(1.0), Value(1.5), Value(16.97), f16413(Value(x_98247), ZONES_98227)}; invoke(t233674, NM(568), SITE(145664), t233675, uint32_t(6)); }); });
}
} }
(void)({ const Value t233676 = K2_98221; ({ const Value t233677[] = {Value((num(X_98222) - 4.0)), add(X_98222, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t233676, NM(568), SITE(145665), t233677, uint32_t(6)); }); });
(void)({ const Value t233678 = K2_98221; ({ const Value t233679[] = {Value((num(X_98222) - 4.0)), add(X_98222, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t233678, NM(568), SITE(145666), t233679, uint32_t(6)); }); });
if (((Jmod(num(n3_98226), 2.0) == 0.0) && less(X_98222, end2_98229, 0))) {
(void)({ const Value t233680 = K2_98221; ({ const Value t233681[] = {TX(13868), add(X_98222, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16413(X_98222, ZONES_98227), made(SHAPE(2269), {Value(0.2)})}; invoke(t233680, NM(1901), SITE(145667), t233681, uint32_t(7)); }); });
}
if (truthy(({ const double t233682 = Jmod(num(n3_98226), 2.0); !truthy(t233682) ? Value(t233682) : Value(less(X_98222, end2_98229, 0)); }))) {
{
(void)({ const Value t233683 = K2_98221; ({ const Value t233684[] = {add(X_98222, Value(6.0)), Value(16.0)}; invoke(t233683, NM(81), SITE(145668), t233684, uint32_t(2)); }); });
(void)({ const Value t233685 = K2_98221; ({ const Value t233686[] = {add(X_98222, Value(5.0)), add(X_98222, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t233685, NM(488), SITE(145669), t233686, uint32_t(7)); }); });
(void)({ const Value t233687 = K2_98221; ({ const Value t233688[] = {add(X_98222, Value(5.1)), add(X_98222, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t233687, NM(488), SITE(145670), t233688, uint32_t(7)); }); });
(void)({ const Value t233689 = K2_98221; ({ const Value t233690[] = {add(X_98222, Value(5.1)), add(X_98222, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t233689, NM(568), SITE(145671), t233690, uint32_t(7)); }); });
(void)({ const Value t233691 = K2_98221; ({ const Value t233692[] = {TX(13869), add(X_98222, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4392, NM(559), SITE(145672)), made(SHAPE(230), {Value(2.0)})}; invoke(t233691, NM(1901), SITE(145673), t233692, uint32_t(7)); }); });
(void)({ const Value t233693 = get(K2_98221, NM(197), SITE(145674)); ({ const Value t233694[] = {made(SHAPE(717), {add(X_98222, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t233693, NM(2), SITE(145675), t233694, uint32_t(1)); }); });
}
}
double who3_98230 = (less(near14_98223, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t233695(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t233695.next();) { const Value t233696 = listOf(t233695.now()); Value d_98249 = element(t233696, 0.0); Value k_98250 = element(t233696, 1.0);
{ double x_98251 = (num(X_98222) - 3.0);
for (; ({ double t233698 = x_98251; less(Value(t233698), add(X_98222, Value(29.0)), 0); }); (void)(x_98251 = (x_98251 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_98251 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t233699 = x_98251; (t233699 > (num(end2_98229) - 4.0)); }))) {
continue;
}
Value h4_98252 = ({ const Value t233700 = K2_98221; invoke(t233700, NM(61), SITE(145676), nullptr, uint32_t(0)); }); Value h22_98253 = ({ const Value t233701 = K2_98221; invoke(t233701, NM(61), SITE(145677), nullptr, uint32_t(0)); });
if (((less(d_98249, Value(2.0), 0) && (x_98251 > (-46.0))) && (x_98251 < 74.0))) {
continue;
}
if (less(h4_98252, Value((who3_98230 * (truthy(k_98250) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t233702 = K2_98221; ({ const Value t233703[] = {Value(x_98251), d_98249, ({ const Value t233704[] = {({ Value t233705 = G.CARS3_4395; element(t233705, double(i32((num(h22_98253) * num(lengthOf(G.CARS3_4395, SITE(145678))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4391, undefined, t233704, uint32_t(2)); }), Value(Jmod((num(h22_98253) * 7.0), 1.0))}; invoke(t233702, NM(166), SITE(145679), t233703, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t233706 = K2_98221; ({ const Value t233707[] = {add(X_98222, Value(13.0)), Value(1.0)}; invoke(t233706, NM(81), SITE(145680), t233707, uint32_t(2)); }); });
if ((less(X_98222, Value((-45.0)), 1) && less(X_98222, Value(90.0), 0))) {
{
for (Walk t233708(((((num(X_98222) - 3.0) < 24.5) && less(add(X_98222, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_98222) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_98222) - 3.0), 24.5)), add(X_98222, Value(29.0))})}) : listed({listed({Value((num(X_98222) - 3.0)), Value(Jmin(num(add(X_98222, Value(29.0))), 90.0))})}))); t233708.next();) { const Value t233709 = listOf(t233708.now()); Value a2_98254 = element(t233709, 0.0); Value b_98255 = element(t233709, 1.0);
if (less(b_98255, add(a2_98254, Value(1.0)), 1)) {
{
(void)({ const double t233710 = (0.46 * num(near14_98223)); set(K2_98221, NM(280), Value(t233710), SITE(145681)); t233710; });
(void)({ const Value t233711 = K2_98221; ({ const Value t233712[] = {a2_98254, b_98255, Value(1.5), Value(0.8)}; invoke(t233711, NM(1838), SITE(145682), t233712, uint32_t(4)); }); });
(void)({ const double t233713 = (0.2 * num(near14_98223)); set(K2_98221, NM(280), Value(t233713), SITE(145683)); t233713; });
(void)({ const Value t233714 = K2_98221; ({ const Value t233715[] = {a2_98254, b_98255, Value(2.3), Value(1.1), Value(0.3)}; invoke(t233714, NM(1838), SITE(145684), t233715, uint32_t(5)); }); });
}
}
}
(void)({ const double t233716 = 1.0; set(K2_98221, NM(280), Value(t233716), SITE(145685)); t233716; });
}
}
if ((less(s2_98224, Value(0.0), 0) && equal(n3_98226, Value(0.0)))) {
{
(void)({ const Value t233717 = K2_98221; ({ const Value t233718[] = {add(X_98222, Value(2.0)), Value(1.2)}; invoke(t233717, NM(81), SITE(145686), t233718, uint32_t(2)); }); });
(void)({ const Value t233719 = K2_98221; ({ const Value t233720[] = {add(X_98222, Value(1.6)), add(X_98222, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t233719, NM(488), SITE(145687), t233720, uint32_t(7)); }); });
(void)({ const Value t233721 = K2_98221; ({ const Value t233722[] = {add(X_98222, Value(1.7)), add(X_98222, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t233721, NM(568), SITE(145688), t233722, uint32_t(6)); }); });
(void)({ const Value t233723 = K2_98221; ({ const Value t233724[] = {add(X_98222, Value(1.7)), add(X_98222, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t233723, NM(568), SITE(145689), t233724, uint32_t(6)); }); });
(void)({ const Value t233725 = K2_98221; ({ const Value t233726[] = {add(X_98222, Value(2.3)), add(X_98222, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t233725, NM(568), SITE(145690), t233726, uint32_t(7)); }); });
(void)({ const Value t233727 = K2_98221; ({ const Value t233728[] = {add(X_98222, Value(1.75)), add(X_98222, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t233727, NM(488), SITE(145691), t233728, uint32_t(7)); }); });
(void)({ const Value t233729 = K2_98221; ({ const Value t233730[] = {add(X_98222, Value(1.77)), add(X_98222, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4392, NM(1848), SITE(145692))}; invoke(t233729, NM(568), SITE(145693), t233730, uint32_t(6)); }); });
(void)({ const Value t233731 = K2_98221; ({ const Value t233732[] = {add(X_98222, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t233731, NM(166), SITE(145694), t233732, uint32_t(4)); }); });
(void)({ const Value t233733 = K2_98221; ({ const Value t233734[] = {add(X_98222, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t233733, NM(166), SITE(145695), t233734, uint32_t(4)); }); });
}
}
if ((less(s2_98224, Value(0.0), 0) && equal(n3_98226, Value(1.0)))) {
{
(void)({ const Value t233735 = K2_98221; ({ const Value t233736[] = {add(X_98222, Value(9.0)), Value(3.0)}; invoke(t233735, NM(81), SITE(145696), t233736, uint32_t(2)); }); });
(void)({ const Value t233737 = K2_98221; ({ const Value t233738[] = {add(X_98222, Value(7.0)), add(X_98222, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233737, NM(488), SITE(145697), t233738, uint32_t(7)); }); });
(void)({ const Value t233739 = K2_98221; ({ const Value t233740[] = {add(X_98222, Value(7.0)), add(X_98222, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t233739, NM(568), SITE(145698), t233740, uint32_t(6)); }); });
(void)({ const Value t233741 = K2_98221; ({ const Value t233742[] = {add(X_98222, Value(7.1)), add(X_98222, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t233741, NM(568), SITE(145699), t233742, uint32_t(7)); }); });
for (Walk t233743(listed({Value(7.0), Value(8.8), Value(10.54)})); t233743.next();) { Value q2_98256 = t233743.now();
(void)({ const Value t233744 = K2_98221; ({ const Value t233745[] = {add(X_98222, q2_98256), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233744, NM(700), SITE(145700), t233745, uint32_t(6)); }); });
}
(void)({ const Value t233746 = K2_98221; ({ const Value t233747[] = {add(X_98222, Value(6.8)), add(X_98222, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t233746, NM(488), SITE(145701), t233747, uint32_t(7)); }); });
(void)({ const Value t233748 = K2_98221; ({ const Value t233749[] = {add(X_98222, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t233748, NM(1785), SITE(145702), t233749, uint32_t(4)); }); });
(void)({ const Value t233750 = K2_98221; ({ const Value t233751[] = {TX(4159), add(X_98222, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4392, NM(65), SITE(145703))}; invoke(t233750, NM(1901), SITE(145704), t233751, uint32_t(6)); }); });
(void)({ const Value t233752 = get(K2_98221, NM(197), SITE(145705)); ({ const Value t233753[] = {made(SHAPE(717), {add(X_98222, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t233752, NM(2), SITE(145706), t233753, uint32_t(1)); }); });
}
}
if ((less(s2_98224, Value(0.0), 1) && equal(n3_98226, Value(1.0)))) {
{
(void)({ const Value t233754 = K2_98221; ({ const Value t233755[] = {add(X_98222, Value(9.0)), Value(14.0)}; invoke(t233754, NM(81), SITE(145707), t233755, uint32_t(2)); }); });
(void)({ const Value t233756 = K2_98221; ({ const Value t233757[] = {add(X_98222, Value(5.0)), add(X_98222, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_98221, NM(1903), SITE(145708)), NM(491), SITE(145709)), ({ const Value t233758[] = {wallc_98225, Value(1.04)}; call(G.dim10_4391, undefined, t233758, uint32_t(2)); })}; invoke(t233756, NM(488), SITE(145710), t233757, uint32_t(7)); }); });
(void)({ const Value t233759 = K2_98221; ({ const Value t233760[] = {add(X_98222, Value(7.6)), add(X_98222, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t233759, NM(568), SITE(145711), t233760, uint32_t(6)); }); });
(void)({ const Value t233761 = K2_98221; ({ const Value t233762[] = {add(X_98222, Value(8.0)), add(X_98222, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t233761, NM(568), SITE(145712), t233762, uint32_t(7)); }); });
(void)({ const Value t233763 = K2_98221; ({ const Value t233764[] = {add(X_98222, Value(7.7)), add(X_98222, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4392, NM(1848), SITE(145713))}; invoke(t233763, NM(568), SITE(145714), t233764, uint32_t(6)); }); });
(void)({ const Value t233765 = K2_98221; ({ const Value t233766[] = {add(X_98222, Value(9.9)), add(X_98222, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4392, NM(1848), SITE(145715))}; invoke(t233765, NM(568), SITE(145716), t233766, uint32_t(6)); }); });
(void)({ const Value t233767 = K2_98221; ({ const Value t233768[] = {add(X_98222, Value(8.7)), add(X_98222, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t233767, NM(568), SITE(145717), t233768, uint32_t(7)); }); });
(void)({ const Value t233769 = K2_98221; ({ const Value t233770[] = {TX(13868), add(X_98222, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(230), {Value(2.0)})}; invoke(t233769, NM(1901), SITE(145718), t233770, uint32_t(7)); }); });
(void)({ const Value t233771 = get(K2_98221, NM(197), SITE(145719)); ({ const Value t233772[] = {made(SHAPE(717), {add(X_98222, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t233771, NM(2), SITE(145720), t233772, uint32_t(1)); }); });
}
}
if ((less(s2_98224, Value(0.0), 0) && equal(n3_98226, Value(2.0)))) {
(void)({ const Value t233773 = K2_98221; ({ const Value t233774[] = {add(X_98222, Value(3.4)), Value(8.8)}; invoke(t233773, NM(3429), SITE(145721), t233774, uint32_t(2)); }); });
}
if (((less(s2_98224, Value(0.0), 1) && (Jmod(num(n3_98226), 3.0) == 2.0)) && less(X_98222, Value((num(end2_98229) - 40.0)), 0))) {
{
(void)({ const Value t233775 = K2_98221; ({ const Value t233776[] = {add(X_98222, Value(12.0)), Value(13.0)}; invoke(t233775, NM(81), SITE(145722), t233776, uint32_t(2)); }); });
(void)({ const Value t233777 = K2_98221; ({ const Value t233778[] = {add(X_98222, Value(2.0)), add(X_98222, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t233779[] = {wallc_98225, Value(0.8)}; call(G.dim10_4391, undefined, t233779, uint32_t(2)); })}; invoke(t233777, NM(675), SITE(145723), t233778, uint32_t(7)); }); });
(void)({ const Value t233780 = K2_98221; ({ const Value t233781[] = {listed({listed({add(X_98222, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_98222, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_98222, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_98222, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t233782[] = {wallc_98225, Value(0.84)}; call(G.dim10_4391, undefined, t233782, uint32_t(2)); })}; invoke(t233780, NM(169), SITE(145724), t233781, uint32_t(2)); }); });
{ double i_98257 = 0.0;
for (; (i_98257 < 6.0); (i_98257 = (i_98257 + 1.0))) {
(void)({ const Value t233784 = K2_98221; ({ const Value t233785[] = {listed({listed({({ Value t233786 = add(X_98222, Value(3.0)); add(t233786, Value((i_98257 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233787 = add(X_98222, Value(4.7)); add(t233787, Value((i_98257 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233788 = add(X_98222, Value(4.7)); add(t233788, Value((i_98257 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t233789 = add(X_98222, Value(3.0)); add(t233789, Value((i_98257 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_98257) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t233784, NM(169), SITE(145725), t233785, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// africa 135846
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98427 = c[0]; 
return ({ Arr* t234105 = array(2); spread(t234105, (truthy(get(R6_98427, NM(1675), SITE(145949))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t234105, (truthy(get(R6_98427, NM(1703), SITE(145950))) ? G.FARS_4472 : Value(array()))); Value{t234105}; });
}
// function 136311
Value w16533(const Call& c) { (void)c;     Value v_98800 = c[0]; Value i_98801 = c[1]; Value q2_98802 = c[2]; 
return Value((!truthy(i_98801) || ((num(v_98800) - num(element(q2_98802, (num(i_98801) - 1.0)))) > 0.2)));
}
// function 136315
Value w16535(const Call& c) { (void)c;     Value p_98806 = c[0]; Value q3_98807 = c[1]; 
return Value(({ Value t234831 = get(p_98806, NM(60), SITE(146516)); (num(t234831) - num(get(q3_98807, NM(60), SITE(146517)))); }));
}
// put7 137330
Value w16767(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D11_99980 = c.fn->held_()[0]; const Value V5_99976 = c.fn->held_()[1];  Value key7_99990 = c[0]; Value A3_99991 = c[1]; Value B14_99992 = c[2]; Value C7_99993 = c[3]; Value E2_99994 = c[4]; Value t236561 = c[5]; if (t236561.undef()) t236561 = Value(1.0); Value sh4_99995 = t236561; Value t236562 = c[6]; if (t236562.undef()) t236562 = Value((-1.0)); Value m0_99996 = t236562; Value t236563 = c[7]; if (t236563.undef()) t236563 = Value(1.0); Value m1_99997 = t236563; 
Value d_99998 = ({ const Value t236564 = D11_99980; ({ const Value t236565[] = {key7_99990}; invoke(t236564, NM(75), SITE(147698), t236565, uint32_t(1)); }); });
if (({ Value t236569 = ({ Value t236567; t236567 = ({ const Value t236568 = d_99998; if (t236568.none()) goto L236566; get(t236568, NM(7), SITE(147699)); }); L236566: t236567; }); equal(t236569, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_99999 = ({ Value t236570 = add(get(d_99998, NM(7), SITE(147700)), Value(0.5)); (num(t236570) / num(get(self, NM(3453), SITE(147701)))); }); double u1_100000 = ({ double t236572 = (num(({ Value t236571 = get(d_99998, NM(7), SITE(147702)); add(t236571, get(d_99998, NM(1013), SITE(147703))); })) - 0.5); (t236572 / num(get(self, NM(3453), SITE(147704)))); }); double v0_100001 = ({ double t236574 = (num(({ Value t236573 = get(d_99998, NM(8), SITE(147705)); add(t236573, get(d_99998, NM(552), SITE(147706))); })) - 0.5); (t236574 / num(get(self, NM(3454), SITE(147707)))); }); double v1_100002 = ({ Value t236575 = add(get(d_99998, NM(8), SITE(147708)), Value(0.5)); (num(t236575) / num(get(self, NM(3454), SITE(147709)))); });
for (Walk t236576(listed({listed({A3_99991, m0_99996, Value(v0_100001)}), listed({B14_99992, m1_99997, Value(v0_100001)}), listed({C7_99993, m1_99997, Value(v1_100002)}), listed({A3_99991, m0_99996, Value(v0_100001)}), listed({C7_99993, m1_99997, Value(v1_100002)}), listed({E2_99994, m0_99996, Value(v1_100002)})})); t236576.next();) { const Value t236577 = listOf(t236576.now()); Value p_100005 = element(t236577, 0.0); Value u_100006 = element(t236577, 1.0); Value v_100007 = element(t236577, 2.0);
(void)({ const Value t236578 = V5_99976; ({ const Value t236579[] = {element(p_100005, 0.0), element(p_100005, 1.0), element(p_100005, 2.0), Value(f16768(u_100006, u0_99999, u1_100000)), v_100007, Value(0.0), sh4_99995}; invoke(t236578, NM(2), SITE(147710), t236579, uint32_t(7)); }); });
}
return undefined;
}
// meet 138811
Value w16841(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8162;
}
// function 138975
Value w16858(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100253 = c.fn->held_()[0]; const Value Q6_100252 = c.fn->held_()[1]; const Value dt_100247 = c.fn->held_()[2];  Value i_100261 = c[0]; 
return ({ const Value t236957[] = {element(get(P15_100253, NM(140), SITE(148003)), i_100261), element(get(Q6_100252, NM(140), SITE(148004)), i_100261), Value(f16856(11.0, dt_100247))}; call(G.mix9_4554, undefined, t236957, uint32_t(3)); });
}
// function 141465
Value w16980(const Call& c) { (void)c;     Value t_100787 = c[0]; 
return listed({Value((num(get(t_100787, NM(103), SITE(148909))) - 56.0)), Value((num(get(t_100787, NM(103), SITE(148910))) - 40.0)), Value((num(get(t_100787, NM(103), SITE(148911))) - 26.0)), Value((num(get(t_100787, NM(103), SITE(148912))) - 16.0)), Value((num(get(t_100787, NM(103), SITE(148913))) - 9.0)), Value((num(get(t_100787, NM(103), SITE(148914))) - 4.0)), Value((num(get(t_100787, NM(103), SITE(148915))) - 0.01)), add(get(t_100787, NM(103), SITE(148916)), Value(0.01)), Value((num(get(t_100787, NM(101), SITE(148917))) - 0.01)), add(get(t_100787, NM(101), SITE(148918)), Value(0.01)), add(get(t_100787, NM(101), SITE(148919)), Value(4.0)), add(get(t_100787, NM(101), SITE(148920)), Value(9.0)), add(get(t_100787, NM(101), SITE(148921)), Value(16.0)), add(get(t_100787, NM(101), SITE(148922)), Value(26.0)), add(get(t_100787, NM(101), SITE(148923)), Value(40.0)), add(get(t_100787, NM(101), SITE(148924)), Value(56.0))});
}
// foot 141708
Value w17007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100993 = c[0]; Value z_100994 = c[1]; Value side8_100995 = c[2]; Value v_100996 = c[3]; 
Value M7_100997 = ({ const Value t238654 = self; Value t238653 = get(t238654, NM(1854), SITE(149249)); if (t238653.none()) { t238653 = construct(global(NM(653), SITE(149251)), nullptr, uint32_t(0)); set(t238654, NM(1854), t238653, SITE(149250)); } t238653; }); double c2_100998 = std::floor((num(X_100993) / 50.0));
Value l_100999 = ({ const Value t238655 = M7_100997; ({ const Value t238656[] = {Value(c2_100998)}; invoke(t238655, NM(75), SITE(149252), t238656, uint32_t(1)); }); }); Value b_101000 = null;
if (!truthy(l_100999)) {
{
if (less(get(M7_100997, NM(111), SITE(149253)), Value(400.0), 1)) {
(void)({ const Value t238657 = M7_100997; invoke(t238657, NM(478), SITE(149254), nullptr, uint32_t(0)); });
}
(void)({ const Value t238658 = M7_100997; ({ const Value t238659[] = {Value(c2_100998), (l_100999 = ({ const Value t238662 = ({ const Value t238660 = get(self, NM(4), SITE(149255)); ({ const Value t238661[] = {Value((num(X_100993) - 800.0)), add(X_100993, Value(800.0)), TX(592)}; invoke(t238660, NM(100), SITE(149256), t238661, uint32_t(3)); }); }); ({ const Value t238663[] = {Value(function(w17008, "", 1, {}, 2))}; invoke(t238662, NM(70), SITE(149257), t238663, uint32_t(1)); }); }))}; invoke(t238658, NM(76), SITE(149258), t238659, uint32_t(2)); }); });
}
}
for (Walk t238664(l_100999); t238664.next();) { Value q2_101002 = t238664.now();
if (((((!truthy(get(q2_101002, NM(137), SITE(149259))) && less(get(q2_101002, NM(693), SITE(149260)), Value(14.0), 1)) && less(X_100993, Value((num(get(q2_101002, NM(103), SITE(149261))) - 170.0)), 1)) && less(X_100993, add(get(q2_101002, NM(101), SITE(149262)), Value(170.0)), 0)) && (!truthy(b_101000) || ({ Value t238665 = get(q2_101002, NM(693), SITE(149263)); less(t238665, get(b_101000, NM(693), SITE(149264)), 1); })))) {
(void)(b_101000 = q2_101002);
}
}
if ((!truthy(b_101000) || less(v_100996, Value((0.4 * num(get(b_101000, NM(693), SITE(149265))))), 0))) {
return Value(0.0);
}
(void)({ const Value t238666 = get(self, NM(104), SITE(149266)); ({ const Value t238667[] = {b_101000, X_100993, z_100994, side8_100995}; invoke(t238666, NM(3272), SITE(149267), t238667, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(149268)), NM(3270), SITE(149269));
}
// function 141818
Value w17027(const Call& c) { (void)c;     Value i_101145 = c[0]; 
return Value((equal(get(i_101145, NM(83), SITE(149791)), TX(54)) || (equal(get(i_101145, NM(83), SITE(149792)), TX(55)) && ({ Value t239268 = get(i_101145, NM(516), SITE(149793)); !equal(t239268, ({ 0.0; undefined; })); }))));
}
// f3 142495
Value w17164(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101675 = c.fn->held_()[0]; const Value o_101708 = c.fn->held_()[1];  Value X_101742 = c[0]; 
Value p_101743 = ({ const Value t240232[] = {X_101742}; call(C7_101675, undefined, t240232, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t240233 = self; ({ const Value t240234[] = {p_101743, ({ const Value t240235[] = {p_101743}; call(o_101708, undefined, t240235, uint32_t(1)); })}; invoke(t240233, NM(1934), SITE(150642), t240234, uint32_t(2)); }); })) - 0.15)));
}
// function 142944
Value w17232(const Call& c) { (void)c;   const Value w_102118 = c.fn->held_()[0]; const Value X2_102167 = c.fn->held_()[1]; const Value H8_102170 = c.fn->held_()[2];  Value x_102175 = c[0]; 
return Value((num(({ const Value t241319 = w_102118; ({ const Value t241320[] = {add(X2_102167, x_102175)}; invoke(t241319, NM(42), SITE(151858), t241320, uint32_t(1)); }); })) - num(H8_102170)));
}
// function 144043
Value w17348(const Call& c) { (void)c;     Value __102951 = c[0]; Value i_102952 = c[1]; 
return Value(!truthy(double(i32(num(i_102952)) & i32(1.0))));
}
// function 145465
Value w17405(const Call& c) { (void)c;   const double a2_103151 = num(c.fn->held_()[0]);  Value v_103152 = c[0]; 
return Value((num(v_103152) * std::cos(a2_103151)));
}
// function 145485
Value w17412(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_103177 = c.fn->held_()[0]; const Value top3_103173 = c.fn->held_()[1]; const Value H7_103176 = c.fn->held_()[2];  Value z_103179 = c[0]; Value i_103180 = c[1]; 
return ({ const Value t243293[] = {element(W9_103177, i_103180), Value((num(({ const Value t243294[] = {z_103179}; call(top3_103173, undefined, t243294, uint32_t(1)); })) - 7.0)), ({ Value t243296 = ({ const Value t243295[] = {z_103179}; call(top3_103173, undefined, t243295, uint32_t(1)); }); add(t243296, element(H7_103176, i_103180)); }), z_103179, Value(0.32)}; call(G.rounded_4778, undefined, t243293, uint32_t(5)); });
}
// empty 145713
Value w17447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t243505(get(self, NM(3569), SITE(153847))); t243505.next();) { Value q2_103324 = t243505.now();
(void)({ const Value t243506 = self; ({ Arr* t243507 = array(1); spread(t243507, q2_103324); const Value t243507r = invoke(t243506, NM(1182), SITE(153848), t243507->a, uint32_t(t243507->n)); keep(t243507); t243507r; }); });
}
(void)({ const double t243508 = 0.0; set(get(self, NM(3569), SITE(153849)), NM(82), Value(t243508), SITE(153850)); t243508; });
return undefined;
}
// function 148213
Value w17649(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104419 = c.fn->held_()[0]; const Value H7_104412 = c.fn->held_()[1];   
return ({ const Value t246610[] = {o_104419, H7_104412}; call(G.stands2_4923, undefined, t246610, uint32_t(2)); });
}
// draw 148515
Value w17684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104675 = c[0]; 
Value g_104676 = get(gl_104675, NM(127), SITE(157092));
if (!truthy(get(self, NM(126), SITE(157093)))) {
return undefined;
}
(void)({ const Value t247063 = g_104676; ({ const Value t247064[] = {Value(false)}; invoke(t247063, NM(1828), SITE(157094), t247064, uint32_t(1)); }); });
(void)({ const Value t247065 = gl_104675; ({ const Value t247066[] = {TX(2577)}; invoke(t247065, NM(855), SITE(157095), t247066, uint32_t(1)); }); });
(void)({ const Value t247067 = g_104676; ({ const Value t247068[] = {element(get(get(get(get(gl_104675, NM(124), SITE(157096)), NM(211), SITE(157097)), NM(125), SITE(157098)), NM(81), SITE(157099)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247067, NM(1829), SITE(157100), t247068, uint32_t(4)); }); });
(void)({ const Value t247069 = gl_104675; ({ const Value t247070[] = {TX(2578), Value(1.0)}; invoke(t247069, NM(76), SITE(157101), t247070, uint32_t(2)); }); });
(void)({ const Value t247071 = gl_104675; ({ const Value t247072[] = {TX(2577), get(self, NM(60), SITE(157102)), get(self, NM(126), SITE(157103))}; invoke(t247071, NM(780), SITE(157104), t247072, uint32_t(3)); }); });
(void)({ const Value t247073 = gl_104675; ({ const Value t247074[] = {TX(2578), Value(0.0)}; invoke(t247073, NM(76), SITE(157105), t247074, uint32_t(2)); }); });
(void)({ const Value t247075 = g_104676; ({ const Value t247076[] = {Value(true)}; invoke(t247075, NM(1828), SITE(157106), t247076, uint32_t(1)); }); });
return undefined;
}
// sides2 148665
Value w17695(const Call& c) { Globals& G = *now_; (void)c;     Value x_104725 = c[0]; Value R6_104726 = c[1]; Value X_104727 = c[2]; Value Y_104728 = c[3]; Value F6_104729 = c[4]; 
Value n3_104730 = get(R6_104726, NM(1633), SITE(157176)); double near14_104733 = 2.4;
if (truthy(get(R6_104726, NM(1986), SITE(157177)))) {
{
(void)({ const Value t247178 = ({ const Value t247177[] = {get(R6_104726, NM(1741), SITE(157178)), Value(0.9)}; call(G.css6_4957, undefined, t247177, uint32_t(2)); }); set(x_104725, NM(27), t247178, SITE(157179)); t247178; });
for (Walk t247179(listed({Value((-1.0)), Value(1.0)})); t247179.next();) { Value side8_104737 = t247179.now();
{
(void)({ const Value t247180 = x_104725; invoke(t247180, NM(119), SITE(157180), nullptr, uint32_t(0)); });
{ double i_104738 = 0.0;
for (; ({ double t247182 = i_104738; less(Value(t247182), lengthOf(G.AT3_4937, SITE(157181)), 0); }); (i_104738 = (i_104738 + 1.0))) {
(void)({ const Value t247183 = x_104725; const Value t247184 = element(t247183, (truthy(i_104738) ? TX(257) : TX(258))); ({ const Value t247185[] = {({ const Value t247186[] = {f17697(side8_104737, R6_104726), ({ Value t247187 = G.AT3_4937; element(t247187, i_104738); })}; call(X_104727, undefined, t247186, uint32_t(2)); }), ({ const Value t247188[] = {({ Value t247189 = G.AT3_4937; element(t247189, i_104738); })}; call(Y_104728, undefined, t247188, uint32_t(1)); })}; call(t247184, t247183, t247185, uint32_t(2)); }); });
} }
{ Value i_104739 = lengthOf(G.AT3_4937, SITE(157182));
for (; truthy(({ const double t247191 = num(i_104739); i_104739 = Value((t247191 - 1.0)); t247191; })); ) {
(void)({ const Value t247192 = x_104725; ({ const Value t247193[] = {({ const Value t247194[] = {({ Value t247195 = f17697(side8_104737, R6_104726); add(t247195, Value((num(side8_104737) * 6.4))); }), ({ Value t247196 = G.AT3_4937; element(t247196, i_104739); })}; call(X_104727, undefined, t247194, uint32_t(2)); }), ({ const Value t247197[] = {({ Value t247198 = G.AT3_4937; element(t247198, i_104739); })}; call(Y_104728, undefined, t247197, uint32_t(1)); })}; invoke(t247192, NM(276), SITE(157183), t247193, uint32_t(2)); }); });
} }
(void)({ const Value t247199 = x_104725; invoke(t247199, NM(277), SITE(157184), nullptr, uint32_t(0)); });
(void)({ const Value t247200 = x_104725; invoke(t247200, NM(204), SITE(157185), nullptr, uint32_t(0)); });
}
}

{ double c2_104754 = 0.0;
for (; (c2_104754 < 4.0); (c2_104754 = (c2_104754 + 1.0))) {
{
(void)({ const Value t247204 = ({ const Value t247202[] = {({ Value t247203 = get(R6_104726, NM(1986), SITE(157186)); element(t247203, c2_104754); })}; call(G.css6_4957, undefined, t247202, uint32_t(1)); }); set(x_104725, NM(27), t247204, SITE(157187)); t247204; });
(void)({ const Value t247205 = x_104725; invoke(t247205, NM(119), SITE(157188), nullptr, uint32_t(0)); });
for (Walk t247206(get(n3_104730, NM(454), SITE(157189))); t247206.next();) { Value h4_104755 = t247206.now();
if (({ Value t247207 = element(h4_104755, 4.0); equal(t247207, Value(c2_104754)); })) {
(void)f17698(h4_104755, 0.0, element(h4_104755, 3.0), MISSING, MISSING, near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
}
}
(void)({ const Value t247208 = x_104725; invoke(t247208, NM(204), SITE(157190), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t247210 = ({ const Value t247209[] = {get(R6_104726, NM(228), SITE(157191)), Value(0.55)}; call(G.css6_4957, undefined, t247209, uint32_t(2)); }); set(x_104725, NM(27), t247210, SITE(157192)); t247210; });
(void)({ const Value t247211 = x_104725; invoke(t247211, NM(119), SITE(157193), nullptr, uint32_t(0)); });
for (Walk t247212(get(n3_104730, NM(454), SITE(157194))); t247212.next();) { Value h4_104756 = t247212.now();
if ((f17696(element(h4_104756, 1.0), R6_104726) < 45.0)) {
{
(void)f17698(h4_104756, 0.3, Value(2.7), 0.06, 0.94, near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
if ((f17696(element(h4_104756, 1.0), R6_104726) < 28.0)) {
{ double y_104757 = 4.4;
for (; (({ double t247214 = y_104757; (t247214 < (num(element(h4_104756, 3.0)) - 1.6)); }) && (y_104757 < 17.0)); (void)(y_104757 = (y_104757 + 3.1))) {
(void)({ double t247215 = y_104757; f17698(h4_104756, t247215, Value((y_104757 + 1.5)), 0.1, 0.9, near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726); });
} }
}
}
}
}
(void)({ const Value t247216 = x_104725; invoke(t247216, NM(204), SITE(157195), nullptr, uint32_t(0)); });
if (less(get(R6_104726, NM(65), SITE(157196)), Value(0.12), 1)) {
{
(void)({ const Value t247218 = ({ const Value t247217[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104726, NM(65), SITE(157197)))))}; call(G.css6_4957, undefined, t247217, uint32_t(2)); }); set(x_104725, NM(27), t247218, SITE(157198)); t247218; });
(void)({ const Value t247219 = x_104725; invoke(t247219, NM(119), SITE(157199), nullptr, uint32_t(0)); });
for (Walk t247220(get(n3_104730, NM(454), SITE(157200))); t247220.next();) { Value h4_104758 = t247220.now();
if ((f17696(element(h4_104758, 1.0), R6_104726) < 60.0)) {
{
double k_104759 = Jmod((num(element(h4_104758, 3.0)) * 7.3), 1.0);
(void)f17698(h4_104758, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104759)), near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
if (less(element(h4_104758, 3.0), Value(5.0), 1)) {
(void)f17698(h4_104758, 4.5, Value(5.8), (0.15 + (0.4 * k_104759)), (0.3 + (0.4 * k_104759)), near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
}
if (less(element(h4_104758, 3.0), Value(9.0), 1)) {
(void)f17698(h4_104758, 7.6, Value(8.9), (0.6 - (0.4 * k_104759)), (0.74 - (0.4 * k_104759)), near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
}
}
}
}
(void)({ const Value t247221 = x_104725; invoke(t247221, NM(204), SITE(157201), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104726, NM(97), SITE(157202)))) {
{
(void)({ const Value t247223 = ({ const Value t247222[] = {get(R6_104726, NM(97), SITE(157203))}; call(G.css6_4957, undefined, t247222, uint32_t(1)); }); set(x_104725, NM(27), t247223, SITE(157204)); t247223; });
(void)({ const Value t247224 = x_104725; invoke(t247224, NM(119), SITE(157205), nullptr, uint32_t(0)); });
for (Walk t247225(get(n3_104730, NM(475), SITE(157206))); t247225.next();) { const Value t247226 = listOf(t247225.now()); Value v_104760 = element(t247226, 0.0); Value side8_104761 = element(t247226, 1.0); Value o_104762 = element(t247226, 2.0); Value H7_104763 = element(t247226, 3.0);
{
double d_104764 = f17696(v_104760, R6_104726);
if ((d_104764 < near14_104733)) {
continue;
}
double k_104765 = (num(F6_104729) / d_104764); Value cx_104766 = ({ const Value t247227[] = {({ Value t247228 = f17697(side8_104761, R6_104726); add(t247228, Value((num(side8_104761) * num(o_104762)))); }), Value(d_104764)}; call(X_104727, undefined, t247227, uint32_t(2)); }); Value y_104767 = ({ const Value t247229[] = {Value(d_104764)}; call(Y_104728, undefined, t247229, uint32_t(1)); }); double W9_104768 = ((num(H7_104763) * (truthy(get(n3_104730, NM(3639), SITE(157207))) ? 0.24 : 0.36)) * k_104765);
if (truthy(get(n3_104730, NM(3639), SITE(157208)))) {
{
(void)({ const Value t247230 = x_104725; ({ const Value t247231[] = {Value((num(cx_104766) - W9_104768)), add(y_104767, Value(((num(H7_104763) * 0.1) * k_104765)))}; invoke(t247230, NM(326), SITE(157209), t247231, uint32_t(2)); }); });
(void)({ const Value t247232 = x_104725; ({ const Value t247233[] = {cx_104766, add(y_104767, Value((num(H7_104763) * k_104765)))}; invoke(t247232, NM(276), SITE(157210), t247233, uint32_t(2)); }); });
(void)({ const Value t247234 = x_104725; ({ const Value t247235[] = {add(cx_104766, Value(W9_104768)), add(y_104767, Value(((num(H7_104763) * 0.1) * k_104765)))}; invoke(t247234, NM(276), SITE(157211), t247235, uint32_t(2)); }); });
(void)({ const Value t247236 = x_104725; invoke(t247236, NM(277), SITE(157212), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t247237 = x_104725; ({ const Value t247238[] = {Value((num(cx_104766) - (W9_104768 * 0.14))), y_104767}; invoke(t247237, NM(326), SITE(157213), t247238, uint32_t(2)); }); });
(void)({ const Value t247239 = x_104725; ({ const Value t247240[] = {Value((num(cx_104766) - W9_104768)), add(y_104767, Value(((num(H7_104763) * 0.5) * k_104765)))}; invoke(t247239, NM(276), SITE(157214), t247240, uint32_t(2)); }); });
(void)({ const Value t247241 = x_104725; ({ const Value t247242[] = {Value((num(cx_104766) - (W9_104768 * 0.5))), add(y_104767, Value(((num(H7_104763) * 0.94) * k_104765)))}; invoke(t247241, NM(276), SITE(157215), t247242, uint32_t(2)); }); });
(void)({ const Value t247243 = x_104725; ({ const Value t247244[] = {add(cx_104766, Value((W9_104768 * 0.5))), add(y_104767, Value((num(H7_104763) * k_104765)))}; invoke(t247243, NM(276), SITE(157216), t247244, uint32_t(2)); }); });
(void)({ const Value t247245 = x_104725; ({ const Value t247246[] = {add(cx_104766, Value(W9_104768)), add(y_104767, Value(((num(H7_104763) * 0.55) * k_104765)))}; invoke(t247245, NM(276), SITE(157217), t247246, uint32_t(2)); }); });
(void)({ const Value t247247 = x_104725; ({ const Value t247248[] = {add(cx_104766, Value((W9_104768 * 0.14))), y_104767}; invoke(t247247, NM(276), SITE(157218), t247248, uint32_t(2)); }); });
(void)({ const Value t247249 = x_104725; invoke(t247249, NM(277), SITE(157219), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t247250 = x_104725; invoke(t247250, NM(204), SITE(157220), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t247251 = less(get(R6_104726, NM(65), SITE(157221)), Value(0.12), 1); !t247251 ? Value(t247251) : lengthOf(get(n3_104730, NM(197), SITE(157222)), SITE(157223)); }))) {
for (Walk t247252(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t247252.next();) { const Value t247253 = listOf(t247252.now()); Value r4_104769 = element(t247253, 0.0); Value a2_104770 = element(t247253, 1.0);
{
(void)({ const Value t247255 = ({ const Value t247254[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104770) * Jmin(1.0, (num(get(R6_104726, NM(65), SITE(157224))) * 1.4))))}; call(G.css6_4957, undefined, t247254, uint32_t(2)); }); set(x_104725, NM(27), t247255, SITE(157225)); t247255; });
(void)({ const Value t247256 = x_104725; invoke(t247256, NM(119), SITE(157226), nullptr, uint32_t(0)); });
for (Walk t247257(get(n3_104730, NM(197), SITE(157227))); t247257.next();) { Value v_104771 = t247257.now();
{
double d_104772 = f17696(v_104771, R6_104726);
if (((d_104772 < near14_104733) || (less(r4_104769, Value(0.3), 1) && (d_104772 > 70.0)))) {
continue;
}
for (Walk t247258(listed({Value((-1.0)), Value(1.0)})); t247258.next();) { Value side8_104773 = t247258.now();
{
Value cx_104774 = ({ const Value t247259[] = {({ Value t247260 = f17697(side8_104773, R6_104726); add(t247260, Value((num(side8_104773) * 1.2))); }), Value(d_104772)}; call(X_104727, undefined, t247259, uint32_t(2)); }); Value y_104775 = ({ Value t247262 = ({ const Value t247261[] = {Value(d_104772)}; call(Y_104728, undefined, t247261, uint32_t(1)); }); add(t247262, Value(((8.0 * num(F6_104729)) / d_104772))); }); double q2_104776 = Jmax(0.07, ((num(r4_104769) * num(F6_104729)) / d_104772));
(void)({ const Value t247263 = x_104725; ({ const Value t247264[] = {add(cx_104774, Value(q2_104776)), y_104775}; invoke(t247263, NM(326), SITE(157228), t247264, uint32_t(2)); }); });
(void)({ const Value t247265 = x_104725; ({ const Value t247266[] = {cx_104774, y_104775, Value(q2_104776), Value(0.0), Value(7.0)}; invoke(t247265, NM(275), SITE(157229), t247266, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t247267 = x_104725; invoke(t247267, NM(204), SITE(157230), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// heel_ 149742
Value w17792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_105177 = c[0]; Value s2_105178 = c[1]; Value me_105179 = c[2]; 
Value H7_105180 = ({ const Value t248767 = self; Value t248766 = get(t248767, NM(1012), SITE(158597)); if (!truthy(t248766)) { t248766 = made(SHAPE(2433), {listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(t248767, NM(1012), t248766, SITE(158598)); } t248766; }); Value q2_105181 = ({ const Value t248768 = get(self, NM(4), SITE(158599)); ({ const Value t248769[] = {s2_105178}; invoke(t248768, NM(661), SITE(158600), t248769, uint32_t(1)); }); }); Value o_105182 = get(get(self, NM(1195), SITE(158601)), NM(271), SITE(158602));
(void)({ const double t248770 = 0.0; put(get(H7_105180, NM(3689), SITE(158603)), Value(0.0), Value(t248770)); t248770; });
if ((!truthy(get(st6_105177, NM(780), SITE(158604))) || !(({ Value t248772 = add(o_105182, Value(0.7)); less(t248772, Value((30.0 - num(({ const Value t248771[] = {q2_105181}; call(G.nearOf_298, undefined, t248771, uint32_t(1)); })))), 1); }) || ({ double t248774 = (0.7 - num(o_105182)); (t248774 > (num(({ const Value t248773[] = {q2_105181}; call(G.farOf_299, undefined, t248773, uint32_t(1)); })) - 30.0)); })))) {
return H7_105180;
}
Value e_105183 = get(self, NM(287), SITE(158605)); double c2_105184 = std::cos(num(get(me_105179, NM(60), SITE(158606)))); double n3_105185 = std::sin(num(get(me_105179, NM(60), SITE(158607))));
(void)({ Value t248778 = get(H7_105180, NM(1154), SITE(158609)); ({ const double t248777 = ({ Value t248776 = ({ Value t248775 = get(me_105179, NM(7), SITE(158608)); add(t248775, Value((c2_105184 * num(o_105182)))); }); (num(t248776) - num(element(e_105183, 0.0))); }); put(t248778, Value(0.0), Value(t248777)); t248777; }); });
(void)({ Value t248782 = get(H7_105180, NM(1154), SITE(158611)); ({ const double t248781 = ({ Value t248780 = ({ Value t248779 = get(me_105179, NM(522), SITE(158610)); add(t248779, Value((n3_105185 * num(o_105182)))); }); (num(t248780) - num(element(e_105183, 2.0))); }); put(t248782, Value(1.0), Value(t248781)); t248781; }); });
(void)({ const double t248783 = n3_105185; put(get(H7_105180, NM(1154), SITE(158612)), Value(2.0), Value(t248783)); t248783; });
(void)({ const double t248784 = (-c2_105184); put(get(H7_105180, NM(1154), SITE(158613)), Value(3.0), Value(t248784)); t248784; });
(void)({ Value t248787 = get(H7_105180, NM(3689), SITE(158615)); ({ const double t248786 = (num(({ const Value t248785 = get(st6_105177, NM(85), SITE(158614)); truthy(t248785) ? t248785 : Value(4.5); })) / 2.0); put(t248787, Value(0.0), Value(t248786)); t248786; }); });
(void)({ Value t248790 = get(H7_105180, NM(3689), SITE(158617)); ({ const double t248789 = (less(({ const Value t248788 = get(st6_105177, NM(85), SITE(158616)); truthy(t248788) ? t248788 : Value(4.5); }), Value(2.8), 0) ? 0.4 : 0.92); put(t248790, Value(1.0), Value(t248789)); t248789; }); });
(void)({ Value t248793 = get(H7_105180, NM(3689), SITE(158619)); ({ const double t248792 = ({ Value t248791 = get(me_105179, NM(8), SITE(158618)); (num(t248791) - num(element(e_105183, 1.0))); }); put(t248793, Value(2.0), Value(t248792)); t248792; }); });
return H7_105180;
}
// health 150267
Value w17848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 150315
Value w17858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249717 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(158), t249717, SITE(159373)); t249717; });
(void)({ const Value t249718 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(68), t249718, SITE(159374)); t249718; });
(void)({ const Value t249719 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3722), t249719, SITE(159375)); t249719; });
(void)({ const Value t249720 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3723), t249720, SITE(159376)); t249720; });
(void)({ const Value t249721 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(584), t249721, SITE(159377)); t249721; });
(void)({ const Value t249722 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3724), t249722, SITE(159378)); t249722; });
(void)({ const double t249723 = 1.0; set(self, NM(1200), Value(t249723), SITE(159379)); t249723; });
(void)({ const Value t249724 = TX(2); set(self, NM(3725), t249724, SITE(159380)); t249724; });
(void)({ const Value t249725 = construct(G.Clock_4995, nullptr, uint32_t(0)); set(self, NM(2227), t249725, SITE(159381)); t249725; });
(void)({ const Value t249727 = ({ const Value t249726[] = {G.chief_236}; construct(G.Clocks_237, t249726, uint32_t(1)); }); set(self, NM(2371), t249727, SITE(159382)); t249727; });
(void)({ const Value t249728 = TX(2); set(self, NM(1313), t249728, SITE(159383)); t249728; });
(void)({ const double t249729 = 0.0; set(self, NM(81), Value(t249729), SITE(159384)); t249729; });
return self;
}
// constructor 152452
Value w18009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t251778 = 2.0; set(self, NM(677), Value(t251778), SITE(161027)); t251778; });
(void)({ const Value t251779 = Value(object()); set(self, NM(1294), t251779, SITE(161028)); t251779; });
(void)({ const Value t251780 = Value(array()); set(self, NM(200), t251780, SITE(161029)); t251780; });
(void)({ const Value t251781 = made(SHAPE(2460), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1464), t251781, SITE(161030)); t251781; });
(void)({ const Value t251782 = Value(object()); set(self, NM(2069), t251782, SITE(161031)); t251782; });
(void)({ const Value t251784 = ({ const Value t251783[] = {Value(6.0)}; construct(global(NM(205), SITE(161032)), t251783, uint32_t(1)); }); set(self, NM(3462), t251784, SITE(161033)); t251784; });
(void)({ const Value t251785 = listed({Value(0.0), Value(0.0)}); set(self, NM(855), t251785, SITE(161034)); t251785; });
(void)({ const Value t251786 = construct(G.Rubber_4877, nullptr, uint32_t(0)); set(self, NM(1972), t251786, SITE(161035)); t251786; });
(void)({ const double t251789 = ({ const double t251788 = ({ const double t251787 = 0.0; set(self, NM(610), Value(t251787), SITE(161036)); t251787; }); set(self, NM(271), Value(t251788), SITE(161037)); t251788; }); set(self, NM(295), Value(t251789), SITE(161038)); t251789; });
(void)({ const Value t251790 = null; set(self, NM(1512), t251790, SITE(161039)); t251790; });
(void)({ const Value t251791 = construct(G.Heat_5031, nullptr, uint32_t(0)); set(self, NM(2540), t251791, SITE(161040)); t251791; });
(void)({ const Value t251792 = made(SHAPE(2461), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2040), t251792, SITE(161041)); t251792; });
(void)({ const Value t251793 = null; set(self, NM(3464), t251793, SITE(161042)); t251793; });
(void)({ const double t251794 = 0.0; set(self, NM(166), Value(t251794), SITE(161043)); t251794; });
(void)({ const double t251795 = 0.0; set(self, NM(296), Value(t251795), SITE(161044)); t251795; });
(void)({ const double t251796 = 0.0; set(self, NM(507), Value(t251796), SITE(161045)); t251796; });
(void)({ const double t251797 = (-0.5); set(self, NM(505), Value(t251797), SITE(161046)); t251797; });
(void)({ const Value t251798 = Value(object()); set(self, NM(219), t251798, SITE(161047)); t251798; });
(void)({ const Value t251799 = null; set(self, NM(3761), t251799, SITE(161048)); t251799; });
(void)({ const double t251800 = 0.0; set(self, NM(3762), Value(t251800), SITE(161049)); t251800; });
(void)({ const Value t251801 = self; invoke(t251801, NM(2665), SITE(161050), nullptr, uint32_t(0)); });
return self;
}
// body 153016
Value w18056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106790 = c[0]; Value dt_106791 = c[1]; Value v_106792 = c[2]; Value w_106793 = c[3]; 
Value p_106794 = get(self, NM(2040), SITE(161912)); Value c2_106795 = get(self, NM(186), SITE(161913)); Value q2_106796 = (truthy(get(self, NM(2210), SITE(161915))) ? Value(0.0) : ({ const Value t252867[] = {({ const Value t252868 = get(t_106790, NM(127), SITE(161914)); truthy(t252868) ? t252868 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp21_5037, undefined, t252867, uint32_t(3)); })); double W9_106797 = ({ double t252869 = G.TAU63_5032; (t252869 * num(get(c2_106795, NM(2706), SITE(161916)))); }); double n3_106798 = Jmax(1.0, std::ceil((num(dt_106791) / 0.008))); double h4_106799 = (num(dt_106791) / n3_106798); double want_106800 = ({ double t252871 = ({ double t252870 = (num(q2_106796) * num(get(c2_106795, NM(2076), SITE(161917)))); (t252870 * G.D6_5033); }); (t252871 * ((equal(get(self, NM(83), SITE(161918)), TX(776)) && less(q2_106796, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106801 = ({ const Value t252872 = get(c2_106795, NM(129), SITE(161919)); truthy(t252872) ? t252872 : Value((equal(get(self, NM(83), SITE(161921)), TX(13906)) ? (num(get(self, NM(435), SITE(161920))) * 0.36) : 0.0)); }); Value hc_106802 = ({ const Value t252873 = get(c2_106795, NM(3817), SITE(161922)); truthy(t252873) ? t252873 : Value(0.62); });
{ double i_106806 = 0.0;
for (; (i_106806 < n3_106798); (i_106806 = (i_106806 + 1.0))) {
{
(void)({ const Value t252875 = p_106794; const Value t252877 = get(t252875, NM(3785), SITE(161923)); const Value t252878 = add(t252877, Value((({ double t252879 = (((want_106800 - num(get(p_106794, NM(380), SITE(161924)))) * W9_106797) * W9_106797); (t252879 - (((2.0 * 0.3) * W9_106797) * num(get(p_106794, NM(3785), SITE(161925))))); }) * h4_106799))); set(t252875, NM(3785), t252878, SITE(161926)); t252878; });
(void)({ const Value t252880 = p_106794; const Value t252882 = get(t252880, NM(380), SITE(161927)); const Value t252883 = add(t252882, Value((num(get(p_106794, NM(3785), SITE(161928))) * h4_106799))); set(t252880, NM(380), t252883, SITE(161929)); t252883; });
(void)({ const Value t252884 = p_106794; const Value t252886 = get(t252884, NM(3784), SITE(161930)); const Value t252887 = add(t252886, Value((({ double t252888 = ((((-num(get(p_106794, NM(3759), SITE(161931)))) * W9_106797) * W9_106797) * 1.2); (t252888 - (((2.0 * 0.3) * W9_106797) * num(get(p_106794, NM(3784), SITE(161932))))); }) * h4_106799))); set(t252884, NM(3784), t252887, SITE(161933)); t252887; });
(void)({ const Value t252891 = ({ const Value t252889[] = {({ Value t252890 = get(p_106794, NM(3759), SITE(161934)); add(t252890, Value((num(get(p_106794, NM(3784), SITE(161935))) * h4_106799))); }), Value((-0.07)), Value(0.07)}; call(G.clamp21_5037, undefined, t252889, uint32_t(3)); }); set(p_106794, NM(3759), t252891, SITE(161936)); t252891; });
if (truthy(({ const Value t252892 = b_106801; !truthy(t252892) ? t252892 : Value(!truthy(get(self, NM(2210), SITE(161937)))); }))) {
{
Value a2_106807 = get(p_106794, NM(376), SITE(161938)); double r22_106808 = (({ double t252893 = (num(b_106801) * num(b_106801)); (t252893 + (num(hc_106802) * num(hc_106802))); }) + 0.2); double up6_106809 = ({ double t252896 = (num(q2_106796) * ({ double t252894 = (num(hc_106802) * std::cos(num(a2_106807))); (t252894 + (num(b_106801) * std::sin(num(a2_106807)))); })); (t252896 - ({ double t252895 = (num(b_106801) * std::cos(num(a2_106807))); (t252895 - (num(hc_106802) * std::sin(num(a2_106807)))); })); });
(void)({ const Value t252897 = p_106794; const Value t252899 = get(t252897, NM(3783), SITE(161939)); const Value t252900 = add(t252899, Value((({ double t252902 = ({ double t252901 = ((G.G16_5034 * up6_106809) / r22_106808); (t252901 - (less(a2_106807, Value(0.1), 1) ? ((num(a2_106807) - 0.1) * 55.0) : 0.0)); }); (t252902 - (num(get(p_106794, NM(3783), SITE(161940))) * 5.0)); }) * h4_106799))); set(t252897, NM(3783), t252900, SITE(161941)); t252900; });
(void)({ const Value t252903 = add(a2_106807, Value((num(get(p_106794, NM(3783), SITE(161942))) * h4_106799))); set(p_106794, NM(376), t252903, SITE(161943)); t252903; });
if (less(get(p_106794, NM(376), SITE(161944)), Value(0.0), 0)) {
{
if (less(get(p_106794, NM(3783), SITE(161945)), Value((-0.3)), 0)) {
(void)({ const Value t252904 = p_106794; const Value t252906 = get(t252904, NM(3784), SITE(161946)); const double t252907 = (num(t252906) - 0.1); set(t252904, NM(3784), Value(t252907), SITE(161947)); t252907; });
}
(void)({ const double t252908 = 0.0; set(p_106794, NM(376), Value(t252908), SITE(161948)); t252908; });
(void)({ const double t252909 = 0.0; set(p_106794, NM(3783), Value(t252909), SITE(161949)); t252909; });
}
}
}
} else {
(void)({ const double t252911 = ({ const double t252910 = 0.0; set(p_106794, NM(3783), Value(t252910), SITE(161950)); t252910; }); set(p_106794, NM(376), Value(t252911), SITE(161951)); t252911; });
}
}
} }
bool run9_106803 = (less(get(t_106790, NM(2543), SITE(161952)), Value(0.0), 1) && less(get(t_106790, NM(2001), SITE(161953)), Value(0.0), 1)); bool crank8_106804 = (!run9_106803 && less(get(t_106790, NM(2630), SITE(161954)), Value(0.0), 1));
(void)({ const double t252918 = (equal(get(self, NM(83), SITE(161957)), TX(776)) ? 0.0 : (({ double t252917 = ({ double t252915 = ({ Value t252914 = ({ const Value t252912[] = {Value((((num(w_106793) - num(v_106792)) / 9.0) - 0.15))}; call(G.clamp21_5037, undefined, t252912, uint32_t(1)); }); (num(t252914) * num(({ const Value t252913[] = {Value((1.0 - (num(v_106792) / 25.0)))}; call(G.clamp21_5037, undefined, t252913, uint32_t(1)); }))); }); (t252915 * (less(get(t_106790, NM(38), SITE(161955)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t252917 * std::sin((({ Value t252916 = get(self, NM(507), SITE(161956)); (num(t252916) * G.TAU63_5032); }) * 11.5))); }) * 0.022)); set(p_106794, NM(1053), Value(t252918), SITE(161958)); t252918; });
Value idle5_106805 = (run9_106803 ? ({ const Value t252919[] = {Value((1.35 - ({ Value t252922 = ({ const Value t252920 = get(t_106790, NM(0), SITE(161959)); truthy(t252920) ? t252920 : Value(0.0); }); (num(t252922) / (num(({ const Value t252921 = get(get(self, NM(3763), SITE(161960)), NM(2025), SITE(161961)); truthy(t252921) ? t252921 : Value(900.0); })) * 2.6)); })))}; call(G.clamp21_5037, undefined, t252919, uint32_t(1)); }) : Value((crank8_106804 ? 0.8 : 0.0)));
(void)({ const double t252928 = ({ double t252927 = ((num(idle5_106805) * num(get(c2_106795, NM(2450), SITE(161962)))) * 0.01); (t252927 * std::sin(({ double t252926 = ({ Value t252923 = get(self, NM(507), SITE(161963)); (num(t252923) * G.TAU63_5032); }); (t252926 * Jmin(13.0, ({ double t252925 = (crank8_106804 ? 4.0 : (num(({ const Value t252924 = get(t_106790, NM(0), SITE(161964)); truthy(t252924) ? t252924 : Value(0.0); })) / 60.0)); (t252925 * num(get(c2_106795, NM(3754), SITE(161965)))); }))); }))); }); set(p_106794, NM(2450), Value(t252928), SITE(161966)); t252928; });
(void)({ const Value t252929 = p_106794; const Value t252931 = get(t252929, NM(3760), SITE(161967)); const Value t252932 = add(t252931, Value(({ double t252935 = ({ Value t252934 = (truthy(get(self, NM(2260), SITE(161971))) ? ({ const Value t252933[] = {get(self, NM(532), SITE(161968)), get(get(self, NM(2260), SITE(161969)), NM(81), SITE(161970))}; call(G.flatDrop_5100, undefined, t252933, uint32_t(2)); }) : Value(0.0)); (num(t252934) - num(get(p_106794, NM(3760), SITE(161972)))); }); (t252935 * Jmin(1.0, (num(dt_106791) * 14.0))); }))); set(t252929, NM(3760), t252932, SITE(161973)); t252932; });
return undefined;
}
// piece 153626
Value w18080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107093 = c[0]; Value ox_107094 = c[1]; Value y_107095 = c[2]; Value k_107096 = c[3]; Value o_107097 = c[4]; Value a2_107098 = c[5]; Value b_107099 = c[6]; Value a22_107100 = c[7]; Value b2_107101 = c[8]; Value y02_107102 = c[9]; Value y12_107103 = c[10]; Value h0_107104 = c[11]; Value h1_107105 = c[12]; 
if (((num(b_107099) - num(a2_107098)) < 0.01)) {
return undefined;
}
double sx_107106 = ({ double t253859 = (num(b2_107101) - num(a22_107100)); (t253859 / (num(b_107099) - num(a2_107098))); }); double sh4_107107 = ({ double t253860 = (-(num(h1_107105) - num(h0_107104))); (t253860 / (num(b_107099) - num(a2_107098))); }); Value A3_107108 = add(ox_107094, Value((num(a2_107098) * num(k_107096))));
(void)({ const Value t253861 = x_107093; invoke(t253861, NM(35), SITE(162853), nullptr, uint32_t(0)); });
(void)({ const Value t253862 = x_107093; ({ const Value t253863[] = {Value(sx_107106), Value(sh4_107107), Value(0.0), Value(1.0), Value(({ Value t253864 = add(ox_107094, Value((num(a22_107100) * num(k_107096)))); (num(t253864) - (num(A3_107108) * sx_107106)); })), Value(({ double t253865 = ((-num(h0_107104)) * num(k_107096)); (t253865 - (num(A3_107108) * sh4_107107)); }))}; invoke(t253862, NM(1536), SITE(162854), t253863, uint32_t(6)); }); });
(void)({ const Value t253866 = x_107093; invoke(t253866, NM(119), SITE(162855), nullptr, uint32_t(0)); });
(void)({ const Value t253867 = x_107093; ({ const Value t253868[] = {Value((num(A3_107108) - 0.6)), Value((num(y_107095) - (num(y12_107103) * num(k_107096)))), Value((((num(b_107099) - num(a2_107098)) * num(k_107096)) + 1.2)), Value(({ double t253869 = ((num(y12_107103) - num(y02_107102)) * num(k_107096)); (t253869 + (truthy(y02_107102) ? 0.6 : 6.0)); }))}; invoke(t253867, NM(120), SITE(162856), t253868, uint32_t(4)); }); });
(void)({ const Value t253870 = x_107093; invoke(t253870, NM(121), SITE(162857), nullptr, uint32_t(0)); });
(void)f301(x_107093, get(self, NM(532), SITE(162858)), ox_107094, y_107095, k_107096, o_107097);
(void)({ const Value t253871 = x_107093; invoke(t253871, NM(40), SITE(162859), nullptr, uint32_t(0)); });
return undefined;
}
// X 153748
Value f18085(Value m3_107198, Value ox_107190, Value k_107192) { 
return add(ox_107190, Value((num(m3_107198) * num(k_107192))));
}
// warm 153912
Value w18099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107276 = c[0]; Value ox_107277 = c[1]; Value y_107278 = c[2]; Value k_107279 = c[3]; Value from4_107280 = c[4]; 
Value S44_107281 = get(self, NM(83), SITE(163218)); double up6_107282 = ({ Value t254263 = get(get(self, NM(3464), SITE(163219)), NM(227), SITE(163220)); (num(t254263) * (equal(S44_107281, TX(776)) ? 0.8 : (equal(S44_107281, TX(770)) ? 0.72 : (equal(S44_107281, TX(529)) ? 0.62 : 0.72)))); });
(void)({ const Value t254264 = get(self, NM(2540), SITE(163221)); ({ const Value t254265[] = {x_107276, add(ox_107277, Value((num(get(get(self, NM(186), SITE(163222)), NM(2149), SITE(163223))) * num(k_107279)))), Value((num(y_107278) - (up6_107282 * num(k_107279)))), k_107279, Value((equal(S44_107281, TX(776)) ? 0.22 : 0.46)), from4_107280}; invoke(t254264, NM(451), SITE(163224), t254265, uint32_t(6)); }); });
return undefined;
}
// helm 153925
Value w18102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_107286 = ({ Value t254278 = G.ART2_708; element(t254278, get(self, NM(532), SITE(163237))); });
return ({ const Value t254280 = ({ const Value t254279 = get(a2_107286, NM(281), SITE(163238)); truthy(t254279) ? t254279 : get(a2_107286, NM(1785), SITE(163239)); }); truthy(t254280) ? t254280 : listed({element(get(self, NM(818), SITE(163240)), 0.0), get(get(self, NM(3464), SITE(163241)), NM(227), SITE(163242))}); });
}
// constructor 154977
Value w18169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107868 = c[0]; 
(void)({ const Value t255752 = tour2_107868; set(self, NM(174), t255752, SITE(164515)); t255752; });
(void)({ const Value t255753 = null; set(self, NM(1510), t255753, SITE(164516)); t255753; });
(void)({ const double t255754 = 0.0; set(self, NM(152), Value(t255754), SITE(164517)); t255754; });
(void)({ const Value t255756 = ({ const Value t255755[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t255755, uint32_t(2)); }); set(self, NM(721), t255756, SITE(164518)); t255756; });
(void)({ const double t255757 = 0.0; set(self, NM(1294), Value(t255757), SITE(164519)); t255757; });
(void)({ const double t255758 = 0.0; set(self, NM(1691), Value(t255758), SITE(164520)); t255758; });
(void)({ const Value t255759 = construct(G.Cab_5005, nullptr, uint32_t(0)); set(self, NM(1582), t255759, SITE(164521)); t255759; });
(void)({ const Value t255760 = construct(G.Glass2_5015, nullptr, uint32_t(0)); set(self, NM(228), t255760, SITE(164522)); t255760; });
(void)({ const double t255761 = 0.0; set(self, NM(627), Value(t255761), SITE(164523)); t255761; });
return self;
}
// ease12 155293
Value w18210(const Call& c) { (void)c;     Value x_108044 = c[0]; 
return Value(({ double t256319 = (num(x_108044) * num(x_108044)); (t256319 * (3.0 - (2.0 * num(x_108044)))); }));
}
// function 156564
Value w18350(const Call& c) { (void)c;   const Value done2_108559 = c.fn->held_()[0];  Value e_108561 = c[0]; 
if ((equal(get(e_108561, NM(221), SITE(167025)), TX(3329)) && !truthy(get(e_108561, NM(3916), SITE(167026))))) {
{
(void)({ const Value t258205 = e_108561; invoke(t258205, NM(2574), SITE(167027), nullptr, uint32_t(0)); });
(void)({ const Value t258206[] = {Value(true)}; call(done2_108559, undefined, t258206, uint32_t(1)); });
}
} else {
if (equal(get(e_108561, NM(221), SITE(167028)), TX(14262))) {
{
(void)({ const Value t258207 = e_108561; invoke(t258207, NM(3917), SITE(167029), nullptr, uint32_t(0)); });
(void)({ const Value t258208[] = {Value(false)}; call(done2_108559, undefined, t258208, uint32_t(1)); });
}
}
}
return undefined;
}
// carOf 157898
Value w18448(const Call& c) { Globals& G = *now_; (void)c;     Value i_108928 = c[0]; 
return ({ const Value t259315 = G.CARS5_5282; ({ const Value t259316[] = {Value(function(w18449, "", 1, {i_108928}, 2))}; invoke(t259315, NM(208), SITE(168013), t259316, uint32_t(1)); }); });
}
// changed 158713
Value w18516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t260259 = false; set(self, NM(1893), Value(t260259), SITE(168947)); t260259; });
if (truthy(get(self, NM(1892), SITE(168948)))) {
(void)({ const Value t260260 = self; ({ const Value t260261[] = {Value(false)}; invoke(t260260, NM(2537), SITE(168949), t260261, uint32_t(1)); }); });
}
return undefined;
}
// words 158926
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260450 = c[0]; if (t260450.undef()) t260450 = get(self, NM(1400), SITE(169187)); Value n3_109360 = t260450; 
const Value t260451 = get(self, NM(60), SITE(169188)); needObject(t260451); Value S44_109361 = get(t260451, NM(863), SITE(169189)); Value pick7_109362 = get(t260451, NM(1137), SITE(169190));
if (truthy(get(n3_109360, NM(3958), SITE(169191)))) {
return made(SHAPE(2556), {({ const Value t260452 = pick7_109362; invoke(t260452, NM(603), SITE(169192), nullptr, uint32_t(0)); }), ({ const Value t260453 = pick7_109362; invoke(t260453, NM(1831), SITE(169193), nullptr, uint32_t(0)); }), ({ const Value t260455 = get(self, NM(2181), SITE(169194)); !t260455.none() ? t260455 : ({ const Value t260454 = pick7_109362; invoke(t260454, NM(2181), SITE(169195), nullptr, uint32_t(0)); }); }), get(S44_109361, NM(677), SITE(169196))});
}
double level2_109363 = num(({ const Value t260456 = n3_109360; ({ const Value t260457[] = {TX(3249)}; invoke(t260456, NM(3975), SITE(169197), t260457, uint32_t(1)); }); })); double rivals_109364 = num(({ const Value t260458 = n3_109360; ({ const Value t260459[] = {TX(14317)}; invoke(t260458, NM(3975), SITE(169198), t260459, uint32_t(1)); }); }));
return made(SHAPE(2556), {(equal(({ const Value t260460 = n3_109360; ({ const Value t260461[] = {TX(14318)}; invoke(t260460, NM(3975), SITE(169199), t260461, uint32_t(1)); }); }), TX(3356)) ? TX(3356) : TX(5140)), ({ const Value t260462 = n3_109360; ({ const Value t260463[] = {TX(14319)}; invoke(t260462, NM(3975), SITE(169200), t260463, uint32_t(1)); }); }), Value((truthy(({ const Value t260464 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t260465[] = {Value(rivals_109364)}; invoke(t260464, NM(443), SITE(169201), t260465, uint32_t(1)); }); })) ? rivals_109364 : 0.0)), Value((truthy(element(G.LEVELS3_4808, level2_109363)) ? level2_109363 : 0.0))});
}
// btn 158987
Value f18553(Value v_109415, Value t_109416, Value main_109417) { 
return glue({TX(14342), (truthy(main_109417) ? TX(14343) : TX(2)), TX(14344), v_109415, TX(5098), t_109416, TX(5149)});
}
// crashed 159572
Value w18596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109541 = c[0]; 
Value p_109542 = get(self, NM(3036), SITE(170063)); Value n3_109543 = get(self, NM(219), SITE(170064));
if (truthy(get(n3_109543, NM(860), SITE(170065)))) {
return undefined;
}
(void)({ const Value t261221 = get(self, NM(174), SITE(170066)); set(n3_109543, NM(860), t261221, SITE(170067)); t261221; });
(void)({ const double t261222 = 0.0; set(self, NM(4007), Value(t261222), SITE(170068)); t261222; });
(void)({ const double t261223 = 0.0; set(p_109542, NM(1675), Value(t261223), SITE(170069)); t261223; });
(void)({ const bool t261224 = true; set(n3_109543, NM(4033), Value(t261224), SITE(170070)); t261224; });
if (less(kmh_109541, Value(22.0), 0)) {
{
(void)({ const Value t261225 = self; ({ const Value t261226[] = {Value(2.0), Value(0.3)}; invoke(t261225, NM(2349), SITE(170071), t261226, uint32_t(2)); }); });
(void)({ const Value t261227 = self; ({ const Value t261228[] = {Value(2.0), listed({TX(14420), TX(14423)}), made(SHAPE(2567), {Value(0.4), Value(true)})}; invoke(t261227, NM(3055), SITE(170072), t261228, uint32_t(3)); }); });
(void)({ const Value t261229 = self; ({ const Value t261230[] = {Value(0.8), Value(2.0), TX(1183), made(SHAPE(2571), {Value(0.4), Value(1.8)})}; invoke(t261229, NM(4020), SITE(170073), t261230, uint32_t(4)); }); });
(void)({ const Value t261231 = self; ({ const Value t261232[] = {Value(0.2)}; invoke(t261231, NM(3679), SITE(170074), t261232, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t261233 = p_109542; const Value t261235 = get(t261233, NM(4010), SITE(170075)); const double t261236 = (num(t261235) + 1.0); set(t261233, NM(4010), Value(t261236), SITE(170076)); t261236; });
(void)({ const Value t261237 = self; ({ const Value t261238[] = {Value(3.0), Value(0.12)}; invoke(t261237, NM(2349), SITE(170077), t261238, uint32_t(2)); }); });
for (Walk t261239(({ const Value t261240 = get(self, NM(1176), SITE(170078)); truthy(t261240) ? t261240 : Value(array()); })); t261239.next();) { Value v_109544 = t261239.now();
if (({ Value t261241 = get(v_109544, NM(428), SITE(170079)); less(t261241, add(get(self, NM(174), SITE(170080)), Value(0.15)), 1); })) {
(void)({ const Value t261242 = self; ({ const Value t261243[] = {v_109544, Value(0.12)}; invoke(t261242, NM(1131), SITE(170081), t261243, uint32_t(2)); }); });
}
}
(void)({ const double t261244 = 0.0; set(get(self, NM(698), SITE(170082)), NM(4037), Value(t261244), SITE(170083)); t261244; });
(void)({ const Value t261245 = self; ({ const Value t261246[] = {Value(3.0), listed({TX(1444), TX(1444), TX(14420)}), made(SHAPE(2573), {Value(1.0), Value((less(kmh_109541, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t261245, NM(3055), SITE(170084), t261246, uint32_t(3)); }); });
if (less(get(self, NM(4002), SITE(170085)), Value(0.2), 1)) {
{
(void)({ const Value t261247 = self; ({ const Value t261248[] = {Value(3.0), TX(14426), made(SHAPE(2574), {add(Value(1.3), ({ const Value t261249 = self; invoke(t261249, NM(1391), SITE(170086), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t261247, NM(1112), SITE(170087), t261248, uint32_t(3)); }); });
(void)({ const Value t261250 = self; ({ const Value t261251[] = {Value(0.8), Value(3.0), TX(14428), made(SHAPE(2568), {Value((4.2 + (2.0 * num(({ const Value t261252 = self; invoke(t261252, NM(1391), SITE(170088), nullptr, uint32_t(0)); })))))})}; invoke(t261250, NM(4020), SITE(170089), t261251, uint32_t(4)); }); });
}
}
(void)({ const double t261253 = 1.0; set(self, NM(2379), Value(t261253), SITE(170090)); t261253; });
(void)({ const bool t261254 = true; set(n3_109543, NM(1169), Value(t261254), SITE(170091)); t261254; });
(void)({ const double t261255 = 0.0; set(self, NM(4008), Value(t261255), SITE(170092)); t261255; });
(void)({ const double t261257 = (13.0 + (5.0 * num(({ const Value t261256 = self; invoke(t261256, NM(1391), SITE(170093), nullptr, uint32_t(0)); })))); set(self, NM(1576), Value(t261257), SITE(170094)); t261257; });
(void)({ const double t261258 = 0.0; set(self, NM(4006), Value(t261258), SITE(170095)); t261258; });
return undefined;
}
// play 159788
Value w18612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109603 = c[0]; Value g_109604 = c[1]; Value t261549 = c[2]; if (t261549.undef()) t261549 = Value(object()); const Value t261550 = t261549; needObject(t261550); Value t261551 = get(t261550, NM(779), SITE(170380)); if (t261551.undef()) t261551 = Value(0.3); Value q2_109605 = t261551; Value t261552 = get(t261550, NM(859), SITE(170381)); if (t261552.undef()) t261552 = Value(0.0); Value wait_109606 = t261552; Value t261553 = get(t261550, NM(1322), SITE(170382)); if (t261553.undef()) t261553 = Value(false); Value soon2_109607 = t261553; Value t261554 = get(t261550, NM(3732), SITE(170383)); if (t261554.undef()) t261554 = Value(0.0); Value layers_109608 = t261554; Value t261555 = get(t261550, NM(589), SITE(170384)); if (t261555.undef()) t261555 = Value(false); Value small11_109609 = t261555; Value t261556 = get(t261550, NM(764), SITE(170385)); if (t261556.undef()) t261556 = Value(false); Value one11_109610 = t261556; Value t261557 = get(t261550, NM(4021), SITE(170386)); if (t261557.undef()) t261557 = Value(false); Value inHush_109611 = t261557; 
Value S44_109612 = ({ const Value t261558 = get(self, NM(4003), SITE(170387)); truthy(t261558) ? t261558 : Value(1.0); }); Value ask2_109613 = ({ const Value t261559 = listed({g_109604}); invoke(t261559, NM(212), SITE(170388), nullptr, uint32_t(0)); }); Value may_109614 = ({ const Value t261560 = ask2_109613; ({ const Value t261561[] = {Value(function(w18613, "", 1, {pri_109603, self}, 2))}; invoke(t261560, NM(70), SITE(170389), t261561, uint32_t(1)); }); });
(void)(g_109604 = ({ const Value t261564 = element(may_109614, double(i32(({ Value t261563 = ({ const Value t261562 = self; invoke(t261562, NM(1391), SITE(170390), nullptr, uint32_t(0)); }); (num(t261563) * num(lengthOf(may_109614, SITE(170391)))); })) | i32(0.0))); !t261564.none() ? t261564 : element(ask2_109613, 0.0); }));
Value c2_109615 = null; Value many4_109616 = undefined; Value want_109617 = undefined;
for (Walk t261565(({ const Value t261566[] = {(truthy(element(({ Value t261571 = G.KIND14_5351; element(t261571, g_109604); }), 4.0)) ? may_109614 : ({ Arr* t261567 = array(5); t261567->push(g_109604); spread(t261567, may_109614); t261567->push(({ Value t261568 = G.INSTEAD_5352; element(t261568, g_109604); })); t261567->push(({ const bool t261569 = less(pri_109603, Value(1.0), 1); !t261569 ? Value(t261569) : TX(14420); })); t261567->push(({ const bool t261570 = less(pri_109603, Value(1.0), 1); !t261570 ? Value(t261570) : TX(1432); })); Value{t261567}; }))}; construct(global(NM(306), SITE(170392)), t261566, uint32_t(1)); })); t261565.next();) { Value k_109622 = t261565.now();
{
if ((!truthy(k_109622) || !truthy(({ const Value t261572 = self; ({ const Value t261573[] = {k_109622, pri_109603}; invoke(t261572, NM(1314), SITE(170393), t261573, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_109603, Value(2.0), 1) && equal(k_109622, TX(1432))) && equal(element(ask2_109613, 0.0), TX(1444)))) {
continue;
}
(void)(g_109604 = k_109622);
(void)(many4_109616 = element(({ Value t261574 = G.KIND14_5351; element(t261574, g_109604); }), 3.0));
(void)(want_109617 = (!truthy(many4_109616) ? Value(0.0) : (truthy(({ const Value t261577 = one11_109610; truthy(t261577) ? t261577 : small11_109609; })) ? Value(1.0) : ({ const Value t261575[] = {Value(({ Value t261576 = add(S44_109612, Value(less(q2_109605, Value(0.62), 1))); (num(t261576) - double(less(q2_109605, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5359, undefined, t261575, uint32_t(3)); }))));
if (truthy((c2_109615 = ({ const Value t261578 = self; ({ const Value t261579[] = {g_109604, want_109617, many4_109616, (truthy(one11_109610) ? Value(1.0) : add(S44_109612, Value(1.0)))}; invoke(t261578, NM(1137), SITE(170394), t261579, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_109615) && less(pri_109603, Value(2.0), 1)) && equal(element(ask2_109613, 0.0), TX(1444)))) {
(void)(c2_109615 = ({ const Value t261580 = self; ({ const Value t261581[] = {(g_109604 = TX(1444)), Value(0.0), (many4_109616 = Value(1.0)), Value(1.0)}; invoke(t261580, NM(1137), SITE(170395), t261581, uint32_t(4)); }); }));
}
if (truthy(({ const bool t261584 = (!truthy(c2_109615) && less(pri_109603, Value(2.0), 1)); !t261584 ? Value(t261584) : ({ const Value t261582 = ask2_109613; ({ const Value t261583[] = {TX(1432)}; invoke(t261582, NM(443), SITE(170396), t261583, uint32_t(1)); }); }); }))) {
{
Value l_109623 = ({ Value t261586; t261586 = ({ const Value t261589 = ({ const Value t261587 = get(get(self, NM(1633), SITE(170397)), NM(3804), SITE(170398)); if (t261587.none()) goto L261585; ({ const Value t261588[] = {Value(function(w18614, "", 1, {S44_109612, self}, 2))}; invoke(t261587, NM(70), SITE(170399), t261588, uint32_t(1)); }); }); ({ const Value t261590[] = {Value(function(w18615, "", 2, {self}, 2))}; invoke(t261589, NM(78), SITE(170400), t261590, uint32_t(1)); }); }); L261585: t261586; });
if (truthy(({ Value t261592; t261592 = ({ const Value t261593 = l_109623; if (t261593.none()) goto L261591; lengthOf(t261593, SITE(170401)); }); L261591: t261592; }))) {
{
(void)(c2_109615 = element(l_109623, 0.0));
(void)(g_109604 = TX(1432));
(void)(many4_109616 = Value(1.0));
(void)(want_109617 = get(c2_109615, NM(111), SITE(170402)));
(void)({ Value t261595 = get(self, NM(3184), SITE(170404)); Value t261596 = get(c2_109615, NM(80), SITE(170405)); ({ const Value t261594 = get(self, NM(563), SITE(170403)); put(t261595, t261596, t261594); t261594; }); });
}
}
}
}
if (!truthy(c2_109615)) {
return ({ Value t261598; t261598 = ({ const Value t261599 = self; const Value t261600 = get(t261599, NM(2104), SITE(170406)); if (t261600.none()) goto L261597; ({ const Value t261601[] = {made(SHAPE(2577), {get(self, NM(174), SITE(170407)), get(self, NM(563), SITE(170408)), ({ const Value t261602 = ask2_109613; ({ const Value t261603[] = {TX(255)}; invoke(t261602, NM(17), SITE(170409), t261603, uint32_t(1)); }); }), pri_109603})}; call(t261600, t261599, t261601, uint32_t(1)); }); }); L261597: t261598; });
}
Value late3_109618 = add(wait_109606, Value((truthy(soon2_109607) ? (0.2 + (0.15 * num(({ const Value t261604 = self; invoke(t261604, NM(1391), SITE(170410), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t261605 = self; invoke(t261605, NM(1391), SITE(170411), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t261606 = self; ({ const Value t261607[] = {c2_109615, pri_109603, late3_109618, q2_109605, ({ Obj* t261608 = object(3); t261608->put(NM(4021), inHush_109611); copyInto(t261608, ({ const Value t261612 = element(({ Value t261609 = G.KIND14_5351; element(t261609, g_109604); }), 4.0); !truthy(t261612) ? t261612 : ({ const Value t261610 = self; ({ const Value t261611[] = {c2_109615}; invoke(t261610, NM(1175), SITE(170412), t261611, uint32_t(1)); }); }); })); copyInto(t261608, ({ const bool t261617 = !truthy(element(({ Value t261613 = G.KIND14_5351; element(t261613, g_109604); }), 4.0)); !t261617 ? Value(t261617) : made(SHAPE(386), {Value((truthy(({ const bool t261616 = !truthy(many4_109616); t261616 ? Value(t261616) : small11_109609; })) ? (0.4 + (0.6 * num(({ const Value t261614 = self; invoke(t261614, NM(1391), SITE(170413), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t261615 = self; invoke(t261615, NM(1391), SITE(170414), nullptr, uint32_t(0)); }))))))}); })); Value{t261608}; })}; invoke(t261606, NM(4045), SITE(170415), t261607, uint32_t(5)); }); });
if (truthy(({ const Value t261619 = ({ const bool t261618 = !truthy(many4_109616); t261618 ? Value(t261618) : small11_109609; }); truthy(t261619) ? t261619 : one11_109610; }))) {
return undefined;
}
double more8_109619 = Jmin(2.0, num(({ Value t261621 = add(layers_109608, Value(((({ Value t261620 = want_109617; (num(t261620) - num(get(c2_109615, NM(111), SITE(170416)))); }) > 1.0) ? 1.0 : 0.0))); add(t261621, Value(((less(q2_109605, Value(0.8), 1) && less(S44_109612, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109620 = Jsign(num(({ const Value t261623 = get(({ Value t261622 = get(self, NM(142), SITE(170417)); element(t261622, (num(lengthOf(get(self, NM(142), SITE(170418)), SITE(170419))) - 1.0)); }), NM(987), SITE(170420)); truthy(t261623) ? t261623 : Value(1.0); })));
{ double i_109627 = 0.0;
for (; (i_109627 < more8_109619); (i_109627 = (i_109627 + 1.0))) {
{
Value d_109628 = ({ const Value t261625 = self; ({ const Value t261626[] = {g_109604, want_109617, many4_109616}; invoke(t261625, NM(1137), SITE(170421), t261626, uint32_t(3)); }); });
if (!truthy(d_109628)) {
break;
}
(void)(side8_109620 = (-side8_109620));
(void)({ const Value t261627 = self; ({ const Value t261628[] = {d_109628, pri_109603, ({ Value t261630 = add(late3_109618, Value(0.12)); add(t261630, Value((0.4 * num(({ const Value t261629 = self; invoke(t261629, NM(1391), SITE(170422), nullptr, uint32_t(0)); }))))); }), q2_109605, made(SHAPE(2578), {Value((0.4 + (0.4 * num(({ const Value t261631 = self; invoke(t261631, NM(1391), SITE(170423), nullptr, uint32_t(0)); }))))), Value(({ double t261633 = side8_109620; (t261633 * (0.3 + (0.5 * num(({ const Value t261632 = self; invoke(t261632, NM(1391), SITE(170424), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t261627, NM(4045), SITE(170425), t261628, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 160246
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value e_109849 = c[0]; 
return Value((({ double t262574 = ({ double t262572 = ({ Value t262569 = ({ const Value t262567[] = {e_109849, TX(2077), TX(12381)}; call(G.at16_5367, undefined, t262567, uint32_t(3)); }); (num(t262569) * num(({ Value t262568 = get(e_109849, NM(549), SITE(171254)); add(t262568, Value((0.4 * num(get(e_109849, NM(426), SITE(171255)))))); }))); }); (t262572 * num(({ const Value t262570 = e_109849; ({ const Value t262571[] = {Value(112.0), Value(240.0)}; invoke(t262570, NM(652), SITE(171256), t262571, uint32_t(2)); }); }))); }); (t262574 * num(({ const Value t262573[] = {get(e_109849, NM(608), SITE(171257)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t262573, uint32_t(3)); }))); }) * 1.3));
}
// function 160313
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109911 = c[0]; 
return Value((({ Value t262987 = ({ Value t262984 = ({ const Value t262982[] = {e_109911, TX(2103)}; call(G.at16_5367, undefined, t262982, uint32_t(2)); }); add(t262984, Value((0.5 * num(({ const Value t262983[] = {e_109911, TX(14464), TX(11654), TX(14467), TX(14463)}; call(G.at16_5367, undefined, t262983, uint32_t(5)); }))))); }); (num(t262987) * num(({ Value t262986 = ({ Value t262985 = get(e_109911, NM(502), SITE(171457)); add(t262985, get(e_109911, NM(426), SITE(171458))); }); add(t262986, get(e_109911, NM(4086), SITE(171459))); }))); }) * 0.6));
}
// function 160332
Value w18787(const Call& c) { (void)c;     Value e_109928 = c[0]; 
return Value((({ double t263088 = ({ Value t263085 = ({ const Value t263080 = e_109928; ({ const Value t263081[] = {TX(2057), TX(634)}; invoke(t263080, NM(81), SITE(171508), t263081, uint32_t(2)); }); }); (num(t263085) * num(({ Value t263084 = ({ double t263083 = ({ double t263082 = (num(get(e_109928, NM(4086), SITE(171509))) * 1.4); (t263082 + (0.6 * num(get(e_109928, NM(502), SITE(171510))))); }); add(Value(t263083), get(e_109928, NM(426), SITE(171511))); }); add(t263084, Value((0.4 * num(get(e_109928, NM(549), SITE(171512)))))); }))); }); (t263088 * num(({ const Value t263086 = e_109928; ({ const Value t263087[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t263086, NM(652), SITE(171513), t263087, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160540
Value w18932(const Call& c) { (void)c;     Value e_110081 = c[0]; 
return Value(({ double t264019 = ({ double t264018 = ({ double t264015 = ({ bool t264012 = less(get(e_110081, NM(140), SITE(171937)), Value(1200.0), 1); (double(t264012) * num(get(e_110081, NM(1078), SITE(171938)))); }); (t264015 * num(({ const Value t264013 = e_110081; ({ const Value t264014[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t264013, NM(652), SITE(171939), t264014, uint32_t(3)); }); }))); }); (t264018 * num(({ const Value t264016 = e_110081; ({ const Value t264017[] = {Value(5.0), Value(25.0)}; invoke(t264016, NM(624), SITE(171940), t264017, uint32_t(2)); }); }))); }); (t264019 * (less(get(e_110081, NM(608), SITE(171941)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 160617
Value w19003(const Call& c) { (void)c;     Value e_110152 = c[0]; 
return Value((({ double t264490 = ({ Value t264488 = ({ const Value t264486 = e_110152; ({ const Value t264487[] = {TX(486)}; invoke(t264486, NM(81), SITE(172206), t264487, uint32_t(1)); }); }); (num(t264488) * double(!equal(get(e_110152, NM(623), SITE(172207)), TX(14476)))); }); (t264490 * num(({ Value t264489 = get(e_110152, NM(502), SITE(172208)); add(t264489, get(e_110152, NM(426), SITE(172209))); }))); }) * 0.8));
}
// near 160742
Value w19056(const Call& c) { (void)c;   const Value S44_110216 = c.fn->held_()[0];  Value r4_110231 = c[0]; 
return Value((truthy(({ const Value t264966 = S44_110216; ({ const Value t264967[] = {r4_110231}; invoke(t264966, NM(690), SITE(172510), t264967, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 161506
Value w19150(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110601 = c[0]; 
return ({ const Value t266356 = self; ({ const Value t266357[] = {k2_110601}; invoke(t266356, NM(3126), SITE(173836), t266357, uint32_t(1)); }); });
}
// function 161740
Value w19170(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value k2_110690 = c[0]; 
return element(element(H7_110677, k2_110690), 0.0);
}
// puff3 162289
double f19228(double k_110925, double p_110926, Value t_110914) { Globals& G = *now_; 
double u_110927 = ({ double t267536 = (num(t_110914) / p_110926); (t267536 + (3.0 * num(({ const Value t267535[] = {Value(84.0), Value(k_110925), Value((num(t_110914) / 31.0))}; call(G.noise_269, undefined, t267535, uint32_t(3)); })))); }); double i_110928 = std::floor(u_110927); double f3_110929 = (u_110927 - i_110928); Value v_110930 = ({ const Value t267537[] = {Value(85.0), Value(k_110925), Value(i_110928)}; call(G.hash_268, undefined, t267537, uint32_t(3)); });
return ({ double t267539 = ((num(v_110930) * num(v_110930)) * ((f3_110929 < 0.22) ? (f3_110929 / 0.22) : Jpow(((1.0 - f3_110929) / 0.78), 1.6))); (t267539 * (1.0 + (0.35 * num(({ const Value t267538[] = {Value(86.0), Value(k_110925), Value((num(t_110914) / 0.42))}; call(G.noise_269, undefined, t267538, uint32_t(3)); }))))); });
}
// function 162697
Value w19273(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_111106 = c[0]; 
(void)({ const Value t268053 = ({ const Value t268051 = global(NM(50), SITE(175487)); ({ const Value t268052[] = {d_111106}; invoke(t268051, NM(71), SITE(175488), t268052, uint32_t(1)); }); }); set(self, NM(1195), t268053, SITE(175489)); t268053; });
return undefined;
}
// function 162860
Value w19314(const Call& c) { (void)c;     Value a2_111222 = c[0]; const Value t268384 = listOf(c[1]); Value c2_111223 = element(t268384, 1.0); 
return add(a2_111222, element(c2_111223, 1.0));
}
// function 163377
Value w19402(const Call& c) { (void)c;     Value q2_111485 = c[0]; 
return Value(less(lengthOf(({ const Value t269169 = q2_111485; ({ const Value t269170[] = {Value(function(w19403, "", 1, {}, 2))}; invoke(t269169, NM(70), SITE(176483), t269170, uint32_t(1)); }); }), SITE(176484)), Value(9.0), 1));
}
// blower 164000
Value w19438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111751 = c[0]; 
const Value t269979 = get(self, NM(296), SITE(177055)); needObject(t269979); Value k_111752 = get(t269979, NM(152), SITE(177056)); Value X_111753 = get(t269979, NM(481), SITE(177057)); Value g_111754 = get(get(self, NM(296), SITE(177058)), NM(8), SITE(177059)); Value A3_111755 = ({ Value t269980 = G.ART2_708; element(t269980, get(self, NM(532), SITE(177060))); });
if (equal(get(get(self, NM(2217), SITE(177061)), NM(83), SITE(177062)), TX(529))) {
return undefined;
}
Value l_111756 = ({ Value t269982 = ({ const Value t269981[] = {get(A3_111755, NM(166), SITE(177063))}; call(X_111753, undefined, t269981, uint32_t(1)); }); add(t269982, Value((0.84 * num(k_111752)))); }); double y_111757 = (num(g_111754) - (0.66 * num(k_111752))); double R6_111758 = (0.47 * num(k_111752)); double D11_111759 = (0.42 * num(k_111752)); Value b_111760 = ({ const Value t269983[] = {Value((num(get(self, NM(732), SITE(177064))) * 1.5))}; call(G.clamp29_5442, undefined, t269983, uint32_t(1)); });
(void)({ Value t269984 = add(l_111756, Value((D11_111759 * 0.5))); double t269985 = (0.42 * num(k_111752)); double t269986 = Jmax(2.0, (0.06 * num(k_111752))); f2046(x_111751, t269984, g_111754, Value(t269985), Value(t269986), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t269987 = G.DARK16_5449; set(x_111751, NM(289), t269987, SITE(177065)); t269987; });
(void)({ const double t269988 = Jmax(1.4, (0.05 * num(k_111752))); set(x_111751, NM(290), Value(t269988), SITE(177066)); t269988; });
(void)({ const Value t269989 = x_111751; invoke(t269989, NM(119), SITE(177067), nullptr, uint32_t(0)); });
(void)({ const Value t269990 = x_111751; ({ const Value t269991[] = {add(l_111756, Value((D11_111759 * 0.55))), Value(y_111757)}; invoke(t269990, NM(326), SITE(177068), t269991, uint32_t(2)); }); });
(void)({ const Value t269992 = x_111751; ({ const Value t269993[] = {add(l_111756, Value((0.02 * num(k_111752)))), Value((num(g_111754) - (0.07 * num(k_111752))))}; invoke(t269992, NM(276), SITE(177069), t269993, uint32_t(2)); }); });
(void)({ const Value t269994 = x_111751; ({ const Value t269995[] = {add(l_111756, Value((D11_111759 * 0.55))), Value(y_111757)}; invoke(t269994, NM(326), SITE(177070), t269995, uint32_t(2)); }); });
(void)({ const Value t269996 = x_111751; ({ const Value t269997[] = {add(l_111756, Value((D11_111759 * 1.05))), Value((num(g_111754) - (0.07 * num(k_111752))))}; invoke(t269996, NM(276), SITE(177071), t269997, uint32_t(2)); }); });
(void)({ const Value t269998 = x_111751; invoke(t269998, NM(291), SITE(177072), nullptr, uint32_t(0)); });
(void)({ const Value t269999 = G.INK8_5445; set(x_111751, NM(27), t269999, SITE(177073)); t269999; });
for (Walk t270000(listed({add(l_111756, Value((0.02 * num(k_111752)))), add(l_111756, Value((D11_111759 * 1.05)))})); t270000.next();) { Value q2_111763 = t270000.now();
{
(void)({ const Value t270001 = x_111751; invoke(t270001, NM(119), SITE(177074), nullptr, uint32_t(0)); });
(void)({ const Value t270002 = x_111751; ({ const Value t270003[] = {q2_111763, Value((num(g_111754) - (0.06 * num(k_111752)))), Value((0.055 * num(k_111752))), Value(0.0), Value(G.TAU66_5443)}; invoke(t270002, NM(275), SITE(177075), t270003, uint32_t(5)); }); });
(void)({ const Value t270004 = x_111751; invoke(t270004, NM(204), SITE(177076), nullptr, uint32_t(0)); });
}
}
Value G23_111761 = ({ const Value t270005 = x_111751; ({ const Value t270006[] = {Value(0.0), Value((y_111757 - R6_111758)), Value(0.0), Value((y_111757 + R6_111758))}; invoke(t270005, NM(301), SITE(177077), t270006, uint32_t(4)); }); });
(void)({ const Value t270007 = G23_111761; ({ const Value t270008[] = {Value(0.0), TX(14615)}; invoke(t270007, NM(45), SITE(177078), t270008, uint32_t(2)); }); });
(void)({ const Value t270009 = G23_111761; ({ const Value t270010[] = {Value(0.3), TX(14616)}; invoke(t270009, NM(45), SITE(177079), t270010, uint32_t(2)); }); });
(void)({ const Value t270011 = G23_111761; ({ const Value t270012[] = {Value(1.0), TX(14617)}; invoke(t270011, NM(45), SITE(177080), t270012, uint32_t(2)); }); });
(void)({ const Value t270013 = G23_111761; set(x_111751, NM(27), t270013, SITE(177081)); t270013; });
(void)({ const Value t270014 = G.INK8_5445; set(x_111751, NM(289), t270014, SITE(177082)); t270014; });
(void)({ const double t270015 = 1.0; set(x_111751, NM(290), Value(t270015), SITE(177083)); t270015; });
(void)({ const Value t270016 = x_111751; invoke(t270016, NM(119), SITE(177084), nullptr, uint32_t(0)); });
(void)({ const Value t270017 = x_111751; ({ const Value t270018[] = {l_111756, Value((y_111757 - R6_111758))}; invoke(t270017, NM(326), SITE(177085), t270018, uint32_t(2)); }); });
(void)({ const Value t270019 = x_111751; ({ const Value t270020[] = {add(l_111756, Value(D11_111759)), Value((y_111757 - (R6_111758 * 0.94)))}; invoke(t270019, NM(276), SITE(177086), t270020, uint32_t(2)); }); });
(void)({ const Value t270021 = x_111751; ({ const Value t270022[] = {add(l_111756, Value(D11_111759)), Value(y_111757), Value((0.1 * num(k_111752))), Value((R6_111758 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t270021, NM(324), SITE(177087), t270022, uint32_t(7)); }); });
(void)({ const Value t270023 = x_111751; ({ const Value t270024[] = {l_111756, Value((y_111757 + R6_111758))}; invoke(t270023, NM(276), SITE(177088), t270024, uint32_t(2)); }); });
(void)({ const Value t270025 = x_111751; invoke(t270025, NM(277), SITE(177089), nullptr, uint32_t(0)); });
(void)({ const Value t270026 = x_111751; invoke(t270026, NM(204), SITE(177090), nullptr, uint32_t(0)); });
(void)({ const Value t270027 = x_111751; invoke(t270027, NM(291), SITE(177091), nullptr, uint32_t(0)); });
(void)({ const Value t270028 = TX(356); set(x_111751, NM(27), t270028, SITE(177092)); t270028; });
(void)({ const Value t270029 = x_111751; ({ const Value t270030[] = {add(l_111756, Value((D11_111759 * 0.42))), Value((y_111757 - (R6_111758 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111752)))), Value((R6_111758 * 1.94))}; invoke(t270029, NM(46), SITE(177093), t270030, uint32_t(4)); }); });
(void)({ const Value t270031 = x_111751; invoke(t270031, NM(119), SITE(177094), nullptr, uint32_t(0)); });
(void)({ const Value t270032 = x_111751; ({ const Value t270033[] = {l_111756, Value(y_111757), Value((0.13 * num(k_111752))), Value(R6_111758), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270032, NM(324), SITE(177095), t270033, uint32_t(7)); }); });
(void)({ const Value t270034 = TX(6231); set(x_111751, NM(27), t270034, SITE(177096)); t270034; });
(void)({ const Value t270035 = x_111751; invoke(t270035, NM(204), SITE(177097), nullptr, uint32_t(0)); });
(void)({ const Value t270036 = x_111751; invoke(t270036, NM(291), SITE(177098), nullptr, uint32_t(0)); });
(void)({ const Value t270037 = x_111751; invoke(t270037, NM(35), SITE(177099), nullptr, uint32_t(0)); });
(void)({ const Value t270038 = x_111751; invoke(t270038, NM(119), SITE(177100), nullptr, uint32_t(0)); });
(void)({ const Value t270039 = x_111751; ({ const Value t270040[] = {l_111756, Value(y_111757), Value((0.125 * num(k_111752))), Value((R6_111758 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270039, NM(324), SITE(177101), t270040, uint32_t(7)); }); });
(void)({ const Value t270041 = x_111751; invoke(t270041, NM(121), SITE(177102), nullptr, uint32_t(0)); });
Value whole3_111762 = ({ const Value t270042[] = {Value(((num(get(self, NM(732), SITE(177103))) - 0.1) / 0.34))}; call(G.clamp29_5442, undefined, t270042, uint32_t(1)); });
(void)({ const Value t270043 = glue({TX(14618), Value((1.0 - num(whole3_111762))), TX(22)}); set(x_111751, NM(289), t270043, SITE(177104)); t270043; });
(void)({ const double t270044 = Jmax(2.0, (0.09 * num(k_111752))); set(x_111751, NM(290), Value(t270044), SITE(177105)); t270044; });
(void)({ const Value t270045 = x_111751; invoke(t270045, NM(119), SITE(177106), nullptr, uint32_t(0)); });
if (less(whole3_111762, Value(1.0), 0)) {
{ double n3_111764 = 0.0;
for (; (n3_111764 < 5.0); (n3_111764 = (n3_111764 + 1.0))) {
{
Value u_111765 = ({ Value t270048 = get(self, NM(1799), SITE(177107)); add(t270048, Value((({ double t270047 = n3_111764; (t270047 * G.TAU66_5443); }) / 5.0))); });
(void)({ const Value t270049 = x_111751; ({ const Value t270050[] = {l_111756, Value(y_111757)}; invoke(t270049, NM(326), SITE(177108), t270050, uint32_t(2)); }); });
(void)({ const Value t270051 = x_111751; ({ const Value t270052[] = {add(l_111756, Value(((std::cos(num(u_111765)) * 0.12) * num(k_111752)))), Value((y_111757 + ((std::sin(num(u_111765)) * R6_111758) * 0.9)))}; invoke(t270051, NM(276), SITE(177109), t270052, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t270053 = x_111751; invoke(t270053, NM(291), SITE(177110), nullptr, uint32_t(0)); });
if (truthy(whole3_111762)) {
{
(void)({ const Value t270054 = glue({TX(14618), Value((0.3 * num(whole3_111762))), TX(22)}); set(x_111751, NM(27), t270054, SITE(177111)); t270054; });
(void)({ const Value t270055 = x_111751; ({ const Value t270056[] = {Value((num(l_111756) - R6_111758)), Value((y_111757 - R6_111758)), Value((2.0 * R6_111758)), Value((2.0 * R6_111758))}; invoke(t270055, NM(46), SITE(177112), t270056, uint32_t(4)); }); });
}
}
(void)({ const Value t270057 = x_111751; invoke(t270057, NM(40), SITE(177113), nullptr, uint32_t(0)); });
(void)({ const Value t270058 = TX(14619); set(x_111751, NM(289), t270058, SITE(177114)); t270058; });
(void)({ const double t270059 = 0.7; set(x_111751, NM(290), Value(t270059), SITE(177115)); t270059; });
(void)({ const Value t270060 = x_111751; invoke(t270060, NM(119), SITE(177116), nullptr, uint32_t(0)); });
for (Walk t270061(listed({Value(0.4), Value(0.72), Value(1.0)})); t270061.next();) { Value q2_111766 = t270061.now();
{
(void)({ const Value t270062 = x_111751; ({ const Value t270063[] = {add(l_111756, Value(((0.13 * num(k_111752)) * num(q2_111766)))), Value(y_111757)}; invoke(t270062, NM(326), SITE(177117), t270063, uint32_t(2)); }); });
(void)({ const Value t270064 = x_111751; ({ const Value t270065[] = {l_111756, Value(y_111757), Value(((0.13 * num(k_111752)) * num(q2_111766))), Value((R6_111758 * num(q2_111766))), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270064, NM(324), SITE(177118), t270065, uint32_t(7)); }); });
}
}
(void)({ const Value t270066 = x_111751; invoke(t270066, NM(291), SITE(177119), nullptr, uint32_t(0)); });
(void)({ const Value t270067 = TX(14620); set(x_111751, NM(289), t270067, SITE(177120)); t270067; });
(void)({ const double t270068 = Jmax(1.1, (0.028 * num(k_111752))); set(x_111751, NM(290), Value(t270068), SITE(177121)); t270068; });
for (Walk t270069(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t270069.next();) { const Value t270070 = listOf(t270069.now()); Value q2_111767 = element(t270070, 0.0); Value L5_111768 = element(t270070, 1.0);
{
double y02_111769 = (y_111757 + (num(q2_111767) * R6_111758)); double T6_111770 = ({ Value t270071 = get(self, NM(4180), SITE(177122)); (num(t270071) * (less(q2_111767, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t270072 = x_111751; invoke(t270072, NM(119), SITE(177123), nullptr, uint32_t(0)); });
(void)({ const Value t270073 = x_111751; ({ const Value t270074[] = {Value((num(l_111756) - (0.1 * num(k_111752)))), Value(y02_111769)}; invoke(t270073, NM(326), SITE(177124), t270074, uint32_t(2)); }); });
{ double n3_111771 = 1.0;
for (; (n3_111771 <= 5.0); (n3_111771 = (n3_111771 + 1.0))) {
{
double f3_111772 = (n3_111771 / 5.0); Value flow2_111773 = ({ const Value t270076[] = {Value((num(b_111760) * 2.4))}; call(G.clamp29_5442, undefined, t270076, uint32_t(1)); });
(void)({ const Value t270077 = x_111751; ({ const Value t270078[] = {Value(({ double t270079 = (num(l_111756) - (0.1 * num(k_111752))); (t270079 - (((num(L5_111768) * num(k_111752)) * f3_111772) * num(flow2_111773))); })), Value(({ double t270082 = (y02_111769 + ({ double t270080 = ((num(L5_111768) * num(k_111752)) * f3_111772); (t270080 * (1.0 - num(flow2_111773))); })); (t270082 + ((((({ double t270081 = std::sin(((T6_111770 - (f3_111772 * 5.0)) + (num(q2_111767) * 4.0))); (t270081 + (0.55 * std::sin(num(add(Value(((T6_111770 * 1.73) - (f3_111772 * 8.0))), q2_111767))))); }) * 0.028) * num(k_111752)) * f3_111772) * num(flow2_111773))); }))}; invoke(t270077, NM(276), SITE(177125), t270078, uint32_t(2)); }); });
}
} }
(void)({ const Value t270083 = x_111751; invoke(t270083, NM(291), SITE(177126), nullptr, uint32_t(0)); });
}
}
if (less(b_111760, Value(0.05), 1)) {
{
(void)({ const Value t270084 = TX(225); set(x_111751, NM(325), t270084, SITE(177127)); t270084; });
Value hair_111774 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t270085 = get(self, NM(1144), SITE(177128)); f382(t270085, 30.0, 1.15, 611.0, Value(function(w19439, "", 3, {b_111760, l_111756, k_111752, Value(y_111757), Value(R6_111758), hair_111774}, 2))); });
(void)({ const Value t270086 = hair_111774; ({ const Value t270087[] = {Value(function(w19440, "", 2, {b_111760, x_111751, k_111752}, 2))}; invoke(t270086, NM(21), SITE(177129), t270087, uint32_t(1)); }); });
(void)({ const Value t270088 = TX(241); set(x_111751, NM(325), t270088, SITE(177130)); t270088; });
}
}
return undefined;
}
// site 164408
Value w19468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270602 = c[0]; if (t270602.undef()) t270602 = null; Value id_111910 = t270602; 
if (equal(({ const Value t270603 = get(self, NM(4191), SITE(177567)); !t270603.none() ? t270603 : null; }), id_111910)) {
return undefined;
}
(void)({ const Value t270604 = id_111910; set(self, NM(4191), t270604, SITE(177568)); t270604; });
(void)({ const Value t270605 = null; set(self, NM(515), t270605, SITE(177569)); t270605; });
return undefined;
}
// at 164434
Value w19479(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111915 = c.fn->held_()[0]; const Value height_111919 = c.fn->held_()[1]; const Value a2_111918 = c.fn->held_()[2]; const Value s2_111916 = c.fn->held_()[3]; const Value H7_111917 = c.fn->held_()[4];  Value X_111925 = c[0]; Value t_111926 = c[1]; 
Value o_111927 = ({ Obj* t270641 = object(9); copyInto(t270641, ({ const Value t270642 = w_111915; ({ const Value t270643[] = {X_111925, t_111926}; invoke(t270642, NM(81), SITE(177599), t270643, uint32_t(2)); }); })); t270641->put(NM(42), f19473(X_111925, s2_111916, H7_111917, w_111915)); t270641->put(NM(648), Value(0.0)); t270641->put(NM(683), Value(0.0)); t270641->put(NM(722), Value(0.0)); t270641->put(NM(669), a2_111918); t270641->put(NM(695), null); t270641->put(NM(726), null); t270641->put(NM(462), null); Value{t270641}; }); Value h4_111928 = get(self, NM(504), SITE(177600));
if (truthy(h4_111928)) {
{
for (Keys t270644(h4_111928); t270644.next();) { Value k_111929 = t270644.now();
if (!truthy(({ const Value t270645 = G.PLACE4_5463; ({ const Value t270646[] = {k_111929}; invoke(t270645, NM(84), SITE(177601), t270646, uint32_t(1)); }); }))) {
(void)({ const Value t270647 = element(h4_111928, k_111929); put(o_111927, k_111929, t270647); t270647; });
}
}
}
}
return o_111927;
}
// X 165012
Value f19556(Value q2_112454, Value box11_112435, Value K2_112433, Value s2_112437, Value k_112432) { 
return ({ Value t271781 = ({ Value t271780 = get(box11_112435, NM(7), SITE(178583)); add(t271780, Value(({ Value t271779 = get(box11_112435, NM(4), SITE(178584)); (num(t271779) * num(get(K2_112433, NM(81), SITE(178585)))); }))); }); add(t271781, Value(((num(q2_112454) - num(s2_112437)) * num(k_112432)))); });
}
// bk 165095
Value w19567(const Call& c) { (void)c;   const Value x_112489 = c.fn->held_()[0]; const Value m3_112491 = c.fn->held_()[1]; const Value y_112490 = c.fn->held_()[2];  Value a2_112504 = c[0]; Value b_112505 = c[1]; 
return listed({add(x_112489, Value((num(add(a2_112504, Value(0.3))) * num(m3_112491)))), Value((num(y_112490) - (num(b_112505) * num(m3_112491))))});
}
// word 165155
Value w19574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_112541 = get(self, NM(504), SITE(178654));
if (truthy(({ const bool t271900 = !truthy(h4_112541); t271900 ? Value(t271900) : get(self, NM(575), SITE(178655)); }))) {
return null;
}
return (less(get(h4_112541, NM(1393), SITE(178661)), Value(0.15), 1) ? TX(14638) : (less(get(h4_112541, NM(3189), SITE(178660)), Value(0.1), 1) ? TX(14639) : (less(get(h4_112541, NM(729), SITE(178659)), Value(0.3), 1) ? TX(14640) : (less(get(h4_112541, NM(1286), SITE(178658)), Value(0.1), 1) ? TX(14641) : (less(get(h4_112541, NM(1376), SITE(178657)), Value(0.02), 1) ? TX(12037) : (less(get(h4_112541, NM(505), SITE(178656)), Value((-4.0)), 0) ? TX(14642) : TX(14643)))))));
}
// well 165202
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value n3_112552 = c[0]; 
return (less(n3_112552, Value(60.0), 1) ? G.GREEN8_5471 : (less(n3_112552, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(178668)) : get(G.C_30, NM(24), SITE(178669))));
}
// keepRight 165699
Value w19617(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112693 = c[0]; Value T6_112694 = c[1]; Value v_112695 = c[2]; 
Value f3_112696 = get(D11_112693, NM(685), SITE(178937));
(void)({ const Value t272187 = ({ const bool t272186 = !truthy(get(D11_112693, NM(638), SITE(178938))); !t272186 ? Value(t272186) : ({ const bool t272185 = less(get(T6_112694, NM(143), SITE(178939)), Value(0.7), 1); t272185 ? Value(t272185) : ({ const bool t272184 = less(get(T6_112694, NM(143), SITE(178940)), Value(0.2), 1); !t272184 ? Value(t272184) : ({ const Value t272182 = get(T6_112694, NM(117), SITE(178941)); ({ const Value t272183[] = {Value(function(w19618, "", 1, {T6_112694, v_112695}, 2))}; invoke(t272182, NM(73), SITE(178942), t272183, uint32_t(1)); }); }); }); }); }); set(D11_112693, NM(1291), t272187, SITE(178943)); t272187; });
if (truthy(({ const Value t272190 = ({ const Value t272188 = get(D11_112693, NM(1291), SITE(178944)); !truthy(t272188) ? t272188 : get(D11_112693, NM(610), SITE(178945)); }); !truthy(t272190) ? t272190 : Value(({ Value t272189 = get(f3_112696, NM(3978), SITE(178946)); less(t272189, Value(Jmax(6.0, (num(v_112695) * 0.3))), 0); })); }))) {
(void)({ const Value t272191 = D11_112693; invoke(t272191, NM(674), SITE(178947), nullptr, uint32_t(0)); });
}
(void)({ const Value t272196 = ({ const bool t272195 = less(v_112695, Value(0.0), 1); !t272195 ? Value(t272195) : (truthy(get(D11_112693, NM(638), SITE(178954))) ? Value((less(get(D11_112693, NM(442), SITE(178948)), Value(2.6), 0) && ({ Value t272192 = get(f3_112696, NM(12), SITE(178949)); less(t272192, get(G.STOP_1423, NM(428), SITE(178950)), 1); }))) : ({ const Value t272194 = get(D11_112693, NM(610), SITE(178951)); !truthy(t272194) ? t272194 : Value((equal(get(f3_112696, NM(754), SITE(178952)), TX(265)) || ({ Value t272193 = get(f3_112696, NM(3978), SITE(178953)); less(t272193, Value((num(v_112695) * 12.0)), 0); }))); })); }); set(T6_112694, NM(1149), t272196, SITE(178955)); t272196; });
(void)({ const Value t272197 = (truthy(get(D11_112693, NM(638), SITE(178959))) ? (less(get(D11_112693, NM(442), SITE(178956)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112694, NM(1149), SITE(178958))) ? Value(Jmax(0.0, num(get(f3_112696, NM(3978), SITE(178957))))) : ({ 0.0; undefined; }))); set(T6_112694, NM(781), t272197, SITE(178960)); t272197; });
if (truthy(get(T6_112694, NM(1149), SITE(178961)))) {
{
(void)({ const bool t272198 = false; set(T6_112694, NM(12), Value(t272198), SITE(178962)); t272198; });
(void)({ const double t272199 = 0.0; set(T6_112694, NM(1136), Value(t272199), SITE(178963)); t272199; });
(void)({ const double t272200 = 0.0; set(get(T6_112694, NM(1520), SITE(178964)), NM(753), Value(t272200), SITE(178965)); t272200; });
}
}
if (!truthy(({ const Value t272202 = get(T6_112694, NM(1149), SITE(178966)); !truthy(t272202) ? t272202 : ({ const Value t272201 = get(D11_112693, NM(638), SITE(178967)); truthy(t272201) ? t272201 : Value(less(get(f3_112696, NM(3978), SITE(178968)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112697 = null;
for (Walk t272203(get(T6_112694, NM(117), SITE(178969))); t272203.next();) { Value o_112699 = t272203.now();
if (((((less(get(o_112699, NM(370), SITE(178970)), Value(0.0), 1) && !truthy(get(o_112699, NM(757), SITE(178971)))) && less(get(o_112699, NM(81), SITE(178972)), Value(0.6), 0)) && less(get(o_112699, NM(81), SITE(178973)), Value((-1.3)), 1)) && ({ Value t272204 = get(o_112699, NM(103), SITE(178974)); less(t272204, get(T6_112694, NM(103), SITE(178975)), 1); }))) {
{
double d_112700 = ({ double t272207 = ({ Value t272205 = get(o_112699, NM(103), SITE(178976)); (num(t272205) - num(get(T6_112694, NM(103), SITE(178977)))); }); (t272207 - (num(({ Value t272206 = get(o_112699, NM(85), SITE(178978)); add(t272206, get(T6_112694, NM(85), SITE(178979))); })) / 2.0)); });
if (((d_112700 < 90.0) && (!truthy(r4_112697) || less(Value(d_112700), get(r4_112697, NM(473), SITE(178980)), 0)))) {
(void)(r4_112697 = made(SHAPE(2699), {Value(d_112700), get(o_112699, NM(296), SITE(178981))}));
}
}
}
}
return r4_112697;
}
// turnOf 166734
Value w19695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113087 = c[0]; Value v_113088 = c[1]; 
Value W9_113089 = get(self, NM(2537), SITE(180262));
Value a2_113090 = Value(0.0); Value d_113091 = Value(0.0);
for (Keys t273498(W9_113089); t273498.next();) { Value k_113093 = t273498.now();
if ((equal(k_113093, TX(5353)) || equal(k_113093, TX(31)))) {
(void)(a2_113090 = ({ Value t273499 = a2_113090; add(t273499, element(W9_113089, k_113093)); }));
} else {
(void)(d_113091 = ({ Value t273500 = d_113091; add(t273500, element(W9_113089, k_113093)); }));
}
}
Value x_113092 = ({ const Value t273501[] = {({ Value t273505 = a2_113090; add(t273505, ({ const Value t273502 = get(self, NM(112), SITE(180263)); ({ const Value t273503[] = {({ const Value t273504[] = {d_113091, Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273504, uint32_t(3)); }), q2_113087, v_113088}; invoke(t273502, NM(655), SITE(180264), t273503, uint32_t(3)); }); })); }), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273501, uint32_t(3)); });
return ({ const Value t273506 = (truthy(get(get(self, NM(3870), SITE(180265)), NM(2641), SITE(180266))) ? x_113092 : Value((-num(x_113092)))); truthy(t273506) ? t273506 : Value(0.0); });
}
// function 169018
Value w19903(const Call& c) { (void)c;   const double air_114105 = num(c.fn->held_()[0]); const Value x_113866 = c.fn->held_()[1];  Value s2_114111 = c[0]; Value q2_114112 = c[1]; 
return add(add(s2_114111, f19901(q2_114112, x_113866)), Value(air_114105));
}
// square 169396
Value w19932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114211 = c[0]; Value o_114212 = c[1]; 
Value B14_114213 = get(self, NM(1156), SITE(184798)); Value Q6_114214 = get(c2_114211, NM(779), SITE(184799)); Value px3_114215 = get(c2_114211, NM(185), SITE(184800)); Value S44_114216 = get(c2_114211, NM(1212), SITE(184801));
(void)({ const Value t277611 = B14_114213; ({ const Value t277612[] = {Value(0.0)}; invoke(t277611, NM(204), SITE(184802), t277612, uint32_t(1)); }); });
(void)({ const Value t277613 = c2_114211; const Value t277615 = get(t277613, NM(1313), SITE(184803)); const Value t277616 = add(t277615, ({ const Value t277617 = self; ({ const Value t277618[] = {({ const Value t277619 = self; ({ const Value t277620[] = {get(c2_114211, NM(4290), SITE(184804))}; invoke(t277619, NM(1379), SITE(184805), t277620, uint32_t(1)); }); })}; invoke(t277617, NM(304), SITE(184806), t277618, uint32_t(1)); }); })); set(t277613, NM(1313), t277616, SITE(184807)); t277616; });
(void)({ const double t277622 = ({ Value t277621 = get(c2_114211, NM(1313), SITE(184808)); (num(t277621) * num(element(Q6_114214, 0.0))); }); put(B14_114213, Value(0.0), Value(t277622)); t277622; });
double last4_114217 = 0.0;
{ double k_114218 = 1.0;
for (; (k_114218 < 64.0); (k_114218 = (k_114218 + 1.0))) {
{
Value v_114219 = ({ const Value t277624 = self; ({ const Value t277625[] = {get(c2_114211, NM(3174), SITE(184809))}; invoke(t277624, NM(1379), SITE(184810), t277625, uint32_t(1)); }); }); double r4_114220 = double(i32(num(v_114219)) >> (u32(4.0) & 31)); double s2_114221 = double(i32(num(v_114219)) & i32(15.0));
if (!truthy(s2_114221)) {
{
if ((r4_114220 < 15.0)) {
break;
}
(void)(k_114218 = (k_114218 + 15.0));
continue;
}
}
(void)(k_114218 = (k_114218 + r4_114220));
Value z_114222 = ({ Value t277626 = G.ZIG_5607; element(t277626, double(i32(k_114218) & i32(63.0))); });
(void)({ const double t277630 = ({ Value t277629 = ({ const Value t277627 = self; ({ const Value t277628[] = {Value(s2_114221)}; invoke(t277627, NM(304), SITE(184811), t277628, uint32_t(1)); }); }); (num(t277629) * num(element(Q6_114214, z_114222))); }); put(B14_114213, z_114222, Value(t277630)); t277630; });
(void)(last4_114217 = k_114218);
}
} }
if (!truthy(last4_114217)) {
{
double v_114223 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_114213, 0.0), Value(128.0))))));
{ double y_114224 = 0.0;
for (; (y_114224 < 8.0); (y_114224 = (y_114224 + 1.0))) {
{ double x_114225 = 0.0;
for (; (x_114225 < 8.0); (x_114225 = (x_114225 + 1.0))) {
(void)({ const double t277634 = v_114223; put(px3_114215, ({ Value t277633 = add(o_114212, Value((y_114224 * num(S44_114216)))); add(t277633, Value(x_114225)); }), Value(t277634)); t277634; });
} }
} }
return undefined;
}
}
{ double i_114226 = 0.0;
for (; (i_114226 < 8.0); (i_114226 = (i_114226 + 1.0))) {
(void)({ const Value t277636 = self; ({ const Value t277637[] = {B14_114213, Value(i_114226), Value(8.0)}; invoke(t277636, NM(96), SITE(184812), t277637, uint32_t(3)); }); });
} }
{ double y_114227 = 0.0;
for (; (y_114227 < 8.0); (y_114227 = (y_114227 + 1.0))) {
{
(void)({ const Value t277639 = self; ({ const Value t277640[] = {B14_114213, Value((y_114227 * 8.0)), Value(1.0)}; invoke(t277639, NM(96), SITE(184813), t277640, uint32_t(3)); }); });
{ double x_114228 = 0.0;
for (; (x_114228 < 8.0); (x_114228 = (x_114228 + 1.0))) {
(void)({ Value t277645 = ({ Value t277643 = add(o_114212, Value((y_114227 * num(S44_114216)))); add(t277643, Value(x_114228)); }); ({ const double t277644 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_114213, ({ double t277642 = (y_114227 * 8.0); (t277642 + x_114228); })), Value(128.0)))))); put(px3_114215, t277645, Value(t277644)); t277644; }); });
} }
}
} }
return undefined;
}
// function 170506
Value w20057(const Call& c) { (void)c;      
return undefined;
}
// near12 170949
Value w20078(const Call& c) { (void)c;     Value dt_114870 = c[0]; Value t_114871 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114870)) / num(t_114871)))));
}
// wears2 171250
Value w20106(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114958 = c[0]; 
return (truthy(get(b_114958, NM(1614), SITE(186898))) ? get(b_114958, NM(1232), SITE(186894)) : ({ Value t279826 = get(self, NM(1000), SITE(186895)); element(t279826, ({ const Value t279824 = get(self, NM(2181), SITE(186896)); ({ const Value t279825[] = {b_114958}; invoke(t279824, NM(229), SITE(186897), t279825, uint32_t(1)); }); })); }));
}
// sec4 172199
Value w20142(const Call& c) { (void)c;     Value v_115114 = c[0]; 
return ({ const Value t280325 = v_115114; ({ const Value t280326[] = {Value(2.0)}; invoke(t280325, NM(437), SITE(187549), t280326, uint32_t(1)); }); });
}
// comes 172205
Value w20148(const Call& c) { (void)c;     Value x_115120 = c[0]; 
return Value((!!truthy(get(get(x_115120, NM(116), SITE(187561)), NM(2230), SITE(187562))) && !equal(get(get(get(x_115120, NM(103), SITE(187563)), NM(2212), SITE(187564)), NM(101), SITE(187565)), TX(3240))));
}
// none 172232
Value w20155(const Call& c) { (void)c;     Value x_115127 = c[0]; 
(void)({ const double t280333 = 1.0; set(get(x_115127, NM(116), SITE(187568)), NM(765), Value(t280333), SITE(187569)); t280333; });
return TX(14969);
}
// none 172984
Value w20373(const Call& c) { (void)c;      
return TX(15866);
}
// tease 172990
Value w20374(const Call& c) { (void)c;      
return TX(15867);
}
// newPrice 173913
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115532 = c[0]; Value i_115533 = c[1]; 
return ({ const Value t280721[] = {Value((num(({ Value t280724 = ({ Value t280723 = get(element(G.CARS6_5767, i_115533), NM(2261), SITE(188051)); add(t280723, Value((0.14 * num(({ Value t280722 = get(element(G.CARS6_5767, i_115533), NM(2149), SITE(188052)); add(t280722, get(element(G.CARS6_5767, i_115533), NM(488), SITE(188053))); }))))); }); add(t280724, Value((0.2 * num(get(element(G.CARS6_5767, i_115533), NM(2279), SITE(188054)))))); })) * 1.28))}; call(G.round52_5757, undefined, t280721, uint32_t(1)); });
}
// function 174079
Value w20554(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115631 = c.fn->held_()[0];  Value h4_115632 = c[0]; 
return ({ const bool t280905 = (!equal(get(h4_115632, NM(4349), SITE(188178)), Value(false)) && less(get(h4_115632, NM(718), SITE(188179)), Value(0.0), 1)); !t280905 ? Value(t280905) : ({ const Value t280901 = get(h4_115632, NM(2941), SITE(188180)); ({ const Value t280902[] = {({ const Value t280904 = ({ Value t280903 = made(SHAPE(932), {TX(15954), TX(770)}); element(t280903, get(element(G.CARS6_5767, i_115631), NM(83), SITE(188181))); }); truthy(t280904) ? t280904 : TX(2744); })}; invoke(t280901, NM(443), SITE(188182), t280902, uint32_t(1)); }); }); });
}
// ok 174524
Value w20630(const Call& c) { (void)c;     Value s2_115738 = c[0]; 
return Value((less(get(s2_115738, NM(91), SITE(188346)), Value(15.0), 1) && (Jmod(num(get(s2_115738, NM(2136), SITE(188347))), 2.0) == 0.0)));
}
// ok 174539
Value w20674(const Call& c) { (void)c;     Value s2_115763 = c[0]; 
return ({ const bool t281164 = (!truthy(get(get(s2_115763, NM(2158), SITE(188385)), NM(2327), SITE(188386))) && !truthy(get(get(s2_115763, NM(2158), SITE(188387)), NM(1193), SITE(188388)))); !t281164 ? Value(t281164) : lengthOf(get(s2_115763, NM(1516), SITE(188389)), SITE(188390)); });
}
// text 174540
Value w20681(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115767 = c[0]; 
return glue({TX(16016), ({ const Value t281171[] = {get(({ const Value t281172 = get(s2_115767, NM(1516), SITE(188396)); ({ const Value t281173[] = {Value(function(w20682, "", 1, {s2_115767}, 2))}; invoke(t281172, NM(208), SITE(188397), t281173, uint32_t(1)); }); }), NM(532), SITE(188398))}; call(G.ours2_5776, undefined, t281171, uint32_t(1)); }), TX(16017)});
}
// work 174814
Value w20735(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115869 = c[0]; Value id_115870 = c[1]; Value what_115871 = c[2]; Value who3_115872 = c[3]; 
(void)({ const Value t281491[] = {s2_115869}; call(G.free2_5944, undefined, t281491, uint32_t(1)); });
Value c2_115873 = ({ const Value t281492[] = {s2_115869, id_115870}; call(G.own8_5871, undefined, t281492, uint32_t(2)); });
(void)({ const Value t281493[] = {c2_115873, TX(16068)}; call(G.need2_5943, undefined, t281493, uint32_t(2)); });
Value q2_115874 = f5859(s2_115869, c2_115873, what_115871, who3_115872);
(void)({ const Value t281494[] = {Value(!truthy(get(q2_115874, NM(442), SITE(188627)))), get(q2_115874, NM(442), SITE(188628))}; call(G.need2_5943, undefined, t281494, uint32_t(2)); });
(void)({ double t281495 = (-num(get(q2_115874, NM(758), SITE(188629)))); f5774(s2_115869, Value(t281495), (equal(who3_115872, TX(3155)) ? TX(3194) : TX(3206))); });
if (equal(who3_115872, TX(3155))) {
{
(void)({ const Value t281496 = made(SHAPE(836), {what_115871, get(q2_115874, NM(2188), SITE(188630)), get(q2_115874, NM(1134), SITE(188631))}); set(c2_115873, NM(2148), t281496, SITE(188632)); t281496; });
(void)({ const Value t281497 = G.A2_5947; ({ const Value t281498[] = {s2_115869, id_115870}; invoke(t281497, NM(2206), SITE(188633), t281498, uint32_t(2)); }); });
return undefined;
}
}
Value was_115875 = made(SHAPE(2838), {get(c2_115873, NM(2001), SITE(188634)), get(c2_115873, NM(2008), SITE(188635)), get(c2_115873, NM(2152), SITE(188636)), get(c2_115873, NM(2154), SITE(188637))}); Value t_115876 = f5861(s2_115869, c2_115873, what_115871, get(q2_115874, NM(1134), SITE(188638)), who3_115872);
if (truthy(get(q2_115874, NM(2192), SITE(188639)))) {
{
(void)({ const Value t281499 = was_115875; set(c2_115873, NM(2334), t281499, SITE(188640)); t281499; });
(void)({ const Value t281502 = ({ Value t281501 = ({ const Value t281500[] = {s2_115869}; call(G.stamp2_5870, undefined, t281500, uint32_t(1)); }); add(t281501, get(q2_115874, NM(2192), SITE(188641))); }); set(c2_115873, NM(143), t281502, SITE(188642)); t281502; });
(void)({ const Value t281503 = listed({who3_115872, get(c2_115873, NM(143), SITE(188643))}); set(c2_115873, NM(81), t281503, SITE(188644)); t281503; });
(void)({ const Value t281505 = glue({get(element(G.HANDS_5801, who3_115872), NM(91), SITE(188645)), TX(16069), ({ const Value t281504[] = {get(c2_115873, NM(532), SITE(188646))}; call(G.the_5777, undefined, t281504, uint32_t(1)); }), TX(16070), t_115876}); set(c2_115873, NM(2113), t281505, SITE(188647)); t281505; });
(void)({ const Value t281506[] = {s2_115869, glue({({ const Value t281507[] = {get(c2_115873, NM(532), SITE(188648))}; call(G.The_5778, undefined, t281507, uint32_t(1)); }), TX(16071), get(element(G.HANDS_5801, who3_115872), NM(91), SITE(188649)), TX(3039), get(({ const Value t281508[] = {what_115871, get(c2_115873, NM(532), SITE(188650))}; call(G.jobOf_5800, undefined, t281508, uint32_t(2)); }), NM(91), SITE(188651)), TX(2835), ({ const Value t281509[] = {get(q2_115874, NM(758), SITE(188652))}; call(G.money_5756, undefined, t281509, uint32_t(1)); }), TX(2884)})}; call(G.note_5833, undefined, t281506, uint32_t(2)); });
}
} else {
(void)({ const Value t281510[] = {s2_115869, glue({get(element(G.HANDS_5801, who3_115872), NM(91), SITE(188653)), TX(16072), ({ const Value t281511[] = {get(q2_115874, NM(758), SITE(188654))}; call(G.money_5756, undefined, t281511, uint32_t(1)); }), TX(3039), t_115876})}; call(G.note_5833, undefined, t281510, uint32_t(2)); });
}
return undefined;
}
// weekly 175483
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value l_116101 = c[0]; 
return ({ const Value t282448 = get(l_116101, NM(2136), SITE(189362)); truthy(t282448) ? t282448 : ({ const Value t282447[] = {Value(Jround((num(get(l_116101, NM(1313), SITE(189363))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp43_5752, undefined, t282447, uint32_t(3)); }); });
}
// factors 177167
Value w21089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116671 = get(get(get(self, NM(3876), SITE(191656)), NM(863), SITE(191657)), NM(654), SITE(191658)); Value d_116672 = (truthy(({ const Value t284581 = ({ const Value t284580 = r4_116671; !truthy(t284580) ? t284580 : Value(!truthy(get(r4_116671, NM(670), SITE(191661)))); }); !truthy(t284581) ? t284581 : get(get(r4_116671, NM(563), SITE(191662)), NM(2211), SITE(191663)); })) ? ({ const Value t284578 = self; ({ const Value t284579[] = {get(r4_116671, NM(563), SITE(191659))}; invoke(t284578, NM(859), SITE(191660), t284579, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_116671) ? listed({listed({Value(52.0), get(get(r4_116671, NM(1146), SITE(191664)), NM(449), SITE(191665))}), listed({Value(53.0), get(get(r4_116671, NM(1146), SITE(191666)), NM(698), SITE(191667))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_116672))))}), listed({Value(76.0), ({ const Value t284582 = get(get(r4_116671, NM(1146), SITE(191668)), NM(1028), SITE(191669)); truthy(t284582) ? t284582 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 177878
Value w21153(const Call& c) { (void)c;   const Value c2_116803 = c.fn->held_()[0];  Value p_116804 = c[0]; 
return ({ const Value t284894 = p_116804; ({ const Value t284895[] = {Value(0.0), Value(0.0), Value(function(w21154, "", 1, {c2_116803}, 2)), Value(0.0), Value(0.9)}; invoke(t284894, NM(638), SITE(192061), t284895, uint32_t(5)); }); });
}
// function 178126
Value w21191(const Call& c) { (void)c;     Value n3_116939 = c[0]; 
return Value((num(n3_116939) * 100.0));
}
// cup 180447
Value w21550(const Call& c) { Globals& G = *now_; (void)c;     Value p_117689 = c[0]; Value n3_117690 = c[1]; 
(void)({ const Value t287187 = p_117689; ({ const Value t287188[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4568)}; invoke(t287187, NM(61), SITE(193902), t287188, uint32_t(5)); }); });
(void)({ const Value t287189 = p_117689; ({ const Value t287190[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4162), Value(0.0)}; invoke(t287189, NM(61), SITE(193903), t287190, uint32_t(6)); }); });
(void)({ const Value t287191 = p_117689; ({ const Value t287192[] = {TX(17046), ({ const Value t287193 = p_117689; ({ const Value t287194[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17047)}), listed({Value(0.4), TX(17048)}), listed({Value(1.0), TX(17049)})}; invoke(t287193, NM(127), SITE(193904), t287194, uint32_t(7)); }); })}; invoke(t287191, NM(473), SITE(193905), t287192, uint32_t(2)); }); });
for (Walk t287195(listed({Value((-1.0)), Value(1.0)})); t287195.next();) { Value d_117691 = t287195.now();
(void)({ const Value t287196 = p_117689; ({ const Value t287197[] = {Value((num(d_117691) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6188, TX(4162), Value(0.009)}; invoke(t287196, NM(275), SITE(193906), t287197, uint32_t(7)); }); });
}
(void)({ const Value t287198 = p_117689; ({ const Value t287199[] = {Value(toStr(add(n3_117690, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17050)}; invoke(t287198, NM(174), SITE(193907), t287199, uint32_t(5)); }); });
return undefined;
}
// function 181161
Value w21625(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117881 = c[0]; 
const Value t287755 = c2_117881; needObject(t287755); Value P15_117882 = get(t287755, NM(892), SITE(194316)); Value w_117883 = ({ const Value t287756[] = {TX(3155), get(P15_117882, NM(690), SITE(194317)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287756, uint32_t(3)); }); double x_117884 = (num(get(get(get(P15_117882, NM(81), SITE(194318)), NM(4415), SITE(194319)), NM(7), SITE(194320))) - 0.22);
(void)({ const Value t287759 = ({ const Value t287757 = w_117883; ({ const Value t287758[] = {Value(x_117884), Value(1.1)}; invoke(t287757, NM(1136), SITE(194321), t287758, uint32_t(2)); }); }); ({ const Value t287760[] = {Value(1.0)}; invoke(t287759, NM(169), SITE(194322), t287760, uint32_t(1)); }); });
Value t0_117885 = get(w_117883, NM(174), SITE(194323));
(void)({ const Value t287769 = ({ const Value t287767 = ({ const Value t287765 = ({ const Value t287763 = ({ const Value t287761 = w_117883; ({ const Value t287762[] = {TX(117), Value(3.6)}; invoke(t287761, NM(1140), SITE(194324), t287762, uint32_t(2)); }); }); ({ const Value t287764[] = {TX(1213), Value(1.2)}; invoke(t287763, NM(1140), SITE(194325), t287764, uint32_t(2)); }); }); ({ const Value t287766[] = {TX(1125), Value(2.6), made(SHAPE(185), {TX(1078), TX(17023)})}; invoke(t287765, NM(1140), SITE(194326), t287766, uint32_t(3)); }); }); ({ const Value t287768[] = {get(P15_117882, NM(690), SITE(194327)), Value(1.1)}; invoke(t287767, NM(1136), SITE(194328), t287768, uint32_t(2)); }); }); invoke(t287769, NM(101), SITE(194329), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117883, NM(174), SITE(194330)), Value(array()), listed({listed({add(t0_117885, Value(0.2)), TX(1390), Value(2.0), Value(0.9)}), listed({add(t0_117885, Value(3.5)), TX(16949), Value(2.0), Value(0.9)})}), Value(function(w21626, "at", 1, {w_117883, t0_117885}, 2))});
}
// far8 183400
Value f21868(Value t_118523, Value a2_118517, double v_118518) { 
return add(a2_118517, Value(({ double t289264 = ((v_118518 * 1.9) * num(t_118523)); (t289264 * (1.0 - Jmin(0.12, (num(t_118523) * 0.02)))); })));
}
// function 183503
Value w21897(const Call& c) { (void)c;     Value p2_118612 = c[0]; 
return ({ const Value t289497 = p2_118612; ({ const Value t289498[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289497, NM(239), SITE(195463), t289498, uint32_t(3)); }); });
}
// function 183646
Value w21942(const Call& c) { Globals& G = *now_; (void)c;     Value k_118740 = c[0]; 
return Value(equal(element(element(G.STORIES3_6331, k_118740), 0.0), TX(3161)));
}
// sat 184749
Value w22098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_118988 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_119125 = c[0]; 
if ((!truthy(get(get(self, NM(779), SITE(197185)), NM(2161), SITE(197186))) || !truthy(get(_Shop_118988->v, NM(2219), SITE(197187))))) {
return a2_119125;
}
Value q2_119126 = ({ const Value t291303 = _Shop_118988->v; ({ const Value t291304[] = {get(get(self, NM(779), SITE(197188)), NM(2161), SITE(197189)), get(self, NM(678), SITE(197190)), get(get(self, NM(779), SITE(197191)), NM(2373), SITE(197192))}; invoke(t291303, NM(2219), SITE(197193), t291304, uint32_t(3)); }); });
return ({ Obj* t291305 = object(3); copyInto(t291305, a2_119125); t291305->put(NM(433), ({ Arr* t291306 = array(2); spread(t291306, get(q2_119126, NM(433), SITE(197194))); spread(t291306, ({ const Value t291307 = get(a2_119125, NM(433), SITE(197195)); truthy(t291307) ? t291307 : Value(array()); })); Value{t291306}; })); t291305->put(NM(1146), ({ Obj* t291308 = object(2); copyInto(t291308, get(q2_119126, NM(1146), SITE(197196))); copyInto(t291308, get(a2_119125, NM(1146), SITE(197197))); Value{t291308}; })); Value{t291305}; });
}
// idler 184936
Value w22124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119243 = c[0]; 
Value m3_119244 = ({ Value t291682 = get(self, NM(647), SITE(197543)); double t291683 = Jmax(0.0, ({ Value t291681 = get(self, NM(174), SITE(197544)); (num(t291681) - num(get(self, NM(4013), SITE(197545)))); })); f6662(t291682, t291683, get(self, NM(142), SITE(197546)), s2_119243); }); double j_119245 = (({ Value t291685 = get(s2_119243, NM(2268), SITE(197549)); equal(t291685, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t291684 = get(self, NM(174), SITE(197547)); (num(t291684) - num(get(s2_119243, NM(2268), SITE(197548)))); }));
return (((j_119245 < 0.9) && equal(get(self, NM(647), SITE(197550)), TX(3159))) ? ({ Obj* t291686 = object(4); copyInto(t291686, m3_119244); t291686->put(NM(84), null); t291686->put(NM(361), TX(1386)); t291686->put(NM(892), made(SHAPE(8), {Value((0.16 * std::sin((num(({ const Value t291687[] = {Value((j_119245 / 0.45))}; call(G.clamp56_6365, undefined, t291687, uint32_t(1)); })) * M_PI))))})); Value{t291686}; }) : m3_119244);
}
// function 184986
Value w22135(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119296 = c[0]; 
(void)({ const Value t291805[] = {p2_119296}; call(G.brick_2490, undefined, t291805, uint32_t(1)); });
(void)({ const Value t291806 = p2_119296; ({ const Value t291807[] = {Value(0.04), Value(0.065), Value(function(w22136, "", 1, {}, 2))}; invoke(t291806, NM(638), SITE(197684), t291807, uint32_t(3)); }); });
return undefined;
}
// on11 185207
Value w22190(const Call& c) { (void)c;     Value t_119407 = c[0]; Value a2_119408 = c[1]; Value b_119409 = c[2]; 
return Value((less(t_119407, a2_119408, 3) && less(t_119407, b_119409, 0)));
}
// function 186341
Value w22356(const Call& c) { (void)c;   const double g_119960 = num(c.fn->held_()[0]);  Value v_119961 = c[0]; 
return Value((num(v_119961) * g_119960));
}
// box 186360
Value w22362(const Call& c) { Globals& G = *now_; (void)c;     Value v_119971 = c[0]; Value d_119972 = c[1]; 
Value l_119973 = ({ const Value t293389 = G.lot3_6479; ({ const Value t293390[] = {made(SHAPE(1661), {d_119972})}; invoke(t293389, NM(1037), SITE(198817), t293390, uint32_t(1)); }); }); Value e_119974 = ({ const Value t293391 = G.lot3_6479; ({ const Value t293392[] = {l_119973}; invoke(t293391, NM(101), SITE(198818), t293392, uint32_t(1)); }); }); double m3_119975 = (num(e_119974) / 2.0);
return listed({Value(({ double t293394 = ((m3_119975 - (num(v_119971) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t293394), (({ Value t293393 = get(element(l_119973, 0.0), NM(302), SITE(198819)); (num(t293393) - (num(v_119971) / 2.0)); }) - 0.4)); })), Value(({ Value t293398 = add(e_119974, Value(2.4)); double t293399 = ((m3_119975 + (num(v_119971) / 2.0)) + 0.4); Jmax(Jmax(num(t293398), t293399), num(add(({ Value t293397 = get(({ const Value t293395 = l_119973; ({ const Value t293396[] = {Value((-1.0))}; invoke(t293395, NM(81), SITE(198820), t293396, uint32_t(1)); }); }), NM(302), SITE(198821)); add(t293397, Value((num(v_119971) / 2.0))); }), Value(0.4)))); }))});
}
// function 186722
Value w22413(const Call& c) { (void)c;     Value u_120166 = c[0]; 
return listed({Value(({ double t293948 = ((-0.046) + (num(u_120166) * 0.078)); (t293948 + (0.007 * std::sin((num(u_120166) * 31.0)))); })), Value(({ double t293951 = (0.0025 + ({ double t293950 = ({ double t293949 = (0.011 * (1.0 - (0.55 * num(u_120166)))); (t293949 + (less(u_120166, Value(0.16), 0) ? 0.008 : 0.0)); }); (t293950 * std::sin(((num(u_120166) * 31.0) + 1.2))); })); (t293951 + (0.004 * std::sin((num(u_120166) * 9.0)))); }))});
}
// stacks 188015
Value w22575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120848 = c[0]; Value q2_120849 = c[1]; 
double many4_120850 = Jmin(3.0, std::floor((num(get(q2_120849, NM(2512), SITE(200777))) / 10.0))); double few2_120851 = Jmod(num(get(q2_120849, NM(2512), SITE(200778))), 10.0);
{ double i_120852 = 0.0;
for (; (i_120852 < many4_120850); (i_120852 = (i_120852 + 1.0))) {
{
if (!truthy(i_120852)) {
(void)({ const Value t295833 = p_120848; ({ const Value t295834[] = {Value(0.295), Value(0.0), Value(function(w22576, "", 1, {}, 2))}; invoke(t295833, NM(638), SITE(200779), t295834, uint32_t(3)); }); });
}
(void)({ const Value t295835 = self; ({ const Value t295836[] = {p_120848, Value((0.295 + ((num(({ const Value t295837[] = {Value(4.0), Value(i_120852)}; call(G.hash_268, undefined, t295837, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120852 * 0.07))}; invoke(t295835, NM(1156), SITE(200780), t295836, uint32_t(3)); }); });
}
} }
for (Walk t295838(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120851 - 5.0)))}), listed({Value((0.53 - ((few2_120851 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120851))})})); t295838.next();) { const Value t295839 = listOf(t295838.now()); Value a2_120854 = element(t295839, 0.0); Value f3_120855 = element(t295839, 1.0); Value n3_120856 = element(t295839, 2.0);
{
if (truthy(n3_120856)) {
(void)({ const Value t295840 = p_120848; ({ const Value t295841[] = {a2_120854, Value(0.0), Value(function(w22577, "", 1, {}, 2))}; invoke(t295840, NM(638), SITE(200781), t295841, uint32_t(3)); }); });
}
{ double i_120858 = 0.0;
for (; less(Value(i_120858), n3_120856, 0); (i_120858 = (i_120858 + 1.0))) {
(void)({ const Value t295843 = self; ({ const Value t295844[] = {p_120848, add(a2_120854, Value(((num(({ const Value t295845[] = {Value(3.0), add(Value(i_120858), f3_120855)}; call(G.hash_268, undefined, t295845, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120858 * 0.021)), add(Value(i_120858), f3_120855)}; invoke(t295843, NM(790), SITE(200782), t295844, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// trailer 188681
Value w22665(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121289 = c[0]; 
bool big4_121290 = less(({ const Value t296809[] = {get(q2_121289, NM(2938), SITE(201328))}; call(G.long3_6579, undefined, t296809, uint32_t(1)); }), Value(7.0), 1); double T6_121291 = (big4_121290 ? 1.1 : 3.3); double V5_121292 = (big4_121290 ? 3.5 : 6.95); double C7_121293 = (big4_121290 ? 0.0 : 1.0);
return made(SHAPE(3084), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_121290 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12055), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5031), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1968), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5031), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22666, "back", 3, {}, 2)), Value(function(w22667, "live", 2, {Value(T6_121291), Value(C7_121293), q2_121289, Value(big4_121290), Value(V5_121292)}, 2)), Value(function(w22670, "over", 2, {Value(V5_121292)}, 2))});
}
// function 188803
Value w22677(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121333 = truthy(c.fn->held_()[0]); const double hit3_121335 = num(c.fn->held_()[1]); const Value on14_121334 = c.fn->held_()[2];  Value p2_121336 = c[0]; 
(void)({ const Value t296972 = p2_121336; ({ const Value t296973[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17921)}; invoke(t296972, NM(61), SITE(201385), t296973, uint32_t(5)); }); });
for (Walk t296974(listed({Value(0.1), Value(1.36)})); t296974.next();) { Value a2_121337 = t296974.now();
(void)({ const Value t296975 = p2_121336; ({ const Value t296976[] = {a2_121337, Value(0.0), Value(0.05), Value(0.72), TX(1843)}; invoke(t296975, NM(61), SITE(201386), t296976, uint32_t(5)); }); });
}
(void)({ const Value t296977 = p2_121336; ({ const Value t296978[] = {Value(0.5), Value(0.77), Value(function(w22678, "", 1, {Value(dead2_121333), Value(hit3_121335), on14_121334}, 2))}; invoke(t296977, NM(638), SITE(201387), t296978, uint32_t(3)); }); });
(void)({ const Value t296979 = p2_121336; ({ const Value t296980[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6495), G.INK21_6567, Value(0.006)}; invoke(t296979, NM(61), SITE(201388), t296980, uint32_t(7)); }); });
(void)({ const Value t296981 = p2_121336; ({ const Value t296982[] = {Value(1.28), Value(0.77), Value(function(w22680, "", 1, {}, 2))}; invoke(t296981, NM(638), SITE(201389), t296982, uint32_t(3)); }); });
return undefined;
}
// heardcard 188869
Value w22686(const Call& c) { (void)c;     Value q2_121352 = c[0]; 
return made(SHAPE(3097), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3638), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1143), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1143), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22687, "back", 1, {}, 2)), Value(function(w22689, "live", 2, {}, 2))});
}
// function 188880
Value w22688(const Call& c) { Globals& G = *now_; (void)c;   const Value w_121357 = c.fn->held_()[0]; const Value h4_121358 = c.fn->held_()[1]; const Value c2_121359 = c.fn->held_()[2];  Value p2_121361 = c[0]; 
(void)({ const Value t297046 = p2_121361; ({ const Value t297047[] = {Value(0.0), Value(0.0), w_121357, h4_121358, c2_121359, G.INK21_6567, Value(0.004)}; invoke(t297046, NM(61), SITE(201421), t297047, uint32_t(7)); }); });
(void)({ const Value t297048[] = {(truthy(get(p2_121361, NM(638), SITE(201422))) ? p2_121361 : p2_121361), Value(0.03), Value((num(h4_121358) - 0.06)), Value((num(w_121357) - 0.07)), Value(4.0)}; call(G.lines6_6601, undefined, t297048, uint32_t(5)); });
(void)({ const Value t297049 = p2_121361; ({ const Value t297050[] = {Value((num(w_121357) / 2.0)), Value((num(h4_121358) - 0.015)), Value(0.012), TX(17435), Value(0.0)}; invoke(t297049, NM(171), SITE(201423), t297050, uint32_t(5)); }); });
return undefined;
}
// function 188939
Value w22702(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121373 = c.fn->held_()[0];  Value p2_121383 = c[0]; 
(void)({ const Value t297113[] = {p2_121383}; call(G.bench_2461, undefined, t297113, uint32_t(1)); });
(void)({ const Value t297114 = p2_121383; ({ const Value t297115[] = {Value(0.5), Value(0.88), Value(function(w22703, "", 1, {q2_121373}, 2)), Value(0.0), Value(0.72)}; invoke(t297114, NM(638), SITE(201447), t297115, uint32_t(5)); }); });
(void)({ const Value t297116 = p2_121383; ({ const Value t297117[] = {Value(1.2), Value(0.88), Value(function(w22704, "", 1, {}, 2))}; invoke(t297116, NM(638), SITE(201448), t297117, uint32_t(3)); }); });
return undefined;
}
// lend 189186
Value w22743(const Call& c) { (void)c;     Value q2_121497 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(8.2), listed({TX(3336), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4705), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4683), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4247), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4722), Value((-8.0)), Value(0.3)})}), Value(function(w22744, "live", 2, {q2_121497}, 2))});
}
// function 189202
Value w22747(const Call& c) { (void)c;     Value p4_121506 = c[0]; 
return ({ const Value t297404 = p4_121506; ({ const Value t297405[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12076), Value(0.0)}; invoke(t297404, NM(124), SITE(201582), t297405, uint32_t(3)); }); });
}
// function 190231
Value w22884(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121920 = c.fn->held_()[0];  Value p2_121921 = c[0]; 

(void)({ const Value t298483 = p2_121921; ({ const Value t298484[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22885(0.35, t_121920)))}), listed({Value(0.68), Value(((-0.05) + f22885(0.7, t_121920)))}), listed({Value(1.0), Value(((-0.12) + f22885(1.0, t_121920)))}), listed({Value(0.68), Value(((-0.2) + f22885(0.7, t_121920)))}), listed({Value(0.32), Value(((-0.27) + f22885(0.35, t_121920)))}), listed({Value(0.0), Value((-0.32))})}), TX(800), G.INK22_6622, Value(0.012)}; invoke(t298483, NM(124), SITE(202080), t298484, uint32_t(4)); }); });
return undefined;
}
// hole4 190279
Value w22895(const Call& c) { (void)c;     Value p_121971 = c[0]; Value a2_121972 = c[1]; Value b_121973 = c[2]; Value fresh5_121974 = c[3]; 
(void)({ const Value t298561 = p_121971; ({ const Value t298562[] = {a2_121972, b_121973, Value(0.05), Value(0.022), (truthy(fresh5_121974) ? TX(5879) : TX(18146))}; invoke(t298561, NM(472), SITE(202108), t298562, uint32_t(5)); }); });
if (!truthy(fresh5_121974)) {
(void)({ const Value t298563 = p_121971; ({ const Value t298564[] = {a2_121972, b_121973, Value(0.034), Value(0.013), TX(18147), Value(0.0)}; invoke(t298563, NM(472), SITE(202109), t298564, uint32_t(6)); }); });
} else {
(void)({ const Value t298565 = p_121971; ({ const Value t298566[] = {a2_121972, add(b_121973, Value(0.012)), Value(0.02), TX(1867)}; invoke(t298565, NM(171), SITE(202110), t298566, uint32_t(4)); }); });
}
return undefined;
}
// back 190958
Value w23013(const Call& c) { Globals& G = *now_; (void)c;     Value p_122275 = c[0]; Value w_122276 = c[1]; Value h4_122277 = c[2]; 
(void)({ const Value t299556[] = {p_122275, w_122276, h4_122277, TX(18333), TX(18334)}; call(G.night10_6586, undefined, t299556, uint32_t(5)); });
(void)({ const Value t299557[] = {p_122275, w_122276, h4_122277, Value(2.4), Value(16.0)}; call(G.stars_6634, undefined, t299557, uint32_t(5)); });
(void)({ const Value t299558[] = {p_122275, Value(3.6), Value(3.2), Value(3.2), TX(18326)}; call(G.block7_6589, undefined, t299558, uint32_t(5)); });
(void)({ const Value t299559 = p_122275; ({ const Value t299560[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5879)}; invoke(t299559, NM(124), SITE(202569), t299560, uint32_t(2)); }); });
(void)({ const Value t299561 = p_122275; ({ const Value t299562[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4542)}; invoke(t299561, NM(61), SITE(202570), t299562, uint32_t(5)); }); });
(void)({ const Value t299563 = p_122275; ({ const Value t299564[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4786)}; invoke(t299563, NM(174), SITE(202571), t299564, uint32_t(5)); }); });
(void)({ const Value t299565 = p_122275; ({ const Value t299566[] = {TX(18268), Value(5.5), Value(2.0), Value(0.22), TX(17916)}; invoke(t299565, NM(174), SITE(202572), t299566, uint32_t(5)); }); });
(void)({ const Value t299567[] = {p_122275, w_122276, TX(18335), Value(0.2)}; call(G.tarmac2_6588, undefined, t299567, uint32_t(4)); });
return undefined;
}
// sitdown 191581
Value w23121(const Call& c) { (void)c;     Value q2_122581 = c[0]; 
return made(SHAPE(1194), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18240), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23122, "back", 3, {}, 2)), Value(function(w23123, "live", 3, {}, 2)), Value(function(w23125, "over", 1, {}, 2))});
}
// function 192120
Value w23234(const Call& c) { Globals& G = *now_; (void)c;     Value p_122933 = c[0]; Value w_122934 = c[1]; Value h4_122935 = c[2]; 
(void)({ const Value t301240[] = {p_122933, w_122934, h4_122935, made(SHAPE(3063), {Value(0.4)})}; call(G.FAR15_6674, undefined, t301240, uint32_t(4)); });
for (Walk t301241(listed({listed({TX(3160), Value(0.1), made(SHAPE(636), {TX(1400)})}), listed({TX(3637), Value(0.3), made(SHAPE(2115), {TX(18594), TX(18595), TX(18596)})}), listed({TX(3161), Value(0.5), made(SHAPE(636), {TX(1400)})}), listed({TX(15230), Value(0.7), made(SHAPE(230), {Value(0.86)})}), listed({TX(3637), Value(0.87), made(SHAPE(3211), {TX(18597), TX(2722), TX(17199), Value(1.0), Value(0.7)})}), listed({TX(14972), Value(1.05), made(SHAPE(636), {TX(4998)})}), listed({TX(3637), Value(1.23), made(SHAPE(481), {TX(18598), TX(18599), TX(18600), TX(18029)})}), listed({TX(15136), Value(1.41), Value(object())}), listed({TX(3248), Value(1.6), made(SHAPE(636), {TX(1400)})}), listed({TX(3637), Value(1.8), made(SHAPE(3212), {TX(18601), TX(18602), Value(1.0), TX(17854)})}), listed({TX(3637), Value(2.0), made(SHAPE(2115), {TX(18603), TX(18604), TX(4779)})})})); t301241.next();) { const Value t301242 = listOf(t301241.now()); Value who3_122936 = element(t301242, 0.0); Value a2_122937 = element(t301242, 1.0); Value o_122938 = element(t301242, 2.0);
(void)({ const Value t301243 = p_122933; ({ const Value t301244[] = {a2_122937, Value((num(h4_122935) * 0.225)), Value(function(w23235, "", 1, {who3_122936, a2_122937, o_122938}, 2)), Value(0.0), Value(0.235)}; invoke(t301243, NM(638), SITE(203338), t301244, uint32_t(5)); }); });
}
(void)({ const Value t301245 = p_122933; ({ const Value t301246[] = {Value((-0.1)), Value((num(h4_122935) * 0.2)), add(w_122934, Value(0.2)), Value((num(h4_122935) * 0.4)), TX(18605), Value(0.0)}; invoke(t301245, NM(61), SITE(203339), t301246, uint32_t(6)); }); });
(void)({ const Value t301247 = p_122933; ({ const Value t301248[] = {Value((-0.1)), Value((num(h4_122935) * 0.2)), add(w_122934, Value(0.2)), Value((num(h4_122935) * 0.12)), TX(17858), Value(0.0)}; invoke(t301247, NM(61), SITE(203340), t301248, uint32_t(6)); }); });
return undefined;
}
// talk 192374
Value w23288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123081 = c[0]; Value t_123082 = c[1]; 
return Value((equal(get(self, NM(425), SITE(203557)), who3_123081) && less(t_123082, get(self, NM(1091), SITE(203558)), 0)));
}
// function 192749
Value w23338(const Call& c) { (void)c;   const Value sim_123218 = c.fn->held_()[0];  Value c2_123220 = c[0]; 
return Value(({ Value t302121 = get(c2_123220, NM(532), SITE(204104)); equal(t302121, get(sim_123218, NM(532), SITE(204105))); }));
}
// function 192774
Value w23349(const Call& c) { (void)c;   const double k_123259 = num(c.fn->held_()[0]); const Value q2_123242 = c.fn->held_()[1];  Value s2_123260 = c[0]; Value y_123261 = c[1]; Value i_123262 = c[2]; 
return add(s2_123260, Value((truthy(i_123262) ? Jmax(0.0, (k_123259 * (num(y_123261) - num(({ Value t302210 = get(q2_123242, NM(1469), SITE(204204)); element(t302210, (num(i_123262) - 1.0)); }))))) : 0.0)));
}
// ridge8 192862
Value w23374(const Call& c) { Globals& G = *now_; (void)c;     Value p_123340 = c[0]; Value w_123341 = c[1]; Value y_123342 = c[2]; Value hi_123343 = c[3]; Value c2_123344 = c[4]; Value seed2_123345 = c[5]; Value t302450 = c[6]; if (t302450.undef()) t302450 = Value(8.0); Value n3_123346 = t302450; Value t302451 = c[7]; if (t302451.undef()) t302451 = Value(0.0); Value flat12_123347 = t302451; 
Value l_123348 = listed({listed({Value((-0.2)), Value((num(y_123342) - 0.4))})});
{ double i_123349 = 0.0;
for (; less(Value(i_123349), n3_123346, 2); (i_123349 = (i_123349 + 1.0))) {
{
Value v_123350 = add(y_123342, Value((num(hi_123343) * (0.35 + (0.65 * num(({ const Value t302453[] = {seed2_123345, Value(i_123349)}; call(G.hash_268, undefined, t302453, uint32_t(2)); }))))))); double a2_123351 = (({ double t302454 = (i_123349 / num(n3_123346)); (t302454 * num(add(w_123341, Value(0.4)))); }) - 0.2);
if (truthy(flat12_123347)) {
(void)({ const Value t302455 = l_123348; ({ const Value t302456[] = {listed({Value((a2_123351 - ((num(w_123341) / num(n3_123346)) * 0.28))), v_123350}), listed({Value((a2_123351 + ((num(w_123341) / num(n3_123346)) * 0.28))), v_123350})}; invoke(t302455, NM(2), SITE(204447), t302456, uint32_t(2)); }); });
} else {
(void)({ const Value t302457 = l_123348; ({ const Value t302458[] = {listed({Value(a2_123351), v_123350})}; invoke(t302457, NM(2), SITE(204448), t302458, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t302459 = l_123348; ({ const Value t302460[] = {listed({add(w_123341, Value(0.2)), Value((num(y_123342) - 0.4))})}; invoke(t302459, NM(2), SITE(204449), t302460, uint32_t(1)); }); });
(void)({ const Value t302461 = p_123340; ({ const Value t302462[] = {l_123348, c2_123344, Value(0.0)}; invoke(t302461, NM(124), SITE(204450), t302462, uint32_t(3)); }); });
return undefined;
}
// host3 193118
Value w23413(const Call& c) { Globals& G = *now_; (void)c;     Value p_123533 = c[0]; Value a2_123534 = c[1]; Value q2_123535 = c[2]; Value o_123536 = c[3]; 
return ({ const Value t302833[] = {p_123533, a2_123534, TX(3637), ({ Obj* t302834 = object(2); copyInto(t302834, ({ const Value t302836 = ({ Value t302835 = G.HOST2_6729; element(t302835, get(q2_123535, NM(104), SITE(204590))); }); truthy(t302836) ? t302836 : get(G.HOST2_6729, NM(816), SITE(204591)); })); copyInto(t302834, o_123536); Value{t302834}; })}; call(G.man2_6577, undefined, t302833, uint32_t(4)); });
}
// shelf 194053
Value w23588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123916 = c[0]; Value moves_123917 = c[1]; Value to2_123918 = c[2]; 
Value s2_123919 = get(self, NM(103), SITE(205757)); Value car3_123920 = ({ const Value t304150 = ({ const Value t304148 = get(s2_123919, NM(1516), SITE(205758)); ({ const Value t304149[] = {Value(function(w23589, "", 1, {}, 2))}; invoke(t304148, NM(208), SITE(205759), t304149, uint32_t(1)); }); }); truthy(t304150) ? t304150 : element(get(s2_123919, NM(1516), SITE(205760)), 0.0); }); Value l_123921 = ({ const Value t304156 = ({ const Value t304151 = global(NM(50), SITE(205761)); ({ const Value t304152[] = {({ const Value t304154 = ({ const Value t304153 = moves_123917; truthy(t304153) ? t304153 : Value(array()); }); ({ const Value t304155[] = {Value(function(w23590, "", 2, {}, 2)), Value(object())}; invoke(t304154, NM(132), SITE(205762), t304155, uint32_t(2)); }); })}; invoke(t304151, NM(71), SITE(205763), t304152, uint32_t(1)); }); }); ({ const Value t304157[] = {Value(function(w23591, "", 1, {}, 2))}; invoke(t304156, NM(70), SITE(205764), t304157, uint32_t(1)); }); }); Value b_123922 = get(get(self, NM(1899), SITE(205765)), NM(488), SITE(205766));
if (truthy(to2_123918)) {
(void)({ Value t304161 = get(b_123922, NM(105), SITE(205769)); ({ const Value t304160 = ({ const Value t304158 = global(NM(2616), SITE(205767)); ({ const Value t304159[] = {to2_123918}; invoke(t304158, NM(2617), SITE(205768), t304159, uint32_t(1)); }); }); set(t304161, NM(1136), t304160, SITE(205770)); t304160; }); });
} else {
(void)eraseName(get(b_123922, NM(105), SITE(205771)), NM(1136));
}
(void)({ const Value t304162 = b_123922; ({ const Value t304163[] = {TX(17615), (truthy(to2_123918) ? TX(14147) : TX(17812))}; invoke(t304162, NM(106), SITE(205772), t304163, uint32_t(2)); }); });
(void)({ const Value t304164 = get(self, NM(1899), SITE(205773)); ({ const Value t304165[] = {made(SHAPE(3267), {key7_123916, get(s2_123919, NM(2121), SITE(205774)), Value(({ Value t304168 = get(s2_123919, NM(2121), SITE(205775)); (num(t304168) - num(({ const Value t304166 = l_123921; ({ const Value t304167[] = {Value(function(w23592, "", 2, {}, 2)), Value(0.0)}; invoke(t304166, NM(132), SITE(205776), t304167, uint32_t(2)); }); }))); })), l_123921, ({ const Value t304172 = ({ Value t304170; t304170 = ({ const Value t304171 = get(s2_123919, NM(2190), SITE(205777)); if (t304171.none()) goto L304169; get(t304171, NM(12), SITE(205778)); }); L304169: t304170; }); truthy(t304172) ? t304172 : Value(0.0); }), ({ const Value t304174 = car3_123920; !truthy(t304174) ? t304174 : made(SHAPE(1201), {get(car3_123920, NM(532), SITE(205779)), ({ const Value t304173[] = {car3_123920}; call(G.coatOf2_5846, undefined, t304173, uint32_t(1)); })}); }), Value(function(w23593, "words", 1, {}, 2)), G.__2_6770})}; invoke(t304164, NM(691), SITE(205780), t304165, uint32_t(1)); }); });
return TX(18945);
}
// function 194120
Value w23620(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_123991 = c.fn->held_()[0];   
return ({ const Value t304433 = ({ const Value t304431 = get(g_123991, NM(2183), SITE(206044)); ({ const Value t304432[] = {Value(function(w23621, "", 1, {self}, 2))}; invoke(t304431, NM(16), SITE(206045), t304432, uint32_t(1)); }); }); ({ const Value t304434[] = {TX(2)}; invoke(t304433, NM(17), SITE(206046), t304434, uint32_t(1)); }); });
}
// gained 194227
Value w23667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124105 = c[0]; 
Value p_124106 = get(get(self, NM(103), SITE(206318)), NM(2222), SITE(206319)); Value m3_124107 = ({ const Value t304739 = get(p_124106, NM(2254), SITE(206320)); truthy(t304739) ? t304739 : Value(array()); });
if (!truthy(lengthOf(m3_124107, SITE(206321)))) {
return listed({TX(2), get(v_124105, NM(1998), SITE(206322))});
}
bool all6_124108 = ({ Value t304741 = lengthOf(({ const Value t304740[] = {m3_124107}; call(G.slipsOf_6539, undefined, t304740, uint32_t(1)); }), SITE(206323)); equal(t304741, lengthOf(m3_124107, SITE(206324))); }); Value own9_124109 = ({ const Value t304742[] = {({ const Value t304743 = m3_124107; ({ const Value t304744[] = {Value(function(w23668, "", 1, {}, 2))}; invoke(t304743, NM(16), SITE(206325), t304744, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206326)), t304742, uint32_t(1)); });
return listed({({ const Value t304745 = self; ({ const Value t304746[] = {glue({TX(19100), get(get(self, NM(103), SITE(206327)), NM(652), SITE(206328)), TX(67), get(get(self, NM(103), SITE(206329)), NM(2136), SITE(206330)), TX(67), get(get(self, NM(103), SITE(206331)), NM(516), SITE(206332)), TX(67), get(p_124106, NM(91), SITE(206333)), TX(67), lengthOf(get(get(self, NM(103), SITE(206334)), NM(2293), SITE(206335)), SITE(206336))}), m3_124107}; invoke(t304745, NM(1090), SITE(206337), t304746, uint32_t(2)); }); }), (all6_124108 ? ({ const Value t304747 = get(v_124105, NM(1998), SITE(206338)); ({ const Value t304748[] = {Value(function(w23669, "", 1, {own9_124109}, 2))}; invoke(t304747, NM(70), SITE(206339), t304748, uint32_t(1)); }); }) : get(v_124105, NM(1998), SITE(206340)))});
}
// function 194258
Value w23693(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_124152 = c[0]; 
return glue({TX(19132), Value((num(({ const Value t304872 = get(self, NM(4500), SITE(206486)); ({ const Value t304873[] = {f3_124152}; invoke(t304872, NM(2), SITE(206487), t304873, uint32_t(1)); }); })) - 1.0)), TX(19133)});
}
// function 194261
Value w23696(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124155 = c[0]; 
return glue({TX(18745), (truthy(element(r4_124155, 3.0)) ? TX(1087) : TX(2)), TX(18746), element(r4_124155, 0.0), TX(2856), ({ const Value t304888[] = {element(r4_124155, 1.0)}; call(G.h3_6769, undefined, t304888, uint32_t(1)); }), TX(2856), element(r4_124155, 2.0), TX(2857)});
}
// function 194678
Value w23764(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305336 = G.fresh4_6830; invoke(t305336, NM(751), SITE(206940), nullptr, uint32_t(0)); });
}
// stands4 195559
Value w23839(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6810, NM(1230), SITE(207552)), TX(3063)) && !G.shut2_6825) && (std::fabs(num(({ const Value t305980 = get(get(G.host4_6791, NM(219), SITE(207553)), NM(1992), SITE(207554)); truthy(t305980) ? t305980 : Value(0.0); }))) < 1.0)));
}
// function 195657
Value w23850(const Call& c) { Globals& G = *now_; (void)c;     Value j_124398 = c[0]; 
(void)(G.hornBook_6935 = j_124398);
(void)({ Value t306031 = G.tour_7129; ({ const Value t306030 = get(j_124398, NM(632), SITE(207609)); set(t306031, NM(632), t306030, SITE(207610)); t306030; }); });
return undefined;
}
// function 195711
Value w23864(const Call& c) { Globals& G = *now_; (void)c;     Value k_124418 = c[0]; Value v_124419 = c[1]; 
return ({ const Value t306139 = G.host4_6791; ({ const Value t306140[] = {TX(3010), made(SHAPE(1211), {k_124418, v_124419})}; invoke(t306139, NM(2539), SITE(207678), t306140, uint32_t(2)); }); });
}
// bUp 195908
Value w23900(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6984, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t306290 = G.cranking_6970; !truthy(t306290) ? t306290 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306291[] = {Value(false)}; call(G.crank7_6971, undefined, t306291, uint32_t(1)); });
}
return undefined;
}
// phase 195916
Value w23903(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306292 = get(get(G.host4_6791, NM(219), SITE(207837)), NM(1913), SITE(207838)); truthy(t306292) ? t306292 : Value(0.0); });
}
// function 196172
Value w23934(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// flatWay 196375
Value w23962(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(208143)), Value(520.0), 2));
}
// function 196494
Value w24030(const Call& c) { Globals& G = *now_; (void)c;     Value k_124621 = c[0]; 
return ({ const Value t307018[] = {add(TX(19560), k_124621), (equal(k_124621, TX(1568)) ? TX(19561) : TX(19562)), listed({listed({Value(0.0), TX(19328)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19329)})}), Value((truthy(({ const Value t307019[] = {k_124621}; call(G.lively_327, undefined, t307019, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_124621, TX(1568)) ? TX(19563) : TX(19564))}; call(G.ask_7059, undefined, t307018, uint32_t(5)); });
}
// function 196518
Value w24046(const Call& c) { (void)c;     Value q2_124644 = c[0]; 
return Value(equal(element(q2_124644, 0.0), TX(5130)));
}
// only 196600
Value w24071(const Call& c) { (void)c;     Value o_124686 = c[0]; Value l_124687 = c[1]; 
return ({ const Value t307261 = global(NM(50), SITE(208687)); ({ const Value t307262[] = {({ const Value t307263 = l_124687; ({ const Value t307264[] = {Value(function(w24072, "", 1, {o_124686}, 2))}; invoke(t307263, NM(16), SITE(208688), t307264, uint32_t(1)); }); })}; invoke(t307261, NM(1388), SITE(208689), t307262, uint32_t(1)); }); });
}
// function 196600
Value w24072(const Call& c) { (void)c;   const Value o_124686 = c.fn->held_()[0];  Value k_124688 = c[0]; 
return listed({k_124688, element(o_124686, k_124688)});
}
// controls 196642
Value w24080(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307302[] = {made(SHAPE(3296), {({ Obj* t307303 = object(2); copyInto(t307303, G.CONTROLS_6808); copyInto(t307303, ({ const Value t307304[] = {get(G.S43_6810, NM(2577), SITE(208711)), G.ELSE2_7108}; call(G.only_7109, undefined, t307304, uint32_t(2)); })); Value{t307303}; })})}; call(G.put6_7103, undefined, t307302, uint32_t(1)); });
(void)({ const Value t307305 = G.store4_5170; ({ const Value t307306[] = {TX(31), Value(object())}; invoke(t307305, NM(76), SITE(208712), t307306, uint32_t(2)); }); });
(void)f6903();
(void)f6868();
return undefined;
}
// function 197541
Value w24218(const Call& c) { (void)c;   const Value c2_124832 = c.fn->held_()[0];  Value l_124833 = c[0]; 
return Value(({ Value t308055 = get(l_124833, NM(80), SITE(209393)); equal(t308055, get(c2_124832, NM(104), SITE(209394))); }));
}
// lit7 197555
Value w24222(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_7036, TX(3027)) ? TX(3356) : (truthy(get(G.S43_6810, NM(654), SITE(209406))) ? TX(5101) : (truthy(({ const Value t308062 = get(G.tour_7129, NM(2540), SITE(209404)); truthy(t308062) ? t308062 : Value(equal(get(G.S43_6810, NM(545), SITE(209405)), TX(52))); })) ? TX(3356) : (equal(get(G.S43_6810, NM(545), SITE(209403)), TX(2387)) ? TX(609) : get(G.S43_6810, NM(545), SITE(209402))))));
}
// find 197768
Value w24262(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308350 = G.pad2_7200; invoke(t308350, NM(208), SITE(209587), nullptr, uint32_t(0)); });
}
// function 197816
Value w24292(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308386[] = {G.againT_7192}; call(global(NM(1335), SITE(209611)), undefined, t308386, uint32_t(1)); });
}
// function 198110
Value w24318(const Call& c) { Globals& G = *now_; (void)c;     Value v_124929 = c[0]; Value ix_124930 = c[1]; Value nr_124931 = c[2]; 
if ((Jmod(num(nr_124931), 2.0) == 0.0)) {
(void)({ const Value t308575 = G.traces2_6799; ({ const Value t308576[] = {v_124929, ix_124930, Value(equal(get(G.S43_6810, NM(1230), SITE(209714)), TX(2387)))}; invoke(t308575, NM(2), SITE(209715), t308576, uint32_t(3)); }); });
}
Value t_124932 = element(v_124929, get(ix_124930, NM(174), SITE(209716))); Value k_124933 = element(v_124929, get(ix_124930, NM(1992), SITE(209717))); double goal_124934 = (less(get(G.U_21, NM(152), SITE(209718)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124932, get(G.trip3_7216, NM(174), SITE(209719)), 0)) {
(void)({ const double t308577 = 0.0; set(G.trip3_7216, NM(1246), Value(t308577), SITE(209720)); t308577; });
}
if (less(k_124933, Value(1.0), 0)) {
{
(void)({ const double t308578 = 0.0; set(G.trip3_7216, NM(1246), Value(t308578), SITE(209721)); t308578; });
(void)({ const double t308579 = 0.0; set(G.trip3_7216, NM(13), Value(t308579), SITE(209722)); t308579; });
}
} else {
{
if (!truthy(get(G.trip3_7216, NM(1246), SITE(209723)))) {
{
(void)({ const Value t308580 = t_124932; set(G.trip3_7216, NM(1246), t308580, SITE(209724)); t308580; });
(void)({ const Value t308581 = null; set(G.trip3_7216, NM(219), t308581, SITE(209725)); t308581; });
}
}
if ((looseEqual(get(G.trip3_7216, NM(219), SITE(209726)), null) && less(k_124933, Value(goal_124934), 3))) {
(void)({ Value t308587 = G.trip3_7216; ({ const double t308586 = ({ Value t308585 = (less(get(G.trip3_7216, NM(152), SITE(209731)), Value(goal_124934), 0) ? ({ Value t308584 = get(G.trip3_7216, NM(174), SITE(209727)); add(t308584, Value(({ double t308583 = ({ double t308582 = (num(t_124932) - num(get(G.trip3_7216, NM(174), SITE(209728)))); (t308582 * (goal_124934 - num(get(G.trip3_7216, NM(152), SITE(209729))))); }); (t308583 / Jmax(0.001, (num(k_124933) - num(get(G.trip3_7216, NM(152), SITE(209730)))))); }))); }) : t_124932); (num(t308585) - num(get(G.trip3_7216, NM(1246), SITE(209732)))); }); set(t308587, NM(219), Value(t308586), SITE(209733)); t308586; }); });
}
(void)({ Value t308589 = G.trip3_7216; ({ const double t308588 = Jmax(num(get(G.trip3_7216, NM(13), SITE(209734))), num(k_124933)); set(t308589, NM(13), Value(t308588), SITE(209735)); t308588; }); });
}
}
(void)({ const Value t308590 = t_124932; set(G.trip3_7216, NM(174), t308590, SITE(209736)); t308590; });
(void)({ const Value t308591 = k_124933; set(G.trip3_7216, NM(152), t308591, SITE(209737)); t308591; });
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w36, "leafwork.js:82 function"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)w410, "mould.js:39 fill"},
{(const void*)f646, "road.js:128 turnOf4"},
{(const void*)f709, "road.js:35 wished"}, {(const void*)w709, "road.js:35 wished"},
{(const void*)w807, "gallery.js:17 function"},
{(const void*)f819, "openland.js:47 boxOf"},
{(const void*)f869, "roadlean.js:34 upright2"},
{(const void*)w885, "roadcars.js:72 function"},
{(const void*)w1026, "figure.js:211 nozzle"},
{(const void*)w1053, "figure.js:212 cuffs"},
{(const void*)f1266, "roadstop.js:45 go4"}, {(const void*)w1266, "roadstop.js:45 go4"},
{(const void*)f1282, "roadstop.js:197 P15"},
{(const void*)w1337, "restplace.js:84 function"},
{(const void*)w1369, "stationlocal.js:64 when"},
{(const void*)g1518, "stationlocal.js:160 function"}, {(const void*)w1518, "stationlocal.js:160 function"},
{(const void*)w1602, "stationwild.js:39 function"},
{(const void*)w1632, "stationwild.js:54 function"},
{(const void*)w1844, "stationmoon.js:16 function"},
{(const void*)g1857, "stationmoon.js:19 function"}, {(const void*)w1857, "stationmoon.js:19 function"},
{(const void*)w1884, "stationmoon.js:30 function"},
{(const void*)w1896, "stationmoon.js:33 function"},
{(const void*)f1929, "stationway.js:58 deepOurs"},
{(const void*)f2023, "clouds.js:316 valley2"},
{(const void*)w2074, "outside.js:17 function"},
{(const void*)w2212, "roadpaint.js:86 function"},
{(const void*)w2261, "light.js:140 function"},
{(const void*)f2267, "lightview.js:16 sunLines"},
{(const void*)w2301, "roadview.js:303 function"},
{(const void*)f2437, "roadview.js:589 lit8"}, {(const void*)w2437, "roadview.js:589 lit8"},
{(const void*)w2452, "roadview.js:626 function"},
{(const void*)f2463, "roadview.js:651 looks"}, {(const void*)w2463, "roadview.js:651 looks"},
{(const void*)f2466, "roadview.js:653 dim15"},
{(const void*)f2560, "roadview.js:834 headlamp"}, {(const void*)w2560, "roadview.js:834 headlamp"},
{(const void*)w2587, "roadview.js:897 function"},
{(const void*)w2656, "roadview.js:320 function"},
{(const void*)w2657, "roadview.js:320 draw"},
{(const void*)f2773, "alpsland.js:83 P15"},
{(const void*)f2848, "nevadaland.js:45 put7"},
{(const void*)f2862, "nevadaland.js:62 r4"},
{(const void*)f2892, "nevadaland.js:128 free4"},
{(const void*)f2968, "nevadacity.js:154 r4"}, {(const void*)w2968, "nevadacity.js:154 r4"},
{(const void*)f3013, "africalittles.js:105 camping"},
{(const void*)f3112, "asiaview.js:126 karst"},
{(const void*)w3114, "asiaview.js:127 function"},
{(const void*)f3246, "africaplaces.js:62 either3"},
{(const void*)w3256, "africaplaces.js:90 function"},
{(const void*)w3263, "africaplaces.js:101 function"},
{(const void*)f3469, "mooncity.js:70 walkers2"},
{(const void*)f3550, "mooncity.js:151 rock3"},
{(const void*)f3637, "moonsky.js:24 r4"}, {(const void*)w3637, "moonsky.js:24 r4"},
{(const void*)f3690, "moonlockview.js:110 lockAir"},
{(const void*)w3774, "japankit.js:132 function"},
{(const void*)w3941, "japantowns.js:20 function"},
{(const void*)w4073, "coarse.js:60 function"},
{(const void*)w4150, "earth.js:70 function"},
{(const void*)w4223, "gorge.js:13 function"},
{(const void*)w4245, "gorge.js:62 function"},
{(const void*)f4247, "gorge.js:65 card"},
{(const void*)w4262, "stand.js:8 stand5"},
{(const void*)w4273, "stand.js:29 function"},
{(const void*)w4318, "sown.js:51 function"},
{(const void*)f4369, "portal.js:11 hill"},
{(const void*)f4390, "borewall.js:5 build5"},
{(const void*)f4533, "canyon.js:30 low9"},
{(const void*)f4693, "form3.js:172 top3"},
{(const void*)f4735, "houses.js:16 dl"},
{(const void*)f4918, "gate.js:41 fit5"},
{(const void*)f5107, "solid.js:50 put_"},
{(const void*)f5155, "solid.js:80 patch6"},
{(const void*)w5322, "rear.js:25 function"},
{(const void*)w5379, "crash.js:132 function"},
{(const void*)f5441, "body.js:32 along3"},
{(const void*)f5442, "body.js:33 knock"},
{(const void*)f5497, "board.js:67 lines5"}, {(const void*)w5497, "board.js:67 lines5"},
{(const void*)w5499, "board.js:69 function"},
{(const void*)f5522, "board.js:135 corners"},
{(const void*)w5529, "board.js:142 function"},
{(const void*)w5551, "builder.js:23 function"},
{(const void*)f5681, "story.js:562 cheese2"},
{(const void*)f6015, "shopcal.js:10 sky3"},
{(const void*)w6135, "shopunder.js:33 function"},
{(const void*)w6294, "shophome.js:56 function"},
{(const void*)w6296, "shophome.js:56 function"},
{(const void*)w6403, "shopshed.js:173 function"},
{(const void*)w6413, "shopshed.js:191 at"},
{(const void*)w6480, "shopshed.js:263 function"},
{(const void*)w6512, "shopshed.js:287 function"},
{(const void*)w6643, "shopacts.js:158 at"},
{(const void*)w6673, "shopdeal.js:9 function"},
{(const void*)f6808, "careerfield.js:15 same"},
{(const void*)w6815, "main.js:19 function"},
{(const void*)w6887, "main.js:564 function"},
{(const void*)f6901, "main.js:650 bare5"},
{(const void*)f6911, "main.js:755 people8"},
{(const void*)w6931, "game:2 __export"},
{(const void*)w6956, "units.js:19 of"},
{(const void*)w6961, "units.js:24 fuel"},
{(const void*)w6987, "draw.js:65 layer"},
{(const void*)w7044, "draw.js:203 bigSpeed"},
{(const void*)w7119, "draw.js:307 function"},
{(const void*)w7134, "draw.js:342 function"},
{(const void*)w7258, "dials2.js:252 live"},
{(const void*)w7428, "dials.js:137 function"},
{(const void*)w7430, "dials.js:139 line"},
{(const void*)w7432, "dials.js:141 rect"},
{(const void*)w7478, "dials.js:224 back"},
{(const void*)f7514, "dials.js:317 side8"},
{(const void*)w7523, "dials.js:339 wing"},
{(const void*)w7546, "dials.js:383 live"},
{(const void*)w7700, "clocks.js:60 on"},
{(const void*)f7731, "clocks.js:213 half6"},
{(const void*)w7815, "report.js:16 function"},
{(const void*)w7937, "motion.js:117 near"},
{(const void*)w8012, "loads.js:28 top"},
{(const void*)w8108, "traffic.js:82 lid"},
{(const void*)w8218, "traffic.js:288 first"},
{(const void*)w8243, "traffic.js:325 nose"},
{(const void*)w8306, "traffic.js:460 nose"},
{(const void*)w8384, "traffic.js:592 first"},
{(const void*)w8396, "traffic.js:609 lid"},
{(const void*)w8406, "traffic.js:626 moontail"},
{(const void*)w8409, "traffic.js:629 regolith"},
{(const void*)w8425, "traffic.js:650 back"},
{(const void*)w8448, "traffic.js:670 first"},
{(const void*)w8492, "eight.js:277 function"},
{(const void*)w8534, "edgelight.js:7 from2"},
{(const void*)w8548, "carforms.js:381 ease2"},
{(const void*)w8586, "bones.js:45 function"},
{(const void*)w8752, "young.js:274 draw"},
{(const void*)w8777, "young.js:515 front"},
{(const void*)w8815, "bikes.js:28 side22"},
{(const void*)w8824, "bikes.js:96 function"},
{(const void*)w8879, "street.js:198 dash"},
{(const void*)w9050, "cars3.js:378 bonnet"},
{(const void*)w9197, "hoods.js:93 draw"},
{(const void*)w9339, "cars3.js:38 door"},
{(const void*)w9342, "cars2.js:3 crank5"},
{(const void*)w9391, "mould.js:7 colourOf"},
{(const void*)w9403, "sunside.js:5 sunSide"},
{(const void*)w9414, "form.js:18 solid"},
{(const void*)w9482, "germanyview.js:27 winevillage"},
{(const void*)w9507, "germanyview.js:89 function"},
{(const void*)w9560, "germanydom.js:10 arches"},
{(const void*)w9586, "germanydom.js:56 cab"},
{(const void*)w9626, "peoples.js:21 in"},
{(const void*)w9636, "peoples.js:22 moneyAt"},
{(const void*)w9640, "peoples.js:48 script"},
{(const void*)w9654, "pumproofs.js:24 nevada"},
{(const void*)w9722, "germanystation.js:59 function"},
{(const void*)f9801, "alpsview.js:70 way4"},
{(const void*)w10030, "germanyland.js:139 function"},
{(const void*)w10052, "germanyregions.js:7 blossom"},
{(const void*)w10078, "germanylittles.js:5 function"},
{(const void*)w10123, "germanylittles.js:89 tourgroup"},
{(const void*)w10164, "europe.js:62 species"},
{(const void*)w10360, "sightnames.js:48 function"},
{(const void*)w10364, "shadows.js:10 function"},
{(const void*)w10516, "roadfast.js:69 end"},
{(const void*)w10680, "roadhand.js:44 stays_"},
{(const void*)w10798, "traffic.js:53 fits"},
{(const void*)f10816, "traffic.js:101 go4"},
{(const void*)w10823, "traffic.js:111 function"},
{(const void*)w10851, "traffic.js:248 function"},
{(const void*)w10888, "roadage.js:56 section"},
{(const void*)w10895, "roadage.js:69 lane"},
{(const void*)w10953, "roadage.js:146 function"},
{(const void*)w10956, "roadage.js:150 earth"},
{(const void*)w11102, "figure.js:126 gun"},
{(const void*)w11125, "fauna.js:18 still5"},
{(const void*)w11129, "fauna.js:108 reach_"},
{(const void*)w11175, "nature.js:6 lin"},
{(const void*)f11237, "stationkinds.js:57 v"},
{(const void*)w11291, "roadstop.js:121 walkers"},
{(const void*)w11359, "stationlocal.js:24 busker"},
{(const void*)g11367, "stationlocal.js:30 function"}, {(const void*)w11367, "stationlocal.js:30 function"},
{(const void*)g11431, "stationplays.js:90 function"}, {(const void*)w11431, "stationplays.js:90 function"},
{(const void*)w11684, "stationlife.js:248 line"},
{(const void*)w11780, "roadherd.js:15 constructor"},
{(const void*)w11799, "roadherd.js:52 function"},
{(const void*)w11821, "shopthings.js:1 ENGINES"},
{(const void*)w11866, "shopthings.js:1 plant"},
{(const void*)w11878, "shopthings.js:1 wallfan"},
{(const void*)w11886, "cloudpaint.js:16 tileRow"},
{(const void*)w11952, "clouds.js:50 bell2"},
{(const void*)w12040, "weather.js:219 winter"},
{(const void*)w12078, "wild.js:68 trampoline"},
{(const void*)w12186, "weatherview.js:151 sky_"},
{(const void*)w12249, "shopthings.js:94 boxjack"},
{(const void*)w12430, "roadpaint.js:13 mix_"},
{(const void*)w12586, "alpssights.js:35 r"},
{(const void*)f12634, "alpsvillage.js:5 mat5"}, {(const void*)w12634, "alpsvillage.js:5 mat5"},
{(const void*)w12666, "alpsvillage.js:53 function"},
{(const void*)w12713, "alpsland.js:30 function"},
{(const void*)w12778, "alpslittles.js:17 lemonstand"},
{(const void*)w12850, "tow.js:6 function"},
{(const void*)w12852, "tow.js:7 ready5"},
{(const void*)w12859, "nevadaview.js:12 pen4"},
{(const void*)w12904, "nevadaview.js:66 rig"},
{(const void*)f12921, "nevadaview.js:182 wood5"},
{(const void*)w12940, "nevadaview.js:233 arch"},
{(const void*)w13002, "nevadaview.js:301 function"},
{(const void*)w13180, "nevadasights.js:36 function"},
{(const void*)f13205, "nevadasights.js:62 h0"},
{(const void*)w13230, "nevadasights.js:90 function"},
{(const void*)w13315, "nevadalittles.js:21 umbrella3"},
{(const void*)w13358, "nevadalittles.js:80 function"},
{(const void*)w13717, "africalittles.js:98 function"},
{(const void*)w13782, "africaview.js:62 function"},
{(const void*)w14032, "asiaview.js:293 function"},
{(const void*)w14033, "asiaview.js:293 function"},
{(const void*)w14055, "asiaview.js:333 factory"},
{(const void*)w14248, "africaplaces.js:24 lakes"},
{(const void*)w14254, "africaplaces.js:30 berg"},
{(const void*)w14299, "africaplaces.js:164 claymosque"},
{(const void*)w14304, "africaplaces.js:168 desertwell"},
{(const void*)w14375, "africa.js:22 hills2"},
{(const void*)w14408, "africa.js:120 species"},
{(const void*)w14468, "asiabazaar.js:52 back2"},
{(const void*)w14565, "floridaview.js:22 liveoak"},
{(const void*)w14695, "floridaview.js:256 flats"},
{(const void*)w14761, "floridaplaces.js:29 low5"},
{(const void*)w14994, "florida.js:67 species"},
{(const void*)w15047, "moonplace.js:12 function"},
{(const void*)w15122, "moontown.js:9 function"},
{(const void*)w15237, "mooncity.js:16 a"},
{(const void*)w15341, "moonlockview.js:119 onto3"},
{(const void*)f15358, "moonsights.js:15 shell5"},
{(const void*)w15411, "moonrest.js:46 resting2"},
{(const void*)w15497, "dream.js:21 species"},
{(const void*)w15499, "dream.js:34 species"},
{(const void*)w15544, "japankit.js:61 roof4"},
{(const void*)w15630, "japantokyo.js:155 quarter"},
{(const void*)w15724, "japanplaces.js:63 oysterrafts"},
{(const void*)w15809, "japanlittles.js:65 roadwork"},
{(const void*)f15822, "japanlittles.js:79 one11"}, {(const void*)w15822, "japanlittles.js:79 one11"},
{(const void*)w15883, "japanlittles.js:139 nanohana"},
{(const void*)w15903, "japancars.js:35 room"},
{(const void*)w15906, "japancars.js:37 shop"},
{(const void*)w15911, "japancars.js:43 roof"},
{(const void*)w15999, "track.js:54 beside"},
{(const void*)w16130, "roofs.js:13 beneath"},
{(const void*)w16137, "roofs.js:30 farm"},
{(const void*)w16222, "rails.js:55 constructor"},
{(const void*)w16223, "rails.js:57 draw"},
{(const void*)w16258, "sites.js:16 lettersWide"},
{(const void*)w16291, "sites.js:60 sock"},
{(const void*)w16359, "sites.js:144 function"},
{(const void*)w16390, "sites.js:213 up"},
{(const void*)w16412, "sites.js:251 build"},
{(const void*)w16459, "backs.js:9 africa"},
{(const void*)w16533, "moon.js:51 function"},
{(const void*)w16535, "moon.js:52 function"},
{(const void*)w16767, "moon.js:238 put7"},
{(const void*)w16841, "meet.js:1 meet"},
{(const void*)w16858, "lineup.js:35 function"},
{(const void*)w16980, "scene.js:108 function"},
{(const void*)w17007, "scene.js:162 foot"},
{(const void*)w17027, "scene.js:190 function"},
{(const void*)w17164, "scene.js:299 f3"},
{(const void*)w17232, "scene.js:384 function"},
{(const void*)w17348, "pen.js:42 function"},
{(const void*)w17405, "out.js:29 function"},
{(const void*)w17412, "out.js:40 function"},
{(const void*)w17447, "maker.js:10 empty"},
{(const void*)w17649, "others.js:44 function"},
{(const void*)w17684, "fall.js:40 draw"},
{(const void*)w17695, "rear.js:39 sides2"},
{(const void*)w17792, "view.js:115 heel_"},
{(const void*)w17848, "cab.js:26 health"},
{(const void*)w17858, "cab.js:44 constructor"},
{(const void*)w18009, "scene.js:268 constructor"},
{(const void*)w18056, "scene.js:428 body"},
{(const void*)w18080, "scene.js:572 piece"},
{(const void*)f18085, "scene.js:596 X"},
{(const void*)w18099, "scene.js:614 warm"},
{(const void*)w18102, "scene.js:618 helm"},
{(const void*)w18169, "ride.js:9 constructor"},
{(const void*)w18210, "strip.js:4 ease12"},
{(const void*)w18350, "garage.js:73 function"},
{(const void*)w18448, "pace.js:9 carOf"},
{(const void*)w18516, "eveningroad.js:34 changed"},
{(const void*)w18541, "evening.js:49 words"},
{(const void*)f18553, "evening.js:74 btn"},
{(const void*)w18596, "crowd.js:143 crashed"},
{(const void*)w18612, "crowd.js:213 play"},
{(const void*)w18708, "surroundlife.js:40 function"},
{(const void*)w18770, "surroundlife.js:105 function"},
{(const void*)w18787, "surroundlife.js:124 function"},
{(const void*)w18932, "surround.js:65 function"},
{(const void*)w19003, "surround.js:140 function"},
{(const void*)w19056, "surround.js:186 near"},
{(const void*)w19150, "station.js:76 function"},
{(const void*)w19170, "station.js:126 function"},
{(const void*)f19228, "station.js:218 puff3"},
{(const void*)w19273, "announcer.js:27 function"},
{(const void*)w19314, "announcer.js:70 function"},
{(const void*)w19402, "stage.js:75 function"},
{(const void*)w19438, "stage.js:150 blower"},
{(const void*)w19468, "venue.js:45 site"},
{(const void*)w19479, "venue.js:54 at"},
{(const void*)f19556, "venue.js:164 X"},
{(const void*)w19567, "venue.js:174 bk"},
{(const void*)w19574, "venue.js:184 word"},
{(const void*)w19584, "board.js:23 well"},
{(const void*)w19617, "roaddock.js:16 keepRight"},
{(const void*)w19695, "reins.js:18 turnOf"},
{(const void*)w19903, "tour.js:311 function"},
{(const void*)w19932, "jpg.js:35 square"},
{(const void*)w20057, "rumble.js:41 function"},
{(const void*)w20078, "fed.js:7 near12"},
{(const void*)w20106, "heat.js:40 wears2"},
{(const void*)w20142, "story.js:22 sec4"},
{(const void*)w20148, "story.js:24 comes"},
{(const void*)w20155, "story.js:41 none"},
{(const void*)w20373, "story.js:427 none"},
{(const void*)w20374, "story.js:430 tease"},
{(const void*)w20505, "career.js:215 newPrice"},
{(const void*)w20554, "career.js:302 function"},
{(const void*)w20630, "career.js:490 ok"},
{(const void*)w20674, "career.js:502 ok"},
{(const void*)w20681, "career.js:503 text"},
{(const void*)w20735, "career.js:567 work"},
{(const void*)w20815, "career.js:653 weekly"},
{(const void*)w21089, "careerrun.js:97 factors"},
{(const void*)w21153, "shoprudy.js:70 function"},
{(const void*)w21191, "shopcar.js:40 function"},
{(const void*)w21550, "shophome.js:32 cup"},
{(const void*)w21625, "shophome.js:133 function"},
{(const void*)f21868, "shoplife.js:28 far8"},
{(const void*)w21897, "shoplife.js:36 function"},
{(const void*)w21942, "shoplife.js:52 function"},
{(const void*)w22098, "shop.js:78 sat"},
{(const void*)w22124, "shop.js:105 idler"},
{(const void*)w22135, "shop.js:112 function"},
{(const void*)w22190, "shopdeal.js:6 on11"},
{(const void*)w22356, "firstplaces.js:94 function"},
{(const void*)w22362, "firstplaces.js:104 box"},
{(const void*)w22413, "firstevening.js:29 function"},
{(const void*)w22575, "tin.js:104 stacks"},
{(const void*)w22665, "weekcard.js:63 trailer"},
{(const void*)w22677, "weekcard.js:84 function"},
{(const void*)w22686, "weekcard.js:93 heardcard"},
{(const void*)w22688, "weekcard.js:94 function"},
{(const void*)w22702, "weekcard.js:102 function"},
{(const void*)w22743, "weekcard.js:130 lend"},
{(const void*)w22747, "weekcard.js:131 function"},
{(const void*)w22884, "storyart.js:32 function"},
{(const void*)w22895, "storyart.js:39 hole4"},
{(const void*)w23013, "storyart.js:121 back"},
{(const void*)w23121, "storyart.js:181 sitdown"},
{(const void*)w23234, "storyart.js:219 function"},
{(const void*)w23288, "storyart.js:255 talk"},
{(const void*)w23338, "roadpages.js:24 function"},
{(const void*)w23349, "roadpages.js:31 function"},
{(const void*)w23374, "roadcards.js:23 ridge8"},
{(const void*)w23413, "roadcards.js:58 host3"},
{(const void*)w23588, "careerview.js:156 shelf"},
{(const void*)w23620, "careerview.js:193 function"},
{(const void*)w23667, "careerview.js:250 gained"},
{(const void*)w23693, "careerview.js:264 function"},
{(const void*)w23696, "careerview.js:265 function"},
{(const void*)w23764, "main.js:88 function"},
{(const void*)w23839, "main.js:273 stands4"},
{(const void*)w23850, "main.js:280 function"},
{(const void*)w23864, "main.js:286 function"},
{(const void*)w23900, "main.js:311 bUp"},
{(const void*)w23903, "main.js:312 phase"},
{(const void*)w23934, "main.js:345 function"},
{(const void*)w23962, "main.js:383 flatWay"},
{(const void*)w24030, "main.js:431 function"},
{(const void*)w24046, "main.js:444 function"},
{(const void*)w24071, "main.js:466 only"},
{(const void*)w24072, "main.js:466 function"},
{(const void*)w24080, "main.js:472 controls"},
{(const void*)w24218, "main.js:588 function"},
{(const void*)w24222, "main.js:590 lit7"},
{(const void*)w24262, "main.js:632 find"},
{(const void*)w24292, "main.js:635 function"},
{(const void*)w24318, "main.js:673 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
