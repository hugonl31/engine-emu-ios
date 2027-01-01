#include "game.hpp"
// function 10565
Value w84(const Call& c) { (void)c;     Value a2_8733 = c[0]; Value b_8734 = c[1]; 
return Value(({ const double t841 = ({ Value t839 = element(a2_8733, 0.0); (num(t839) - num(element(b_8734, 0.0))); }); truthy(t841) ? t841 : ({ Value t840 = element(a2_8733, 1.0); (num(t840) - num(element(b_8734, 1.0))); }); }));
}
// function 10680
Value w96(const Call& c) { (void)c;   const Value cx_8790 = c.fn->held_()[0]; const Value cy_8791 = c.fn->held_()[1]; Box* y02_8775 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8771 = c.fn->held_()[3];  const Value t1018 = listOf(c[0]); Value x_8793 = element(t1018, 0.0); Value y_8794 = element(t1018, 1.0); 
{ double q2_8795 = 1.0;
for (; (q2_8795 > 0.3); (void)(q2_8795 = (q2_8795 - 0.22))) {
{
Value u_8796 = add(cx_8790, Value(({ double t1020 = (num(x_8793) - num(cx_8790)); (t1020 * q2_8795); }))); Value v_8797 = add(cy_8791, Value(({ double t1021 = (num(y_8794) - num(cy_8791)); (t1021 * q2_8795); })));
if (truthy(f92(u_8796, v_8797, y02_8775, leafy_8771))) {
return listed({u_8796, v_8797});
}
}
} }
return listed({cx_8790, cy_8791});
}
// function 11305
Value w164(const Call& c) { (void)c;   const Value c2_9120 = c.fn->held_()[0]; const Value r_9269 = c.fn->held_()[1]; const Value css12_9121 = c.fn->held_()[2]; const Value q2_9270 = c.fn->held_()[3];  Value g_9279 = c[0]; Value e_9280 = c[1]; 
(void)({ const Value t1541 = c2_9120; invoke(t1541, NM(180), SITE(1010), nullptr, uint32_t(0)); });
{ double k_9281 = 0.0;
for (; ({ double t1543 = k_9281; less(Value(t1543), lengthOf(g_9279, SITE(1011)), 0); }); (void)(k_9281 = (k_9281 + 2.0))) {
(void)({ const Value t1544 = c2_9120; ({ const Value t1545[] = {element(g_9279, k_9281), element(g_9279, (k_9281 + 1.0)), r_9269, r_9269}; invoke(t1544, NM(245), SITE(1012), t1545, uint32_t(4)); }); });
} }
(void)({ const Value t1547 = ({ const Value t1546[] = {q2_9270, Value((num(e_9280) / 20.0))}; call(css12_9121, undefined, t1546, uint32_t(2)); }); set(c2_9120, NM(27), t1547, SITE(1013)); t1547; });
(void)({ const Value t1548 = c2_9120; invoke(t1548, NM(182), SITE(1014), nullptr, uint32_t(0)); });
return undefined;
}
// x 12884
Value f222(double a2_9873, Value T6_9851, Value X_9857) { 
return element(({ const Value t2779 = T6_9851; ({ const Value t2780[] = {add(X_9857, Value(a2_9873))}; invoke(t2779, NM(54), SITE(1827), t2780, uint32_t(1)); }); }), 0.0);
}
// function 13496
Value w241(const Call& c) { (void)c;     Value v_10013 = c[0]; 
return Value((num(v_10013) * 0.88));
}
// wordOf 14074
Value f243(Value w_10025, Value i_10026, Value accent_10027) { Globals& G = *now_; 
Value land2_10028 = get(get(w_10025, NM(79), SITE(1970)), NM(50), SITE(1971)); Value k_10029 = ({ const Value t3034[] = {land2_10028, i_10026}; call(G.kindOf_647, undefined, t3034, uint32_t(2)); }); Value own9_10030 = element(G.SLABWORD_664, k_10029); Value t_10031 = ({ const Value t3042 = ({ Value t3036; t3036 = ({ const Value t3037 = own9_10030; if (t3037.none()) goto L3035; get(t3037, NM(153), SITE(1972)); }); L3035: t3036; }); truthy(t3042) ? t3042 : (equal(land2_10028, TX(43)) ? get(i_10026, NM(65), SITE(1973)) : (equal(land2_10028, TX(146)) ? ({ const Value t3038[] = {i_10026}; call(G.larkOf_659, undefined, t3038, uint32_t(1)); }) : (equal(k_10029, TX(145)) ? TX(133) : (equal(k_10029, TX(144)) ? G.NDEGE_666 : (equal(land2_10028, TX(35)) ? ({ Value t3040 = G.GAS_663; element(t3040, Jmod(num(({ const Value t3039 = get(i_10026, NM(137), SITE(1974)); truthy(t3039) ? t3039 : Value(0.0); })), 4.0)); }) : (equal(land2_10028, TX(36)) ? (equal(k_10029, TX(141)) ? TX(134) : (equal(k_10029, TX(98)) ? TX(135) : (equal(get(i_10026, NM(122), SITE(1975)), TX(140)) ? TX(136) : (equal(k_10029, TX(139)) ? TX(137) : TX(138))))) : ((equal(land2_10028, TX(79)) || equal(k_10029, TX(143))) ? ({ const Value t3041[] = {w_10025, get(i_10026, NM(78), SITE(1976)), TX(41)}; call(G.wordAt_349, undefined, t3041, uint32_t(3)); }) : ((equal(land2_10028, TX(34)) && !equal(k_10029, TX(142))) ? TX(133) : TX(2))))))))); });
if (truthy(({ const bool t3043 = !truthy(t_10031); t3043 ? Value(t3043) : get(get(w_10025, NM(79), SITE(1977)), NM(385), SITE(1978)); }))) {
return null;
}
double h4_10032 = (truthy(own9_10030) ? 0.84 : (equal(land2_10028, TX(43)) ? 1.1 : (equal(k_10029, TX(143)) ? 0.94 : 0.8)));
Value look7_10033 = (truthy(own9_10030) ? ({ Obj* t3044 = object(2); copyInto(t3044, own9_10030); t3044->put(NM(153), ({ 0.0; undefined; })); Value{t3044}; }) : (equal(k_10029, TX(144)) ? made(SHAPE(32), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_10029, TX(149)) ? made(SHAPE(33), {null, listed({Value((num(element(accent_10027, 0.0)) * 0.55)), Value((num(element(accent_10027, 1.0)) * 0.55)), Value((num(element(accent_10027, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_10029, TX(139)) || equal(k_10029, TX(148))) ? made(SHAPE(34), {G.CREAM2_627, accent_10027, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_10028, TX(43)) ? made(SHAPE(35), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_10029, TX(143)) ? made(SHAPE(35), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_10029, TX(145)) ? made(SHAPE(32), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_10028, TX(35)) ? made(SHAPE(32), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_10029, TX(98)) ? made(SHAPE(32), {accent_10027, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_10028, TX(34)) ? made(SHAPE(35), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(32), {(equal(k_10029, TX(147)) ? G.LARK_620 : accent_10027), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t3045 = object(5); t3045->put(NM(153), t_10031); t3045->put(NM(203), Value(h4_10032)); t3045->put(NM(4), Value(Jmax((h4_10032 * 1.8), Jmin(9.0, (((({ Value t3047 = ({ const Value t3046[] = {t_10031}; call(G.wideOf_357, undefined, t3046, uint32_t(1)); }); (num(t3047) * (equal(land2_10028, TX(146)) ? 1.95 : 1.0)); }) * h4_10032) * 0.82) + (h4_10032 * 0.9)))))); copyInto(t3045, look7_10033); t3045->put(NM(153), t_10031); Value{t3045}; });
}
// man4 16501
Value f287(double x_10418, double y_10419, Value q2_10420, Value P15_10394, Value a2_10395, double b_10396, Value K2_10393, Value L5_10401, Value on13_10400) { Globals& G = *now_; 
(void)({ const Value t4026 = P15_10394; ({ const Value t4027[] = {add(a2_10395, Value(x_10418)), Value(((b_10396 + y_10419) + 1.54)), Value(0.12), f283(G.SKIN2_710, MISSING, K2_10393, L5_10401, on13_10400), Value(false)}; invoke(t4026, NM(262), SITE(2568), t4027, uint32_t(5)); }); });
(void)f286((x_10418 - 0.22), (y_10419 + 0.75), 0.44, 0.66, q2_10420, 0.6, P15_10394, a2_10395, b_10396, K2_10393, L5_10401, on13_10400);
if (!truthy(y_10419)) {
(void)f286((x_10418 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_10394, a2_10395, b_10396, K2_10393, L5_10401, on13_10400);
}
return undefined;
}
// function 20688
Value w362(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10779 = c.fn->held_()[0]; const Value high4_10806 = c.fn->held_()[1]; const Value taken_10819 = c.fn->held_()[2]; const Value R5_10776 = c.fn->held_()[3]; const Value put7_10821 = c.fn->held_()[4]; const Value r_10777 = c.fn->held_()[5]; const Value c2_10775 = c.fn->held_()[6]; const bool first4_10825 = truthy(c.fn->held_()[7]); const Value nth2_10823 = c.fn->held_()[8]; const Value out10_10782 = c.fn->held_()[9]; Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_10711 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_10824 = c.fn->held_()[12]; Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_10818 = c.fn->held_()[17]; const Value humps_10804 = c.fn->held_()[18]; const double m3_10795 = num(c.fn->held_()[19]); const Value X_10793 = c.fn->held_()[20]; const Value E2_10801 = c.fn->held_()[21]; const Value H6_10799 = c.fn->held_()[22]; const Value G21_10800 = c.fn->held_()[23];  Value x02_10967 = c[0]; Value i_10968 = c[1]; 
Value x2_10969 = x02_10967; double low9_10970 = 9.0;
{ double q2_10973 = (-8.0);
for (; (q2_10973 <= 8.0); (q2_10973 = (q2_10973 + 1.0))) {
{
Value a2_10974 = ({ const Value t5238[] = {add(x02_10967, Value((q2_10973 * 220.0))), Value(1200.0), Value((num(L5_10779) - 700.0))}; call(G.clamp4_260, undefined, t5238, uint32_t(3)); }); double v_10975 = num(({ Value t5243 = ({ const Value t5239 = global(NM(14), SITE(3304)); ({ Arr* t5240 = array(1); spread(t5240, ({ const Value t5241 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5242[] = {Value(function(w363, "", 1, {high4_10806, a2_10974, humps_10804, Value(m3_10795), X_10793, E2_10801, H6_10799, G21_10800}, 2))}; invoke(t5241, NM(16), SITE(3305), t5242, uint32_t(1)); }); })); const Value t5240r = invoke(t5239, NM(251), SITE(3306), t5240->a, uint32_t(t5240->n)); keep(t5240); t5240r; }); }); add(t5243, Value((std::fabs(q2_10973) * 0.0004))); }));
if ((v_10975 < low9_10970)) {
{
(void)(low9_10970 = v_10975);
(void)(x2_10969 = a2_10974);
}
}
}
} }
if ((low9_10970 > 0.055)) {
{ Box* a2_10977 = box(Value(1200.0));
for (bool t5244 = false;; t5244 = true) { if (t5244) { a2_10977 = box(a2_10977->v); (void)(a2_10977->v = add(a2_10977->v, Value(160.0)));
 } if (!({ Value t5245 = a2_10977->v; less(t5245, Value((num(L5_10779) - 700.0)), 0); })) break;
{
double v_10978 = num(({ Value t5250 = ({ const Value t5246 = global(NM(14), SITE(3307)); ({ Arr* t5247 = array(1); spread(t5247, ({ const Value t5248 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5249[] = {Value(function(w364, "", 1, {high4_10806, Value(reinterpret_cast<uint64_t>(a2_10977), 0), humps_10804, Value(m3_10795), X_10793, E2_10801, H6_10799, G21_10800}, 2))}; invoke(t5248, NM(16), SITE(3308), t5249, uint32_t(1)); }); })); const Value t5247r = invoke(t5246, NM(251), SITE(3309), t5247->a, uint32_t(t5247->n)); keep(t5247); t5247r; }); }); add(t5250, Value((std::fabs((num(a2_10977->v) - num(x02_10967))) * 0.000002))); }));
if (((v_10978 < low9_10970) && !truthy(({ const Value t5251 = taken_10819; ({ const Value t5252[] = {Value(function(w365, "", 1, {Value(reinterpret_cast<uint64_t>(a2_10977), 0)}, 2))}; invoke(t5251, NM(56), SITE(3310), t5252, uint32_t(1)); }); })))) {
{
(void)(low9_10970 = v_10978);
(void)(x2_10969 = a2_10977->v);
}
}
}
} }
}
Value near15_10971 = (truthy(({ const Value t5254 = get(R5_10776, NM(461), SITE(3311)); !truthy(t5254) ? t5254 : Value(({ Value t5253 = x2_10969; less(t5253, Value((num(L5_10779) / 2.0)), 0); })); })) ? TX(225) : TX(2));
(void)({ const Value t5255 = taken_10819; ({ const Value t5256[] = {listed({Value((num(x2_10969) - 1100.0)), add(x2_10969, Value(350.0))})}; invoke(t5255, NM(2), SITE(3312), t5256, uint32_t(1)); }); });
Value it_10972 = ({ Value t5265 = x2_10969; f356(TX(41), t5265, made(SHAPE(65), {f412(r_10777, get(c2_10775, NM(120), SITE(3313)), NAMES14_10711), get(c2_10775, NM(120), SITE(3314)), Value((first4_10825 && !truthy(i_10968))), Value(f360(i_10968, towny_10824, c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706, REG_10709)), add(nth2_10823, i_10968), (equal(get(out10_10782, NM(457), SITE(3318)), TX(210)) ? TX(140) : (truthy(get(R5_10776, NM(518), SITE(3317))) ? TX(226) : (truthy(({ const Value t5259 = get(R5_10776, NM(461), SITE(3315)); truthy(t5259) ? t5259 : ({ const Value t5257 = r_10777; ({ const Value t5258[] = {Value(0.5)}; invoke(t5257, NM(424), SITE(3316), t5258, uint32_t(1)); }); }); })) ? TX(227) : TX(228)))), Value(std::floor((num(call(r_10777, undefined, nullptr, uint32_t(0))) * 1000000.0))), near15_10971, Value((Jround((num(({ double t5264 = ({ double t5261 = (1.68 + (equal(get(out10_10782, NM(457), SITE(3319)), TX(210)) ? 0.22 : 0.0)); (t5261 + (truthy(({ const Value t5260 = get(R5_10776, NM(518), SITE(3320)); truthy(t5260) ? t5260 : get(R5_10776, NM(461), SITE(3321)); })) ? 0.12 : 0.0)); }); add(Value(t5264), ({ const Value t5262 = r_10777; ({ const Value t5263[] = {Value((-0.05)), Value(0.05)}; invoke(t5262, NM(419), SITE(3322), t5263, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_10775, items_10818); });
if (truthy(({ Value t5267; t5267 = ({ const Value t5268 = land2_10708->v; const Value t5269 = get(t5268, NM(519), SITE(3323)); if (t5269.none()) goto L5266; ({ const Value t5270[] = {it_10972}; call(t5269, t5268, t5270, uint32_t(1)); }); }); L5266: t5267; }))) {
(void)({ Value t5271 = add(x2_10969, Value(40.0)); f356(TX(204), t5271, made(SHAPE(66), {TX(229), Value(66.0), Value(1.0), get(it_10972, NM(137), SITE(3324)), TX(2)}), c2_10775, items_10818); });
(void)({ Value t5272 = add(x2_10969, Value(62.0)); f356(TX(204), t5272, made(SHAPE(66), {TX(230), Value(68.0), Value(1.0), get(it_10972, NM(137), SITE(3325)), TX(2)}), c2_10775, items_10818); });
}
return undefined;
}
// function 20754
Value w379(const Call& c) { (void)c;   const Value seen2_10828 = c.fn->held_()[0];  Value q2_11022 = c[0]; 
return ({ const Value t5303 = seen2_10828; ({ const Value t5304[] = {element(q2_11022, 0.0)}; invoke(t5303, NM(58), SITE(3351), t5304, uint32_t(1)); }); });
}
// function 20485
Value w432(const Call& c) { (void)c;   Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_11194 = c[0]; 
return f407(c2_11194, TX(211), REG_10709);
}
// moved2 20497
Value f442(Value j_11210, Value key7_11211, Value before2_11212, Box* seed2_10706, Box* REG_10709, Box* journeys9_10716, Box* JOURNEYS_10710) { 
Value c2_11213 = f441(j_11210, key7_11211, seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710);
if (!truthy(c2_11213)) {
return null;
}
Value p_11214 = ({ const Value t5530 = before2_11212; ({ const Value t5531[] = {global(NM(540), SITE(3539))}; invoke(t5530, NM(53), SITE(3540), t5531, uint32_t(1)); }); }); Value ok2_11215 = Value(function(w443, "ok2", 1, {p_11214}, 2));
return (truthy(f443(c2_11213, p_11214)) ? c2_11213 : ({ const Value t5534 = ({ const Value t5532 = f438(j_11210, key7_11211, REG_10709, journeys9_10716, JOURNEYS_10710, seed2_10706); ({ const Value t5533[] = {ok2_11215}; invoke(t5532, NM(381), SITE(3541), t5533, uint32_t(1)); }); }); truthy(t5534) ? t5534 : null; }));
}
// function 21115
Value w496(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_11404 = c.fn->held_()[0]; const Value E2_11405 = c.fn->held_()[1]; const double e_11396 = num(c.fn->held_()[2]); const double lst_11399 = num(c.fn->held_()[3]); const double lat2_11379 = num(c.fn->held_()[4]);  const Value t5752 = listOf(c[0]); Value name_11418 = element(t5752, 0.0); Value col_11419 = element(t5752, 1.0); Value mag_11420 = element(t5752, 2.0); Value o_11421 = tail(t5752, 3); 
Value p_11422 = ({ const Value t5753[] = {o_11421}; call(orbit_11404, undefined, t5753, uint32_t(1)); }); double x_11423 = ({ Value t5754 = element(p_11422, 0.0); (num(t5754) - num(element(E2_11405, 0.0))); }); double y__11424 = ({ Value t5755 = element(p_11422, 1.0); (num(t5755) - num(element(E2_11405, 1.0))); }); Value z_11425 = element(p_11422, 2.0); double far8_11426 = Jhypot({x_11423, y__11424, num(z_11425)}); double l_11427 = std::atan2(y__11424, x_11423); double b_11428 = std::asin((num(z_11425) / far8_11426)); double pr_11429 = std::atan2(((std::sin(l_11427) * std::cos(e_11396)) - (std::tan(b_11428) * std::sin(e_11396))), std::cos(l_11427)); double pd_11430 = std::asin(((std::sin(b_11428) * std::cos(e_11396)) + ((std::cos(b_11428) * std::sin(e_11396)) * std::sin(l_11427))));
return ({ Obj* t5756 = object(4); t5756->put(NM(65), name_11418); t5756->put(NM(194), col_11419); t5756->put(NM(555), (equal(name_11418, TX(240)) ? mag_11420 : add(mag_11420, Value((5.0 * std::log10((num(element(p_11422, 3.0)) * far8_11426))))))); copyInto(t5756, ({ const Value t5757[] = {Value((lst_11399 - pr_11429)), Value(pd_11430), Value(lat2_11379)}; call(G.altaz_822, undefined, t5757, uint32_t(3)); })); Value{t5756}; });
}
// skin4 23432
Value f577(Value S37_12164, Value k_12165, Value n3_12166, Value m3_12167, Value face7_12147, Value end2_12150) { Globals& G = *now_; 
Value l_12168 = f575(S37_12164, m3_12167); double e_12169 = (num(lengthOf(l_12168, SITE(4376))) - 1.0);
{ double j_12182 = 0.0;
for (; (j_12182 < e_12169); (j_12182 = (j_12182 + 1.0))) {
{ double i_12183 = 0.0;
for (; less(Value(i_12183), n3_12166, 0); (i_12183 = (i_12183 + 1.0))) {
{
Value a2_12184 = ({ Value t6907 = element(l_12168, j_12182); f578(t6907, i_12183, MISSING, MISSING, n3_12166); }); Value b_12185 = ({ Value t6908 = element(l_12168, j_12182); f578(t6908, (i_12183 + 1.0), MISSING, MISSING, n3_12166); }); Value c2_12186 = ({ Value t6909 = element(l_12168, (j_12182 + 1.0)); f578(t6909, (i_12183 + 1.0), MISSING, MISSING, n3_12166); }); Value d_12187 = ({ Value t6910 = element(l_12168, (j_12182 + 1.0)); f578(t6910, i_12183, MISSING, MISSING, n3_12166); });
(void)({ const Value t6911[] = {element(a2_12184, 0.0), element(b_12185, 0.0), element(c2_12186, 0.0), element(a2_12184, 1.0), element(b_12185, 1.0), element(c2_12186, 1.0), k_12165}; call(face7_12147, undefined, t6911, uint32_t(7)); });
(void)({ const Value t6912[] = {element(a2_12184, 0.0), element(c2_12186, 0.0), element(d_12187, 0.0), element(a2_12184, 1.0), element(c2_12186, 1.0), element(d_12187, 1.0), k_12165}; call(face7_12147, undefined, t6912, uint32_t(7)); });
}
} }
} }
for (Walk t6913(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_12169), Value(1.0)})})); t6913.next();) { const Value t6914 = listOf(t6913.now()); Value j_12188 = element(t6914, 0.0); Value z_12189 = element(t6914, 1.0);
{
Value r_12190 = element(l_12168, j_12188); double g_12191 = (num(element(get(r_12190, NM(188), SITE(4377)), 3.0)) * num(end2_12150)); Value T6_12192 = ({ const Value t6915 = get(r_12190, NM(153), SITE(4378)); ({ const Value t6916[] = {Value(function(w579, "", 1, {z_12189}, 2))}; invoke(t6915, NM(16), SITE(4379), t6916, uint32_t(1)); }); }); Value C7_12193 = ({ const Value t6917[] = {listed({element(get(r_12190, NM(188), SITE(4380)), 0.0), element(get(r_12190, NM(188), SITE(4381)), 1.0), element(get(r_12190, NM(188), SITE(4382)), 2.0)}), T6_12192, Value(g_12191)}; call(G.add_945, undefined, t6917, uint32_t(3)); });
{ double i_12195 = 0.0;
for (; less(Value(i_12195), n3_12166, 0); (i_12195 = (i_12195 + 1.0))) {
{
Value a2_12196 = f578(r_12190, i_12195, MISSING, MISSING, n3_12166); Value b_12197 = f578(r_12190, (i_12195 + 1.0), MISSING, MISSING, n3_12166); Value a1_12198 = ({ double t6919 = i_12195; f578(r_12190, t6919, 0.72, ((num(z_12189) * g_12191) * 0.62), n3_12166); }); Value b1_12199 = ({ double t6920 = (i_12195 + 1.0); f578(r_12190, t6920, 0.72, ((num(z_12189) * g_12191) * 0.62), n3_12166); }); Value na_12200 = ({ const Value t6921[] = {({ const Value t6922[] = {element(a2_12196, 1.0), T6_12192, Value(0.9)}; call(G.add_945, undefined, t6922, uint32_t(3)); })}; call(G.unit_949, undefined, t6921, uint32_t(1)); }); Value nb_12201 = ({ const Value t6923[] = {({ const Value t6924[] = {element(b_12197, 1.0), T6_12192, Value(0.9)}; call(G.add_945, undefined, t6924, uint32_t(3)); })}; call(G.unit_949, undefined, t6923, uint32_t(1)); }); Value F7_12202 = (less(z_12189, Value(0.0), 1) ? listed({listed({a2_12196, b_12197, b1_12199, element(a2_12196, 1.0), element(b_12197, 1.0), nb_12201}), listed({a2_12196, b1_12199, a1_12198, element(a2_12196, 1.0), nb_12201, na_12200}), listed({a1_12198, b1_12199, listed({C7_12193}), na_12200, nb_12201, T6_12192})}) : listed({listed({b_12197, a2_12196, b1_12199, element(b_12197, 1.0), element(a2_12196, 1.0), nb_12201}), listed({a2_12196, a1_12198, b1_12199, element(a2_12196, 1.0), na_12200, nb_12201}), listed({b1_12199, a1_12198, listed({C7_12193}), nb_12201, na_12200, T6_12192})}));
for (Walk t6925(F7_12202); t6925.next();) { const Value t6926 = listOf(t6925.now()); Value p_12203 = element(t6926, 0.0); Value q2_12204 = element(t6926, 1.0); Value s2_12205 = element(t6926, 2.0); Value x_12206 = element(t6926, 3.0); Value y_12207 = element(t6926, 4.0); Value w_12208 = element(t6926, 5.0);
(void)({ const Value t6927[] = {element(p_12203, 0.0), element(q2_12204, 0.0), element(s2_12205, 0.0), x_12206, y_12207, w_12208, k_12165}; call(face7_12147, undefined, t6927, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// function 26459
Value w645(const Call& c) { (void)c;   const Value star3_12631 = c.fn->held_()[0]; const Value f3_12671 = c.fn->held_()[1];  Value v_12674 = c[0]; Value k_12675 = c[1]; 
return ({ const Value t7786 = get(star3_12631, NM(662), SITE(4927)); const Value t7787 = element(t7786, (truthy(k_12675) ? TX(116) : TX(117))); ({ Arr* t7788 = array(1); spread(t7788, ({ const Value t7789[] = {v_12674}; call(f3_12671, undefined, t7789, uint32_t(1)); })); const Value t7788r = call(t7787, t7786, t7788->a, uint32_t(t7788->n)); keep(t7788); t7788r; }); });
}
// mirror3 28329
Value f742(Value c2_13322, Value k_13323, Value T6_13324, Value body3_13325, double w_13326, bool cab3_13327) { Globals& G = *now_; 
Value q2_13328 = (cab3_13327 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1071, k_13323));
if (!truthy(q2_13328)) {
return undefined;
}
const Value t9921 = listOf(q2_13328); Value x_13329 = element(t9921, 0.0); Value y_13330 = element(t9921, 1.0); Value t9922 = element(t9921, 2.0); if (t9922.undef()) t9922 = Value(0.0); Value big4_13331 = t9922;
(void)({ const Value t9924 = (truthy(big4_13331) ? ({ const Value t9923[] = {TX(572)}; call(T6_13324, undefined, t9923, uint32_t(1)); }) : body3_13325); set(c2_13322, NM(27), t9924, SITE(6538)); t9924; });
(void)({ const Value t9926 = ({ const Value t9925[] = {TX(530)}; call(T6_13324, undefined, t9925, uint32_t(1)); }); set(c2_13322, NM(179), t9926, SITE(6539)); t9926; });
(void)({ const double t9927 = (w_13326 * 0.8); set(c2_13322, NM(183), Value(t9927), SITE(6540)); t9927; });
(void)({ const Value t9928 = c2_13322; invoke(t9928, NM(180), SITE(6541), nullptr, uint32_t(0)); });
if (less(big4_13331, Value(1.0), 1)) {
{
(void)({ const Value t9929 = c2_13322; ({ const Value t9930[] = {Value((num(x_13329) - 0.04)), y_13330, Value(0.16), Value(0.5)}; invoke(t9929, NM(245), SITE(6542), t9930, uint32_t(4)); }); });
(void)({ const Value t9931 = c2_13322; ({ const Value t9932[] = {x_13329, add(y_13330, Value(0.56))}; invoke(t9931, NM(187), SITE(6543), t9932, uint32_t(2)); }); });
(void)({ const Value t9933 = c2_13322; ({ const Value t9934[] = {Value((num(x_13329) - 0.22)), add(y_13330, Value(0.6))}; invoke(t9933, NM(186), SITE(6544), t9934, uint32_t(2)); }); });
}
} else {
if (truthy(big4_13331)) {
(void)({ const Value t9935 = c2_13322; ({ const Value t9936[] = {Value((num(x_13329) - 0.1)), y_13330, Value(0.17), Value(0.3)}; invoke(t9935, NM(245), SITE(6545), t9936, uint32_t(4)); }); });
} else {
(void)({ const Value t9937 = c2_13322; ({ const Value t9938[] = {Value((num(x_13329) - 0.02)), add(y_13330, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1050)}; invoke(t9937, NM(181), SITE(6546), t9938, uint32_t(7)); }); });
}
}
(void)({ const Value t9939 = c2_13322; invoke(t9939, NM(182), SITE(6547), nullptr, uint32_t(0)); });
(void)({ const Value t9940 = c2_13322; invoke(t9940, NM(184), SITE(6548), nullptr, uint32_t(0)); });
return undefined;
}
// function 28753
Value w761(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13443 = c.fn->held_()[0]; const Value o_13444 = c.fn->held_()[1]; const double m3_13447 = num(c.fn->held_()[2]); const double w_13458 = num(c.fn->held_()[3]); const Value night_2_13462 = c.fn->held_()[4];  Value e_13479 = c[0]; Value i_13480 = c[1]; 
return ({ const Value t10369[] = {c2_13443, o_13444, e_13479, i_13480, Value(m3_13447), Value(w_13458), night_2_13462}; call(G.carried2_7040, undefined, t10369, uint32_t(7)); });
}
// function 36586
Value w981(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14298 = c.fn->held_()[0]; const bool near14_14308 = truthy(c.fn->held_()[1]); const double px3_14302 = num(c.fn->held_()[2]); const bool blink2_14325 = truthy(c.fn->held_()[3]); Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_14319 = c.fn->held_()[5]; const Value hcol_14318 = c.fn->held_()[6]; const Value pat_14316 = c.fn->held_()[7]; const Value face7_14366 = c.fn->held_()[8]; const bool fine2_14307 = truthy(c.fn->held_()[9]); const Value al_14330 = c.fn->held_()[10]; const Value line10_14311 = c.fn->held_()[11]; const double lw_14310 = num(c.fn->held_()[12]); const double hs_14357 = num(c.fn->held_()[13]); const Value id_14304 = c.fn->held_()[14]; const Value o_14297 = c.fn->held_()[15]; const Value pale2_14320 = c.fn->held_()[16]; const Value other2_14317 = c.fn->held_()[17]; const Value base11_14315 = c.fn->held_()[18]; const Value chew_14326 = c.fn->held_()[19]; const bool young2_14303 = truthy(c.fn->held_()[20]); const Value suit2_14312 = c.fn->held_()[21]; const Value T6_14305 = c.fn->held_()[22]; const Value itch_14324 = c.fn->held_()[23]; const Value eat_14331 = c.fn->held_()[24]; const Value name_14293 = c.fn->held_()[25]; const Value given3_14314 = c.fn->held_()[26]; const double m3_14301 = num(c.fn->held_()[27]); const bool close3_14309 = truthy(c.fn->held_()[28]); const double flick22_14328 = num(c.fn->held_()[29]); const double flick3_14327 = num(c.fn->held_()[30]); const Value ha_14360 = c.fn->held_()[31]; const bool step5_14306 = truthy(c.fn->held_()[32]); const double ph_14332 = num(c.fn->held_()[33]);   
Value iris_14605 = (truthy(get(q2_14298, NM(985), SITE(9056))) ? TX(861) : (truthy(({ const Value t13747 = ({ const Value t13745 = ({ const Value t13744 = get(q2_14298, NM(972), SITE(9051)); !truthy(t13744) ? t13744 : Value(!truthy(get(q2_14298, NM(698), SITE(9052)))); }); !truthy(t13745) ? t13745 : Value(!truthy(get(q2_14298, NM(973), SITE(9053)))); }); truthy(t13747) ? t13747 : ({ const Value t13746 = get(q2_14298, NM(165), SITE(9054)); !truthy(t13746) ? t13746 : Value(!truthy(get(q2_14298, NM(973), SITE(9055)))); }); })) ? TX(862) : TX(863))); Value eyeAt_14606 = Value(function(w982, "eyeAt", 3, {Value(near14_14308), Value(px3_14302), Value(blink2_14325), Value(reinterpret_cast<uint64_t>(c2_14292), 0), ink2_14319, hcol_14318, iris_14605, q2_14298}, 2)); bool wmark_14607 = (((((equal(pat_14316, TX(809)) || equal(pat_14316, TX(864))) || equal(pat_14316, TX(816))) || equal(pat_14316, TX(865))) || equal(pat_14316, TX(866))) || equal(pat_14316, TX(296))); Value white2_14608 = (wmark_14607 ? (less(element(({ const Value t13748[] = {hcol_14318}; call(G.rgb4_1333, undefined, t13748, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(867)) : Value(0.0));
if (truthy(face7_14366)) {
{
const Value t13749 = listOf(get(q2_14298, NM(838), SITE(9057))); Value a2_14612 = element(t13749, 0.0); Value b_14613 = element(t13749, 1.0); Value l_14614 = element(t13749, 2.0); Value dy_14615 = element(get(q2_14298, NM(633), SITE(9058)), 1.0);
(void)f953(true, q2_14298, young2_14303, o_14297, near14_14308, m3_14301, c2_14292, close3_14309, face7_14366, id_14304);
(void)f953(false, q2_14298, young2_14303, o_14297, near14_14308, m3_14301, c2_14292, close3_14309, face7_14366, id_14304);
Value E2_14616 = get(q2_14298, NM(635), SITE(9059));
for (Walk t13750(listed({Value((-1.0)), Value(1.0)})); t13750.next();) { Value sg_14619 = t13750.now();
{
bool flap_14620 = (equal(element(E2_14616, 5.0), TX(826)) || equal(element(E2_14616, 5.0), TX(827))); bool up6_14621 = (equal(element(E2_14616, 5.0), TX(828)) || equal(element(E2_14616, 5.0), TX(91)));
(void)f952(listed({Value(((num(sg_14619) * num(a2_14612)) * (up6_14621 ? 0.62 : 0.9))), Value((up6_14621 ? 0.13 : 0.075)), Value((num(element(E2_14616, 2.0)) * (up6_14621 ? 0.95 : 0.92))), element(E2_14616, 3.0), Value((up6_14621 ? 1.25 : (flap_14620 ? (-1.15) : (truthy(get(q2_14298, NM(965), SITE(9060))) ? 1.25 : (0.12 + (less(element(E2_14616, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_14616, 5.0)}), false, sg_14619, undefined, hcol_14318, flick22_14328, flick3_14327, face7_14366, ha_14360, step5_14306, ph_14332, eat_14331, c2_14292, near14_14308, al_14330, line10_14311, lw_14310, hs_14357);
}
}
(void)({ const Value t13751 = c2_14292->v; invoke(t13751, NM(180), SITE(9061), nullptr, uint32_t(0)); });
(void)({ const Value t13752 = c2_14292->v; ({ const Value t13753[] = {Value(0.0), Value(0.15)}; invoke(t13752, NM(187), SITE(9062), t13753, uint32_t(2)); }); });
(void)({ const Value t13754 = c2_14292->v; ({ const Value t13755[] = {Value((num(a2_14612) * 1.05)), Value(0.16), Value((num(a2_14612) * 1.25)), Value(0.04), Value((num(a2_14612) * 0.95)), Value((-0.06))}; invoke(t13754, NM(244), SITE(9063), t13755, uint32_t(6)); }); });
(void)({ const Value t13756 = c2_14292->v; ({ const Value t13757[] = {Value((num(a2_14612) * 0.75)), Value(((-num(l_14614)) * 0.4)), Value((num(b_14613) * 1.25)), Value(((-num(l_14614)) * 0.5)), Value((num(b_14613) * 1.15)), Value(((-num(l_14614)) * 0.68))}; invoke(t13756, NM(244), SITE(9064), t13757, uint32_t(6)); }); });
(void)({ const Value t13758 = c2_14292->v; ({ const Value t13759[] = {Value((num(b_14613) * 1.05)), Value(((-num(l_14614)) * 0.86)), Value((num(b_14613) * 0.5)), Value(((-num(l_14614)) * 0.88)), Value(0.0), Value(((-num(l_14614)) * 0.88))}; invoke(t13758, NM(244), SITE(9065), t13759, uint32_t(6)); }); });
(void)({ const Value t13760 = c2_14292->v; ({ const Value t13761[] = {Value(((-num(b_14613)) * 0.5)), Value(((-num(l_14614)) * 0.88)), Value(((-num(b_14613)) * 1.05)), Value(((-num(l_14614)) * 0.86)), Value(((-num(b_14613)) * 1.15)), Value(((-num(l_14614)) * 0.68))}; invoke(t13760, NM(244), SITE(9066), t13761, uint32_t(6)); }); });
(void)({ const Value t13762 = c2_14292->v; ({ const Value t13763[] = {Value(((-num(b_14613)) * 1.25)), Value(((-num(l_14614)) * 0.5)), Value(((-num(a2_14612)) * 0.75)), Value(((-num(l_14614)) * 0.4)), Value(((-num(a2_14612)) * 0.95)), Value((-0.06))}; invoke(t13762, NM(244), SITE(9067), t13763, uint32_t(6)); }); });
(void)({ const Value t13764 = c2_14292->v; ({ const Value t13765[] = {Value(((-num(a2_14612)) * 1.25)), Value(0.04), Value(((-num(a2_14612)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t13764, NM(244), SITE(9068), t13765, uint32_t(6)); }); });
(void)({ const Value t13766 = c2_14292->v; invoke(t13766, NM(185), SITE(9069), nullptr, uint32_t(0)); });
if (fine2_14307) {
{
(void)({ Value t13768 = c2_14292->v; ({ const double t13767 = (num(al_14330) * 0.72); set(t13768, NM(30), Value(t13767), SITE(9070)); t13767; }); });
(void)({ const Value t13769 = line10_14311; set(c2_14292->v, NM(179), t13769, SITE(9071)); t13769; });
(void)({ const double t13770 = ((lw_14310 * 2.0) / hs_14357); set(c2_14292->v, NM(183), Value(t13770), SITE(9072)); t13770; });
(void)({ const Value t13771 = c2_14292->v; invoke(t13771, NM(184), SITE(9073), nullptr, uint32_t(0)); });
(void)({ const Value t13772 = al_14330; set(c2_14292->v, NM(30), t13772, SITE(9074)); t13772; });
}
}
(void)({ const Value t13773 = hcol_14318; set(c2_14292->v, NM(27), t13773, SITE(9075)); t13773; });
(void)({ const Value t13774 = c2_14292->v; invoke(t13774, NM(182), SITE(9076), nullptr, uint32_t(0)); });
(void)({ const Value t13775 = c2_14292->v; invoke(t13775, NM(35), SITE(9077), nullptr, uint32_t(0)); });
(void)({ const Value t13776 = c2_14292->v; invoke(t13776, NM(317), SITE(9078), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13779 = ({ const Value t13778 = get(q2_14298, NM(986), SITE(9079)); !truthy(t13778) ? t13778 : Value(less(({ const Value t13777[] = {id_14304, Value(45.0)}; call(G.hash_264, undefined, t13777, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t13779) ? t13779 : white2_14608; }))) {
{
(void)({ const Value t13780 = c2_14292->v; invoke(t13780, NM(180), SITE(9080), nullptr, uint32_t(0)); });
(void)({ const Value t13781 = c2_14292->v; ({ const Value t13782[] = {Value((-0.02)), Value(0.16)}; invoke(t13781, NM(187), SITE(9081), t13782, uint32_t(2)); }); });
(void)({ const Value t13783 = c2_14292->v; ({ const Value t13784[] = {Value(0.02), Value(0.16)}; invoke(t13783, NM(186), SITE(9082), t13784, uint32_t(2)); }); });
(void)({ const Value t13785 = c2_14292->v; ({ const Value t13786[] = {Value((num(b_14613) * 0.5)), Value(((-num(l_14614)) * 0.8))}; invoke(t13785, NM(186), SITE(9083), t13786, uint32_t(2)); }); });
(void)({ const Value t13787 = c2_14292->v; ({ const Value t13788[] = {Value(((-num(b_14613)) * 0.5)), Value(((-num(l_14614)) * 0.8))}; invoke(t13787, NM(186), SITE(9084), t13788, uint32_t(2)); }); });
(void)({ const Value t13789 = c2_14292->v; invoke(t13789, NM(185), SITE(9085), nullptr, uint32_t(0)); });
(void)({ Value t13794 = c2_14292->v; ({ const Value t13793 = (truthy(({ const Value t13792 = white2_14608; !truthy(t13792) ? t13792 : get(o_14297, NM(318), SITE(9087)); })) ? ({ const Value t13790 = o_14297; ({ const Value t13791[] = {white2_14608}; invoke(t13790, NM(318), SITE(9086), t13791, uint32_t(1)); }); }) : pale2_14320); set(t13794, NM(27), t13793, SITE(9088)); t13793; }); });
(void)({ const Value t13795 = c2_14292->v; invoke(t13795, NM(182), SITE(9089), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13796 = get(q2_14298, NM(973), SITE(9090)); truthy(t13796) ? t13796 : get(q2_14298, NM(36), SITE(9091)); }))) {
{
(void)({ const Value t13797 = c2_14292->v; invoke(t13797, NM(180), SITE(9092), nullptr, uint32_t(0)); });
(void)({ const Value t13798 = c2_14292->v; ({ const Value t13799[] = {Value(0.0), Value(((-num(l_14614)) * 0.74)), Value((num(b_14613) * 1.3)), Value((num(l_14614) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13798, NM(181), SITE(9093), t13799, uint32_t(7)); }); });
(void)({ Value t13803 = c2_14292->v; ({ const Value t13802 = (truthy(get(q2_14298, NM(36), SITE(9094))) ? pale2_14320 : (equal(pat_14316, TX(809)) ? ({ const Value t13800[] = {pale2_14320, TX(830), Value(0.5)}; call(G.blend3_1335, undefined, t13800, uint32_t(3)); }) : ({ const Value t13801[] = {hcol_14318, TX(844), Value(0.55)}; call(G.blend3_1335, undefined, t13801, uint32_t(3)); }))); set(t13803, NM(27), t13802, SITE(9095)); t13802; }); });
(void)({ const Value t13804 = c2_14292->v; invoke(t13804, NM(182), SITE(9096), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13805 = equal(pat_14316, TX(868)); t13805 ? Value(t13805) : get(q2_14298, NM(854), SITE(9097)); }))) {
{
(void)({ Value t13808 = c2_14292->v; ({ const Value t13807 = ({ const Value t13806[] = {hcol_14318, TX(803), Value(0.72)}; call(G.blend3_1335, undefined, t13806, uint32_t(3)); }); set(t13808, NM(27), t13807, SITE(9098)); t13807; }); });
for (Walk t13809(listed({Value((-1.0)), Value(1.0)})); t13809.next();) { Value sg_14622 = t13809.now();
{
(void)({ const Value t13810 = c2_14292->v; invoke(t13810, NM(180), SITE(9099), nullptr, uint32_t(0)); });
(void)({ const Value t13811 = c2_14292->v; ({ const Value t13812[] = {Value(((num(sg_14622) * num(a2_14612)) * 0.5)), Value(0.1)}; invoke(t13811, NM(187), SITE(9100), t13812, uint32_t(2)); }); });
(void)({ const Value t13813 = c2_14292->v; ({ const Value t13814[] = {Value(((num(sg_14622) * num(a2_14612)) * 0.95)), Value(0.02)}; invoke(t13813, NM(186), SITE(9101), t13814, uint32_t(2)); }); });
(void)({ const Value t13815 = c2_14292->v; ({ const Value t13816[] = {Value(((num(sg_14622) * num(b_14613)) * 0.95)), Value(((-num(l_14614)) * 0.6))}; invoke(t13815, NM(186), SITE(9102), t13816, uint32_t(2)); }); });
(void)({ const Value t13817 = c2_14292->v; ({ const Value t13818[] = {Value(((num(sg_14622) * num(b_14613)) * 0.4)), Value(((-num(l_14614)) * 0.55))}; invoke(t13817, NM(186), SITE(9103), t13818, uint32_t(2)); }); });
(void)({ const Value t13819 = c2_14292->v; invoke(t13819, NM(185), SITE(9104), nullptr, uint32_t(0)); });
(void)({ const Value t13820 = c2_14292->v; invoke(t13820, NM(182), SITE(9105), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t13822 = ((((equal(pat_14316, TX(817)) || equal(pat_14316, TX(818))) || equal(pat_14316, TX(869))) || equal(pat_14316, TX(819))) || equal(pat_14316, TX(870))); t13822 ? Value(t13822) : ({ const bool t13821 = equal(pat_14316, TX(851)); !t13821 ? Value(t13821) : get(q2_14298, NM(955), SITE(9106)); }); }))) {
{
(void)({ const Value t13823 = c2_14292->v; invoke(t13823, NM(180), SITE(9107), nullptr, uint32_t(0)); });
(void)({ const Value t13824 = c2_14292->v; ({ const Value t13825[] = {Value(0.0), Value(((-num(l_14614)) * 0.7)), Value((num(a2_14612) * 0.8)), Value((num(l_14614) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13824, NM(181), SITE(9108), t13825, uint32_t(7)); }); });
(void)({ const Value t13826 = other2_14317; set(c2_14292->v, NM(27), t13826, SITE(9109)); t13826; });
(void)({ const Value t13827 = c2_14292->v; invoke(t13827, NM(182), SITE(9110), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13829 = (equal(pat_14316, TX(819)) || equal(pat_14316, TX(871))); t13829 ? Value(t13829) : ({ const Value t13828 = get(q2_14298, NM(987), SITE(9111)); !truthy(t13828) ? t13828 : Value(equal(pat_14316, TX(2))); }); }))) {
{
(void)({ const Value t13830 = c2_14292->v; invoke(t13830, NM(180), SITE(9112), nullptr, uint32_t(0)); });
(void)({ const Value t13831 = c2_14292->v; ({ const Value t13832[] = {Value(0.0), Value(-0.0), Value((num(a2_14612) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13831, NM(181), SITE(9113), t13832, uint32_t(7)); }); });
(void)({ Value t13835 = c2_14292->v; ({ const Value t13834 = ({ const Value t13833[] = {base11_14315, TX(803), Value(0.75)}; call(G.blend3_1335, undefined, t13833, uint32_t(3)); }); set(t13835, NM(27), t13834, SITE(9114)); t13834; }); });
(void)({ const Value t13836 = c2_14292->v; invoke(t13836, NM(182), SITE(9115), nullptr, uint32_t(0)); });
if (equal(pat_14316, TX(871))) {
{
(void)({ const Value t13837 = c2_14292->v; invoke(t13837, NM(180), SITE(9116), nullptr, uint32_t(0)); });
(void)({ const Value t13838 = c2_14292->v; ({ const Value t13839[] = {Value(0.0), Value(((-num(l_14614)) * 0.55)), Value((num(b_14613) * 1.3)), Value((num(l_14614) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13838, NM(181), SITE(9117), t13839, uint32_t(7)); }); });
(void)({ const Value t13840 = c2_14292->v; invoke(t13840, NM(182), SITE(9118), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13841 = c2_14292->v; invoke(t13841, NM(40), SITE(9119), nullptr, uint32_t(0)); });
double ex_14617 = (num(a2_14612) * (truthy(get(q2_14298, NM(955), SITE(9120))) ? 0.5 : 0.82)); double ey_14618 = (truthy(get(q2_14298, NM(955), SITE(9121))) ? 0.02 : 0.025);
(void)({ const Value t13842[] = {Value((-ex_14617)), Value(ey_14618), Value((num(element(get(q2_14298, NM(633), SITE(9122)), 2.0)) * 1.05))}; call(eyeAt_14606, undefined, t13842, uint32_t(3)); });
(void)({ const Value t13843[] = {Value(ex_14617), Value(ey_14618), Value((num(element(get(q2_14298, NM(633), SITE(9123)), 2.0)) * 1.05))}; call(eyeAt_14606, undefined, t13843, uint32_t(3)); });
if (near14_14308) {
{
double ny_14623 = ({ double t13844 = (-num(l_14614)); (t13844 * (truthy(get(q2_14298, NM(955), SITE(9124))) ? 0.52 : 0.7)); });
(void)({ Value t13846 = c2_14292->v; ({ const Value t13845 = (truthy(get(q2_14298, NM(988), SITE(9125))) ? TX(872) : TX(844)); set(t13846, NM(27), t13845, SITE(9126)); t13845; }); });
if (truthy(({ const Value t13848 = ({ const Value t13847 = get(q2_14298, NM(698), SITE(9127)); truthy(t13847) ? t13847 : get(q2_14298, NM(988), SITE(9128)); }); truthy(t13848) ? t13848 : get(q2_14298, NM(955), SITE(9129)); }))) {
{
(void)({ const Value t13849 = c2_14292->v; invoke(t13849, NM(180), SITE(9130), nullptr, uint32_t(0)); });
(void)({ const Value t13850 = c2_14292->v; ({ const Value t13851[] = {Value(0.0), Value(ny_14623), Value((num(b_14613) * 0.42)), Value((num(b_14613) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13850, NM(181), SITE(9131), t13851, uint32_t(7)); }); });
(void)({ const Value t13852 = c2_14292->v; invoke(t13852, NM(182), SITE(9132), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_14298, NM(262), SITE(9133)))) {
{
(void)({ const Value t13853 = c2_14292->v; invoke(t13853, NM(180), SITE(9134), nullptr, uint32_t(0)); });
(void)({ const Value t13854 = c2_14292->v; ({ const Value t13855[] = {Value(0.0), Value(ny_14623), Value((num(b_14613) * 0.8)), Value((num(b_14613) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13854, NM(181), SITE(9135), t13855, uint32_t(7)); }); });
(void)({ Value t13858 = c2_14292->v; ({ const Value t13857 = ({ const Value t13856[] = {base11_14315, TX(873), Value(0.5)}; call(G.blend3_1335, undefined, t13856, uint32_t(3)); }); set(t13858, NM(27), t13857, SITE(9136)); t13857; }); });
(void)({ const Value t13859 = c2_14292->v; invoke(t13859, NM(182), SITE(9137), nullptr, uint32_t(0)); });
(void)({ const Value t13860 = TX(874); set(c2_14292->v, NM(27), t13860, SITE(9138)); t13860; });
}
}
for (Walk t13861(listed({Value((-1.0)), Value(1.0)})); t13861.next();) { Value sg_14625 = t13861.now();
{
(void)({ const Value t13862 = c2_14292->v; invoke(t13862, NM(180), SITE(9139), nullptr, uint32_t(0)); });
(void)({ const Value t13863 = c2_14292->v; ({ const Value t13864[] = {Value(((num(sg_14625) * num(b_14613)) * 0.42)), Value(ny_14623), Value((num(b_14613) * 0.17)), Value((num(b_14613) * 0.22)), Value((num(sg_14625) * 0.5)), Value(0.0), Value(G.TAU17_1320)}; invoke(t13863, NM(181), SITE(9140), t13864, uint32_t(7)); }); });
(void)({ const Value t13865 = c2_14292->v; invoke(t13865, NM(182), SITE(9141), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13866 = c2_14292->v; invoke(t13866, NM(180), SITE(9142), nullptr, uint32_t(0)); });
(void)({ const Value t13867 = c2_14292->v; ({ const Value t13868[] = {Value(0.0), Value((ny_14623 - (num(b_14613) * 0.3)))}; invoke(t13867, NM(187), SITE(9143), t13868, uint32_t(2)); }); });
(void)({ const Value t13869 = c2_14292->v; ({ const Value t13870[] = {Value(0.0), Value((ny_14623 - (num(b_14613) * 0.55)))}; invoke(t13869, NM(186), SITE(9144), t13870, uint32_t(2)); }); });
double w_14624 = (num(chew_14326) * 0.01);
(void)({ const Value t13871 = c2_14292->v; ({ const Value t13872[] = {Value((((-num(b_14613)) * 0.5) + w_14624)), Value((ny_14623 - (num(b_14613) * 0.8)))}; invoke(t13871, NM(187), SITE(9145), t13872, uint32_t(2)); }); });
(void)({ const Value t13873 = c2_14292->v; ({ const Value t13874[] = {Value(w_14624), Value((ny_14623 - (num(b_14613) * 0.52))), Value(((num(b_14613) * 0.5) + w_14624)), Value((ny_14623 - (num(b_14613) * 0.8)))}; invoke(t13873, NM(243), SITE(9146), t13874, uint32_t(4)); }); });
(void)({ const Value t13875 = TX(875); set(c2_14292->v, NM(179), t13875, SITE(9147)); t13875; });
(void)({ const double t13876 = 0.01; set(c2_14292->v, NM(183), Value(t13876), SITE(9148)); t13876; });
(void)({ const Value t13877 = c2_14292->v; invoke(t13877, NM(184), SITE(9149), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13878 = get(q2_14298, NM(165), SITE(9150)); !truthy(t13878) ? t13878 : Value(!young2_14303); }))) {
{
(void)({ const Value t13879 = c2_14292->v; invoke(t13879, NM(180), SITE(9151), nullptr, uint32_t(0)); });
(void)({ const Value t13880 = c2_14292->v; ({ const Value t13881[] = {Value(((-num(b_14613)) * 0.5)), Value(((-num(l_14614)) * 0.84))}; invoke(t13880, NM(187), SITE(9152), t13881, uint32_t(2)); }); });
(void)({ const Value t13882 = c2_14292->v; ({ const Value t13883[] = {Value(((-num(b_14613)) * 0.3)), Value(({ double t13884 = ((-num(l_14614)) * 0.84); (t13884 - (num(get(q2_14298, NM(165), SITE(9153))) * 0.8)); })), Value((num(b_14613) * 0.15)), Value(({ double t13885 = ((-num(l_14614)) * 0.84); (t13885 - num(get(q2_14298, NM(165), SITE(9154)))); }))}; invoke(t13882, NM(243), SITE(9155), t13883, uint32_t(4)); }); });
(void)({ const Value t13886 = c2_14292->v; ({ const Value t13887[] = {Value((num(b_14613) * 0.6)), Value(((-num(l_14614)) * 0.9)), Value((num(b_14613) * 0.5)), Value(((-num(l_14614)) * 0.84))}; invoke(t13886, NM(243), SITE(9156), t13887, uint32_t(4)); }); });
(void)({ const Value t13888 = c2_14292->v; invoke(t13888, NM(185), SITE(9157), nullptr, uint32_t(0)); });
(void)({ Value t13890 = c2_14292->v; ({ const Value t13889 = (truthy(get(q2_14298, NM(973), SITE(9158))) ? ink2_14319 : pale2_14320); set(t13890, NM(27), t13889, SITE(9159)); t13889; }); });
(void)({ const Value t13891 = c2_14292->v; invoke(t13891, NM(182), SITE(9160), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_14312)) {
{
(void)({ const Value t13892 = c2_14292->v; invoke(t13892, NM(180), SITE(9161), nullptr, uint32_t(0)); });
(void)({ const Value t13893 = c2_14292->v; ({ const Value t13894[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1320)}; invoke(t13893, NM(196), SITE(9162), t13894, uint32_t(5)); }); });
(void)({ const Value t13895 = TX(876); set(c2_14292->v, NM(27), t13895, SITE(9163)); t13895; });
(void)({ const Value t13896 = c2_14292->v; invoke(t13896, NM(182), SITE(9164), nullptr, uint32_t(0)); });
(void)({ const Value t13897 = TX(685); set(c2_14292->v, NM(179), t13897, SITE(9165)); t13897; });
(void)({ const double t13898 = 0.012; set(c2_14292->v, NM(183), Value(t13898), SITE(9166)); t13898; });
(void)({ const Value t13899 = c2_14292->v; invoke(t13899, NM(184), SITE(9167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t13901 = ({ const Value t13900 = get(q2_14298, NM(165), SITE(9168)); !truthy(t13900) ? t13900 : Value(!young2_14303); }); !truthy(t13901) ? t13901 : Value(!truthy(get(q2_14298, NM(947), SITE(9169)))); }))) {
{
double s1_14626 = (0.02 * num(({ const Value t13902[] = {add(Value((num(T6_14305) * 1.9)), id_14304)}; call(G.sin3_1321, undefined, t13902, uint32_t(1)); })));
(void)({ const Value t13903 = c2_14292->v; invoke(t13903, NM(180), SITE(9170), nullptr, uint32_t(0)); });
(void)({ const Value t13904 = c2_14292->v; ({ const Value t13905[] = {Value(0.13), Value((-0.09))}; invoke(t13904, NM(187), SITE(9171), t13905, uint32_t(2)); }); });
(void)({ const Value t13906 = c2_14292->v; ({ const Value t13907[] = {Value((0.13 + s1_14626)), Value(((-0.09) - (num(get(q2_14298, NM(165), SITE(9172))) * 0.7))), Value((0.19 + (s1_14626 * 2.0))), Value(((-0.1) - num(get(q2_14298, NM(165), SITE(9173)))))}; invoke(t13906, NM(243), SITE(9174), t13907, uint32_t(4)); }); });
(void)({ const Value t13908 = c2_14292->v; ({ const Value t13909[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t13908, NM(243), SITE(9175), t13909, uint32_t(4)); }); });
(void)({ const Value t13910 = c2_14292->v; invoke(t13910, NM(185), SITE(9176), nullptr, uint32_t(0)); });
(void)({ Value t13912 = c2_14292->v; ({ const Value t13911 = (truthy(get(q2_14298, NM(973), SITE(9177))) ? ink2_14319 : pale2_14320); set(t13912, NM(27), t13911, SITE(9178)); t13911; }); });
(void)({ const Value t13913 = c2_14292->v; invoke(t13913, NM(182), SITE(9179), nullptr, uint32_t(0)); });
if (fine2_14307) {
{
(void)({ Value t13915 = c2_14292->v; ({ const double t13914 = (num(al_14330) * 0.5); set(t13915, NM(30), Value(t13914), SITE(9180)); t13914; }); });
(void)({ const Value t13916 = line10_14311; set(c2_14292->v, NM(179), t13916, SITE(9181)); t13916; });
(void)({ const double t13917 = lw_14310; set(c2_14292->v, NM(183), Value(t13917), SITE(9182)); t13917; });
(void)({ const Value t13918 = c2_14292->v; invoke(t13918, NM(184), SITE(9183), nullptr, uint32_t(0)); });
(void)({ const Value t13919 = al_14330; set(c2_14292->v, NM(30), t13919, SITE(9184)); t13919; });
}
}
}
}
if (truthy(({ const bool t13925 = near14_14308; !t13925 ? Value(t13925) : ({ const Value t13924 = chew_14326; truthy(t13924) ? t13924 : ({ const Value t13923 = ({ const Value t13921 = ({ const Value t13920 = get(q2_14298, NM(976), SITE(9185)); !truthy(t13920) ? t13920 : Value(!truthy(itch_14324)); }); !truthy(t13921) ? t13921 : Value(!truthy(eat_14331)); }); !truthy(t13923) ? t13923 : Value(less(({ const Value t13922[] = {T6_14305, id_14304, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1360, undefined, t13922, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_14627 = (truthy(chew_14326) ? (0.012 + (0.012 * num(chew_14326))) : 0.035); const Value t13926 = listOf(get(q2_14298, NM(989), SITE(9186))); Value a2_14628 = element(t13926, 0.0); Value b_14629 = element(t13926, 1.0); Value d_14630 = element(t13926, 2.0); Value e_14631 = element(t13926, 3.0);
(void)({ const Value t13927 = c2_14292->v; invoke(t13927, NM(180), SITE(9187), nullptr, uint32_t(0)); });
(void)({ const Value t13928 = c2_14292->v; ({ const Value t13929[] = {d_14630, add(e_14631, Value(0.01))}; invoke(t13928, NM(187), SITE(9188), t13929, uint32_t(2)); }); });
(void)({ const Value t13930 = c2_14292->v; ({ const Value t13931[] = {Value((num(a2_14628) - 0.02)), Value(((num(b_14629) - 0.05) - j_14627)), Value((num(a2_14628) - 0.012)), Value((num(b_14629) - (j_14627 * 0.6)))}; invoke(t13930, NM(243), SITE(9189), t13931, uint32_t(4)); }); });
(void)({ const Value t13932 = c2_14292->v; ({ const Value t13933[] = {Value((num(a2_14628) - 0.02)), add(b_14629, Value(0.01))}; invoke(t13932, NM(186), SITE(9190), t13933, uint32_t(2)); }); });
(void)({ const Value t13934 = c2_14292->v; invoke(t13934, NM(185), SITE(9191), nullptr, uint32_t(0)); });
(void)({ Value t13937 = c2_14292->v; ({ const Value t13936 = ({ const Value t13935[] = {hcol_14318, TX(829), Value(0.16)}; call(G.blend3_1335, undefined, t13935, uint32_t(3)); }); set(t13937, NM(27), t13936, SITE(9192)); t13936; }); });
(void)({ const Value t13938 = c2_14292->v; invoke(t13938, NM(182), SITE(9193), nullptr, uint32_t(0)); });
if (!truthy(chew_14326)) {
{
(void)({ const Value t13939 = c2_14292->v; invoke(t13939, NM(180), SITE(9194), nullptr, uint32_t(0)); });
(void)({ const Value t13940 = c2_14292->v; ({ const Value t13941[] = {Value((num(a2_14628) - 0.06)), Value(({ double t13943 = (num(b_14629) - 0.045); (t13943 - (0.008 * num(({ const Value t13942[] = {Value((num(T6_14305) * 16.0))}; call(G.sin3_1321, undefined, t13942, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1320)}; invoke(t13940, NM(181), SITE(9195), t13941, uint32_t(7)); }); });
(void)({ const Value t13944 = TX(877); set(c2_14292->v, NM(27), t13944, SITE(9196)); t13944; });
(void)({ const Value t13945 = c2_14292->v; invoke(t13945, NM(182), SITE(9197), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13946[] = {c2_14292->v, glue({TX(878), name_14293, TX(348), hcol_14318, TX(348), base11_14315, TX(348), other2_14317, TX(348), pat_14316, TX(348), ({ const Value t13947 = white2_14608; truthy(t13947) ? t13947 : TX(2); }), TX(348), Value(fine2_14307), Value(near14_14308), TX(348), Value((truthy(given3_14314) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f974(Value(function(w983, "", 0, {hcol_14318, Value(reinterpret_cast<uint64_t>(c2_14292), 0), q2_14298, Value(fine2_14307), white2_14608, o_14297, pat_14316, other2_14317, pale2_14320, base11_14315, Value(near14_14308), suit2_14312}, 2)), c2_14292)}; call(G.still4_1341, undefined, t13946, uint32_t(4)); });
(void)({ Arr* t13948 = array(1); spread(t13948, get(q2_14298, NM(633), SITE(9198))); const Value t13948r = call(eyeAt_14606, undefined, t13948->a, uint32_t(t13948->n)); keep(t13948); t13948r; });
if (near14_14308) {
{
const Value t13949 = listOf(get(q2_14298, NM(752), SITE(9199))); Value nx_14644 = element(t13949, 0.0); Value ny_14645 = element(t13949, 1.0); double n3_14646 = 0.014;
(void)({ Value t13952 = c2_14292->v; ({ const Value t13951 = (truthy(get(q2_14298, NM(988), SITE(9201))) ? TX(872) : (truthy(get(q2_14298, NM(262), SITE(9200))) ? ({ const Value t13950[] = {base11_14315, TX(873), Value(0.5)}; call(G.blend3_1335, undefined, t13950, uint32_t(3)); }) : TX(689))); set(t13952, NM(27), t13951, SITE(9202)); t13951; }); });
(void)({ const Value t13953 = c2_14292->v; invoke(t13953, NM(180), SITE(9203), nullptr, uint32_t(0)); });
if (truthy(get(q2_14298, NM(262), SITE(9204)))) {
{
(void)({ const Value t13954 = c2_14292->v; ({ const Value t13955[] = {add(nx_14644, Value(0.015)), Value((num(ny_14645) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1320)}; invoke(t13954, NM(181), SITE(9205), t13955, uint32_t(7)); }); });
(void)({ const Value t13956 = c2_14292->v; invoke(t13956, NM(182), SITE(9206), nullptr, uint32_t(0)); });
(void)({ const Value t13957 = c2_14292->v; invoke(t13957, NM(180), SITE(9207), nullptr, uint32_t(0)); });
(void)({ const Value t13958 = TX(874); set(c2_14292->v, NM(27), t13958, SITE(9208)); t13958; });
(void)({ const Value t13959 = c2_14292->v; ({ const Value t13960[] = {add(nx_14644, Value(0.02)), add(ny_14645, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13959, NM(181), SITE(9209), t13960, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t13962 = ({ const Value t13961 = get(q2_14298, NM(698), SITE(9210)); truthy(t13961) ? t13961 : get(q2_14298, NM(988), SITE(9211)); }); truthy(t13962) ? t13962 : get(q2_14298, NM(955), SITE(9212)); }))) {
(void)({ const Value t13963 = c2_14292->v; ({ const Value t13964[] = {Value((num(nx_14644) - 0.004)), ny_14645, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13963, NM(181), SITE(9213), t13964, uint32_t(7)); }); });
} else {
(void)({ const Value t13965 = c2_14292->v; ({ const Value t13966[] = {Value((num(nx_14644) - 0.012)), ny_14645, Value((n3_14646 * 1.3)), Value((n3_14646 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1320)}; invoke(t13965, NM(181), SITE(9214), t13966, uint32_t(7)); }); });
}
}
(void)({ const Value t13967 = c2_14292->v; invoke(t13967, NM(182), SITE(9215), nullptr, uint32_t(0)); });
const Value t13968 = listOf(get(q2_14298, NM(989), SITE(9216))); Value a2_14647 = element(t13968, 0.0); Value b_14648 = element(t13968, 1.0); Value d_14649 = element(t13968, 2.0); Value e_14650 = element(t13968, 3.0);
(void)({ const Value t13969 = c2_14292->v; invoke(t13969, NM(180), SITE(9217), nullptr, uint32_t(0)); });
(void)({ const Value t13970 = c2_14292->v; ({ const Value t13971[] = {a2_14647, b_14648}; invoke(t13970, NM(187), SITE(9218), t13971, uint32_t(2)); }); });
(void)({ const Value t13972 = c2_14292->v; ({ const Value t13973[] = {Value((num(add(a2_14647, d_14649)) / 2.0)), Value(({ double t13974 = (num(b_14648) - 0.012); (t13974 - (0.01 * num(chew_14326))); })), d_14649, e_14650}; invoke(t13972, NM(243), SITE(9219), t13973, uint32_t(4)); }); });
(void)({ const Value t13975 = TX(879); set(c2_14292->v, NM(179), t13975, SITE(9220)); t13975; });
(void)({ Value t13978 = c2_14292->v; ({ const Value t13977 = ({ const Value t13976[] = {Value(0.008), Value((0.6 / m3_14301))}; call(G.max3_1324, undefined, t13976, uint32_t(2)); }); set(t13978, NM(183), t13977, SITE(9221)); t13977; }); });
(void)({ const Value t13979 = c2_14292->v; invoke(t13979, NM(184), SITE(9222), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13980 = get(q2_14298, NM(985), SITE(9223)); !truthy(t13980) ? t13980 : Value(close3_14309); }))) {
{
(void)({ const Value t13981 = c2_14292->v; invoke(t13981, NM(180), SITE(9224), nullptr, uint32_t(0)); });
for (Walk t13982(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t13982.next();) { Value e2_14651 = t13982.now();
{
(void)({ const Value t13983 = c2_14292->v; ({ const Value t13984[] = {Value(0.2), Value((0.0 + (num(e2_14651) * 0.4)))}; invoke(t13983, NM(187), SITE(9225), t13984, uint32_t(2)); }); });
(void)({ const Value t13985 = c2_14292->v; ({ const Value t13986[] = {Value(0.34), e2_14651}; invoke(t13985, NM(186), SITE(9226), t13986, uint32_t(2)); }); });
}
}
(void)({ const Value t13987 = TX(880); set(c2_14292->v, NM(179), t13987, SITE(9227)); t13987; });
(void)({ const double t13988 = 0.005; set(c2_14292->v, NM(183), Value(t13988), SITE(9228)); t13988; });
(void)({ const Value t13989 = c2_14292->v; invoke(t13989, NM(184), SITE(9229), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t13990 = get(q2_14298, NM(990), SITE(9230)); !truthy(t13990) ? t13990 : Value(near14_14308); }))) {
{
(void)({ const Value t13991 = c2_14292->v; invoke(t13991, NM(180), SITE(9231), nullptr, uint32_t(0)); });
(void)({ const Value t13992 = c2_14292->v; ({ const Value t13993[] = {Value(0.27), Value((-0.08))}; invoke(t13992, NM(187), SITE(9232), t13993, uint32_t(2)); }); });
(void)({ const Value t13994 = c2_14292->v; ({ const Value t13995[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t13994, NM(243), SITE(9233), t13995, uint32_t(4)); }); });
(void)({ const Value t13996 = TX(881); set(c2_14292->v, NM(179), t13996, SITE(9234)); t13996; });
(void)({ const double t13997 = 0.02; set(c2_14292->v, NM(183), Value(t13997), SITE(9235)); t13997; });
(void)({ const Value t13998 = c2_14292->v; invoke(t13998, NM(184), SITE(9236), nullptr, uint32_t(0)); });
}
}
(void)f953(false, q2_14298, young2_14303, o_14297, near14_14308, m3_14301, c2_14292, close3_14309, face7_14366, id_14304);
if (truthy(get(q2_14298, NM(635), SITE(9237)))) {
(void)({ Value t13999 = get(q2_14298, NM(635), SITE(9238)); f952(t13999, false, Value(1.0), ((equal(pat_14316, TX(866)) || (equal(pat_14316, TX(882)) && !equal(element(get(q2_14298, NM(635), SITE(9239)), 5.0), TX(828)))) ? other2_14317 : (equal(pat_14316, TX(809)) ? hcol_14318 : hcol_14318)), hcol_14318, flick22_14328, flick3_14327, face7_14366, ha_14360, step5_14306, ph_14332, eat_14331, c2_14292, near14_14308, al_14330, line10_14311, lw_14310, hs_14357); });
}
if (truthy(({ const Value t14001 = ({ const Value t14000 = get(q2_14298, NM(965), SITE(9240)); !truthy(t14000) ? t14000 : Value(fine2_14307); }); !truthy(t14001) ? t14001 : Value(!truthy(suit2_14312)); }))) {
{
(void)({ const Value t14002 = c2_14292->v; invoke(t14002, NM(180), SITE(9241), nullptr, uint32_t(0)); });
(void)({ const Value t14003 = c2_14292->v; ({ const Value t14004[] = {Value((-0.03)), Value(0.12)}; invoke(t14003, NM(187), SITE(9242), t14004, uint32_t(2)); }); });
(void)({ const Value t14005 = c2_14292->v; ({ const Value t14006[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t14005, NM(243), SITE(9243), t14006, uint32_t(4)); }); });
(void)({ const Value t14007 = c2_14292->v; ({ const Value t14008[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t14007, NM(243), SITE(9244), t14008, uint32_t(4)); }); });
(void)({ const Value t14009 = c2_14292->v; invoke(t14009, NM(185), SITE(9245), nullptr, uint32_t(0)); });
(void)({ Value t14012 = c2_14292->v; ({ const Value t14011 = (equal(pat_14316, TX(823)) ? other2_14317 : ({ const Value t14010[] = {base11_14315, TX(822), Value((equal(pat_14316, TX(808)) ? 0.15 : 0.72))}; call(G.blend3_1335, undefined, t14010, uint32_t(3)); })); set(t14012, NM(27), t14011, SITE(9246)); t14011; }); });
(void)({ const Value t14013 = c2_14292->v; invoke(t14013, NM(182), SITE(9247), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_14312)) {
{
(void)({ const Value t14014 = c2_14292->v; invoke(t14014, NM(180), SITE(9248), nullptr, uint32_t(0)); });
(void)({ const Value t14015 = c2_14292->v; ({ const Value t14016[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1320)}; invoke(t14015, NM(196), SITE(9249), t14016, uint32_t(5)); }); });
(void)({ const Value t14017 = TX(876); set(c2_14292->v, NM(27), t14017, SITE(9250)); t14017; });
(void)({ const Value t14018 = c2_14292->v; invoke(t14018, NM(182), SITE(9251), nullptr, uint32_t(0)); });
(void)({ const Value t14019 = TX(685); set(c2_14292->v, NM(179), t14019, SITE(9252)); t14019; });
(void)({ Value t14022 = c2_14292->v; ({ const Value t14021 = ({ const Value t14020[] = {Value(0.012), Value((0.8 / m3_14301))}; call(G.max3_1324, undefined, t14020, uint32_t(2)); }); set(t14022, NM(183), t14021, SITE(9253)); t14021; }); });
(void)({ const Value t14023 = c2_14292->v; invoke(t14023, NM(184), SITE(9254), nullptr, uint32_t(0)); });
if (near14_14308) {
{
(void)({ const Value t14024 = c2_14292->v; invoke(t14024, NM(180), SITE(9255), nullptr, uint32_t(0)); });
(void)({ const Value t14025 = c2_14292->v; ({ const Value t14026[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t14025, NM(196), SITE(9256), t14026, uint32_t(5)); }); });
(void)({ const Value t14027 = TX(686); set(c2_14292->v, NM(179), t14027, SITE(9257)); t14027; });
(void)({ const Value t14028 = c2_14292->v; invoke(t14028, NM(184), SITE(9258), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 39284
Value w1058(const Call& c) { (void)c;   const Value k_15371 = c.fn->held_()[0];  Value u_15372 = c[0]; 
return Value(equal(get(u_15372, NM(164), SITE(10787)), k_15371));
}
// slab3 41166
Value f1156(Value xa_15950, Value xb_15951, Value za_15952, Value zb_15953, Value q2_15954, Value al_15955, Value X02_15923, Value X12_15924, Value c2_15916, Value css12_15918, Value PX_15921, Value PY_15922, Value world_15917) { Globals& G = *now_; if (missing(al_15955)) al_15955 = Value(1.0); 
if ((less(xb_15951, X02_15923, 0) || less(xa_15950, X12_15924, 1))) {
return undefined;
}
(void)({ const Value t17955 = c2_15916; invoke(t17955, NM(180), SITE(11714), nullptr, uint32_t(0)); });
(void)({ const Value t17956 = c2_15916; ({ Arr* t17957 = array(1); spread(t17957, f1153(xa_15950, za_15952, PX_15921, PY_15922, world_15917)); const Value t17957r = invoke(t17956, NM(187), SITE(11715), t17957->a, uint32_t(t17957->n)); keep(t17957); t17957r; }); });
(void)({ const Value t17958 = c2_15916; ({ Arr* t17959 = array(1); spread(t17959, f1153(xb_15951, za_15952, PX_15921, PY_15922, world_15917)); const Value t17959r = invoke(t17958, NM(186), SITE(11716), t17959->a, uint32_t(t17959->n)); keep(t17959); t17959r; }); });
(void)({ const Value t17960 = c2_15916; ({ Arr* t17961 = array(1); spread(t17961, f1153(xb_15951, zb_15953, PX_15921, PY_15922, world_15917)); const Value t17961r = invoke(t17960, NM(186), SITE(11717), t17961->a, uint32_t(t17961->n)); keep(t17961); t17961r; }); });
(void)({ const Value t17962 = c2_15916; ({ Arr* t17963 = array(1); spread(t17963, f1153(xa_15950, zb_15953, PX_15921, PY_15922, world_15917)); const Value t17963r = invoke(t17962, NM(186), SITE(11718), t17963->a, uint32_t(t17963->n)); keep(t17963); t17963r; }); });
(void)({ const Value t17964 = c2_15916; invoke(t17964, NM(185), SITE(11719), nullptr, uint32_t(0)); });
(void)({ const Value t17966 = ({ const Value t17965[] = {q2_15954, al_15955}; call(css12_15918, undefined, t17965, uint32_t(2)); }); set(c2_15916, NM(27), t17966, SITE(11720)); t17966; });
(void)({ const Value t17967[] = {Value(function(w1157, "", 0, {c2_15916}, 2))}; call(G.plain_512, undefined, t17967, uint32_t(1)); });
return undefined;
}
Value w1156(const Call& c) { (void)c; const Value X02_15923 = c.fn->held_()[0]; const Value X12_15924 = c.fn->held_()[1]; const Value c2_15916 = c.fn->held_()[2]; const Value css12_15918 = c.fn->held_()[3]; const Value PX_15921 = c.fn->held_()[4]; const Value PY_15922 = c.fn->held_()[5]; const Value world_15917 = c.fn->held_()[6]; return Value(f1156(c[0], c[1], c[2], c[3], c[4], c[5], X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917)); }
// function 41226
Value w1166(const Call& c) { (void)c;   const Value draw4_16001 = c.fn->held_()[0];  Value K3_16006 = c[0]; Value B14_16007 = c[1]; 
return ({ const Value t18035[] = {K3_16006, B14_16007}; call(draw4_16001, undefined, t18035, uint32_t(2)); });
}
// function 41862
Value w1228(const Call& c) { (void)c;   const Value l_16251 = c.fn->held_()[0];  Value a2_16254 = c[0]; Value i_16255 = c[1]; 
return Value(({ const double t19024 = (less(i_16255, Value((num(lengthOf(l_16251, SITE(12279))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_16254, NM(145), Value(t19024), SITE(12280)); t19024; }));
}
// function 42795
static Sleeper g1399(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_16198 = c.fn->held_()[0]; Value S37_16600 = c[0]; 
Value a2_16601 = ({ const Value t21080 = S37_16600; ({ const Value t21081[] = {TX(1023), TX(13)}; invoke(t21080, NM(1091), SITE(13681), t21081, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21082[] = {S37_16600, a2_16601, get(S37_16600, NM(7), SITE(13682))}; call(moonhop_16198, undefined, t21082, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21083 = a2_16601; ({ const Value t21084[] = {TX(1317), Value(3.0)}; invoke(t21083, NM(1093), SITE(13683), t21084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21085[] = {S37_16600, a2_16601, add(element(get(S37_16600, NM(348), SITE(13684)), 1.0), Value(2.0))}; call(moonhop_16198, undefined, t21085, uint32_t(3)); })});
(void)({ const bool t21086 = true; set(a2_16601, NM(1097), Value(t21086), SITE(13685)); t21086; });
co_return undefined;
}
Value w1399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44015
Value w1536(const Call& c) { (void)c;   const Value l_16908 = c.fn->held_()[0];   
return ({ const Value t23641 = l_16908; ({ const Value t23642[] = {Value(function(w1537, "", 1, {}, 2))}; invoke(t23641, NM(331), SITE(15452), t23642, uint32_t(1)); }); });
}
// function 44648
static Sleeper g1614(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17121 = c[0]; 
Value a2_17122 = ({ const Value t24920 = S37_17121; ({ const Value t24921[] = {({ const Value t24922 = S37_17121; ({ const Value t24923[] = {TX(1023), TX(40)}; invoke(t24922, NM(1090), SITE(16247), t24923, uint32_t(2)); }); }), TX(13)}; invoke(t24920, NM(1091), SITE(16248), t24921, uint32_t(2)); }); }); Value b_17123 = ({ const Value t24924 = S37_17121; ({ const Value t24925[] = {TX(1159), get(S37_17121, NM(7), SITE(16249)), get(S37_17121, NM(139), SITE(16250)), made(SHAPE(274), {Value(1.1)})}; invoke(t24924, NM(719), SITE(16251), t24925, uint32_t(4)); }); });
(void)({ const bool t24926 = true; set(b_17123, NM(1120), Value(t24926), SITE(16252)); t24926; });
(void)({ const double t24927 = 0.8; set(a2_17122, NM(166), Value(t24927), SITE(16253)); t24927; });
(void)(co_await Each{({ const Value t24928 = a2_17122; ({ const Value t24929[] = {Value((num(get(S37_17121, NM(7), SITE(16254))) - 0.8)), get(S37_17121, NM(139), SITE(16255))}; invoke(t24928, NM(1089), SITE(16256), t24929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24930 = a2_17122; ({ const Value t24931[] = {TX(216), Value(2.0)}; invoke(t24930, NM(1093), SITE(16257), t24931, uint32_t(2)); }); })});
(void)({ const bool t24932 = false; set(b_17123, NM(1120), Value(t24932), SITE(16258)); t24932; });
(void)({ const Value t24933 = S37_17121; ({ const Value t24934[] = {TX(1341), Value((-20.0)), b_17123}; invoke(t24933, NM(1075), SITE(16259), t24934, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24935 = a2_17122; ({ const Value t24936[] = {TX(707), Value(3.0)}; invoke(t24935, NM(1093), SITE(16260), t24936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24937 = a2_17122; ({ const Value t24938[] = {get(S37_17121, NM(7), SITE(16261)), get(S37_17121, NM(139), SITE(16262))}; invoke(t24937, NM(1089), SITE(16263), t24938, uint32_t(2)); }); })});
(void)({ const double t24940 = ({ const double t24939 = 1.0; set(a2_17122, NM(94), Value(t24939), SITE(16264)); t24939; }); set(a2_17122, NM(101), Value(t24940), SITE(16265)); t24940; });
(void)(co_await Each{({ const Value t24941 = a2_17122; ({ const Value t24942[] = {TX(982), ({ const Value t24943 = S37_17121; ({ const Value t24944[] = {Value(16.0), Value(28.0)}; invoke(t24943, NM(146), SITE(16266), t24944, uint32_t(2)); }); }), made(SHAPE(335), {Value(1.0)})}; invoke(t24941, NM(1093), SITE(16267), t24942, uint32_t(3)); }); })});
(void)({ const Value t24945 = a2_17122; ({ const Value t24946[] = {TX(1563), Value((-20.0))}; invoke(t24945, NM(1135), SITE(16268), t24946, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24947 = a2_17122; ({ const Value t24948[] = {TX(982), Value(8.0)}; invoke(t24947, NM(1093), SITE(16269), t24948, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24949 = a2_17122; ({ const Value t24950[] = {TX(1058), Value(1.4)}; invoke(t24949, NM(1093), SITE(16270), t24950, uint32_t(2)); }); })});
(void)({ const bool t24951 = true; set(b_17123, NM(1097), Value(t24951), SITE(16271)); t24951; });
(void)(co_await Each{({ const Value t24952 = a2_17122; ({ const Value t24953[] = {Value((-1.0))}; invoke(t24952, NM(590), SITE(16272), t24953, uint32_t(1)); }); })});
co_return undefined;
}
Value w1614(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1614(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46663
static Sleeper g1705(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17457 = c[0]; 
const Value t26935 = listOf(({ const Value t26934[] = {S37_17457, TX(1023), Value(2.0)}; call(G.group5_1620, undefined, t26934, uint32_t(3)); })); Value a2_17458 = element(t26935, 0.0); Value b_17459 = element(t26935, 1.0);
(void)(co_await Each{({ const Value t26936 = S37_17457; ({ const Value t26937[] = {({ const Value t26938 = a2_17458; ({ const Value t26939[] = {add(get(S37_17457, NM(7), SITE(17547)), Value(0.5)), get(S37_17457, NM(139), SITE(17548)), G.slow3_1619}; invoke(t26938, NM(1089), SITE(17549), t26939, uint32_t(3)); }); }), ({ const Value t26940 = b_17459; ({ const Value t26941[] = {Value((num(get(S37_17457, NM(7), SITE(17550))) - 0.5)), get(S37_17457, NM(139), SITE(17551)), G.slow3_1619}; invoke(t26940, NM(1089), SITE(17552), t26941, uint32_t(3)); }); })}; invoke(t26936, NM(300), SITE(17553), t26937, uint32_t(2)); }); })});
(void)({ const double t26942 = 1.0; set(a2_17458, NM(145), Value(t26942), SITE(17554)); t26942; });
(void)({ const double t26943 = 1.0; set(b_17459, NM(145), Value(t26943), SITE(17555)); t26943; });
(void)(co_await Each{({ const Value t26944 = S37_17457; ({ const Value t26945[] = {({ const Value t26946 = b_17459; ({ const Value t26947[] = {TX(205), ({ const Value t26948 = S37_17457; ({ const Value t26949[] = {Value(6.0), Value(9.0)}; invoke(t26948, NM(146), SITE(17556), t26949, uint32_t(2)); }); }), made(SHAPE(169), {TX(980)})}; invoke(t26946, NM(1093), SITE(17557), t26947, uint32_t(3)); }); }), ({ const Value t26950 = a2_17458; ({ const Value t26951[] = {TX(69), Value(6.0)}; invoke(t26950, NM(1093), SITE(17558), t26951, uint32_t(2)); }); })}; invoke(t26944, NM(300), SITE(17559), t26945, uint32_t(2)); }); })});
(void)({ const double t26952 = (-1.0); set(a2_17458, NM(145), Value(t26952), SITE(17560)); t26952; });
(void)({ const double t26953 = (-1.0); set(b_17459, NM(145), Value(t26953), SITE(17561)); t26953; });
(void)(co_await Each{({ const Value t26954 = S37_17457; ({ const Value t26955[] = {({ const Value t26956 = a2_17458; ({ const Value t26957[] = {TX(1042), ({ const Value t26958 = S37_17457; ({ const Value t26959[] = {Value(5.0), Value(8.0)}; invoke(t26958, NM(146), SITE(17562), t26959, uint32_t(2)); }); }), made(SHAPE(169), {TX(1131)})}; invoke(t26956, NM(1093), SITE(17563), t26957, uint32_t(3)); }); }), ({ const Value t26960 = b_17459; ({ const Value t26961[] = {TX(376), Value(5.0)}; invoke(t26960, NM(1093), SITE(17564), t26961, uint32_t(2)); }); })}; invoke(t26954, NM(300), SITE(17565), t26955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26962 = S37_17457; ({ const Value t26963[] = {({ const Value t26964 = a2_17458; ({ const Value t26965[] = {TX(1165), Value(1.6)}; invoke(t26964, NM(1093), SITE(17566), t26965, uint32_t(2)); }); }), ({ const Value t26966 = b_17459; ({ const Value t26967[] = {TX(1165), Value(1.6)}; invoke(t26966, NM(1093), SITE(17567), t26967, uint32_t(2)); }); })}; invoke(t26962, NM(300), SITE(17568), t26963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26968 = S37_17457; ({ const Value t26969[] = {({ const Value t26970 = a2_17458; ({ const Value t26971[] = {G.slow3_1619}; invoke(t26970, NM(485), SITE(17569), t26971, uint32_t(1)); }); }), ({ const Value t26972 = b_17459; ({ const Value t26973[] = {G.slow3_1619}; invoke(t26972, NM(485), SITE(17570), t26973, uint32_t(1)); }); })}; invoke(t26968, NM(300), SITE(17571), t26969, uint32_t(2)); }); })});
co_return undefined;
}
Value w1705(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1705(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46846
Value w1736(const Call& c) { (void)c;   const Value S37_17518 = c.fn->held_()[0]; const Value p_17524 = c.fn->held_()[1];  Value a2_17525 = c[0]; Value i_17526 = c[1]; 
return ({ const Value t27414 = Value(function(w1737, "", 0, {S37_17518, i_17526, a2_17525, p_17524}, 0)); call(t27414, undefined, nullptr, uint32_t(0)); });
}
// function 52306
Value w1868(const Call& c) { (void)c;     Value a2_18752 = c[0]; Value q2_18753 = c[1]; 
return Value(Jmax(num(a2_18752), ({ double t30271 = std::fabs(num(element(q2_18753, 1.0))); (t30271 + (num(element(q2_18753, 3.0)) / 2.0)); })));
}
// heaven 52840
Value f1869(Value K2_18754) { Globals& G = *now_; 
const Value t30272 = K2_18754; needObject(t30272); Value c2_18755 = get(t30272, NM(160), SITE(19705)); Value L5_18756 = get(t30272, NM(192), SITE(19706)); Value box11_18757 = get(t30272, NM(113), SITE(19707)); Value right2_18758 = get(t30272, NM(327), SITE(19708)); Value w_18759 = get(t30272, NM(4), SITE(19709)); Value yh_18760 = get(t30272, NM(814), SITE(19710)); Value f3_18761 = get(t30272, NM(202), SITE(19711)); Value dz_18762 = get(t30272, NM(314), SITE(19712)); Value s2_18763 = get(t30272, NM(78), SITE(19713)); Value st6_18764 = get(t30272, NM(152), SITE(19714)); Value time_18765 = get(t30272, NM(154), SITE(19715)); Value here3_18766 = get(t30272, NM(151), SITE(19716)); Value world_18767 = get(t30272, NM(150), SITE(19717)); Value carX_18768 = get(t30272, NM(1248), SITE(19718)); Value H6_18769 = ({ const Value t30273[] = {world_18767}; call(G.heavenOf_1817, undefined, t30273, uint32_t(1)); });
(void)({ const Value t30275 = K2_18754; Value t30274 = get(t30275, NM(348), SITE(19719)); if (t30274.none()) { t30274 = Value((num(({ const Value t30276 = world_18767; ({ const Value t30277[] = {s2_18763}; invoke(t30276, NM(455), SITE(19721), t30277, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t30275, NM(348), t30274, SITE(19720)); } t30274; });
(void)({ const Value t30278 = H6_18769; ({ const Value t30279[] = {K2_18754}; invoke(t30278, NM(1249), SITE(19722), t30279, uint32_t(1)); }); });
(void)({ const Value t30280 = H6_18769; ({ const Value t30281[] = {K2_18754}; invoke(t30280, NM(461), SITE(19723), t30281, uint32_t(1)); }); });
Value a2_18770 = get(get(H6_18769, NM(121), SITE(19724)), NM(126), SITE(19725)); Value cx_18771 = ({ Value t30282 = get(box11_18757, NM(7), SITE(19726)); add(t30282, Value((num(w_18759) / 2.0))); }); double sandy2_18772 = (1.0 - num(({ const Value t30283[] = {({ const Value t30284 = get(here3_18766, NM(210), SITE(19727)); truthy(t30284) ? t30284 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t30283, uint32_t(3)); }))); double clear2_18773 = ((1.0 - num(get(L5_18756, NM(1209), SITE(19728)))) * sandy2_18772); Value rain2_18774 = ({ const Value t30285 = get(here3_18766, NM(134), SITE(19729)); truthy(t30285) ? t30285 : Value(0.0); });
if ((clear2_18773 < 0.02)) {
{
(void)({ const Value t30286 = null; set(H6_18769, NM(1250), t30286, SITE(19730)); t30286; });
(void)({ const Value t30287 = Value(array()); set(H6_18769, NM(1251), t30287, SITE(19731)); t30287; });
(void)({ const Value t30288 = H6_18769; invoke(t30288, NM(1252), SITE(19732), nullptr, uint32_t(0)); });
return get(H6_18769, NM(121), SITE(19733));
}
}
if (less(get(get(H6_18769, NM(121), SITE(19734)), NM(1245), SITE(19735)), Value(0.02), 1)) {
(void)f1887(K2_18754, (num(get(get(H6_18769, NM(121), SITE(19736)), NM(1245), SITE(19737))) * clear2_18773));
}
Value stay_18775 = get(st6_18764, NM(1085), SITE(19738)); Value S03_18776 = (truthy(stay_18775) ? get(stay_18775, NM(78), SITE(19739)) : s2_18763); Value da_18777 = (truthy(stay_18775) ? get(stay_18775, NM(1253), SITE(19740)) : Value(0.0)); Value STILL2_18778 = made(SHAPE(371), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_18779 = (!!truthy(stay_18775) && !truthy(get(get(stay_18775, NM(813), SITE(19741)), NM(198), SITE(19742))));

double soon2_18781 = (num(w_18759) * 0.3); double up6_18782 = (((num(yh_18760) - num(get(box11_18757, NM(8), SITE(19743)))) / num(f3_18761)) * 1.16); double tall2_18784 = ({ const double t30292 = (({ double t30291 = f1871(up6_18782); less(Value(t30291), ({ const Value t30290 = get(H6_18769, NM(589), SITE(19745)); !t30290.none() ? t30290 : Value((-1.0)); }), 1); }) ? f1871(up6_18782) : ({ Value t30289 = get(H6_18769, NM(589), SITE(19744)); Jmin(num(t30289), f1871((up6_18782 * 1.15))); })); set(H6_18769, NM(589), Value(t30292), SITE(19746)); t30292; });
Box* drawn2_18785 = box(Value(0.0));
(void)({ const Value t30293 = Value(array()); set(H6_18769, NM(1251), t30293, SITE(19747)); t30293; });
(void)({ const Value t30294 = get(H6_18769, NM(1254), SITE(19748)); set(H6_18769, NM(1255), t30294, SITE(19749)); t30294; });
(void)({ const Value t30295 = Value(array()); set(H6_18769, NM(1254), t30295, SITE(19750)); t30295; });
Value calm2_18786 = Value(array());
bool swift_18788 = less(({ const Value t30299 = ({ Value t30297; t30297 = ({ const Value t30298 = get(world_18767, NM(454), SITE(19751)); if (t30298.none()) goto L30296; get(t30298, NM(1256), SITE(19752)); }); L30296: t30297; }); truthy(t30299) ? t30299 : Value(0.0); }), Value(0.0), 1); double half0_18789 = (truthy(stay_18775) ? ({ double t30300 = (num(w_18759) / 2.0); (t30300 - (0.4 * num(f3_18761))); }) : 0.0);



Value near14_18794 = ({ const Value t30303 = ({ const Value t30301 = G.ROWS2_1797; ({ const Value t30302[] = {Value(function(w1879, "", 1, {}, 2))}; invoke(t30301, NM(53), SITE(19753), t30302, uint32_t(1)); }); }); ({ const Value t30304[] = {Value((-1.0))}; invoke(t30303, NM(54), SITE(19754), t30304, uint32_t(1)); }); }); Value front6_18795 = (truthy(stay_18775) ? listed({f1876(near14_18794, 0.0, undefined, stay_18775, swift_18788, a2_18770, H6_18769, f3_18761, dz_18762, st6_18764, S03_18776, w_18759, soon2_18781, carX_18768, box11_18757, right2_18758, begun_18779, STILL2_18778, da_18777, calm2_18786, half0_18789), f1876(near14_18794, 1.0, undefined, stay_18775, swift_18788, a2_18770, H6_18769, f3_18761, dz_18762, st6_18764, S03_18776, w_18759, soon2_18781, carX_18768, box11_18757, right2_18758, begun_18779, STILL2_18778, da_18777, calm2_18786, half0_18789)}) : listed({f1876(near14_18794, 0.0, undefined, stay_18775, swift_18788, a2_18770, H6_18769, f3_18761, dz_18762, st6_18764, S03_18776, w_18759, soon2_18781, carX_18768, box11_18757, right2_18758, begun_18779, STILL2_18778, da_18777, calm2_18786, half0_18789)})); Value ahead__18796 = ({ const Value t30305 = front6_18795; ({ const Value t30306[] = {Value(function(w1880, "", 1, {}, 2))}; invoke(t30305, NM(510), SITE(19755), t30306, uint32_t(1)); }); });
(void)({ const Value t30307 = Value(array()); set(H6_18769, NM(745), t30307, SITE(19756)); t30307; });
(void)f1859(K2_18754, (num(({ const Value t30308[] = {Value(({ double t30310 = (({ Value t30309 = get(a2_18770, NM(1207), SITE(19757)); Jmax(num(t30309), num(get(a2_18770, NM(725), SITE(19758)))); }) * 1.1); (t30310 + (0.35 * num(get(a2_18770, NM(1208), SITE(19759))))); }))}; call(G.clamp4_260, undefined, t30308, uint32_t(1)); })) * clear2_18773), rain2_18774);
Box* SPOT2_18797 = box(STILL2_18778);

for (Walk t30311(G.ROWS2_1797); t30311.next();) { Value r_18915 = t30311.now();
{ double gen_18916 = 0.0;
for (; ({ double t30314 = gen_18916; (t30314 < (truthy(({ const Value t30313 = stay_18775; !truthy(t30313) ? t30313 : Value(!truthy(get(r_18915, NM(1228), SITE(19760)))); })) ? 2.0 : 1.0)); }); (gen_18916 = (gen_18916 + 1.0))) {
{
if (truthy(get(r_18915, NM(1257), SITE(19761)))) {
{
bool cb_18931 = equal(get(r_18915, NM(57), SITE(19762)), TX(1701)); Value S37_18932 = (equal(r_18915, near14_18794) ? element(front6_18795, gen_18916) : f1876(r_18915, gen_18916, ahead__18796, stay_18775, swift_18788, a2_18770, H6_18769, f3_18761, dz_18762, st6_18764, S03_18776, w_18759, soon2_18781, carX_18768, box11_18757, right2_18758, begun_18779, STILL2_18778, da_18777, calm2_18786, half0_18789));
(void)(SPOT2_18797->v = made(SHAPE(372), {get(S37_18932, NM(254), SITE(19763)), get(S37_18932, NM(189), SITE(19764))}));
for (Walk t30315(get(S37_18932, NM(204), SITE(19775))); t30315.next();) { const Value t30316 = t30315.now(); needObject(t30316); Value g_18933 = get(t30316, NM(763), SITE(19765)); Value id_18934 = get(t30316, NM(50), SITE(19766)); Value I2_18935 = get(t30316, NM(1258), SITE(19767)); Value X_18936 = get(t30316, NM(114), SITE(19768)); Value ww_18937 = get(t30316, NM(1259), SITE(19769)); Value hh_18938 = get(t30316, NM(1260), SITE(19770)); Value m4_18939 = get(t30316, NM(265), SITE(19771)); Value z2_18940 = get(t30316, NM(139), SITE(19772)); Value kin5_18941 = get(t30316, NM(1018), SITE(19773)); Value h4_18942 = get(t30316, NM(203), SITE(19774));
{
double seed2_18943 = double(i32((num(({ const Value t30317[] = {get(H6_18769, NM(137), SITE(19776)), add(Value(3190.0), get(r_18915, NM(1247), SITE(19777))), I2_18935}; call(G.hash_264, undefined, t30317, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_18944 = ({ const Value t30318[] = {element(get(r_18915, NM(1261), SITE(19778)), 0.0), element(get(r_18915, NM(1261), SITE(19779)), 1.0), ({ const Value t30319[] = {Value(4.0)}; call(h4_18942, undefined, t30319, uint32_t(1)); })}; call(G.mix3_261, undefined, t30318, uint32_t(3)); }); double come_18945 = ({ Value t30320 = get(g_18933, NM(188), SITE(19780)); (num(t30320) * num(get(g_18933, NM(202), SITE(19781)))); }); double on13_18946 = (((come_18945 > 0.0) && !truthy(get(g_18933, NM(1262), SITE(19782)))) ? 1.0 : 0.0);

Value old3_18948 = ({ const Value t30321[] = {Value(6.0)}; call(h4_18942, undefined, t30321, uint32_t(1)); }); double hour_18949 = Jmod((Jmod(num(get(st6_18764, NM(153), SITE(19783))), 24.0) + 24.0), 24.0); Value full_18950 = (cb_18931 ? ({ const Value t30322[] = {({ Value t30328 = ({ const Value t30323[] = {Value(0.05), Value(1.15), ({ const Value t30324[] = {old3_18948, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t30325[] = {Value(hour_18949), Value(13.0), Value(17.0)}; call(G.ease_263, undefined, t30325, uint32_t(3)); })))))}; call(G.ease_263, undefined, t30324, uint32_t(3)); })}; call(G.mix3_261, undefined, t30323, uint32_t(3)); }); add(t30328, Value((0.85 * num(({ const Value t30326[] = {old3_18948, Value((0.97 - (0.3 * num(({ const Value t30327[] = {Value(hour_18949), Value(17.0), Value(20.5)}; call(G.ease_263, undefined, t30327, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_263, undefined, t30326, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_260, undefined, t30322, uint32_t(3)); }) : Value(0.0));
Value age2_18951 = (equal(get(g_18933, NM(487), SITE(19786)), Value(1.0)) ? Value((Jmin(num(full_18950), 1.9) * 0.62)) : (equal(get(g_18933, NM(487), SITE(19785)), Value(2.0)) ? Value(Jmin((num(full_18950) * 0.25), 0.28)) : (equal(get(g_18933, NM(487), SITE(19784)), Value(3.0)) ? Value(Jmax(0.86, num(full_18950))) : full_18950)));
(void)({ const Value t30329 = get(kin5_18941, NM(204), SITE(19787)); ({ const Value t30330[] = {Value(function(w1884, "", 2, {z2_18940, f3_18761, dz_18762, id_18934, stay_18775, X_18936, m4_18939, carX_18768, S37_18932, Value(come_18945), H6_18769, Value(on13_18946), Value(swift_18788), r_18915, Value(seed2_18943), Value(half0_18789), box11_18757, right2_18758, yh_18760, Value(soon2_18781), here3_18766, Value(clear2_18773), L5_18756, K2_18754, cx_18771, rain2_18774, Value(reinterpret_cast<uint64_t>(SPOT2_18797), 0), Value(reinterpret_cast<uint64_t>(drawn2_18785), 0), time_18765, c2_18755}, 2))}; invoke(t30329, NM(21), SITE(19788), t30330, uint32_t(1)); }); });
(void)({ Value t30331 = get(r_18915, NM(57), SITE(19789)); Value t30332 = get(r_18915, NM(1263), SITE(19790)); Value t30333 = (cb_18931 ? made(SHAPE(373), {Value(1.0), age2_18951, get(g_18933, NM(487), SITE(19791))}) : Value(object())); Value t30334 = ({ 0.0; undefined; }); f1881(r_18915, t30331, id_18934, seed2_18943, z2_18940, m4_18939, X_18936, ww_18937, hh_18938, alt_18944, Value(come_18945), t30332, t30333, t30334, ({ 0.0; undefined; }), g_18933, f3_18761, yh_18760, dz_18762, box11_18757, soon2_18781, right2_18758, here3_18766, clear2_18773, L5_18756, H6_18769, K2_18754, cx_18771, stay_18775, rain2_18774, carX_18768, SPOT2_18797, drawn2_18785, time_18765, c2_18755); });
(void)({ const Value t30335 = get(kin5_18941, NM(204), SITE(19792)); ({ const Value t30336[] = {Value(function(w1885, "", 2, {z2_18940, f3_18761, dz_18762, id_18934, stay_18775, X_18936, m4_18939, carX_18768, S37_18932, Value(come_18945), H6_18769, Value(on13_18946), Value(swift_18788), r_18915, Value(seed2_18943), Value(half0_18789), box11_18757, right2_18758, yh_18760, Value(soon2_18781), here3_18766, Value(clear2_18773), L5_18756, K2_18754, cx_18771, rain2_18774, Value(reinterpret_cast<uint64_t>(SPOT2_18797), 0), Value(reinterpret_cast<uint64_t>(drawn2_18785), 0), time_18765, c2_18755}, 2))}; invoke(t30335, NM(21), SITE(19793), t30336, uint32_t(1)); }); });
double half6_18952 = ((cb_18931 ? (Jmax(num(ww_18937), 25000.0) * 0.62) : (num(ww_18937) * 0.9)) * num(m4_18939));
(void)({ const Value t30337 = calm2_18786; ({ const Value t30338[] = {listed({add(X_18936, Value((cb_18931 ? ({ double t30340 = (num(ww_18937) * num(m4_18939)); (t30340 * num(get(({ Value t30339 = G.BUILD_1798; element(t30339, get(g_18933, NM(487), SITE(19794))); }), NM(433), SITE(19795)))); }) : 0.0))), Value((half6_18952 * (cb_18931 ? 1.25 : 1.5))), z2_18940, Value((come_18945 * (cb_18931 ? 1.0 : 0.55)))})}; invoke(t30337, NM(2), SITE(19796), t30338, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_18917 = !!truthy(get(r_18915, NM(1228), SITE(19797))); Value am_18918 = element(a2_18770, get(r_18915, NM(57), SITE(19798)));
if ((!less(am_18918, Value(0.015), 1) && (plane2_18917 || !({ Value t30342 = ({ Value t30341 = get(H6_18769, NM(975), SITE(19799)); element(t30341, get(r_18915, NM(1247), SITE(19800))); }); less(t30342, Value((num(get(H6_18769, NM(391), SITE(19801))) - 2.0)), 3); })))) {
continue;
}
Value N9_18919 = (SPOT2_18797->v = f1870(r_18915, gen_18916, stay_18775, STILL2_18778, da_18777, dz_18762, H6_18769));
if (truthy(({ const double t30344 = gen_18916; !truthy(t30344) ? Value(t30344) : Value((({ Value t30343 = get(N9_18919, NM(254), SITE(19802)); (num(t30343) * num(get(N9_18919, NM(189), SITE(19803)))); }) < (-1100.0))); }))) {
continue;
}
Value z_18920 = (plane2_18917 ? Value((num(get(r_18915, NM(1228), SITE(19804))) / 0.3)) : get(N9_18919, NM(825), SITE(19805))); double m3_18921 = (num(f3_18761) / num(add(z_18920, dz_18762))); Value gap3_18922 = (plane2_18917 ? Value((({ Value t30345 = get(r_18915, NM(326), SITE(19806)); (num(t30345) * num(get(r_18915, NM(441), SITE(19807)))); }) * num(z_18920))) : get(r_18915, NM(330), SITE(19808))); double t1_18923 = (plane2_18917 ? ({ Value t30346 = element(get(r_18915, NM(153), SITE(19809)), 1.0); Jmax(num(t30346), (equal(get(r_18915, NM(57), SITE(19810)), TX(1711)) ? 0.0 : tall2_18784)); }) : 0.0); double wide4_18924 = (plane2_18917 ? ((num(get(r_18915, NM(326), SITE(19811))) * 2.0) * num(f3_18761)) : (num(element(get(r_18915, NM(4), SITE(19812)), 1.0)) * m3_18921)); double dr_18925 = ({ double t30355 = ({ double t30353 = ({ Value t30349 = ({ Value t30347 = get(H6_18769, NM(1264), SITE(19813)); element(t30347, get(r_18915, NM(1265), SITE(19814))); }); (num(t30349) * num(({ const Value t30348 = get(r_18915, NM(803), SITE(19815)); truthy(t30348) ? t30348 : Value(1.0); }))); }); (t30353 + ({ double t30352 = (({ Value t30351 = get(st6_18764, NM(153), SITE(19816)); (num(t30351) * num((truthy(({ const Value t30350 = stay_18775; !truthy(t30350) ? t30350 : Value(!plane2_18917); })) ? Value((num(get(r_18915, NM(139), SITE(19817))) * 0.12)) : z_18920))); }) * 0.5); (t30352 * (truthy(get(r_18915, NM(1265), SITE(19818))) ? 1.0 : 0.8)); })); }); (t30355 + (num(gap3_18922) * num(({ const Value t30354[] = {get(H6_18769, NM(137), SITE(19819)), add(Value(3100.0), get(r_18915, NM(1247), SITE(19820)))}; call(G.hash_264, undefined, t30354, uint32_t(2)); })))); }); double more8_18926 = (1.0 + std::ceil(((((wide4_18924 * 0.5) + soon2_18781) / m3_18921) / num(gap3_18922))));
Value s1_18927 = add(S03_18776, (plane2_18917 ? Value((num(da_18777) * num(add(z_18920, dz_18762)))) : get(N9_18919, NM(143), SITE(19821)))); double i0_18928 = (std::floor((({ Value t30356 = add(s1_18927, Value(dr_18925)); (num(t30356) - ((num(carX_18768) - num(get(box11_18757, NM(7), SITE(19822)))) / m3_18921)); }) / num(gap3_18922))) - more8_18926); double i1_18929 = (std::ceil((num(({ Value t30357 = add(s1_18927, Value(dr_18925)); add(t30357, Value(((num(right2_18758) - num(carX_18768)) / m3_18921))); })) / num(gap3_18922))) + more8_18926); bool seen__18930 = (!truthy(stay_18775) || (less(get(N9_18919, NM(254), SITE(19823)), Value(0.02), 1) && less(get(N9_18919, NM(254), SITE(19824)), Value(0.98), 0)));
{ double i_18966 = i0_18928;
for (; (i_18966 <= i1_18929); (i_18966 = (i_18966 + 1.0))) {
{
double I2_18967 = ({ double t30359 = i_18966; (t30359 + (num(get(N9_18919, NM(146), SITE(19825))) * 7919.0)); }); bool heap5_18969 = (equal(get(r_18915, NM(57), SITE(19826)), TX(1710)) || equal(get(r_18915, NM(57), SITE(19827)), TX(1709))); double at18_18970 = ({ double t30362 = (i_18966 * num(gap3_18922)); (t30362 + (plane2_18917 ? 0.0 : ({ double t30361 = ((num(f1886(1.0, H6_18769, r_18915, I2_18967)) - 0.5) * num(gap3_18922)); (t30361 * num(({ const Value t30360 = get(r_18915, NM(1266), SITE(19828)); truthy(t30360) ? t30360 : Value(0.85); }))); }))); }); Value thick_18971 = (heap5_18969 ? ({ const Value t30363[] = {Value(0.35), Value(1.2), ({ const Value t30364[] = {({ const Value t30365[] = {get(H6_18769, NM(137), SITE(19829)), Value(3305.0), Value(((at18_18970 / 10500.0) + (num(z_18920) / 6100.0)))}; call(G.noise_265, undefined, t30365, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_263, undefined, t30364, uint32_t(3)); })}; call(G.mix3_261, undefined, t30363, uint32_t(3)); }) : Value(1.0)); double die2_18972 = ({ Value t30367 = f1886(0.0, H6_18769, r_18915, I2_18967); (num(t30367) / (num(({ const Value t30366 = get(r_18915, NM(61), SITE(19830)); truthy(t30366) ? t30366 : Value(1.0); })) * num(thick_18971))); });
if ((die2_18972 > 1.0)) {
continue;
}
Value X_18973 = add(carX_18768, Value((((at18_18970 - dr_18925) - num(s1_18927)) * m3_18921))); double id_18974 = ((num(get(r_18915, NM(1247), SITE(19831))) * 1000000.0) + Jmod((Jmod(I2_18967, 100000.0) + 100000.0), 100000.0)); double seed2_18975 = double(i32((num(({ const Value t30368[] = {get(H6_18769, NM(137), SITE(19832)), add(Value(3190.0), get(r_18915, NM(1247), SITE(19833))), Value(I2_18967)}; call(G.hash_264, undefined, t30368, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_18917) {
{
Value come2_18982 = ({ const Value t30369[] = {am_18918, Value((die2_18972 * 0.28)), Value(((die2_18972 * 0.28) + 0.42))}; call(G.ease_263, undefined, t30369, uint32_t(3)); });
if (less(come2_18982, Value(0.0), 1)) {
(void)({ Value t30372 = get(r_18915, NM(57), SITE(19834)); Value t30373 = get(r_18915, NM(1263), SITE(19835)); f1881(r_18915, t30372, Value(id_18974), seed2_18975, z_18920, Value(m3_18921), X_18973, Value(0.0), Value(0.0), Value(0.0), come2_18982, t30373, ({ Obj* t30370 = object(6); t30370->put(NM(1200), element(get(r_18915, NM(153), SITE(19836)), 0.0)); t30370->put(NM(1201), Value(t1_18923)); t30370->put(NM(326), get(r_18915, NM(326), SITE(19837))); t30370->put(NM(198), ({ const Value t30371 = get(r_18915, NM(198), SITE(19838)); truthy(t30371) ? t30371 : Value(1.0); })); t30370->put(NM(542), Value(0.2)); copyInto(t30370, get(r_18915, NM(254), SITE(19839))); Value{t30370}; }), Value(wide4_18924), Value(t1_18923), undefined, f3_18761, yh_18760, dz_18762, box11_18757, soon2_18781, right2_18758, here3_18766, clear2_18773, L5_18756, H6_18769, K2_18754, cx_18771, stay_18775, rain2_18774, carX_18768, SPOT2_18797, drawn2_18785, time_18765, c2_18755); });
}
continue;
}
}
Value u_18976 = f1886(2.0, H6_18769, r_18915, I2_18967); Value ww_18977 = (heap5_18969 ? Value(({ Value t30375 = element(get(r_18915, NM(4), SITE(19840)), 0.0); (num(t30375) / (1.0 - (num(u_18976) * (1.0 - ({ Value t30374 = element(get(r_18915, NM(4), SITE(19841)), 0.0); (num(t30374) / num(element(get(r_18915, NM(4), SITE(19842)), 1.0))); }))))); })) : ({ const Value t30376[] = {element(get(r_18915, NM(4), SITE(19843)), 0.0), element(get(r_18915, NM(4), SITE(19844)), 1.0), Value(Jpow(num(u_18976), 1.5))}; call(G.mix3_261, undefined, t30376, uint32_t(3)); })); double hh_18978 = ({ Value t30378 = get(r_18915, NM(203), SITE(19845)); (num(t30378) * num((heap5_18969 ? ({ const Value t30377[] = {Value(0.72), Value(1.22), f1886(3.0, H6_18769, r_18915, I2_18967)}; call(G.mix3_261, undefined, t30377, uint32_t(3)); }) : Value(1.0)))); }); Value alt_18979 = ({ const Value t30379[] = {element(get(r_18915, NM(1261), SITE(19846)), 0.0), element(get(r_18915, NM(1261), SITE(19847)), 1.0), f1886(4.0, H6_18769, r_18915, I2_18967)}; call(G.mix3_261, undefined, t30379, uint32_t(3)); });
Value come_18980 = ({ const Value t30380 = H6_18769; ({ const Value t30381[] = {Value(id_18974), Value(({ Value t30383 = ({ const Value t30382[] = {Value((((num(am_18918) * 1.12) - die2_18972) / 0.16))}; call(G.clamp4_260, undefined, t30382, uint32_t(1)); }); (num(t30383) * (heap5_18969 ? f1872(X_18973, z_18920, get(r_18915, NM(57), SITE(19848)), calm2_18786, stay_18775) : 1.0)); })), Value((seen__18930 && ({ double t30384 = (num(X_18973) - ((num(ww_18977) * m3_18921) / 2.0)); f1873(t30384, add(X_18973, Value(((num(ww_18977) * m3_18921) / 2.0))), stay_18775, carX_18768, half0_18789, box11_18757, right2_18758); }))), Value(swift_18788)}; invoke(t30380, NM(93), SITE(19849), t30381, uint32_t(4)); }); });
if (less(come_18980, Value(0.0), 2)) {
continue;
}
(void)({ Value t30386 = get(H6_18769, NM(975), SITE(19851)); Value t30387 = get(r_18915, NM(1247), SITE(19852)); ({ const Value t30385 = get(H6_18769, NM(391), SITE(19850)); put(t30386, t30387, t30385); t30385; }); });
(void)({ Value t30388 = get(r_18915, NM(57), SITE(19853)); double t30389 = (truthy(get(r_18915, NM(589), SITE(19855))) ? (num(get(r_18915, NM(589), SITE(19854))) / num(ww_18977)) : hh_18978); Value t30390 = get(r_18915, NM(1263), SITE(19856)); f1881(r_18915, t30388, Value(id_18974), seed2_18975, z_18920, Value(m3_18921), X_18973, ww_18977, Value(t30389), alt_18979, come_18980, t30390, ((equal(get(r_18915, NM(57), SITE(19857)), TX(1710)) && less(element(get(r_18915, NM(4), SITE(19858)), 0.0), Value(4000.0), 1)) ? made(SHAPE(374), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_18761, yh_18760, dz_18762, box11_18757, soon2_18781, right2_18758, here3_18766, clear2_18773, L5_18756, H6_18769, K2_18754, cx_18771, stay_18775, rain2_18774, carX_18768, SPOT2_18797, drawn2_18785, time_18765, c2_18755); });
}
} }
}
} }
}
(void)({ const double t30391 = 1.0; set(c2_18755, NM(30), Value(t30391), SITE(19859)); t30391; });
(void)({ const Value t30392 = drawn2_18785->v; set(H6_18769, NM(1267), t30392, SITE(19860)); t30392; });
(void)({ const Value t30393 = H6_18769; invoke(t30393, NM(1252), SITE(19861), nullptr, uint32_t(0)); });
return get(H6_18769, NM(121), SITE(19862));
}
// high4 52991
double f1882(Value e_18912, Value plane2_18890, Value r_18877, Value f3_18761, double T1_18898) { 
return (truthy(plane2_18890) ? (({ Value t30622 = get(get(e_18912, NM(254), SITE(20084)), NM(1201), SITE(20085)); (num(t30622) - num(element(get(r_18877, NM(153), SITE(20086)), 0.0))); }) * num(f3_18761)) : T1_18898);
}
// function 56941
Value w1939(const Call& c) { Globals& G = *now_; (void)c;     Value p2_19365 = c[0]; 
for (Walk t31417(listed({Value((-1.0)), Value(1.0)})); t31417.next();) { Value d_19366 = t31417.now();
{
(void)({ const Value t31418 = p2_19365; ({ const Value t31419[] = {glue({TX(1825), Value((num(d_19366) * 0.06)), TX(1826), Value((num(d_19366) * 0.1)), TX(1827), Value((num(d_19366) * 0.1)), TX(1828)}), Value(0.0), TX(1829), Value(0.013)}; invoke(t31418, NM(248), SITE(20556), t31419, uint32_t(4)); }); });
(void)({ const Value t31420 = p2_19365; ({ const Value t31421[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_19366) * 0.05)), Value((-0.12))})}), TX(1829), Value(0.012)}; invoke(t31420, NM(204), SITE(20557), t31421, uint32_t(3)); }); });
}
}
(void)({ const Value t31422 = p2_19365; ({ const Value t31423[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1829), Value(0.009)}; invoke(t31422, NM(204), SITE(20558), t31423, uint32_t(3)); }); });
(void)({ const Value t31424 = p2_19365; ({ const Value t31425[] = {Value(0.0), Value(0.0), Value(0.015), TX(1830), G.INK5_1952, Value(0.003)}; invoke(t31424, NM(143), SITE(20559), t31425, uint32_t(6)); }); });
return undefined;
}
// function 57285
Value w1958(const Call& c) { (void)c;   const Value c2_19390 = c.fn->held_()[0]; Box* e_19465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_19401 = c.fn->held_()[2]; const Value q2_19388 = c.fn->held_()[3]; const double mid5_19414 = num(c.fn->held_()[4]); const Value dip2_19413 = c.fn->held_()[5]; const Value sd_19411 = c.fn->held_()[6];  Value p_19468 = c[0]; Value i_19469 = c[1]; 
return ({ const Value t31815 = c2_19390; const Value t31816 = element(t31815, (truthy(i_19469) ? TX(116) : TX(117))); ({ const Value t31817[] = {element(p_19468, 0.0), Value(({ Value t31819 = element(p_19468, 1.0); (num(t31819) - (({ Value t31818 = e_19465->v; f1956(t31818, element(p_19468, 3.0), q2_19388, mid5_19414, dip2_19413, sd_19411); }) * num(m3_19401))); }))}; call(t31816, t31815, t31817, uint32_t(2)); }); });
}
// function 58001
Value w2002(const Call& c) { (void)c;   const Value q2_19828 = c.fn->held_()[0];  Value v_19831 = c[0]; Value i_19832 = c[1]; 
return Value((num(v_19831) * num(element(get(q2_19828, NM(202), SITE(21155)), i_19832))));
}
// pole2 58489
Value f2095(Value z_20277, Value X_20278, double high4_20279, double arm3_20280, Value out10_20253, Value f3_20262, Value dz_20263, Value PX_20255, Value PY_20256, Value world_20257, Value mixc17_20259, Value L5_20260, Value kind3_20268, Value smear_20267, Value css12_20258, Value c2_20254, Value BLACK23_20264, Value now4_20273) { 
return ({ const Value t32924 = out10_20253; ({ const Value t32925[] = {listed({z_20277, Value(function(w2096, "", 0, {f3_20262, z_20277, dz_20263, PX_20255, X_20278, PY_20256, world_20257, mixc17_20259, L5_20260, kind3_20268, smear_20267, css12_20258, c2_20254, Value(high4_20279), Value(arm3_20280), BLACK23_20264, now4_20273}, 2))})}; invoke(t32924, NM(2), SITE(21524), t32925, uint32_t(1)); }); });
}
// gates 61997
Value f2208(Value sc_21360, Value L5_21361, Value out10_21362) { Globals& G = *now_; 
Value w_21363 = get(sc_21360, NM(4), SITE(22246)); Value g_21364 = get(w_21363, NM(1435), SITE(22247)); Value a2_21365 = get(out10_21362, NM(78), SITE(22248)); Value b_21366 = add(a2_21365, get(out10_21362, NM(59), SITE(22249)));
if (((less(b_21366, Value(({ Value t34791 = get(g_21364, NM(78), SITE(22250)); (num(t34791) - G.SPAN2_2133); })), 0) || less(a2_21365, ({ Value t34792 = get(g_21364, NM(76), SITE(22251)); add(t34792, Value(G.SPAN2_2133)); }), 1)) || (less(a2_21365, ({ Value t34793 = get(g_21364, NM(78), SITE(22252)); add(t34793, Value(G.SPAN2_2133)); }), 1) && less(b_21366, Value(({ Value t34794 = get(g_21364, NM(76), SITE(22253)); (num(t34794) - G.SPAN2_2133); })), 0)))) {
return undefined;
}
Value cache2_21367 = construct(global(NM(439), SITE(22254)), nullptr, uint32_t(0)); bool moon3_21372 = equal(get(get(w_21363, NM(79), SITE(22255)), NM(50), SITE(22256)), TX(64));





if (f2212(get(g_21364, NM(78), SITE(22257)), a2_21365, b_21366)) {
{
Value q2_21452 = f2204(w_21363, g_21364, get(g_21364, NM(78), SITE(22258)));
(void)({ double t34795 = (num(get(g_21364, NM(78), SITE(22259))) - 0.15); Value t34796 = add(get(g_21364, NM(78), SITE(22260)), Value(0.15)); Value t34797 = add(get(q2_21452, NM(204), SITE(22261)), Value(0.1)); f2216(Value(t34795), t34796, t34797, Value((num(get(q2_21452, NM(158), SITE(22262))) - 0.1)), undefined, MISSING, sc_21360, L5_21361, out10_21362, cache2_21367); });
}
}
{ double n3_21453 = 0.0;
for (; ({ double t34799 = n3_21453; (t34799 < G.PLACES4_2149); }); (n3_21453 = (n3_21453 + 1.0))) {
{
double X_21454 = ({ double t34802 = ({ Value t34800 = get(g_21364, NM(78), SITE(22263)); (num(t34800) - G.FRONT_2150); }); (t34802 - ({ Value t34801 = get(g_21364, NM(1436), SITE(22264)); (num(t34801) * double(i32(n3_21453) >> (u32(1.0) & 31))); })); }); double o_21455 = (truthy(double(i32(n3_21453) & i32(1.0))) ? (-G.LANE_268) : 0.0);
if (!f2212(Value(X_21454), a2_21365, b_21366)) {
continue;
}
(void)f2216(Value((X_21454 - 0.14)), Value(X_21454), Value((o_21455 - 1.15)), Value((o_21455 + 1.15)), undefined, MISSING, sc_21360, L5_21361, out10_21362, cache2_21367);
for (Walk t34803(listed({Value((-1.15)), Value(1.03)})); t34803.next();) { Value e_21456 = t34803.now();
(void)({ Value t34804 = add(Value(o_21455), e_21456); f2216(Value((X_21454 - 1.1)), Value((X_21454 - 0.14)), t34804, add(add(Value(o_21455), e_21456), Value(0.12)), undefined, MISSING, sc_21360, L5_21361, out10_21362, cache2_21367); });
}
}
} }
if (f2212(({ Value t34805 = get(g_21364, NM(78), SITE(22265)); add(t34805, Value(G.AHEAD2_2132)); }), a2_21365, b_21366)) {
{
Value X_21457 = ({ Value t34806 = get(g_21364, NM(78), SITE(22266)); add(t34806, Value(G.AHEAD2_2132)); }); Value q2_21458 = f2204(w_21363, g_21364, X_21457); Value m3_21459 = get(q2_21458, NM(433), SITE(22267));
(void)f2220(X_21457, q2_21458, L5_21361, sc_21360, cache2_21367, out10_21362);
(void)({ double t34807 = (num(X_21457) - 0.34); double t34808 = (num(X_21457) - 0.18); double t34809 = (num(m3_21459) - 1.62); Value t34810 = add(m3_21459, Value(1.62)); double t34811 = (G.LOW6_2141 - 0.16); double t34812 = (G.LOW6_2141 + 0.62); f2215(t34807, Value(t34808), t34809, t34810, t34811, t34812, G.DARK8_2135, Value(99.0), L5_21361, out10_21362, cache2_21367, sc_21360); });
for (Walk t34813(G.EYES2_2145); t34813.next();) { Value e_21460 = t34813.now();
{
(void)({ double t34814 = (num(X_21457) - 0.35); Value t34815 = add(m3_21459, e_21460); double t34816 = (G.LOW6_2141 + 0.23); double t34817 = (G.LAMP4_2143 + 0.035); f2218(t34814, t34815, t34816, t34817, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_21361, out10_21362, cache2_21367, sc_21360); });
(void)({ double t34818 = (num(X_21457) - 0.36); Value t34819 = add(m3_21459, e_21460); double t34820 = (G.LOW6_2141 + 0.23); double t34821 = G.LAMP4_2143; f2218(t34818, t34819, t34820, t34821, G.OFF_2140, L5_21361, out10_21362, cache2_21367, sc_21360); });
}
}
(void)f2221(X_21457, q2_21458, 5.0, listed({Value(0.06), Value(0.94)}), out10_21362, cache2_21367, sc_21360);
}
}
if (f2212(get(g_21364, NM(76), SITE(22268)), a2_21365, b_21366)) {
{
Value X_21461 = get(g_21364, NM(76), SITE(22269)); Value q2_21462 = f2204(w_21363, g_21364, X_21461); double n3_21463 = Jround((({ Value t34822 = get(q2_21462, NM(158), SITE(22270)); (num(t34822) - num(get(q2_21462, NM(204), SITE(22271)))); }) / 0.5)); double d_21464 = (({ Value t34823 = get(q2_21462, NM(158), SITE(22272)); (num(t34823) - num(get(q2_21462, NM(204), SITE(22273)))); }) / n3_21463);
{ double i_21467 = 0.0;
for (; (i_21467 < n3_21463); (i_21467 = (i_21467 + 1.0))) {
for (Walk t34825(listed({Value(0.0), Value(1.0)})); t34825.next();) { Value j_21468 = t34825.now();
(void)({ Value t34828 = add(X_21461, Value((num(j_21468) * 0.5))); Value t34829 = add(add(X_21461, Value((num(j_21468) * 0.5))), Value(0.5)); Value t34830 = ({ Value t34826 = get(q2_21462, NM(204), SITE(22274)); add(t34826, Value((i_21467 * d_21464))); }); Value t34831 = ({ Value t34827 = get(q2_21462, NM(204), SITE(22275)); add(t34827, Value(((i_21467 + 1.0) * d_21464))); }); f2216(t34828, t34829, t34830, t34831, (truthy(double(i32(num(add(Value(i_21467), j_21468))) & i32(1.0))) ? G.PAINT_2138 : G.BLACK7_2137), MISSING, sc_21360, L5_21361, out10_21362, cache2_21367); });
}
} }
(void)f2220(X_21461, q2_21462, L5_21361, sc_21360, cache2_21367, out10_21362);
double N9_21465 = Jround((({ Value t34832 = get(q2_21462, NM(121), SITE(22276)); (num(t34832) - num(get(q2_21462, NM(192), SITE(22277)))); }) / 0.34)); double D10_21466 = (({ Value t34833 = get(q2_21462, NM(121), SITE(22278)); (num(t34833) - num(get(q2_21462, NM(192), SITE(22279)))); }) / N9_21465);
{ double i_21469 = 0.0;
for (; (i_21469 < N9_21465); (i_21469 = (i_21469 + 1.0))) {
{ double j_21470 = 0.0;
for (; (j_21470 < 3.0); (j_21470 = (j_21470 + 1.0))) {
(void)({ double t34841 = (num(X_21461) - 0.2); double t34842 = (num(X_21461) - 0.2); Value t34843 = ({ Value t34836 = get(q2_21462, NM(192), SITE(22280)); add(t34836, Value((i_21469 * D10_21466))); }); Value t34844 = ({ Value t34837 = get(q2_21462, NM(192), SITE(22281)); add(t34837, Value(((i_21469 + 1.0) * D10_21466))); }); double t34845 = ({ double t34838 = (G.LOW6_2141 - 0.08); (t34838 + (j_21470 * 0.34)); }); double t34846 = ({ double t34839 = (G.LOW6_2141 + 0.26); (t34839 + (j_21470 * 0.34)); }); f2213(Value(t34841), Value(t34842), t34843, t34844, Value(t34845), Value(t34846), (truthy(double(i32(({ double t34840 = i_21469; (t34840 + j_21470); })) & i32(1.0))) ? G.WHITE10_2136 : G.BLACK7_2137), MISSING, L5_21361, out10_21362, cache2_21367, sc_21360); });
} }
} }
(void)({ double t34847 = (num(X_21461) - 0.2); Value t34848 = add(X_21461, Value(0.17)); Value t34849 = get(q2_21462, NM(192), SITE(22282)); Value t34850 = get(q2_21462, NM(121), SITE(22283)); double t34851 = (G.LOW6_2141 - 0.08); f2214(Value(t34847), t34848, t34849, t34850, t34851, G.DARK8_2135, MISSING, L5_21361, out10_21362, cache2_21367, sc_21360); });
(void)f2221(X_21461, q2_21462, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_21362, cache2_21367, sc_21360);
}
}
if (truthy(get(g_21364, NM(410), SITE(22284)))) {
{
for (Walk t34852(listed({add(get(g_21364, NM(78), SITE(22285)), Value(45.0)), add(get(g_21364, NM(78), SITE(22286)), Value(420.0))})); t34852.next();) { Value X_21471 = t34852.now();
if (f2212(X_21471, a2_21365, b_21366)) {
{
Value q2_21472 = f2204(w_21363, g_21364, X_21471);
for (Walk t34853(listed({Value((num(get(q2_21472, NM(192), SITE(22287))) - 0.3)), add(get(q2_21472, NM(121), SITE(22288)), Value(0.3))})); t34853.next();) { Value o_21473 = t34853.now();
{

(void)({ double t34854 = (num(X_21471) - 0.035); Value t34855 = add(X_21471, Value(0.035)); double t34856 = (num(o_21473) - 0.035); Value t34857 = add(o_21473, Value(0.035)); double t34858 = f2217(X_21471, o_21473, sc_21360, cache2_21367, out10_21362); Value t34859 = G.STEEL4_2134; f2215(t34854, t34855, t34856, t34857, t34858, 2.1, t34859, get(q2_21472, NM(433), SITE(22289)), L5_21361, out10_21362, cache2_21367, sc_21360); });
(void)({ double t34860 = (num(X_21471) - 0.04); double t34861 = (num(X_21471) - 0.04); double t34862 = (num(o_21473) - 0.36); Value t34863 = add(o_21473, Value(0.36)); f2213(Value(t34860), Value(t34861), Value(t34862), t34863, Value(1.95), Value(2.67), G.BLUE3_2139, MISSING, L5_21361, out10_21362, cache2_21367, sc_21360); });
(void)({ const Value t34864 = L5_21361; ({ const Value t34865[] = {f2222((-0.06), (-0.04), X_21471, o_21473, out10_21362, cache2_21367, sc_21360), f2222(0.06, (-0.04), X_21471, o_21473, out10_21362, cache2_21367, sc_21360), f2222(0.06, 0.28, X_21471, o_21473, out10_21362, cache2_21367, sc_21360), f2222((-0.06), 0.28, X_21471, o_21473, out10_21362, cache2_21367, sc_21360), G.WHITE10_2136, Value(3.0)}; invoke(t34864, NM(1437), SITE(22290), t34865, uint32_t(6)); }); });
(void)({ const Value t34866 = L5_21361; ({ const Value t34867[] = {f2222((-0.2), 0.24, X_21471, o_21473, out10_21362, cache2_21367, sc_21360), f2222(0.2, 0.24, X_21471, o_21473, out10_21362, cache2_21367, sc_21360), f2222(0.0, 0.48, X_21471, o_21473, out10_21362, cache2_21367, sc_21360), f2222(0.0, 0.48, X_21471, o_21473, out10_21362, cache2_21367, sc_21360), G.WHITE10_2136, Value(3.0)}; invoke(t34866, NM(1437), SITE(22291), t34867, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_21381 = f2205(w_21363, g_21364, get(sc_21360, NM(115), SITE(22292))); Value seats3_21382 = Value(array());
for (Walk t34868(get(C7_21381, NM(664), SITE(22293))); t34868.next();) { const Value t34869 = listOf(t34868.now()); Value X02_21480 = element(t34869, 0.0); Value X12_21481 = element(t34869, 1.0); Value o_21482 = element(t34869, 2.0);
{
if (!f2212(X02_21480, a2_21365, b_21366)) {
continue;
}
double y_21483 = f2223(X02_21480, o_21482, sc_21360, cache2_21367, out10_21362); double e_21484 = f2223(Value(Jmin(num(X12_21481), (num(b_21366) - 0.01))), o_21482, sc_21360, cache2_21367, out10_21362);
if ((!f2224(y_21483) || !f2224(e_21484))) {
continue;
}

(void)f2225(1.02, 0.05, G.STEEL4_2134, L5_21361, X02_21480, o_21482, y_21483, X12_21481, e_21484, out10_21362, cache2_21367, sc_21360);
(void)f2225(0.16, 0.04, f2211(G.STEEL4_2134, 0.8), L5_21361, X02_21480, o_21482, y_21483, X12_21481, e_21484, out10_21362, cache2_21367, sc_21360);
{ double i_21489 = 1.0;
for (; (i_21489 < 8.0); (i_21489 = (i_21489 + 1.0))) {
{
Value X_21490 = add(X02_21480, Value((({ double t34871 = i_21489; (t34871 * (num(X12_21481) - num(X02_21480))); }) / 8.0))); double v_21491 = (y_21483 + (((e_21484 - y_21483) * i_21489) / 8.0));
(void)({ Value t34872 = add(X_21490, Value(0.03)); f2213(X_21490, t34872, o_21482, o_21482, Value((v_21491 + 0.2)), Value((v_21491 + 1.02)), f2211(G.STEEL4_2134, 0.78), MISSING, L5_21361, out10_21362, cache2_21367, sc_21360); });
}
} }
for (Walk t34873(listed({X02_21480, Value((num(X12_21481) - 0.05))})); t34873.next();) { Value X_21492 = t34873.now();
{
double v_21493 = (equal(X_21492, X02_21480) ? y_21483 : e_21484);
(void)({ Value t34874 = add(X_21492, Value(0.05)); f2213(X_21492, t34874, o_21482, o_21482, Value((v_21493 - 0.1)), Value((v_21493 + 1.07)), G.STEEL4_2134, MISSING, L5_21361, out10_21362, cache2_21367, sc_21360); });
}
}
}
}
for (Walk t34875(get(C7_21381, NM(1433), SITE(22294))); t34875.next();) { const Value t34876 = listOf(t34875.now()); Value X_21494 = element(t34876, 0.0); Value o_21495 = element(t34876, 1.0);
if (f2212(X_21494, a2_21365, b_21366)) {
{
double y_21496 = f2223(X_21494, o_21495, sc_21360, cache2_21367, out10_21362);
if (!f2224(y_21496)) {
continue;
}
double e_21497 = Jsign(num(o_21495)); double i_21498 = (num(o_21495) - (e_21497 * 0.5));
(void)({ double t34877 = (num(X_21494) - 0.06); Value t34878 = add(X_21494, Value(0.06)); double t34879 = (num(o_21495) - 0.06); Value t34880 = add(o_21495, Value(0.06)); double t34881 = G.MAST_2144; f2215(t34877, t34878, t34879, t34880, (y_21496 - 0.2), t34881, G.STEEL4_2134, Value(0.0), L5_21361, out10_21362, cache2_21367, sc_21360); });
(void)({ double t34882 = (num(X_21494) - 0.5); Value t34883 = add(X_21494, Value(0.5)); double t34884 = (G.MAST_2144 - 0.3); double t34885 = (G.MAST_2144 + 0.1); f2215(t34882, t34883, (i_21498 - 0.12), Value((i_21498 + 0.12)), t34884, t34885, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_21361, out10_21362, cache2_21367, sc_21360); });
(void)({ const Value t34888 = ({ const Value t34887 = out10_21362; Value t34886 = get(t34887, NM(288), SITE(22295)); if (!truthy(t34886)) { t34886 = Value(array()); set(t34887, NM(288), t34886, SITE(22296)); } t34886; }); ({ const Value t34889[] = {made(SHAPE(417), {f2210(X_21494, Value(i_21498), Value((G.MAST_2144 - 0.1)), out10_21362, cache2_21367, sc_21360), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_21497 > 0.0)))), f2210(X_21494, Value((num(o_21495) - (e_21497 * 4.6))), Value(0.05), out10_21362, cache2_21367, sc_21360)})}; invoke(t34888, NM(2), SITE(22297), t34889, uint32_t(1)); }); });
}
}
}
for (Walk t34890(get(C7_21381, NM(157), SITE(22298))); t34890.next();) { const Value t34891 = listOf(t34890.now()); Value X_21499 = element(t34891, 0.0); Value o_21500 = element(t34891, 1.0); Value who3_21501 = element(t34891, 2.0); Value die2_21502 = element(t34891, 3.0); Value h4_21503 = element(t34891, 4.0);
if (f2212(X_21499, a2_21365, b_21366)) {
{
double y_21504 = f2223(X_21499, o_21500, sc_21360, cache2_21367, out10_21362);
if (f2224(y_21504)) {
(void)({ const Value t34892 = seats3_21382; ({ const Value t34893[] = {listed({f2210(X_21499, o_21500, Value(y_21504), out10_21362, cache2_21367, sc_21360), who3_21501, die2_21502, h4_21503})}; invoke(t34892, NM(2), SITE(22299), t34893, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t34894 = lengthOf(seats3_21382, SITE(22300)); !truthy(t34894) ? t34894 : Value(!moon3_21372); }))) {
{
Value B13_21505 = ({ const Value t34895[] = {Value(((num(lengthOf(seats3_21382, SITE(22301))) * 6.0) * 24.0))}; construct(global(NM(1439), SITE(22302)), t34895, uint32_t(1)); }); Value f3_21506 = ({ const Value t34896[] = {B13_21505}; construct(global(NM(549), SITE(22303)), t34896, uint32_t(1)); }); Value u_21507 = ({ const Value t34897[] = {B13_21505}; construct(global(NM(1199), SITE(22304)), t34897, uint32_t(1)); });
double n3_21508 = 0.0;
for (Walk t34898(seats3_21382); t34898.next();) { const Value t34899 = listOf(t34898.now()); Value q2_21509 = element(t34899, 0.0); Value kind3_21510 = element(t34899, 1.0); Value die2_21511 = element(t34899, 2.0); Value h4_21512 = element(t34899, 3.0);
for (Walk t34900(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t34900.next();) { const Value t34901 = listOf(t34900.now()); Value x_21513 = element(t34901, 0.0); Value y_21514 = element(t34901, 1.0);
{
double i_21515 = (n3_21508 * 6.0); double j_21516 = ((n3_21508 * 24.0) + 20.0);
(void)({ const Value t34902 = element(q2_21509, 0.0); put(f3_21506, Value(i_21515), t34902); t34902; });
(void)({ const Value t34903 = element(q2_21509, 1.0); put(f3_21506, Value((i_21515 + 1.0)), t34903); t34903; });
(void)({ const Value t34904 = element(q2_21509, 2.0); put(f3_21506, Value((i_21515 + 2.0)), t34904); t34904; });
(void)({ const Value t34905 = x_21513; put(f3_21506, Value((i_21515 + 3.0)), t34905); t34905; });
(void)({ const Value t34906 = y_21514; put(f3_21506, Value((i_21515 + 4.0)), t34906); t34906; });
(void)({ const Value t34907 = kind3_21510; put(u_21507, Value(j_21516), t34907); t34907; });
(void)({ const double t34908 = (num(die2_21511) * 255.0); put(u_21507, Value((j_21516 + 1.0)), Value(t34908)); t34908; });
(void)({ const double t34909 = (num(h4_21512) * 255.0); put(u_21507, Value((j_21516 + 2.0)), Value(t34909)); t34909; });
(void)({ const double t34910 = 255.0; put(u_21507, Value((j_21516 + 3.0)), Value(t34910)); t34910; });
(n3_21508 = (n3_21508 + 1.0));
}
}
}
(void)({ const Value t34914 = ({ const Value t34911 = get(sc_21360, NM(339), SITE(22305)); ({ const Value t34912[] = {TX(1899), ({ const Value t34913[] = {B13_21505}; construct(global(NM(1199), SITE(22306)), t34913, uint32_t(1)); })}; invoke(t34911, NM(1440), SITE(22307), t34912, uint32_t(2)); }); }); set(out10_21362, NM(1441), t34914, SITE(22308)); t34914; });
}
}
return undefined;
}
// H6 62150
Value f2229(Value X_21564, Value w_21539) { 
return ({ const Value t35088 = w_21539; ({ const Value t35089[] = {X_21564}; invoke(t35088, NM(42), SITE(22432), t35089, uint32_t(1)); }); });
}
// grow3 64709
Value f2347(Value i_22730, Value world_21663, Value n3_22713, Value slot_22715, Box* RG_21675, bool close3_22720, Value z_22714, Box* land2_21679, Box* blocked_21811, Box* tunnels_21807, Box* stations_21808) { Globals& G = *now_; 
Value r_22731 = ({ const Value t38488[] = {get(world_21663, NM(137), SITE(24519)), add(Value(500.0), n3_22713), i_22730}; call(G.hash_264, undefined, t38488, uint32_t(3)); }); double X_22732 = (num(add(i_22730, Value((0.8 * num(({ const Value t38489[] = {get(world_21663, NM(137), SITE(24520)), add(Value(520.0), n3_22713), i_22730}; call(G.hash_264, undefined, t38489, uint32_t(3)); })))))) * num(slot_22715)); double grove_22733 = ({ double t38492 = (num(({ const Value t38490[] = {get(world_21663, NM(137), SITE(24521)), Value(540.0), Value(((X_22732 / 420.0) + (num(n3_22713) * 7.3)))}; call(G.noise_265, undefined, t38490, uint32_t(3)); })) * 0.5); (t38492 + (num(({ const Value t38491[] = {get(world_21663, NM(137), SITE(24522)), Value(541.0), Value(((X_22732 / 90.0) + (num(n3_22713) * 3.1)))}; call(G.noise_265, undefined, t38491, uint32_t(3)); })) * 0.3)); });
if (less(r_22731, Value(0.99), 1)) {
return null;
}
const Value t38495 = listOf(({ const Value t38493 = world_21663; ({ const Value t38494[] = {Value(X_22732)}; invoke(t38493, NM(444), SITE(24523), t38494, uint32_t(1)); }); })); Value ka_22734 = element(t38495, 0.0); Value kb_22735 = element(t38495, 1.0); Value t_22736 = element(t38495, 2.0); Value mixd_22737 = (truthy(({ const Value t38497 = get(element(RG_21675->v, ka_22734), NM(518), SITE(24524)); truthy(t38497) ? t38497 : get(element(RG_21675->v, kb_22735), NM(518), SITE(24525)); })) ? Value((num(({ const Value t38496[] = {t_22736, Value(0.35), Value(0.5)}; call(G.ease_263, undefined, t38496, uint32_t(3)); })) * 0.5)) : t_22736); Value kind3_22738 = (less(({ const Value t38498[] = {get(world_21663, NM(137), SITE(24526)), add(Value(560.0), n3_22713), i_22730}; call(G.hash_264, undefined, t38498, uint32_t(3)); }), mixd_22737, 0) ? kb_22735 : ka_22734);
Value p_22739 = ({ const Value t38499[] = {get(element(RG_21675->v, ka_22734), NM(250), SITE(24527)), get(element(RG_21675->v, kb_22735), NM(250), SITE(24528)), t_22736}; call(G.mix3_261, undefined, t38499, uint32_t(3)); });
(void)(p_22739 = Value(({ Value t38504 = ({ const Value t38500[] = {({ Value t38501 = p_22739; add(t38501, Value((grove_22733 * (truthy(get(element(RG_21675->v, kind3_22738), NM(518), SITE(24529))) ? 0.25 : (less(p_22739, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_260, undefined, t38500, uint32_t(1)); }); (num(t38504) * (close3_22720 ? (less(z_22714, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t38502 = get(element(RG_21675->v, kind3_22738), NM(1068), SITE(24530)); truthy(t38502) ? t38502 : Value(0.0); }))))) : (truthy(({ const bool t38503 = less(z_22714, Value(200.0), 1); !t38503 ? Value(t38503) : get(element(RG_21675->v, kind3_22738), NM(1533), SITE(24531)); })) ? 0.55 : 1.0))); })));
if ((less(r_22731, p_22739, 1) || less(r_22731, Value(({ Value t38507 = p_22739; (num(t38507) * num(({ const Value t38505 = land2_21679->v; ({ const Value t38506[] = {Value(X_22732), z_22714}; invoke(t38505, NM(399), SITE(24532), t38506, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t38510 = less(z_22714, add(f2572(Value(X_22732), world_21663), Value(3.0)), 0); t38510 ? Value(t38510) : ({ const Value t38508 = get(land2_21679->v, NM(360), SITE(24533)); ({ const Value t38509[] = {Value(X_22732), z_22714}; invoke(t38508, NM(529), SITE(24534), t38509, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_22740 = Value(false);
Value H6_22741 = element(({ const Value t38511 = land2_21679->v; ({ const Value t38512[] = {Value(X_22732), z_22714, add(Value(700.0), n3_22713)}; invoke(t38511, NM(42), SITE(24535), t38512, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t38531 = ({ const Value t38525 = ({ const Value t38522 = ({ const Value t38514 = ({ const Value t38513 = get(element(RG_21675->v, ka_22734), NM(497), SITE(24536)); truthy(t38513) ? t38513 : get(element(RG_21675->v, kb_22735), NM(497), SITE(24537)); }); !truthy(t38514) ? t38514 : Value(less(H6_22741, Value((truthy(get(element(RG_21675->v, kind3_22738), NM(1371), SITE(24538))) ? 0.8 : 4.0)), 0)); }); truthy(t38522) ? t38522 : ({ const Value t38521 = ({ Value t38516; t38516 = ({ const Value t38518 = ({ const Value t38517 = get(element(RG_21675->v, ka_22734), NM(464), SITE(24539)); truthy(t38517) ? t38517 : get(element(RG_21675->v, kb_22735), NM(464), SITE(24540)); }); if (t38518.none()) goto L38515; get(t38518, NM(465), SITE(24541)); }); L38515: t38516; }); !truthy(t38521) ? t38521 : Value(less(H6_22741, ({ Value t38520 = get(({ const Value t38519 = get(element(RG_21675->v, ka_22734), NM(464), SITE(24542)); truthy(t38519) ? t38519 : get(element(RG_21675->v, kb_22735), NM(464), SITE(24543)); }), NM(465), SITE(24544)); add(t38520, Value((truthy(get(element(RG_21675->v, kind3_22738), NM(1371), SITE(24545))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t38525) ? t38525 : ({ const Value t38524 = ({ const Value t38523 = get(element(RG_21675->v, kind3_22738), NM(199), SITE(24546)); !truthy(t38523) ? t38523 : Value(less(z_22714, element(get(element(RG_21675->v, kind3_22738), NM(199), SITE(24547)), 0.0), 3)); }); !truthy(t38524) ? t38524 : Value(less(z_22714, element(get(element(RG_21675->v, kind3_22738), NM(199), SITE(24548)), 1.0), 2)); }); }); truthy(t38531) ? t38531 : ({ const Value t38530 = ({ const Value t38528 = get(element(RG_21675->v, kind3_22738), NM(1534), SITE(24549)); !truthy(t38528) ? t38528 : Value(less(H6_22741, ({ Value t38527 = get(element(RG_21675->v, kind3_22738), NM(1534), SITE(24550)); add(t38527, Value((90.0 * num(({ const Value t38526[] = {get(world_21663, NM(137), SITE(24551)), Value(546.0), Value((X_22732 / 260.0))}; call(G.noise_265, undefined, t38526, uint32_t(3)); }))))); }), 1)); }); !truthy(t38530) ? t38530 : Value(!truthy((high4_22740 = ({ const Value t38529 = get(element(RG_21675->v, kind3_22738), NM(1535), SITE(24552)); !truthy(t38529) ? t38529 : Value(less(r_22731, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_22740) && !truthy(get(element(RG_21675->v, kind3_22738), NM(1534), SITE(24553)))) && less(H6_22741, Value(1850.0), 1)) && ({ Value t38534 = ({ const Value t38532[] = {get(world_21663, NM(137), SITE(24554)), Value(581.0), i_22730}; call(G.hash_264, undefined, t38532, uint32_t(3)); }); less(t38534, ({ const Value t38533[] = {H6_22741, Value(1800.0), Value(2150.0)}; call(G.ease_263, undefined, t38533, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t38535 = land2_21679->v; ({ const Value t38536[] = {Value(X_22732), z_22714}; invoke(t38535, NM(333), SITE(24555), t38536, uint32_t(2)); }); }), Value(3.0), 1) && less(z_22714, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t38538 = less(z_22714, Value(62.0), 0); !t38538 ? Value(t38538) : ({ const Value t38537 = get(element(RG_21675->v, ka_22734), NM(130), SITE(24556)); truthy(t38537) ? t38537 : get(element(RG_21675->v, kb_22735), NM(130), SITE(24557)); }); }))) {
return null;
}
if (truthy(({ const bool t38542 = less(z_22714, Value(130.0), 0); !t38542 ? Value(t38542) : ({ const bool t38541 = f2580(Value(X_22732), tunnels_21807, stations_21808); t38541 ? Value(t38541) : lengthOf(({ const Value t38539 = world_21663; ({ const Value t38540[] = {Value((X_22732 - 6.0)), Value((X_22732 + 6.0)), TX(234)}; invoke(t38539, NM(75), SITE(24558), t38540, uint32_t(3)); }); }), SITE(24559)); }); }))) {
return null;
}
Value name3_22742 = (truthy(high4_22740) ? listed({TX(124), Value(0.6), Value(2.4)}) : ({ const Value t38543 = element(RG_21675->v, kind3_22738); ({ const Value t38544[] = {({ const Value t38545[] = {get(world_21663, NM(137), SITE(24560)), add(Value(585.0), n3_22713), i_22730}; call(G.hash_264, undefined, t38545, uint32_t(3)); }), (truthy(get(element(RG_21675->v, kind3_22738), NM(518), SITE(24562))) ? ({ const Value t38546[] = {get(world_21663, NM(137), SITE(24561)), Value(545.0), Value((X_22732 / 70000.0))}; call(G.noise_265, undefined, t38546, uint32_t(3)); }) : Value(0.0)), H6_22741}; invoke(t38543, NM(1067), SITE(24563), t38544, uint32_t(3)); }); })); const Value t38547 = listOf(name3_22742); Value name_22743 = element(t38547, 0.0); Value lo_22744 = element(t38547, 1.0); Value hi__22745 = element(t38547, 2.0);
return made(SHAPE(461), {Value(X_22732), H6_22741, name_22743, Value(({ double t38550 = (num(({ const Value t38548[] = {lo_22744, hi__22745, ({ const Value t38549[] = {get(world_21663, NM(137), SITE(24564)), Value(595.0), i_22730}; call(G.hash_264, undefined, t38549, uint32_t(3)); })}; call(G.mix3_261, undefined, t38548, uint32_t(3)); })) * (close3_22720 ? 0.72 : 1.0)); (t38550 * ((less(H6_22741, Value(1500.0), 1) && !equal(name_22743, TX(124))) ? 0.7 : 1.0)); })), ({ const Value t38551[] = {get(world_21663, NM(137), SITE(24565)), Value(590.0), i_22730}; call(G.hash_264, undefined, t38551, uint32_t(3)); }), Value(double(i32((num(({ const Value t38552[] = {get(world_21663, NM(137), SITE(24566)), Value(596.0), i_22730}; call(G.hash_264, undefined, t38552, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_22741});
}
Value w2347(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; const Value n3_22713 = c.fn->held_()[1]; const Value slot_22715 = c.fn->held_()[2]; Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_22720 = truthy(c.fn->held_()[4]); const Value z_22714 = c.fn->held_()[5]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_21811 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_21807 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_21808 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2347(c[0], world_21663, n3_22713, slot_22715, RG_21675, close3_22720, z_22714, land2_21679, blocked_21811, tunnels_21807, stations_21808)); }
// h5 65416
double f2389(double k2_23089, double gy_23071, Value M1_23072) { 
return (gy_23071 + ((num(element(M1_23072, 1.0)) - gy_23071) * k2_23089));
}
// at18 66232
Value f2444(Value z_23458, double d_23459, double z0_23453, Value q2_23452, Value world_21663, Box* land2_21679, Box* PX_21697, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double wide4_23460 = (1.35 + (1.5 * (1.0 - num(({ const Value t40441[] = {z_23458, Value(z0_23453), Value((z0_23453 + 5.0))}; call(G.ease_263, undefined, t40441, uint32_t(3)); }))))); Value X_23461 = add(get(q2_23452, NM(78), SITE(25651)), Value((d_23459 * wide4_23460))); Value h5_23462 = (less(z_23458, Value(46.0), 0) ? ({ const Value t40442 = world_21663; ({ const Value t40443[] = {X_23461}; invoke(t40442, NM(42), SITE(25652), t40443, uint32_t(1)); }); }) : (less(z_23458, Value(53.0), 0) ? ({ const Value t40444[] = {({ const Value t40445 = world_21663; ({ const Value t40446[] = {X_23461}; invoke(t40445, NM(42), SITE(25653), t40446, uint32_t(1)); }); }), ({ const Value t40447 = land2_21679->v; ({ const Value t40448[] = {X_23461, Value(53.0)}; invoke(t40447, NM(54), SITE(25654), t40448, uint32_t(2)); }); }), Value(((num(z_23458) - 46.0) / 7.0))}; call(G.mix3_261, undefined, t40444, uint32_t(3)); }) : ({ const Value t40449 = land2_21679->v; ({ const Value t40450[] = {X_23461, z_23458}; invoke(t40449, NM(54), SITE(25655), t40450, uint32_t(2)); }); })));
return listed({f2528(X_23461, z_23458, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(h5_23462, z_23458, yh_21694, H0_21691, f3_21682, dz_21674))});
}
// function 66130
Value w2625(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__21803 = c.fn->held_()[1]; const double M7_21798 = num(c.fn->held_()[2]); const Value edge7_21883 = c.fn->held_()[3]; const Value back6_21884 = c.fn->held_()[4]; const Value A3_21801 = c.fn->held_()[5]; const Value N__21802 = c.fn->held_()[6]; const Value P15_21799 = c.fn->held_()[7]; const double dX_21795 = num(c.fn->held_()[8]); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_21787 = c.fn->held_()[10]; const Value asphalt_21881 = c.fn->held_()[11]; Box* stop2_21809 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_21811 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_21793 = c.fn->held_()[15]; const Value st6_21664 = c.fn->held_()[16]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_21662 = c.fn->held_()[25]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_21663 = c.fn->held_()[27]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t42529 = WX_21719->v; ({ const Value t42530[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), made(SHAPE(483), {Value(function(w2626, "tracks", 0, {Q__21803, Value(M7_21798)}, 2)), edge7_21883, back6_21884, A3_21801, N__21802, P15_21799, Value(M7_21798), Value(dX_21795), FARS2_21791->v, Value(G.NEAR5_2162), lane3_21787, asphalt_21881, stop2_21809->v, blocked_21811->v, near14_21805->v, Q__21803, DIRTY_21793})}; invoke(t42529, NM(456), SITE(26898), t42530, uint32_t(2)); }); });
}
// function 68632
Value w2680(const Call& c) { (void)c;     Value p_24767 = c[0]; 
return element(p_24767, 0.0);
}
// function 70994
Value w2744(const Call& c) { (void)c;     Value i_25198 = c[0]; 
return Value((!equal(get(i_25198, NM(57), SITE(27931)), TX(204)) || less(get(i_25198, NM(139), SITE(27932)), Value(90.0), 0)));
}
// rocks 73721
Value f2856(Value K2_25917, Value n3_25918, Value z_25919, Value i0_25920, Value N9_25921, Value x02_25922, Value dx_25923, Value SP_25924, Value Y_25925) { Globals& G = *now_; 
Value deep4_25926 = ({ const Value t45523 = get(({ Value t45521 = get(K2_25917, NM(400), SITE(28845)); element(t45521, get(K2_25917, NM(401), SITE(28846))); }), NM(1641), SITE(28847)); truthy(t45523) ? t45523 : get(({ Value t45522 = get(K2_25917, NM(400), SITE(28848)); element(t45522, get(K2_25917, NM(403), SITE(28849))); }), NM(1641), SITE(28850)); });
if (((!truthy(deep4_25926) || less(z_25919, Value(150.0), 0)) || less(z_25919, Value(20000.0), 1))) {
return undefined;
}
const Value t45524 = K2_25917; needObject(t45524); Value c2_25927 = get(t45524, NM(160), SITE(28851)); Value css12_25928 = get(t45524, NM(263), SITE(28852)); Value mixc17_25929 = get(t45524, NM(264), SITE(28853)); Value L5_25930 = get(t45524, NM(192), SITE(28854)); Value world_25931 = get(t45524, NM(150), SITE(28855)); Value tone3_25932 = get(t45524, NM(313), SITE(28856)); Value sd_25933 = get(world_25931, NM(137), SITE(28857)); double m3_25934 = ({ Value t45525 = get(K2_25917, NM(202), SITE(28858)); (num(t45525) / num(add(z_25919, get(K2_25917, NM(314), SITE(28859))))); }); Value on13_25935 = ({ const Value t45526[] = {K2_25917, TX(2081)}; call(G.share4_2492, undefined, t45526, uint32_t(2)); }); double st6_25936 = Jmax(1.0, Jround((3.0 / num(SP_25924)))); bool rim4_25937 = equal(deep4_25926, TX(2082)); Value D10_25938 = ({ const Value t45527[] = {z_25919}; call(G.dip_2488, undefined, t45527, uint32_t(1)); }); double sh3_25939 = (rim4_25937 ? 0.0 : 0.0);

double a2_25941 = (-1.0);
{ double i_26010 = 0.0;
for (; less(Value(i_26010), N9_25921, 2); (i_26010 = (i_26010 + 1.0))) {
{
bool q2_26011 = (less(Value(i_26010), N9_25921, 0) && f2864(i_26010, i0_25920, dx_25923, Y_25925, K2_25917, on13_25935, rim4_25937, z_25919, sd_25933));
if ((q2_26011 && (a2_25941 < 0.0))) {
(void)(a2_25941 = i_26010);
}
if ((q2_26011 || (a2_25941 < 0.0))) {
continue;
}
double b_26012 = (i_26010 - 1.0);
if (((b_26012 - a2_25941) > 2.0)) {
(void)f2857(a2_25941, b_26012, K2_25917, D10_25938, sh3_25939, z_25919, m3_25934, sd_25933, i0_25920, dx_25923, on13_25935, css12_25928, c2_25927, x02_25922, SP_25924, Y_25925, st6_25936, tone3_25932, L5_25930, mixc17_25929, n3_25918);
}
(void)(a2_25941 = (-1.0));
}
} }
return undefined;
}
// camping 79289
Value f2935(Value K2_26504, Value X_26505, Value z_26506, Value i_26507, Value T6_26508) { Globals& G = *now_; 
Value P15_26509 = ({ const Value t46805[] = {K2_26504, X_26505, z_26506}; call(G.spot_2624, undefined, t46805, uint32_t(3)); }); Value Q6_26510 = Value(function(w2936, "Q6", 1, {K2_26504, X_26505, z_26506}, 2)); Value wood5_26511 = ({ const Value t46806 = T6_26508; ({ const Value t46807[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t46806, NM(182), SITE(29644), t46807, uint32_t(1)); }); }); bool big4_26512 = less(({ const Value t46808[] = {i_26507, Value(5.0)}; call(G.hash_264, undefined, t46808, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t46809 = add(X_26505, Value(9.0)); Value t46810 = add(z_26506, Value(1.5)); f2923(K2_26504, TX(2113), t46809, t46810, Value(7.0), i_26507, Value(function(w2937, "", 1, {T6_26508}, 2)), undefined, undefined); });
(void)({ const Value t46811 = K2_26504; ({ const Value t46812[] = {made(SHAPE(507), {(big4_26512 ? TX(2114) : TX(2115)), X_26505, Value(1.0), Value(0.0), Value(5.2), (big4_26512 ? TX(723) : TX(2116)), Value(0.0), Value(1.0), Value(true)}), z_26506, Value(function(w2938, "", 1, {z_26506, K2_26504}, 2))}; invoke(t46811, NM(1583), SITE(29645), t46812, uint32_t(3)); }); });
(void)({ const Value t46813 = P15_26509; ({ const Value t46814[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t46815 = T6_26508; ({ const Value t46816[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t46815, NM(182), SITE(29646), t46816, uint32_t(1)); }); })}; invoke(t46813, NM(275), SITE(29647), t46814, uint32_t(2)); }); });
(void)({ const Value t46817 = P15_26509; ({ const Value t46818[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_26511, Value(1.3)}; invoke(t46817, NM(276), SITE(29648), t46818, uint32_t(3)); }); });
for (Walk t46819(listed({Value((-3.9)), Value((-2.9))})); t46819.next();) { Value a2_26517 = t46819.now();
(void)({ const Value t46820 = P15_26509; ({ const Value t46821[] = {listed({listed({listed({Value((num(a2_26517) - 0.25)), Value(0.0)}), listed({add(a2_26517, Value(0.2)), Value(0.46)}), listed({Value((num(a2_26517) - 0.3)), Value(0.5)}), listed({Value((num(a2_26517) - 0.42)), Value(1.0)})}), listed({listed({add(a2_26517, Value(0.22)), Value(0.0)}), listed({Value((num(a2_26517) - 0.22)), Value(0.46)})})}), get(T6_26508, NM(269), SITE(29649)), Value(1.1)}; invoke(t46820, NM(276), SITE(29650), t46821, uint32_t(3)); }); });
}
Value nite_26513 = ({ const Value t46822[] = {K2_26504, i_26507}; call(G.lamp4_2614, undefined, t46822, uint32_t(2)); });
(void)({ const Value t46823[] = {K2_26504, nite_26513, Value(function(w2939, "", 0, {K2_26504, P15_26509, X_26505, z_26506, i_26507}, 2))}; call(G.show_2615, undefined, t46823, uint32_t(3)); });
(void)({ const Value t46824[] = {K2_26504, Value((1.0 - num(nite_26513))), Value(function(w2940, "", 0, {K2_26504, X_26505, z_26506, i_26507}, 2))}; call(G.show_2615, undefined, t46824, uint32_t(3)); });
(void)({ Q6_26510; undefined; });
return undefined;
}
// function 80300
Value w2969(const Call& c) { (void)c;     Value R5_26747 = c[0]; 
return ({ const Value t47418 = get(R5_26747, NM(463), SITE(30009)); truthy(t47418) ? t47418 : Value(0.0); });
}
// function 81177
Value w3009(const Call& c) { (void)c;   const Value w_26995 = c.fn->held_()[0]; const double H6_27032 = num(c.fn->held_()[1]);  Value __27035 = c[0]; Value e_27036 = c[1]; 
return listed({listed({Value((num(w_26995) * (0.04 + (0.083 * num(e_27036))))), Value((H6_27032 + 0.3))}), listed({Value((num(w_26995) * (0.045 + (0.083 * num(e_27036))))), Value((H6_27032 + 2.4))})});
}
// function 83701
Value w3093(const Call& c) { (void)c;   const double w_27697 = num(c.fn->held_()[0]);  Value y_27709 = c[0]; 
return listed({listed({Value(0.3), y_27709}), listed({Value((w_27697 - 0.3)), y_27709})});
}
// shrine 84013
Value f3098(Value K2_27775, Value P15_27776, double a2_27777, Value h4_27778, Value kind3_27779, Value mat5_27780, Value r_27781, double u_27782, bool fine2_27783) { Globals& G = *now_; 
Value br_27784 = ({ const Value t49526[] = {({ Value t49528 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t49528, double(i32((num(({ const Value t49527[] = {Value(u_27782)}; call(r_27781, undefined, t49527, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27780, undefined, t49526, uint32_t(1)); }); Value pale2_27785 = ({ const Value t49529[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_27780, undefined, t49529, uint32_t(1)); }); Value gold2_27786 = ({ const Value t49530[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_27780, undefined, t49530, uint32_t(1)); }); Value body3_27787 = (equal(kind3_27779, Value(3.0)) ? pale2_27785 : br_27784); double w_27788 = (num(h4_27778) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_27779))); Value dk_27790 = ({ const Value t49531[] = {K2_27775, Value(0.5)}; call(G.shade6_2784, undefined, t49531, uint32_t(2)); });
if (equal(kind3_27779, Value(0.0))) {
{
(void)f3099(0.0, 0.1, 1.0, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)f3099(0.1, 0.2, 0.84, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)f3099(0.2, 0.3, 0.7, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)f3100(0.3, 0.82, 0.52, body3_27787, P15_27776, a2_27777, w_27788, h4_27778, fine2_27783);
(void)({ const Value t49532 = P15_27776; ({ const Value t49533[] = {listed({listed({Value((a2_27777 - (w_27788 * 0.09))), Value((num(h4_27778) * 0.74))}), listed({Value(a2_27777), h4_27778}), listed({Value((a2_27777 + (w_27788 * 0.09))), Value((num(h4_27778) * 0.74))})}), (less(({ const Value t49534[] = {Value((u_27782 + 1.0))}; call(r_27781, undefined, t49534, uint32_t(1)); }), Value(0.4), 0) ? gold2_27786 : body3_27787), Value(fine2_27783)}; invoke(t49532, NM(275), SITE(31275), t49533, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_27779, Value(1.0)) || equal(kind3_27779, Value(3.0)))) {
{
(void)f3099(0.0, 0.34, 0.9, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)f3099(0.34, 0.42, 0.74, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)f3099(0.42, 0.5, 0.58, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)({ const Value t49535 = P15_27776; ({ const Value t49536[] = {listed({listed({Value((a2_27777 - (w_27788 * 0.4))), Value((num(h4_27778) * 0.5))}), listed({Value((a2_27777 - (w_27788 * 0.4))), Value((num(h4_27778) * 0.74)), Value((a2_27777 - (w_27788 * 0.1))), Value((num(h4_27778) * 0.88))}), listed({Value(a2_27777), h4_27778}), listed({Value((a2_27777 + (w_27788 * 0.1))), Value((num(h4_27778) * 0.88))}), listed({Value((a2_27777 + (w_27788 * 0.4))), Value((num(h4_27778) * 0.74)), Value((a2_27777 + (w_27788 * 0.4))), Value((num(h4_27778) * 0.5))})}), (equal(kind3_27779, Value(3.0)) ? gold2_27786 : body3_27787), Value(fine2_27783)}; invoke(t49535, NM(522), SITE(31276), t49536, uint32_t(3)); }); });
for (Walk t49537(listed({Value((-1.0)), Value(1.0)})); t49537.next();) { Value d2_27802 = t49537.now();
{
(void)({ const Value t49538 = P15_27776; ({ const Value t49539[] = {listed({listed({Value((a2_27777 + ((num(d2_27802) * w_27788) * 0.86))), Value((num(h4_27778) * 0.34))}), listed({Value((a2_27777 + ((num(d2_27802) * w_27788) * 0.8))), Value((num(h4_27778) * 0.46))}), listed({Value((a2_27777 + ((num(d2_27802) * w_27788) * 0.72))), Value((num(h4_27778) * 0.34))})}), body3_27787, Value(fine2_27783)}; invoke(t49538, NM(275), SITE(31277), t49539, uint32_t(3)); }); });
(void)({ const Value t49540 = P15_27776; ({ const Value t49541[] = {listed({listed({Value((a2_27777 + ((num(d2_27802) * w_27788) * 0.62))), Value((num(h4_27778) * 0.42))}), listed({Value((a2_27777 + ((num(d2_27802) * w_27788) * 0.56))), Value((num(h4_27778) * 0.54))}), listed({Value((a2_27777 + ((num(d2_27802) * w_27788) * 0.5))), Value((num(h4_27778) * 0.42))})}), body3_27787, Value(fine2_27783)}; invoke(t49540, NM(275), SITE(31278), t49541, uint32_t(3)); }); });
}
}
(void)({ const Value t49542 = P15_27776; ({ const Value t49543[] = {listed({listed({Value((a2_27777 - (w_27788 * 0.3))), Value(0.0)}), listed({Value((a2_27777 - (w_27788 * 0.3))), Value((num(h4_27778) * 0.24))}), listed({Value(a2_27777), Value((num(h4_27778) * 0.38))}), listed({Value((a2_27777 + (w_27788 * 0.3))), Value((num(h4_27778) * 0.24))}), listed({Value((a2_27777 + (w_27788 * 0.3))), Value(0.0)})}), body3_27787, Value(fine2_27783)}; invoke(t49542, NM(275), SITE(31279), t49543, uint32_t(3)); }); });
}
} else {
if (equal(kind3_27779, Value(2.0))) {
{
(void)f3099(0.0, 0.4, 0.8, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)({ const Value t49544 = P15_27776; ({ const Value t49545[] = {listed({listed({Value((a2_27777 - (w_27788 * 0.92))), Value((num(h4_27778) * 0.4))}), listed({Value((a2_27777 - (w_27788 * 0.3))), Value((num(h4_27778) * 0.62))}), listed({Value((a2_27777 + (w_27788 * 0.3))), Value((num(h4_27778) * 0.62))}), listed({Value((a2_27777 + (w_27788 * 0.92))), Value((num(h4_27778) * 0.4))})}), body3_27787, Value(fine2_27783)}; invoke(t49544, NM(275), SITE(31280), t49545, uint32_t(3)); }); });
(void)f3100(0.6, 1.0, 0.34, body3_27787, P15_27776, a2_27777, w_27788, h4_27778, fine2_27783);
}
} else {
{
(void)f3099(0.0, 0.3, 1.0, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)f3099(0.3, 0.44, 0.8, P15_27776, a2_27777, w_27788, h4_27778, body3_27787, fine2_27783);
(void)({ const Value t49546 = P15_27776; ({ const Value t49547[] = {listed({listed({Value((a2_27777 - (w_27788 * 0.66))), Value((num(h4_27778) * 0.44))}), listed({Value((a2_27777 - (w_27788 * 0.6))), Value((num(h4_27778) * 0.78))}), listed({Value((a2_27777 - (w_27788 * 0.3))), Value((num(h4_27778) * 0.7))}), listed({Value((a2_27777 - (w_27788 * 0.1))), Value((num(h4_27778) * 0.9))}), listed({Value((a2_27777 + (w_27788 * 0.3))), Value((num(h4_27778) * 0.74))}), listed({Value((a2_27777 + (w_27788 * 0.5))), Value((num(h4_27778) * 0.8))}), listed({Value((a2_27777 + (w_27788 * 0.66))), Value((num(h4_27778) * 0.44))})}), body3_27787, Value(fine2_27783)}; invoke(t49546, NM(275), SITE(31281), t49547, uint32_t(3)); }); });
if (fine2_27783) {
(void)({ const Value t49548 = P15_27776; ({ const Value t49549[] = {({ const Value t49550[] = {Value(((u_27782 * 7.0) + 3.0)), Value(a2_27777), Value((num(h4_27778) * 0.84)), Value((w_27788 * 0.34)), Value((num(h4_27778) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t49550, uint32_t(7)); }), ({ const Value t49551[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_27780, undefined, t49551, uint32_t(1)); }), Value(false)}; invoke(t49548, NM(275), SITE(31282), t49549, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_27783) {
return undefined;
}
double door4_27792 = (w_27788 * 0.13);
if (!equal(kind3_27779, Value(0.0))) {
{
(void)({ const Value t49552 = P15_27776; ({ const Value t49553[] = {listed({listed({Value((a2_27777 - door4_27792)), Value(0.0)}), listed({Value((a2_27777 - door4_27792)), Value((num(h4_27778) * 0.13))}), listed({Value((a2_27777 - door4_27792)), Value((num(h4_27778) * 0.2)), Value(a2_27777), Value((num(h4_27778) * 0.22))}), listed({Value((a2_27777 + door4_27792)), Value((num(h4_27778) * 0.2)), Value((a2_27777 + door4_27792)), Value((num(h4_27778) * 0.13))}), listed({Value((a2_27777 + door4_27792)), Value(0.0)})}), dk_27790}; invoke(t49552, NM(522), SITE(31283), t49553, uint32_t(2)); }); });
if (!equal(kind3_27779, Value(2.0))) {
for (Walk t49554(listed({Value((-0.58)), Value(0.58)})); t49554.next();) { Value d2_27803 = t49554.now();
(void)({ const Value t49555 = P15_27776; ({ const Value t49556[] = {listed({listed({Value(((a2_27777 + (num(d2_27803) * w_27788)) - (door4_27792 * 0.6))), Value((num(h4_27778) * 0.06))}), listed({Value(((a2_27777 + (num(d2_27803) * w_27788)) - (door4_27792 * 0.6))), Value((num(h4_27778) * 0.14))}), listed({Value((a2_27777 + (num(d2_27803) * w_27788))), Value((num(h4_27778) * 0.2)), Value(((a2_27777 + (num(d2_27803) * w_27788)) + (door4_27792 * 0.6))), Value((num(h4_27778) * 0.14))}), listed({Value(((a2_27777 + (num(d2_27803) * w_27788)) + (door4_27792 * 0.6))), Value((num(h4_27778) * 0.06))})}), dk_27790, Value(false)}; invoke(t49555, NM(522), SITE(31284), t49556, uint32_t(3)); }); });
}
}
}
}
Value l_27793 = Value(array());
{ double e_27804 = 1.0;
for (; ({ double t49558 = e_27804; (t49558 < (((num(h4_27778) * num(get(P15_27776, NM(265), SITE(31285)))) > 90.0) ? 9.0 : 5.0)); }); (e_27804 = (e_27804 + 1.0))) {
{
double y_27805 = ({ double t49560 = ({ double t49559 = (num(h4_27778) * (equal(kind3_27779, Value(0.0)) ? 0.3 : 0.34)); (t49559 * e_27804); }); (t49560 / (((num(h4_27778) * num(get(P15_27776, NM(265), SITE(31286)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t49561 = l_27793; ({ const Value t49562[] = {listed({listed({Value((a2_27777 - (w_27788 * 0.84))), Value(y_27805)}), listed({Value((a2_27777 + (w_27788 * 0.84))), Value(y_27805)})})}; invoke(t49561, NM(2), SITE(31287), t49562, uint32_t(1)); }); });
}
} }
(void)({ const Value t49563 = P15_27776; ({ const Value t49564[] = {l_27793, ({ const Value t49565[] = {K2_27775, Value(0.13)}; call(G.shade6_2784, undefined, t49565, uint32_t(2)); }), Value(0.6)}; invoke(t49563, NM(276), SITE(31288), t49564, uint32_t(3)); }); });
Value d_27794 = ({ const Value t49566[] = {K2_27775}; call(G.sunSide2_2711, undefined, t49566, uint32_t(1)); });
if (less(get(get(K2_27775, NM(192), SITE(31289)), NM(292), SITE(31290)), Value(0.1), 1)) {
(void)({ const Value t49567 = P15_27776; ({ const Value t49568[] = {listed({listed({Value((a2_27777 - ({ double t49569 = ((num(d_27794) * w_27788) * 0.3); (t49569 * num(get(P15_27776, NM(145), SITE(31291)))); }))), Value(0.0)}), listed({Value((a2_27777 - ({ double t49570 = ((num(d_27794) * w_27788) * 0.3); (t49570 * num(get(P15_27776, NM(145), SITE(31292)))); }))), Value((num(h4_27778) * 0.4))}), listed({Value((a2_27777 - ({ double t49571 = ((num(d_27794) * w_27788) * 0.05); (t49571 * num(get(P15_27776, NM(145), SITE(31293)))); }))), Value((num(h4_27778) * 0.7))}), listed({Value((a2_27777 - ({ double t49572 = ((num(d_27794) * w_27788) * 0.5); (t49572 * num(get(P15_27776, NM(145), SITE(31294)))); }))), Value((num(h4_27778) * 0.42))}), listed({Value((a2_27777 - ({ double t49573 = ((num(d_27794) * w_27788) * 0.84); (t49573 * num(get(P15_27776, NM(145), SITE(31295)))); }))), Value((num(h4_27778) * 0.3))}), listed({Value((a2_27777 - ({ double t49574 = ((num(d_27794) * w_27788) * 0.84); (t49574 * num(get(P15_27776, NM(145), SITE(31296)))); }))), Value(0.0)})}), ({ const Value t49575[] = {K2_27775, Value((0.14 * num(get(get(K2_27775, NM(192), SITE(31297)), NM(292), SITE(31298)))))}; call(G.shade6_2784, undefined, t49575, uint32_t(2)); }), Value(false)}; invoke(t49567, NM(275), SITE(31299), t49568, uint32_t(3)); }); });
}
return undefined;
}
// ranks 84070
Value f3107(Value K2_27843, Value z_27844, Value i0_27845, Value N9_27846, Value x02_27847, Value dx_27848, Value SP_27849, Value Y_27850) { Globals& G = *now_; 
const Value t49630 = K2_27843; needObject(t49630); Value c2_27851 = get(t49630, NM(160), SITE(31339)); Value L5_27852 = get(t49630, NM(192), SITE(31340)); Value css12_27853 = get(t49630, NM(263), SITE(31341)); Value mixc17_27854 = get(t49630, NM(264), SITE(31342)); Value tone3_27855 = get(t49630, NM(313), SITE(31343)); Value world_27856 = get(t49630, NM(150), SITE(31344)); Value PX_27857 = get(t49630, NM(323), SITE(31345)); Value PY_27858 = get(t49630, NM(324), SITE(31346)); Value sd_27859 = get(world_27856, NM(137), SITE(31347)); Value sets2_27860 = element(made(SHAPE(518), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_27844);

for (Walk t49631(sets2_27860); t49631.next();) { Value zz_27871 = t49631.now();
{
double m3_27872 = ({ Value t49632 = get(K2_27843, NM(202), SITE(31348)); (num(t49632) / num(add(zz_27871, get(K2_27843, NM(314), SITE(31349))))); }); double G21_27873 = 6.6; double a2_27874 = (std::floor((num(({ Value t49635 = get(K2_27843, NM(78), SITE(31350)); add(t49635, Value((({ Value t49634 = get(get(K2_27843, NM(113), SITE(31351)), NM(7), SITE(31352)); (num(t49634) - num(({ const Value t49633[] = {get(K2_27843, NM(78), SITE(31353)), zz_27871}; call(PX_27857, undefined, t49633, uint32_t(2)); }))); }) / m3_27872))); })) / G21_27873)) - 1.0); double b_27875 = (std::ceil((num(({ Value t49638 = get(K2_27843, NM(78), SITE(31354)); add(t49638, Value((({ Value t49637 = get(K2_27843, NM(327), SITE(31355)); (num(t49637) - num(({ const Value t49636[] = {get(K2_27843, NM(78), SITE(31356)), zz_27871}; call(PX_27857, undefined, t49636, uint32_t(2)); }))); }) / m3_27872))); })) / G21_27873)) + 1.0); Value crowns2_27876 = Value(array()); Value palms2_27877 = Value(array()); Value bark2_27878 = Value(array()); Value cups2_27879 = Value(array());
{ double i_27884 = a2_27874;
for (; (i_27884 <= b_27875); (i_27884 = (i_27884 + 1.0))) {
{
double X_27885 = ({ double t49640 = (i_27884 * G21_27873); (t49640 + Jmod((num(zz_27871) * 1.7), G21_27873)); });
if (!truthy(f3110(X_27885, world_27856, sd_27859, K2_27843, z_27844))) {
continue;
}
Value x_27886 = ({ const Value t49641[] = {Value(X_27885), zz_27871}; call(PX_27857, undefined, t49641, uint32_t(2)); }); Value y_27887 = (equal(zz_27871, z_27844) ? f3108(X_27885, dx_27848, i0_27845, N9_27846, Y_27850) : ({ Value t49649 = f3108(X_27885, dx_27848, i0_27845, N9_27846, Y_27850); add(t49649, Value(({ Value t49648 = ({ const Value t49642[] = {({ const Value t49643 = get(K2_27843, NM(150), SITE(31357)); ({ const Value t49644[] = {Value(X_27885)}; invoke(t49643, NM(42), SITE(31358), t49644, uint32_t(1)); }); }), zz_27871}; call(PY_27858, undefined, t49642, uint32_t(2)); }); (num(t49648) - num(({ const Value t49645[] = {({ const Value t49646 = get(K2_27843, NM(150), SITE(31359)); ({ const Value t49647[] = {Value(X_27885)}; invoke(t49646, NM(42), SITE(31360), t49647, uint32_t(1)); }); }), z_27844}; call(PY_27858, undefined, t49645, uint32_t(2)); }))); }))); })); double k_27888 = f3109(X_27885, sd_27859); double t_27889 = (0.92 + (0.16 * num(({ const Value t49650[] = {sd_27859, Value(2322.0), Value(i_27884), Value(double(i32(num(zz_27871)) | i32(0.0)))}; call(G.hash_264, undefined, t49650, uint32_t(4)); }))));
(void)({ const Value t49651 = ((k_27888 == 1.0) ? crowns2_27876 : palms2_27877); ({ const Value t49652[] = {listed({x_27886, y_27887, Value(t_27889), Value(i_27884)})}; invoke(t49651, NM(2), SITE(31361), t49652, uint32_t(1)); }); });
if ((k_27888 == 1.0)) {
{
(void)({ const Value t49653 = bark2_27878; ({ const Value t49654[] = {listed({x_27886, y_27887, Value(t_27889)})}; invoke(t49653, NM(2), SITE(31362), t49654, uint32_t(1)); }); });
if (less(({ const Value t49655[] = {sd_27859, Value(2323.0), Value(i_27884)}; call(G.hash_264, undefined, t49655, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t49656 = cups2_27879; ({ const Value t49657[] = {listed({x_27886, y_27887})}; invoke(t49656, NM(2), SITE(31363), t49657, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_27880 = ({ double t49658 = (equal(z_27844, Value(150.0)) ? 0.5 : (equal(z_27844, Value(95.0)) ? 0.3 : 0.12)); (t49658 + (0.3 * (1.0 - num(get(L5_27852, NM(293), SITE(31364)))))); }); Value leaf4_27881 = ({ const Value t49659[] = {({ const Value t49660[] = {({ const Value t49661[] = {z_27844, ({ const Value t49662 = L5_27852; ({ const Value t49663[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t49662, NM(297), SITE(31365), t49663, uint32_t(1)); }); })}; call(tone3_27855, undefined, t49661, uint32_t(2)); }), get(L5_27852, NM(79), SITE(31366)), Value(deep4_27880)}; call(mixc17_27854, undefined, t49660, uint32_t(3)); })}; call(css12_27853, undefined, t49659, uint32_t(1)); }); Value stem2_27882 = ({ const Value t49664[] = {({ const Value t49665[] = {({ const Value t49666[] = {z_27844, ({ const Value t49667 = L5_27852; ({ const Value t49668[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t49667, NM(297), SITE(31367), t49668, uint32_t(1)); }); })}; call(tone3_27855, undefined, t49666, uint32_t(2)); }), get(L5_27852, NM(79), SITE(31368)), Value(deep4_27880)}; call(mixc17_27854, undefined, t49665, uint32_t(3)); })}; call(css12_27853, undefined, t49664, uint32_t(1)); }); Value frondy_27883 = ({ const Value t49669[] = {({ const Value t49670[] = {({ const Value t49671[] = {z_27844, ({ const Value t49672 = L5_27852; ({ const Value t49673[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49672, NM(297), SITE(31369), t49673, uint32_t(1)); }); })}; call(tone3_27855, undefined, t49671, uint32_t(2)); }), get(L5_27852, NM(79), SITE(31370)), Value(deep4_27880)}; call(mixc17_27854, undefined, t49670, uint32_t(3)); })}; call(css12_27853, undefined, t49669, uint32_t(1)); });
if (truthy(lengthOf(crowns2_27876, SITE(31371)))) {
{
(void)({ const Value t49674 = c2_27851; invoke(t49674, NM(180), SITE(31372), nullptr, uint32_t(0)); });
for (Walk t49675(bark2_27878); t49675.next();) { const Value t49676 = listOf(t49675.now()); Value x_27890 = element(t49676, 0.0); Value y_27891 = element(t49676, 1.0); Value t_27892 = element(t49676, 2.0);
{
(void)({ const Value t49677 = c2_27851; ({ const Value t49678[] = {Value((num(x_27890) - (0.17 * m3_27872))), add(y_27891, Value(1.0))}; invoke(t49677, NM(187), SITE(31373), t49678, uint32_t(2)); }); });
(void)({ const Value t49679 = c2_27851; ({ const Value t49680[] = {Value((num(x_27890) - (0.1 * m3_27872))), Value((num(y_27891) - ((9.0 * m3_27872) * num(t_27892))))}; invoke(t49679, NM(186), SITE(31374), t49680, uint32_t(2)); }); });
(void)({ const Value t49681 = c2_27851; ({ const Value t49682[] = {add(x_27890, Value((0.1 * m3_27872))), Value((num(y_27891) - ((9.0 * m3_27872) * num(t_27892))))}; invoke(t49681, NM(186), SITE(31375), t49682, uint32_t(2)); }); });
(void)({ const Value t49683 = c2_27851; ({ const Value t49684[] = {add(x_27890, Value((0.19 * m3_27872))), add(y_27891, Value(1.0))}; invoke(t49683, NM(186), SITE(31376), t49684, uint32_t(2)); }); });
(void)({ const Value t49685 = c2_27851; ({ const Value t49686[] = {x_27890, Value((num(y_27891) - (6.4 * m3_27872)))}; invoke(t49685, NM(187), SITE(31377), t49686, uint32_t(2)); }); });
(void)({ const Value t49687 = c2_27851; ({ const Value t49688[] = {Value((num(x_27890) - (1.7 * m3_27872))), Value((num(y_27891) - (9.6 * m3_27872)))}; invoke(t49687, NM(186), SITE(31378), t49688, uint32_t(2)); }); });
(void)({ const Value t49689 = c2_27851; ({ const Value t49690[] = {Value((num(x_27890) - (1.5 * m3_27872))), Value((num(y_27891) - (9.7 * m3_27872)))}; invoke(t49689, NM(186), SITE(31379), t49690, uint32_t(2)); }); });
(void)({ const Value t49691 = c2_27851; ({ const Value t49692[] = {add(x_27890, Value((0.1 * m3_27872))), Value((num(y_27891) - (6.8 * m3_27872)))}; invoke(t49691, NM(186), SITE(31380), t49692, uint32_t(2)); }); });
(void)({ const Value t49693 = c2_27851; ({ const Value t49694[] = {x_27890, Value((num(y_27891) - (6.9 * m3_27872)))}; invoke(t49693, NM(187), SITE(31381), t49694, uint32_t(2)); }); });
(void)({ const Value t49695 = c2_27851; ({ const Value t49696[] = {add(x_27890, Value((1.6 * m3_27872))), Value((num(y_27891) - (10.0 * m3_27872)))}; invoke(t49695, NM(186), SITE(31382), t49696, uint32_t(2)); }); });
(void)({ const Value t49697 = c2_27851; ({ const Value t49698[] = {add(x_27890, Value((1.8 * m3_27872))), Value((num(y_27891) - (9.9 * m3_27872)))}; invoke(t49697, NM(186), SITE(31383), t49698, uint32_t(2)); }); });
(void)({ const Value t49699 = c2_27851; ({ const Value t49700[] = {add(x_27890, Value((0.1 * m3_27872))), Value((num(y_27891) - (6.3 * m3_27872)))}; invoke(t49699, NM(186), SITE(31384), t49700, uint32_t(2)); }); });
}
}
(void)({ const Value t49701 = stem2_27882; set(c2_27851, NM(27), t49701, SITE(31385)); t49701; });
(void)({ const Value t49702 = c2_27851; invoke(t49702, NM(182), SITE(31386), nullptr, uint32_t(0)); });
(void)({ const Value t49703 = c2_27851; invoke(t49703, NM(180), SITE(31387), nullptr, uint32_t(0)); });
for (Walk t49704(crowns2_27876); t49704.next();) { const Value t49705 = listOf(t49704.now()); Value x_27893 = element(t49705, 0.0); Value y_27894 = element(t49705, 1.0); Value t_27895 = element(t49705, 2.0); Value i_27896 = element(t49705, 3.0);
{ double e_27897 = 0.0;
for (; (e_27897 < 5.0); (e_27897 = (e_27897 + 1.0))) {
{
Value px3_27898 = ({ Value t49708 = add(x_27893, Value((((e_27897 - 2.0) * 1.7) * m3_27872))); add(t49708, Value(((0.8 * m3_27872) * (num(({ const Value t49707[] = {sd_27859, i_27896, Value(e_27897)}; call(G.hash_264, undefined, t49707, uint32_t(3)); })) - 0.5)))); }); double py2_27899 = (num(y_27894) - ((({ double t49710 = (10.6 + (1.5 * (1.0 - (std::fabs((e_27897 - 2.0)) / 2.0)))); (t49710 + (0.8 * num(({ const Value t49709[] = {sd_27859, i_27896, Value(e_27897), Value(3.0)}; call(G.hash_264, undefined, t49709, uint32_t(4)); })))); }) * m3_27872) * num(t_27895))); double w_27900 = ((1.7 + (0.5 * num(({ const Value t49711[] = {sd_27859, i_27896, Value(e_27897), Value(5.0)}; call(G.hash_264, undefined, t49711, uint32_t(4)); })))) * m3_27872);
(void)({ const Value t49712 = c2_27851; ({ const Value t49713[] = {add(px3_27898, Value(w_27900)), Value(py2_27899)}; invoke(t49712, NM(187), SITE(31388), t49713, uint32_t(2)); }); });
(void)({ const Value t49714 = c2_27851; ({ const Value t49715[] = {px3_27898, Value(py2_27899), Value(w_27900), Value((1.45 * m3_27872)), Value(0.0), Value(0.0), Value(G.TAU42_2778)}; invoke(t49714, NM(181), SITE(31389), t49715, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t49716 = leaf4_27881; set(c2_27851, NM(27), t49716, SITE(31390)); t49716; });
(void)({ const Value t49717 = c2_27851; invoke(t49717, NM(182), SITE(31391), nullptr, uint32_t(0)); });
if (less(z_27844, Value(150.0), 0)) {
{
(void)({ const Value t49718 = c2_27851; invoke(t49718, NM(180), SITE(31392), nullptr, uint32_t(0)); });
for (Walk t49719(crowns2_27876); t49719.next();) { const Value t49720 = listOf(t49719.now()); Value x_27901 = element(t49720, 0.0); Value y_27902 = element(t49720, 1.0); Value t_27903 = element(t49720, 2.0); Value i_27904 = element(t49720, 3.0);
{ double e_27905 = 0.0;
for (; (e_27905 < 5.0); (e_27905 = (e_27905 + 1.0))) {
{
Value px3_27906 = ({ Value t49723 = add(x_27901, Value((((e_27905 - 2.0) * 1.7) * m3_27872))); add(t49723, Value(((0.8 * m3_27872) * (num(({ const Value t49722[] = {sd_27859, i_27904, Value(e_27905)}; call(G.hash_264, undefined, t49722, uint32_t(3)); })) - 0.5)))); }); double py2_27907 = (num(y_27902) - ((({ double t49725 = (10.6 + (1.5 * (1.0 - (std::fabs((e_27905 - 2.0)) / 2.0)))); (t49725 + (0.8 * num(({ const Value t49724[] = {sd_27859, i_27904, Value(e_27905), Value(3.0)}; call(G.hash_264, undefined, t49724, uint32_t(4)); })))); }) * m3_27872) * num(t_27903))); double w_27908 = ((1.7 + (0.5 * num(({ const Value t49726[] = {sd_27859, i_27904, Value(e_27905), Value(5.0)}; call(G.hash_264, undefined, t49726, uint32_t(4)); })))) * m3_27872);
(void)({ const Value t49727 = c2_27851; ({ const Value t49728[] = {Value((num(px3_27906) - (w_27908 * 0.7))), Value((py2_27907 - (1.03 * m3_27872)))}; invoke(t49727, NM(187), SITE(31393), t49728, uint32_t(2)); }); });
(void)({ const Value t49729 = c2_27851; ({ const Value t49730[] = {px3_27906, Value(py2_27907), Value(w_27908), Value((1.45 * m3_27872)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t49729, NM(181), SITE(31394), t49730, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t49732 = ({ const Value t49731[] = {get(K2_27843, NM(49), SITE(31395)), Value(0.3)}; call(css12_27853, undefined, t49731, uint32_t(2)); }); set(c2_27851, NM(179), t49732, SITE(31396)); t49732; });
(void)({ const double t49733 = 0.7; set(c2_27851, NM(183), Value(t49733), SITE(31397)); t49733; });
(void)({ const Value t49734 = c2_27851; invoke(t49734, NM(184), SITE(31398), nullptr, uint32_t(0)); });
}
}
if (equal(z_27844, Value(68.0))) {
{
(void)({ const Value t49735 = c2_27851; invoke(t49735, NM(180), SITE(31399), nullptr, uint32_t(0)); });
for (Walk t49736(cups2_27879); t49736.next();) { const Value t49737 = listOf(t49736.now()); Value x_27909 = element(t49737, 0.0); Value y_27910 = element(t49737, 1.0);
(void)({ const Value t49738 = c2_27851; ({ const Value t49739[] = {add(x_27909, Value((0.1 * m3_27872))), Value((num(y_27910) - (1.35 * m3_27872))), Value((0.26 * m3_27872)), Value((0.2 * m3_27872))}; invoke(t49738, NM(245), SITE(31400), t49739, uint32_t(4)); }); });
}
(void)({ const Value t49743 = ({ const Value t49740[] = {({ const Value t49741 = L5_27852; ({ const Value t49742[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t49741, NM(297), SITE(31401), t49742, uint32_t(1)); }); }), Value(0.9)}; call(css12_27853, undefined, t49740, uint32_t(2)); }); set(c2_27851, NM(27), t49743, SITE(31402)); t49743; });
(void)({ const Value t49744 = c2_27851; invoke(t49744, NM(182), SITE(31403), nullptr, uint32_t(0)); });
(void)({ const Value t49745 = c2_27851; invoke(t49745, NM(180), SITE(31404), nullptr, uint32_t(0)); });
for (Walk t49746(cups2_27879); t49746.next();) { const Value t49747 = listOf(t49746.now()); Value x_27911 = element(t49747, 0.0); Value y_27912 = element(t49747, 1.0);
{
(void)({ const Value t49748 = c2_27851; ({ const Value t49749[] = {Value((num(x_27911) - (0.14 * m3_27872))), Value((num(y_27912) - (1.9 * m3_27872)))}; invoke(t49748, NM(187), SITE(31405), t49749, uint32_t(2)); }); });
(void)({ const Value t49750 = c2_27851; ({ const Value t49751[] = {add(x_27911, Value((0.14 * m3_27872))), Value((num(y_27912) - (1.4 * m3_27872)))}; invoke(t49750, NM(186), SITE(31406), t49751, uint32_t(2)); }); });
}
}
(void)({ const Value t49755 = ({ const Value t49752[] = {({ const Value t49753 = L5_27852; ({ const Value t49754[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t49753, NM(297), SITE(31407), t49754, uint32_t(1)); }); }), Value(0.8)}; call(css12_27853, undefined, t49752, uint32_t(2)); }); set(c2_27851, NM(179), t49755, SITE(31408)); t49755; });
(void)({ const double t49756 = 0.9; set(c2_27851, NM(183), Value(t49756), SITE(31409)); t49756; });
(void)({ const Value t49757 = c2_27851; invoke(t49757, NM(184), SITE(31410), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_27877, SITE(31411)))) {
{
Value SH3_27913 = get(get(K2_27843, NM(304), SITE(31412)), NM(1674), SITE(31413));
for (Walk t49758(palms2_27877); t49758.next();) { const Value t49759 = listOf(t49758.now()); Value x_27914 = element(t49759, 0.0); Value y_27915 = element(t49759, 1.0); Value t_27916 = element(t49759, 2.0); Value i_27917 = element(t49759, 3.0);
if (truthy(({ const double t49760 = Jmod(num(i_27917), 9.0); !truthy(t49760) ? Value(t49760) : Value((Jmod(num(add(i_27917, Value(double(i32(num(zz_27871)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_27918 = element(SH3_27913, Jmod((Jmod(num(i_27917), 6.0) + 6.0), 6.0)); Value q2_27919 = (truthy(({ const bool t49761 = less(z_27844, Value(68.0), 1); !t49761 ? Value(t49761) : get(g_27918, NM(433), SITE(31415)); })) ? get(g_27918, NM(433), SITE(31414)) : g_27918); double H6_27920 = ((10.4 * m3_27872) * num(t_27916));
(void)({ const Value t49762 = c2_27851; invoke(t49762, NM(180), SITE(31416), nullptr, uint32_t(0)); });
(void)({ const Value t49763 = K2_27843; ({ const Value t49764[] = {c2_27851, q2_27919, x_27914, add(y_27915, Value(1.0)), Value(H6_27920)}; invoke(t49763, NM(307), SITE(31417), t49764, uint32_t(5)); }); });
(void)({ const Value t49765 = frondy_27883; set(c2_27851, NM(27), t49765, SITE(31418)); t49765; });
(void)({ const Value t49766 = c2_27851; invoke(t49766, NM(182), SITE(31419), nullptr, uint32_t(0)); });
(void)({ const Value t49768 = ({ const Value t49767[] = {get(K2_27843, NM(49), SITE(31420)), Value((equal(z_27844, Value(68.0)) ? 0.34 : 0.16))}; call(css12_27853, undefined, t49767, uint32_t(2)); }); set(c2_27851, NM(179), t49768, SITE(31421)); t49768; });
(void)({ const double t49769 = 0.6; set(c2_27851, NM(183), Value(t49769), SITE(31422)); t49769; });
(void)({ const Value t49770 = c2_27851; invoke(t49770, NM(184), SITE(31423), nullptr, uint32_t(0)); });
if (truthy(get(g_27918, NM(230), SITE(31424)))) {
{
(void)({ const Value t49771 = c2_27851; invoke(t49771, NM(180), SITE(31425), nullptr, uint32_t(0)); });
(void)({ const Value t49772 = K2_27843; ({ const Value t49773[] = {c2_27851, get(g_27918, NM(230), SITE(31426)), x_27914, add(y_27915, Value(1.0)), Value(H6_27920)}; invoke(t49772, NM(307), SITE(31427), t49773, uint32_t(5)); }); });
(void)({ const Value t49779 = ({ const Value t49774[] = {({ const Value t49775[] = {({ const Value t49776[] = {z_27844, ({ const Value t49777 = L5_27852; ({ const Value t49778[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t49777, NM(297), SITE(31428), t49778, uint32_t(1)); }); })}; call(tone3_27855, undefined, t49776, uint32_t(2)); }), get(L5_27852, NM(79), SITE(31429)), Value((deep4_27880 * 0.6))}; call(mixc17_27854, undefined, t49775, uint32_t(3)); })}; call(css12_27853, undefined, t49774, uint32_t(1)); }); set(c2_27851, NM(27), t49779, SITE(31430)); t49779; });
if (equal(z_27844, Value(68.0))) {
(void)({ const Value t49780 = c2_27851; invoke(t49780, NM(182), SITE(31431), nullptr, uint32_t(0)); });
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
return undefined;
}
// function 90141
Value w3211(const Call& c) { (void)c;     Value b_28831 = c[0]; 
return ({ const Value t51795 = get(b_28831, NM(399), SITE(32490)); !truthy(t51795) ? t51795 : Value(less(get(b_28831, NM(59), SITE(32491)), Value(1450.0), 1)); });
}
// ground7 92538
Value f3276(double X_29449, Value PY_29441, Value K2_29423, Value z_29425) { 
return add(({ const Value t52946[] = {({ const Value t52947 = get(K2_29423, NM(79), SITE(33192)); ({ const Value t52948[] = {Value(X_29449), z_29425}; invoke(t52947, NM(54), SITE(33193), t52948, uint32_t(2)); }); }), z_29425}; call(PY_29441, undefined, t52946, uint32_t(2)); }), Value(1.0));
}
// col 97283
Value f3343(Value q2_30036, Value K2_30021) { 
double n3_30037 = (0.5 * num(get(get(K2_30021, NM(192), SITE(34064)), NM(224), SITE(34065))));
return ({ const Value t54489 = K2_30021; ({ const Value t54490[] = {({ const Value t54491 = K2_30021; ({ const Value t54492[] = {({ const Value t54493 = get(K2_30021, NM(192), SITE(34066)); ({ const Value t54494[] = {q2_30036}; invoke(t54493, NM(297), SITE(34067), t54494, uint32_t(1)); }); }), ({ const Value t54495 = q2_30036; ({ const Value t54496[] = {Value(function(w3344, "", 1, {}, 2))}; invoke(t54495, NM(16), SITE(34068), t54496, uint32_t(1)); }); }), Value(n3_30037)}; invoke(t54491, NM(264), SITE(34069), t54492, uint32_t(3)); }); })}; invoke(t54489, NM(263), SITE(34070), t54490, uint32_t(1)); }); });
}
Value w3343(const Call& c) { (void)c; const Value K2_30021 = c.fn->held_()[0]; return Value(f3343(c[0], K2_30021)); }
// r 97736
Value f3391(Value n3_30406, Value Q6_30385, double key7_30390, Box* i_30397) { Globals& G = *now_; 
return ({ const Value t55263[] = {add(get(Q6_30385, NM(137), SITE(34609)), Value(key7_30390)), add(Value(7320.0), n3_30406), i_30397->v}; call(G.hash_264, undefined, t55263, uint32_t(3)); });
}
Value w3391(const Call& c) { (void)c; const Value Q6_30385 = c.fn->held_()[0]; const double key7_30390 = num(c.fn->held_()[1]); Box* i_30397 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3391(c[0], Q6_30385, key7_30390, i_30397)); }
// function 97989
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_30446 = c.fn->held_()[0]; const Value thing2_30456 = c.fn->held_()[1]; const double X_30532 = num(c.fn->held_()[2]); const double z_30534 = num(c.fn->held_()[3]); const double sd_30535 = num(c.fn->held_()[4]); const Value seen2_30454 = c.fn->held_()[5]; const Value K2_30444 = c.fn->held_()[6]; const Value Q6_30445 = c.fn->held_()[7];   
const Value t55622 = listOf(({ const Value t55621 = get(st6_30446, NM(291), SITE(34818)); truthy(t55621) ? t55621 : listed({Value(4.0), Value(7.0)}); })); Value a2_30540 = element(t55622, 0.0); Value b_30541 = element(t55622, 1.0);
(void)({ Value t55623 = add(a2_30540, Value(Jmod(sd_30535, ((num(b_30541) - num(a2_30540)) + 1.0)))); Value t55624 = add(add(a2_30540, Value(2.0)), Value(Jmod(sd_30535, 5.0))); f3402(TX(591), Value(X_30532), Value(z_30534), t55623, t55624, Value(sd_30535), get(G.TOWER3_3173, NM(291), SITE(34819)), seen2_30454, K2_30444, Q6_30445); });
return undefined;
}
// function 98035
Value w3426(const Call& c) { (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; const Value v_30552 = c.fn->held_()[2]; const Value st6_30446 = c.fn->held_()[3]; const Value G21_30553 = c.fn->held_()[4]; const Value busy3_30451 = c.fn->held_()[5]; const Value k_30554 = c.fn->held_()[6];   
return ({ double t55665 = (less(v_30552, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_30446, NM(1717), SITE(34833))) ? 1.0 : 0.0))); f3431(K2_30444, Q6_30445, t55665, v_30552, G21_30553, ((num(get(st6_30446, NM(1721), SITE(34834))) * num(busy3_30451)) * 0.8), k_30554); });
}
// function 98143
Value w3448(const Call& c) { (void)c;   const Value U2_30625 = c.fn->held_()[0]; const Value out10_30627 = c.fn->held_()[1]; const Value K2_30623 = c.fn->held_()[2]; const Value Q6_30624 = c.fn->held_()[3];  Value i_30631 = c[0]; Value r_30632 = c[1]; 
double X_30633 = (num(add(i_30631, Value(0.5))) * 34.0);
if (truthy(({ const Value t55858 = U2_30625; ({ const Value t55859[] = {Value(X_30633), Value(58.0), Value(14.0)}; invoke(t55858, NM(745), SITE(34938), t55859, uint32_t(3)); }); }))) {
(void)({ const Value t55860 = out10_30627; ({ const Value t55861[] = {listed({Value(57.6), Value(function(w3449, "", 0, {K2_30623, Q6_30624, U2_30625, Value(X_30633), r_30632}, 2))})}; invoke(t55860, NM(2), SITE(34939), t55861, uint32_t(1)); }); });
}
return undefined;
}
// r 98705
Value f3497(double i_31018, Value sd_31014) { Globals& G = *now_; 
return ({ const Value t56934[] = {sd_31014, Value(90.0), Value(i_31018)}; call(G.hash_264, undefined, t56934, uint32_t(3)); });
}
// at18 99007
double f3530(double n3_31252, Box* i_31243, Value Q6_31238) { 
return Jmod(({ double t57437 = f3529(num(i_31243->v), n3_31252, Q6_31238); (t57437 + (({ double t57436 = f3529(num(i_31243->v), n3_31252, Q6_31238); (t57436 == f3529((num(i_31243->v) - 1.0), n3_31252, Q6_31238)); }) ? 1.0 : 0.0)); }), n3_31252);
}
// rock 101797
Value f3669(Value K2_32318, Value x_32319, double y_32320, double R5_32321, Value sd_32322, double a2_32323, Value col_32324, Value ink2_32325) { Globals& G = *now_; 
const Value t59643 = K2_32318; needObject(t59643); Value c2_32326 = get(t59643, NM(160), SITE(37253)); Value css12_32327 = get(t59643, NM(263), SITE(37254)); Value mixc17_32328 = get(t59643, NM(264), SITE(37255)); Value L5_32329 = get(t59643, NM(192), SITE(37256)); Value l_32330 = ({ const Value t59644[] = {sd_32322, Value(9.0), Value(1.0)}; call(G.pts_3391, undefined, t59644, uint32_t(3)); }); double C7_32331 = std::cos(a2_32323); double S37_32332 = std::sin(a2_32323); Value q2_32333 = ({ const Value t59645 = l_32330; ({ const Value t59646[] = {Value(function(w3670, "", 1, {x_32319, Value(C7_32331), Value(S37_32332), Value(R5_32321), Value(y_32320)}, 2))}; invoke(t59645, NM(16), SITE(37257), t59646, uint32_t(1)); }); });
(void)({ const Value t59647 = c2_32326; invoke(t59647, NM(180), SITE(37258), nullptr, uint32_t(0)); });
(void)({ const Value t59648 = q2_32333; ({ const Value t59649[] = {Value(function(w3671, "", 2, {c2_32326}, 2))}; invoke(t59648, NM(21), SITE(37259), t59649, uint32_t(1)); }); });
(void)({ const Value t59650 = c2_32326; invoke(t59650, NM(185), SITE(37260), nullptr, uint32_t(0)); });
(void)({ const Value t59652 = ({ const Value t59651[] = {col_32324}; call(css12_32327, undefined, t59651, uint32_t(1)); }); set(c2_32326, NM(27), t59652, SITE(37261)); t59652; });
(void)({ const Value t59653 = c2_32326; invoke(t59653, NM(182), SITE(37262), nullptr, uint32_t(0)); });
if ((R5_32321 > 3.0)) {
{
(void)({ const Value t59654 = c2_32326; invoke(t59654, NM(35), SITE(37263), nullptr, uint32_t(0)); });
(void)({ const Value t59655 = c2_32326; invoke(t59655, NM(317), SITE(37264), nullptr, uint32_t(0)); });
Value s2_32338 = ({ const Value t59656 = get(L5_32329, NM(115), SITE(37265)); truthy(t59656) ? t59656 : Value(0.5); });
(void)({ const Value t59657 = c2_32326; invoke(t59657, NM(180), SITE(37266), nullptr, uint32_t(0)); });
(void)({ const Value t59658 = c2_32326; ({ const Value t59659[] = {Value((num(x_32319) - ((num(s2_32338) * R5_32321) * 0.9))), Value((y_32320 + (R5_32321 * 0.55))), Value((R5_32321 * 1.05)), Value((R5_32321 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t59658, NM(181), SITE(37267), t59659, uint32_t(7)); }); });
(void)({ const Value t59662 = ({ const Value t59660[] = {({ const Value t59661[] = {col_32324, G.BLACK20_3361, Value(0.6)}; call(mixc17_32328, undefined, t59661, uint32_t(3)); }), Value(0.62)}; call(css12_32327, undefined, t59660, uint32_t(2)); }); set(c2_32326, NM(27), t59662, SITE(37268)); t59662; });
(void)({ const Value t59663 = c2_32326; invoke(t59663, NM(182), SITE(37269), nullptr, uint32_t(0)); });
if ((R5_32321 > 9.0)) {
{
(void)({ const Value t59666 = ({ const Value t59664[] = {({ const Value t59665[] = {col_32324, G.BLACK20_3361, Value(0.5)}; call(mixc17_32328, undefined, t59665, uint32_t(3)); }), Value(0.6)}; call(css12_32327, undefined, t59664, uint32_t(2)); }); set(c2_32326, NM(179), t59666, SITE(37270)); t59666; });
(void)({ const double t59667 = 0.8; set(c2_32326, NM(183), Value(t59667), SITE(37271)); t59667; });
{ double e_32339 = 0.0;
for (; (e_32339 < 4.0); (e_32339 = (e_32339 + 1.0))) {
{
double u_32340 = ((num(({ const Value t59669[] = {sd_32322, Value(e_32339), Value(5.0)}; call(G.hash_264, undefined, t59669, uint32_t(3)); })) - 0.5) * 1.1); double v_32341 = ((num(({ const Value t59670[] = {sd_32322, Value(e_32339), Value(6.0)}; call(G.hash_264, undefined, t59670, uint32_t(3)); })) - 0.5) * 1.1); double r_32342 = ((0.08 + (0.12 * num(({ const Value t59671[] = {sd_32322, Value(e_32339), Value(7.0)}; call(G.hash_264, undefined, t59671, uint32_t(3)); })))) * R5_32321);
(void)({ const Value t59672 = c2_32326; invoke(t59672, NM(180), SITE(37272), nullptr, uint32_t(0)); });
(void)({ const Value t59673 = c2_32326; ({ const Value t59674[] = {add(x_32319, Value((((u_32340 * C7_32331) - (v_32341 * S37_32332)) * R5_32321))), Value((y_32320 + (((u_32340 * S37_32332) + (v_32341 * C7_32331)) * R5_32321))), Value(r_32342), Value((r_32342 * 0.8)), Value(a2_32323), Value(0.0), Value(G.TAU53_3358)}; invoke(t59673, NM(181), SITE(37273), t59674, uint32_t(7)); }); });
(void)({ const Value t59675 = c2_32326; invoke(t59675, NM(184), SITE(37274), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t59676 = c2_32326; invoke(t59676, NM(40), SITE(37275), nullptr, uint32_t(0)); });
(void)({ const Value t59677 = c2_32326; invoke(t59677, NM(180), SITE(37276), nullptr, uint32_t(0)); });
(void)({ const Value t59678 = q2_32333; ({ const Value t59679[] = {Value(function(w3672, "", 2, {c2_32326}, 2))}; invoke(t59678, NM(21), SITE(37277), t59679, uint32_t(1)); }); });
(void)({ const Value t59680 = c2_32326; invoke(t59680, NM(185), SITE(37278), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59681 = ink2_32325; set(c2_32326, NM(179), t59681, SITE(37279)); t59681; });
(void)({ const double t59682 = 0.8; set(c2_32326, NM(183), Value(t59682), SITE(37280)); t59682; });
(void)({ const Value t59683 = c2_32326; invoke(t59683, NM(184), SITE(37281), nullptr, uint32_t(0)); });
return undefined;
}
// r 109704
Value f3978(double e_34683, Value sd_34662, Value n3_34675, double j_34677) { Globals& G = *now_; 
return ({ const Value t65482[] = {sd_34662, Value(((1920.0 + (num(n3_34675) * 20.0)) + e_34683)), Value(j_34677)}; call(G.hash_264, undefined, t65482, uint32_t(3)); });
}
// function 110297
Value w4071(const Call& c) { (void)c;     Value t_35505 = c[0]; 
return get(t_35505, NM(203), SITE(40895));
}
// function 110576
Value w4118(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35739 = c.fn->held_()[0]; const Value sc_35736 = c.fn->held_()[1];  Value e_35767 = c[0]; 
Value c2_35768 = get(get(e_35767, NM(1157), SITE(41410)), NM(1028), SITE(41411));
if (!truthy(c2_35768)) {
{
for (Walk t67284(K2_35739); t67284.next();) { Value k_35769 = t67284.now();
if (truthy(get(k_35769, NM(1028), SITE(41412)))) {
{
(void)(c2_35768 = get(k_35769, NM(1028), SITE(41413)));
break;
}
}
}
}
}
return ({ const Value t67285[] = {({ const Value t67286 = sc_35736; ({ const Value t67287[] = {c2_35768, Value(0.5)}; invoke(t67286, NM(310), SITE(41414), t67287, uint32_t(2)); }); }), get(get(e_35767, NM(1157), SITE(41415)), NM(618), SITE(41416))}; call(G.dim4_3742, undefined, t67285, uint32_t(2)); });
}
// tri2 110746
Value f4172(Value A3_35984, Value B13_35985, Value C8_35986, Value L5_35876, Value S37_35914, Value o_35882, double bx4_35910, double bz_35911, Value Q6_35885, double dx_35905, double dz_35906) { Globals& G = *now_; 
Value f3_35987 = (less(({ Value t67590 = ({ Value t67589 = get(A3_35984, NM(209), SITE(41726)); add(t67589, get(B13_35985, NM(209), SITE(41727))); }); add(t67590, get(C8_35986, NM(209), SITE(41728))); }), Value(1.0), 1) ? ({ const Value t67584[] = {Value(1.0), ({ Value t67585 = get(A3_35984, NM(254), SITE(41720)); Value t67586 = get(B13_35985, NM(254), SITE(41721)); f4171(t67585, t67586, get(C8_35986, NM(254), SITE(41722)), bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906); }), Value(0.4)}; call(G.mix3_261, undefined, t67584, uint32_t(3)); }) : ({ Value t67587 = get(A3_35984, NM(254), SITE(41723)); Value t67588 = get(B13_35985, NM(254), SITE(41724)); f4171(t67587, t67588, get(C8_35986, NM(254), SITE(41725)), bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906); }));
for (Walk t67591(listed({A3_35984, B13_35985, C8_35986})); t67591.next();) { Value g_35988 = t67591.now();
(void)({ const Value t67592 = L5_35876; ({ const Value t67593[] = {get(g_35988, NM(254), SITE(41729)), ({ const Value t67594[] = {get(g_35988, NM(160), SITE(41730)), f3_35987}; call(G.dim4_3742, undefined, t67594, uint32_t(2)); }), S37_35914, ({ const Value t67595 = o_35882; ({ const Value t67596[] = {made(SHAPE(502), {get(g_35988, NM(114), SITE(41731))})}; invoke(t67595, NM(7), SITE(41732), t67596, uint32_t(1)); }); }), (equal(S37_35914, Value(21.0)) ? get(g_35988, NM(776), SITE(41733)) : get(g_35988, NM(8), SITE(41734))), ({ const Value t67597[] = {get(g_35988, NM(1791), SITE(41735)), ({ const Value t67598[] = {Value(1.0), f3_35987, Value(0.5)}; call(G.mix3_261, undefined, t67598, uint32_t(3)); })}; call(G.dim4_3742, undefined, t67597, uint32_t(2)); }), get(g_35988, NM(78), SITE(41736))}; invoke(t67592, NM(486), SITE(41737), t67593, uint32_t(7)); }); });
}
return undefined;
}
// F7 112105
Value f4240(Value s2_36578, Value C7_36544, Value sc_36536, Value out10_36538) { 
Value p_36579 = ({ const Value t68929 = C7_36544; ({ const Value t68930[] = {s2_36578}; invoke(t68929, NM(197), SITE(42393), t68930, uint32_t(1)); }); });
if (!truthy(p_36579)) {
(void)({ const Value t68931 = C7_36544; ({ const Value t68932[] = {s2_36578, (p_36579 = ({ const Value t68933 = sc_36536; ({ const Value t68934[] = {s2_36578, out10_36538}; invoke(t68933, NM(194), SITE(42394), t68934, uint32_t(2)); }); }))}; invoke(t68931, NM(200), SITE(42395), t68932, uint32_t(2)); }); });
}
return p_36579;
}
// glow4 112174
double f4257(double o_36663, double h4_36664, Value s2_36665, Value t_36539, Value rowsOf2_36570) { Globals& G = *now_; 
double ds_36666 = std::fabs(({ double t68976 = ({ double t68975 = ({ double t68974 = ({ double t68973 = (num(s2_36665) - num(get(t_36539, NM(78), SITE(42424)))); Jmod(t68973, G.LAMPS2_369); }); (t68974 + (G.LAMPS2_369 * 1.5)); }); Jmod(t68975, G.LAMPS2_369); }); (t68976 - (G.LAMPS2_369 / 2.0)); }));
double g_36667 = 0.0;
for (Walk t68977(rowsOf2_36570); t68977.next();) { Value r_36668 = t68977.now();
(void)(g_36667 = ({ double t68978 = g_36667; (t68978 + (1.0 / (1.0 + (((Jpow((o_36663 - num(r_36668)), 2.0) + Jpow((h4_36664 - 5.2), 2.0)) + (ds_36666 * ds_36666)) / 3.2)))); }));
}
return g_36667;
}
// function 112219
Value w4259(const Call& c) { (void)c;     Value u_36702 = c[0]; 
return Value((1.0 - num(u_36702)));
}
// function 115372
Value w4444(const Call& c) { (void)c;   Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B13_37841->v;
}
// function 115609
Value w4493(const Call& c) { (void)c;   const Value g_38288 = c.fn->held_()[0]; const Value card5_38279 = c.fn->held_()[1]; const double k_38285 = num(c.fn->held_()[2]);  const Value t71580 = listOf(c[0]); Value x_38304 = element(t71580, 0.0); Value y_38305 = element(t71580, 1.0); Value i_38306 = c[1]; 
return ({ const Value t71581 = g_38288; const Value t71582 = element(t71581, (truthy(i_38306) ? TX(116) : TX(117))); ({ const Value t71583[] = {Value(((num(x_38304) - num(get(card5_38279, NM(255), SITE(44491)))) * k_38285)), Value(((num(get(card5_38279, NM(258), SITE(44492))) - num(y_38305)) * k_38285))}; call(t71582, t71581, t71583, uint32_t(2)); }); });
}
// settle 115805
Value f4511(Value sc_38415, Value i_38416, Value out10_38417, Value p_38418, Value what_38419, Value swim2_38420) { Globals& G = *now_; 
Value f3_38421 = get(i_38416, NM(409), SITE(44554)); Value c2_38422 = get(i_38416, NM(1794), SITE(44555)); Value sg_38423 = get(i_38416, NM(115), SITE(44556)); Value q2_38424 = get(i_38416, NM(763), SITE(44557)); Value H6_38425 = ({ const Value t71650[] = {what_38419}; call(G.hintOf_3994, undefined, t71650, uint32_t(1)); }); Value edge7_38426 = (less(sg_38423, Value(0.0), 0) ? get(p_38418, NM(1764), SITE(44558)) : get(p_38418, NM(1765), SITE(44559)));
(void)f4507(f3_38421);
double wide4_38427 = ({ double t71651 = (-num(get(f3_38421, NM(255), SITE(44560)))); Jmax(t71651, num(get(f3_38421, NM(256), SITE(44561)))); }); Value z0_38428 = (less(sg_38423, Value(0.0), 0) ? add(Value(30.0), get(p_38418, NM(1764), SITE(44562))) : Value(35.6));
Value off3_38429 = Value(Jmax(2.5, (num(get(q2_38424, NM(139), SITE(44563))) - num(z0_38428))));
double room9_38430 = Jmax(4.0, (num(off3_38429) - 3.0));
Box* phi_38431 = box(({ const Value t71652 = get(H6_38425, NM(391), SITE(44564)); !t71652.none() ? t71652 : Value(0.62); }));
if (((wide4_38427 * std::sin(num(phi_38431->v))) > room9_38430)) {
(void)(phi_38431->v = Value(std::asin(num(({ const Value t71653[] = {Value((room9_38430 / wide4_38427))}; call(G.clamp4_260, undefined, t71653, uint32_t(1)); })))));
}
if (less(sg_38423, Value(0.0), 0)) {
for (Walk t71654(({ const Value t71659 = ({ Value t71656; t71656 = ({ const Value t71657 = get(sc_38415, NM(664), SITE(44565)); if (t71657.none()) goto L71655; ({ const Value t71658[] = {Value((num(get(i_38416, NM(114), SITE(44566))) - 60.0)), add(get(i_38416, NM(114), SITE(44567)), Value(60.0))}; invoke(t71657, NM(218), SITE(44568), t71658, uint32_t(2)); }); }); L71655: t71656; }); truthy(t71659) ? t71659 : Value(array()); })); t71654.next();) { Value l_38455 = t71654.now();
{
bool back6_38456 = ({ Value t71660 = get(l_38455, NM(139), SITE(44569)); less(t71660, get(q2_38424, NM(139), SITE(44570)), 1); }); double gap3_38457 = (({ double t71662 = std::fabs(({ Value t71661 = get(l_38455, NM(139), SITE(44571)); (num(t71661) - num(get(q2_38424, NM(139), SITE(44572)))); })); (t71662 - num(get(l_38455, NM(326), SITE(44573)))); }) - 2.0);
while ((less(phi_38431->v, Value(0.05), 1) && less(({ const Value t71663 = global(NM(14), SITE(44574)); ({ Arr* t71664 = array(1); spread(t71664, ({ const Value t71665 = get(f3_38421, NM(204), SITE(44575)); ({ const Value t71666[] = {Value(function(w4512, "", 1, {Value(reinterpret_cast<uint64_t>(phi_38431), 0), Value(back6_38456)}, 2))}; invoke(t71665, NM(16), SITE(44576), t71666, uint32_t(1)); }); })); const Value t71664r = invoke(t71663, NM(251), SITE(44577), t71664->a, uint32_t(t71664->n)); keep(t71664); t71664r; }); }), Value(gap3_38457), 1))) {
(void)(phi_38431->v = Value((num(phi_38431->v) * 0.7)));
}
if ((back6_38456 && less(phi_38431->v, Value(0.05), 2))) {
{
Value o_38459 = add(({ double t71667 = (num(get(l_38455, NM(139), SITE(44578))) - num(z0_38428)); add(Value(t71667), get(l_38455, NM(326), SITE(44579))); }), Value(3.0)); Value h4_38460 = ({ const Value t71668 = sc_38415; ({ const Value t71669[] = {get(i_38416, NM(114), SITE(44580)), add(({ Value t71670 = get(l_38455, NM(139), SITE(44581)); add(t71670, get(l_38455, NM(326), SITE(44582))); }), Value(14.0))}; invoke(t71668, NM(12), SITE(44583), t71669, uint32_t(2)); }); });
if (equal(({ const Value t71671 = sc_38415; ({ const Value t71672[] = {get(i_38416, NM(114), SITE(44584)), add(({ Value t71673 = get(l_38455, NM(139), SITE(44585)); add(t71673, get(l_38455, NM(326), SITE(44586))); }), Value(14.0)), h4_38460}; invoke(t71671, NM(1579), SITE(44587), t71672, uint32_t(3)); }); }), null)) {
(void)(off3_38429 = o_38459);
} else {
{
Value k_38461 = ({ const Value t71674[] = {Value((gap3_38457 / num(({ const Value t71675 = global(NM(14), SITE(44588)); ({ Arr* t71676 = array(1); spread(t71676, ({ const Value t71677 = get(f3_38421, NM(204), SITE(44589)); ({ const Value t71678[] = {Value(function(w4513, "", 1, {}, 2))}; invoke(t71677, NM(16), SITE(44590), t71678, uint32_t(1)); }); })); const Value t71676r = invoke(t71675, NM(251), SITE(44591), t71676->a, uint32_t(t71676->n)); keep(t71676); t71676r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_260, undefined, t71674, uint32_t(3)); });
if (!truthy(get(f3_38421, NM(959), SITE(44592)))) {
for (Walk t71679(get(f3_38421, NM(204), SITE(44593))); t71679.next();) { Value s2_38463 = t71679.now();
{
(void)({ const Value t71680 = s2_38463; const Value t71682 = get(t71680, NM(127), SITE(44594)); const double t71683 = (num(t71682) * num(k_38461)); set(t71680, NM(127), Value(t71683), SITE(44595)); t71683; });
(void)({ const Value t71684 = s2_38463; const Value t71686 = get(t71684, NM(1035), SITE(44596)); const double t71687 = (num(t71686) * num(k_38461)); set(t71684, NM(1035), Value(t71687), SITE(44597)); t71687; });
}
}
}
(void)({ const bool t71688 = true; set(f3_38421, NM(959), Value(t71688), SITE(44598)); t71688; });
}
}
}
}
}
}
}
double cs2_38432 = std::cos(num(phi_38431->v)); double sn_38433 = std::sin(num(phi_38431->v));
double near14_38436 = (-1000000000.0);
for (Walk t71689(get(f3_38421, NM(204), SITE(44599))); t71689.next();) { Value s2_38468 = t71689.now();
for (Walk t71690(listed({get(s2_38468, NM(255), SITE(44600)), get(s2_38468, NM(256), SITE(44601))})); t71690.next();) { Value x_38469 = t71690.now();
for (Walk t71691(listed({get(s2_38468, NM(127), SITE(44602)), ({ Value t71692 = get(s2_38468, NM(127), SITE(44603)); add(t71692, get(s2_38468, NM(1035), SITE(44604))); })})); t71691.next();) { Value b_38470 = t71691.now();
(void)(near14_38436 = ({ double t71694 = near14_38436; Jmax(t71694, ({ double t71693 = (-num(sg_38423)); (t71693 * f4515(x_38469, b_38470, sn_38433, sg_38423, cs2_38432)); })); }));
}
}
}
for (Walk t71695(get(f3_38421, NM(1521), SITE(44605))); t71695.next();) { Value l_38471 = t71695.now();
for (Walk t71696(listed({element(l_38471, 0.0), element(l_38471, 2.0)})); t71696.next();) { Value x_38472 = t71696.now();
(void)(near14_38436 = ({ double t71698 = near14_38436; Jmax(t71698, ({ double t71697 = (-num(sg_38423)); (t71697 * f4515(x_38472, element(l_38471, 4.0), sn_38433, sg_38423, cs2_38432)); })); }));
}
}
double free4_38437 = 2.8;
{ double x_38473 = (-24.0);
for (; (x_38473 <= 24.0); (void)(x_38473 = (x_38473 + 8.0))) {
(void)(free4_38437 = ({ double t71711 = free4_38437; double t71712 = (truthy(({ Value t71701; t71701 = ({ const Value t71702 = get(sc_38415, NM(115), SITE(44606)); if (t71702.none()) goto L71700; ({ const Value t71703[] = {({ Value t71704 = get(i_38416, NM(114), SITE(44607)); add(t71704, Value(x_38473)); }), sg_38423}; invoke(t71702, NM(544), SITE(44608), t71703, uint32_t(2)); }); }); L71700: t71701; })) ? 4.2 : 0.0); Jmax(Jmax(t71711, t71712), num(add(({ const Value t71710 = ({ Value t71706; t71706 = ({ const Value t71707 = get(sc_38415, NM(115), SITE(44609)); if (t71707.none()) goto L71705; ({ const Value t71708[] = {({ Value t71709 = get(i_38416, NM(114), SITE(44610)); add(t71709, Value(x_38473)); }), sg_38423}; invoke(t71707, NM(1495), SITE(44611), t71708, uint32_t(2)); }); }); L71705: t71706; }); truthy(t71710) ? t71710 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_38438 = (num(sg_38423) * num(add(edge7_38426, Value(({ Value t71714 = off3_38429; Jmax(num(t71714), ({ double t71713 = near14_38436; (t71713 + free4_38437); })); }))))); Value l0_38439 = ({ const Value t71715[] = {p_38418, Value(lat2_38438)}; call(G.lay2_3677, undefined, t71715, uint32_t(2)); }); Value X_38440 = ({ Value t71716 = get(p_38418, NM(7), SITE(44612)); add(t71716, element(l0_38439, 0.0)); }); Value Z6_38441 = ({ Value t71717 = get(p_38418, NM(139), SITE(44613)); add(t71717, element(l0_38439, 1.0)); }); Value fx2_38442 = get(p_38418, NM(146), SITE(44614)); double fz_38443 = (-num(get(p_38418, NM(160), SITE(44615)))); Value rx_38444 = get(p_38418, NM(160), SITE(44616)); Value rz_38445 = get(p_38418, NM(146), SITE(44617));
Value ex_38446 = listed({Value(({ double t71718 = ((less(sg_38423, Value(0.0), 0) ? cs2_38432 : (-cs2_38432)) * num(fx2_38442)); (t71718 + (sn_38433 * num(rx_38444))); })), Value(({ double t71719 = ((less(sg_38423, Value(0.0), 0) ? cs2_38432 : (-cs2_38432)) * fz_38443); (t71719 + (sn_38433 * num(rz_38445))); }))}); Value eb_38447 = listed({Value(({ double t71720 = ((less(sg_38423, Value(0.0), 0) ? (-cs2_38432) : cs2_38432) * num(rx_38444)); (t71720 + (sn_38433 * num(fx2_38442))); })), Value((((less(sg_38423, Value(0.0), 0) ? (-cs2_38432) : cs2_38432) * num(rz_38445)) + (sn_38433 * fz_38443)))});
Value lots_38449 = construct(global(NM(439), SITE(44618)), nullptr, uint32_t(0));
for (Walk t71721(get(f3_38421, NM(204), SITE(44619))); t71721.next();) { Value s2_38476 = t71721.now();
if (!truthy(get(s2_38476, NM(1048), SITE(44620)))) {
{
Value e_38477 = ({ const Value t71722 = lots_38449; ({ const Value t71723[] = {get(s2_38476, NM(1274), SITE(44621))}; invoke(t71722, NM(197), SITE(44622), t71723, uint32_t(1)); }); });
if (!truthy(e_38477)) {
(void)({ const Value t71724 = lots_38449; ({ const Value t71725[] = {get(s2_38476, NM(1274), SITE(44623)), (e_38477 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t71724, NM(200), SITE(44624), t71725, uint32_t(2)); }); });
}
for (Walk t71726(listed({Value(0.0), Value(0.5), Value(1.0)})); t71726.next();) { Value u_38478 = t71726.now();
for (Walk t71727(listed({Value(0.0), Value(0.5), Value(1.0)})); t71727.next();) { Value v_38479 = t71727.now();
{
Value h4_38480 = ({ Value t71730 = ({ const Value t71728[] = {get(s2_38476, NM(255), SITE(44625)), get(s2_38476, NM(256), SITE(44626)), u_38478}; call(G.mix3_261, undefined, t71728, uint32_t(3)); }); f4516(t71730, ({ Value t71729 = get(s2_38476, NM(127), SITE(44627)); add(t71729, Value((num(get(s2_38476, NM(1035), SITE(44628))) * num(v_38479)))); }), swim2_38420, sc_38415, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, i_38416, sg_38423, cs2_38432, sn_38433); });
(void)({ Value t71732 = e_38477; ({ const double t71731 = Jmin(num(element(e_38477, 0.0)), num(h4_38480)); put(t71732, Value(0.0), Value(t71731)); t71731; }); });
(void)({ Value t71734 = e_38477; ({ const double t71733 = Jmax(num(element(e_38477, 1.0)), num(h4_38480)); put(t71734, Value(1.0), Value(t71733)); t71733; }); });
}
}
}
}
}
}
for (Walk t71735(({ const Value t71736 = lots_38449; invoke(t71736, NM(1374), SITE(44629), nullptr, uint32_t(0)); })); t71735.next();) { Value e_38481 = t71735.now();
{
(void)({ const double t71739 = ({ Value t71738 = element(e_38481, 1.0); (num(t71738) - Jmin(0.6, (({ Value t71737 = element(e_38481, 1.0); (num(t71737) - num(element(e_38481, 0.0))); }) * 0.3))); }); put(e_38481, Value(2.0), Value(t71739)); t71739; });
}
}

Value sa_38452 = f4518(4.0, 0.0, swim2_38420, sc_38415, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, i_38416, sg_38423, cs2_38432, sn_38433); Value sb_38453 = f4518(0.0, 4.0, swim2_38420, sc_38415, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, i_38416, sg_38423, cs2_38432, sn_38433); Value lean5_38454 = listed({Value(({ double t71740 = (num(element(ex_38446, 0.0)) * num(sa_38452)); (t71740 + (num(element(eb_38447, 0.0)) * num(sb_38453))); })), Value(({ double t71741 = (num(element(ex_38446, 1.0)) * num(sa_38452)); (t71741 + (num(element(eb_38447, 1.0)) * num(sb_38453))); }))});
return made(SHAPE(675), {Value(std::fabs(lat2_38438)), Value(near14_38436), phi_38431->v, Value(lat2_38438), ex_38446, eb_38447, lean5_38454, listed({rx_38444, rz_38445}), Value(function(w4519, "body", 1, {lots_38449, out10_38417, ex_38446, eb_38447, H6_38425, swim2_38420, sc_38415, X_38440, Z6_38441, i_38416, sg_38423, Value(cs2_38432), Value(sn_38433)}, 2)), Value(function(w4521, "sheet", 3, {f3_38421, lots_38449, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, swim2_38420, sc_38415, i_38416, sg_38423, Value(cs2_38432), Value(sn_38433)}, 2))});
}
// quad2 117395
Value f4647(double X02_39286, double X12_39287, Value o0_39288, Value o1_39289, double y02_39290, double y12_39291, Value q2_39292, Value d0_39293, Value d1_39294, Value H6_39262, Value mid5_39271, double ca_39269, double sa_39270) { if (missing(d1_39294)) d1_39294 = d0_39293; 
return ({ const Value t73265 = H6_39262; ({ const Value t73266[] = {f4644(X02_39286, o0_39288, y02_39290, d0_39293, mid5_39271, ca_39269, sa_39270), f4644(X02_39286, o1_39289, y02_39290, d0_39293, mid5_39271, ca_39269, sa_39270), f4644(X12_39287, o1_39289, y12_39291, d1_39294, mid5_39271, ca_39269, sa_39270), f4644(X12_39287, o0_39288, y12_39291, d1_39294, mid5_39271, ca_39269, sa_39270), q2_39292, Value(3.0)}; invoke(t73265, NM(1437), SITE(45618), t73266, uint32_t(6)); }); });
}
// X 121507
double f4843(Value v_40471, double x_40463, double tw_40408, double kE_40410) { 
return ((x_40463 + (tw_40408 / 2.0)) + (num(v_40471) * kE_40410));
}
// function 122080
Value w4960(const Call& c) { (void)c;     Value q2_41113 = c[0]; 
return Value((({ Value t76312 = element(q2_41113, 0.0); (num(t76312) - (num(element(q2_41113, 2.0)) / 2.0)); }) - 1.0));
}
// function 122808
Value w5026(const Call& c) { (void)c;     Value q2_41475 = c[0]; 
return ({ const Value t76531 = q2_41475; ({ const Value t76532[] = {TX(129)}; invoke(t76531, NM(20), SITE(47545), t76532, uint32_t(1)); }); });
}
// car2 122886
Value f5036(Value q2_41524) { Globals& G = *now_; 
Value s2_41525 = get(q2_41524, NM(78), SITE(47562)); Value h4_41526 = element(element(s2_41525, (num(lengthOf(s2_41525, SITE(47563))) - 1.0)), 1.0); double w_41527 = num(({ const Value t76588 = global(NM(14), SITE(47564)); ({ Arr* t76589 = array(1); spread(t76589, ({ const Value t76590 = s2_41525; ({ const Value t76591[] = {Value(function(w5037, "", 1, {}, 2))}; invoke(t76590, NM(16), SITE(47565), t76591, uint32_t(1)); }); })); const Value t76589r = invoke(t76588, NM(251), SITE(47566), t76589->a, uint32_t(t76589->n)); keep(t76589); t76589r; }); })); Value low9_41528 = element(element(s2_41525, 0.0), 1.0); Value open11_41529 = get(q2_41524, NM(399), SITE(47567)); Value W9_41530 = ({ const Value t76592 = get(q2_41524, NM(4), SITE(47568)); truthy(t76592) ? t76592 : Value(Jround((2.0 * w_41527))); }); Value near14_41531 = ({ Value t76594 = get(q2_41524, NM(849), SITE(47569)); add(t76594, ({ const Value t76593 = get(q2_41524, NM(1924), SITE(47570)); !t76593.none() ? t76593 : Value(7.0); })); });
return ({ Obj* t76595 = object(11); t76595->put(NM(4), ({ const Value t76596[] = {W9_41530}; call(G.N4_4220, undefined, t76596, uint32_t(1)); })); t76595->put(NM(203), ({ const Value t76597 = get(q2_41524, NM(203), SITE(47571)); truthy(t76597) ? t76597 : h4_41526; })); t76595->put(NM(849), get(q2_41524, NM(849), SITE(47572))); t76595->put(NM(1901), s2_41525); t76595->put(NM(483), ({ const Value t76598 = get(q2_41524, NM(483), SITE(47573)); truthy(t76598) ? t76598 : G.CAR2_4243; })); t76595->put(NM(590), ({ const Value t76599[] = {({ const Value t76604 = get(q2_41524, NM(590), SITE(47574)); truthy(t76604) ? t76604 : add(Value(w_41527), ({ const Value t76603 = ({ Value t76601; t76601 = ({ const Value t76602 = get(q2_41524, NM(635), SITE(47575)); if (t76602.none()) goto L76600; element(t76602, 0.0); }); L76600: t76601; }); !t76603.none() ? t76603 : Value(14.0); })); })}; call(G.N4_4220, undefined, t76599, uint32_t(1)); })); copyInto(t76595, (truthy(get(q2_41524, NM(614), SITE(47576))) ? made(SHAPE(323), {Value(true)}) : Value(object()))); copyInto(t76595, (truthy(get(q2_41524, NM(778), SITE(47578))) ? made(SHAPE(744), {get(q2_41524, NM(778), SITE(47577))}) : Value(object()))); copyInto(t76595, ({ const Value t76605 = get(q2_41524, NM(1720), SITE(47579)); truthy(t76605) ? t76605 : Value(object()); })); t76595->put(NM(758), Value(function(w5038, "rear", 1, {q2_41524, low9_41528, Value(w_41527), near14_41531, s2_41525}, 0))); t76595->put(NM(387), Value(function(w5040, "front", 1, {q2_41524, low9_41528, s2_41525, open11_41529, Value(w_41527), near14_41531}, 0))); Value{t76595}; });
}
// lug 126309
Value f5074(Value P15_41709, double x_41710, double r_41711, double w_41712, Value small11_41713) { Globals& G = *now_; 
(void)({ const Value t77355 = P15_41709; ({ const Value t77356[] = {Value(x_41710), Value(r_41711), Value(w_41712)}; invoke(t77355, NM(754), SITE(47906), t77356, uint32_t(3)); }); });
Value d_41714 = ({ const Value t77357[] = {Value((x_41710 - (w_41712 / 2.0))), Value(0.0), Value((x_41710 + (w_41712 / 2.0))), Value((2.0 * r_41711)), Value((w_41712 * 0.22))}; call(G.bx3_4223, undefined, t77357, uint32_t(5)); });
(void)({ const Value t77358 = P15_41709; ({ const Value t77359[] = {d_41714, TX(2674)}; invoke(t77358, NM(127), SITE(47907), t77359, uint32_t(2)); }); });
double n3_41715 = (truthy(small11_41713) ? 9.0 : 11.0);
{ double i_41716 = 0.0;
for (; (i_41716 < n3_41715); (i_41716 = (i_41716 + 1.0))) {
{
Value y_41717 = ({ const Value t77361[] = {Value(4.0), Value(((2.0 * r_41711) - 8.0)), Value((i_41716 / (n3_41715 - 1.0)))}; call(G.I_4221, undefined, t77361, uint32_t(3)); }); double k_41718 = (std::cos((((num(y_41717) / r_41711) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t77362 = P15_41709; ({ const Value t77363[] = {glue({TX(264), Value(((x_41710 - (w_41712 / 2.0)) + 1.0)), TX(1), ({ const Value t77364[] = {Value((num(y_41717) - (k_41718 * 0.2)))}; call(G.N4_4220, undefined, t77364, uint32_t(1)); }), TX(245), Value((x_41710 - 1.0)), TX(1), ({ const Value t77365[] = {add(y_41717, Value(k_41718))}; call(G.N4_4220, undefined, t77365, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t77362, NM(579), SITE(47908), t77363, uint32_t(4)); }); });
(void)({ const Value t77366 = P15_41709; ({ const Value t77367[] = {glue({TX(264), Value(((x_41710 + (w_41712 / 2.0)) - 1.0)), TX(1), ({ const Value t77368[] = {Value(((num(y_41717) - (k_41718 * 0.2)) + 3.0))}; call(G.N4_4220, undefined, t77368, uint32_t(1)); }), TX(245), Value((x_41710 + 1.0)), TX(1), ({ const Value t77369[] = {add(add(y_41717, Value(k_41718)), Value(3.0))}; call(G.N4_4220, undefined, t77369, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t77366, NM(579), SITE(47909), t77367, uint32_t(4)); }); });
}
} }
(void)({ const Value t77370 = P15_41709; ({ const Value t77371[] = {d_41714, Value(0.0), Value((2.0 * r_41711)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.4), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t77370, NM(1923), SITE(47910), t77371, uint32_t(4)); }); });
return undefined;
}
// d 127663
double f5087(Value a2_41777, Value b_41778) { 
return ({ const double t77589 = ({ double t77588 = ({ Value t77586 = get(b_41778, NM(7), SITE(48005)); (num(t77586) - num(get(a2_41777, NM(7), SITE(48006)))); }); Jhypot(t77588, ({ Value t77587 = get(b_41778, NM(8), SITE(48007)); (num(t77587) - num(get(a2_41777, NM(8), SITE(48008)))); })); }); truthy(t77589) ? t77589 : 0.000001; });
}
// bar4 142986
Value f5159(Value Z6_42342, Value H6_42343, double a2_42344, Value b_42345, Value Y_42310, Value x_42296, Value X_42309, Value G21_42305, double F7_42306, Value R5_42298, double h4_42307, double hand7_42301, double off3_42308) { 
double n3_42346 = (((num(b_42345) - a2_42344) > 9.0) ? 3.0 : 1.0);
{ double i_42347 = 0.0;
for (; (i_42347 < n3_42346); (i_42347 = (i_42347 + 1.0))) {
{
double p_42348 = (a2_42344 * ({ double t78730 = (num(b_42345) / a2_42344); Jpow(t78730, (i_42347 / n3_42346)); })); double q2_42349 = (a2_42344 * ({ double t78731 = (num(b_42345) / a2_42344); Jpow(t78731, ((i_42347 + 1.0) / n3_42346)); })); Value y02_42350 = f5156(Value(p_42348), G21_42305, F7_42306, R5_42298, h4_42307); Value y12_42351 = f5156(Value(q2_42349), G21_42305, F7_42306, R5_42298, h4_42307);
(void)({ const Value t78732 = x_42296; ({ const Value t78733[] = {f5155(Value((num(Z6_42342) - num(H6_42343))), Value(p_42348), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308), y02_42350}; invoke(t78732, NM(187), SITE(48847), t78733, uint32_t(2)); }); });
(void)({ const Value t78734 = x_42296; ({ const Value t78735[] = {f5155(add(Z6_42342, H6_42343), Value(p_42348), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308), y02_42350}; invoke(t78734, NM(186), SITE(48848), t78735, uint32_t(2)); }); });
(void)({ const Value t78736 = x_42296; ({ const Value t78737[] = {f5155(add(Z6_42342, H6_42343), Value(q2_42349), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308), y12_42351}; invoke(t78736, NM(186), SITE(48849), t78737, uint32_t(2)); }); });
(void)({ const Value t78738 = x_42296; ({ const Value t78739[] = {f5155(Value((num(Z6_42342) - num(H6_42343))), Value(q2_42349), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308), y12_42351}; invoke(t78738, NM(186), SITE(48850), t78739, uint32_t(2)); }); });
(void)({ const Value t78740 = x_42296; invoke(t78740, NM(185), SITE(48851), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// row8 151298
Value f5219(Value n3_42867, Value v_42868) { Globals& G = *now_; 
return ((looseEqual(v_42868, null) || equal(v_42868, TX(2))) ? TX(2) : glue({TX(2827), n3_42867, TX(2828), ({ const Value t79755[] = {v_42868}; call(G.esc_4954, undefined, t79755, uint32_t(1)); }), TX(2829)}));
}
// up6 151316
Value f5227(Value k_42884) { 
return Value(function(w5228, "", 2, {k_42884}, 2));
}
// rename 151433
Value f5235(Value c2_42896, Value v_42897) { Globals& G = *now_; 
Value n3_42898 = call(G.all5_4983, undefined, nullptr, uint32_t(0)); Value t_42899 = ({ const Value t79804[] = {v_42897}; call(G.clean2_4984, undefined, t79804, uint32_t(1)); });
if ((!truthy(t_42899) || equal(t_42899, get(get(c2_42896, NM(1230), SITE(49519)), NM(65), SITE(49520))))) {
(void)eraseAt(n3_42898, get(c2_42896, NM(141), SITE(49521)));
} else {
(void)({ const Value t79805 = t_42899; put(n3_42898, get(c2_42896, NM(141), SITE(49522)), t79805); t79805; });
}
(void)({ const Value t79806 = G.store4_4979; ({ const Value t79807[] = {TX(2838), n3_42898}; invoke(t79806, NM(200), SITE(49523), t79807, uint32_t(2)); }); });
return ({ const Value t79808[] = {c2_42896}; call(G.called_4986, undefined, t79808, uint32_t(1)); });
}
// big3 158523
Value w5292(const Call& c) { Globals& G = *now_; (void)c;     Value x_43190 = c[0]; Value L5_43191 = c[1]; Value l_43192 = c[2]; Value e_43193 = c[3]; Value y_43194 = c[4]; Value t80373 = c[5]; if (t80373.undef()) t80373 = Value(object()); const Value t80374 = t80373; needObject(t80374); Value t80375 = get(t80374, NM(139), SITE(49901)); if (t80375.undef()) t80375 = Value(23.0); Value z_43195 = t80375; Value t80376 = get(t80374, NM(2007), SITE(49902)); if (t80376.undef()) t80376 = Value(29.0); Value zp_43196 = t80376; Value t80377 = get(t80374, NM(1232), SITE(49903)); if (t80377.undef()) t80377 = TX(2889); Value grey2_43197 = t80377; Value go4_43198 = get(t80374, NM(1089), SITE(49904)); 
Value P15_43199 = ({ const Value t80378[] = {L5_43191, TX(2866)}; call(G.of3_5177, undefined, t80378, uint32_t(2)); }); Value V5_43200 = ({ const Value t80380 = go4_43198; truthy(t80380) ? t80380 : ({ const Value t80379[] = {L5_43191, TX(904)}; call(G.of3_5177, undefined, t80379, uint32_t(2)); }); }); double name_43202 = (truthy(go4_43198) ? 13.0 : Jmin(13.5, (num(z_43195) * 0.62))); Value pn_43203 = add(f5293(get(P15_43199, NM(146), SITE(49905)), Value(name_43202), 500.0, x_43190), Value(5.0)); Value pw_43204 = f5293(get(P15_43199, NM(4), SITE(49906)), zp_43196, 600.0, x_43190);
if (truthy(go4_43198)) {
{
Value u_43211 = f5293(get(go4_43198, NM(578), SITE(49907)), Value(name_43202), 500.0, x_43190); Value n4_43212 = f5293(get(go4_43198, NM(153), SITE(49908)), z_43195, 600.0, x_43190);
(void)({ const Value t80381[] = {x_43190, get(go4_43198, NM(578), SITE(49909)), Value((num(e_43193) - num(u_43211))), y_43194, Value(name_43202), grey2_43197}; call(G.label_59, undefined, t80381, uint32_t(6)); });
(void)({ Value t80383 = get(go4_43198, NM(153), SITE(49910)); double t80384 = ((num(e_43193) - num(u_43211)) - 3.0); Value t80385 = ({ const Value t80382[] = {z_43195, Value(600.0)}; call(G.F_31, undefined, t80382, uint32_t(2)); }); f4(x_43190, t80383, Value(t80384), y_43194, t80385, get(G.C_30, NM(39), SITE(49911)), undefined); });
(void)({ const Value t80386[] = {x_43190, get(go4_43198, NM(146), SITE(49912)), Value(({ double t80387 = (((num(e_43193) - num(u_43211)) - 9.0) - num(n4_43212)); (t80387 - num(f5293(get(go4_43198, NM(146), SITE(49913)), Value(name_43202), 500.0, x_43190))); })), y_43194, Value(name_43202), grey2_43197}; call(G.label_59, undefined, t80386, uint32_t(6)); });
}
}
(void)({ const Value t80388[] = {x_43190, get(P15_43199, NM(146), SITE(49914)), l_43192, y_43194, Value(name_43202), grey2_43197}; call(G.label_59, undefined, t80388, uint32_t(6)); });
(void)({ Value t80390 = get(P15_43199, NM(153), SITE(49915)); Value t80391 = add(l_43192, pn_43203); Value t80392 = ({ const Value t80389[] = {zp_43196, Value(600.0)}; call(G.F_31, undefined, t80389, uint32_t(2)); }); f4(x_43190, t80390, t80391, y_43194, t80392, get(G.C_30, NM(39), SITE(49916)), TX(13)); });
if (truthy(go4_43198)) {
return undefined;
}
Value n3_43205 = undefined; Value f3_43206 = undefined; Value w_43207 = undefined;
for (Walk t80393(listed({listed({get(V5_43200, NM(146), SITE(49917)), Value(1.0)}), listed({get(V5_43200, NM(265), SITE(49918)), Value(1.0)}), listed({get(V5_43200, NM(265), SITE(49919)), Value(0.9)}), listed({get(V5_43200, NM(265), SITE(49920)), Value(0.8)}), listed({get(V5_43200, NM(265), SITE(49921)), Value(0.7)})})); t80393.next();) { const Value t80394 = listOf(t80393.now()); Value t_43213 = element(t80394, 0.0); Value k_43214 = element(t80394, 1.0);
{
(void)(n3_43205 = t_43213);
(void)(f3_43206 = Value((num(z_43195) * num(k_43214))));
(void)(w_43207 = add(({ Value t80396 = ({ const Value t80395[] = {x_43190, V5_43200, Value(0.0), Value(0.0), f3_43206, grey2_43197, Value(0.0)}; call(G.sweep_5176, undefined, t80395, uint32_t(7)); }); add(t80396, f5293(n3_43205, Value(name_43202), 500.0, x_43190)); }), Value(6.0)));
if (({ Value t80397 = w_43207; less(t80397, Value(((((num(e_43193) - num(l_43192)) - num(pn_43203)) - num(pw_43204)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t80398[] = {x_43190, n3_43205, Value((num(e_43193) - num(w_43207))), y_43194, Value(name_43202), ({ const Value t80399 = get(V5_43200, NM(160), SITE(49922)); truthy(t80399) ? t80399 : grey2_43197; })}; call(G.label_59, undefined, t80398, uint32_t(6)); });
(void)({ const Value t80400[] = {x_43190, V5_43200, add(({ double t80401 = (num(e_43193) - num(w_43207)); add(Value(t80401), f5293(n3_43205, Value(name_43202), 500.0, x_43190)); }), Value(6.0)), y_43194, f3_43206, grey2_43197}; call(G.sweep_5176, undefined, t80400, uint32_t(6)); });
return undefined;
}
// card2 158851
Value w5318(const Call& c) { Globals& G = *now_; (void)c;     Value h4_43365 = c[0]; Value t80649 = c[1]; if (t80649.undef()) t80649 = Value(object()); const Value t80650 = t80649; needObject(t80650); Value next3_43366 = get(t80650, NM(535), SITE(50140)); Value t80651 = get(t80650, NM(465), SITE(50141)); if (t80651.undef()) t80651 = TX(2); Value level2_43367 = t80651; Value career2_43368 = get(t80650, NM(2011), SITE(50142)); 
Value r_43369 = get(get(h4_43365, NM(586), SITE(50143)), NM(2012), SITE(50144)); Value c2_43370 = get(h4_43365, NM(1805), SITE(50145)); Value me_43371 = ({ const Value t80654 = ({ const Value t80652 = get(r_43369, NM(813), SITE(50146)); ({ const Value t80653[] = {Value(function(w5319, "", 1, {}, 2))}; invoke(t80652, NM(381), SITE(50147), t80653, uint32_t(1)); }); }); truthy(t80654) ? t80654 : Value(object()); }); bool out10_43372 = !!truthy(get(r_43369, NM(590), SITE(50148))); Value km_43373 = ({ const Value t80655[] = {get(c2_43370, NM(59), SITE(50149))}; call(G.lengthOf_5167, undefined, t80655, uint32_t(1)); }); Value gone2_43374 = ({ const Value t80656[] = {Value(Jmax(0.0, ({ Value t80658 = get(c2_43370, NM(59), SITE(50150)); (num(t80658) - num(({ const Value t80657 = get(get(h4_43365, NM(586), SITE(50151)), NM(12), SITE(50152)); truthy(t80657) ? t80657 : Value(0.0); }))); })))}; call(G.lengthOf_5167, undefined, t80656, uint32_t(1)); }); Value win3_43376 = element(get(r_43369, NM(813), SITE(50153)), 0.0); Value line10_43377 = ({ Value t80660; t80660 = ({ const Value t80663 = ({ const Value t80661 = get(get(h4_43365, NM(586), SITE(50154)), NM(1545), SITE(50155)); ({ const Value t80662[] = {Value(function(w5321, "", 1, {win3_43376}, 2))}; invoke(t80661, NM(381), SITE(50156), t80662, uint32_t(1)); }); }); if (t80663.none()) goto L80659; get(t80663, NM(49), SITE(50157)); }); L80659: t80660; });
Value sub3_43378 = ({ const Value t80667 = ({ const Value t80665 = listed({(out10_43372 ? glue({(equal(get(r_43369, NM(590), SITE(50158)), TX(2903)) ? TX(2901) : TX(2902)), TX(2904), gone2_43374, TX(2905), km_43373, TX(2852)}) : glue({({ const Value t80664[] = {get(c2_43370, NM(65), SITE(50159))}; call(G.esc2_5184, undefined, t80664, uint32_t(1)); }), TX(2807), km_43373, TX(2852)})), (truthy(get(me_43371, NM(2013), SITE(50161))) ? glue({TX(2906), get(me_43371, NM(2013), SITE(50160)), TX(2907)}) : TX(2)), (truthy(get(r_43369, NM(1952), SITE(50164))) ? glue({get(r_43369, NM(1952), SITE(50162)), TX(235), (less(get(r_43369, NM(1952), SITE(50163)), Value(1.0), 1) ? TX(2908) : TX(2909)), TX(2852)}) : TX(2))}); ({ const Value t80666[] = {global(NM(540), SITE(50165))}; invoke(t80665, NM(53), SITE(50166), t80666, uint32_t(1)); }); }); ({ const Value t80668[] = {TX(235)}; invoke(t80667, NM(17), SITE(50167), t80668, uint32_t(1)); }); });
return glue({TX(2910), (out10_43372 ? TX(2911) : (equal(get(r_43369, NM(1098), SITE(50170)), Value(1.0)) ? TX(2912) : glue({({ const Value t80669[] = {get(r_43369, NM(1098), SITE(50168))}; call(G.NTH_5160, undefined, t80669, uint32_t(1)); }), TX(2905), get(r_43369, NM(329), SITE(50169))}))), TX(2913), sub3_43378, TX(2914), level2_43367, TX(2915), get(G.U_21, NM(146), SITE(50171)), TX(2916), ({ const Value t80672 = ({ const Value t80670 = get(r_43369, NM(813), SITE(50172)); ({ const Value t80671[] = {Value(function(w5322, "", 1, {win3_43376}, 2))}; invoke(t80670, NM(16), SITE(50173), t80671, uint32_t(1)); }); }); ({ const Value t80673[] = {TX(2)}; invoke(t80672, NM(17), SITE(50174), t80673, uint32_t(1)); }); }), TX(2917), (truthy(line10_43377) ? glue({TX(2918), ({ const Value t80674[] = {get(win3_43376, NM(65), SITE(50175))}; call(G.esc2_5184, undefined, t80674, uint32_t(1)); }), TX(2919), ({ const Value t80675[] = {line10_43377}; call(G.esc2_5184, undefined, t80675, uint32_t(1)); }), TX(2776)}) : TX(2)), TX(2920), (truthy(career2_43368) ? TX(2921) : glue({TX(2922), (truthy(next3_43366) ? TX(2923) : TX(2924)), TX(2925)})), TX(2821)});
}
// builder 164669
Value f5364(Value K2_43740) { Globals& G = *now_; 
Box* HANDS3_43742 = box();
Box* FAULTS2_43743 = box();
Box* GEAR2_43744 = box();
Box* RIVALS2_43745 = box();
Box* note2_43746 = box();
Box* pay3_43747 = box();
Box* cash3_43748 = box();
Box* known5_43751 = box();
Box* stamp3_43753 = box();
Box* own9_43754 = box();
Box* ready7_43755 = box();
Box* between6_43757 = box();
Box* pick7_43758 = box();
Box* die2_43759 = box();
Box* ch2_43760 = box();
Box* go4_43761 = box();
Box* cond2_43762 = box();
Box* carName2_43763 = box();
Box* ours3_43764 = box();
Box* the2_43765 = box();
Box* a2_43767 = box();
Box* makeCar2_43768 = box();
Box* he2_43769 = box();
Box* his2_43770 = box();
Box* cap5_43771 = box();
Box* low9_43772 = box();
Box* money2_43773 = box();
Box* round53_43774 = box();
Box* clamp63_43775 = box();
Box* sec7_43776 = box();
Box* par_43777 = box();
Box* needs2_43778 = box();
Box* worth3_43780 = box();
Box* canHave2_43781 = box();
Box* show4_43782 = box();
Box* sponsorOffers2_43783 = box();
Box* OWNED2_43800 = box();
Box* bodily_43801 = box();
Box* fell_43809 = box();
Value did_43804 = Value(function(w5369, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0), Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(the2_43765), 0), Value(reinterpret_cast<uint64_t>(canHave2_43781), 0), Value(reinterpret_cast<uint64_t>(bodily_43801), 0), Value(reinterpret_cast<uint64_t>(known5_43751), 0), Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_43783), 0), Value(reinterpret_cast<uint64_t>(OWNED2_43800), 0)}, 0));
fell_43809->v = Value(function(w5378, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0)}, 0));
Value answer3_43814 = Value(function(w5383, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0), Value(reinterpret_cast<uint64_t>(a2_43767), 0), Value(reinterpret_cast<uint64_t>(own9_43754), 0), Value(reinterpret_cast<uint64_t>(cash3_43748), 0), Value(reinterpret_cast<uint64_t>(pay3_43747), 0), Value(reinterpret_cast<uint64_t>(worth3_43780), 0), Value(reinterpret_cast<uint64_t>(bodily_43801), 0), Value(reinterpret_cast<uint64_t>(show4_43782), 0), Value(reinterpret_cast<uint64_t>(money2_43773), 0), Value(reinterpret_cast<uint64_t>(between6_43757), 0), Value(reinterpret_cast<uint64_t>(known5_43751), 0), Value(reinterpret_cast<uint64_t>(OWNED2_43800), 0), Value(reinterpret_cast<uint64_t>(makeCar2_43768), 0), Value(reinterpret_cast<uint64_t>(pick7_43758), 0), Value(reinterpret_cast<uint64_t>(carName2_43763), 0), Value(reinterpret_cast<uint64_t>(low9_43772), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 0));
Value week2_43815 = Value(function(w5385, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(die2_43759), 0), Value(reinterpret_cast<uint64_t>(own9_43754), 0), Value(reinterpret_cast<uint64_t>(fell_43809), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0), Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_43745), 0), Value(reinterpret_cast<uint64_t>(he2_43769), 0), Value(reinterpret_cast<uint64_t>(his2_43770), 0), Value(reinterpret_cast<uint64_t>(a2_43767), 0)}, 0));
Value door4_43821 = Value(function(w5391, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(die2_43759), 0)}, 0));
Value page4_43822 = Value(function(w5396, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_43754), 0), K2_43740, Value(reinterpret_cast<uint64_t>(ours3_43764), 0), Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(sec7_43776), 0), Value(reinterpret_cast<uint64_t>(par_43777), 0), Value(reinterpret_cast<uint64_t>(ch2_43760), 0), Value(reinterpret_cast<uint64_t>(go4_43761), 0), Value(reinterpret_cast<uint64_t>(money2_43773), 0), Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(low9_43772), 0), Value(reinterpret_cast<uint64_t>(HANDS3_43742), 0), Value(reinterpret_cast<uint64_t>(ready7_43755), 0), Value(reinterpret_cast<uint64_t>(cond2_43762), 0), Value(reinterpret_cast<uint64_t>(round53_43774), 0), Value(reinterpret_cast<uint64_t>(clamp63_43775), 0), Value(reinterpret_cast<uint64_t>(needs2_43778), 0), Value(reinterpret_cast<uint64_t>(GEAR2_43744), 0), Value(reinterpret_cast<uint64_t>(die2_43759), 0)}, 0));
Value wonder_43826 = Value(function(w5412, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(ours3_43764), 0), K2_43740, Value(reinterpret_cast<uint64_t>(ch2_43760), 0)}, 0));
const Value t81236 = K2_43740; needObject(t81236); Value CARS7_43741 = get(t81236, NM(2049), SITE(50622)); HANDS3_43742->v = get(t81236, NM(2050), SITE(50623)); FAULTS2_43743->v = get(t81236, NM(2051), SITE(50624)); GEAR2_43744->v = get(t81236, NM(2052), SITE(50625)); RIVALS2_43745->v = get(t81236, NM(2053), SITE(50626)); note2_43746->v = get(t81236, NM(516), SITE(50627)); pay3_43747->v = get(t81236, NM(1036), SITE(50628)); cash3_43748->v = get(t81236, NM(894), SITE(50629)); Value evening3_43749 = get(t81236, NM(2054), SITE(50630)); Value need3_43750 = get(t81236, NM(1284), SITE(50631)); known5_43751->v = get(t81236, NM(774), SITE(50632)); Value learn3_43752 = get(t81236, NM(2055), SITE(50633)); stamp3_43753->v = get(t81236, NM(1454), SITE(50634)); own9_43754->v = get(t81236, NM(125), SITE(50635)); ready7_43755->v = get(t81236, NM(2056), SITE(50636)); Value hit3_43756 = get(t81236, NM(1031), SITE(50637)); between6_43757->v = get(t81236, NM(1488), SITE(50638)); pick7_43758->v = get(t81236, NM(1090), SITE(50639)); die2_43759->v = get(t81236, NM(2057), SITE(50640)); ch2_43760->v = get(t81236, NM(1215), SITE(50641)); go4_43761->v = get(t81236, NM(1089), SITE(50642)); cond2_43762->v = get(t81236, NM(2058), SITE(50643)); carName2_43763->v = get(t81236, NM(2059), SITE(50644)); ours3_43764->v = get(t81236, NM(136), SITE(50645)); the2_43765->v = get(t81236, NM(2060), SITE(50646)); Value The2_43766 = get(t81236, NM(2061), SITE(50647)); a2_43767->v = get(t81236, NM(126), SITE(50648)); makeCar2_43768->v = get(t81236, NM(2062), SITE(50649)); he2_43769->v = get(t81236, NM(961), SITE(50650)); his2_43770->v = get(t81236, NM(2063), SITE(50651)); cap5_43771->v = get(t81236, NM(109), SITE(50652)); low9_43772->v = get(t81236, NM(488), SITE(50653)); money2_43773->v = get(t81236, NM(2064), SITE(50654)); round53_43774->v = get(t81236, NM(2065), SITE(50655)); clamp63_43775->v = get(t81236, NM(1589), SITE(50656)); sec7_43776->v = get(t81236, NM(1901), SITE(50657)); par_43777->v = get(t81236, NM(1989), SITE(50658)); needs2_43778->v = get(t81236, NM(2066), SITE(50659)); Value free4_43779 = get(t81236, NM(508), SITE(50660)); worth3_43780->v = get(t81236, NM(2067), SITE(50661)); canHave2_43781->v = get(t81236, NM(2068), SITE(50662)); show4_43782->v = get(t81236, NM(594), SITE(50663)); sponsorOffers2_43783->v = get(t81236, NM(2069), SITE(50664));





OWNED2_43800->v = listed({TX(2967), TX(1467), TX(2963), TX(2968), TX(2969), TX(664), TX(2506), TX(2685), TX(2970), TX(2512), TX(2971), TX(2972), TX(2973), TX(2974), TX(2975), TX(2976), TX(2977), TX(2978)}); bodily_43801->v = Value(function(w5434, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2));



Value A3_43807 = made(SHAPE(797), {Value(function(w5440, "rumour", 2, {free4_43779, Value(reinterpret_cast<uint64_t>(own9_43754), 0), need3_43750, evening3_43749, Value(reinterpret_cast<uint64_t>(note2_43746), 0), Value(reinterpret_cast<uint64_t>(the2_43765), 0)}, 0)), Value(function(w5442, "engine", 4, {free4_43779, Value(reinterpret_cast<uint64_t>(own9_43754), 0), need3_43750, Value(reinterpret_cast<uint64_t>(ready7_43755), 0), evening3_43749, Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0), Value(reinterpret_cast<uint64_t>(show4_43782), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0), Value(reinterpret_cast<uint64_t>(the2_43765), 0), Value(reinterpret_cast<uint64_t>(cash3_43748), 0), Value(reinterpret_cast<uint64_t>(pay3_43747), 0), Value(reinterpret_cast<uint64_t>(between6_43757), 0), Value(reinterpret_cast<uint64_t>(canHave2_43781), 0), hit3_43756, Value(reinterpret_cast<uint64_t>(pick7_43758), 0), Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(money2_43773), 0), Value(reinterpret_cast<uint64_t>(stamp3_43753), 0)}, 0)), Value(function(w5447, "begin", 3, {free4_43779, Value(reinterpret_cast<uint64_t>(own9_43754), 0), need3_43750, Value(reinterpret_cast<uint64_t>(ready7_43755), 0), Value(reinterpret_cast<uint64_t>(cash3_43748), 0), Value(reinterpret_cast<uint64_t>(pay3_43747), 0), K2_43740, Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(bodily_43801), 0), Value(reinterpret_cast<uint64_t>(OWNED2_43800), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 0)), Value(function(w5453, "step", 4, {free4_43779, Value(reinterpret_cast<uint64_t>(own9_43754), 0), need3_43750, Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(cash3_43748), 0), Value(reinterpret_cast<uint64_t>(pay3_43747), 0), K2_43740, Value(reinterpret_cast<uint64_t>(note2_43746), 0), The2_43766, hit3_43756, did_43804, Value(reinterpret_cast<uint64_t>(HANDS3_43742), 0), Value(reinterpret_cast<uint64_t>(show4_43782), 0), Value(reinterpret_cast<uint64_t>(clamp63_43775), 0), Value(reinterpret_cast<uint64_t>(round53_43774), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0), Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(the2_43765), 0), Value(reinterpret_cast<uint64_t>(canHave2_43781), 0), Value(reinterpret_cast<uint64_t>(bodily_43801), 0), Value(reinterpret_cast<uint64_t>(known5_43751), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_43783), 0), Value(reinterpret_cast<uint64_t>(OWNED2_43800), 0)}, 0)), Value(function(w5454, "rest", 2, {free4_43779, Value(reinterpret_cast<uint64_t>(own9_43754), 0), need3_43750, Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(cash3_43748), 0), Value(reinterpret_cast<uint64_t>(pay3_43747), 0), did_43804, hit3_43756, Value(reinterpret_cast<uint64_t>(HANDS3_43742), 0), Value(reinterpret_cast<uint64_t>(show4_43782), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0), Value(reinterpret_cast<uint64_t>(carName2_43763), 0), Value(reinterpret_cast<uint64_t>(money2_43773), 0), Value(reinterpret_cast<uint64_t>(round53_43774), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0), Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(the2_43765), 0), Value(reinterpret_cast<uint64_t>(canHave2_43781), 0), Value(reinterpret_cast<uint64_t>(bodily_43801), 0), Value(reinterpret_cast<uint64_t>(known5_43751), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_43783), 0), Value(reinterpret_cast<uint64_t>(OWNED2_43800), 0)}, 0)), Value(function(w5457, "unswap", 2, {free4_43779, Value(reinterpret_cast<uint64_t>(own9_43754), 0), need3_43750, Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(cash3_43748), 0), Value(reinterpret_cast<uint64_t>(pay3_43747), 0), K2_43740}, 0)), Value(function(w5459, "sellengine", 2, {free4_43779, need3_43750, Value(reinterpret_cast<uint64_t>(pay3_43747), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0), Value(reinterpret_cast<uint64_t>(money2_43773), 0), Value(reinterpret_cast<uint64_t>(round53_43774), 0)}, 0)), Value(function(w5462, "dream", 3, {free4_43779, Value(reinterpret_cast<uint64_t>(own9_43754), 0), need3_43750, Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(between6_43757), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0), Value(reinterpret_cast<uint64_t>(die2_43759), 0)}, 0)), Value(function(w5463, "idle", 2, {free4_43779, Value(reinterpret_cast<uint64_t>(own9_43754), 0), need3_43750, Value(reinterpret_cast<uint64_t>(ready7_43755), 0), Value(reinterpret_cast<uint64_t>(fell_43809), 0), Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0)}, 0))});

Value SITS5_43812 = made(SHAPE(798), {made(SHAPE(799), {Value(2.0), Value(function(w5468, "ok", 0, {}, 2))}), made(SHAPE(799), {Value(2.0), Value(function(w5469, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_43754), 0), Value(reinterpret_cast<uint64_t>(stamp3_43753), 0)}, 2))}), made(SHAPE(799), {Value(2.0), Value(function(w5470, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_43754), 0), Value(reinterpret_cast<uint64_t>(stamp3_43753), 0)}, 2))}), made(SHAPE(799), {Value(2.0), Value(function(w5471, "ok", 0, {}, 2))})});

Value late3_43816 = Value(function(w5473, "late3", 1, {answer3_43814, Value(reinterpret_cast<uint64_t>(stamp3_43753), 0), Value(reinterpret_cast<uint64_t>(note2_43746), 0), Value(reinterpret_cast<uint64_t>(a2_43767), 0), Value(reinterpret_cast<uint64_t>(own9_43754), 0), Value(reinterpret_cast<uint64_t>(cash3_43748), 0), Value(reinterpret_cast<uint64_t>(pay3_43747), 0), Value(reinterpret_cast<uint64_t>(worth3_43780), 0), Value(reinterpret_cast<uint64_t>(bodily_43801), 0), Value(reinterpret_cast<uint64_t>(show4_43782), 0), Value(reinterpret_cast<uint64_t>(money2_43773), 0), Value(reinterpret_cast<uint64_t>(between6_43757), 0), Value(reinterpret_cast<uint64_t>(known5_43751), 0), Value(reinterpret_cast<uint64_t>(OWNED2_43800), 0), Value(reinterpret_cast<uint64_t>(makeCar2_43768), 0), Value(reinterpret_cast<uint64_t>(pick7_43758), 0), Value(reinterpret_cast<uint64_t>(carName2_43763), 0), Value(reinterpret_cast<uint64_t>(low9_43772), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2));
Value seen2_43817 = Value(function(w5474, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_43762), 0)}, 2));


Value shelfGroup_43827 = Value(function(w5480, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(ch2_43760), 0), Value(reinterpret_cast<uint64_t>(cond2_43762), 0), Value(reinterpret_cast<uint64_t>(round53_43774), 0)}, 2));
return made(SHAPE(800), {A3_43807, SITS5_43812, week2_43815, late3_43816, answer3_43814, did_43804, fell_43809->v, seen2_43817, door4_43821, page4_43822, wonder_43826, shelfGroup_43827, Value(function(w5485, "price", 1, {}, 2)), Value(function(w5486, "stepOf", 1, {}, 2)), G.kitOf_128, G.doomOf_129, G.bodyOf_123, G.engineOf_124});
}
// prace 167143
Value w5624(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44651 = c.fn->held_()[0]; const Value car3_44646 = c.fn->held_()[1]; const Value q2_44650 = c.fn->held_()[2];   
return glue({({ const Value t83442[] = {({ const Value t83443[] = {r_44651}; call(G.he_5524, undefined, t83443, uint32_t(1)); })}; call(G.cap3_5526, undefined, t83442, uint32_t(1)); }), TX(3367), ({ const Value t83444[] = {get(car3_44646, NM(141), SITE(52795))}; call(G.ride5_5478, undefined, t83444, uint32_t(1)); }), TX(3368), ({ const Value t83445[] = {r_44651}; call(G.his_5525, undefined, t83445, uint32_t(1)); }), TX(3369), ({ const Value t83446[] = {r_44651}; call(G.he_5524, undefined, t83446, uint32_t(1)); }), TX(3370), ({ const Value t83447[] = {get(get(q2_44650, NM(266), SITE(52796)), NM(2267), SITE(52797))}; call(G.money_5452, undefined, t83447, uint32_t(1)); }), TX(3371)});
}
// clear2 167543
Value f5678(Value p_44862, Value car3_44850) { 
return ({ const Value t84135 = ({ const Value t84133 = get(car3_44850, NM(2090), SITE(53422)); ({ const Value t84134[] = {Value(function(w5679, "", 1, {p_44862}, 2))}; invoke(t84133, NM(53), SITE(53423), t84134, uint32_t(1)); }); }); set(car3_44850, NM(2090), t84135, SITE(53424)); t84135; });
}
// wreck 170475
Value w5847(const Call& c) { Globals& G = *now_; (void)c;     Value p_45457 = c[0]; Value x_45458 = c[1]; Value y_45459 = c[2]; Value k_45460 = c[3]; const Value t86533 = listOf(c[4]); Value i_45461 = element(t86533, 0.0); Value coat3_45462 = element(t86533, 1.0); Value u_45463 = element(t86533, 2.0); Value hollow_45464 = c[5]; 
Value A3_45465 = element(G.ART_1027, i_45461); Value n3_45466 = lengthOf(get(A3_45465, NM(597), SITE(55738)), SITE(55739)); Value off3_45467 = (less(u_45463, Value(0.25), 1) ? (less(u_45463, Value(0.5), 1) ? ({ const Value t86534 = get(A3_45465, NM(597), SITE(55740)); ({ const Value t86535[] = {Value(function(w5848, "", 2, {}, 2))}; invoke(t86534, NM(16), SITE(55741), t86535, uint32_t(1)); }); }) : listed({Value((num(n3_45466) - 1.0))})) : null);
(void)({ const Value t86536 = p_45457; ({ const Value t86537[] = {i_45461, x_45458, y_45459, k_45460, made(SHAPE(961), {coat3_45462, Value(1.0), off3_45467, hollow_45464})}; invoke(t86536, NM(1099), SITE(55742), t86537, uint32_t(5)); }); });
if (truthy(off3_45467)) {
for (Walk t86538(off3_45467); t86538.next();) { Value q2_45470 = t86538.now();
(void)({ const Value t86539 = p_45457; ({ const Value t86540[] = {Value((num(add(x_45458, Value((num(get(element(get(A3_45465, NM(597), SITE(55743)), q2_45470), NM(7), SITE(55744))) * num(k_45460))))) - 0.02)), y_45459, Value(0.04), Value(((num(get(element(get(A3_45465, NM(597), SITE(55745)), q2_45470), NM(8), SITE(55746))) * num(k_45460)) * 0.8)), TX(4053), Value(0.0)}; invoke(t86539, NM(158), SITE(55747), t86540, uint32_t(6)); }); });
}
}
if (less(u_45463, Value(0.75), 1)) {
(void)({ const Value t86541 = p_45457; ({ const Value t86542[] = {add(x_45458, Value((0.1 * num(k_45460)))), add(y_45459, Value((0.3 * num(k_45460)))), Value((0.5 * num(k_45460))), Value((0.5 * num(k_45460))), TX(463), Value(0.0)}; invoke(t86541, NM(158), SITE(55748), t86542, uint32_t(6)); }); });
}
return undefined;
}
// function 170694
Value w5897(const Call& c) { (void)c;     Value p2_45598 = c[0]; 
(void)({ const Value t86833 = p2_45598; ({ const Value t86834[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4144), Value(0.035)}; invoke(t86833, NM(204), SITE(55917), t86834, uint32_t(3)); }); });
for (Walk t86835(listed({Value((-0.12)), Value(0.12)})); t86835.next();) { Value q2_45599 = t86835.now();
for (Walk t86836(listed({Value((-0.022)), Value(0.022)})); t86836.next();) { Value e_45600 = t86836.now();
(void)({ const Value t86837 = p2_45598; ({ const Value t86838[] = {q2_45599, e_45600, Value(0.024), TX(4144), Value(0.0)}; invoke(t86837, NM(143), SITE(55918), t86838, uint32_t(5)); }); });
}
}
return undefined;
}
// function 172006
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_45978 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_45977 = c.fn->held_()[1];  Value r_45979 = c[0]; Value n3_45980 = c[1]; 
bool last4_45981 = equal(n3_45980, Value(6.0));
(void)(a2_45978->v = add(a2_45978->v, r_45979));
if (!last4_45981) {
{
{ double q3_45982 = 0.0;
for (; ({ double t87657 = q3_45982; (t87657 < (12.0 + (num(n3_45980) * 3.0))); }); (q3_45982 = (q3_45982 + 1.0))) {
(void)({ const Value t87658 = p2_45977; ({ const Value t87659[] = {a2_45978->v, Value(0.27), Value(function(w5994, "", 1, {r_45979}, 2)), Value(({ double t87661 = ({ double t87660 = q3_45982; (t87660 * num(G.TAU72_5795)); }); (t87661 / (12.0 + (num(n3_45980) * 3.0))); }))}; invoke(t87658, NM(419), SITE(56427), t87659, uint32_t(4)); }); });
} }
(void)({ const Value t87662 = p2_45977; ({ const Value t87663[] = {a2_45978->v, Value(0.27), r_45979, TX(1807), G.INK11_5799, Value(0.008)}; invoke(t87662, NM(143), SITE(56428), t87663, uint32_t(6)); }); });
(void)({ const Value t87664 = p2_45977; ({ const Value t87665[] = {a2_45978->v, Value(0.27), Value((num(r_45979) * 0.62)), TX(1736), Value(0.0)}; invoke(t87664, NM(143), SITE(56429), t87665, uint32_t(5)); }); });
}
}
(void)({ const Value t87666 = p2_45977; ({ const Value t87667[] = {a2_45978->v, Value(0.27), Value(0.012), TX(4274)}; invoke(t87666, NM(143), SITE(56430), t87667, uint32_t(4)); }); });
(void)({ const Value t87668 = p2_45977; ({ const Value t87669[] = {element(listed({TX(4306), TX(4307), TX(4308), TX(4309), TX(4310), TX(4311), TX(4312)}), n3_45980), a2_45978->v, Value(0.055), Value(0.042), TX(4313)}; invoke(t87668, NM(153), SITE(56431), t87669, uint32_t(5)); }); });
if (last4_45981) {
{
(void)({ const Value t87670 = p2_45977; ({ const Value t87671[] = {a2_45978->v, Value(0.27), r_45979, Value(0.0), TX(4314), Value(0.006)}; invoke(t87670, NM(143), SITE(56432), t87671, uint32_t(6)); }); });
(void)({ const Value t87672 = p2_45977; ({ const Value t87673[] = {TX(4315), a2_45978->v, Value(0.3), Value(0.036), TX(4316)}; invoke(t87672, NM(153), SITE(56433), t87673, uint32_t(5)); }); });
(void)({ const Value t87674 = p2_45977; ({ const Value t87675[] = {TX(4317), a2_45978->v, Value(0.24), Value(0.036), TX(4316)}; invoke(t87674, NM(153), SITE(56434), t87675, uint32_t(5)); }); });
}
}
(void)(a2_45978->v = ({ Value t87676 = a2_45978->v; add(t87676, add(r_45979, Value(0.012))); }));
return undefined;
}
// function 172411
Value w6022(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46055 = c.fn->held_()[0]; const Value s2_46054 = c.fn->held_()[1]; const Value r_46063 = c.fn->held_()[2];  Value p2_46064 = c[0]; 
return ({ const Value t87865 = p2_46064; ({ const Value t87866[] = {Value(0.0), Value((-0.004)), Value(function(w6023, "", 1, {t_46055, s2_46054}, 2)), ({ const Value t87867[] = {r_46063, Value((-0.3)), Value(0.3)}; call(G.clamp45_5796, undefined, t87867, uint32_t(3)); })}; invoke(t87865, NM(419), SITE(56541), t87866, uint32_t(4)); }); });
}
// function 172448
Value w6034(const Call& c) { Globals& G = *now_; (void)c;   const Value y_46086 = c.fn->held_()[0];  Value p2_46094 = c[0]; 
return ({ const Value t87925[] = {p2_46094, y_46086}; call(G.boxjack_1915, undefined, t87925, uint32_t(2)); });
}
// function 173501
Value w6093(const Call& c) { (void)c;   const Value w_46333 = c.fn->held_()[0]; const Value k_46330 = c.fn->held_()[1]; const double top3_46339 = num(c.fn->held_()[2]); const Value X_46331 = c.fn->held_()[3]; const Value P15_46327 = c.fn->held_()[4];  Value p2_46353 = c[0]; 
double L5_46354 = (num(w_46333) / num(k_46330)); double up6_46355 = (top3_46339 / num(k_46330));
{ double y_46356 = 0.2;
for (; (y_46356 < up6_46355); (void)(y_46356 = (y_46356 + 0.16))) {
(void)({ const Value t88826 = p2_46353; ({ const Value t88827[] = {listed({listed({Value(0.0), Value(y_46356)}), listed({Value(L5_46354), Value(y_46356)})}), TX(4482), Value(0.012)}; invoke(t88826, NM(204), SITE(57038), t88827, uint32_t(3)); }); });
} }
{ double a2_46357 = (Jmod((num(({ const Value t88829[] = {get(P15_46327, NM(160), SITE(57039))}; call(X_46331, undefined, t88829, uint32_t(1)); })) / num(k_46330)), 1.2) - 1.2);
for (; (a2_46357 < L5_46354); (void)(a2_46357 = (a2_46357 + 1.2))) {
{
(void)({ const Value t88830 = p2_46353; ({ const Value t88831[] = {Value(a2_46357), Value(0.1), Value(0.07), Value(up6_46355), TX(4483), Value(0.0)}; invoke(t88830, NM(158), SITE(57040), t88831, uint32_t(6)); }); });
(void)({ const Value t88832 = p2_46353; ({ const Value t88833[] = {listed({listed({Value((a2_46357 + 0.07)), Value((0.1 + (up6_46355 * 0.55)))}), listed({Value((a2_46357 + 0.6)), Value(0.1)})}), TX(4483), Value(0.05)}; invoke(t88832, NM(204), SITE(57041), t88833, uint32_t(3)); }); });
}
} }
{ double n3_46358 = 0.0;
for (; (n3_46358 < 5.0); (n3_46358 = (n3_46358 + 1.0))) {
(void)({ const Value t88835 = p2_46353; ({ const Value t88836[] = {Value(Jmod(((n3_46358 * 1.73) + 0.4), L5_46354)), Value((up6_46355 * (0.35 + (0.13 * Jmod(n3_46358, 4.0))))), Value(0.05), Value(0.012), TX(4484), Value(0.0)}; invoke(t88835, NM(158), SITE(57042), t88836, uint32_t(6)); }); });
} }
return undefined;
}
// fx 175023
Value w6243(const Call& c) { Globals& G = *now_; (void)c;   const Value d_46738 = c.fn->held_()[0]; const Value G21_46740 = c.fn->held_()[1]; const Value t_46746 = c.fn->held_()[2];  Value x_46749 = c[0]; Value V5_46750 = c[1]; 
if (equal(get(d_46738, NM(164), SITE(57623)), TX(2708))) {
(void)({ const Value t89873[] = {x_46749, V5_46750, G21_46740, t_46746, Value(0.5)}; call(G.fumes2_5971, undefined, t89873, uint32_t(5)); });
}
return undefined;
}
// at 175063
Value w6258(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_46782 = c.fn->held_()[0]; const Value X_46786 = c.fn->held_()[1]; const Value P15_46781 = c.fn->held_()[2]; const Value d_46780 = c.fn->held_()[3]; const double dies_46784 = num(c.fn->held_()[4]); const Value pitch_46787 = c.fn->held_()[5]; const double len3_46785 = num(c.fn->held_()[6]);  Value t_46790 = c[0]; 
double dx_46791 = f6256(t_46790); Value m3_46792 = ({ Value t89923 = listed({listed({Value(0.0), get(G21_46782, NM(160), SITE(57646)), TX(70), made(SHAPE(1029), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G21_46782, NM(160), SITE(57647))) - 0.1)), TX(70), made(SHAPE(547), {Value(1.0)})}), listed({Value(6.4), X_46786, TX(1346), made(SHAPE(260), {Value((-1.0))})}), listed({Value(9.4), X_46786, TX(1141), made(SHAPE(260), {Value((-1.0))})})}); f5930(t_46790, TX(3117), t89923, Value(object())); }); Value h4_46793 = ({ Value t89924 = listed({listed({Value(0.0), add(get(P15_46781, NM(327), SITE(57648)), Value(0.5)), TX(70)}), listed({Value(5.0), add(get(P15_46781, NM(327), SITE(57649)), Value(0.5)), TX(70)}), listed({Value(8.0), add(X_46786, Value(0.8)), TX(1279), made(SHAPE(169), {TX(4680)})})}); f5930(t_46790, TX(4609), t89924, made(SHAPE(260), {Value((-1.0))})); });
if (equal(get(h4_46793, NM(144), SITE(57650)), TX(1279))) {
{
(void)eraseName(h4_46793, NM(58));
}
}
return made(SHAPE(1030), {({ Obj* t89925 = object(8); t89925->put(NM(267), Value(dx_46791)); t89925->put(NM(681), Value(less(t_46790, Value(4.5), 0))); t89925->put(NM(574), Value((dx_46791 / num(get(get(G21_46782, NM(387), SITE(57651)), NM(158), SITE(57652)))))); t89925->put(NM(508), Value((dx_46791 / num(get(get(G21_46782, NM(387), SITE(57653)), NM(158), SITE(57654)))))); t89925->put(NM(496), Value(0.0)); copyInto(t89925, ({ const Value t89926[] = {d_46780}; call(G.low7_5960, undefined, t89926, uint32_t(1)); })); t89925->put(NM(73), Value(true)); t89925->put(NM(2400), Value((less(t_46790, Value(dies_46784), 0) ? (0.014 * std::sin((num(t_46790) * 60.0))) : 0.0))); Value{t89925}; }), ({ const Value t89927 = listed({(truthy(get(m3_46792, NM(1097), SITE(57655))) ? null : m3_46792), h4_46793}); ({ const Value t89928[] = {global(NM(540), SITE(57656))}; invoke(t89927, NM(53), SITE(57657), t89928, uint32_t(1)); }); }), listed({({ const Value t89929[] = {d_46780, G21_46782, pitch_46787, Value(dx_46791), Value(0.0), made(SHAPE(1036), {Value((0.9 * (1.0 - num(({ const Value t89930[] = {t_46790, Value(4.0), Value(10.0)}; call(G.S19_5938, undefined, t89930, uint32_t(3)); })))))})}; call(G.ghost_5963, undefined, t89929, uint32_t(6)); })}), Value(function(w6259, "fx", 2, {G21_46782, t_46790, Value(len3_46785), Value(dx_46791)}, 2)), listed({Value(function(w6260, "", 1, {h4_46793}, 2))})});
}
// fx 175068
Value w6259(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_46782 = c.fn->held_()[0]; const Value t_46790 = c.fn->held_()[1]; const double len3_46785 = num(c.fn->held_()[2]); const double dx_46791 = num(c.fn->held_()[3]);  Value x__46794 = c[0]; Value V5_46795 = c[1]; 
return ({ const Value t89931[] = {x__46794, V5_46795, G21_46782, t_46790, Value((0.6 * (1.0 - (0.5 * num(({ const Value t89932[] = {t_46790, Value(6.0), Value(len3_46785)}; call(G.S19_5938, undefined, t89932, uint32_t(3)); })))))), Value(dx_46791)}; call(G.fumes2_5971, undefined, t89931, uint32_t(6)); });
}
// function 175282
Value w6334(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47016 = c[0]; 
return ({ const Value t90334[] = {p2_47016, Value(0.6)}; call(G.sack_1970, undefined, t90334, uint32_t(2)); });
}
// function 175739
Value w6426(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47406 = c[0]; 
return ({ const Value t91043[] = {p2_47406}; call(G.silencer_1911, undefined, t91043, uint32_t(1)); });
}
// function 178875
Value w6584(const Call& c) { (void)c;   const Value f3_48048 = c.fn->held_()[0];  Value c3_48051 = c[0]; 
return Value(({ Value t92167 = get(c3_48051, NM(141), SITE(59203)); equal(t92167, get(get(f3_48048, NM(248), SITE(59204)), NM(141), SITE(59205))); }));
}
// function 189840
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value b_48453 = c[0]; 
return ({ const Value t93621 = get(b_48453, NM(18), SITE(60603)); ({ const Value t93622[] = {TX(2519), Value(({ Value t93623 = get(get(b_48453, NM(80), SITE(60604)), NM(1089), SITE(60605)); equal(t93623, call(G.lit7_6828, undefined, nullptr, uint32_t(0))); }))}; invoke(t93621, NM(19), SITE(60606), t93622, uint32_t(2)); }); });
}
// still 191232
Value w6731(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_6506, NM(594), SITE(61978)), NM(2540), SITE(61979))));
}
// fit 341
Value w6790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_48709 = ({ const Value t95149 = get(self, NM(350), SITE(62308)); invoke(t95149, NM(11), SITE(62309), nullptr, uint32_t(0)); }); double d_48710 = ({ Value t95151 = (truthy(get(self, NM(521), SITE(62312))) ? get(get(self, NM(521), SITE(62310)), NM(3), SITE(62311)) : Value(3.0)); Jmin(num(t95151), num(({ const Value t95150 = global(NM(729), SITE(62313)); truthy(t95150) ? t95150 : Value(1.0); }))); }); double w_48711 = Jround(num(get(r_48709, NM(29), SITE(62314)))); Value tail3_48712 = (truthy(get(self, NM(159), SITE(62316))) ? get(G.HUD_70, NM(703), SITE(62315)) : Value(0.0)); double h4_48713 = (Jround(num(get(r_48709, NM(42), SITE(62317)))) - num(tail3_48712));
if ((!truthy(w_48711) || !(h4_48713 > 0.0))) {
{
(void)({ const double t95153 = ({ const double t95152 = 0.0; set(self, NM(203), Value(t95152), SITE(62318)); t95152; }); set(self, NM(4), Value(t95153), SITE(62319)); t95153; });
return undefined;
}
}
if ((((equal(Value(w_48711), get(self, NM(4), SITE(62320))) && equal(Value(h4_48713), get(self, NM(203), SITE(62321)))) && equal(Value(d_48710), get(self, NM(248), SITE(62322)))) && equal(tail3_48712, get(self, NM(703), SITE(62323))))) {
return undefined;
}
(void)({ const double t95154 = w_48711; set(self, NM(4), Value(t95154), SITE(62324)); t95154; });
(void)({ const double t95155 = h4_48713; set(self, NM(203), Value(t95155), SITE(62325)); t95155; });
(void)({ const Value t95156 = tail3_48712; set(self, NM(703), t95156, SITE(62326)); t95156; });
(void)({ const double t95157 = d_48710; set(self, NM(248), Value(t95157), SITE(62327)); t95157; });
(void)({ const bool t95158 = true; set(self, NM(2536), Value(t95158), SITE(62328)); t95158; });
(void)({ Value t95160; t95160 = ({ const Value t95161 = self; const Value t95162 = get(t95161, NM(2638), SITE(62329)); if (t95162.none()) goto L95159; call(t95162, t95161, nullptr, uint32_t(0)); }); L95159: t95160; });
return undefined;
}
// firm 422
Value w6795(const Call& c) { Globals& G = *now_; (void)c;     Value x_48729 = c[0]; 
return ((less(get(G.EYE_109, NM(36), SITE(62452)), Value(0.4), 1) && less(get(x_48729, NM(25), SITE(62453)), Value(0.0), 1)) ? ({ const Value t95252[] = {Value(((num(get(G.EYE_109, NM(36), SITE(62451))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t95252, uint32_t(1)); }) : Value(0.0));
}
// stoop 671
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value race_48860 = c[0]; 
Value B13_48861 = get(get(global(NM(5), SITE(62643)), NM(6), SITE(62644)), NM(18), SITE(62645));
return (((!truthy(get(G.upright_66, NM(2535), SITE(62655))) || !truthy(({ const Value t95487 = B13_48861; ({ const Value t95488[] = {TX(1852)}; invoke(t95487, NM(2520), SITE(62656), t95488, uint32_t(1)); }); }))) || !truthy(({ const Value t95489 = B13_48861; ({ const Value t95490[] = {TX(5078)}; invoke(t95489, NM(2520), SITE(62657), t95490, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_70, NM(249), SITE(62654)), Value(2.0), 1) ? Value((truthy(({ const Value t95481 = B13_48861; ({ const Value t95482[] = {TX(2978)}; invoke(t95481, NM(2520), SITE(62650), t95482, uint32_t(1)); }); })) ? ({ double t95478 = (less(global(NM(10), SITE(62646)), Value(680.0), 2) ? 44.0 : 60.0); (t95478 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(62647))) * 0.246)))); }) : (truthy(({ const Value t95479 = B13_48861; ({ const Value t95480[] = {TX(5079)}; invoke(t95479, NM(2520), SITE(62649), t95480, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(62648)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race_48860) ? Value(({ double t95485 = (truthy(get(G.HUD_70, NM(249), SITE(62651))) ? 220.0 : 82.0); (t95485 + (truthy(({ const Value t95483 = B13_48861; ({ const Value t95484[] = {TX(2978)}; invoke(t95483, NM(2520), SITE(62652), t95484, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t95486 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t95486, get(G.HUD_70, NM(249), SITE(62653))); }))));
}
// function 951
Value w6884(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49047 = c[0]; 
return Value(!truthy(({ const Value t95916 = G.RUN_87; ({ const Value t95917[] = {element(c2_49047, 0.0)}; invoke(t95916, NM(306), SITE(62994), t95917, uint32_t(1)); }); })));
}
// cut3 2214
Value f7022(Value X_49847, double y_49848, double w_49849, double h4_49850, double c2_49851) { 
return listed({Value(((num(X_49847) - (w_49849 / 2.0)) + c2_49851)), Value((y_49848 - (h4_49850 / 2.0))), Value((num(add(X_49847, Value((w_49849 / 2.0)))) - c2_49851)), Value((y_49848 - (h4_49850 / 2.0))), add(X_49847, Value((w_49849 / 2.0))), Value(((y_49848 - (h4_49850 / 2.0)) + c2_49851)), add(X_49847, Value((w_49849 / 2.0))), Value(((y_49848 + (h4_49850 / 2.0)) - c2_49851)), Value((num(add(X_49847, Value((w_49849 / 2.0)))) - c2_49851)), Value((y_49848 + (h4_49850 / 2.0))), Value(((num(X_49847) - (w_49849 / 2.0)) + c2_49851)), Value((y_49848 + (h4_49850 / 2.0))), Value((num(X_49847) - (w_49849 / 2.0))), Value(((y_49848 + (h4_49850 / 2.0)) - c2_49851)), Value((num(X_49847) - (w_49849 / 2.0))), Value(((y_49848 - (h4_49850 / 2.0)) + c2_49851))});
}
// live 2522
Value w7047(const Call& c) { (void)c; Value self = c.self;  const Value water5_49431 = c.fn->held_()[0]; const Value fuel2_49432 = c.fn->held_()[1]; const Value oilP2_49429 = c.fn->held_()[2]; const Value clk2_49426 = c.fn->held_()[3]; const Value clamp63_49428 = c.fn->held_()[4]; const Value SANS3_49440 = c.fn->held_()[5]; const Value SOFT10_49444 = c.fn->held_()[6]; const Value U2_49437 = c.fn->held_()[7];  Value p_50035 = c[0]; Value S37_50036 = c[1]; Value D10_50037 = c[2]; Value v_50038 = c[3]; 
Value t_50039 = get(v_50038, NM(153), SITE(64649)); Value N9_50040 = TX(5807); const Value t98220 = listOf(get(self, NM(192), SITE(64650))); Value l_50041 = element(t98220, 0.0); Value m3_50042 = element(t98220, 1.0); Value q2_50043 = element(t98220, 2.0); const Value t98221 = listOf(get(self, NM(121), SITE(64651))); Value a2_50044 = element(t98221, 0.0); Value b_50045 = element(t98221, 1.0); Value r_50046 = element(t98221, 2.0);
(void)({ const Value t98227 = listed({listed({TX(5767), ({ const Value t98222 = get(v_50038, NM(132), SITE(64652)); !truthy(t98222) ? t98222 : Value(!truthy(get(t_50039, NM(2498), SITE(64653)))); })}), listed({TX(5767), ({ const Value t98225 = ({ const Value t98223 = get(v_50038, NM(132), SITE(64654)); !truthy(t98223) ? t98223 : get(t_50039, NM(2498), SITE(64655)); }); !truthy(t98225) ? t98225 : Value(less(({ const Value t98224 = get(t_50039, NM(2650), SITE(64656)); truthy(t98224) ? t98224 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t98226 = get(v_50038, NM(132), SITE(64657)); !truthy(t98226) ? t98226 : Value(!!truthy(get(t_50039, NM(2651), SITE(64658)))); })}), listed({TX(5767), Value(!!truthy(get(t_50039, NM(1508), SITE(64659))))})}); ({ const Value t98228[] = {Value(function(w7048, "", 2, {p_50035}, 2))}; invoke(t98227, NM(21), SITE(64660), t98228, uint32_t(1)); }); });
(void)({ const Value t98232 = listed({listed({({ const Value t98229[] = {t_50039}; call(water5_49431, undefined, t98229, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t98230[] = {t_50039, D10_50037}; call(fuel2_49432, undefined, t98230, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t98231[] = {t_50039}; call(oilP2_49429, undefined, t98231, uint32_t(1)); }), Value(72.0)})}); ({ const Value t98233[] = {Value(function(w7049, "", 1, {clk2_49426, clamp63_49428, p_50035, N9_50040, l_50041, q2_50043, m3_50042}, 2))}; invoke(t98232, NM(21), SITE(64661), t98233, uint32_t(1)); }); });
(void)({ Value t98234 = get(v_50038, NM(1072), SITE(64662)); f6961(p_50035, t98234, a2_50044, add(b_50045, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT10_49444); });
(void)({ const Value t98235 = p_50035; ({ const Value t98236[] = {get(v_50038, NM(38), SITE(64663)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t98237 = v_50038; ({ const Value t98238[] = {TX(5797), TX(5808)}; invoke(t98237, NM(269), SITE(64664), t98238, uint32_t(2)); }); }), ({ Obj* t98239 = object(2); copyInto(t98239, SANS3_49440); t98239->put(NM(1912), Value(18.0)); Value{t98239}; })}; invoke(t98235, NM(2687), SITE(64665), t98236, uint32_t(6)); }); });
for (Walk t98240(listed({listed({a2_50044, b_50045, ({ const Value t98242[] = {Value(((-132.0) + (264.0 * num(f6966(v_50038, Value(400.0), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t98242, uint32_t(1)); }), Value((num(r_50046) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t98243 = p_50035; ({ const Value t98244[] = {S37_50036, get(v_50038, NM(0), SITE(64666))}; invoke(t98243, NM(1497), SITE(64667), t98244, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t98240.next();) { const Value t98241 = listOf(t98240.now()); Value X_50053 = element(t98241, 0.0); Value y_50054 = element(t98241, 1.0); Value w_50055 = element(t98241, 2.0); Value n3_50056 = element(t98241, 3.0); Value h4_50057 = element(t98241, 4.0);
{
(void)({ const Value t98245 = p_50035; ({ const Value t98246[] = {X_50053, y_50054, w_50055, TX(5471), n3_50056, Value(3.6), N9_50040, Value(10.0)}; invoke(t98245, NM(1508), SITE(64668), t98246, uint32_t(8)); }); });
(void)({ const Value t98247 = p_50035; ({ const Value t98248[] = {X_50053, y_50054, h4_50057, TX(576)}; invoke(t98247, NM(262), SITE(64669), t98248, uint32_t(4)); }); });
(void)({ const Value t98249 = p_50035; ({ const Value t98250[] = {X_50053, y_50054, h4_50057, Value(1.0), TX(4381)}; invoke(t98249, NM(48), SITE(64670), t98250, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3411
Value w7127(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value p_50595 = c.fn->held_()[1]; const Value W9_50598 = c.fn->held_()[2];  const Value t99617 = listOf(c[0]); Value x_50601 = element(t99617, 0.0); Value y_50602 = element(t99617, 1.0); Value i_50603 = c[1]; 
{ double k_50604 = 0.0;
for (; (k_50604 <= 4.0); (k_50604 = (k_50604 + 1.0))) {
{
Value a2_50605 = ({ const Value t99619[] = {Value(((-58.0) + (k_50604 * 29.0)))}; call(clk2_49426, undefined, t99619, uint32_t(1)); }); double c2_50606 = std::cos(num(a2_50605)); double s2_50607 = std::sin(num(a2_50605));
(void)({ const Value t99620 = p_50595; ({ const Value t99621[] = {((equal(i_50603, Value(1.0)) ? (k_50604 == 0.0) : (less(i_50603, Value(1.0), 1) && (k_50604 == 4.0))) ? TX(5802) : W9_50598), Value((truthy(Jmod(k_50604, 2.0)) ? 1.1 : 2.0)), add(x_50601, Value((c2_50606 * 24.0))), add(add(y_50602, Value(9.0)), Value((s2_50607 * 24.0))), add(x_50601, Value((c2_50606 * 18.0))), add(add(y_50602, Value(9.0)), Value((s2_50607 * 18.0)))}; invoke(t99620, NM(49), SITE(65452), t99621, uint32_t(6)); }); });
}
} }
(void)({ const Value t99622 = p_50595; ({ const Value t99623[] = {element(listed({TX(4111), TX(5425), TX(5421), TX(5429)}), i_50603), x_50601, add(y_50602, Value(23.0)), Value(7.0), TX(5467), made(SHAPE(1272), {Value(5.4), Value(44.0)})}; invoke(t99622, NM(109), SITE(65453), t99623, uint32_t(6)); }); });
return undefined;
}
// back 5449
Value w7283(const Call& c) { Globals& G = *now_; (void)c;     Value p_51496 = c[0]; Value S37_51497 = c[1]; 
Value T6_51498 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t101664 = p_51496; ({ const Value t101665[] = {T6_51498, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6262), TX(6263), Value(1.2)}; invoke(t101664, NM(307), SITE(66765), t101665, uint32_t(5)); }); });
(void)({ const Value t101666 = p_51496; ({ const Value t101667[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t101668 = p_51496; ({ const Value t101669[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6264), TX(4345), TX(6265), TX(6266), TX(5858)}; invoke(t101668, NM(658), SITE(66766), t101669, uint32_t(9)); }); })}; invoke(t101666, NM(307), SITE(66767), t101667, uint32_t(3)); }); });
(void)({ const Value t101670 = p_51496; ({ const Value t101671[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t101672 = p_51496; ({ const Value t101673[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t101672, NM(644), SITE(66768), t101673, uint32_t(3)); }); })}; invoke(t101670, NM(262), SITE(66769), t101671, uint32_t(4)); }); });
(void)({ const Value t101674 = p_51496; ({ const Value t101675[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1820)}; invoke(t101674, NM(262), SITE(66770), t101675, uint32_t(4)); }); });
(void)({ const Value t101676 = p_51496; ({ const Value t101677[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5528), TX(5450)}; invoke(t101676, NM(873), SITE(66771), t101677, uint32_t(5)); }); });
(void)({ const Value t101678 = p_51496; ({ const Value t101679[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6267), ({ const Value t101680 = p_51496; ({ const Value t101681[] = {S37_51497, Value(0.0)}; invoke(t101680, NM(1497), SITE(66772), t101681, uint32_t(2)); }); }), ({ const Value t101682 = p_51496; ({ const Value t101683[] = {S37_51497, get(S37_51497, NM(24), SITE(66773))}; invoke(t101682, NM(1497), SITE(66774), t101683, uint32_t(2)); }); })}; invoke(t101678, NM(48), SITE(66775), t101679, uint32_t(7)); }); });
(void)({ const Value t101684 = p_51496; ({ const Value t101685[] = {S37_51497, get(S37_51497, NM(24), SITE(66776)), get(S37_51497, NM(251), SITE(66777)), Value(66.0), Value(6.5), TX(6268)}; invoke(t101684, NM(1074), SITE(66778), t101685, uint32_t(6)); }); });
(void)({ const Value t101686 = p_51496; ({ const Value t101687[] = {S37_51497, Value(69.4), made(SHAPE(1316), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6269), TX(6269), TX(6270)})})}; invoke(t101686, NM(2688), SITE(66779), t101687, uint32_t(3)); }); });
(void)({ const Value t101688 = p_51496; ({ const Value t101689[] = {S37_51497, Value(51.0), Value(12.5), TX(6267), made(SHAPE(1259), {G.DECO_158, TX(6271)})}; invoke(t101688, NM(2689), SITE(66780), t101689, uint32_t(5)); }); });
Value x_51499 = get(p_51496, NM(7), SITE(66781));
(void)({ const Value t101690 = TX(6267); set(x_51499, NM(27), t101690, SITE(66782)); t101690; });
(void)({ const Value t101691 = x_51499; invoke(t101691, NM(180), SITE(66783), nullptr, uint32_t(0)); });
(void)({ const Value t101692 = x_51499; ({ const Value t101693[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_130), Value(0.0)}; invoke(t101692, NM(196), SITE(66784), t101693, uint32_t(5)); }); });
(void)({ const Value t101694 = x_51499; ({ const Value t101695[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_130), Value(true)}; invoke(t101694, NM(196), SITE(66785), t101695, uint32_t(6)); }); });
(void)({ const Value t101696 = x_51499; invoke(t101696, NM(182), SITE(66786), nullptr, uint32_t(0)); });
(void)({ const Value t101697 = p_51496; ({ const Value t101698[] = {add(TX(5715), get(S37_51497, NM(2690), SITE(66787))), Value(0.0), Value((-5.0)), Value(7.5), TX(6267), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t101697, NM(109), SITE(66788), t101698, uint32_t(6)); }); });
(void)({ const Value t101699 = p_51496; ({ const Value t101700[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4821), TX(6272), Value(1.2)}; invoke(t101699, NM(299), SITE(66789), t101700, uint32_t(8)); }); });
(void)({ const Value t101701 = p_51496; ({ const Value t101702[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4821), TX(6272), Value(1.2)}; invoke(t101701, NM(299), SITE(66790), t101702, uint32_t(8)); }); });
(void)({ const Value t101703 = p_51496; ({ const Value t101704[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t101705 = p_51496; ({ const Value t101706[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t101705, NM(644), SITE(66791), t101706, uint32_t(3)); }); })}; invoke(t101703, NM(262), SITE(66792), t101704, uint32_t(4)); }); });
(void)({ const Value t101707 = p_51496; ({ const Value t101708[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t101709 = p_51496; ({ const Value t101710[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t101709, NM(1426), SITE(66793), t101710, uint32_t(3)); }); })}; invoke(t101707, NM(262), SITE(66794), t101708, uint32_t(4)); }); });
(void)({ const Value t101711 = p_51496; ({ const Value t101712[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(494)}; invoke(t101711, NM(113), SITE(66795), t101712, uint32_t(6)); }); });
return undefined;
}
// function 6479
Value w7387(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_51981 = c.fn->held_()[0]; const Value S37_51979 = c.fn->held_()[1]; const Value p_51978 = c.fn->held_()[2];  Value i_51982 = c[0]; Value f3_51983 = c[1]; 
if (truthy(({ const Value t103190 = v_51981; ({ const Value t103191[] = {Value((num(f3_51983) * num(get(S37_51979, NM(251), SITE(67751)))))}; invoke(t103190, NM(225), SITE(67752), t103191, uint32_t(1)); }); }))) {
(void)({ const Value t103192 = self; ({ const Value t103193[] = {p_51978, f3_51983, (({ double t103195 = (num(f3_51983) * num(get(S37_51979, NM(251), SITE(67755)))); less(Value(t103195), get(S37_51979, NM(24), SITE(67756)), 3); }) ? TX(6535) : (({ double t103194 = (num(f3_51983) * num(get(S37_51979, NM(251), SITE(67753)))); (t103194 > (num(get(S37_51979, NM(24), SITE(67754))) * 0.78)); }) ? TX(6530) : TX(6533)))}; invoke(t103192, NM(1707), SITE(67757), t103193, uint32_t(3)); }); });
}
return undefined;
}
// lights 7288
Value w7459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52396 = c[0]; Value L5_52397 = c[1]; Value kind3_52398 = c[2]; Value D10_52399 = c[3]; Value f3_52400 = c[4]; Value now4_52401 = c[5]; Value flash4_52402 = c[6]; Value on13_52403 = c[7]; 
Value one9_52404 = ({ Value t104313; t104313 = ({ const Value t104314 = get(L5_52397, NM(2721), SITE(68854)); if (t104314.none()) goto L104312; element(t104314, 0.0); }); L104312: t104313; }); Value own9_52405 = (truthy(({ Value t104319; t104319 = ({ const Value t104320 = one9_52404; if (t104320.none()) goto L104318; get(t104320, NM(158), SITE(68861)); }); L104318: t104319; })) ? get(one9_52404, NM(265), SITE(68855)) : (truthy(one9_52404) ? ({ Value t104317 = get(one9_52404, NM(7), SITE(68856)); add(t104317, Value(({ Value t104316 = ({ const Value t104315 = get(get(self, NM(804), SITE(68857)), NM(7), SITE(68858)); truthy(t104315) ? t104315 : Value(0.0); }); (num(t104316) * num(get(L5_52397, NM(164), SITE(68859)))); }))); }) : get(L5_52397, NM(654), SITE(68860)))); Value R5_52406 = (truthy(get(L5_52397, NM(759), SITE(68869))) ? get(L5_52397, NM(371), SITE(68862)) : (truthy(get(self, NM(951), SITE(68868))) ? Value(({ double t104321 = (num(get(L5_52397, NM(957), SITE(68863))) / 2.0); Jmin(t104321, num(get(L5_52397, NM(371), SITE(68864)))); })) : (truthy(get(self, NM(305), SITE(68867))) ? get(L5_52397, NM(371), SITE(68865)) : Value((num(get(L5_52397, NM(371), SITE(68866))) - 52.0))))); double off3_52407 = (num(own9_52405) - num(get(L5_52397, NM(654), SITE(68870)))); Value cx_52408 = ({ Value t104322 = get(L5_52397, NM(654), SITE(68871)); add(t104322, Value(((std::fabs(off3_52407) <= Jmax(0.0, (num(R5_52406) - 34.0))) ? off3_52407 : 0.0))); }); double W9_52409 = ({ double t104324 = Jmin(((num(R5_52406) - std::fabs((num(cx_52408) - num(get(L5_52397, NM(654), SITE(68872)))))) * 2.0), 230.0); (t104324 - (truthy(({ const Value t104323 = get(self, NM(951), SITE(68873)); truthy(t104323) ? t104323 : get(self, NM(305), SITE(68874)); })) ? 12.0 : 0.0)); }); Value y_52410 = ({ Value t104329 = get(L5_52397, NM(13), SITE(68875)); add(t104329, Value((truthy(({ const Value t104328 = ({ Value t104326; t104326 = ({ const Value t104327 = get(L5_52397, NM(759), SITE(68876)); if (t104327.none()) goto L104325; get(t104327, NM(614), SITE(68877)); }); L104325: t104326; }); !truthy(t104328) ? t104328 : Value(equal(kind3_52398, TX(1685))); })) ? 8.0 : 7.0))); });
if (!truthy(on13_52403)) {
{
(void)(f3_52400 = Value(0.0));
(void)(now4_52401 = Value(false));
}
}
Value bed3_52412 = Value(function(w7461, "bed3", 2, {x_52396, cx_52408, y_52410, self}, 2));
if (equal(kind3_52398, TX(1685))) {
{
(void)({ const Value t104330[] = {Value(8.0), Value(8.0)}; call(bed3_52412, undefined, t104330, uint32_t(2)); });
(void)({ double t104336 = (truthy(({ Value t104332; t104332 = ({ const Value t104333 = get(L5_52397, NM(759), SITE(68878)); if (t104333.none()) goto L104331; get(t104333, NM(614), SITE(68879)); }); L104331: t104332; })) ? 3.5 : 5.0); f7460(cx_52408, t104336, TX(5431), ({ const Value t104335 = ({ const Value t104334 = now4_52401; !truthy(t104334) ? t104334 : flash4_52402; }); truthy(t104335) ? t104335 : Value(less(f3_52400, Value(1.0), 3)); }), x_52396, y_52410); });
return undefined;
}
}
if (equal(kind3_52398, TX(2107))) {
{
const Value t104338 = listOf(({ const Value t104337 = get(D10_52399, NM(73), SITE(68880)); truthy(t104337) ? t104337 : listed({TX(5431), Value(5.0)}); })); Value c2_52423 = element(t104338, 0.0); Value n4_52424 = element(t104338, 1.0); double g2_52425 = ({ double t104339 = (less(n4_52424, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t104339, (W9_52409 / num(n4_52424))); });
(void)({ const Value t104340[] = {Value((((num(n4_52424) * g2_52425) / 2.0) + 1.0)), Value(7.0)}; call(bed3_52412, undefined, t104340, uint32_t(2)); });
{ double i_52426 = 0.0;
for (; less(Value(i_52426), n4_52424, 0); (i_52426 = (i_52426 + 1.0))) {
(void)({ Value t104344 = add(cx_52408, Value((({ double t104342 = i_52426; (t104342 - ((num(n4_52424) - 1.0) / 2.0)); }) * g2_52425))); f7460(t104344, Jmin(4.0, (g2_52425 * 0.31)), c2_52423, (truthy(now4_52401) ? flash4_52402 : Value(({ Value t104343 = f3_52400; less(t104343, Value(((i_52426 + 0.5) / num(n4_52424))), 1); }))), x_52396, y_52410); });
} }
return undefined;
}
}
if (equal(kind3_52398, TX(5294))) {
{
double n4_52427 = 13.0; double g2_52428 = Jmin(14.0, (W9_52409 / n4_52427));
(void)({ const Value t104345[] = {Value((((n4_52427 * g2_52428) / 2.0) + 1.0)), Value(7.0)}; call(bed3_52412, undefined, t104345, uint32_t(2)); });
{ double i_52429 = 0.0;
for (; (i_52429 < n4_52427); (i_52429 = (i_52429 + 1.0))) {
{
double e_52430 = (({ double t104347 = i_52429; Jmin(t104347, ((n4_52427 - 1.0) - i_52429)); }) / 6.0);
(void)({ Value t104348 = add(cx_52408, Value(((i_52429 - 6.0) * g2_52428))); Value t104349 = (truthy(now4_52401) ? TX(6626) : ((e_52430 < 0.34) ? TX(6168) : ((e_52430 < 0.67) ? TX(6627) : TX(5431)))); f7460(t104348, Jmin(3.6, (g2_52428 * 0.31)), t104349, (truthy(now4_52401) ? flash4_52402 : Value(less(f3_52400, Value(((e_52430 * 0.92) + 0.05)), 1))), x_52396, y_52410); });
}
} }
return undefined;
}
}
double n3_52413 = 15.0; double g_52414 = 3.0; double w_52415 = ((W9_52409 - (g_52414 * (n3_52413 - 1.0))) / n3_52413); double lit8_52416 = Jround((num(f3_52400) * n3_52413));
(void)({ const Value t104350[] = {Value(((W9_52409 / 2.0) + 5.0)), Value(7.0)}; call(bed3_52412, undefined, t104350, uint32_t(2)); });
{ double i_52431 = 0.0;
for (; (i_52431 < n3_52413); (i_52431 = (i_52431 + 1.0))) {
{
(void)({ const Value t104352 = (truthy(now4_52401) ? (truthy(flash4_52402) ? TX(6628) : get(G.C_30, NM(1072), SITE(68881))) : ((i_52431 < lit8_52416) ? ((i_52431 < 6.0) ? get(G.C_30, NM(1994), SITE(68882)) : ((i_52431 < 11.0) ? get(G.C_30, NM(32), SITE(68883)) : get(G.C_30, NM(24), SITE(68884)))) : TX(6629))); set(x_52396, NM(27), t104352, SITE(68885)); t104352; });
(void)({ const Value t104353 = x_52396; ({ const Value t104354[] = {Value(({ double t104355 = (num(cx_52408) - (W9_52409 / 2.0)); (t104355 + (i_52431 * (w_52415 + g_52414))); })), Value((num(y_52410) - 4.0)), Value(w_52415), Value(8.0)}; invoke(t104353, NM(46), SITE(68886), t104354, uint32_t(4)); }); });
}
} }
return undefined;
}
// clamp3 7348
Value w7462(const Call& c) { (void)c;     Value x_52432 = c[0]; Value t104378 = c[1]; if (t104378.undef()) t104378 = Value(0.0); Value a2_52433 = t104378; Value t104379 = c[2]; if (t104379.undef()) t104379 = Value(1.0); Value b_52434 = t104379; 
return (less(x_52432, a2_52433, 0) ? a2_52433 : (less(x_52432, b_52434, 1) ? b_52434 : x_52432));
}
// saying 7457
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value i_52526 = c[0]; 
Value L5_52527 = ({ const Value t104493 = ({ Value t104491; t104491 = ({ const Value t104492 = element(G.PANELS_220, i_52526); if (t104492.none()) goto L104490; get(t104492, NM(75), SITE(68984)); }); L104490: t104491; }); truthy(t104493) ? t104493 : Value(array()); });
return made(SHAPE(1346), {({ const Value t104498 = ({ const Value t104494 = G.SAYS_SPEED_216; ({ const Value t104495[] = {i_52526}; invoke(t104494, NM(306), SITE(68985), t104495, uint32_t(1)); }); }); truthy(t104498) ? t104498 : ({ const Value t104496 = L5_52527; ({ const Value t104497[] = {Value(function(w7492, "", 1, {}, 2))}; invoke(t104496, NM(56), SITE(68986), t104497, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t104499 = G.NO_GEAR_217; ({ const Value t104500[] = {i_52526}; invoke(t104499, NM(306), SITE(68987), t104500, uint32_t(1)); }); }))), ({ const Value t104503 = ({ const Value t104501 = L5_52527; ({ const Value t104502[] = {Value(function(w7493, "", 1, {}, 2))}; invoke(t104501, NM(16), SITE(68988), t104502, uint32_t(1)); }); }); ({ const Value t104504[] = {global(NM(540), SITE(68989))}; invoke(t104503, NM(53), SITE(68990), t104504, uint32_t(1)); }); })});
}
// step 8290
Value w7590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52988 = c[0]; Value dt_52989 = c[1]; 
Value on13_52990 = ({ const Value t105473[] = {t_52988}; call(G.lit_234, undefined, t105473, uint32_t(1)); });
if (truthy(get(self, NM(1354), SITE(69883)))) {
{
(void)({ const Value t105474 = on13_52990; set(self, NM(132), t105474, SITE(69884)); t105474; });
}
} else {
if (truthy(({ const Value t105475 = on13_52990; !truthy(t105475) ? t105475 : Value(!truthy(get(self, NM(132), SITE(69885)))); }))) {
(void)({ const double t105476 = 1.5; set(self, NM(420), Value(t105476), SITE(69886)); t105476; });
}
}
(void)({ const Value t105477 = on13_52990; set(self, NM(132), t105477, SITE(69887)); t105477; });
if (less(get(self, NM(420), SITE(69888)), Value(0.0), 1)) {
(void)({ const Value t105478 = self; const Value t105480 = get(t105478, NM(420), SITE(69889)); const double t105481 = (num(t105480) - num(dt_52989)); set(t105478, NM(420), Value(t105481), SITE(69890)); t105481; });
}
double sw_52991 = (less(get(self, NM(420), SITE(69892)), Value(0.3), 1) ? std::sin((num(({ const Value t105482[] = {Value(((1.5 - num(get(self, NM(420), SITE(69891)))) / 1.2))}; call(G.clamp3_184, undefined, t105482, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_52992 = ({ const Value t105483 = get(self, NM(1354), SITE(69893)); truthy(t105483) ? t105483 : Value(less(dt_52989, Value(0.3), 1)); });
(void)({ const double t105484 = 0.0; set(self, NM(1354), Value(t105484), SITE(69894)); t105484; });
(void)({ const Value t105485 = self; const Value t105487 = get(t105485, NM(111), SITE(69895)); const Value t105488 = add(t105487, Value(((std::fabs(num(({ const Value t105489 = get(t_52988, NM(1959), SITE(69896)); truthy(t105489) ? t105489 : Value(0.0); }))) * num(dt_52989)) / 3600.0))); set(t105485, NM(111), t105488, SITE(69897)); t105488; });
Value v_52993 = get(self, NM(188), SITE(69898));
for (Walk t105490(get(self, NM(192), SITE(69899))); t105490.next();) { Value c2_52996 = t105490.now();
{
if (!truthy(get(c2_52996, NM(188), SITE(69900)))) {
continue;
}
if (truthy(get(c2_52996, NM(2135), SITE(69901)))) {
{
bool wheel6_52997 = (equal(get(c2_52996, NM(164), SITE(69902)), TX(5399)) && equal(get(c2_52996, NM(2684), SITE(69903)), TX(5416)));
Value aim2_52998 = (truthy(({ const Value t105493 = on13_52990; truthy(t105493) ? t105493 : Value(wheel6_52997); })) ? ({ const Value t105491 = c2_52996; ({ const Value t105492[] = {t_52988}; invoke(t105491, NM(188), SITE(69904), t105492, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t105494 = get(c2_52996, NM(420), SITE(69905)); !truthy(t105494) ? t105494 : Value(sw_52991); }))) {
(void)(aim2_52998 = Value(({ Value t105495 = aim2_52998; Jmax(num(t105495), (sw_52991 * num(get(c2_52996, NM(431), SITE(69906))))); })));
}
(void)(aim2_52998 = Value(({ Value t105496 = aim2_52998; Jmin(num(t105496), (num(get(c2_52996, NM(431), SITE(69907))) * 1.02)); })));
if (truthy(quick2_52992)) {
{
(void)({ const Value t105497 = aim2_52998; set(c2_52996, NM(2733), t105497, SITE(69908)); t105497; });
(void)({ const double t105498 = 0.0; set(c2_52996, NM(1152), Value(t105498), SITE(69909)); t105498; });
}
} else {
{
const Value t105501 = listOf(({ const Value t105500 = ({ Value t105499 = G.MOVE2_202; element(t105499, get(c2_52996, NM(2684), SITE(69910))); }); truthy(t105500) ? t105500 : get(G.MOVE2_202, NM(458), SITE(69911)); })); Value q2_52999 = element(t105501, 0.0); Value z_53000 = element(t105501, 1.0); double m3_53001 = std::ceil((Jmin(num(dt_52989), 0.1) / 0.008)); double e_53002 = (Jmin(num(dt_52989), 0.1) / m3_53001);
{ double i_53003 = 0.0;
for (; (i_53003 < m3_53001); (i_53003 = (i_53003 + 1.0))) {
{
(void)({ const Value t105503 = c2_52996; const Value t105505 = get(t105503, NM(1152), SITE(69912)); const Value t105506 = add(t105505, Value((({ double t105510 = ({ double t105508 = (num(q2_52999) * num(q2_52999)); (t105508 * ({ Value t105507 = aim2_52998; (num(t105507) - num(get(c2_52996, NM(2733), SITE(69913)))); })); }); (t105510 - ({ double t105509 = ((2.0 * num(z_53000)) * num(q2_52999)); (t105509 * num(get(c2_52996, NM(1152), SITE(69914)))); })); }) * e_53002))); set(t105503, NM(1152), t105506, SITE(69915)); t105506; });
(void)({ const Value t105511 = c2_52996; const Value t105513 = get(t105511, NM(2733), SITE(69916)); const Value t105514 = add(t105513, Value((num(get(c2_52996, NM(1152), SITE(69917))) * e_53002))); set(t105511, NM(2733), t105514, SITE(69918)); t105514; });
}
} }
if (!(std::fabs(num(get(c2_52996, NM(2733), SITE(69919)))) < 1000000.0)) {
{
(void)({ const Value t105515 = aim2_52998; set(c2_52996, NM(2733), t105515, SITE(69920)); t105515; });
(void)({ const double t105516 = 0.0; set(c2_52996, NM(1152), Value(t105516), SITE(69921)); t105516; });
}
}
}
}
}
} else {
{
Value aim2_53004 = (truthy(on13_52990) ? ({ const Value t105517[] = {({ const Value t105518 = c2_52996; ({ const Value t105519[] = {t_52988, get(self, NM(2394), SITE(69922))}; invoke(t105518, NM(188), SITE(69923), t105519, uint32_t(2)); }); }), element(get(c2_52996, NM(78), SITE(69924)), 0.0), element(get(c2_52996, NM(78), SITE(69925)), 1.0)}; call(G.clamp3_184, undefined, t105517, uint32_t(3)); }) : ({ const Value t105520 = get(c2_52996, NM(496), SITE(69926)); !t105520.none() ? t105520 : element(get(c2_52996, NM(78), SITE(69927)), 0.0); }));
if (truthy(({ const Value t105521 = get(c2_52996, NM(420), SITE(69928)); !truthy(t105521) ? t105521 : Value(sw_52991); }))) {
(void)(aim2_53004 = Value(({ Value t105523 = aim2_53004; Jmax(num(t105523), num(({ const Value t105522[] = {element(get(c2_52996, NM(78), SITE(69929)), 0.0), element(get(c2_52996, NM(78), SITE(69930)), 1.0), Value(sw_52991)}; call(G.mix2_185, undefined, t105522, uint32_t(3)); }))); })));
}
(void)({ const Value t105527 = (truthy(quick2_52992) ? aim2_53004 : ({ Value t105526 = get(c2_52996, NM(2733), SITE(69931)); add(t105526, Value(({ double t105525 = ({ Value t105524 = aim2_53004; (num(t105524) - num(get(c2_52996, NM(2733), SITE(69932)))); }); (t105525 * Jmin(1.0, (num(dt_52989) * num(get(c2_52996, NM(763), SITE(69933)))))); }))); })); set(c2_52996, NM(2733), t105527, SITE(69934)); t105527; });
}
}
}
}
double f3_52994 = (truthy(quick2_52992) ? 1.0 : Jmin(1.0, (num(dt_52989) * 14.0)));
(void)({ const Value t105528 = v_52993; const Value t105530 = get(t105528, NM(0), SITE(69935)); const Value t105531 = add(t105530, Value((({ Value t105533 = ({ const Value t105532 = get(t_52988, NM(0), SITE(69936)); truthy(t105532) ? t105532 : Value(0.0); }); (num(t105533) - num(get(v_52993, NM(0), SITE(69937)))); }) * f3_52994))); set(t105528, NM(0), t105531, SITE(69938)); t105531; });
double s2_52995 = ({ double t105535 = std::fabs(num(({ const Value t105534 = get(t_52988, NM(1959), SITE(69939)); truthy(t105534) ? t105534 : Value(0.0); }))); (t105535 * num(get(G.U_21, NM(164), SITE(69940)))); });
if ((std::fabs((s2_52995 - num(get(v_52993, NM(1072), SITE(69941))))) > 0.62)) {
(void)({ const double t105536 = Jround(s2_52995); set(v_52993, NM(1072), Value(t105536), SITE(69942)); t105536; });
}
(void)({ const Value t105537 = (equal(get(t_52988, NM(38), SITE(69945)), Value((-1.0))) ? TX(17) : (!truthy(get(t_52988, NM(38), SITE(69944))) ? TX(18) : Value(toStr(get(t_52988, NM(38), SITE(69943)))))); set(v_52993, NM(38), t105537, SITE(69946)); t105537; });
(void)({ const Value t105539 = ({ const Value t105538 = get(t_52988, NM(2649), SITE(69947)); !t105538.none() ? t105538 : Value(20.0); }); set(v_52993, NM(1579), t105539, SITE(69948)); t105539; });
(void)({ const Value t105541 = ({ const Value t105540 = get(t_52988, NM(2499), SITE(69949)); !t105540.none() ? t105540 : Value(20.0); }); set(v_52993, NM(2499), t105541, SITE(69950)); t105541; });
(void)({ const Value t105543 = ({ const Value t105542 = get(t_52988, NM(2043), SITE(69951)); truthy(t105542) ? t105542 : Value(0.0); }); set(v_52993, NM(2043), t105543, SITE(69952)); t105543; });
(void)({ const Value t105547 = ({ const Value t105544[] = {({ const Value t105545 = get(G.KIND_201, NM(478), SITE(69953)); ({ const Value t105546[] = {t_52988, get(self, NM(2394), SITE(69954))}; invoke(t105545, NM(188), SITE(69955), t105546, uint32_t(2)); }); })}; call(G.clamp3_184, undefined, t105544, uint32_t(1)); }); set(v_52993, NM(478), t105547, SITE(69956)); t105547; });
(void)({ const Value t105548 = get(self, NM(24), SITE(69957)); set(v_52993, NM(24), t105548, SITE(69958)); t105548; });
(void)({ const Value t105549 = get(self, NM(13), SITE(69959)); set(v_52993, NM(251), t105549, SITE(69960)); t105549; });
(void)({ const double t105550 = (less(get(G.U_21, NM(164), SITE(69961)), Value(1.0), 0) ? 220.0 : 350.0); set(v_52993, NM(2730), Value(t105550), SITE(69962)); t105550; });
(void)({ const Value t105551 = (less(get(t_52988, NM(2575), SITE(69965)), Value(0.0), 1) ? get(t_52988, NM(2575), SITE(69963)) : Value((num(get(self, NM(24), SITE(69964))) * 0.985))); set(v_52993, NM(2179), t105551, SITE(69966)); t105551; });
return undefined;
}
// function 8655
Value w7629(const Call& c) { (void)c;     Value a2_53118 = c[0]; Value b_53119 = c[1]; 
return Value(({ Value t106018 = element(b_53119, 1.0); (num(t106018) - num(element(a2_53118, 1.0))); }));
}
// noise2 8921
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_53265 = c[0]; Value k_53266 = c[1]; Value x_53267 = c[2]; Value y_53268 = c[3]; 
double i_53269 = std::floor(num(x_53267)); double j_53270 = std::floor(num(y_53268)); Value u_53271 = ({ const Value t106383[] = {Value((num(x_53267) - i_53269))}; call(G.S2_262, undefined, t106383, uint32_t(1)); });
return Value(((num(({ const Value t106384[] = {({ const Value t106385[] = {({ const Value t106386[] = {seed2_53265, k_53266, Value(i_53269), Value(j_53270)}; call(G.hash_264, undefined, t106386, uint32_t(4)); }), ({ const Value t106387[] = {seed2_53265, k_53266, Value((i_53269 + 1.0)), Value(j_53270)}; call(G.hash_264, undefined, t106387, uint32_t(4)); }), u_53271}; call(G.mix3_261, undefined, t106385, uint32_t(3)); }), ({ const Value t106388[] = {({ const Value t106389[] = {seed2_53265, k_53266, Value(i_53269), Value((j_53270 + 1.0))}; call(G.hash_264, undefined, t106389, uint32_t(4)); }), ({ const Value t106390[] = {seed2_53265, k_53266, Value((i_53269 + 1.0)), Value((j_53270 + 1.0))}; call(G.hash_264, undefined, t106390, uint32_t(4)); }), u_53271}; call(G.mix3_261, undefined, t106388, uint32_t(3)); }), ({ const Value t106391[] = {Value((num(y_53268) - j_53270))}; call(G.S2_262, undefined, t106391, uint32_t(1)); })}; call(G.mix3_261, undefined, t106384, uint32_t(3)); })) * 2.0) - 1.0));
}
// pace 9290
Value w7707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_53407 = c[0]; Value dt_53408 = c[1]; 
Value v_53409 = ((less(dt_53408, Value(0.0), 1) && !looseEqual(get(self, NM(2818), SITE(70999)), null)) ? ({ const Value t106728[] = {Value(((num(pos_53407) - num(get(self, NM(2818), SITE(70998)))) / num(dt_53408))), Value((-20.0)), Value(160.0)}; call(G.clamp4_260, undefined, t106728, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t106729 = pos_53407; set(self, NM(2818), t106729, SITE(71000)); t106729; });
(void)({ const Value t106734 = ({ Value t106733 = ({ const Value t106730 = get(self, NM(2248), SITE(71001)); truthy(t106730) ? t106730 : Value(0.0); }); add(t106733, Value(({ double t106732 = (num(v_53409) - num(({ const Value t106731 = get(self, NM(2248), SITE(71002)); truthy(t106731) ? t106731 : Value(0.0); }))); (t106732 * (1.0 - std::exp(((-num(dt_53408)) * 12.0)))); }))); }); set(self, NM(2248), t106734, SITE(71003)); t106734; });
return get(self, NM(2248), SITE(71004));
}
// span7 9473
Value f7723(double z_53593, Value s2_53563, Value PX_53560, Value box11_53568, Value dz_53559, Value f3_53558, Value right2_53569) { 
return listed({Value(((num(s2_53563) - (({ double t107083 = ({ Value t107082 = ({ const Value t107081[] = {s2_53563, Value(z_53593)}; call(PX_53560, undefined, t107081, uint32_t(2)); }); (num(t107082) - num(get(box11_53568, NM(7), SITE(71304)))); }); (t107083 * num(add(Value(z_53593), dz_53559))); }) / num(f3_53558))) - 2.0)), add(add(s2_53563, Value((({ double t107085 = (num(right2_53569) - num(({ const Value t107084[] = {s2_53563, Value(z_53593)}; call(PX_53560, undefined, t107084, uint32_t(2)); }))); (t107085 * num(add(Value(z_53593), dz_53559))); }) / num(f3_53558)))), Value(2.0))});
}
// th 9686
Value w7743(const Call& c) { (void)c;     Value p_53738 = c[0]; 
return ({ const Value t107234 = Value((num(p_53738) * 20.9)); ({ const Value t107235[] = {Value(2.0)}; invoke(t107234, NM(195), SITE(71405), t107235, uint32_t(1)); }); });
}
// moneyAt 9687
Value w7756(const Call& c) { Globals& G = *now_; (void)c;     Value w_53751 = c[0]; Value X_53752 = c[1]; Value p_53753 = c[2]; 
Value f3_53754 = ({ Value t107256 = G.MONEY_346; element(t107256, ({ const Value t107255[] = {w_53751, X_53752}; call(G.peopleAt_342, undefined, t107255, uint32_t(2)); })); });
return (truthy(f3_53754) ? ({ const Value t107257[] = {p_53753}; call(f3_53754, undefined, t107257, uint32_t(1)); }) : null);
}
// function 10396
Value w7800(const Call& c) { (void)c;   const Value l_53909 = c.fn->held_()[0];  Value c2_53910 = c[0]; 
(void)({ const Value t107479 = c2_53910; invoke(t107479, NM(180), SITE(71594), nullptr, uint32_t(0)); });
for (Walk t107480(l_53909); t107480.next();) { Value p_53911 = t107480.now();
(void)({ const Value t107481 = p_53911; ({ const Value t107482[] = {Value(function(w7801, "", 2, {c2_53910}, 2))}; invoke(t107481, NM(21), SITE(71595), t107482, uint32_t(1)); }); });
}
return undefined;
}
// still2 10898
Value w7822(const Call& c) { Globals& G = *now_; (void)c;     Value v_53989 = c[0]; 
Value was_53990 = G.quiet2_457;
(void)(G.quiet2_457 = v_53989);
return was_53990;
}
// sill 11936
Value w7862(const Call& c) { (void)c;     Value z_54119 = c[0]; Value edge7_54120 = c[1]; 
return Value((({ double t107757 = (3.75 * num(z_54119)); (t107757 / num(add(edge7_54120, Value(0.6)))); }) - 4.6));
}
// function 11991
Value w7872(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_54172 = c[0]; 
return ({ const Value t107839[] = {({ const Value t107840 = get(self, NM(4), SITE(71862)); ({ const Value t107841[] = {X_54172}; invoke(t107840, NM(147), SITE(71863), t107841, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t107839, uint32_t(1)); });
}
// longRoof 12421
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54286 = c[0]; Value P15_54287 = c[1]; Value a2_54288 = c[2]; Value w_54289 = c[3]; Value eave_54290 = c[4]; Value top3_54291 = c[5]; Value hip_54292 = c[6]; Value col_54293 = c[7]; Value lines7_54294 = c[8]; 
(void)({ const Value t108062 = P15_54287; ({ const Value t108063[] = {listed({listed({Value((num(a2_54288) - 0.6)), eave_54290}), listed({add(a2_54288, hip_54292), top3_54291}), listed({Value((num(add(a2_54288, w_54289)) - num(hip_54292))), top3_54291}), listed({add(add(a2_54288, w_54289), Value(0.6)), eave_54290})}), col_54293}; invoke(t108062, NM(275), SITE(72055), t108063, uint32_t(2)); }); });
if (truthy(lines7_54294)) {
{
Value l_54295 = Value(array());
{ double e_54296 = 1.0;
for (; less(Value(e_54296), lines7_54294, 0); (e_54296 = (e_54296 + 1.0))) {
{
double u_54297 = (e_54296 / num(lines7_54294));
(void)({ const Value t108065 = l_54295; ({ const Value t108066[] = {listed({listed({Value(({ double t108067 = (num(a2_54288) - 0.6); (t108067 + (num(add(hip_54292, Value(0.6))) * u_54297)); })), ({ const Value t108068[] = {eave_54290, top3_54291, Value(u_54297)}; call(G.mix3_261, undefined, t108068, uint32_t(3)); })}), listed({Value(({ Value t108069 = add(add(a2_54288, w_54289), Value(0.6)); (num(t108069) - (num(add(hip_54292, Value(0.6))) * u_54297)); })), ({ const Value t108070[] = {eave_54290, top3_54291, Value(u_54297)}; call(G.mix3_261, undefined, t108070, uint32_t(3)); })})})}; invoke(t108065, NM(2), SITE(72056), t108066, uint32_t(1)); }); });
}
} }
(void)({ const Value t108071 = P15_54287; ({ const Value t108072[] = {l_54295, ({ const Value t108073 = K2_54286; ({ const Value t108074[] = {({ const Value t108075 = K2_54286; ({ const Value t108076[] = {get(get(K2_54286, NM(192), SITE(72057)), NM(79), SITE(72058)), G.BLACK4_535, Value(0.4)}; invoke(t108075, NM(264), SITE(72059), t108076, uint32_t(3)); }); }), Value(0.3)}; invoke(t108073, NM(263), SITE(72060), t108074, uint32_t(2)); }); }), Value(0.6)}; invoke(t108071, NM(276), SITE(72061), t108072, uint32_t(3)); }); });
}
}
return undefined;
}
// kindAt 13234
Value w7970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54763 = c[0]; Value z_54764 = c[1]; Value g_54765 = c[2]; Value G21_54766 = c[3]; 
Value type_54767 = get(({ const Value t109365 = get(K2_54763, NM(150), SITE(72846)); ({ const Value t109366[] = {Value((num(add(g_54765, Value(0.5))) * num(G21_54766)))}; invoke(t109365, NM(118), SITE(72847), t109366, uint32_t(1)); }); }), NM(120), SITE(72848)); Value p_54768 = element(G.PLACES_576, type_54767);
return (truthy(({ const Value t109371 = p_54768; !truthy(t109371) ? t109371 : ({ const Value t109369 = element(p_54768, 0.0); ({ const Value t109370[] = {z_54764}; invoke(t109369, NM(306), SITE(72850), t109370, uint32_t(1)); }); }); })) ? ({ Value t109367 = get(K2_54763, NM(150), SITE(72849)); Value t109368 = element(p_54768, 0.0); f224(t109367, type_54767, t109368, element(p_54768, 1.0), z_54764, g_54765, G21_54766); }) : null);
}
// p 13607
Value f8015(Value X_54980, Value h4_54981, Value z_54982, Value K2_54954) { 
return listed({({ const Value t109905 = K2_54954; ({ const Value t109906[] = {X_54980, z_54982}; invoke(t109905, NM(323), SITE(73210), t109906, uint32_t(2)); }); }), ({ const Value t109907 = K2_54954; ({ const Value t109908[] = {h4_54981, z_54982}; invoke(t109907, NM(324), SITE(73211), t109908, uint32_t(2)); }); })});
}
// topSide 14054
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55198 = c[0]; Value i_55199 = c[1]; 
Value k_55200 = ({ const Value t110440[] = {land2_55198, i_55199}; call(G.kindOf_647, undefined, t110440, uint32_t(2)); }); Value S37_55201 = element(G.SLABS_612, k_55200);
return (truthy(S37_55201) ? Value(function(w8071, "", 0, {S37_55201}, 2)) : (equal(k_55200, TX(145)) ? Value(function(w8072, "", 1, {}, 2)) : (equal(k_55200, TX(144)) ? Value(function(w8073, "", 1, {}, 2)) : (equal(k_55200, TX(149)) ? Value(function(w8074, "", 0, {}, 2)) : (equal(k_55200, TX(139)) ? Value(function(w8075, "", 0, {}, 2)) : (equal(k_55200, TX(148)) ? Value(function(w8076, "", 0, {}, 2)) : null))))));
}
// lit8 14303
Value f8111(double n3_55407, Value K2_55394, Value P15_55398, Value L5_55405) { Globals& G = *now_; 
return ({ const Value t111059 = K2_55394; ({ const Value t111060[] = {({ const Value t111061 = K2_55394; ({ const Value t111062[] = {({ const Value t111063[] = {G.GLASS_670}; call(P15_55398, undefined, t111063, uint32_t(1)); }), G.WARM6_671, Value((0.85 * num(({ const Value t111064 = L5_55405; ({ const Value t111065[] = {Value((0.2 + (0.3 * n3_55407))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t111064, NM(132), SITE(73933), t111065, uint32_t(4)); }); }))))}; invoke(t111061, NM(264), SITE(73934), t111062, uint32_t(3)); }); })}; invoke(t111059, NM(263), SITE(73935), t111060, uint32_t(1)); }); });
}
// board10 14453
Value f8137(double y_55516, double h4_55517, Value q2_55518, Value P15_55489, Value K2_55486, Value L5_55490) { 
return ({ const Value t111368 = P15_55489; ({ const Value t111369[] = {Value((-3.7)), Value(y_55516), Value(7.4), Value(h4_55517), f8135(q2_55518, K2_55486, L5_55490)}; invoke(t111368, NM(113), SITE(74127), t111369, uint32_t(5)); }); });
}
// q2 14852
Value f8159(Value l_55630, Value f3_55631, Value c2_55623, Value X_55625, Value m3_55624, Value y_55626) { 
(void)({ const Value t111597 = c2_55623; invoke(t111597, NM(180), SITE(74298), nullptr, uint32_t(0)); });
(void)({ const Value t111598 = l_55630; ({ const Value t111599[] = {Value(function(w8160, "", 2, {c2_55623, X_55625, m3_55624, y_55626}, 2))}; invoke(t111598, NM(21), SITE(74299), t111599, uint32_t(1)); }); });
(void)({ const Value t111600 = c2_55623; invoke(t111600, NM(185), SITE(74300), nullptr, uint32_t(0)); });
(void)({ const Value t111601 = f3_55631; set(c2_55623, NM(27), t111601, SITE(74301)); t111601; });
(void)({ const Value t111602 = c2_55623; invoke(t111602, NM(182), SITE(74302), nullptr, uint32_t(0)); });
(void)({ const Value t111603 = c2_55623; invoke(t111603, NM(184), SITE(74303), nullptr, uint32_t(0)); });
return undefined;
}
// veil4 15202
Value f8204(double a2_55887, double b0_55888, double b1_55889, double w0_55890, double w1_55891, Value c2_55839, Value X_55843, Value r_55845, Value m3_55842, Value y_55844) { Globals& G = *now_; 
(void)({ const Value t112267 = c2_55839; invoke(t112267, NM(180), SITE(74750), nullptr, uint32_t(0)); });
{ double e_55892 = 0.0;
for (; (e_55892 <= 6.0); (e_55892 = (e_55892 + 1.0))) {
{
double u_55893 = (e_55892 / 6.0);
(void)({ const Value t112269 = c2_55839; ({ const Value t112270[] = {add(X_55843, Value(((((a2_55887 - (w0_55890 / 2.0)) - (((w1_55891 - w0_55890) / 2.0) * u_55893)) - (0.5 * num(({ const Value t112271[] = {Value(50.0), Value(e_55892)}; call(r_55845, undefined, t112271, uint32_t(2)); })))) * num(m3_55842)))), Value((num(y_55844) - (num(({ const Value t112272[] = {Value(b0_55888), Value(b1_55889), Value(u_55893)}; call(G.mix3_261, undefined, t112272, uint32_t(3)); })) * num(m3_55842))))}; invoke(t112269, NM(186), SITE(74751), t112270, uint32_t(2)); }); });
}
} }
{ double e_55894 = 6.0;
for (; (e_55894 >= 0.0); (e_55894 = (e_55894 - 1.0))) {
{
double u_55895 = (e_55894 / 6.0);
(void)({ const Value t112274 = c2_55839; ({ const Value t112275[] = {add(X_55843, Value(((((a2_55887 + (w0_55890 / 2.0)) + (((w1_55891 - w0_55890) / 2.0) * u_55895)) + (0.5 * num(({ const Value t112276[] = {Value(51.0), Value(e_55894)}; call(r_55845, undefined, t112276, uint32_t(2)); })))) * num(m3_55842)))), Value((num(y_55844) - (num(({ const Value t112277[] = {Value(b0_55888), Value(b1_55889), Value(u_55895)}; call(G.mix3_261, undefined, t112277, uint32_t(3)); })) * num(m3_55842))))}; invoke(t112274, NM(186), SITE(74752), t112275, uint32_t(2)); }); });
}
} }
(void)({ const Value t112278 = c2_55839; invoke(t112278, NM(185), SITE(74753), nullptr, uint32_t(0)); });
(void)({ const Value t112279 = c2_55839; invoke(t112279, NM(182), SITE(74754), nullptr, uint32_t(0)); });
return undefined;
}
// function 16533
Value w8265(const Call& c) { (void)c;   const Value a2_56351 = c.fn->held_()[0];  const Value t113919 = listOf(c[0]); Value x_56365 = element(t113919, 0.0); Value b_56366 = element(t113919, 1.0); 
return listed({add(a2_56351, Value(((num(x_56365) - num(a2_56351)) * 0.35))), b_56366});
}
// settlement 16680
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56472 = c[0]; Value i_56473 = c[1]; Value T6_56474 = c[2]; 
double n3_56475 = (4.0 + double(i32((num(({ const Value t114171 = T6_56474; ({ const Value t114172[] = {Value(1.0)}; invoke(t114171, NM(158), SITE(76172), t114172, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_56476 = double(i32((num(({ const Value t114173 = T6_56474; ({ const Value t114174[] = {Value(2.0)}; invoke(t114173, NM(158), SITE(76173), t114174, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_56477 = 0.0;
for (; (e_56477 < n3_56475); (e_56477 = (e_56477 + 1.0))) {
{
Value P15_56478 = f139(K2_56472, T6_56474, made(SHAPE(1422), {Value(((e_56477 - (n3_56475 / 2.0)) * 16.5)), Value(1.0)})); Value s2_56479 = ({ Value t114176 = get(i_56473, NM(137), SITE(76174)); add(t114176, Value((e_56477 * 7.0))); }); Value wall6_56480 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_56476);
(void)({ const Value t114177 = P15_56478; ({ const Value t114178[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_56480, G.TILE_470, Value(1.6)}; invoke(t114177, NM(96), SITE(76175), t114178, uint32_t(8)); }); });
(void)({ const Value t114179 = P15_56478; ({ const Value t114180[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_56476) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_56480)}; invoke(t114179, NM(275), SITE(76176), t114180, uint32_t(2)); }); });
(void)({ const Value t114181 = P15_56478; ({ const Value t114182[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_56479, made(SHAPE(31), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t114181, NM(284), SITE(76177), t114182, uint32_t(10)); }); });
(void)({ const Value t114183 = P15_56478; ({ const Value t114184[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_56479, Value(1.0))}; invoke(t114183, NM(284), SITE(76178), t114184, uint32_t(9)); }); });
(void)({ const Value t114185 = P15_56478; ({ const Value t114186[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t114185, NM(113), SITE(76179), t114186, uint32_t(5)); }); });
(void)({ const Value t114187 = P15_56478; ({ const Value t114188[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t114187, NM(113), SITE(76180), t114188, uint32_t(5)); }); });
if ((less(({ const Value t114189[] = {s2_56479, Value(3.0)}; call(G.hash_264, undefined, t114189, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_56472, NM(273), SITE(76181))))) {
(void)({ const Value t114190 = P15_56478; ({ const Value t114191[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t114192[] = {get(get(K2_56472, NM(151), SITE(76182)), NM(135), SITE(76183)), Value(14.0), Value(6.0)}; call(G.ease_263, undefined, t114192, uint32_t(3)); })))), Value(5.0)}; invoke(t114190, NM(290), SITE(76184), t114191, uint32_t(7)); }); });
}
if (less(get(T6_56474, NM(265), SITE(76185)), Value(1.6), 1)) {
(void)({ const Value t114193 = P15_56478; ({ const Value t114194[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t114193, NM(275), SITE(76186), t114194, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// containers 16696
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56481 = c[0]; Value i_56482 = c[1]; Value T6_56483 = c[2]; 
Value R5_56484 = ({ const Value t114195[] = {K2_56481}; call(G.river2_714, undefined, t114195, uint32_t(1)); }); Value y_56485 = ({ const Value t114196 = K2_56481; ({ const Value t114197[] = {add((truthy(R5_56484) ? get(R5_56484, NM(465), SITE(76187)) : Value(0.0)), Value(5.5)), get(i_56482, NM(139), SITE(76188))}; invoke(t114196, NM(324), SITE(76189), t114197, uint32_t(2)); }); }); Value P15_56486 = f139(K2_56481, ({ Obj* t114198 = object(2); copyInto(t114198, T6_56483); t114198->put(NM(8), y_56485); Value{t114198}; }), undefined); Value BOX6_56487 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t114199 = P15_56486; ({ const Value t114200[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t114199, NM(113), SITE(76190), t114200, uint32_t(5)); }); });
{ double e_56489 = 0.0;
for (; (e_56489 < 26.0); (e_56489 = (e_56489 + 1.0))) {
{
double a2_56490 = ((-240.0) + (e_56489 * 18.5)); double hh_56491 = (1.0 + double(i32((num(({ const Value t114202 = T6_56483; ({ const Value t114203[] = {Value(5.0), Value(e_56489)}; invoke(t114202, NM(158), SITE(76191), t114203, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t114204 = T6_56483; ({ const Value t114205[] = {Value(6.0), Value(e_56489)}; invoke(t114204, NM(158), SITE(76192), t114205, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_56492 = 0.0;
for (; (q2_56492 < hh_56491); (q2_56492 = (q2_56492 + 1.0))) {
(void)({ const Value t114207 = P15_56486; ({ const Value t114208[] = {Value(a2_56490), Value((q2_56492 * 2.7)), Value(12.6), Value(2.7), element(BOX6_56487, double(i32((num(({ const Value t114209 = T6_56483; ({ const Value t114210[] = {Value(7.0), Value(({ double t114211 = (e_56489 * 7.0); (t114211 + q2_56492); }))}; invoke(t114209, NM(158), SITE(76193), t114210, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_56483, NM(265), SITE(76194)), Value(1.0), 1))}; invoke(t114207, NM(113), SITE(76195), t114208, uint32_t(6)); }); });
} }
}
} }
double n3_56488 = 4.0;
{ double e_56493 = 0.0;
for (; (e_56493 < n3_56488); (e_56493 = (e_56493 + 1.0))) {
{
double a2_56494 = ({ double t114215 = ((-170.0) + (e_56493 * 104.0)); (t114215 + (26.0 * num(({ const Value t114213 = T6_56483; ({ const Value t114214[] = {Value(8.0), Value(e_56493)}; invoke(t114213, NM(158), SITE(76196), t114214, uint32_t(2)); }); })))); }); bool up6_56495 = less(({ const Value t114216 = T6_56483; ({ const Value t114217[] = {Value(9.0), Value(e_56493)}; invoke(t114216, NM(158), SITE(76197), t114217, uint32_t(2)); }); }), Value(0.4), 0); Value q2_56496 = ({ Value t114220 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t114220, double(i32((num(({ const Value t114218 = T6_56483; ({ const Value t114219[] = {Value(10.0)}; invoke(t114218, NM(158), SITE(76198), t114219, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_56497 = Jmax(1.2, (1.7 * num(get(T6_56483, NM(265), SITE(76199)))));
(void)({ const Value t114221 = P15_56486; ({ const Value t114222[] = {listed({listed({listed({Value((a2_56494 - 10.0)), Value(0.0)}), listed({Value((a2_56494 - 8.0)), Value(48.0)}), listed({Value((a2_56494 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_56494 + 14.0)), Value(0.0)}), listed({Value((a2_56494 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_56494 - 11.0)), Value(18.0)}), listed({Value((a2_56494 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_56494 - 8.0)), Value(74.0)}), listed({Value((a2_56494 + 12.0)), Value(48.0)})})}), q2_56496, Value(w_56497)}; invoke(t114221, NM(276), SITE(76200), t114222, uint32_t(3)); }); });
(void)({ const Value t114223 = P15_56486; ({ const Value t114224[] = {Value((a2_56494 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_56496}; invoke(t114223, NM(113), SITE(76201), t114224, uint32_t(5)); }); });
if (up6_56495) {
(void)({ const Value t114225 = P15_56486; ({ const Value t114226[] = {Value((a2_56494 - 30.0)), Value(48.0), Value((a2_56494 - 52.0)), Value(108.0), Value(3.0), q2_56496}; invoke(t114225, NM(277), SITE(76202), t114226, uint32_t(6)); }); });
} else {
(void)({ const Value t114227 = P15_56486; ({ const Value t114228[] = {Value((a2_56494 - 32.0)), Value(47.6), Value((a2_56494 - 92.0)), Value(47.6), Value(3.0), q2_56496}; invoke(t114227, NM(277), SITE(76203), t114228, uint32_t(6)); }); });
}
(void)({ const Value t114229 = P15_56486; ({ const Value t114230[] = {listed({listed({listed({Value((a2_56494 - 8.0)), Value(74.0)}), (up6_56495 ? listed({Value((a2_56494 - 50.0)), Value(102.0)}) : listed({Value((a2_56494 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_56494 - 8.0)), Value(74.0)}), listed({Value((a2_56494 + 30.0)), Value(49.0)})})}), get(P15_56486, NM(269), SITE(76204)), Value(0.7)}; invoke(t114229, NM(276), SITE(76205), t114230, uint32_t(3)); }); });
Value g_56498 = ({ const Value t114231[] = {K2_56481, Value(26.0), Value(1.7), Value((num(({ const Value t114232 = T6_56483; ({ const Value t114233[] = {Value(11.0), Value(e_56493)}; invoke(t114232, NM(158), SITE(76206), t114233, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_473, undefined, t114231, uint32_t(4)); });
if (!up6_56495) {
{
(void)({ const Value t114234 = P15_56486; ({ const Value t114235[] = {Value((num(add(Value((a2_56494 - 46.0)), get(g_56498, NM(7), SITE(76207)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t114234, NM(113), SITE(76208), t114235, uint32_t(5)); }); });
double d_56499 = (14.0 + (12.0 * std::sin(({ double t114236 = (num(get(K2_56481, NM(154), SITE(76209))) * 0.1); (t114236 + (e_56493 * 2.0)); }))));
(void)({ const Value t114237 = P15_56486; ({ const Value t114238[] = {listed({listed({listed({add(Value((a2_56494 - 46.0)), get(g_56498, NM(7), SITE(76210))), Value(44.0)}), listed({add(Value((a2_56494 - 46.0)), get(g_56498, NM(7), SITE(76211))), Value((44.0 - d_56499))})})}), get(P15_56486, NM(269), SITE(76212)), Value(0.7)}; invoke(t114237, NM(276), SITE(76213), t114238, uint32_t(3)); }); });
(void)({ const Value t114239 = P15_56486; ({ const Value t114240[] = {add(Value((a2_56494 - 52.0)), get(g_56498, NM(7), SITE(76214))), Value((41.3 - d_56499)), Value(12.4), Value(2.7), element(BOX6_56487, Jmod(num(({ double t114241 = (e_56493 * 3.0); add(Value(t114241), get(i_56482, NM(137), SITE(76215))); })), 7.0))}; invoke(t114239, NM(113), SITE(76216), t114240, uint32_t(5)); }); });
}
}
(void)({ const Value t114242 = P15_56486; ({ const Value t114243[] = {Value(a2_56494), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t114242, NM(287), SITE(76217), t114243, uint32_t(4)); }); });
{ double l_56500 = 0.0;
for (; (l_56500 < 4.0); (l_56500 = (l_56500 + 1.0))) {
(void)({ const Value t114245 = P15_56486; ({ const Value t114246[] = {Value(((a2_56494 - 24.0) + (l_56500 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t114245, NM(287), SITE(76218), t114246, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t114247 = P15_56486; ({ const Value t114248[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t114247, NM(289), SITE(76219), t114248, uint32_t(5)); }); });
(void)({ const Value t114249 = P15_56486; ({ const Value t114250[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t114249, NM(289), SITE(76220), t114250, uint32_t(5)); }); });
(void)({ const Value t114251[] = {K2_56481, P15_56486, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_477, undefined, t114251, uint32_t(6)); });
return undefined;
}
// merlons 17672
Value f8341(double a2_57050, double b_57051, double w_57052, Value q2_57053, Value P15_57042, Value T6_57036, double g_57037) { 
{ double e_57054 = 0.0;
for (; (e_57054 <= std::floor(((w_57052 / 2.4) - 0.5))); (e_57054 = (e_57054 + 1.0))) {
(void)({ const Value t116078 = P15_57042; ({ const Value t116079[] = {Value(((a2_57050 + (e_57054 * 2.4)) + 0.2)), Value((b_57051 - 0.1)), Value(1.3), Value(1.5), q2_57053, Value(((num(get(T6_57036, NM(265), SITE(77315))) * g_57037) > 1.2))}; invoke(t116078, NM(113), SITE(77316), t116079, uint32_t(6)); }); });
} }
return undefined;
}
// court 18110
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57357 = c[0]; Value r_57358 = c[1]; Value s2_57359 = c[2]; 
{ double e_57360 = 0.0;
for (; (e_57360 < 3.0); (e_57360 = (e_57360 + 1.0))) {
{
double a2_57361 = ((-36.0) + (e_57360 * 24.0)); double f3_57362 = (5.0 + double(i32((num(({ const Value t116752[] = {s2_57359, Value(e_57360)}; call(G.hash_264, undefined, t116752, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t116753 = P15_57357; ({ const Value t116754[] = {Value(a2_57361), Value((-1.0)), Value(23.4), Value(((f3_57362 * 3.5) + 2.0)), ({ Value t116756 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t116756, double(i32((num(({ const Value t116755[] = {s2_57359, Value(e_57360), Value(1.0)}; call(G.hash_264, undefined, t116755, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t116753, NM(113), SITE(77675), t116754, uint32_t(5)); }); });
(void)({ const Value t116757 = P15_57357; ({ const Value t116758[] = {Value((a2_57361 + 1.6)), Value(2.0), Value(7.0), Value(f3_57362), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_57359, Value(e_57360))}; invoke(t116757, NM(284), SITE(77676), t116758, uint32_t(9)); }); });
(void)({ const Value t116759 = P15_57357; ({ const Value t116760[] = {listed({listed({Value((a2_57361 - 0.3)), Value(((f3_57362 * 3.5) + 1.0))}), listed({Value((a2_57361 + 2.0)), Value(((f3_57362 * 3.5) + 4.0))}), listed({Value((a2_57361 + 21.4)), Value(((f3_57362 * 3.5) + 4.0))}), listed({Value((a2_57361 + 23.7)), Value(((f3_57362 * 3.5) + 1.0))})}), ({ const Value t116761 = P15_57357; ({ const Value t116762[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t116761, NM(279), SITE(77677), t116762, uint32_t(1)); }); })}; invoke(t116759, NM(275), SITE(77678), t116760, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 20414
Value w8556(const Call& c) { (void)c;   const Value r_58148 = c.fn->held_()[0]; const Value a2_58144 = c.fn->held_()[1]; const Value b_58145 = c.fn->held_()[2]; const Value c2_58146 = c.fn->held_()[3]; Box* n3_58147 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_58149 = c[0]; Value y_58150 = c[1]; 
return add(x_58149, Value(({ double t118608 = (num(y_58150) - num(x_58149)); (t118608 * num(f8555(a2_58144, b_58145, c2_58146, n3_58147))); })));
}
// lineTo 21741
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_58364 = c[0]; Value y_58365 = c[1]; 
if (!truthy(get(self, NM(763), SITE(78992)))) {
return ({ const Value t118936 = self; ({ const Value t118937[] = {x_58364, y_58365}; invoke(t118936, NM(187), SITE(78993), t118937, uint32_t(2)); }); });
}
const Value t118938 = listOf(get(self, NM(54), SITE(78994))); Value a2_58366 = element(t118938, 0.0); Value b_58367 = element(t118938, 1.0); double n3_58368 = Jmax(1.0, std::ceil((({ double t118939 = (num(x_58364) - num(a2_58366)); Jhypot(t118939, (num(y_58365) - num(b_58367))); }) / 3.0)));
{ double e_58369 = 1.0;
for (; (e_58369 <= n3_58368); (e_58369 = (e_58369 + 1.0))) {
(void)({ const Value t118941 = get(self, NM(763), SITE(78995)); ({ const Value t118942[] = {listed({add(a2_58366, Value((({ double t118943 = (num(x_58364) - num(a2_58366)); (t118943 * e_58369); }) / n3_58368))), add(b_58367, Value((({ double t118944 = (num(y_58365) - num(b_58367)); (t118944 * e_58369); }) / n3_58368)))})}; invoke(t118941, NM(2), SITE(78996), t118942, uint32_t(1)); }); });
} }
return undefined;
}
// draw 23046
Value w8647(const Call& c) { (void)c;     Value x_58505 = c[0]; Value w_58506 = c[1]; Value h4_58507 = c[2]; Value r_58508 = c[3]; 
(void)({ const Value t119147 = TX(6995); set(x_58505, NM(27), t119147, SITE(79087)); t119147; });
(void)({ const Value t119148 = x_58505; ({ const Value t119149[] = {Value(0.0), Value(0.0), w_58506, h4_58507}; invoke(t119148, NM(46), SITE(79088), t119149, uint32_t(4)); }); });
for (Walk t119150(listed({listed({Value(1.0), TX(6996), TX(6997)}), listed({Value(0.82), TX(6998), TX(6999)}), listed({Value(0.6), TX(7000), TX(7001)})})); t119150.next();) { const Value t119151 = listOf(t119150.now()); Value s2_58509 = element(t119151, 0.0); Value a2_58510 = element(t119151, 1.0); Value b_58511 = element(t119151, 2.0);
{
Value g_58512 = ({ const Value t119152 = x_58505; ({ const Value t119153[] = {Value((num(w_58506) * 0.45)), Value(0.0), w_58506, Value(0.0)}; invoke(t119152, NM(295), SITE(79089), t119153, uint32_t(4)); }); });
(void)({ const Value t119154 = g_58512; ({ const Value t119155[] = {Value(0.0), a2_58510}; invoke(t119154, NM(45), SITE(79090), t119155, uint32_t(2)); }); });
(void)({ const Value t119156 = g_58512; ({ const Value t119157[] = {Value(1.0), b_58511}; invoke(t119156, NM(45), SITE(79091), t119157, uint32_t(2)); }); });
(void)({ const Value t119158 = g_58512; set(x_58505, NM(27), t119158, SITE(79092)); t119158; });
(void)({ const Value t119159 = x_58505; invoke(t119159, NM(180), SITE(79093), nullptr, uint32_t(0)); });
(void)({ const Value t119160 = x_58505; ({ const Value t119161[] = {w_58506, Value(0.0)}; invoke(t119160, NM(187), SITE(79094), t119161, uint32_t(2)); }); });
(void)({ const Value t119162 = x_58505; ({ const Value t119163[] = {w_58506, h4_58507}; invoke(t119162, NM(186), SITE(79095), t119163, uint32_t(2)); }); });
double n3_58513 = 7.0;
{ double i_58514 = 0.0;
for (; (i_58514 < n3_58513); (i_58514 = (i_58514 + 1.0))) {
{
double y12_58515 = (num(h4_58507) * (1.0 - (i_58514 / n3_58513))); double y02_58516 = (num(h4_58507) * (1.0 - ((i_58514 + 1.0) / n3_58513))); double L5_58517 = ((num(w_58506) * (0.2 + (0.36 * num(({ Value t119165 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t119165, i_58514); }))))) * num(s2_58509)); double X_58518 = (num(w_58506) - L5_58517); double ym_58519 = ((y02_58516 + y12_58515) / 2.0);
(void)({ const Value t119166 = x_58505; ({ const Value t119167[] = {Value((num(w_58506) - (L5_58517 * 0.35))), Value(y12_58515), Value((X_58518 + (L5_58517 * 0.3))), Value((ym_58519 + (num(h4_58507) * 0.06))), Value(X_58518), Value((ym_58519 - ({ double t119168 = (num(h4_58507) * 0.03); (t119168 * (truthy(Jmod(i_58514, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t119166, NM(244), SITE(79096), t119167, uint32_t(6)); }); });
(void)({ const Value t119169 = x_58505; ({ const Value t119170[] = {Value((X_58518 + (L5_58517 * 0.35))), Value((ym_58519 - (num(h4_58507) * 0.05))), Value((num(w_58506) - (L5_58517 * 0.3))), Value((y02_58516 + (num(h4_58507) * 0.03))), Value((num(w_58506) - ((num(w_58506) * 0.13) * num(s2_58509)))), Value(y02_58516)}; invoke(t119169, NM(244), SITE(79097), t119170, uint32_t(6)); }); });
}
} }
(void)({ const Value t119171 = x_58505; ({ const Value t119172[] = {w_58506, Value(0.0)}; invoke(t119171, NM(186), SITE(79098), t119172, uint32_t(2)); }); });
(void)({ const Value t119173 = x_58505; invoke(t119173, NM(182), SITE(79099), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rest5 23564
Value f8727(Value x_58770, Value l_58765, Value C7_58763, Value bare6_58759, Value H6_58764) { Globals& G = *now_; 
(void)({ const Value t119628 = l_58765; ({ const Value t119629[] = {listed({({ const Value t119630[] = {Value((num(x_58770) - 14.0)), Value((num(C7_58763) - 9.5)), Value(8.0)}; call(G.st2_976, undefined, t119630, uint32_t(3)); }), ({ const Value t119631[] = {x_58770, Value((num(C7_58763) - 9.0)), Value(8.6)}; call(G.st2_976, undefined, t119631, uint32_t(3)); }), ({ const Value t119632[] = {add(x_58770, Value(14.0)), Value((num(C7_58763) - 9.5)), Value(8.0)}; call(G.st2_976, undefined, t119632, uint32_t(3)); })}), listed({({ const Value t119633[] = {x_58770, Value((num(C7_58763) - 40.0)), Value(22.0)}; call(G.st2_976, undefined, t119633, uint32_t(3)); }), ({ const Value t119634[] = {x_58770, Value((num(C7_58763) - 25.0)), Value(21.5)}; call(G.st2_976, undefined, t119634, uint32_t(3)); })})}; invoke(t119628, NM(2), SITE(79376), t119629, uint32_t(2)); }); });
if (!truthy(bare6_58759)) {
(void)({ const Value t119635 = l_58765; ({ Arr* t119636 = array(2); t119636->push(listed({({ const Value t119637[] = {Value((num(x_58770) - 4.6)), Value((num(element(H6_58764, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_976, undefined, t119637, uint32_t(3)); }), ({ const Value t119638[] = {add(x_58770, Value(4.6)), Value((num(element(H6_58764, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_976, undefined, t119638, uint32_t(3)); })})); spread(t119636, ({ const Value t119639 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t119640[] = {Value(function(w8728, "", 1, {x_58770, C7_58763, H6_58764}, 2))}; invoke(t119639, NM(16), SITE(79377), t119640, uint32_t(1)); }); })); const Value t119636r = invoke(t119635, NM(2), SITE(79378), t119636->a, uint32_t(t119636->n)); keep(t119636); t119636r; }); });
}
return undefined;
}
// far8 30169
double f8959(Value o_59499) { Globals& G = *now_; 
return (truthy(get(o_59499, NM(780), SITE(80830))) ? G.WAIL_1189 : G.RANGE_1188);
}
// function 30439
Value w8994(const Call& c) { (void)c;     Value i_59664 = c[0]; 
return Value((((equal(get(i_59664, NM(57), SITE(81281)), TX(41)) || equal(get(i_59664, NM(57), SITE(81282)), TX(42))) || equal(get(i_59664, NM(57), SITE(81283)), TX(209))) || equal(get(i_59664, NM(57), SITE(81284)), TX(65))));
}
// rate 31022
Value w9038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59895 = c[0]; 
return Value(({ double t122444 = ({ double t122442 = (1.25 * num(get(self, NM(620), SITE(81933)))); (t122442 * (truthy(get(o_59895, NM(792), SITE(81934))) ? 0.78 : 1.0)); }); Jmin(t122444, num(({ const Value t122443[] = {o_59895}; call(G.slide_1223, undefined, t122443, uint32_t(1)); }))); }));
}
// at4 32703
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value l_60759 = c[0]; Value h4_60760 = c[1]; 
double i_60761 = Jmod(std::floor(num(h4_60760)), 24.0); double f3_60762 = (num(h4_60760) - std::floor(num(h4_60760)));
return ({ const Value t124846[] = {element(l_60759, i_60761), element(l_60759, Jmod((i_60761 + 1.0), 24.0)), Value(f3_60762)}; call(G.mix3_261, undefined, t124846, uint32_t(3)); });
}
// free 33942
Value w9251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_61248 = c[0]; 
Value r_61249 = ({ const Value t126624 = self; ({ const Value t126625[] = {o_61248, Value(1.0), G.F2_1282}; invoke(t126624, NM(122), SITE(86581), t126625, uint32_t(3)); }); });
return Value((less(get(r_61249, NM(387), SITE(86582)), Value(4.0), 1) && ({ Value t126627 = get(r_61249, NM(694), SITE(86583)); less(t126627, Value((6.0 + (Jmax(0.0, ({ Value t126626 = get(r_61249, NM(3001), SITE(86584)); (num(t126626) - num(get(o_61248, NM(188), SITE(86585)))); })) * 3.0))), 1); })));
}
// cheer 34573
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value t_61440 = c[0]; 
return made(SHAPE(1586), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t127093[] = {Value((num(t_61440) * 12.0))}; call(G.sin2_1299, undefined, t127093, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t127094[] = {({ const Value t127095[] = {Value((num(t_61440) * 7.0))}; call(G.sin2_1299, undefined, t127095, uint32_t(1)); })}; call(G.abs_1301, undefined, t127094, uint32_t(1)); }))))});
}
// macaqueWalk 38268
Value w9438(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61738 = c[0]; Value x_61739 = c[1]; Value y_61740 = c[2]; Value m3_61741 = c[3]; Value o_61742 = c[4]; 
return f1005(c2_61738, x_61739, y_61740, m3_61741, o_61742, get(G.KINDS3_1391, NM(3032), SITE(87135)), 1.0);
}
// keep 38714
Value w9465(const Call& c) { Globals& G = *now_; (void)c;     Value m3_61815 = c[0]; Value k_61816 = c[1]; Value f3_61817 = c[2]; 
Value v_61818 = ({ const Value t127699 = m3_61815; ({ const Value t127700[] = {k_61816}; invoke(t127699, NM(197), SITE(87220), t127700, uint32_t(1)); }); });
if (({ Value t127701 = v_61818; equal(t127701, ({ 0.0; undefined; })); })) {
{
if (({ Value t127702 = get(m3_61815, NM(198), SITE(87221)); less(t127702, Value(G.KEEP3_1434), 1); })) {
(void)({ const Value t127703 = m3_61815; invoke(t127703, NM(199), SITE(87222), nullptr, uint32_t(0)); });
}
(void)({ const Value t127704 = m3_61815; ({ const Value t127705[] = {k_61816, (v_61818 = call(f3_61817, undefined, nullptr, uint32_t(0)))}; invoke(t127704, NM(200), SITE(87223), t127705, uint32_t(2)); }); });
}
}
return v_61818;
}
// far8 38772
Value w9471(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_61856 = c.fn->held_()[0]; const Value X_61848 = c.fn->held_()[1]; const Value side8_61849 = c.fn->held_()[2];  Value z_61863 = c[0]; 
return Value((num(H6_61856) - num(({ const Value t127801 = self; ({ const Value t127802[] = {X_61848, z_61863, side8_61849}; invoke(t127801, NM(392), SITE(87315), t127802, uint32_t(3)); }); }))));
}
// step 39143
Value w9533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t128270 = c[0]; needObject(t128270); Value s2_62089 = get(t128270, NM(78), SITE(87625)); Value v_62090 = get(t128270, NM(188), SITE(87626)); Value dt_62091 = get(t128270, NM(2592), SITE(87627)); Value len3_62092 = get(t128270, NM(59), SITE(87628)); Value d_62093 = get(t128270, NM(248), SITE(87629)); Value things21_62094 = get(t128270, NM(1473), SITE(87630)); Value t128271 = get(t128270, NM(761), SITE(87631)); if (t128271.undef()) t128271 = Value(0.0); Value pump_62095 = t128271; Value inside12_62096 = get(t128270, NM(1150), SITE(87632)); Value t128272 = get(t128270, NM(57), SITE(87633)); if (t128272.undef()) t128272 = TX(41); Value kind3_62097 = t128272; Value t128273 = get(t128270, NM(1147), SITE(87634)); if (t128273.undef()) t128273 = Value(array()); Value solid3_62098 = t128273; Value t128274 = get(t128270, NM(157), SITE(87635)); if (t128274.undef()) t128274 = Value(array()); Value folk4_62099 = t128274; 
double mid5_62100 = (num(s2_62089) - num(d_62093));
if (less(dt_62091, Value(0.0), 1)) {
{
(void)({ const Value t128275 = self; const Value t128277 = get(t128275, NM(126), SITE(87636)); const Value t128278 = add(t128277, Value(({ double t128280 = ({ double t128279 = ((num(v_62090) - num(get(self, NM(1269), SITE(87637)))) / num(dt_62091)); (t128279 - num(get(self, NM(126), SITE(87638)))); }); (t128280 * (1.0 - std::exp(((-num(dt_62091)) / 0.15)))); }))); set(t128275, NM(126), t128278, SITE(87639)); t128278; });
(void)({ const Value t128281 = v_62090; set(self, NM(1269), t128281, SITE(87640)); t128281; });
}
}
(void)({ const Value t128282 = kind3_62097; set(self, NM(57), t128282, SITE(87641)); t128282; });
if (!truthy(inside12_62096)) {
{
(void)({ const Value t128283 = TX(7128); set(self, NM(485), t128283, SITE(87642)); t128283; });
(void)({ const Value t128284 = null; set(self, NM(2137), t128284, SITE(87643)); t128284; });
}
}
if (((!truthy(inside12_62096) && less(({ const Value t128285[] = {Value(({ Value t128286 = get(self, NM(578), SITE(87644)); (num(t128286) - num(get(G.STOP_824, NM(742), SITE(87645)))); }))}; call(G.abs4_1449, undefined, t128285, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(805), SITE(87646))))) {
{
(void)({ const Value t128287 = get(G.STOP_824, NM(742), SITE(87647)); set(self, NM(578), t128287, SITE(87648)); t128287; });
(void)({ const Value t128288 = TX(7128); set(self, NM(558), t128288, SITE(87649)); t128288; });
return Value(0.0);
}
}
if ((!truthy(inside12_62096) && ({ Value t128289 = get(self, NM(578), SITE(87650)); less(t128289, get(G.STOP_824, NM(742), SITE(87651)), 0); }))) {
{
(void)({ const Value t128290 = TX(7128); set(self, NM(558), t128290, SITE(87652)); t128290; });
(void)({ const double t128291 = 0.0; set(self, NM(805), Value(t128291), SITE(87653)); t128291; });
(void)({ const Value t128296 = ({ const Value t128292[] = {get(G.STOP_824, NM(742), SITE(87654)), ({ Value t128295 = get(self, NM(578), SITE(87655)); add(t128295, Value(((num(({ const Value t128293[] = {({ const Value t128294[] = {v_62090}; call(G.abs4_1449, undefined, t128294, uint32_t(1)); }), Value(6.0)}; call(G.min5_1452, undefined, t128293, uint32_t(2)); })) * num(dt_62091)) * 0.5))); })}; call(G.min5_1452, undefined, t128292, uint32_t(2)); }); set(self, NM(578), t128296, SITE(87656)); t128296; });
return Value(({ Value t128297 = get(self, NM(578), SITE(87657)); (num(t128297) - num(get(G.STOP_824, NM(742), SITE(87658)))); }));
}
}
Value V5_62101 = ({ const Value t128298[] = {v_62090}; call(G.abs4_1449, undefined, t128298, uint32_t(1)); }); Value o_62102 = made(SHAPE(1616), {s2_62089, get(self, NM(578), SITE(87659)), get(self, NM(805), SITE(87660)), len3_62092, V5_62101, Value(1.9)});
Value tightest_62103 = undefined;
if (truthy(({ const Value t128299 = get(self, NM(2137), SITE(87661)); !truthy(t128299) ? t128299 : Value(less(dt_62091, Value(0.0), 1)); }))) {
{
bool flip4_62107 = less(v_62090, Value(0.0), 0); Value all6_62108 = ({ Arr* t128300 = array(3); spread(t128300, things21_62094); spread(t128300, solid3_62098); spread(t128300, folk4_62099); Value{t128300}; }); Value T6_62109 = (flip4_62107 ? ({ const Value t128301 = all6_62108; ({ const Value t128302[] = {Value(function(w9534, "", 1, {Value(mid5_62100)}, 2))}; invoke(t128301, NM(16), SITE(87662), t128302, uint32_t(1)); }); }) : all6_62108);
if (truthy(({ const bool t128308 = less(V5_62101, Value(0.3), 1); !t128308 ? Value(t128308) : ({ const Value t128303 = self; ({ const Value t128304[] = {(flip4_62107 ? ({ Obj* t128305 = object(4); copyInto(t128305, o_62102); t128305->put(NM(581), Value(5.0)); t128305->put(NM(78), Value(((2.0 * mid5_62100) - num(s2_62089)))); t128305->put(NM(805), Value((-num(get(o_62102, NM(805), SITE(87663)))))); Value{t128305}; }) : ({ Obj* t128306 = object(2); copyInto(t128306, o_62102); t128306->put(NM(581), Value(5.0)); Value{t128306}; })), ({ Value t128307 = G.YARD_1457; element(t128307, get(self, NM(2137), SITE(87664))); }), Value(mid5_62100), T6_62109, V5_62101}; invoke(t128303, NM(508), SITE(87665), t128304, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t128310 = ({ const Value t128309 = get(self, NM(2137), SITE(87666)); set(self, NM(558), t128309, SITE(87667)); t128309; }); set(self, NM(485), t128310, SITE(87668)); t128310; });
(void)({ const Value t128311 = null; set(self, NM(2137), t128311, SITE(87669)); t128311; });
}
} else {
if ((less(V5_62101, Value(0.3), 1) ? (({ const Value t128312 = self; const Value t128314 = get(t128312, NM(12), SITE(87670)); const double t128315 = (num(t128314) - num(dt_62091)); set(t128312, NM(12), Value(t128315), SITE(87671)); t128315; }) < 0.0) : (({ const Value t128316 = self; const Value t128318 = get(t128316, NM(1745), SITE(87672)); const double t128319 = (num(t128318) - num(dt_62091)); set(t128316, NM(1745), Value(t128319), SITE(87673)); t128319; }) < 0.0))) {
(void)({ const Value t128320 = null; set(self, NM(2137), t128320, SITE(87674)); t128320; });
}
}
}
}
Value home2_62104 = get(self, NM(485), SITE(87675)); Value near14_62105 = (equal(home2_62104, TX(17)) ? listed({TX(17), TX(264), TX(7128)}) : ((equal(home2_62104, TX(1465)) || equal(home2_62104, TX(1291))) ? listed({TX(1465), TX(1291)}) : listed({TX(7128), TX(479), TX(1752)})));
if (!truthy(({ const Value t128321 = near14_62105; ({ const Value t128322[] = {get(self, NM(558), SITE(87676))}; invoke(t128321, NM(306), SITE(87677), t128322, uint32_t(1)); }); }))) {
(void)({ const Value t128323 = home2_62104; set(self, NM(558), t128323, SITE(87678)); t128323; });
}
if (truthy(({ const bool t128324 = less(V5_62101, Value(0.02), 1); !t128324 ? Value(t128324) : lengthOf(things21_62094, SITE(87679)); }))) {
{
bool flip4_62111 = less(v_62090, Value(0.0), 0); Value T6_62112 = (flip4_62111 ? ({ const Value t128325 = things21_62094; ({ const Value t128326[] = {Value(function(w9535, "", 1, {Value(mid5_62100)}, 2))}; invoke(t128325, NM(16), SITE(87680), t128326, uint32_t(1)); }); }) : things21_62094); Value q3_62113 = (flip4_62111 ? ({ Obj* t128327 = object(3); copyInto(t128327, o_62102); t128327->put(NM(78), Value(((2.0 * mid5_62100) - num(s2_62089)))); t128327->put(NM(805), Value((-num(get(o_62102, NM(805), SITE(87681)))))); Value{t128327}; }) : o_62102); double far8_62114 = ({ double t128328 = (9.0 + (num(V5_62101) * 3.0)); (t128328 + ((num(V5_62101) * num(V5_62101)) / 5.0)); }); Value n3_62116 = ({ const Value t128329[] = {len3_62092, Value(1.9)}; call(G.need_1483, undefined, t128329, uint32_t(2)); }); bool slow5_62117 = (({ Value t128331 = get(self, NM(126), SITE(87682)); (num(t128331) * num(({ const Value t128330[] = {v_62090}; call(G.sign_1456, undefined, t128330, uint32_t(1)); }))); }) < (-0.12)); double halt_62118 = (slow5_62117 ? ({ double t128334 = (num(V5_62101) * num(V5_62101)); (t128334 / ({ double t128333 = (2.0 * (-num(get(self, NM(126), SITE(87683))))); (t128333 * num(({ const Value t128332[] = {v_62090}; call(G.sign_1456, undefined, t128332, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_62119 = f9536(get(self, NM(558), SITE(87684)), q3_62113, mid5_62100, T6_62112, far8_62114); Value trig_62120 = ({ const Value t128335[] = {({ Value t128336 = add(n3_62116, Value(0.5)); add(t128336, Value((num(V5_62101) * 1.2))); }), Value((less(V5_62101, Value(4.0), 1) ? ((2.0 * num(({ const Value t128337[] = {Value(((0.6 * num(V5_62101)) * num(V5_62101)))}; call(G.sqrt4_1455, undefined, t128337, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_1453, undefined, t128335, uint32_t(2)); });
if (!equal(get(self, NM(558), SITE(87685)), home2_62104)) {
{
Value h5_62124 = f9536(home2_62104, q3_62113, mid5_62100, T6_62112, far8_62114);
if ((!truthy(get(h5_62124, NM(1031), SITE(87686))) || (({ Value t128339 = get(h5_62124, NM(508), SITE(87687)); less(t128339, ({ const Value t128338[] = {add(n3_62116, Value(5.0)), add(trig_62120, Value(4.0))}; call(G.max5_1453, undefined, t128338, uint32_t(2)); }), 1); }) && ({ Value t128340 = get(h5_62124, NM(508), SITE(87688)); less(t128340, Value((num(get(now4_62119, NM(508), SITE(87689))) - 1.0)), 1); })))) {
(void)({ const Value t128341 = home2_62104; set(self, NM(558), t128341, SITE(87690)); t128341; });
}
}
}
if (truthy(({ const Value t128344 = ({ const Value t128343 = ({ const Value t128342 = get(now4_62119, NM(1031), SITE(87691)); !truthy(t128342) ? t128342 : Value(less(get(now4_62119, NM(508), SITE(87692)), trig_62120, 0)); }); !truthy(t128343) ? t128343 : Value(!(halt_62118 < (num(get(now4_62119, NM(508), SITE(87693))) - 0.2))); }); !truthy(t128344) ? t128344 : Value(!((((slow5_62117 && !flip4_62111) && less(pump_62095, Value((-0.4)), 1)) && less(pump_62095, get(now4_62119, NM(508), SITE(87694)), 0)) && less(V5_62101, Value(5.0), 0))); }))) {
{
Value l_62125 = element(({ const Value t128349 = ({ const Value t128347 = ({ const Value t128345 = near14_62105; ({ const Value t128346[] = {Value(function(w9537, "", 1, {self}, 2))}; invoke(t128345, NM(53), SITE(87695), t128346, uint32_t(1)); }); }); ({ const Value t128348[] = {Value(function(w9538, "", 1, {q3_62113, Value(mid5_62100), T6_62112, Value(far8_62114)}, 2))}; invoke(t128347, NM(16), SITE(87696), t128348, uint32_t(1)); }); }); ({ const Value t128350[] = {Value(function(w9539, "", 2, {}, 2))}; invoke(t128349, NM(68), SITE(87697), t128350, uint32_t(1)); }); }), 0.0);
if (({ Value t128351 = element(l_62125, 1.0); less(t128351, add(get(now4_62119, NM(508), SITE(87698)), Value(1.5)), 1); })) {
(void)({ const Value t128352 = element(l_62125, 0.0); set(self, NM(558), t128352, SITE(87699)); t128352; });
} else {
if (equal(get(self, NM(558), SITE(87700)), home2_62104)) {
(void)({ const Value t128355 = ({ const Value t128353 = near14_62105; ({ const Value t128354[] = {Value(function(w9540, "", 1, {home2_62104}, 2))}; invoke(t128353, NM(381), SITE(87701), t128354, uint32_t(1)); }); }); set(self, NM(558), t128355, SITE(87702)); t128355; });
}
}
}
}
Value h4_62121 = f1049(q3_62113, ({ Value t128356 = G.YARD_1457; element(t128356, get(self, NM(558), SITE(87703))); }), Value(mid5_62100), T6_62112, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t128357 = get(h4_62121, NM(1031), SITE(87704)); !truthy(t128357) ? t128357 : Value(less(get(h4_62121, NM(508), SITE(87705)), Value(5.0), 0)); }))) {
(void)(tightest_62103 = ({ const Value t128358[] = {Value(1.1), Value((({ Value t128361 = ({ const Value t128359[] = {len3_62092}; call(G.tight_1474, undefined, t128359, uint32_t(1)); }); (num(t128361) * num(({ const Value t128360[] = {Value((num(add(get(h4_62121, NM(508), SITE(87706)), Value(0.4))) / num(n3_62116)))}; call(G.clamp01_1490, undefined, t128360, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_1453, undefined, t128358, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_62094, SITE(87707)))) {
(void)({ const Value t128362 = home2_62104; set(self, NM(558), t128362, SITE(87708)); t128362; });
}
}
Value q2_62106 = made(SHAPE(1617), {s2_62089, get(self, NM(578), SITE(87709)), get(self, NM(805), SITE(87710))});
if (less(V5_62101, Value(0.0), 1)) {
(void)({ Value t128364 = ({ Value t128363 = G.YARD_1457; element(t128363, get(self, NM(558), SITE(87711))); }); double t128365 = (num(v_62090) * num(dt_62091)); f1048(q2_62106, t128364, Value(t128365), V5_62101, len3_62092, Value(5.0), tightest_62103); });
}
(void)({ const Value t128366 = get(q2_62106, NM(578), SITE(87712)); set(self, NM(578), t128366, SITE(87713)); t128366; });
(void)({ const Value t128367 = get(q2_62106, NM(805), SITE(87714)); set(self, NM(805), t128367, SITE(87715)); t128367; });
return Value(({ Value t128368 = get(self, NM(578), SITE(87716)); (num(t128368) - num(get(G.STOP_824, NM(742), SITE(87717)))); }));
}
// put 41038
Value w9687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_62777 = c[0]; Value U2_62778 = c[1]; Value go4_62779 = c[2]; Value v_62780 = c[3]; Value i_62781 = c[4]; Value things21_62782 = c[5]; Value dt_62783 = c[6]; 
double m3_62784 = (less(get(g_62777, NM(1029), SITE(89426)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_62785 = made(SHAPE(1633), {get(g_62777, NM(78), SITE(89427)), get(g_62777, NM(742), SITE(89428)), get(g_62777, NM(805), SITE(89429)), ({ 0.0; undefined; }), get(g_62777, NM(59), SITE(89430)), ({ const Value t130657[] = {g_62777}; call(G.width_1471, undefined, t130657, uint32_t(1)); })});
(void)({ Value t130661 = get(g_62777, NM(59), SITE(89431)); Value t130662 = ({ 0.0; undefined; }); f1048(o_62785, U2_62778, go4_62779, v_62780, t130661, t130662, ({ Value t130659; t130659 = ({ const Value t130660 = get(g_62777, NM(391), SITE(89432)); if (t130660.none()) goto L130658; get(t130660, NM(2015), SITE(89433)); }); L130658: t130659; })); });
Value b_62786 = ({ const Value t130663[] = {o_62785, get(i_62781, NM(78), SITE(89434))}; call(G.bodyOf2_1485, undefined, t130663, uint32_t(2)); });
for (Walk t130664(things21_62782); t130664.next();) { Value t_62787 = t130664.now();
for (Walk t130665((truthy(get(t_62787, NM(581), SITE(89435))) ? listed({Value(m3_62784), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t130665.next();) { Value e_62788 = t130665.now();
if ((f1047(b_62786, get(t_62787, NM(113), SITE(89436)), e_62788, undefined) && !({ Value t130666 = get(g_62777, NM(113), SITE(89437)); f1047(t130666, get(t_62787, NM(113), SITE(89438)), e_62788, undefined); }))) {
{
if (truthy(get(t_62787, NM(126), SITE(89439)))) {
(void)({ Value t130668; t130668 = ({ const Value t130669 = self; const Value t130670 = get(t130669, NM(2417), SITE(89440)); if (t130670.none()) goto L130667; ({ const Value t130671[] = {get(t_62787, NM(126), SITE(89441)), Value((30.0 - num(({ const Value t130672[] = {Value(({ Value t130673 = get(g_62777, NM(78), SITE(89442)); (num(t130673) - num(get(i_62781, NM(78), SITE(89443)))); })), get(g_62777, NM(742), SITE(89444))}; call(G.lat_1465, undefined, t130672, uint32_t(2)); })))), dt_62783, Value(true)}; call(t130670, t130669, t130671, uint32_t(4)); }); }); L130667: t130668; });
}
return Value(false);
}
}
}
}
(void)({ const Value t130674 = get(o_62785, NM(78), SITE(89445)); set(g_62777, NM(78), t130674, SITE(89446)); t130674; });
(void)({ const Value t130675 = get(o_62785, NM(578), SITE(89447)); set(g_62777, NM(742), t130675, SITE(89448)); t130675; });
(void)({ const Value t130676 = get(o_62785, NM(805), SITE(89449)); set(g_62777, NM(805), t130676, SITE(89450)); t130676; });
(void)({ const Value t130677 = g_62777; const Value t130679 = get(t130677, NM(574), SITE(89451)); const Value t130680 = add(t130679, go4_62779); set(t130677, NM(574), t130680, SITE(89452)); t130680; });
(void)({ const Value t130681 = b_62786; set(g_62777, NM(113), t130681, SITE(89453)); t130681; });
return Value(true);
}
// oddPet 41612
Value w9728(const Call& c) { (void)c;     Value kind3_62919 = c[0]; Value t131177 = c[1]; if (t131177.undef()) t131177 = Value(object()); Value o_62920 = t131177; 
return Value(function(w9729, "", 1, {o_62920, kind3_62919}, 0));
}
// group3 42840
Value w9743(const Call& c) { (void)c;     Value S37_62959 = c[0]; Value who3_62960 = c[1]; Value n3_62961 = c[2]; Value t131364 = c[3]; if (t131364.undef()) t131364 = TX(13); Value from3_62962 = t131364; Value t131365 = c[4]; if (t131365.undef()) t131365 = Value(0.9); Value gap3_62963 = t131365; 
return ({ const Value t131366 = global(NM(175), SITE(89971)); ({ const Value t131367[] = {made(SHAPE(12), {n3_62961}), Value(function(w9744, "", 2, {S37_62959, who3_62960, from3_62962, gap3_62963}, 2))}; invoke(t131366, NM(131), SITE(89972), t131367, uint32_t(2)); }); });
}
// breed 45271
Value w9766(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63017 = c[0]; 
return ({ const Value t131551 = S37_63017; ({ const Value t131552[] = {({ const Value t131554 = ({ Value t131553 = G.DOGS2_1608; element(t131553, get(get(S37_63017, NM(586), SITE(90114)), NM(79), SITE(90115))); }); truthy(t131554) ? t131554 : get(G.DOGS2_1608, NM(753), SITE(90116)); })}; invoke(t131551, NM(1090), SITE(90117), t131552, uint32_t(1)); }); });
}
// function 46340
Value w9834(const Call& c) { (void)c;     Value j_63217 = c[0]; 
return get(j_63217, NM(1033), SITE(91165));
}
// when 46411
Value w9842(const Call& c) { (void)c;     Value N9_63236 = c[0]; 
return Value(less(get(N9_63236, NM(358), SITE(91260)), Value(0.25), 1));
}
// function 47697
Value w9908(const Call& c) { Globals& G = *now_; (void)c;   Box* X_63476 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_63475 = c.fn->held_()[1]; const Value z_63472 = c.fn->held_()[2];  Value g_63481 = c[0]; 
return ({ const Value t134185[] = {g_63481, ({ Value t134186 = X_63476->v; add(t134186, get(P15_63475, NM(78), SITE(92060))); }), z_63472, Value(((num(({ const Value t134187[] = {g_63481}; call(G.width_1471, undefined, t134187, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1662, undefined, t134185, uint32_t(5)); });
}
// inCar 47768
Value w9922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_63516 = c[0]; 
Value L5_63517 = self; bool near14_63519 = (equal(get(g_63516, NM(558), SITE(92128)), TX(1465)) || equal(get(g_63516, NM(558), SITE(92129)), TX(1291)));
return ({ Obj* t134262 = object(12); t134262->put(NM(266), g_63516); accessor(t134262, NM(7), Value(function(w9924, "x", 0, {g_63516, L5_63517}, 0)), false); accessor(t134262, NM(139), Value(function(w9925, "z", 0, {g_63516}, 0)), false); accessor(t134262, NM(115), Value(function(w9926, "side", 0, {g_63516, Value(near14_63519)}, 0)), false); t134262->put(NM(59), get(g_63516, NM(59), SITE(92130))); accessor(t134262, NM(694), Value(function(w9927, "back", 0, {g_63516}, 0)), false); accessor(t134262, NM(387), Value(function(w9928, "front", 0, {g_63516}, 0)), false); t134262->put(NM(590), Value(function(w9929, "out", 1, {L5_63517, Value(near14_63519)}, 0))); t134262->put(NM(1100), Value(function(w9930, "into", 1, {L5_63517, g_63516}, 0))); t134262->put(NM(1101), Value(function(w9931, "start", 0, {L5_63517}, 0))); t134262->put(NM(1102), Value(function(w9932, "leave", 0, {g_63516, L5_63517}, 0))); t134262->put(NM(1123), Value(function(w9933, "dash", 0, {g_63516, L5_63517}, 0))); Value{t134262}; });
}
// handcart 48731
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64287 = c[0]; Value a2_64288 = c[1]; Value x_64289 = c[2]; Value y_64290 = c[3]; Value m3_64291 = c[4]; Value t_64292 = c[5]; Value line10_64293 = c[6]; 
Value P15_64294 = ({ const Value t135884[] = {K2_64287, a2_64288, x_64289, y_64290, m3_64291, line10_64293}; call(G.pen2_1668, undefined, t135884, uint32_t(6)); });
(void)({ const Value t135885 = P15_64294; ({ const Value t135886[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t135887[] = {TX(1062)}; call(t_64292, undefined, t135887, uint32_t(1)); }), Value(0.045)}; invoke(t135885, NM(49), SITE(93423), t135886, uint32_t(3)); }); });
(void)({ const Value t135888[] = {P15_64294, t_64292, Value((-0.08)), Value(0.12)}; call(G.wheel3_1669, undefined, t135888, uint32_t(4)); });
{ double i_64295 = 0.0;
for (; ({ double t135891 = i_64295; less(Value(t135891), ({ const Value t135890 = get(a2_64288, NM(146), SITE(93424)); truthy(t135890) ? t135890 : Value(3.0); }), 0); }); (i_64295 = (i_64295 + 1.0))) {
(void)({ const Value t135892 = P15_64294; ({ const Value t135893[] = {Value(((-0.08) + (i_64295 * 0.02))), Value((0.1 + (i_64295 * 0.31))), Value(0.4), Value(0.3), ({ const Value t135894[] = {({ Value t135895 = listed({TX(788), TX(54), TX(7272)}); element(t135895, Jmod(i_64295, 3.0)); })}; call(t_64292, undefined, t135894, uint32_t(1)); })}; invoke(t135892, NM(113), SITE(93425), t135893, uint32_t(5)); }); });
} }
return undefined;
}
// function 48973
Value w10121(const Call& c) { (void)c;   const Value K2_64476 = c.fn->held_()[0];  Value g_64477 = c[0]; 
return made(SHAPE(1682), {get(g_64477, NM(139), SITE(93768)), g_64477, Value(function(w10122, "draw", 0, {K2_64476, g_64477}, 2))});
}
// TAU 50463
Value w10188(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_1879);
}
// lanes2 50752
Value f10295(Value X_64923, Value w_64864) { Globals& G = *now_; 
Value q2_64924 = ({ const Value t137506 = w_64864; ({ const Value t137507[] = {X_64923}; invoke(t137506, NM(147), SITE(94686), t137507, uint32_t(1)); }); });
return listed({({ const Value t137508[] = {q2_64924, Value(1.0)}; call(G.lanesOf_280, undefined, t137508, uint32_t(2)); }), ({ const Value t137509[] = {q2_64924, Value((-1.0))}; call(G.lanesOf_280, undefined, t137509, uint32_t(2)); }), q2_64924});
}
// function 52265
Value w10435(const Call& c) { (void)c;     const Value t139017 = listOf(c[0]); Value z_65961 = element(t139017, 0.0); Value gap3_65962 = element(t139017, 1.0); Value share9_65963 = element(t139017, 2.0); Value i_65964 = c[1]; 
return made(SHAPE(1725), {TX(7299), z_65961, gap3_65962, listed({Value((420.0 + (num(z_65961) * 0.12))), Value((900.0 + (num(z_65961) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_65963, Value(0.0), Value(0.74), Value(1.7), i_65964});
}
// garden 54432
Value w10566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66624 = c[0]; Value y_66625 = c[1]; Value x_66626 = c[2]; Value m3_66627 = c[3]; 
const Value t141380 = K2_66624; needObject(t141380); Value c2_66628 = get(t141380, NM(160), SITE(97134)); Value here3_66629 = get(t141380, NM(151), SITE(97135)); Value L5_66630 = get(t141380, NM(192), SITE(97136)); Value time_66631 = get(t141380, NM(154), SITE(97137)); Value q2_66632 = ({ const Value t141383 = get(self, NM(763), SITE(97138)); truthy(t141383) ? t141383 : ({ const Value t141381 = self; ({ const Value t141382[] = {here3_66629}; invoke(t141381, NM(559), SITE(97139), t141382, uint32_t(1)); }); }); }); Value P15_66633 = Value(function(w10567, "P15", 2, {K2_66624, y_66625, self}, 2)); Value at18_66634 = Value(function(w10568, "at18", 1, {K2_66624, y_66625, self}, 2)); Value h4_66635 = get(y_66625, NM(203), SITE(97140)); Value st6_66636 = get(q2_66632, NM(152), SITE(97141)); bool west_66637 = equal(get(y_66625, NM(254), SITE(97142)), TX(1700)); bool plain11_66638 = (!equal(get(y_66625, NM(254), SITE(97143)), TX(36)) && !west_66637); double blow3_66639 = ({ double t141385 = (less(get(here3_66629, NM(302), SITE(97144)), Value(0.0), 1) ? (-1.0) : 1.0); (t141385 * num(({ const Value t141384[] = {Value((std::fabs(num(get(here3_66629, NM(302), SITE(97145)))) / 14.0))}; call(G.clamp4_260, undefined, t141384, uint32_t(1)); }))); });
(void)({ const Value t141387 = ({ const Value t141386 = TX(91); set(c2_66628, NM(178), t141386, SITE(97146)); t141386; }); set(c2_66628, NM(177), t141387, SITE(97147)); t141387; });
(void)({ const Value t141388 = get(K2_66624, NM(269), SITE(97148)); set(c2_66628, NM(179), t141388, SITE(97149)); t141388; });
Value wh_66642 = ({ const Value t141389[] = {get(here3_66629, NM(1024), SITE(97150)), Value(0.2), Value(0.5)}; call(G.ease_263, undefined, t141389, uint32_t(3)); }); bool white2_66643 = less(wh_66642, Value(0.02), 1); Value snow2_66644 = ({ const Value t141390[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_66642}; call(P15_66633, undefined, t141390, uint32_t(2)); });
if (!plain11_66638) {
(void)f10569(Value((west_66637 ? (-7.0) : (-5.6))), Value(function(w10571, "", 0, {P15_66633, Value(west_66637), h4_66635, c2_66628, Value(white2_66643), snow2_66644, L5_66630, K2_66624}, 2)), undefined, c2_66628, x_66626, m3_66627, at18_66634);
}
(void)f10569(Value(0.0), Value(function(w10572, "", 0, {c2_66628, Value(blow3_66639), wh_66642, q2_66632, L5_66630, h4_66635, time_66631, P15_66633, K2_66624, st6_66636, self}, 2)), undefined, c2_66628, x_66626, m3_66627, at18_66634);
if (plain11_66638) {
return undefined;
}
Value fallen_66645 = ({ const Value t141391[] = {st6_66636, Value(0.26), Value(0.4)}; call(G.ease_263, undefined, t141391, uint32_t(3)); }); double side8_66646 = ((blow3_66639 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t141392(listed({Value(5.2), Value(7.4)})); t141392.next();) { Value X_66666 = t141392.now();
(void)({ Value t141394 = Value(function(w10573, "", 0, {st6_66636, h4_66635, X_66666, c2_66628, Value(side8_66646), P15_66633, self}, 2)); f10569(X_66666, t141394, Value(({ double t141393 = (1.0 - num(wh_66642)); (t141393 * f10570(0.55, 0.62, undefined, st6_66636)); })), c2_66628, x_66626, m3_66627, at18_66634); });
}
}
(void)f10569(Value(6.3), Value(function(w10574, "", 0, {P15_66633, c2_66628, Value(side8_66646), fallen_66645, st6_66636, Value(white2_66643), snow2_66644}, 2)), undefined, c2_66628, x_66626, m3_66627, at18_66634);
(void)({ Value t141397 = Value(function(w10575, "", 0, {c2_66628, here3_66629, L5_66630, st6_66636, P15_66633, h4_66635}, 2)); f10569(Value(6.3), t141397, Value(({ double t141396 = ({ double t141395 = (1.0 - num(wh_66642)); (t141395 * f10570(0.26, 0.34, undefined, st6_66636)); }); (t141396 * f10570(0.35, 0.6, get(q2_66632, NM(134), SITE(97151)), st6_66636)); })), c2_66628, x_66626, m3_66627, at18_66634); });
(void)f10569(Value(3.8), Value(function(w10576, "", 0, {Value(west_66637), c2_66628, Value(blow3_66639), time_66631, P15_66633, here3_66629, self}, 2)), undefined, c2_66628, x_66626, m3_66627, at18_66634);
(void)({ Value t141398 = Value(function(w10577, "", 0, {c2_66628, Value(side8_66646), st6_66636, P15_66633, Value(white2_66643), snow2_66644, self}, 2)); f10569(Value((west_66637 ? (-11.2) : (-8.1))), t141398, Value(f10570(0.44, 0.5, undefined, st6_66636)), c2_66628, x_66626, m3_66627, at18_66634); });
if (less(({ const Value t141399[] = {Value(5.0)}; call(h4_66635, undefined, t141399, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t141400 = Value(function(w10578, "", 0, {c2_66628, Value(side8_66646), st6_66636, time_66631, P15_66633, snow2_66644}, 2)); f10569(Value(11.0), t141400, Value(f10570(0.5, 0.56, undefined, st6_66636)), c2_66628, x_66626, m3_66627, at18_66634); });
}
if (less(({ const Value t141401[] = {Value(6.0)}; call(h4_66635, undefined, t141401, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t141403 = Value(function(w10579, "", 0, {c2_66628, P15_66633, h4_66635, self}, 2)); f10569(Value(9.4), t141403, ({ const Value t141402[] = {get(here3_66629, NM(3114), SITE(97152)), Value(1.4), Value(2.4)}; call(G.ease_263, undefined, t141402, uint32_t(3)); }), c2_66628, x_66626, m3_66627, at18_66634); });
}
return undefined;
}
// stones 55809
Value w10672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67615 = c[0]; Value A3_67616 = c[1]; 
const Value t143544 = K2_67615; needObject(t143544); Value c2_67617 = get(t143544, NM(160), SITE(98951)); Value box11_67618 = get(t143544, NM(113), SITE(98952)); Value css12_67619 = get(t143544, NM(263), SITE(98953)); Value mixc17_67620 = get(t143544, NM(264), SITE(98954)); Value L5_67621 = get(t143544, NM(192), SITE(98955)); Value here3_67622 = get(t143544, NM(151), SITE(98956)); Value f3_67623 = get(t143544, NM(202), SITE(98957)); Value dz_67624 = get(t143544, NM(314), SITE(98958)); Value WHITE36_67625 = get(t143544, NM(1187), SITE(98959)); Value PX_67626 = get(t143544, NM(323), SITE(98960)); Value PY_67627 = get(t143544, NM(324), SITE(98961)); Value world_67628 = get(t143544, NM(150), SITE(98962)); Value time_67629 = get(t143544, NM(154), SITE(98963)); Value h4_67630 = get(here3_67622, NM(1332), SITE(98964)); Value own9_67631 = ({ const Value t143545 = get(get(K2_67615, NM(152), SITE(98965)), NM(188), SITE(98966)); truthy(t143545) ? t143545 : Value(0.0); }); Value speed_67632 = ({ Value t143548 = ({ const Value t143546 = self; ({ const Value t143547[] = {own9_67631}; invoke(t143546, NM(745), SITE(98967), t143547, uint32_t(1)); }); }); add(t143548, get(here3_67622, NM(302), SITE(98968))); }); double climb_67633 = (num(own9_67631) * num(({ const Value t143549 = get(here3_67622, NM(434), SITE(98969)); truthy(t143549) ? t143549 : Value(0.0); }))); Value sky3_67634 = ({ const Value t143550 = self; ({ const Value t143551[] = {K2_67615}; invoke(t143550, NM(3163), SITE(98970), t143551, uint32_t(1)); }); }); double big4_67635 = ({ double t143553 = std::sqrt((({ Value t143552 = get(box11_67618, NM(4), SITE(98971)); (num(t143552) * num(get(box11_67618, NM(203), SITE(98972)))); }) / 100000.0)); (t143553 * num(get(self, NM(759), SITE(98973)))); }); double fall3_67636 = 14.0; double fast_67637 = (fall3_67636 / 8.5); Value expo_67638 = ({ const Value t143554[] = {Value((1.15 * num(({ const Value t143555 = get(self, NM(1126), SITE(98974)); truthy(t143555) ? t143555 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_260, undefined, t143554, uint32_t(3)); }); Value ice_67639 = ({ const Value t143556[] = {get(L5_67621, NM(49), SITE(98975)), WHITE36_67625, Value(0.75)}; call(mixc17_67620, undefined, t143556, uint32_t(3)); });
(void)({ const Value t143557 = TX(91); set(c2_67617, NM(178), t143557, SITE(98976)); t143557; });
for (Walk t143558(listed({listed({Value(((120.0 * num(h4_67630)) * big4_67635)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_67630)) * big4_67635)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t143558.next();) { const Value t143559 = listOf(t143558.now()); Value n3_67643 = element(t143559, 0.0); Value z0_67644 = element(t143559, 1.0); Value z1_67645 = element(t143559, 2.0); Value w_67646 = element(t143559, 3.0); Value al_67647 = element(t143559, 4.0);
{
(void)({ const Value t143560 = c2_67617; invoke(t143560, NM(180), SITE(98977), nullptr, uint32_t(0)); });
double N9_67648 = Jround((num(n3_67643) * num(({ const Value t143561 = sky3_67634; ({ const Value t143562[] = {Value((num(add(z0_67644, z1_67645)) / 2.0))}; invoke(t143561, NM(1720), SITE(98978), t143562, uint32_t(1)); }); }))));
{ double i_67649 = 0.0;
for (; (i_67649 < N9_67648); (i_67649 = (i_67649 + 1.0))) {
{
double k_67650 = (0.75 + (0.5 * num(({ const Value t143564[] = {Value(63.0), Value(i_67649), z0_67644}; call(G.hash_264, undefined, t143564, uint32_t(3)); })))); Value p_67651 = ({ const Value t143565 = sky3_67634; ({ const Value t143566[] = {add(z0_67644, Value(({ double t143568 = (num(z1_67645) - num(z0_67644)); (t143568 * num(({ const Value t143567[] = {Value(61.0), Value(i_67649), z0_67644}; call(G.hash_264, undefined, t143567, uint32_t(3)); }))); }))), ({ const Value t143569[] = {Value(62.0), Value(i_67649), z0_67644}; call(G.hash_264, undefined, t143569, uint32_t(3)); }), add(add(Value((i_67649 * 200.0)), z0_67644), Value(13.0)), Value((fast_67637 * k_67650)), Value(0.0), Value(0.0)}; invoke(t143565, NM(54), SITE(98979), t143566, uint32_t(6)); }); });
if (!truthy(p_67651)) {
continue;
}
double dx_67652 = ({ double t143570 = (num(speed_67632) * num(expo_67638)); (t143570 * num(get(p_67651, NM(265), SITE(98980)))); }); double dy_67653 = ({ double t143571 = (((fall3_67636 * k_67650) + climb_67633) * num(expo_67638)); (t143571 * num(get(p_67651, NM(265), SITE(98981)))); }); Value l_67654 = ({ const Value t143572[] = {Value(dx_67652), Value(dy_67653), Value(34.0)}; call(G.cut_1870, undefined, t143572, uint32_t(3)); });
(void)({ const Value t143573 = c2_67617; ({ const Value t143574[] = {get(p_67651, NM(7), SITE(98982)), get(p_67651, NM(8), SITE(98983))}; invoke(t143573, NM(187), SITE(98984), t143574, uint32_t(2)); }); });
(void)({ const Value t143575 = c2_67617; ({ const Value t143576[] = {({ Value t143577 = get(p_67651, NM(7), SITE(98985)); add(t143577, Value((dx_67652 * num(l_67654)))); }), Value(({ Value t143578 = get(p_67651, NM(8), SITE(98986)); (num(t143578) - (dy_67653 * num(l_67654))); }))}; invoke(t143575, NM(186), SITE(98987), t143576, uint32_t(2)); }); });
}
} }
(void)({ const Value t143580 = ({ const Value t143579[] = {ice_67639, Value((num(al_67647) * (0.5 + (0.5 * num(get(L5_67621, NM(293), SITE(98988)))))))}; call(css12_67619, undefined, t143579, uint32_t(2)); }); set(c2_67617, NM(179), t143580, SITE(98989)); t143580; });
(void)({ const Value t143581 = w_67646; set(c2_67617, NM(183), t143581, SITE(98990)); t143581; });
(void)({ const Value t143582 = c2_67617; invoke(t143582, NM(184), SITE(98991), nullptr, uint32_t(0)); });
}
}
double P15_67640 = (((num(get(box11_67618, NM(4), SITE(98992))) * 62.0) / num(f3_67623)) + 6.0);
(void)({ const Value t143583 = c2_67617; invoke(t143583, NM(180), SITE(98993), nullptr, uint32_t(0)); });
{ double i_67658 = 0.0; double n3_67659 = Jround(({ double t143586 = ((90.0 * num(h4_67630)) * big4_67635); (t143586 * Jmax(1.0, (P15_67640 / ({ Value t143585 = get(K2_67615, NM(149), SITE(98994)); (num(t143585) - num(get(K2_67615, NM(148), SITE(98995)))); })))); }));
for (; (i_67658 < n3_67659); (i_67658 = (i_67658 + 1.0))) {
{
double top3_67660 = (0.06 + (0.42 * Jpow(num(({ const Value t143587[] = {Value(64.0), Value(i_67658)}; call(G.hash_264, undefined, t143587, uint32_t(2)); })), 2.0))); double T6_67661 = (2.0 * std::sqrt(((2.0 * top3_67660) / 9.81))); Value u_67662 = ({ double t143589 = (num(time_67629) / (T6_67661 + 0.25)); add(Value(t143589), ({ const Value t143588[] = {Value(65.0), Value(i_67658)}; call(G.hash_264, undefined, t143588, uint32_t(2)); })); }); double j_67663 = std::floor(num(u_67662)); double t_67664 = ((num(u_67662) - j_67663) * (T6_67661 + 0.25));
if ((t_67664 > T6_67661)) {
continue;
}
double z_67665 = (23.0 + (16.0 * num(({ const Value t143590[] = {Value(66.0), Value(i_67658), Value(j_67663)}; call(G.hash_264, undefined, t143590, uint32_t(3)); })))); Value X_67666 = ({ Value t143596 = ({ Value t143593 = get(K2_67615, NM(148), SITE(98996)); add(t143593, Value(Jmod((Jmod(({ double t143592 = (num(({ const Value t143591[] = {Value(67.0), Value(i_67658), Value(j_67663)}; call(G.hash_264, undefined, t143591, uint32_t(3)); })) * P15_67640); (t143592 - num(get(K2_67615, NM(148), SITE(98997)))); }), P15_67640) + P15_67640), P15_67640))); }); add(t143596, Value((({ double t143595 = (num(({ const Value t143594[] = {Value(68.0), Value(i_67658), Value(j_67663)}; call(G.hash_264, undefined, t143594, uint32_t(3)); })) - 0.5); (t143595 + (num(get(here3_67622, NM(302), SITE(98998))) * 0.04)); }) * t_67664))); }); double m3_67667 = (num(f3_67623) / num(add(Value(z_67665), dz_67624)));
(void)({ Value t143601 = ({ const Value t143597[] = {X_67666, Value(z_67665)}; call(PX_67626, undefined, t143597, uint32_t(2)); }); f10673(t143601, ({ const Value t143598[] = {Value((num(add(({ const Value t143599 = world_67628; ({ const Value t143600[] = {X_67666}; invoke(t143599, NM(42), SITE(98999), t143600, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_67660)) * t_67664)))) - ((4.905 * t_67664) * t_67664))), Value(z_67665)}; call(PY_67627, undefined, t143598, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_67667)), c2_67617); });
}
} }
Value B13_67642 = ({ Value t143602 = G.ART_1027; element(t143602, get(get(K2_67615, NM(152), SITE(99000)), NM(57), SITE(99001))); });
if (truthy(({ const Value t143603 = B13_67642; !truthy(t143603) ? t143603 : Value(less(lengthOf(B13_67642, SITE(99002)), Value(2.9), 1)); }))) {
{ double i_67668 = 0.0; double n3_67669 = Jround((16.0 * num(h4_67630)));
for (; (i_67668 < n3_67669); (i_67668 = (i_67668 + 1.0))) {
{
double top3_67670 = (0.1 + (0.5 * num(({ const Value t143605[] = {Value(71.0), Value(i_67668)}; call(G.hash_264, undefined, t143605, uint32_t(2)); })))); double vy_67671 = std::sqrt(((2.0 * 9.81) * top3_67670)); double T6_67672 = (0.42 + (0.2 * num(({ const Value t143606[] = {Value(72.0), Value(i_67668)}; call(G.hash_264, undefined, t143606, uint32_t(2)); })))); Value u_67673 = ({ double t143608 = (num(time_67629) / T6_67672); add(Value(t143608), ({ const Value t143607[] = {Value(73.0), Value(i_67668)}; call(G.hash_264, undefined, t143607, uint32_t(2)); })); }); double j_67674 = std::floor(num(u_67673)); double t_67675 = ((num(u_67673) - j_67674) * T6_67672); double q2_67676 = (num(({ const Value t143609[] = {Value(74.0), Value(i_67668), Value(j_67674)}; call(G.hash_264, undefined, t143609, uint32_t(3)); })) - 0.5); double y_67677 = ({ Value t143611 = get(B13_67642, NM(42), SITE(99003)); (num(t143611) * num(((q2_67676 > 0.2) ? ({ const Value t143610[] = {Value(0.7), Value(0.56), Value(((q2_67676 - 0.2) / 0.3))}; call(G.mix3_261, undefined, t143610, uint32_t(3)); }) : Value(((q2_67676 > 0.08) ? 0.84 : ((q2_67676 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t143618 = ({ Value t143616 = get(A3_67616, NM(1248), SITE(99004)); add(t143616, Value(({ double t143615 = ({ double t143614 = ({ double t143613 = (q2_67676 * num(get(A3_67616, NM(59), SITE(99005)))); (t143613 + (((num(({ const Value t143612[] = {Value(75.0), Value(i_67668), Value(j_67674)}; call(G.hash_264, undefined, t143612, uint32_t(3)); })) - 0.5) * 1.6) * t_67675)); }); (t143614 - (((num(speed_67632) * 0.35) * t_67675) * t_67675)); }); (t143615 * num(get(A3_67616, NM(1023), SITE(99006)))); }))); }); double t143619 = ({ Value t143617 = get(A3_67616, NM(1606), SITE(99007)); (num(t143617) - (Jmax(0.0, ((y_67677 + (vy_67671 * t_67675)) - ((4.905 * t_67675) * t_67675))) * num(get(A3_67616, NM(1023), SITE(99008))))); }); f10673(t143618, Value(t143619), Jmax(0.6, (0.015 * num(get(A3_67616, NM(1023), SITE(99009))))), c2_67617); });
}
} }
}
(void)({ const Value t143621 = ({ const Value t143620[] = {ice_67639, Value((0.9 * (0.45 + (0.55 * num(get(L5_67621, NM(293), SITE(99010)))))))}; call(css12_67619, undefined, t143620, uint32_t(2)); }); set(c2_67617, NM(27), t143621, SITE(99011)); t143621; });
(void)({ const Value t143622 = c2_67617; invoke(t143622, NM(182), SITE(99012), nullptr, uint32_t(0)); });
(void)({ const Value t143623 = c2_67617; invoke(t143623, NM(180), SITE(99013), nullptr, uint32_t(0)); });
for (Walk t143624(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t143624.next();) { Value z_67678 = t143624.now();
{
double m3_67679 = (num(f3_67623) / num(add(z_67678, dz_67624))); double G21_67680 = 0.42;
if (less(get(K2_67615, NM(398), SITE(99014)), Value(14.0), 1)) {
break;
}
{ double i_67681 = std::floor((num(get(K2_67615, NM(148), SITE(99015))) / G21_67680));
for (; ({ double t143626 = i_67681; (t143626 <= (num(get(K2_67615, NM(149), SITE(99016))) / G21_67680)); }); (i_67681 = (i_67681 + 1.0))) {
{
Value q2_67682 = ({ const Value t143627[] = {get(world_67628, NM(137), SITE(99017)), Value(double(i32((2150.0 + (num(z_67678) * 10.0))) | i32(0.0))), Value(i_67681)}; call(G.hash_264, undefined, t143627, uint32_t(3)); });
if (less(q2_67682, Value((0.75 * num(h4_67630))), 1)) {
continue;
}
double X_67683 = ({ double t143628 = (i_67681 * G21_67680); (t143628 + ((G21_67680 * num(q2_67682)) * 1.3)); }); double r_67684 = Jmax(0.45, (0.012 * m3_67679));
(void)({ const Value t143629 = c2_67617; ({ const Value t143630[] = {Value((num(({ const Value t143631[] = {Value(X_67683), z_67678}; call(PX_67626, undefined, t143631, uint32_t(2)); })) - r_67684)), Value((num(({ const Value t143632[] = {({ const Value t143633 = world_67628; ({ const Value t143634[] = {Value(X_67683)}; invoke(t143633, NM(42), SITE(99018), t143634, uint32_t(1)); }); }), add(z_67678, Value((0.8 * (num(({ const Value t143635[] = {get(world_67628, NM(137), SITE(99019)), Value(2151.0), Value(i_67681), z_67678}; call(G.hash_264, undefined, t143635, uint32_t(4)); })) - 0.5))))}; call(PY_67627, undefined, t143632, uint32_t(2)); })) - r_67684)), Value((2.0 * r_67684)), Value((1.6 * r_67684))}; invoke(t143629, NM(245), SITE(99020), t143630, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t143637 = ({ const Value t143636[] = {ice_67639, Value((0.55 * (0.45 + (0.55 * num(get(L5_67621, NM(293), SITE(99021)))))))}; call(css12_67619, undefined, t143636, uint32_t(2)); }); set(c2_67617, NM(27), t143637, SITE(99022)); t143637; });
(void)({ const Value t143638 = c2_67617; invoke(t143638, NM(182), SITE(99023), nullptr, uint32_t(0)); });
(void)({ const Value t143639 = TX(335); set(c2_67617, NM(178), t143639, SITE(99024)); t143639; });
return undefined;
}
// shade 56122
Value w10699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67876 = c[0]; Value l_67877 = c[1]; Value t143924 = c[2]; if (t143924.undef()) t143924 = Value(0.45); Value al_67878 = t143924; Value t143925 = c[3]; if (t143925.undef()) t143925 = Value(0.035); Value b_67879 = t143925; 
(void)({ Value t143926 = get(self, NM(7), SITE(99235)); double t143927 = Jmax(num(b_67879), (2.0 / num(get(self, NM(164), SITE(99236))))); f1914(t143926, a2_67876, Value(0.0), l_67877, Value(t143927), listed({Value(5.0), Value(7.0), Value(9.0)}), al_67878); });
return undefined;
}
// function 56968
Value w10802(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_68185 = c.fn->held_()[0];  Value p4_68197 = c[0]; 
double y_68198 = (-num(get(G21_68185, NM(158), SITE(99764))));
(void)({ const Value t144892 = p4_68197; ({ const Value t144893[] = {glue({TX(7512), Value((y_68198 + 0.93)), TX(7513), Value((y_68198 + 0.985)), TX(7514), Value((y_68198 + 1.03)), TX(7515), Value((y_68198 + 1.032)), TX(7516), Value((y_68198 + 1.012)), TX(7517), Value((y_68198 + 1.0)), TX(7518), Value((y_68198 + 0.94)), TX(7519), Value((y_68198 + 0.83)), TX(7520), Value((y_68198 + 0.9)), TX(3972)}), TX(7521), G.INK5_1952, Value(0.01)}; invoke(t144892, NM(248), SITE(99765), t144893, uint32_t(4)); }); });
(void)({ const Value t144894 = p4_68197; ({ const Value t144895[] = {glue({TX(7522), Value((y_68198 + 1.012)), TX(7523), Value((y_68198 + 1.022)), TX(7524), Value((y_68198 + 1.021)), TX(7516), Value((y_68198 + 1.001)), TX(7525), Value((y_68198 + 0.994)), TX(7526), Value((y_68198 + 0.97))}), Value(0.0), TX(7527), Value(0.009)}; invoke(t144894, NM(248), SITE(99766), t144895, uint32_t(4)); }); });
for (Walk t144896(listed({Value(1.96), Value(2.04), Value(2.12)})); t144896.next();) { Value x_68199 = t144896.now();
(void)({ const Value t144897 = p4_68197; ({ const Value t144898[] = {listed({listed({x_68199, Value((y_68198 + 0.975))}), listed({add(x_68199, Value(0.05)), Value((y_68198 + 0.97))})}), TX(5824), Value(0.012)}; invoke(t144897, NM(204), SITE(99767), t144898, uint32_t(3)); }); });
}
return undefined;
}
// function 57631
Value w10848(const Call& c) { (void)c;   Box* seed2_68335 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_68335->v = Value(({ Value t145191 = seed2_68335->v; double(i32(num(t145191)) ^ i32(double(int32_t(u32(num(seed2_68335->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_68335->v = Value(({ Value t145192 = seed2_68335->v; double(i32(num(t145192)) ^ i32(double(u32(num(seed2_68335->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_68335->v = Value(({ Value t145193 = seed2_68335->v; double(i32(num(t145193)) ^ i32(double(int32_t(u32(num(seed2_68335->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_68335->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// horn 60034
Value w10987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69117 = c[0]; Value d_69118 = c[1]; Value t146726 = c[2]; if (t146726.undef()) t146726 = Value(4.0); Value h4_69119 = t146726; 
(void)({ const Value t146727 = self; ({ const Value t146728[] = {X_69117, d_69118}; invoke(t146727, NM(54), SITE(100935), t146728, uint32_t(2)); }); });
(void)({ const Value t146729 = self; ({ const Value t146730[] = {X_69117, d_69118, Value(0.0), h4_69119, Value(0.08), get(G.C2_2107, NM(1426), SITE(100936))}; invoke(t146729, NM(498), SITE(100937), t146730, uint32_t(6)); }); });
for (Walk t146731(listed({Value((-1.0)), Value(1.0)})); t146731.next();) { Value e_69120 = t146731.now();
(void)({ const Value t146732 = self; ({ const Value t146733[] = {listed({listed({X_69117, Value((num(h4_69119) - 0.22)), d_69118}), listed({add(X_69117, Value((num(e_69120) * 0.55))), Value((num(h4_69119) - 0.38)), Value((num(d_69118) - 0.1))}), listed({add(X_69117, Value((num(e_69120) * 0.55))), add(h4_69119, Value(0.16)), Value((num(d_69118) - 0.1))}), listed({X_69117, Value((num(h4_69119) - 0.06)), d_69118})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t146732, NM(838), SITE(100938), t146733, uint32_t(2)); }); });
}
return undefined;
}
// conc 60490
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69476 = c[0]; Value a2_69477 = c[1]; Value b_69478 = c[2]; 
{ Value X_69479 = a2_69477;
for (; ({ Value t147432 = X_69479; less(t147432, Value((num(b_69478) - 0.1)), 0); }); (void)(X_69479 = add(X_69479, Value(10.0)))) {
{
double i_69480 = Jround((num(X_69479) / 10.0)); Value p_69481 = ((less(X_69479, Value(140.0), 0) || (std::fabs(({ Value t147433 = X_69479; (num(t147433) - num(get(K2_69476, NM(312), SITE(101242)))); })) < 90.0)) ? Value(double(i32(i_69480) & i32(1.0))) : Value((Jmod(i_69480, 5.0) == 0.0))); Value c2_69482 = (truthy(p_69481) ? ({ const Value t147434[] = {({ Value t147436 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t147436, double(i32((num(({ const Value t147435[] = {Value(77.0), Value(i_69480), add(get(K2_69476, NM(78), SITE(101243)), Value(2.0))}; call(G.hash_264, undefined, t147435, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim_2106, undefined, t147434, uint32_t(2)); }) : ({ const Value t147437[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim_2106, undefined, t147437, uint32_t(2)); }));
(void)({ const Value t147438 = K2_69476; ({ const Value t147439[] = {X_69479, Value(Jmin(num(b_69478), num(add(X_69479, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t147440[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim_2106, undefined, t147440, uint32_t(2)); })}; invoke(t147438, NM(367), SITE(101244), t147439, uint32_t(6)); }); });
(void)({ const Value t147441 = K2_69476; ({ const Value t147442[] = {X_69479, Value(Jmin(num(b_69478), num(add(X_69479, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_69482}; invoke(t147441, NM(367), SITE(101245), t147442, uint32_t(6)); }); });
(void)({ const Value t147443 = K2_69476; ({ const Value t147444[] = {X_69479, Value(Jmin(num(b_69478), num(add(X_69479, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t147445[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim_2106, undefined, t147445, uint32_t(2)); })}; invoke(t147443, NM(462), SITE(101246), t147444, uint32_t(7)); }); });
(void)({ const Value t147446 = K2_69476; ({ const Value t147447[] = {X_69479, Value(Jmin(num(b_69478), num(add(X_69479, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t147448[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim_2106, undefined, t147448, uint32_t(2)); })}; invoke(t147446, NM(367), SITE(101247), t147447, uint32_t(6)); }); });
}
} }
return undefined;
}
// rail 60527
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69502 = c[0]; Value a2_69503 = c[1]; Value b_69504 = c[2]; 
{ double X_69505 = (std::ceil((num(a2_69503) / 4.0)) * 4.0);
for (; less(Value(X_69505), b_69504, 0); (void)(X_69505 = (X_69505 + 4.0))) {
(void)({ const Value t147497 = K2_69502; ({ const Value t147498[] = {Value(X_69505), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t147499[] = {get(G.C2_2107, NM(1426), SITE(101264)), Value(0.8)}; call(G.dim_2106, undefined, t147499, uint32_t(2)); })}; invoke(t147497, NM(498), SITE(101265), t147498, uint32_t(6)); }); });
} }
(void)({ const Value t147500 = K2_69502; ({ const Value t147501[] = {a2_69503, b_69504, Value(0.46), Value(0.62), Value(0.04), ({ const Value t147502[] = {get(G.C2_2107, NM(1426), SITE(101266)), Value(1.04)}; call(G.dim_2106, undefined, t147502, uint32_t(2)); })}; invoke(t147500, NM(367), SITE(101267), t147501, uint32_t(6)); }); });
(void)({ const Value t147503 = K2_69502; ({ const Value t147504[] = {a2_69503, b_69504, Value(0.62), Value(0.66), Value(0.06), ({ const Value t147505[] = {get(G.C2_2107, NM(1426), SITE(101268)), Value(0.72)}; call(G.dim_2106, undefined, t147505, uint32_t(2)); })}; invoke(t147503, NM(367), SITE(101269), t147504, uint32_t(6)); }); });
(void)({ const Value t147506 = K2_69502; ({ const Value t147507[] = {a2_69503, b_69504, Value(0.66), Value(0.82), Value(0.04), ({ const Value t147508[] = {get(G.C2_2107, NM(1426), SITE(101270)), Value(1.12)}; call(G.dim_2106, undefined, t147508, uint32_t(2)); })}; invoke(t147506, NM(367), SITE(101271), t147507, uint32_t(6)); }); });
return undefined;
}
// blk 60566
Value f11040(Value X02_69543, Value X12_69544, double d0_69545, double d1_69546, double y02_69547, double y12_69548, Value c2_69549, Value top3_69550, Value K2_69524) { Globals& G = *now_; 
(void)({ const Value t147563 = K2_69524; ({ const Value t147564[] = {X02_69543, X12_69544, Value(y02_69547), Value(y12_69548), Value(d0_69545), ({ const Value t147565[] = {c2_69549, Value(0.92)}; call(G.dim_2106, undefined, t147565, uint32_t(2)); })}; invoke(t147563, NM(367), SITE(101301), t147564, uint32_t(6)); }); });
(void)({ const Value t147566 = K2_69524; ({ const Value t147567[] = {X02_69543, Value(d0_69545), Value(d1_69546), Value(y02_69547), Value(y12_69548), ({ const Value t147568[] = {c2_69549, Value(0.74)}; call(G.dim_2106, undefined, t147568, uint32_t(2)); })}; invoke(t147566, NM(115), SITE(101302), t147567, uint32_t(6)); }); });
if (truthy(top3_69550)) {
(void)({ const Value t147569 = K2_69524; ({ const Value t147570[] = {X02_69543, X12_69544, Value(d0_69545), Value(d1_69546), Value(y12_69548), Value(y12_69548), ({ const Value t147571[] = {c2_69549, Value(1.06)}; call(G.dim_2106, undefined, t147571, uint32_t(2)); })}; invoke(t147569, NM(462), SITE(101303), t147570, uint32_t(7)); }); });
}
return undefined;
}
// function 60621
Value w11052(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value bam_69529 = c.fn->held_()[1];  Value X_69609 = c[0]; Value i_69610 = c[1]; Value h4_69611 = c[2]; 
(void)({ double t147657 = (1.15 + (0.35 * num(call(h4_69611, undefined, nullptr, uint32_t(0))))); f11041(X_69609, 0.2, t147657, (0.1 * (num(({ const Value t147656[] = {Value(1.0)}; call(h4_69611, undefined, t147656, uint32_t(1)); })) - 0.5)), K2_69524, bam_69529); });
Value E2_69612 = add(X_69609, Value(2.3));
for (Walk t147658(listed({Value(0.42), Value(0.86)})); t147658.next();) { Value y_69613 = t147658.now();
{
(void)({ const Value t147659 = K2_69524; ({ const Value t147660[] = {Value((num(X_69609) - 0.15)), add(y_69613, Value((0.08 * (num(({ const Value t147661[] = {Value(2.0), y_69613}; call(h4_69611, undefined, t147661, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_69612, Value(0.12)), add(y_69613, Value((0.1 * (num(({ const Value t147662[] = {Value(3.0), y_69613}; call(h4_69611, undefined, t147662, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t147663[] = {bam_69529, Value((0.84 + (0.2 * num(({ const Value t147664[] = {Value(4.0), y_69613}; call(h4_69611, undefined, t147664, uint32_t(2)); })))))}; call(G.dim_2106, undefined, t147663, uint32_t(2)); })}; invoke(t147659, NM(778), SITE(101328), t147660, uint32_t(8)); }); });
}
}
if (less(({ const Value t147665[] = {Value(5.0)}; call(h4_69611, undefined, t147665, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147666 = K2_69524; ({ const Value t147667[] = {X_69609, Value(0.1), Value(0.13), E2_69612, Value(0.82), Value(0.13), Value(0.05), ({ const Value t147668[] = {bam_69529, Value(0.8)}; call(G.dim_2106, undefined, t147668, uint32_t(2)); })}; invoke(t147666, NM(778), SITE(101329), t147667, uint32_t(8)); }); });
}
for (Walk t147669(listed({Value(0.42), Value(0.86)})); t147669.next();) { Value y_69614 = t147669.now();
(void)({ const Value t147670 = K2_69524; ({ const Value t147671[] = {Value((num(X_69609) - 0.06)), add(X_69609, Value(0.07)), Value((num(y_69614) - 0.04)), add(y_69614, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t147670, NM(367), SITE(101330), t147671, uint32_t(6)); }); });
}
if (less(({ const Value t147672[] = {Value(6.0)}; call(h4_69611, undefined, t147672, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t147673 = K2_69524; ({ const Value t147674[] = {listed({listed({add(X_69609, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_69609, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_69609, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_69609, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t147675 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t147675, Jmod(num(i_69610), 3.0)); })}; invoke(t147673, NM(838), SITE(101331), t147674, uint32_t(2)); }); });
}
return undefined;
}
// constructor 62368
Value w11123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69989 = c[0]; 
(void)({ const Value t149078 = w_69989; set(self, NM(4), t149078, SITE(102071)); t149078; });
(void)({ const Value t149080 = ({ const Value t149079[] = {w_69989}; construct(G.Waters_521, t149079, uint32_t(1)); }); set(self, NM(360), t149080, SITE(102072)); t149080; });
(void)({ const Value t149081 = Value(array()); set(self, NM(355), t149081, SITE(102073)); t149081; });
(void)({ const Value t149082 = construct(global(NM(439), SITE(102074)), nullptr, uint32_t(0)); set(self, NM(3200), t149082, SITE(102075)); t149082; });
(void)({ const Value t149083 = get(get(w_69989, NM(79), SITE(102076)), NM(435), SITE(102077)); set(self, NM(400), t149083, SITE(102078)); t149083; });
(void)({ const Value t149086 = ({ const Value t149084 = G.Z3_2159; ({ const Value t149085[] = {Value(function(w11124, "", 0, {}, 2))}; invoke(t149084, NM(16), SITE(102079), t149085, uint32_t(1)); }); }); set(self, NM(813), t149086, SITE(102080)); t149086; });
(void)({ const double t149087 = 0.0; set(self, NM(202), Value(t149087), SITE(102081)); t149087; });
return self;
}
// brink 62485
Value w11134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70098 = c[0]; Value z_70099 = c[1]; 
if (less(z_70099, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_70100 = get(self, NM(4), SITE(102178)); Value RG_70101 = get(self, NM(400), SITE(102179)); Value c2_70102 = ({ const Value t149309 = w_70100; ({ const Value t149310[] = {X_70098}; invoke(t149309, NM(118), SITE(102180), t149310, uint32_t(1)); }); }); double left_70103 = (num(X_70098) - num(get(c2_70102, NM(129), SITE(102181)))); double right2_70104 = (num(get(c2_70102, NM(76), SITE(102182))) - num(X_70098)); bool own9_70105 = !!truthy(get(element(RG_70101, get(c2_70102, NM(120), SITE(102183))), NM(159), SITE(102184)));
if ((Jmin(left_70103, right2_70104) > 2400.0)) {
return Value((own9_70105 ? 10000.0 : 0.0));
}
bool l_70106 = (left_70103 < right2_70104); double d_70107 = (l_70106 ? left_70103 : right2_70104); Value o_70108 = ({ const Value t149311 = w_70100; ({ const Value t149312[] = {(l_70106 ? Value((num(get(c2_70102, NM(129), SITE(102185))) - 1.0)) : add(get(c2_70102, NM(76), SITE(102186)), Value(1.0)))}; invoke(t149311, NM(118), SITE(102187), t149312, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_70101, get(o_70108, NM(120), SITE(102188))), NM(159), SITE(102189))) == own9_70105)) {
return Value((own9_70105 ? 10000.0 : 0.0));
}
double id_70109 = Jround(num((l_70106 ? get(c2_70102, NM(129), SITE(102190)) : get(c2_70102, NM(76), SITE(102191))))); Value sd_70110 = get(w_70100, NM(137), SITE(102192)); double e_70111 = ({ double t149319 = ({ double t149316 = (((own9_70105 ? d_70107 : (-d_70107)) - 46.0) - (26.0 * num(({ const Value t149313[] = {sd_70110, Value(1700.0), Value((id_70109 + (num(z_70099) / 60.0)))}; call(G.noise_265, undefined, t149313, uint32_t(3)); })))); (t149316 - ({ double t149315 = (num(z_70099) * 0.3); (t149315 * num(({ const Value t149314[] = {sd_70110, Value(1701.0), Value((id_70109 + (std::log(num(z_70099)) * 2.3)))}; call(G.noise_265, undefined, t149314, uint32_t(3)); }))); })); }); (t149319 - ({ double t149318 = Jmin(9.0, (num(z_70099) * 0.06)); (t149318 * num(({ const Value t149317[] = {sd_70110, Value(1702.0), Value((num(X_70098) / (3.0 + (num(z_70099) * 0.04))))}; call(G.noise_265, undefined, t149317, uint32_t(3)); }))); })); });
return Value(((e_70111 <= 0.0) ? 0.0 : ({ double t149321 = Jmax(500.0, (num(z_70099) * 1.6)); (t149321 * num(({ const Value t149320[] = {Value(e_70111), Value(0.0), Value((40.0 + (num(z_70099) * 0.1)))}; call(G.ease_263, undefined, t149320, uint32_t(3)); }))); })));
}
// between 62602
Value w11145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70187 = c[0]; Value f3_70188 = c[1]; Value u_70189 = c[2]; 
double i_70190 = std::floor(num(u_70189)); Value r_70191 = element(get(self, NM(813), SITE(102343)), n3_70187); Value a2_70192 = ({ Value t149537 = get(r_70191, NM(203), SITE(102344)); element(t149537, ({ const Value t149535 = self; ({ const Value t149536[] = {n3_70187, f3_70188, Value(i_70190)}; invoke(t149535, NM(1436), SITE(102345), t149536, uint32_t(3)); }); })); }); Value b_70193 = ({ Value t149540 = get(r_70191, NM(203), SITE(102346)); element(t149540, ({ const Value t149538 = self; ({ const Value t149539[] = {n3_70187, f3_70188, Value((i_70190 + 1.0))}; invoke(t149538, NM(1436), SITE(102347), t149539, uint32_t(3)); }); })); });
return add(a2_70192, Value(({ double t149541 = (num(b_70193) - num(a2_70192)); (t149541 * (num(u_70189) - i_70190)); })));
}
// function 68500
Value w11266(const Call& c) { (void)c;   const Value K2_71039 = c.fn->held_()[0]; const Value mat5_71045 = c.fn->held_()[1]; const Value css12_71041 = c.fn->held_()[2]; const Value mixc17_71042 = c.fn->held_()[3]; const Value z_71040 = c.fn->held_()[4]; const Value L5_71043 = c.fn->held_()[5]; const double dark5_71044 = num(c.fn->held_()[6]);  Value q2_71048 = c[0]; 
return (less(get(K2_71039, NM(358), SITE(103595)), Value(0.3), 1) ? f11265(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_71041, mixc17_71042, K2_71039, z_71040, L5_71043, dark5_71044) : ({ const Value t151633[] = {({ const Value t151634[] = {({ const Value t151635 = K2_71039; ({ const Value t151636[] = {z_71040, ({ const Value t151637 = L5_71043; ({ const Value t151638[] = {q2_71048}; invoke(t151637, NM(405), SITE(103592), t151638, uint32_t(1)); }); })}; invoke(t151635, NM(313), SITE(103593), t151636, uint32_t(2)); }); }), get(L5_71043, NM(79), SITE(103594)), Value(dark5_71044)}; call(mixc17_71042, undefined, t151634, uint32_t(3)); })}; call(css12_71041, undefined, t151633, uint32_t(1)); }));
}
// larch 70308
Value w11472(const Call& c) { (void)c;     Value set8_71910 = c[0]; Value h4_71911 = c[1]; Value S37_71912 = c[2]; 
return get(S37_71912, NM(395), SITE(104714));
}
// paloverde 70584
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72079 = c[0]; 
Value m3_72080 = listed({({ const Value t153798[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2367, undefined, t153798, uint32_t(6)); }), ({ const Value t153799[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2367, undefined, t153799, uint32_t(6)); })});
{ double i_72081 = 0.0;
for (; (i_72081 < 6.0); (i_72081 = (i_72081 + 1.0))) {
{
double x_72082 = ((num(({ const Value t153801[] = {s2_72079, Value(i_72081)}; call(G.hash_264, undefined, t153801, uint32_t(2)); })) - 0.5) * 0.74); double y_72083 = ((0.5 + (0.3 * num(({ const Value t153802[] = {s2_72079, Value(i_72081), Value(2.0)}; call(G.hash_264, undefined, t153802, uint32_t(3)); })))) - (std::fabs(x_72082) * 0.3)); Value l_72084 = Value(array());
{ double e_72085 = 0.0;
for (; (e_72085 < 13.0); (e_72085 = (e_72085 + 1.0))) {
{
double a2_72086 = ({ double t153804 = (e_72085 / 13.0); (t153804 * G.TAU36_2351); }); double r_72087 = (truthy(double(i32(e_72085) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t153805 = l_72084; ({ const Value t153806[] = {listed({Value((x_72082 + ((std::cos(a2_72086) * 0.24) * r_72087))), Value((y_72083 + ((std::sin(a2_72086) * 0.15) * r_72087)))})}; invoke(t153805, NM(2), SITE(104938), t153806, uint32_t(1)); }); });
}
} }
(void)({ const Value t153807 = m3_72080; ({ const Value t153808[] = {l_72084}; invoke(t153807, NM(2), SITE(104939), t153808, uint32_t(1)); }); });
}
} }
return ({ const Value t153809[] = {m3_72080}; call(G.many_2365, undefined, t153809, uint32_t(1)); });
}
// truckstop 71594
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72477 = c[0]; Value i_72478 = c[1]; Value T6_72479 = c[2]; 
const Value t155148 = T6_72479; needObject(t155148); Value r_72480 = get(t155148, NM(158), SITE(105712)); Value P15_72481 = ({ const Value t155149[] = {K2_72477, get(T6_72479, NM(114), SITE(105713)), add(get(T6_72479, NM(8), SITE(105714)), Value(1.0)), get(T6_72479, NM(265), SITE(105715)), get(T6_72479, NM(49), SITE(105716))}; call(G.pen4_2359, undefined, t155149, uint32_t(5)); });
(void)({ const double t155150 = 0.9; set(get(K2_72477, NM(160), SITE(105717)), NM(183), Value(t155150), SITE(105718)); t155150; });
(void)({ const Value t155151 = P15_72481; ({ const Value t155152[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t155153 = T6_72479; ({ const Value t155154[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t155153, NM(270), SITE(105719), t155154, uint32_t(1)); }); })}; invoke(t155151, NM(113), SITE(105720), t155152, uint32_t(5)); }); });
(void)({ const Value t155155 = P15_72481; ({ const Value t155156[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t155157 = T6_72479; ({ const Value t155158[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t155157, NM(270), SITE(105721), t155158, uint32_t(1)); }); })}; invoke(t155155, NM(113), SITE(105722), t155156, uint32_t(5)); }); });
{ double e_72482 = 0.0;
for (; (e_72482 < 6.0); (e_72482 = (e_72482 + 1.0))) {
(void)({ const Value t155160 = P15_72481; ({ const Value t155161[] = {Value(((-38.6) + (e_72482 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t155162[] = {K2_72477, Value(0.15)}; call(G.pane2_2358, undefined, t155162, uint32_t(2)); })}; invoke(t155160, NM(113), SITE(105723), t155161, uint32_t(5)); }); });
} }
(void)({ const Value t155163 = P15_72481; ({ const Value t155164[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t155165 = T6_72479; ({ const Value t155166[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t155165, NM(270), SITE(105724), t155166, uint32_t(1)); }); })}; invoke(t155163, NM(113), SITE(105725), t155164, uint32_t(5)); }); });
(void)({ const Value t155167 = P15_72481; ({ const Value t155168[] = {({ const Value t155169 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t155170[] = {Value(function(w11576, "", 1, {}, 2))}; invoke(t155169, NM(16), SITE(105726), t155170, uint32_t(1)); }); }), get(T6_72479, NM(49), SITE(105727)), Value(1.2)}; invoke(t155167, NM(276), SITE(105728), t155168, uint32_t(3)); }); });
if (less(get(get(K2_72477, NM(192), SITE(105729)), NM(224), SITE(105730)), Value(0.01), 1)) {
{
(void)({ Value t155174 = get(K2_72477, NM(160), SITE(105734)); ({ const Value t155173 = ({ const Value t155171 = K2_72477; ({ const Value t155172[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_72477, NM(192), SITE(105731)), NM(224), SITE(105732)))))}; invoke(t155171, NM(263), SITE(105733), t155172, uint32_t(2)); }); }); set(t155174, NM(27), t155173, SITE(105735)); t155173; }); });
{ double e_72484 = (-8.0);
for (; (e_72484 < 15.0); (void)(e_72484 = (e_72484 + 4.0))) {
(void)({ const Value t155176 = get(K2_72477, NM(160), SITE(105736)); ({ const Value t155177[] = {({ const Value t155178 = P15_72481; ({ const Value t155179[] = {Value(e_72484)}; invoke(t155178, NM(114), SITE(105737), t155179, uint32_t(1)); }); }), ({ const Value t155180 = P15_72481; ({ const Value t155181[] = {Value(5.9)}; invoke(t155180, NM(271), SITE(105738), t155181, uint32_t(1)); }); }), Value((1.6 * num(get(T6_72479, NM(265), SITE(105739))))), Value(1.3)}; invoke(t155176, NM(46), SITE(105740), t155177, uint32_t(4)); }); });
} }
(void)({ const Value t155182[] = {K2_72477, ({ const Value t155183 = P15_72481; ({ const Value t155184[] = {Value(3.0)}; invoke(t155183, NM(114), SITE(105741), t155184, uint32_t(1)); }); }), ({ const Value t155185 = P15_72481; ({ const Value t155186[] = {Value(3.0)}; invoke(t155185, NM(271), SITE(105742), t155186, uint32_t(1)); }); }), Value((16.0 * num(get(T6_72479, NM(265), SITE(105743))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_72477, NM(192), SITE(105744)), NM(224), SITE(105745)))))}; call(G.glow2_2360, undefined, t155182, uint32_t(6)); });
}
}
(void)({ const Value t155187 = P15_72481; ({ const Value t155188[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_72479, NM(49), SITE(105746)), Value(1.1)}; invoke(t155187, NM(276), SITE(105747), t155188, uint32_t(3)); }); });
(void)({ const Value t155189 = P15_72481; ({ const Value t155190[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t155191 = T6_72479; ({ const Value t155192[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t155191, NM(270), SITE(105748), t155192, uint32_t(1)); }); })}; invoke(t155189, NM(113), SITE(105749), t155190, uint32_t(5)); }); });
(void)({ const Value t155193[] = {K2_72477, P15_72481, TX(7836), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2356, NM(358), SITE(105750))}; call(G.neonText_2362, undefined, t155193, uint32_t(7)); });
(void)({ const Value t155194[] = {K2_72477, P15_72481, TX(7837), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2356, NM(1069), SITE(105751))}; call(G.neonText_2362, undefined, t155194, uint32_t(7)); });
{ double e_72485 = 0.0;
for (; (e_72485 < 3.0); (e_72485 = (e_72485 + 1.0))) {
if (less(({ const Value t155196[] = {Value((10.0 + e_72485))}; call(r_72480, undefined, t155196, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t155197 = K2_72477; ({ const Value t155198[] = {made(SHAPE(1842), {((e_72485 == 1.0) ? TX(7838) : TX(7839)), ({ Value t155199 = add(get(i_72478, NM(78), SITE(105752)), Value(34.0)); add(t155199, Value((e_72485 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7840), ({ Value t155201 = listed({TX(2104), TX(7841), TX(7842), TX(7843)}); element(t155201, double(i32((num(({ const Value t155200[] = {Value((20.0 + e_72485))}; call(r_72480, undefined, t155200, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_72478, NM(139), SITE(105753))) - 2.0)), Value(function(w11577, "", 1, {K2_72477, i_72478}, 2))}; invoke(t155197, NM(1583), SITE(105754), t155198, uint32_t(3)); }); });
}
} }
return undefined;
}
// nap 71788
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72650 = c[0]; Value q2_72651 = c[1]; Value T6_72652 = c[2]; 
Value P15_72653 = ({ const Value t155606[] = {K2_72650, q2_72651, T6_72652}; call(G.straight_2396, undefined, t155606, uint32_t(3)); });
(void)({ const Value t155607 = T6_72652; ({ const Value t155608[] = {get(T6_72652, NM(7), SITE(106074)), get(T6_72652, NM(8), SITE(106075)), Value(0.9)}; invoke(t155607, NM(341), SITE(106076), t155608, uint32_t(3)); }); });
(void)({ const Value t155609[] = {K2_72650, P15_72653, Value((-0.3)), Value(Jmod(num(get(q2_72651, NM(141), SITE(106077))), 71.0))}; call(G.sleeper_2400, undefined, t155609, uint32_t(4)); });
if (less(({ const Value t155610 = T6_72652; ({ const Value t155611[] = {Value(3.0)}; invoke(t155610, NM(158), SITE(106078), t155611, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t155612[] = {K2_72650, P15_72653, Value(2.0), get(q2_72651, NM(141), SITE(106079))}; call(G.lyingDog_2401, undefined, t155612, uint32_t(4)); });
}
if (less(({ const Value t155613 = T6_72652; ({ const Value t155614[] = {Value(4.0)}; invoke(t155613, NM(158), SITE(106080), t155614, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t155615 = P15_72653; ({ const Value t155616[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t155617 = T6_72652; ({ const Value t155618[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t155617, NM(182), SITE(106081), t155618, uint32_t(1)); }); })}; invoke(t155615, NM(275), SITE(106082), t155616, uint32_t(2)); }); });
(void)({ const Value t155619 = P15_72653; ({ const Value t155620[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_72652, NM(269), SITE(106083)), Value(0.8)}; invoke(t155619, NM(276), SITE(106084), t155620, uint32_t(3)); }); });
(void)({ const Value t155621 = P15_72653; ({ const Value t155622[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t155623 = T6_72652; ({ const Value t155624[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t155623, NM(182), SITE(106085), t155624, uint32_t(1)); }); })}; invoke(t155621, NM(113), SITE(106086), t155622, uint32_t(5)); }); });
}
}
return undefined;
}
// function 72031
Value w11635(const Call& c) { (void)c;   const Value k_72820 = c.fn->held_()[0];  Value q2_72826 = c[0]; 
return Value(equal(q2_72826, k_72820));
}
// set5 72320
Value w11669(const Call& c) { (void)c;     Value n3_72973 = c[0]; Value f3_72974 = c[1]; 
return ({ const Value t156387 = global(NM(175), SITE(106545)); ({ const Value t156388[] = {made(SHAPE(12), {n3_72973}), Value(function(w11670, "", 2, {f3_72974}, 2))}; invoke(t156387, NM(131), SITE(106546), t156388, uint32_t(2)); }); });
}
// feather 72371
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73028 = c[0]; 
Value l_73029 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_73030 = 0.0;
for (; (e_73030 <= 14.0); (e_73030 = (e_73030 + 1.0))) {
{
double u_73031 = (e_73030 / 14.0);
(void)({ const Value t156446 = l_73029; ({ const Value t156447[] = {listed({Value(((u_73031 - 0.5) * 1.1)), Value(({ double t156449 = ((0.55 + (0.45 * std::sin((M_PI * u_73031)))) * (truthy(double(i32(e_73030) & i32(1.0))) ? 1.0 : 0.8)); (t156449 * (0.85 + (0.25 * num(({ const Value t156448[] = {s2_73028, Value(e_73030)}; call(G.hash_264, undefined, t156448, uint32_t(2)); }))))); }))})}; invoke(t156446, NM(2), SITE(106560), t156447, uint32_t(1)); }); });
}
} }
(void)({ const Value t156450 = l_73029; ({ const Value t156451[] = {listed({Value(0.3), Value(0.0)})}; invoke(t156450, NM(2), SITE(106561), t156451, uint32_t(1)); }); });
return l_73029;
}
// function 74768
Value w11844(const Call& c) { Globals& G = *now_; (void)c;   const Value i_73757 = c.fn->held_()[0];  Value __73765 = c[0]; Value e_73766 = c[1]; 
return listed({Value(((-32.0) + (num(e_73766) * 8.6))), ({ Value t158056 = listed({TX(2100), TX(1639), TX(2194), TX(2195)}); element(t158056, double(i32(num(add(e_73766, get(i_73757, NM(137), SITE(107510))))) & i32(3.0))); }), ({ Value t158058 = G.PAINT2_2521; element(t158058, Jmod(num(({ double t158057 = (num(e_73766) * 3.0); add(Value(t158057), get(i_73757, NM(137), SITE(107511))); })), 7.0)); }), Value((truthy(double(i32(num(e_73766)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// tent 75685
Value w11941(const Call& c) { (void)c;     Value P15_74346 = c[0]; Value a2_74347 = c[1]; Value w_74348 = c[2]; Value h4_74349 = c[3]; Value q2_74350 = c[4]; 
(void)({ const Value t159672 = P15_74346; ({ const Value t159673[] = {listed({listed({Value((num(a2_74347) - (num(w_74348) / 2.0))), Value(0.0)}), listed({Value((num(a2_74347) - (num(w_74348) * 0.14))), h4_74349}), listed({add(a2_74347, Value((num(w_74348) * 0.16))), h4_74349}), listed({add(a2_74347, Value((num(w_74348) / 2.0))), Value(0.0)})}), q2_74350}; invoke(t159672, NM(275), SITE(108513), t159673, uint32_t(2)); }); });
(void)({ const Value t159674 = P15_74346; ({ const Value t159675[] = {listed({listed({Value((num(a2_74347) - (num(w_74348) * 0.12))), Value(0.0)}), listed({a2_74347, Value((num(h4_74349) * 0.8))}), listed({add(a2_74347, Value((num(w_74348) * 0.14))), Value(0.0)})}), ({ const Value t159676 = q2_74350; ({ const Value t159677[] = {Value(function(w11942, "", 1, {}, 2))}; invoke(t159676, NM(16), SITE(108514), t159677, uint32_t(1)); }); }), Value(false)}; invoke(t159674, NM(275), SITE(108515), t159675, uint32_t(3)); }); });
return undefined;
}
// streamliner 75748
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74405 = c[0]; Value q2_74406 = c[1]; Value T6_74407 = c[2]; 
Value P15_74408 = f139(K2_74405, T6_74407, undefined); Value c2_74409 = ({ Value t159799 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t159799, Jmod(std::fabs(num(get(q2_74406, NM(141), SITE(108596)))), 3.0)); });
(void)({ const Value t159800 = T6_74407; ({ const Value t159801[] = {get(T6_74407, NM(7), SITE(108597)), get(T6_74407, NM(8), SITE(108598)), Value(4.0)}; invoke(t159800, NM(341), SITE(108599), t159801, uint32_t(3)); }); });
(void)({ const Value t159802 = P15_74408; ({ const Value t159803[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_74409}; invoke(t159802, NM(275), SITE(108600), t159803, uint32_t(2)); }); });
(void)({ const Value t159804 = P15_74408; ({ const Value t159805[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t159804, NM(275), SITE(108601), t159805, uint32_t(2)); }); });
(void)({ const Value t159806 = P15_74408; ({ const Value t159807[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t159806, NM(275), SITE(108602), t159807, uint32_t(2)); }); });
(void)({ const Value t159808 = P15_74408; ({ const Value t159809[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_74406, NM(141), SITE(108603)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t159808, NM(39), SITE(108604), t159809, uint32_t(5)); }); });
for (Walk t159810(listed({Value((-3.2)), Value(2.6)})); t159810.next();) { Value a2_74410 = t159810.now();
(void)({ const Value t159811 = P15_74408; ({ const Value t159812[] = {a2_74410, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t159811, NM(262), SITE(108605), t159812, uint32_t(4)); }); });
}
if (!truthy(({ const Value t159813[] = {K2_74405}; call(G.out5_2534, undefined, t159813, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t159814[] = {K2_74405, q2_74406, Value((-6.0)), made(SHAPE(4), {TX(979), Value(1.0)})}; call(G.one4_2537, undefined, t159814, uint32_t(4)); });
(void)({ const Value t159815[] = {K2_74405, q2_74406, Value(1.6), made(SHAPE(1859), {TX(979), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t159815, uint32_t(5)); });
(void)({ const Value t159816[] = {K2_74405, q2_74406, Value(6.6), made(SHAPE(1873), {Value((-1.0)), TX(977), TX(7261)}), Value(2.0)}; call(G.one4_2537, undefined, t159816, uint32_t(5)); });
return undefined;
}
// parachutes 76499
Value w12036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74847 = c[0]; Value q2_74848 = c[1]; Value T6_74849 = c[2]; 
Value P15_74850 = f139(K2_74847, T6_74849, undefined);
{ double e_74851 = 0.0;
for (; (e_74851 < 5.0); (e_74851 = (e_74851 + 1.0))) {
{
const Value t160888 = listOf(({ Value t160887 = get(K2_74847, NM(154), SITE(109269)); f62(t160887, Value(0.018), Value(e_74851), Value(43.0)); })); Value u_74852 = element(t160888, 0.0); Value r_74853 = element(t160888, 1.0); double al_74854 = ({ Value t160891 = ({ const Value t160889[] = {u_74852, Value(0.0), Value(0.05)}; call(G.ease_263, undefined, t160889, uint32_t(3)); }); (num(t160891) * (1.0 - num(({ const Value t160890[] = {u_74852, Value(0.92), Value(1.0)}; call(G.ease_263, undefined, t160890, uint32_t(3)); })))); }); double a2_74855 = ({ double t160895 = ({ double t160893 = ((-44.0) + (82.0 * num(({ const Value t160892[] = {Value(1.0)}; call(r_74853, undefined, t160892, uint32_t(1)); })))); (t160893 + (14.0 * num(u_74852))); }); (t160895 + (2.0 * std::sin(({ double t160894 = (num(get(K2_74847, NM(154), SITE(109270))) * 0.4); (t160894 + e_74851); })))); }); double b_74856 = (78.0 * (1.0 - num(u_74852)));
if ((al_74854 < 0.02)) {
continue;
}
(void)({ const Value t160896 = get(K2_74847, NM(160), SITE(109271)); const Value t160898 = get(t160896, NM(30), SITE(109272)); const double t160899 = (num(t160898) * al_74854); set(t160896, NM(30), Value(t160899), SITE(109273)); t160899; });
(void)({ const Value t160900 = P15_74850; ({ const Value t160901[] = {listed({listed({Value((a2_74855 - 3.4)), Value((b_74856 + 5.0))}), listed({Value((a2_74855 - 2.6)), Value((b_74856 + 6.8))}), listed({Value(a2_74855), Value((b_74856 + 7.6))}), listed({Value((a2_74855 + 2.6)), Value((b_74856 + 6.8))}), listed({Value((a2_74855 + 3.4)), Value((b_74856 + 5.0))}), listed({Value((a2_74855 + 1.6)), Value((b_74856 + 5.5))}), listed({Value(a2_74855), Value((b_74856 + 5.1))}), listed({Value((a2_74855 - 1.6)), Value((b_74856 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t160900, NM(275), SITE(109274), t160901, uint32_t(2)); }); });
(void)({ const Value t160902 = P15_74850; ({ const Value t160903[] = {listed({listed({listed({Value((a2_74855 - 3.4)), Value((b_74856 + 5.0))}), listed({Value(a2_74855), Value((b_74856 + 1.5))})}), listed({listed({Value((a2_74855 + 3.4)), Value((b_74856 + 5.0))}), listed({Value(a2_74855), Value((b_74856 + 1.5))})}), listed({listed({Value(a2_74855), Value((b_74856 + 5.1))}), listed({Value(a2_74855), Value((b_74856 + 1.5))})})}), get(P15_74850, NM(269), SITE(109275)), Value(0.6)}; invoke(t160902, NM(276), SITE(109276), t160903, uint32_t(3)); }); });
(void)({ const Value t160904 = P15_74850; ({ const Value t160905[] = {listed({listed({listed({Value(a2_74855), Value(b_74856)}), listed({Value(a2_74855), Value((b_74856 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_74849, NM(265), SITE(109277))))))}; invoke(t160904, NM(276), SITE(109278), t160905, uint32_t(3)); }); });
(void)({ const Value t160906 = get(K2_74847, NM(160), SITE(109279)); const Value t160908 = get(t160906, NM(30), SITE(109280)); const double t160909 = (num(t160908) / al_74854); set(t160906, NM(30), Value(t160909), SITE(109281)); t160909; });
}
} }
return undefined;
}
// round6 78215
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75620 = c[0]; Value t162805 = c[1]; if (t162805.undef()) t162805 = Value(object()); const Value t162806 = t162805; needObject(t162806); Value t162807 = get(t162806, NM(230), SITE(110441)); if (t162807.undef()) t162807 = Value(0.28); Value trunk3_75621 = t162807; Value t162808 = get(t162806, NM(3259), SITE(110442)); if (t162808.undef()) t162808 = Value(0.42); Value rx_75622 = t162808; Value t162809 = get(t162806, NM(1167), SITE(110443)); if (t162809.undef()) t162809 = Value(0.035); Value thick_75623 = t162809; Value t162810 = get(t162806, NM(3260), SITE(110444)); if (t162810.undef()) t162810 = Value(6.0); Value lobes_75624 = t162810; Value t162811 = get(t162806, NM(370), SITE(110445)); if (t162811.undef()) t162811 = Value(0.0); Value thin3_75625 = t162811; Value t162812 = get(t162806, NM(3261), SITE(110446)); if (t162812.undef()) t162812 = Value(1.0); Value flat__75626 = t162812; 
Value B13_75628 = Value(array()); Value cy_75629 = add(trunk3_75621, Value(((1.0 - num(trunk3_75621)) * 0.5))); double ry_75630 = ((1.0 - num(trunk3_75621)) * 0.5); Value L5_75631 = Value(array()); Value W9_75632 = listed({({ const Value t162813[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_75621, Value(0.1)), thick_75623, Value((num(thick_75623) * 0.72))}; call(G.stick2_2588, undefined, t162813, uint32_t(6)); })});
{ double i_75636 = 0.0;
for (; less(Value(i_75636), lobes_75624, 0); (i_75636 = (i_75636 + 1.0))) {
{
double a2_75637 = (({ double t162816 = G.TAU38_2585; (t162816 * ({ double t162815 = i_75636; (t162815 + (0.5 * num(f12169((3.0 + i_75636), s2_75620)))); })); }) / num(lobes_75624)); double d_75638 = (0.5 + (0.12 * num(f12169((20.0 + i_75636), s2_75620))));
(void)({ const Value t162817 = B13_75628; ({ const Value t162818[] = {listed({Value((((std::cos(a2_75637) * d_75638) * num(rx_75622)) * 1.05)), add(cy_75629, Value(((((std::sin(a2_75637) * d_75638) * ry_75630) * 0.95) * num(flat__75626)))), Value((num(rx_75622) * (0.44 + (0.13 * num(f12169((40.0 + i_75636), s2_75620)))))), Value((ry_75630 * (0.42 + (0.12 * num(f12169((60.0 + i_75636), s2_75620))))))})}; invoke(t162817, NM(2), SITE(110447), t162818, uint32_t(1)); }); });
}
} }
if (truthy(thin3_75625)) {
{
for (Walk t162819(B13_75628); t162819.next();) { const Value t162820 = listOf(t162819.now()); Value x_75639 = element(t162820, 0.0); Value y_75640 = element(t162820, 1.0); Value a2_75641 = element(t162820, 2.0); Value b_75642 = element(t162820, 3.0);
{
(void)({ const Value t162821 = L5_75631; ({ const Value t162822[] = {({ const Value t162823[] = {Value(({ double t162824 = (num(s2_75620) * 7.0); (t162824 + double(i32((num(x_75639) * 50.0)) | i32(0.0))); })), x_75639, y_75640, Value((num(a2_75641) * 0.84)), Value((num(b_75642) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2589, undefined, t162823, uint32_t(7)); })}; invoke(t162821, NM(2), SITE(110448), t162822, uint32_t(1)); }); });
(void)({ const Value t162825 = W9_75632; ({ const Value t162826[] = {({ const Value t162827[] = {Value(0.0), Value((num(trunk3_75621) * 0.8)), Value((num(x_75639) * 0.8)), y_75640, Value((num(thick_75623) * 0.55)), Value((num(thick_75623) * 0.2))}; call(G.stick2_2588, undefined, t162827, uint32_t(6)); })}; invoke(t162825, NM(2), SITE(110449), t162826, uint32_t(1)); }); });
}
}
return ({ const Value t162828[] = {({ const Value t162829[] = {L5_75631, W9_75632}; call(G.many2_2587, undefined, t162829, uint32_t(2)); }), G.ball2_2593}; call(G.far3_2591, undefined, t162828, uint32_t(2)); });
}
}
Value l_75633 = Value(array()); double n3_75634 = 44.0;
{ double e_75643 = 0.0;
for (; (e_75643 < n3_75634); (e_75643 = (e_75643 + 1.0))) {
{
double a2_75644 = ({ double t162831 = (e_75643 / n3_75634); (t162831 * G.TAU38_2585); }); double ux_75645 = std::cos(a2_75644); double uy_75646 = std::sin(a2_75644);
double r_75647 = 0.0;
for (Walk t162832(B13_75628); t162832.next();) { const Value t162833 = listOf(t162832.now()); Value x_75648 = element(t162833, 0.0); Value y_75649 = element(t162833, 1.0); Value p_75650 = element(t162833, 2.0); Value q2_75651 = element(t162833, 3.0);
{
double X_75652 = (num(x_75648) / num(rx_75622)); double Y_75653 = ((num(y_75649) - num(cy_75629)) / ry_75630); double b_75654 = ((X_75652 * ux_75645) + (Y_75653 * uy_75646)); double k_75655 = ({ double t162834 = (num(p_75650) / num(rx_75622)); Jmin(t162834, (num(q2_75651) / ry_75630)); }); double D10_75656 = ((b_75654 * b_75654) - (((X_75652 * X_75652) + (Y_75653 * Y_75653)) - (k_75655 * k_75655)));
if ((D10_75656 > 0.0)) {
(void)(r_75647 = Jmax(r_75647, (b_75654 + std::sqrt(D10_75656))));
}
}
}
(void)(r_75647 = ({ double t162835 = Jmax(r_75647, 0.5); (t162835 * (0.965 + (0.07 * num(f12169((100.0 + e_75643), s2_75620))))); }));
(void)({ const Value t162836 = l_75633; ({ const Value t162837[] = {listed({Value(((ux_75645 * r_75647) * num(rx_75622))), Value(({ double t162838 = (num(trunk3_75621) * 0.6); Jmax(t162838, num(add(cy_75629, Value(((uy_75646 * r_75647) * ry_75630))))); }))})}; invoke(t162836, NM(2), SITE(110450), t162837, uint32_t(1)); }); });
}
} }
(void)({ const Value t162839 = l_75633; ({ const Value t162840[] = {element(l_75633, 0.0)}; invoke(t162839, NM(2), SITE(110451), t162840, uint32_t(1)); }); });
(void)({ const Value t162841 = L5_75631; ({ const Value t162842[] = {l_75633}; invoke(t162841, NM(2), SITE(110452), t162842, uint32_t(1)); }); });
for (Walk t162843(B13_75628); t162843.next();) { const Value t162844 = listOf(t162843.now()); Value x_75657 = element(t162844, 0.0); Value y_75658 = element(t162844, 1.0); Value p_75659 = element(t162844, 2.0); Value q2_75660 = element(t162844, 3.0);
{
Value g_75661 = Value(array());
{ double e_75662 = 0.0;
for (; (e_75662 <= 6.0); (e_75662 = (e_75662 + 1.0))) {
(void)({ const Value t162846 = g_75661; ({ const Value t162847[] = {listed({add(x_75657, Value(((std::cos((0.5 + (e_75662 * 0.38))) * num(p_75659)) * 0.74))), add(y_75658, Value(((std::sin((0.5 + (e_75662 * 0.38))) * num(q2_75660)) * 0.74)))})}; invoke(t162846, NM(2), SITE(110453), t162847, uint32_t(1)); }); });
} }
(void)({ const Value t162848 = L5_75631; ({ const Value t162849[] = {({ Arr* t162850 = array(2); spread(t162850, g_75661); spread(t162850, ({ const Value t162854 = ({ const Value t162853 = ({ const Value t162851 = g_75661; ({ const Value t162852[] = {Value(1.0), Value((-1.0))}; invoke(t162851, NM(232), SITE(110454), t162852, uint32_t(2)); }); }); invoke(t162853, NM(222), SITE(110455), nullptr, uint32_t(0)); }); ({ const Value t162855[] = {Value(function(w12170, "", 1, {}, 2))}; invoke(t162854, NM(16), SITE(110456), t162855, uint32_t(1)); }); })); Value{t162850}; })}; invoke(t162848, NM(2), SITE(110457), t162849, uint32_t(1)); }); });
}
}
return ({ const Value t162856[] = {({ const Value t162857[] = {L5_75631, W9_75632}; call(G.many2_2587, undefined, t162857, uint32_t(2)); }), G.ball2_2593}; call(G.far3_2591, undefined, t162856, uint32_t(2)); });
}
// function 79445
Value w12361(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_76533 = c.fn->held_()[0]; const Value T6_76526 = c.fn->held_()[1]; const Value i_76525 = c.fn->held_()[2];   
(void)({ const Value t164724 = W9_76533; ({ const Value t164725[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_76526, NM(49), SITE(111513)), Value(0.7)}; invoke(t164724, NM(276), SITE(111514), t164725, uint32_t(3)); }); });
{ double e_76542 = 0.0;
for (; (e_76542 < 5.0); (e_76542 = (e_76542 + 1.0))) {
(void)({ const Value t164727 = W9_76533; ({ const Value t164728[] = {Value(((-1.8) + (e_76542 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t164729 = T6_76526; ({ const Value t164730[] = {({ Value t164732 = G.STRONG_2621; element(t164732, Jmod(num(({ Value t164731 = get(i_76525, NM(137), SITE(111515)); add(t164731, Value((e_76542 * 3.0))); })), 9.0)); })}; invoke(t164729, NM(270), SITE(111516), t164730, uint32_t(1)); }); }), Value(false)}; invoke(t164727, NM(113), SITE(111517), t164728, uint32_t(6)); }); });
} }
return undefined;
}
// function 80519
Value w12441(const Call& c) { (void)c;   const double y_76986 = num(c.fn->held_()[0]);  Value a2_77000 = c[0]; 
return listed({listed({Value((num(a2_77000) * 0.62)), Value((y_76986 + 2.7))}), listed({Value((num(a2_77000) * 1.08)), Value(y_76986)})});
}
// function 80867
Value w12495(const Call& c) { (void)c;   const Value P15_77171 = c.fn->held_()[0]; const Value K2_77173 = c.fn->held_()[1]; const Value S37_77170 = c.fn->held_()[2]; const Value cane2_77174 = c.fn->held_()[3]; const Value mat5_77172 = c.fn->held_()[4];   
{ double e_77175 = 0.0;
for (; (e_77175 < 3.0); (e_77175 = (e_77175 + 1.0))) {
{
double x_77176 = ((-1.6) + (e_77175 * 1.35));
(void)({ const Value t166752 = P15_77171; ({ const Value t166753[] = {listed({listed({Value((x_77176 - 0.56)), Value(0.0)}), listed({Value((x_77176 - 0.54)), Value(0.4)}), listed({Value((x_77176 - 0.3)), Value(0.68)}), listed({Value((x_77176 + 0.3)), Value(0.68)}), listed({Value((x_77176 + 0.54)), Value(0.4)}), listed({Value((x_77176 + 0.56)), Value(0.0)})}), ({ const Value t166754 = K2_77173; ({ const Value t166755[] = {({ const Value t166756 = get(K2_77173, NM(192), SITE(112868)); ({ const Value t166757[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t166756, NM(297), SITE(112869), t166757, uint32_t(1)); }); }), Value(0.35)}; invoke(t166754, NM(263), SITE(112870), t166755, uint32_t(2)); }); })}; invoke(t166752, NM(275), SITE(112871), t166753, uint32_t(2)); }); });
(void)({ const Value t166758 = K2_77173; ({ const Value t166759[] = {TX(1386), Value((num(add(get(S37_77170, NM(114), SITE(112872)), Value(x_77176))) - 0.14)), get(S37_77170, NM(139), SITE(112873)), made(SHAPE(1960), {Value((truthy(double(i32(e_77175) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t166760 = (num(get(K2_77173, NM(154), SITE(112874))) * 1.6); (t166760 + (e_77175 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t166762 = listed({TX(8369), TX(56), TX(8362)}); element(t166762, Jmod(num(({ double t166761 = e_77175; add(Value(t166761), get(S37_77170, NM(141), SITE(112875))); })), 3.0)); })})}; invoke(t166758, NM(1114), SITE(112876), t166759, uint32_t(4)); }); });
(void)({ const Value t166763 = P15_77171; ({ const Value t166764[] = {({ const Value t166767 = ({ const Value t166765 = global(NM(175), SITE(112877)); ({ const Value t166766[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12496, "", 2, {Value(x_77176)}, 2))}; invoke(t166765, NM(131), SITE(112878), t166766, uint32_t(2)); }); }); ({ const Value t166768[] = {listed({listed({listed({Value((x_77176 - 0.56)), Value(0.3)}), listed({Value((x_77176 + 0.56)), Value(0.3)})}), listed({listed({Value((x_77176 - 0.3)), Value(0.68)}), listed({Value((x_77176 + 0.3)), Value(0.68)})})})}; invoke(t166767, NM(413), SITE(112879), t166768, uint32_t(1)); }); }), cane2_77174, Value(1.0)}; invoke(t166763, NM(276), SITE(112880), t166764, uint32_t(3)); }); });
}
} }
{ double e_77179 = 0.0;
for (; (e_77179 < 2.0); (e_77179 = (e_77179 + 1.0))) {
{
double t_77180 = ({ double t166770 = (num(get(K2_77173, NM(154), SITE(112881))) * 0.3); (t166770 + (e_77179 * 2.0)); });
(void)({ const Value t166771 = K2_77173; ({ const Value t166772[] = {TX(1386), add(({ Value t166773 = add(get(S37_77170, NM(114), SITE(112882)), Value(2.1)); add(t166773, Value((e_77179 * 0.8))); }), Value((0.4 * std::sin(t_77180)))), Value((num(get(S37_77170, NM(139), SITE(112883))) - 0.8)), made(SHAPE(1960), {Value(((std::cos(t_77180) > 0.0) ? 1.0 : (-1.0))), Value((t_77180 * 6.0)), Value(((std::sin(({ double t166774 = (num(get(K2_77173, NM(154), SITE(112884))) * 1.9); (t166774 + e_77179); })) > 0.1) ? 1.0 : 0.0)), ({ Value t166775 = listed({TX(8424), TX(775)}); element(t166775, e_77179); })})}; invoke(t166771, NM(1114), SITE(112885), t166772, uint32_t(4)); }); });
}
} }
(void)({ const Value t166776 = P15_77171; ({ const Value t166777[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t166778[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_77172, undefined, t166778, uint32_t(1)); })}; invoke(t166776, NM(275), SITE(112886), t166777, uint32_t(2)); }); });
return undefined;
}
// function 81220
Value w12539(const Call& c) { (void)c;   const Value K2_77309 = c.fn->held_()[0]; const Value z_77312 = c.fn->held_()[1];  Value X_77316 = c[0]; 
return ({ const Value t167269 = get(K2_77309, NM(79), SITE(113182)); ({ const Value t167270[] = {X_77316, Value((num(z_77312) - 0.8))}; invoke(t167269, NM(54), SITE(113183), t167270, uint32_t(2)); }); });
}
// sunSide2 81366
Value w12559(const Call& c) { (void)c;     Value K2_77405 = c[0]; 
return Value(((std::sin(({ Value t167457 = get(get(get(K2_77405, NM(347), SITE(113308)), NM(292), SITE(113309)), NM(353), SITE(113310)); (num(t167457) - (num(({ const Value t167455 = get(K2_77405, NM(150), SITE(113311)); ({ const Value t167456[] = {get(K2_77405, NM(78), SITE(113312))}; invoke(t167455, NM(455), SITE(113313), t167456, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// bloom 81394
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77434 = c[0]; Value s2_77435 = c[1]; Value x_77436 = c[2]; Value y_77437 = c[3]; Value rx_77438 = c[4]; Value ry_77439 = c[5]; Value a2_77440 = c[6]; Value b_77441 = c[7]; 
{ double e_77442 = 0.0;
for (; (e_77442 < 11.0); (e_77442 = (e_77442 + 1.0))) {
{
Value q2_77443 = ({ double t167492 = (e_77442 * 2.4); add(Value(t167492), ({ const Value t167491[] = {s2_77435, Value(e_77442)}; call(G.hash_264, undefined, t167491, uint32_t(2)); })); }); double d_77444 = std::sqrt(((e_77442 + 0.5) / 11.0)); double k_77445 = (0.24 + (0.14 * num(({ const Value t167493[] = {s2_77435, Value(e_77442), Value(3.0)}; call(G.hash_264, undefined, t167493, uint32_t(3)); }))));
(void)({ const Value t167494 = P15_77434; ({ const Value t167495[] = {({ const Value t167496[] = {add(s2_77435, Value(e_77442)), add(x_77436, Value((((std::cos(num(q2_77443)) * num(rx_77438)) * d_77444) * 0.86))), add(y_77437, Value((((std::sin(num(q2_77443)) * num(ry_77439)) * d_77444) * 0.86))), Value((num(rx_77438) * k_77445)), Value(((num(ry_77439) * k_77445) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t167496, uint32_t(7)); }), (truthy(Jmod(e_77442, 3.0)) ? a2_77440 : b_77441), Value(false)}; invoke(t167494, NM(275), SITE(113324), t167495, uint32_t(3)); }); });
}
} }
return undefined;
}
// top3 83454
double f12710(double a2_78586) { 
double u_78587 = ((a2_78586 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_78587) * (1.0 - u_78587)));
}
// function 83518
Value w12715(const Call& c) { (void)c;   const double hop2_78631 = num(c.fn->held_()[0]);  Value e_78636 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_78636) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_78636) * 0.55))), Value((1.55 + ((hop2_78631 * 0.2) * num(e_78636))))})});
}
// room 83783
Value w12721(const Call& c) { (void)c;      
return made(SHAPE(2001), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(995)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// fronts8 84573
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78813 = c[0]; 
Value t_78814 = ({ const Value t171140 = get(K2_78813, NM(218), SITE(115650)); ({ const Value t171141[] = {Value(function(w12753, "", 1, {K2_78813}, 2))}; invoke(t171140, NM(381), SITE(115651), t171141, uint32_t(1)); }); }); Value look7_78815 = ({ const Value t171144 = t_78814; !truthy(t171144) ? t171144 : get(({ const Value t171142[] = {K2_78813, Value((num(({ Value t171143 = get(t_78814, NM(78), SITE(115652)); add(t171143, get(t_78814, NM(76), SITE(115653))); })) / 2.0))}; call(G.region_2786, undefined, t171142, uint32_t(2)); }), NM(122), SITE(115654)); });
if (equal(look7_78815, TX(40))) {
(void)f3127(K2_78813);
} else {
if (equal(look7_78815, TX(188))) {
(void)f3145(K2_78813);
} else {
(void)({ const Value t171145 = G.view5_2773; ({ const Value t171146[] = {K2_78813}; invoke(t171145, NM(1479), SITE(115655), t171146, uint32_t(1)); }); });
}
}
return undefined;
}
// function 85267
Value w12814(const Call& c) { (void)c;     const Value t172836 = listOf(c[0]); Value a2_79331 = element(t172836, 0.0); Value b_79332 = element(t172836, 1.0); 
return listed({a2_79331, add(b_79332, Value(1.1))});
}
// steamworks 86386
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79873 = c[0]; Value i_79874 = c[1]; Value T6_79875 = c[2]; 
Value P15_79876 = ({ const Value t174205[] = {K2_79873, T6_79875, ({ const Value t174206[] = {T6_79875}; call(G.flip_2824, undefined, t174206, uint32_t(1)); })}; call(G.P02_2821, undefined, t174205, uint32_t(3)); }); const Value t174207 = K2_79873; needObject(t174207); Value c2_79877 = get(t174207, NM(160), SITE(117466)); Value L5_79878 = get(t174207, NM(192), SITE(117467)); Value time_79879 = get(t174207, NM(154), SITE(117468)); Value tin_79880 = ({ const Value t174208 = T6_79875; ({ const Value t174209[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t174208, NM(270), SITE(117469), t174209, uint32_t(1)); }); }); Value pipe6_79881 = ({ const Value t174210 = T6_79875; ({ const Value t174211[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t174210, NM(270), SITE(117470), t174211, uint32_t(1)); }); });
(void)({ const Value t174212 = P15_79876; ({ const Value t174213[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_79880}; invoke(t174212, NM(113), SITE(117471), t174213, uint32_t(5)); }); });
(void)({ const Value t174214 = P15_79876; ({ const Value t174215[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t174216 = T6_79875; ({ const Value t174217[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t174216, NM(270), SITE(117472), t174217, uint32_t(1)); }); })}; invoke(t174214, NM(113), SITE(117473), t174215, uint32_t(5)); }); });
{ double e_79882 = 0.0;
for (; (e_79882 < 5.0); (e_79882 = (e_79882 + 1.0))) {
(void)({ const Value t174219 = P15_79876; ({ const Value t174220[] = {Value(((-22.0) + (e_79882 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t174221[] = {K2_79873, Value((0.1 + (e_79882 * 0.17)))}; call(G.pane3_2706, undefined, t174221, uint32_t(2)); })}; invoke(t174219, NM(113), SITE(117474), t174220, uint32_t(5)); }); });
} }
{ double e_79883 = 0.0;
for (; (e_79883 < 5.0); (e_79883 = (e_79883 + 1.0))) {
{
double a2_79884 = (7.0 + (e_79883 * 6.4));
(void)({ const Value t174223 = P15_79876; ({ const Value t174224[] = {listed({listed({Value(a2_79884), Value(0.0)}), listed({Value((a2_79884 + 0.7)), Value(9.0)}), listed({Value((a2_79884 + 5.0)), Value(9.0)}), listed({Value((a2_79884 + 5.7)), Value(0.0)})}), ({ const Value t174225 = T6_79875; ({ const Value t174226[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t174225, NM(270), SITE(117475), t174226, uint32_t(1)); }); })}; invoke(t174223, NM(275), SITE(117476), t174224, uint32_t(2)); }); });
{ double q2_79885 = 0.0;
for (; (q2_79885 < 6.0); (q2_79885 = (q2_79885 + 1.0))) {
{
Value u_79886 = ({ double t174228 = q2_79885; f61(time_79879, 0.1, t174228, Value(6.0), Value((e_79883 * 0.17))); });
(void)({ Value t174238 = ({ const Value t174229 = P15_79876; ({ const Value t174230[] = {Value(((a2_79884 + 2.8) + ((12.0 * num(u_79886)) * num(u_79886))))}; invoke(t174229, NM(114), SITE(117477), t174230, uint32_t(1)); }); }); Value t174239 = ({ const Value t174231 = P15_79876; ({ const Value t174232[] = {Value((9.6 + (18.0 * num(u_79886))))}; invoke(t174231, NM(271), SITE(117478), t174232, uint32_t(1)); }); }); double t174240 = ({ double t174233 = (1.6 + (6.0 * num(u_79886))); (t174233 * num(get(T6_79875, NM(265), SITE(117479)))); }); Value t174241 = ({ const Value t174234 = K2_79873; ({ const Value t174235[] = {get(L5_79878, NM(303), SITE(117480)), G.WHITE17_2816, Value((0.3 + (0.4 * num(get(L5_79878, NM(293), SITE(117481))))))}; invoke(t174234, NM(264), SITE(117482), t174235, uint32_t(3)); }); }); double t174242 = ({ double t174237 = (0.5 * (1.0 - num(u_79886))); (t174237 * num(({ const Value t174236[] = {u_79886, Value(0.0), Value(0.08)}; call(G.ease_263, undefined, t174236, uint32_t(3)); }))); }); f69(c2_79877, t174238, t174239, t174240, t174241, Value(t174242), Value(q2_79885)); });
}
} }
}
} }
(void)({ const Value t174243 = P15_79876; ({ const Value t174244[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_79881, Value(Jmax(1.4, (0.8 * num(get(T6_79875, NM(265), SITE(117483))))))}; invoke(t174243, NM(276), SITE(117484), t174244, uint32_t(3)); }); });
(void)({ const Value t174245 = P15_79876; ({ const Value t174246[] = {({ const Value t174247 = global(NM(175), SITE(117485)); ({ const Value t174248[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12891, "", 2, {}, 2))}; invoke(t174247, NM(131), SITE(117486), t174248, uint32_t(2)); }); }), ({ const Value t174249 = T6_79875; ({ const Value t174250[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t174249, NM(270), SITE(117487), t174250, uint32_t(1)); }); }), Value(1.0)}; invoke(t174245, NM(276), SITE(117488), t174246, uint32_t(3)); }); });
if (less(get(L5_79878, NM(224), SITE(117489)), Value(0.01), 1)) {
(void)({ const Value t174251[] = {K2_79873, P15_79876, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t174251, uint32_t(6)); });
}
return undefined;
}
// rockart 86802
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80185 = c[0]; Value i_80186 = c[1]; Value T6_80187 = c[2]; 
const Value t175260 = T6_80187; needObject(t175260); Value r_80188 = get(t175260, NM(158), SITE(118065)); Value P15_80189 = ({ const Value t175261[] = {K2_80185, T6_80187, ({ const Value t175262[] = {T6_80187}; call(G.flip_2824, undefined, t175262, uint32_t(1)); }), Value(2.0)}; call(G.P02_2821, undefined, t175261, uint32_t(4)); }); Value st6_80190 = ({ const Value t175263 = T6_80187; ({ const Value t175264[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t175263, NM(270), SITE(118066), t175264, uint32_t(1)); }); }); Value ochre_80191 = ({ const Value t175265 = T6_80187; ({ const Value t175266[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t175265, NM(270), SITE(118067), t175266, uint32_t(1)); }); });
(void)({ const Value t175267 = P15_80189; ({ const Value t175268[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t175269 = T6_80187; ({ const Value t175270[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t175269, NM(270), SITE(118068), t175270, uint32_t(1)); }); })}; invoke(t175267, NM(275), SITE(118069), t175268, uint32_t(2)); }); });
(void)({ const Value t175271 = P15_80189; ({ const Value t175272[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_80190}; invoke(t175271, NM(275), SITE(118070), t175272, uint32_t(2)); }); });
(void)({ const Value t175273 = P15_80189; ({ const Value t175274[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t175275 = T6_80187; ({ const Value t175276[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t175275, NM(270), SITE(118071), t175276, uint32_t(1)); }); })}; invoke(t175273, NM(275), SITE(118072), t175274, uint32_t(2)); }); });
(void)({ const Value t175277 = P15_80189; ({ const Value t175278[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t175279[] = {K2_80185, Value(0.4)}; call(G.shade7_2823, undefined, t175279, uint32_t(2)); }), Value(false)}; invoke(t175277, NM(275), SITE(118073), t175278, uint32_t(3)); }); });
{ double e_80192 = 0.0;
for (; (e_80192 < 4.0); (e_80192 = (e_80192 + 1.0))) {
{
double a2_80193 = ((-9.6) + (e_80192 * 4.4)); double y_80194 = (2.2 + (0.5 * num(({ const Value t175281[] = {Value(e_80192)}; call(r_80188, undefined, t175281, uint32_t(1)); }))));
(void)({ const Value t175282 = P15_80189; ({ const Value t175283[] = {listed({listed({Value((a2_80193 - 1.0)), Value(y_80194)}), listed({Value((a2_80193 - 0.9)), Value((y_80194 + 0.7)), Value((0.0 + a2_80193)), Value((y_80194 + 0.7))}), listed({Value((a2_80193 + 0.7)), Value((y_80194 + 0.8)), Value((a2_80193 + 1.0)), Value((y_80194 + 1.2))}), listed({Value((a2_80193 + 1.4)), Value((y_80194 + 1.0)), Value((a2_80193 + 1.0)), Value((y_80194 + 0.8))}), listed({Value((a2_80193 + 0.8)), Value((y_80194 + 0.2)), Value((a2_80193 + 0.7)), Value(y_80194)})}), ochre_80191}; invoke(t175282, NM(522), SITE(118074), t175283, uint32_t(2)); }); });
(void)({ const Value t175284 = P15_80189; ({ const Value t175285[] = {listed({listed({listed({Value((a2_80193 - 0.8)), Value(y_80194)}), listed({Value((a2_80193 - 0.9)), Value((y_80194 - 0.8))})}), listed({listed({Value((a2_80193 - 0.6)), Value(y_80194)}), listed({Value((a2_80193 - 0.5)), Value((y_80194 - 0.8))})}), listed({listed({Value((a2_80193 + 0.5)), Value(y_80194)}), listed({Value((a2_80193 + 0.4)), Value((y_80194 - 0.8))})}), listed({listed({Value((a2_80193 + 0.7)), Value(y_80194)}), listed({Value((a2_80193 + 0.8)), Value((y_80194 - 0.8))})}), listed({listed({Value((a2_80193 + 1.1)), Value((y_80194 + 1.2))}), listed({Value((a2_80193 + 0.8)), Value((y_80194 + 1.7))})})}), ochre_80191, Value(Jmax(1.0, (0.1 * num(get(T6_80187, NM(265), SITE(118075))))))}; invoke(t175284, NM(276), SITE(118076), t175285, uint32_t(3)); }); });
}
} }
{ double e_80195 = 0.0;
for (; (e_80195 < 3.0); (e_80195 = (e_80195 + 1.0))) {
{
double a2_80196 = (9.0 + e_80195);
(void)({ const Value t175287 = P15_80189; ({ const Value t175288[] = {listed({listed({listed({Value(a2_80196), Value(1.2)}), listed({Value((a2_80196 + 0.2)), Value(1.9)}), listed({Value((a2_80196 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_80196 + 0.2)), Value(1.9)}), listed({Value((a2_80196 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_80196 - 0.3)), Value(2.2)}), listed({Value((a2_80196 + 0.9)), Value(2.4)})})}), ochre_80191, Value(Jmax(1.0, (0.1 * num(get(T6_80187, NM(265), SITE(118077))))))}; invoke(t175287, NM(276), SITE(118078), t175288, uint32_t(3)); }); });
}
} }
{ double e_80197 = 0.0;
for (; (e_80197 < 5.0); (e_80197 = (e_80197 + 1.0))) {
(void)({ const Value t175290 = P15_80189; ({ const Value t175291[] = {({ const Value t175292[] = {({ Value t175293 = get(i_80186, NM(137), SITE(118079)); add(t175293, Value(e_80197)); }), Value(((-21.0) + (e_80197 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2721, undefined, t175292, uint32_t(7)); }), ({ const Value t175294 = T6_80187; ({ const Value t175295[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t175294, NM(270), SITE(118080), t175295, uint32_t(1)); }); }), Value(false)}; invoke(t175290, NM(275), SITE(118081), t175291, uint32_t(3)); }); });
} }
if ((less(({ const Value t175296[] = {K2_80185, get(i_80186, NM(137), SITE(118082))}; call(G.day10_2613, undefined, t175296, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_80187, NM(265), SITE(118083)), Value(3.0), 1))) {
{
(void)({ const Value t175297 = K2_80185; ({ const Value t175298[] = {Value(({ Value t175299 = get(i_80186, NM(78), SITE(118084)); (num(t175299) - (num(get(P15_80189, NM(145), SITE(118085))) * 13.0)); })), Value((num(get(i_80186, NM(139), SITE(118086))) - 1.4)), ({ Obj* t175300 = object(3); copyInto(t175300, ({ const Value t175301 = K2_80185; ({ const Value t175302[] = {get(i_80186, NM(137), SITE(118087))}; invoke(t175301, NM(379), SITE(118088), t175302, uint32_t(1)); }); })); t175300->put(NM(58), TX(1293)); t175300->put(NM(145), get(P15_80189, NM(145), SITE(118089))); Value{t175300}; })}; invoke(t175297, NM(157), SITE(118090), t175298, uint32_t(3)); }); });
(void)({ const Value t175303 = K2_80185; ({ const Value t175304[] = {Value(({ Value t175305 = get(i_80186, NM(78), SITE(118091)); (num(t175305) - (num(get(P15_80189, NM(145), SITE(118092))) * 14.6)); })), Value((num(get(i_80186, NM(139), SITE(118093))) - 1.4)), ({ Obj* t175306 = object(3); copyInto(t175306, ({ const Value t175307 = K2_80185; ({ const Value t175308[] = {add(get(i_80186, NM(137), SITE(118094)), Value(1.0))}; invoke(t175307, NM(379), SITE(118095), t175308, uint32_t(1)); }); })); t175306->put(NM(58), TX(81)); t175306->put(NM(145), get(P15_80189, NM(145), SITE(118096))); Value{t175306}; })}; invoke(t175303, NM(157), SITE(118097), t175304, uint32_t(3)); }); });
}
}
return undefined;
}
// minttea 87009
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80330 = c[0]; Value q2_80331 = c[1]; Value T6_80332 = c[2]; 
Value P15_80333 = ({ const Value t175652[] = {K2_80330, get(T6_80332, NM(7), SITE(118334)), get(T6_80332, NM(8), SITE(118335)), get(T6_80332, NM(265), SITE(118336)), get(T6_80332, NM(269), SITE(118337))}; call(G.pen5_2707, undefined, t175652, uint32_t(5)); }); Value f3_80334 = get(T6_80332, NM(182), SITE(118338));
(void)({ const Value t175653 = T6_80332; ({ const Value t175654[] = {get(T6_80332, NM(7), SITE(118339)), get(T6_80332, NM(8), SITE(118340)), Value(2.2)}; invoke(t175653, NM(341), SITE(118341), t175654, uint32_t(3)); }); });
(void)({ const Value t175655 = P15_80333; ({ const Value t175656[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t175657[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_80334, undefined, t175657, uint32_t(1)); })}; invoke(t175655, NM(275), SITE(118342), t175656, uint32_t(2)); }); });
(void)({ const Value t175658 = P15_80333; ({ const Value t175659[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t175660[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_80334, undefined, t175660, uint32_t(1)); }), Value(1.3)}; invoke(t175658, NM(276), SITE(118343), t175659, uint32_t(3)); }); });
(void)({ const Value t175661 = P15_80333; ({ const Value t175662[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t175663[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_80334, undefined, t175663, uint32_t(1)); })}; invoke(t175661, NM(113), SITE(118344), t175662, uint32_t(5)); }); });
(void)({ const Value t175664 = P15_80333; ({ const Value t175665[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_80332, NM(269), SITE(118345)), Value(0.8)}; invoke(t175664, NM(276), SITE(118346), t175665, uint32_t(3)); }); });
(void)({ const Value t175666 = P15_80333; ({ const Value t175667[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t175668[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_80334, undefined, t175668, uint32_t(1)); })}; invoke(t175666, NM(275), SITE(118347), t175667, uint32_t(2)); }); });
(void)({ const Value t175669 = P15_80333; ({ const Value t175670[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t175671[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_80334, undefined, t175671, uint32_t(1)); })}; invoke(t175669, NM(262), SITE(118348), t175670, uint32_t(4)); }); });
for (Walk t175672(listed({Value(0.18), Value(0.3)})); t175672.next();) { Value a2_80335 = t175672.now();
(void)({ const Value t175673 = P15_80333; ({ const Value t175674[] = {a2_80335, Value(0.56), Value(0.08), Value(0.16), ({ const Value t175675[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_80334, undefined, t175675, uint32_t(1)); }), Value(false)}; invoke(t175673, NM(113), SITE(118349), t175674, uint32_t(6)); }); });
}
(void)({ const Value t175676 = K2_80330; ({ const Value t175677[] = {Value((num(get(q2_80331, NM(78), SITE(118350))) - 1.2)), get(q2_80331, NM(139), SITE(118351)), ({ Obj* t175678 = object(3); copyInto(t175678, ({ const Value t175679 = K2_80330; ({ const Value t175680[] = {get(q2_80331, NM(141), SITE(118352))}; invoke(t175679, NM(379), SITE(118353), t175680, uint32_t(1)); }); })); t175678->put(NM(144), TX(1224)); t175678->put(NM(145), Value(1.0)); Value{t175678}; })}; invoke(t175676, NM(157), SITE(118354), t175677, uint32_t(3)); }); });
(void)({ const Value t175681 = K2_80330; ({ const Value t175682[] = {add(get(q2_80331, NM(78), SITE(118355)), Value(1.3)), get(q2_80331, NM(139), SITE(118356)), ({ Obj* t175683 = object(4); copyInto(t175683, ({ const Value t175684 = K2_80330; ({ const Value t175685[] = {add(get(q2_80331, NM(141), SITE(118357)), Value(1.0))}; invoke(t175684, NM(379), SITE(118358), t175685, uint32_t(1)); }); })); t175683->put(NM(144), TX(1224)); t175683->put(NM(145), Value((-1.0))); t175683->put(NM(58), TX(977)); Value{t175683}; })}; invoke(t175681, NM(157), SITE(118359), t175682, uint32_t(3)); }); });
(void)({ Value t175686 = add(get(q2_80331, NM(78), SITE(118360)), Value(3.3)); Value t175687 = get(q2_80331, NM(139), SITE(118361)); f3197(K2_80330, t175686, t175687, add(get(q2_80331, NM(141), SITE(118362)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// snow 87272
Value w12998(const Call& c) { (void)c;     Value d_80557 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_80557) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// fruitstand 91707
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82142 = c[0]; Value q2_82143 = c[1]; Value T6_82144 = c[2]; 
Value P15_82145 = ({ const Value t180400[] = {K2_82142, T6_82144}; call(G.small6_2953, undefined, t180400, uint32_t(2)); }); Value f3_82146 = get(T6_82144, NM(182), SITE(121142)); const Value t180401 = T6_82144; needObject(t180401); Value r_82147 = get(t180401, NM(158), SITE(121143));
(void)({ const Value t180402 = T6_82144; ({ const Value t180403[] = {get(T6_82144, NM(7), SITE(121144)), get(T6_82144, NM(8), SITE(121145)), Value(3.0)}; invoke(t180402, NM(341), SITE(121146), t180403, uint32_t(3)); }); });
(void)({ const Value t180404 = P15_82145; ({ const Value t180405[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t180406[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_82146, undefined, t180406, uint32_t(1)); }), Value(1.6)}; invoke(t180404, NM(276), SITE(121147), t180405, uint32_t(3)); }); });
(void)({ const Value t180407 = P15_82145; ({ const Value t180408[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t180409[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_82146, undefined, t180409, uint32_t(1)); })}; invoke(t180407, NM(275), SITE(121148), t180408, uint32_t(2)); }); });
{ double e_82148 = 0.0;
for (; (e_82148 < 6.0); (e_82148 = (e_82148 + 1.0))) {
if (truthy(double(i32(e_82148) & i32(1.0)))) {
(void)({ const Value t180411 = P15_82145; ({ const Value t180412[] = {listed({listed({Value(((-2.9) + (e_82148 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_82148 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_82148 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_82148 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t180413[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_82146, undefined, t180413, uint32_t(1)); }), Value(false)}; invoke(t180411, NM(275), SITE(121149), t180412, uint32_t(3)); }); });
}
} }
(void)({ const Value t180414 = K2_82142; ({ const Value t180415[] = {add(get(q2_82143, NM(78), SITE(121150)), Value(0.4)), add(get(q2_82143, NM(139), SITE(121151)), Value(0.6)), ({ Obj* t180416 = object(3); copyInto(t180416, ({ const Value t180417 = K2_82142; ({ const Value t180418[] = {get(q2_82143, NM(141), SITE(121152))}; invoke(t180417, NM(379), SITE(121153), t180418, uint32_t(1)); }); })); t180416->put(NM(104), Value(2.0)); t180416->put(NM(105), TX(8754)); Value{t180416}; })}; invoke(t180414, NM(157), SITE(121154), t180415, uint32_t(3)); }); });
(void)({ const Value t180419 = P15_82145; ({ const Value t180420[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t180421[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_82146, undefined, t180421, uint32_t(1)); })}; invoke(t180419, NM(113), SITE(121155), t180420, uint32_t(5)); }); });
{ double e_82149 = 0.0;
for (; (e_82149 < 11.0); (e_82149 = (e_82149 + 1.0))) {
(void)({ const Value t180423 = P15_82145; ({ const Value t180424[] = {Value(((-2.05) + (e_82149 * 0.41))), Value((1.08 + (double(i32(e_82149) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t180425[] = {({ Value t180426 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t180426, Jmod(double(i32((e_82149 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_82146, undefined, t180425, uint32_t(1)); }), Value(false)}; invoke(t180423, NM(262), SITE(121156), t180424, uint32_t(5)); }); });
} }
(void)({ const Value t180427 = P15_82145; ({ const Value t180428[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t180429[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_82146, undefined, t180429, uint32_t(1)); })}; invoke(t180427, NM(113), SITE(121157), t180428, uint32_t(5)); }); });
(void)({ const Value t180430 = P15_82145; ({ const Value t180431[] = {({ Value t180433 = listed({TX(8755), TX(8756), TX(8757), TX(8758)}); element(t180433, double(i32((num(({ const Value t180432[] = {Value(1.0)}; call(r_82147, undefined, t180432, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t180434 = K2_82142; ({ const Value t180435[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t180434, NM(263), SITE(121158), t180435, uint32_t(1)); }); })}; invoke(t180430, NM(39), SITE(121159), t180431, uint32_t(5)); }); });
(void)({ const Value t180436[] = {K2_82142, made(SHAPE(507), {TX(1639), Value((num(get(q2_82143, NM(78), SITE(121160))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t180437 = G.COATS4_2957; element(t180437, double(i32(num(get(q2_82143, NM(141), SITE(121161)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_82143, NM(139), SITE(121162))) - 0.4)), (less(get(q2_82143, NM(139), SITE(121165)), Value(52.0), 0) ? get(get(K2_82142, NM(150), SITE(121163)), NM(42), SITE(121164)) : Value(function(w13327, "", 1, {K2_82142, q2_82143}, 2)))}; call(G.park_2956, undefined, t180436, uint32_t(4)); });
return undefined;
}
// cropduster 91764
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82193 = c[0]; Value q2_82194 = c[1]; Value T6_82195 = c[2]; 
const Value t180561 = K2_82193; needObject(t180561); Value c2_82196 = get(t180561, NM(160), SITE(121242)); Value D10_82197 = ({ const Value t180562[] = {({ Value t180565 = get(K2_82193, NM(154), SITE(121243)); add(t180565, Value((num(({ const Value t180563 = T6_82195; ({ const Value t180564[] = {Value(1.0)}; invoke(t180563, NM(158), SITE(121244), t180564, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2508, undefined, t180562, uint32_t(1)); }); Value z_82198 = ({ Value t180566 = get(q2_82194, NM(139), SITE(121245)); add(t180566, get(D10_82197, NM(742), SITE(121246))); }); double m3_82199 = ({ Value t180567 = get(K2_82193, NM(202), SITE(121247)); (num(t180567) / num(add(z_82198, get(K2_82193, NM(314), SITE(121248))))); }); Value x_82200 = ({ const Value t180568 = K2_82193; ({ const Value t180569[] = {({ Value t180570 = get(q2_82194, NM(78), SITE(121249)); add(t180570, get(D10_82197, NM(7), SITE(121250))); }), z_82198}; invoke(t180568, NM(323), SITE(121251), t180569, uint32_t(2)); }); }); Value y_82201 = ({ const Value t180571 = K2_82193; ({ const Value t180572[] = {({ Value t180574 = ({ const Value t180573[] = {K2_82193, get(q2_82194, NM(78), SITE(121252)), z_82198}; call(G.floorOf_2509, undefined, t180573, uint32_t(3)); }); add(t180574, get(D10_82197, NM(614), SITE(121253))); }), z_82198}; invoke(t180571, NM(324), SITE(121254), t180572, uint32_t(2)); }); }); Value k_82202 = ({ const Value t180575[] = {get(D10_82197, NM(203), SITE(121255)), Value(0.3)}; call(G.broad_2507, undefined, t180575, uint32_t(2)); }); Value g0_82203 = get(c2_82196, NM(30), SITE(121256));
if ((less(x_82200, Value((num(get(get(K2_82193, NM(113), SITE(121257)), NM(7), SITE(121258))) - (60.0 * m3_82199))), 0) || less(x_82200, add(get(K2_82193, NM(327), SITE(121259)), Value((60.0 * m3_82199))), 1))) {
return undefined;
}
if (less(get(D10_82197, NM(1252), SITE(121260)), Value(0.02), 1)) {
{
Value P16_82205 = ({ const Value t180576[] = {K2_82193, x_82200, y_82201, Value((m3_82199 * 1.3)), get(T6_82195, NM(269), SITE(121261)), k_82202}; call(G.pen5_2707, undefined, t180576, uint32_t(6)); }); Value g_82206 = ({ const Value t180577 = c2_82196; ({ const Value t180578[] = {x_82200, Value(0.0), ({ const Value t180579 = P16_82205; ({ const Value t180580[] = {Value((-46.0))}; invoke(t180579, NM(114), SITE(121262), t180580, uint32_t(1)); }); }), Value(0.0)}; invoke(t180577, NM(295), SITE(121263), t180578, uint32_t(4)); }); });
(void)({ const Value t180581 = g_82206; ({ const Value t180582[] = {Value(0.0), ({ const Value t180583 = K2_82193; ({ const Value t180584[] = {({ const Value t180585 = K2_82193; ({ const Value t180586[] = {get(get(K2_82193, NM(192), SITE(121264)), NM(303), SITE(121265)), G.WHITE18_2941, Value((0.5 * num(get(get(K2_82193, NM(192), SITE(121266)), NM(293), SITE(121267)))))}; invoke(t180585, NM(264), SITE(121268), t180586, uint32_t(3)); }); }), Value((0.5 * num(get(D10_82197, NM(1252), SITE(121269)))))}; invoke(t180583, NM(263), SITE(121270), t180584, uint32_t(2)); }); })}; invoke(t180581, NM(45), SITE(121271), t180582, uint32_t(2)); }); });
(void)({ const Value t180587 = g_82206; ({ const Value t180588[] = {Value(1.0), ({ const Value t180589 = K2_82193; ({ const Value t180590[] = {get(get(K2_82193, NM(192), SITE(121272)), NM(303), SITE(121273)), Value(0.0)}; invoke(t180589, NM(263), SITE(121274), t180590, uint32_t(2)); }); })}; invoke(t180587, NM(45), SITE(121275), t180588, uint32_t(2)); }); });
(void)({ const Value t180591 = g_82206; set(c2_82196, NM(27), t180591, SITE(121276)); t180591; });
(void)({ const Value t180592 = c2_82196; invoke(t180592, NM(180), SITE(121277), nullptr, uint32_t(0)); });
(void)({ const Value t180593 = c2_82196; ({ const Value t180594[] = {({ const Value t180595 = P16_82205; ({ const Value t180596[] = {Value((-3.0))}; invoke(t180595, NM(114), SITE(121278), t180596, uint32_t(1)); }); }), ({ const Value t180597 = P16_82205; ({ const Value t180598[] = {Value(0.0)}; invoke(t180597, NM(271), SITE(121279), t180598, uint32_t(1)); }); })}; invoke(t180593, NM(187), SITE(121280), t180594, uint32_t(2)); }); });
(void)({ const Value t180599 = c2_82196; ({ const Value t180600[] = {({ const Value t180601 = P16_82205; ({ const Value t180602[] = {Value((-46.0))}; invoke(t180601, NM(114), SITE(121281), t180602, uint32_t(1)); }); }), ({ const Value t180603 = P16_82205; ({ const Value t180604[] = {Value((-1.0))}; invoke(t180603, NM(271), SITE(121282), t180604, uint32_t(1)); }); })}; invoke(t180599, NM(186), SITE(121283), t180600, uint32_t(2)); }); });
(void)({ const Value t180605 = c2_82196; ({ const Value t180606[] = {({ const Value t180607 = P16_82205; ({ const Value t180608[] = {Value((-46.0))}; invoke(t180607, NM(114), SITE(121284), t180608, uint32_t(1)); }); }), ({ const Value t180609 = P16_82205; ({ const Value t180610[] = {Value((-4.0))}; invoke(t180609, NM(271), SITE(121285), t180610, uint32_t(1)); }); })}; invoke(t180605, NM(186), SITE(121286), t180606, uint32_t(2)); }); });
(void)({ const Value t180611 = c2_82196; invoke(t180611, NM(185), SITE(121287), nullptr, uint32_t(0)); });
(void)({ const Value t180612 = c2_82196; invoke(t180612, NM(182), SITE(121288), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t180613 = c2_82196; invoke(t180613, NM(35), SITE(121289), nullptr, uint32_t(0)); });
(void)({ const Value t180614 = c2_82196; ({ const Value t180615[] = {x_82200, y_82201}; invoke(t180614, NM(201), SITE(121290), t180615, uint32_t(2)); }); });
(void)({ const Value t180616 = c2_82196; ({ const Value t180617[] = {Value(({ double t180618 = (less(k_82202, Value(0.0), 0) ? 1.0 : (-1.0)); (t180618 * num(get(D10_82197, NM(1190), SITE(121291)))); }))}; invoke(t180616, NM(629), SITE(121292), t180617, uint32_t(1)); }); });
Value P15_82204 = ({ const Value t180619[] = {K2_82193, Value(0.0), Value(0.0), Value((m3_82199 * 1.3)), get(T6_82195, NM(269), SITE(121293)), k_82202}; call(G.pen5_2707, undefined, t180619, uint32_t(6)); });
(void)({ const double t180620 = 0.9; set(c2_82196, NM(183), Value(t180620), SITE(121294)); t180620; });
(void)({ const Value t180621 = P15_82204; ({ const Value t180622[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t180623 = T6_82195; ({ const Value t180624[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t180623, NM(182), SITE(121295), t180624, uint32_t(1)); }); })}; invoke(t180621, NM(522), SITE(121296), t180622, uint32_t(2)); }); });
(void)({ const Value t180625 = P15_82204; ({ const Value t180626[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t180627 = T6_82195; ({ const Value t180628[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t180627, NM(182), SITE(121297), t180628, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_82199)))}; invoke(t180625, NM(276), SITE(121298), t180626, uint32_t(3)); }); });
(void)({ const Value t180629 = P15_82204; ({ const Value t180630[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_82195, NM(269), SITE(121299))}; invoke(t180629, NM(276), SITE(121300), t180630, uint32_t(2)); }); });
(void)({ const Value t180631 = c2_82196; invoke(t180631, NM(40), SITE(121301), nullptr, uint32_t(0)); });
return undefined;
}
// levOf 92339
Value w13383(const Call& c) { (void)c;     Value K2_82442 = c[0]; Value X_82443 = c[1]; 
return ({ Value t181155 = ({ const Value t181152 = ({ const Value t181151 = ({ Value t181144; t181144 = ({ const Value t181146 = get(({ Value t181145 = get(K2_82442, NM(400), SITE(121604)); element(t181145, get(K2_82442, NM(401), SITE(121605))); }), NM(464), SITE(121606)); if (t181146.none()) goto L181143; get(t181146, NM(465), SITE(121607)); }); L181143: t181144; }); truthy(t181151) ? t181151 : ({ Value t181148; t181148 = ({ const Value t181150 = get(({ Value t181149 = get(K2_82442, NM(400), SITE(121608)); element(t181149, get(K2_82442, NM(403), SITE(121609))); }), NM(464), SITE(121610)); if (t181150.none()) goto L181147; get(t181150, NM(465), SITE(121611)); }); L181147: t181148; }); }); truthy(t181152) ? t181152 : Value(0.0); }); add(t181155, Value(Jmax(0.0, (num(({ const Value t181153 = get(K2_82442, NM(150), SITE(121612)); ({ const Value t181154[] = {X_82443}; invoke(t181153, NM(42), SITE(121613), t181154, uint32_t(1)); }); })) - 5.5)))); });
}
// function 93142
Value w13415(const Call& c) { (void)c;     Value __82659 = c[0]; Value e_82660 = c[1]; 
return listed({listed({Value((19.0 - (num(e_82660) * 0.09))), Value((0.5 + (num(e_82660) * 0.5)))}), listed({Value((19.7 - (num(e_82660) * 0.09))), Value((0.5 + (num(e_82660) * 0.5)))})});
}
// at18 93895
Value f13484(double a2_83191, double k_83192, double R5_83184, double H6_83185) { if (missing(k_83192)) k_83192 = 1.0; 
return listed({Value(((std::cos(a2_83191) * R5_83184) * k_83192)), Value((H6_83185 + ((std::sin(a2_83191) * R5_83184) * k_83192)))});
}
// birdwatchers 94102
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83339 = c[0]; Value q2_83340 = c[1]; Value T6_83341 = c[2]; 
{ double e_83344 = 0.0;
for (; (e_83344 < 4.0); (e_83344 = (e_83344 + 1.0))) {
(void)({ const Value t184054 = K2_83339; ({ const Value t184055[] = {({ Value t184056 = get(q2_83340, NM(78), SITE(123152)); add(t184056, Value((e_83344 * 1.3))); }), ({ Value t184057 = get(q2_83340, NM(139), SITE(123153)); add(t184057, Value((double(i32(e_83344) & i32(1.0)) * 0.5))); }), ({ Obj* t184058 = object(6); copyInto(t184058, ({ const Value t184059 = K2_83339; ({ const Value t184060[] = {({ Value t184061 = get(q2_83340, NM(141), SITE(123154)); add(t184061, Value(e_83344)); })}; invoke(t184059, NM(379), SITE(123155), t184060, uint32_t(1)); }); })); t184058->put(NM(145), Value(1.0)); t184058->put(NM(104), Value(1.0)); t184058->put(NM(105), ({ Value t184062 = listed({TX(7911), TX(6878), TX(7913)}); element(t184062, Jmod(e_83344, 3.0)); })); t184058->put(NM(58), ((e_83344 < 3.0) ? TX(978) : ({ 0.0; undefined; }))); t184058->put(NM(98), TX(953)); Value{t184058}; })}; invoke(t184054, NM(157), SITE(123156), t184055, uint32_t(3)); }); });
} }
Value P15_83342 = ({ const Value t184063[] = {K2_83339, T6_83341}; call(G.S0_3058, undefined, t184063, uint32_t(2)); }); Value f3_83343 = get(T6_83341, NM(182), SITE(123157));
(void)({ const Value t184064 = P15_83342; ({ const Value t184065[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t184066[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_83343, undefined, t184066, uint32_t(1)); }), Value(1.3)}; invoke(t184064, NM(276), SITE(123158), t184065, uint32_t(3)); }); });
(void)({ const Value t184067 = P15_83342; ({ const Value t184068[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t184069[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_83343, undefined, t184069, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_83342, NM(265), SITE(123159))))))}; invoke(t184067, NM(276), SITE(123160), t184068, uint32_t(3)); }); });
return undefined;
}
// species 95508
Value w13628(const Call& c) { (void)c;     Value r_83745 = c[0]; 
return (less(r_83745, Value(0.4), 0) ? listed({TX(2197), Value(5.0), Value(10.0)}) : (less(r_83745, Value(0.64), 0) ? listed({TX(8836), Value(8.0), Value(15.0)}) : (less(r_83745, Value(0.84), 0) ? listed({TX(8834), Value(3.0), Value(5.0)}) : listed({TX(8832), Value(1.0), Value(2.0)}))));
}
// function 95952
Value w13659(const Call& c) { Globals& G = *now_; (void)c;   const double free4_83829 = num(c.fn->held_()[0]); const Value sum5_83830 = c.fn->held_()[1]; const Value halls_83831 = c.fn->held_()[2]; const Value c2_83818 = c.fn->held_()[3]; Box* x_83832 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_83821 = c.fn->held_()[5];  Value kind3_83840 = c[0]; Value i_83841 = c[1]; 
double len3_83842 = ((free4_83829 * num(get(element(G.HALL_3133, kind3_83840), NM(61), SITE(123846)))) / num(sum5_83830)); Value H6_83843 = element(G.HALL_3133, kind3_83840);
(void)({ const Value t185146 = halls_83831; ({ const Value t185147[] = {made(SHAPE(2052), {({ Value t185148 = get(c2_83818, NM(129), SITE(123847)); add(t185148, x_83832->v); }), add(({ Value t185149 = get(c2_83818, NM(129), SITE(123848)); add(t185149, x_83832->v); }), Value(len3_83842)), kind3_83840, Value(({ Value t185152 = get(H6_83843, NM(471), SITE(123849)); (num(t185152) * num(({ const Value t185150[] = {Value(0.88), Value(1.14), ({ const Value t185151[] = {seed2_83821, Value(7001.0), get(c2_83818, NM(50), SITE(123850)), i_83841}; call(G.hash_264, undefined, t185151, uint32_t(4)); })}; call(G.mix3_261, undefined, t185150, uint32_t(3)); }))); })), get(H6_83843, NM(159), SITE(123851)), Value(std::floor((1000000.0 * num(({ const Value t185153[] = {seed2_83821, Value(7002.0), get(c2_83818, NM(50), SITE(123852)), i_83841}; call(G.hash_264, undefined, t185153, uint32_t(4)); })))))})}; invoke(t185146, NM(2), SITE(123853), t185147, uint32_t(1)); }); });
(void)(x_83832->v = ({ Value t185154 = x_83832->v; add(t185154, Value((len3_83842 + G.WALL3_3132))); }));
return undefined;
}
// glow 96137
Value w13691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83965 = c[0]; Value y_83966 = c[1]; Value r_83967 = c[2]; Value v_83968 = c[3]; Value a2_83969 = c[4]; 
const Value t185370 = self; needObject(t185370); Value c2_83970 = get(t185370, NM(160), SITE(124018)); Value g_83971 = ({ const Value t185371 = c2_83970; ({ const Value t185372[] = {x_83965, y_83966, Value(0.0), x_83965, y_83966, r_83967}; invoke(t185371, NM(44), SITE(124019), t185372, uint32_t(6)); }); });
(void)({ const Value t185373 = g_83971; ({ const Value t185374[] = {Value(0.0), ({ const Value t185375[] = {v_83968, a2_83969}; call(G.css3_3154, undefined, t185375, uint32_t(2)); })}; invoke(t185373, NM(45), SITE(124020), t185374, uint32_t(2)); }); });
(void)({ const Value t185376 = g_83971; ({ const Value t185377[] = {Value(0.4), ({ const Value t185378[] = {v_83968, Value((num(a2_83969) * 0.3))}; call(G.css3_3154, undefined, t185378, uint32_t(2)); })}; invoke(t185376, NM(45), SITE(124021), t185377, uint32_t(2)); }); });
(void)({ const Value t185379 = g_83971; ({ const Value t185380[] = {Value(1.0), ({ const Value t185381[] = {v_83968, Value(0.0)}; call(G.css3_3154, undefined, t185381, uint32_t(2)); })}; invoke(t185379, NM(45), SITE(124022), t185380, uint32_t(2)); }); });
(void)({ const Value t185382 = g_83971; set(c2_83970, NM(27), t185382, SITE(124023)); t185382; });
(void)({ const Value t185383 = c2_83970; ({ const Value t185384[] = {Value((num(x_83965) - num(r_83967))), Value((num(y_83966) - num(r_83967))), Value((2.0 * num(r_83967))), Value((2.0 * num(r_83967)))}; invoke(t185383, NM(46), SITE(124024), t185384, uint32_t(4)); }); });
return undefined;
}
// r 96394
Value f13719(double i_84134, Value sd_84128) { Globals& G = *now_; 
return ({ const Value t185672[] = {sd_84128, Value(8.0), Value(i_84134)}; call(G.hash_264, undefined, t185672, uint32_t(3)); });
}
// statue 96895
Value w13776(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84463 = c[0]; 
(void)({ const Value t186393 = B13_84463; ({ const Value t186394[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3163, 2.0)}; invoke(t186393, NM(113), SITE(124432), t186394, uint32_t(5)); }); });
(void)({ const Value t186395 = B13_84463; ({ const Value t186396[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3163, 1.0)}; invoke(t186395, NM(113), SITE(124433), t186396, uint32_t(5)); }); });
(void)({ const Value t186397 = B13_84463; ({ const Value t186398[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t186397, NM(275), SITE(124434), t186398, uint32_t(2)); }); });
(void)({ const Value t186399 = B13_84463; ({ const Value t186400[] = {TX(8914), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t186399, NM(39), SITE(124435), t186400, uint32_t(5)); }); });
return undefined;
}
// function 97275
Value w13826(const Call& c) { Globals& G = *now_; (void)c;     Value e_84663 = c[0]; 
return Value(!truthy(({ const Value t186914 = G.ONCE_3205; ({ const Value t186915[] = {element(e_84663, 0.0)}; invoke(t186914, NM(306), SITE(124795), t186915, uint32_t(1)); }); })));
}
// FOUNTAIN 97840
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84764 = c[0]; Value w_84765 = c[1]; 
(void)({ const Value t187054 = B13_84764; ({ const Value t187055[] = {listed({listed({Value(((-num(w_84765)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_84765)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_84765) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_84765) / 2.0)), Value(0.0)})}), element(G.STONE3_3163, 2.0)}; invoke(t187054, NM(275), SITE(124899), t187055, uint32_t(2)); }); });
(void)({ const Value t187056 = B13_84764; ({ const Value t187057[] = {Value(((-num(w_84765)) / 2.0)), Value(0.5), w_84765, Value(0.16), ({ const Value t187058 = B13_84764; ({ const Value t187059[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t187058, NM(132), SITE(124900), t187059, uint32_t(3)); }); }), Value(0.0)}; invoke(t187056, NM(113), SITE(124901), t187057, uint32_t(6)); }); });
(void)({ const Value t187060 = B13_84764; ({ const Value t187061[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3163, 1.0)}; invoke(t187060, NM(275), SITE(124902), t187061, uint32_t(2)); }); });
(void)({ const Value t187062 = B13_84764; ({ const Value t187063[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3163, 1.0)}; invoke(t187062, NM(113), SITE(124903), t187063, uint32_t(5)); }); });
return undefined;
}
// add6 100620
Value w13988(const Call& c) { Globals& G = *now_; (void)c;     Value name_85294 = c[0]; Value q2_85295 = c[1]; Value can5_85296 = c[2]; 
for (Walk t188394(listed({TX(250), TX(7074), TX(294), TX(2510), TX(1889), TX(7075), TX(7076)})); t188394.next();) { Value k_85297 = t188394.now();
if (equal(Value(kindOf(element(q2_85295, k_85297))), TX(112))) {
(void)({ const Value t188396 = ({ const Value t188395[] = {element(q2_85295, k_85297)}; call(G.P23_2346, undefined, t188395, uint32_t(1)); }); put(q2_85295, k_85297, t188396); t188396; });
}
}
(void)({ const Value t188398 = G.CARS_1108; const Value t188399 = name_85294; Value t188397 = element(t188398, t188399); if (!truthy(t188397)) { t188397 = q2_85295; put(t188398, t188399, t188397); } t188397; });
(void)({ const Value t188401 = G.CAN_1142; const Value t188402 = name_85294; Value t188400 = element(t188401, t188402); if (!truthy(t188400)) { t188400 = can5_85296; put(t188401, t188402, t188400); } t188400; });
return undefined;
}
// vine 100701
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85319 = c[0]; Value P15_85320 = c[1]; Value x_85321 = c[2]; Value y_85322 = c[3]; Value l_85323 = c[4]; Value sd_85324 = c[5]; Value mat5_85325 = c[6]; 
const Value t188442 = K2_85319; needObject(t188442); Value c2_85326 = get(t188442, NM(160), SITE(125725));
(void)({ const Value t188445 = ({ const Value t188443[] = {({ Value t188444 = G.LEAF4_3333; element(t188444, Jmod(num(sd_85324), 3.0)); })}; call(mat5_85325, undefined, t188443, uint32_t(1)); }); set(c2_85326, NM(27), t188445, SITE(125726)); t188445; });
(void)({ const Value t188446 = c2_85326; invoke(t188446, NM(180), SITE(125727), nullptr, uint32_t(0)); });
{ double e_85327 = 0.0;
for (; ({ double t188448 = e_85327; (t188448 < (num(l_85323) / 0.24)); }); (e_85327 = (e_85327 + 1.0))) {
{
Value u_85328 = add(x_85321, Value((0.12 * std::sin(num(add(Value((e_85327 * 1.3)), sd_85324)))))); double v_85329 = (num(y_85322) - (e_85327 * 0.24)); double r_85330 = (0.15 - (0.02 * double(i32(e_85327) & i32(1.0))));
(void)({ const Value t188449 = c2_85326; ({ const Value t188450[] = {({ Value t188453 = ({ const Value t188451 = P15_85320; ({ const Value t188452[] = {u_85328}; invoke(t188451, NM(114), SITE(125728), t188452, uint32_t(1)); }); }); add(t188453, Value((r_85330 * num(get(P15_85320, NM(265), SITE(125729)))))); }), ({ const Value t188454 = P15_85320; ({ const Value t188455[] = {Value(v_85329)}; invoke(t188454, NM(271), SITE(125730), t188455, uint32_t(1)); }); })}; invoke(t188449, NM(187), SITE(125731), t188450, uint32_t(2)); }); });
(void)({ const Value t188456 = c2_85326; ({ const Value t188457[] = {({ const Value t188458 = P15_85320; ({ const Value t188459[] = {u_85328}; invoke(t188458, NM(114), SITE(125732), t188459, uint32_t(1)); }); }), ({ const Value t188460 = P15_85320; ({ const Value t188461[] = {Value(v_85329)}; invoke(t188460, NM(271), SITE(125733), t188461, uint32_t(1)); }); }), Value((r_85330 * num(get(P15_85320, NM(265), SITE(125734))))), Value(0.0), Value(G.TAU52_3325)}; invoke(t188456, NM(196), SITE(125735), t188457, uint32_t(5)); }); });
}
} }
(void)({ const Value t188462 = c2_85326; invoke(t188462, NM(182), SITE(125736), nullptr, uint32_t(0)); });
return undefined;
}
// function 100827
Value w14000(const Call& c) { (void)c;     Value v_85395 = c[0]; 
return Value((num(v_85395) * 0.86));
}
// roof 100955
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85471 = c[0]; Value i_85472 = c[1]; Value B13_85473 = c[2]; Value T6_85474 = c[3]; Value box11_85475 = c[4]; 
Value P15_85476 = ({ const Value t189010[] = {K2_85471, ({ const Value t189011 = B13_85473; ({ const Value t189012[] = {Value(0.0)}; invoke(t189011, NM(114), SITE(126019), t189012, uint32_t(1)); }); }), ({ const Value t189013 = B13_85473; ({ const Value t189014[] = {Value(0.0)}; invoke(t189013, NM(271), SITE(126020), t189014, uint32_t(1)); }); }), get(B13_85473, NM(265), SITE(126021)), get(T6_85474, NM(269), SITE(126022))}; call(G.pen5_2707, undefined, t189010, uint32_t(5)); }); Value mat5_85477 = Value(function(w14013, "mat5", 1, {K2_85471, T6_85474}, 2));
(void)({ const Value t189015 = Value(function(w14014, "", 1, {T6_85474}, 2)); set(mat5_85477, NM(1731), t189015, SITE(126023)); t189015; });
(void)({ const Value t189016 = G.ROOF3_3343; const Value t189017 = element(t189016, ({ const Value t189018[] = {i_85472}; call(G.kindOf6_3335, undefined, t189018, uint32_t(1)); })); ({ const Value t189019[] = {K2_85471, i_85472, B13_85473, T6_85474, P15_85476, mat5_85477, ({ const Value t189020[] = {Value(22.0)}; call(box11_85475, undefined, t189020, uint32_t(1)); })}; call(t189017, t189016, t189019, uint32_t(7)); }); });
return undefined;
}
// function 101587
Value w14053(const Call& c) { (void)c;   const double W9_85636 = num(c.fn->held_()[0]);  Value __85641 = c[0]; Value e_85642 = c[1]; 
double x_85643 = ((-W9_85636) + (((2.0 * W9_85636) * num(e_85642)) / 30.0));
return listed({Value(x_85643), Value(f14052(x_85643, W9_85636))});
}
// hopper 101832
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85798 = c[0]; Value q2_85799 = c[1]; Value T6_85800 = c[2]; 
const Value t189779 = q2_85799; needObject(t189779); Value r_85801 = get(t189779, NM(158), SITE(126479)); const Value t189784 = listOf(({ const Value t189780[] = {({ Value t189782 = get(K2_85798, NM(154), SITE(126480)); add(t189782, Value((300.0 * num(({ const Value t189781[] = {Value(1.0)}; call(r_85801, undefined, t189781, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t189783[] = {Value(2.0)}; call(r_85801, undefined, t189783, uint32_t(1)); })))))}; call(G.turn2_3373, undefined, t189780, uint32_t(3)); })); Value u_85802 = element(t189784, 0.0); Value dir_85803 = element(t189784, 1.0);
(void)({ const Value t189785[] = {K2_85798, add(get(q2_85799, NM(78), SITE(126481)), u_85802), get(q2_85799, NM(139), SITE(126482)), ({ Obj* t189786 = object(3); t189786->put(NM(145), dir_85803); t189786->put(NM(50), Value(((num(get(q2_85799, NM(141), SITE(126483))) * 7.0) + 1.0))); copyInto(t189786, ({ const Value t189787[] = {K2_85798, get(q2_85799, NM(78), SITE(126484)), ({ const Value t189788[] = {Value(3.0)}; call(r_85801, undefined, t189788, uint32_t(1)); })}; call(G.leap2_3381, undefined, t189787, uint32_t(3)); })); Value{t189786}; })}; call(G.who_3380, undefined, t189785, uint32_t(4)); });
if (less(({ const Value t189789[] = {Value(4.0)}; call(r_85801, undefined, t189789, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t189790[] = {K2_85798, Value(({ Value t189791 = add(get(q2_85799, NM(78), SITE(126485)), u_85802); (num(t189791) - (num(dir_85803) * 2.6)); })), get(q2_85799, NM(139), SITE(126486)), ({ Obj* t189792 = object(3); t189792->put(NM(145), dir_85803); t189792->put(NM(50), Value(((num(get(q2_85799, NM(141), SITE(126487))) * 7.0) + 2.0))); copyInto(t189792, ({ const Value t189793[] = {K2_85798, get(q2_85799, NM(78), SITE(126488)), add(({ const Value t189794[] = {Value(5.0)}; call(r_85801, undefined, t189794, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3381, undefined, t189793, uint32_t(3)); })); Value{t189792}; })}; call(G.who_3380, undefined, t189790, uint32_t(4)); });
}
(void)({ T6_85800; undefined; });
return undefined;
}
// ajisai 102723
Value w14176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86339 = c[0]; 
return ({ const Value t190817[] = {({ Arr* t190818 = array(2); t190818->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t190818, ({ const Value t190822 = ({ Arr* t190819 = array(1); spread(t190819, ({ const Value t190821 = ({ const Value t190820[] = {Value(6.0)}; call(global(NM(175), SITE(127046)), undefined, t190820, uint32_t(1)); }); invoke(t190821, NM(479), SITE(127047), nullptr, uint32_t(0)); })); Value{t190819}; }); ({ const Value t190823[] = {Value(function(w14177, "", 1, {s2_86339}, 2))}; invoke(t190822, NM(16), SITE(127048), t190823, uint32_t(1)); }); })); Value{t190818}; })}; call(G.many3_2717, undefined, t190817, uint32_t(1)); });
}
// swanboats 105929
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87220 = c[0]; Value i_87221 = c[1]; Value T6_87222 = c[2]; 
{ double e_87223 = 0.0;
for (; (e_87223 < 5.0); (e_87223 = (e_87223 + 1.0))) {
{
const Value t192668 = listOf(({ const Value t192666[] = {({ Value t192667 = get(K2_87220, NM(154), SITE(127945)); add(t192667, Value((40.0 * e_87223))); }), Value((0.5 + (0.12 * e_87223))), Value(11.0), Value(2.0)}; call(G.lap_2505, undefined, t192666, uint32_t(4)); })); Value u_87224 = element(t192668, 0.0); Value off3_87225 = element(t192668, 1.0); Value h4_87226 = element(t192668, 2.0); Value z_87227 = add(({ Value t192669 = get(i_87221, NM(139), SITE(127946)); add(t192669, Value((3.0 * e_87223))); }), off3_87225); Value P15_87228 = ({ const Value t192670[] = {K2_87220, ({ const Value t192671 = K2_87220; ({ const Value t192672[] = {add(({ Value t192673 = get(i_87221, NM(78), SITE(127947)); add(t192673, Value(((e_87223 - 2.0) * 13.0))); }), u_87224), z_87227}; invoke(t192671, NM(323), SITE(127948), t192672, uint32_t(2)); }); }), ({ const Value t192674 = K2_87220; ({ const Value t192675[] = {Value(0.0), z_87227}; invoke(t192674, NM(324), SITE(127949), t192675, uint32_t(2)); }); }), Value(({ Value t192676 = get(K2_87220, NM(202), SITE(127950)); (num(t192676) / num(add(z_87227, get(K2_87220, NM(314), SITE(127951))))); })), get(T6_87222, NM(49), SITE(127952)), ({ const Value t192677[] = {h4_87226, Value(0.5)}; call(G.broad_2507, undefined, t192677, uint32_t(2)); })}; call(G.pen6_3427, undefined, t192670, uint32_t(6)); });
Value q2_87229 = ({ const Value t192678 = T6_87222; ({ const Value t192679[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t192678, NM(270), SITE(127953), t192679, uint32_t(1)); }); });
(void)({ const Value t192680 = P15_87228; ({ const Value t192681[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_87229}; invoke(t192680, NM(522), SITE(127954), t192681, uint32_t(2)); }); });
(void)({ const Value t192682 = P15_87228; ({ const Value t192683[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t192684 = T6_87222; ({ const Value t192685[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t192684, NM(270), SITE(127955), t192685, uint32_t(1)); }); }), Value(false)}; invoke(t192682, NM(275), SITE(127956), t192683, uint32_t(3)); }); });
(void)({ const Value t192686 = P15_87228; ({ const Value t192687[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t192688 = T6_87222; ({ const Value t192689[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t192688, NM(270), SITE(127957), t192689, uint32_t(1)); }); })}; invoke(t192686, NM(113), SITE(127958), t192687, uint32_t(5)); }); });
}
} }
return undefined;
}
// seatorii 106001
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87277 = c[0]; Value i_87278 = c[1]; Value T6_87279 = c[2]; 
Value P15_87280 = ({ const Value t192856[] = {K2_87277, get(T6_87279, NM(114), SITE(128042)), ({ const Value t192857 = K2_87277; ({ const Value t192858[] = {Value(0.0), get(i_87278, NM(139), SITE(128043))}; invoke(t192857, NM(324), SITE(128044), t192858, uint32_t(2)); }); }), get(T6_87279, NM(265), SITE(128045)), get(T6_87279, NM(49), SITE(128046))}; call(G.pen6_3427, undefined, t192856, uint32_t(5)); });
for (Walk t192859(listed({Value((-1.0)), Value(1.0)})); t192859.next();) { Value d_87281 = t192859.now();
(void)({ const Value t192860 = P15_87280; ({ const Value t192861[] = {listed({listed({listed({Value((num(d_87281) * 7.0)), Value(0.0)}), listed({Value((num(d_87281) * 6.1)), Value(6.0)})})}), ({ const Value t192862 = T6_87279; ({ const Value t192863[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t192862, NM(270), SITE(128047), t192863, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_87280, NM(265), SITE(128048))))))}; invoke(t192860, NM(276), SITE(128049), t192861, uint32_t(3)); }); });
}
(void)({ const Value t192864[] = {K2_87277, P15_87280, Value(0.0), Value(16.0), G.VERM_3421, made(SHAPE(2131), {null, Value(1.0)})}; call(G.torii_3447, undefined, t192864, uint32_t(6)); });
(void)({ const Value t192865[] = {K2_87277, P15_87280, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3565, undefined, t192865, uint32_t(4)); });
if (less(({ const Value t192866[] = {K2_87277}; call(G.eve3_3436, undefined, t192866, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t192867[] = {K2_87277, P15_87280, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3441, undefined, t192867, uint32_t(8)); });
}
return undefined;
}
// ama 107406
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88221 = c[0]; Value q2_88222 = c[1]; Value T6_88223 = c[2]; 
Value P15_88224 = ({ const Value t195638[] = {K2_88221, T6_88223}; call(G.at10_3582, undefined, t195638, uint32_t(2)); }); Value f3_88225 = ({ const Value t195639[] = {K2_88221}; call(G.near6_2704, undefined, t195639, uint32_t(1)); });
(void)({ const Value t195640 = T6_88223; ({ const Value t195641[] = {get(T6_88223, NM(7), SITE(129630)), get(T6_88223, NM(8), SITE(129631)), Value(2.0)}; invoke(t195640, NM(341), SITE(129632), t195641, uint32_t(3)); }); });
(void)({ const Value t195642[] = {K2_88221, P15_88224, Value(0.0), get(q2_88222, NM(141), SITE(129633))}; call(G.fire3_3568, undefined, t195642, uint32_t(4)); });
for (Walk t195643(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t195643.next();) { const Value t195644 = listOf(t195643.now()); Value a2_88226 = element(t195644, 0.0); Value d_88227 = element(t195644, 1.0);
(void)({ const Value t195645 = K2_88221; ({ const Value t195646[] = {add(get(q2_88222, NM(78), SITE(129634)), a2_88226), get(q2_88222, NM(139), SITE(129635)), ({ Obj* t195647 = object(7); copyInto(t195647, ({ const Value t195648 = K2_88221; ({ const Value t195649[] = {Value(double(i32(num(({ Value t195650 = get(q2_88222, NM(141), SITE(129636)); add(t195650, Value((num(a2_88226) * 10.0))); }))) | i32(0.0)))}; invoke(t195648, NM(379), SITE(129637), t195649, uint32_t(1)); }); })); t195647->put(NM(92), TX(8280)); t195647->put(NM(98), TX(8280)); t195647->put(NM(162), TX(8280)); t195647->put(NM(144), TX(1224)); t195647->put(NM(756), TX(1288)); t195647->put(NM(145), d_88227); Value{t195647}; })}; invoke(t195645, NM(157), SITE(129638), t195646, uint32_t(3)); }); });
}
(void)({ const Value t195651 = P15_88224; ({ const Value t195652[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t195653[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_88225, undefined, t195653, uint32_t(1)); })}; invoke(t195651, NM(113), SITE(129639), t195652, uint32_t(5)); }); });
(void)({ const Value t195654 = P15_88224; ({ const Value t195655[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t195656[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_88225, undefined, t195656, uint32_t(1)); })}; invoke(t195654, NM(262), SITE(129640), t195655, uint32_t(4)); }); });
(void)({ const Value t195657[] = {K2_88221, P15_88224, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_88222, NM(141), SITE(129641)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3485, undefined, t195657, uint32_t(9)); });
return undefined;
}
// tunercars 107650
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88418 = c[0]; Value q2_88419 = c[1]; Value T6_88420 = c[2]; 
Value l_88421 = listed({TX(2387), TX(2100), TX(2385)});
{ double e_88422 = 0.0;
for (; (e_88422 < 2.0); (e_88422 = (e_88422 + 1.0))) {
(void)({ const Value t196166[] = {K2_88418, Value(({ double t196167 = (num(get(q2_88419, NM(78), SITE(129884))) - 2.6); (t196167 + (e_88422 * 5.4)); })), get(q2_88419, NM(139), SITE(129885)), element(l_88421, ({ const Value t196168[] = {({ Value t196169 = get(q2_88419, NM(141), SITE(129886)); add(t196169, Value(e_88422)); }), Value(2.0)}; call(G.mod2_3490, undefined, t196168, uint32_t(2)); })), Value((truthy(e_88422) ? (-1.0) : 1.0)), ({ Value t196170 = get(q2_88419, NM(141), SITE(129887)); add(t196170, Value((e_88422 * 3.0))); })}; call(G.park3_3546, undefined, t196166, uint32_t(6)); });
} }
(void)({ const Value t196171[] = {K2_88418, get(q2_88419, NM(78), SITE(129888)), Value((num(get(q2_88419, NM(139), SITE(129889))) - 0.5)), Value(3.0), get(q2_88419, NM(141), SITE(129890)), Value(5.0), Value(object())}; call(G.crowd3_3545, undefined, t196171, uint32_t(7)); });
if (less(({ const Value t196172[] = {K2_88418}; call(G.eve3_3436, undefined, t196172, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_88423 = ({ const Value t196173[] = {K2_88418, T6_88420}; call(G.at10_3582, undefined, t196173, uint32_t(2)); });
(void)({ const Value t196174 = get(K2_88418, NM(160), SITE(129891)); invoke(t196174, NM(35), SITE(129892), nullptr, uint32_t(0)); });
(void)({ const Value t196175 = get(K2_88418, NM(160), SITE(129893)); ({ const Value t196176[] = {({ const Value t196177 = P15_88423; ({ const Value t196178[] = {Value(0.0)}; invoke(t196177, NM(114), SITE(129894), t196178, uint32_t(1)); }); }), ({ const Value t196179 = P15_88423; ({ const Value t196180[] = {Value(0.0)}; invoke(t196179, NM(271), SITE(129895), t196180, uint32_t(1)); }); })}; invoke(t196175, NM(201), SITE(129896), t196176, uint32_t(2)); }); });
(void)({ const Value t196181 = get(K2_88418, NM(160), SITE(129897)); ({ const Value t196182[] = {Value(1.0), Value(0.18)}; invoke(t196181, NM(176), SITE(129898), t196182, uint32_t(2)); }); });
(void)({ const Value t196183[] = {K2_88418, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_88423, NM(265), SITE(129899))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t196184[] = {K2_88418}; call(G.eve3_3436, undefined, t196184, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t196183, uint32_t(6)); });
(void)({ const Value t196185 = get(K2_88418, NM(160), SITE(129900)); invoke(t196185, NM(40), SITE(129901), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shop 107821
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88475 = c[0]; Value i_88476 = c[1]; Value B13_88477 = c[2]; Value T6_88478 = c[3]; 
Value own9_88479 = ({ const Value t196290[] = {i_88476, T6_88478}; call(G.lark_3609, undefined, t196290, uint32_t(2)); }); Value P15_88480 = ({ const Value t196291[] = {K2_88475, ({ const Value t196292 = B13_88477; ({ const Value t196293[] = {Value(0.0)}; invoke(t196292, NM(114), SITE(129951), t196293, uint32_t(1)); }); }), ({ const Value t196294 = B13_88477; ({ const Value t196295[] = {Value(0.0)}; invoke(t196294, NM(271), SITE(129952), t196295, uint32_t(1)); }); }), get(B13_88477, NM(265), SITE(129953)), get(T6_88478, NM(269), SITE(129954))}; call(G.pen6_3427, undefined, t196291, uint32_t(5)); }); Value acc_88483 = get(T6_88478, NM(1040), SITE(129955)); const Value t196296 = K2_88475; needObject(t196296); Value c2_88484 = get(t196296, NM(160), SITE(129956)); Value L5_88485 = get(t196296, NM(192), SITE(129957));
(void)({ const double t196297 = 1.0; set(c2_88484, NM(183), Value(t196297), SITE(129958)); t196297; });
if (truthy(own9_88479)) {
for (Walk t196298(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t196298.next();) { const Value t196299 = listOf(t196298.now()); Value a2_88488 = element(t196299, 0.0); Value b_88489 = element(t196299, 1.0);
{
(void)({ const Value t196300 = P15_88480; ({ const Value t196301[] = {a2_88488, Value(0.0), Value((num(b_88489) - num(a2_88488))), Value(2.15), f14515(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_88475, T6_88478)}; invoke(t196300, NM(113), SITE(129959), t196301, uint32_t(5)); }); });
(void)({ const Value t196302 = P15_88480; ({ const Value t196303[] = {a2_88488, Value(2.05), Value((num(b_88489) - num(a2_88488))), Value(0.16), f14515(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_88475, T6_88478), Value(false)}; invoke(t196302, NM(113), SITE(129960), t196303, uint32_t(6)); }); });
if (less(get(B13_88477, NM(265), SITE(129961)), Value(5.0), 1)) {
(void)({ const Value t196304 = P15_88480; ({ const Value t196305[] = {({ const Value t196306 = global(NM(175), SITE(129962)); ({ const Value t196307[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w14516, "", 2, {a2_88488, b_88489}, 2))}; invoke(t196306, NM(131), SITE(129963), t196307, uint32_t(2)); }); }), get(T6_88478, NM(269), SITE(129964)), Value(0.5)}; invoke(t196304, NM(276), SITE(129965), t196305, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t196308 = P15_88480; ({ const Value t196309[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f14515(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_88475, T6_88478)}; invoke(t196308, NM(113), SITE(129966), t196309, uint32_t(5)); }); });
(void)({ const Value t196310 = P15_88480; ({ const Value t196311[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f14515(acc_88483, K2_88475, T6_88478)}; invoke(t196310, NM(113), SITE(129967), t196311, uint32_t(5)); }); });
(void)({ const Value t196312 = T6_88478; ({ const Value t196313[] = {B13_88477}; invoke(t196312, NM(430), SITE(129968), t196313, uint32_t(1)); }); });
(void)({ const Value t196314 = P15_88480; ({ const Value t196315[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f14515(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_88475, T6_88478)}; invoke(t196314, NM(113), SITE(129969), t196315, uint32_t(5)); }); });
(void)({ const Value t196316 = P15_88480; ({ const Value t196317[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f14515(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_88475, T6_88478)}; invoke(t196316, NM(113), SITE(129970), t196317, uint32_t(5)); }); });
(void)({ const Value t196318 = P15_88480; ({ const Value t196319[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f14515(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_88475, T6_88478)}; invoke(t196318, NM(113), SITE(129971), t196319, uint32_t(5)); }); });
(void)({ const Value t196320 = P15_88480; ({ const Value t196321[] = {TX(9139), Value(9.1), Value(3.3), Value(0.42), ({ const Value t196322 = K2_88475; ({ const Value t196323[] = {G.WHITE26_3416, Value(0.95)}; invoke(t196322, NM(263), SITE(129972), t196323, uint32_t(2)); }); })}; invoke(t196320, NM(39), SITE(129973), t196321, uint32_t(5)); }); });
for (Walk t196324(listed({Value(7.0), Value(11.0)})); t196324.next();) { Value a2_88492 = t196324.now();
(void)({ const Value t196325 = P15_88480; ({ const Value t196326[] = {Value((num(a2_88492) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f14515(({ Value t196327 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t196327, (truthy(double(i32(num(a2_88492)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_88475, T6_88478)}; invoke(t196325, NM(113), SITE(129974), t196326, uint32_t(5)); }); });
}
(void)({ const Value t196328 = P15_88480; ({ const Value t196329[] = {({ const Value t196330 = global(NM(175), SITE(129975)); ({ const Value t196331[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w14517, "", 2, {K2_88475}, 2))}; invoke(t196330, NM(131), SITE(129976), t196331, uint32_t(2)); }); }), f14515(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_88475, T6_88478), Value(0.8)}; invoke(t196328, NM(276), SITE(129977), t196329, uint32_t(3)); }); });
(void)f3765(K2_88475, P15_88480, Value((-8.0)), get(i_88476, NM(137), SITE(129978)), MISSING);
(void)f3765(K2_88475, P15_88480, Value((-9.15)), add(get(i_88476, NM(137), SITE(129979)), Value(1.0)), MISSING);
{ double e_88495 = 0.0;
for (; (e_88495 < 3.0); (e_88495 = (e_88495 + 1.0))) {
{
(void)({ const Value t196333 = P15_88480; ({ const Value t196334[] = {Value(12.8), Value((e_88495 * 0.3)), Value(0.9), Value(0.28), f14515(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_88475, T6_88478)}; invoke(t196333, NM(113), SITE(129980), t196334, uint32_t(5)); }); });
}
} }
(void)({ const Value t196335 = P15_88480; ({ const Value t196336[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f14515(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_88475, T6_88478)}; invoke(t196335, NM(113), SITE(129981), t196336, uint32_t(5)); }); });
(void)({ const Value t196337 = P15_88480; ({ const Value t196338[] = {TX(9140), Value(14.55), Value(0.7), Value(0.28), ({ const Value t196339 = K2_88475; ({ const Value t196340[] = {G.WHITE26_3416, Value(0.95)}; invoke(t196339, NM(263), SITE(129982), t196340, uint32_t(2)); }); })}; invoke(t196337, NM(39), SITE(129983), t196338, uint32_t(5)); }); });
{ double e_88496 = 0.0;
for (; (e_88496 < 3.0); (e_88496 = (e_88496 + 1.0))) {
{
double a2_88497 = ((-11.0) - (e_88496 * 1.1));
(void)({ const Value t196342 = P15_88480; ({ const Value t196343[] = {listed({listed({listed({Value(a2_88497), Value(0.0)}), listed({Value(a2_88497), Value(2.7)})})}), f14515(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_88475, T6_88478), Value(1.2)}; invoke(t196342, NM(276), SITE(129984), t196343, uint32_t(3)); }); });
double sw_88498 = (0.06 * std::sin(({ double t196344 = (num(get(K2_88475, NM(154), SITE(129985))) * 2.0); (t196344 + e_88496); })));
(void)({ const Value t196345 = P15_88480; ({ const Value t196346[] = {listed({listed({Value(a2_88497), Value(2.65)}), listed({Value(((a2_88497 + 0.56) + sw_88498)), Value(2.62)}), listed({Value(((a2_88497 + 0.56) + (sw_88498 * 1.6))), Value(0.7)}), listed({Value(a2_88497), Value(0.74)})}), f14515((truthy(double(i32(e_88496) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_88483), K2_88475, T6_88478)}; invoke(t196345, NM(275), SITE(129986), t196346, uint32_t(2)); }); });
(void)({ const Value t196347 = P15_88480; ({ const Value t196348[] = {TX(9141), Value((a2_88497 + 0.28)), Value(1.9), Value(0.34), f14515((truthy(double(i32(e_88496) & i32(1.0))) ? acc_88483 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_88475, T6_88478)}; invoke(t196347, NM(39), SITE(129987), t196348, uint32_t(5)); }); });
(void)({ const Value t196349 = P15_88480; ({ const Value t196350[] = {TX(9142), Value((a2_88497 + 0.28)), Value(1.4), Value(0.34), f14515((truthy(double(i32(e_88496) & i32(1.0))) ? acc_88483 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_88475, T6_88478)}; invoke(t196349, NM(39), SITE(129988), t196350, uint32_t(5)); }); });
}
} }
if (less(({ const Value t196351[] = {K2_88475}; call(G.eve3_3436, undefined, t196351, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t196352[] = {K2_88475, P15_88480, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_88483, Value(1.2)}; call(G.tube5_2709, undefined, t196352, uint32_t(5)); });
}
return undefined;
}
// constructor 109184
Value w14619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_88903 = c[0]; Value world_88904 = c[1]; Value seed2_88905 = c[2]; Value opt_88906 = c[3]; 
(void)({ const Value t197112 = gl_88903; set(self, NM(339), t197112, SITE(130415)); t197112; });
(void)({ const Value t197113 = world_88904; set(self, NM(975), t197113, SITE(130416)); t197113; });
(void)({ const Value t197117 = ({ Value t197116 = ({ const Value t197114 = seed2_88905; !t197114.none() ? t197114 : get(world_88904, NM(137), SITE(130417)); }); f336(t197116, ({ Obj* t197115 = object(5); t197115->put(NM(79), get(world_88904, NM(79), SITE(130418))); t197115->put(NM(293), get(world_88904, NM(377), SITE(130419))); t197115->put(NM(438), get(world_88904, NM(438), SITE(130420))); t197115->put(NM(440), get(world_88904, NM(440), SITE(130421))); copyInto(t197115, opt_88906); Value{t197115}; })); }); set(self, NM(4), t197117, SITE(130422)); t197117; });
(void)({ Value t197119 = get(self, NM(4), SITE(130424)); ({ const Value t197118 = get(world_88904, NM(454), SITE(130423)); set(t197119, NM(454), t197118, SITE(130425)); t197118; }); });
(void)({ const Value t197121 = ({ const Value t197120[] = {Value(512.0), Value(384.0)}; call(G.sheet2_3686, undefined, t197120, uint32_t(2)); }); set(self, NM(122), t197121, SITE(130426)); t197121; });
(void)({ const Value t197122 = construct(global(NM(439), SITE(130427)), nullptr, uint32_t(0)); set(self, NM(34), t197122, SITE(130428)); t197122; });
(void)({ const Value t197123 = Value(array()); set(self, NM(3329), t197123, SITE(130429)); t197123; });
(void)({ const double t197124 = 20.0; set(self, NM(154), Value(t197124), SITE(130430)); t197124; });
(void)({ const Value t197126 = made(SHAPE(2145), {construct(global(NM(439), SITE(130431)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t197125[] = {Value(G.TREE_3684), Value(G.TREE_3684)}; call(G.sheet2_3686, undefined, t197125, uint32_t(2)); })}); set(self, NM(250), t197126, SITE(130432)); t197126; });
(void)({ const double t197127 = 0.0; set(self, NM(1024), Value(t197127), SITE(130433)); t197127; });
(void)({ Value t197129 = get(self, NM(4), SITE(130434)); ({ const Value t197128 = Value(function(w14620, "", 1, {self}, 2)); set(t197129, NM(531), t197128, SITE(130435)); t197128; }); });
(void)({ const Value t197132 = ({ const Value t197130 = gl_88903; ({ const Value t197131[] = {Value(2048.0), Value(2048.0)}; invoke(t197130, NM(1397), SITE(130436), t197131, uint32_t(2)); }); }); set(self, NM(2806), t197132, SITE(130437)); t197132; });
(void)({ const bool t197133 = false; set(self, NM(604), Value(t197133), SITE(130438)); t197133; });
(void)({ const bool t197134 = false; set(self, NM(1094), Value(t197134), SITE(130439)); t197134; });
return self;
}
// young 110001
Value w14685(const Call& c) { (void)c;     Value name_89163 = c[0]; Value at18_89164 = c[1]; Value low9_89165 = c[2]; Value D10_89166 = c[3]; Value drop4_89167 = c[4]; 
return ((equal(name_89163, TX(8637)) && (less(at18_89164, Value(42.0), 0) || (less(D10_89166, Value(48.0), 0) && less(drop4_89167, Value(30.0), 0)))) ? (less(at18_89164, Value(26.0), 0) ? low9_89165 : TX(8639)) : (((less(at18_89164, Value(26.0), 0) && !equal(name_89163, TX(2461))) && !equal(name_89163, TX(7624))) ? low9_89165 : name_89163));
}
// paint 110881
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89405 = c[0]; Value sc_89406 = c[1]; Value L5_89407 = c[2]; Value i_89408 = c[3]; 
const Value t197849 = T6_89405; needObject(t197849); Value box11_89409 = get(t197849, NM(113), SITE(130959)); Value flat12_89410 = get(t197849, NM(582), SITE(130960)); Value m3_89411 = get(i_89408, NM(78), SITE(130961)); double x_89412 = 14.6; double o0_89413 = 7.2; double o1_89414 = 18.2; double y_89415 = 4.45; double t_89416 = 5.8; Value w_89417 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t197851 = listOf(({ const Value t197850[] = {get(sc_89406, NM(4), SITE(130962)), m3_89411}; call(G.bandsOf_654, undefined, t197850, uint32_t(2)); })); Value c0_89418 = element(t197851, 0.0); Value c1_89419 = element(t197851, 1.0);
(void)({ const Value t197852[] = {Value((num(m3_89411) - x_89412)), add(m3_89411, Value(x_89412)), Value(o0_89413), Value(o1_89414), Value(y_89415), Value(t_89416), w_89417, Value(3.0), Value(10.0)}; call(box11_89409, undefined, t197852, uint32_t(9)); });
if (less(get(sc_89406, NM(358), SITE(130963)), Value(0.2), 1)) {
(void)({ const Value t197853[] = {Value((num(m3_89411) - x_89412)), add(m3_89411, Value(x_89412)), Value(o0_89413), Value(o1_89414), ({ const Value t197854 = sc_89406; ({ const Value t197855[] = {w_89417}; invoke(t197854, NM(310), SITE(130964), t197855, uint32_t(1)); }); }), Value((t_89416 + 0.01))}; call(flat12_89410, undefined, t197853, uint32_t(6)); });
}
(void)({ const Value t197856[] = {T6_89405, L5_89407, Value(((num(m3_89411) - x_89412) - 0.03)), add(add(m3_89411, Value(x_89412)), Value(0.03)), Value((o0_89413 - 0.03)), Value((o1_89414 + 0.03)), Value(y_89415), Value((y_89415 + 0.24)), c0_89418}; call(G.ring3_3787, undefined, t197856, uint32_t(9)); });
(void)({ const Value t197857[] = {T6_89405, L5_89407, Value(((num(m3_89411) - x_89412) - 0.03)), add(add(m3_89411, Value(x_89412)), Value(0.03)), Value((o0_89413 - 0.03)), Value((o1_89414 + 0.03)), Value((t_89416 - 0.16)), Value((t_89416 + 0.02)), c1_89419}; call(G.ring3_3787, undefined, t197857, uint32_t(9)); });
for (Walk t197858(listed({Value((-9.9)), Value(9.9)})); t197858.next();) { Value s2_89425 = t197858.now();
{
(void)({ const Value t197859[] = {Value((num(add(m3_89411, s2_89425)) - 0.3)), add(add(m3_89411, s2_89425), Value(0.3)), Value((G.P13_3773 - 0.3)), Value((G.P13_3773 + 0.3)), Value(0.15), Value(y_89415), w_89417}; call(box11_89409, undefined, t197859, uint32_t(7)); });
(void)({ const Value t197860[] = {Value((num(add(m3_89411, s2_89425)) - 0.32)), add(add(m3_89411, s2_89425), Value(0.32)), Value((G.P13_3773 - 0.32)), Value((G.P13_3773 + 0.32)), Value(0.15), Value(1.3), c0_89418}; call(box11_89409, undefined, t197860, uint32_t(7)); });
}
}
Value hue3_89421 = listed({c1_89419, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_89418}); double b_89422 = (y_89415 + 0.3); double h4_89423 = (y_89415 + 1.02); double d_89424 = 0.04;
{ double e_89430 = 0.0;
for (; (e_89430 < 18.0); (e_89430 = (e_89430 + 1.0))) {
{
double s2_89431 = ({ double t197862 = (num(m3_89411) - 13.5); (t197862 + (1.5 * e_89430)); });
if ((std::fabs(((s2_89431 + 0.75) - num(m3_89411))) > 3.4)) {
(void)({ Value t197869 = ({ const Value t197863 = T6_89405; ({ const Value t197864[] = {Value((s2_89431 + 1.5)), Value((o0_89413 - d_89424)), Value(b_89422)}; invoke(t197863, NM(126), SITE(130965), t197864, uint32_t(3)); }); }); Value t197870 = ({ const Value t197865 = T6_89405; ({ const Value t197866[] = {Value(s2_89431), Value((o0_89413 - d_89424)), Value(b_89422)}; invoke(t197865, NM(126), SITE(130966), t197866, uint32_t(3)); }); }); Value t197871 = ({ const Value t197867 = T6_89405; ({ const Value t197868[] = {Value((s2_89431 + 0.75)), Value((o0_89413 - d_89424)), Value(h4_89423)}; invoke(t197867, NM(126), SITE(130967), t197868, uint32_t(3)); }); }); f14729(t197869, t197870, t197871, element(hue3_89421, Jmod(e_89430, 3.0)), L5_89407); });
}
}
} }
for (Walk t197872(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t197872.next();) { const Value t197873 = listOf(t197872.now()); Value o_89432 = element(t197873, 0.0); Value e_89433 = element(t197873, 1.0);
(void)({ Value t197880 = ({ const Value t197874 = T6_89405; ({ const Value t197875[] = {Value(((num(m3_89411) - x_89412) - d_89424)), o_89432, Value(b_89422)}; invoke(t197874, NM(126), SITE(130968), t197875, uint32_t(3)); }); }); Value t197881 = ({ const Value t197876 = T6_89405; ({ const Value t197877[] = {Value(((num(m3_89411) - x_89412) - d_89424)), add(o_89432, Value(1.2)), Value(b_89422)}; invoke(t197876, NM(126), SITE(130969), t197877, uint32_t(3)); }); }); Value t197882 = ({ const Value t197878 = T6_89405; ({ const Value t197879[] = {Value(((num(m3_89411) - x_89412) - d_89424)), add(o_89432, Value(0.6)), Value(h4_89423)}; invoke(t197878, NM(126), SITE(130970), t197879, uint32_t(3)); }); }); f14729(t197880, t197881, t197882, element(hue3_89421, e_89433), L5_89407); });
}
return Value(y_89415);
}
// wordFor 111232
Value w14778(const Call& c) { Globals& G = *now_; (void)c;     Value w_89728 = c[0]; Value i_89729 = c[1]; 
Value q2_89730 = ({ const Value t198341 = G.spec_3797; ({ const Value t198342[] = {i_89729}; invoke(t198341, NM(197), SITE(131224), t198342, uint32_t(1)); }); });
if (({ Value t198343 = q2_89730; equal(t198343, ({ 0.0; undefined; })); })) {
{
Value l_89731 = ({ const Value t198347 = ({ Value t198345; t198345 = ({ const Value t198346 = get(get(w_89728, NM(79), SITE(131225)), NM(561), SITE(131226)); if (t198346.none()) goto L198344; get(t198346, NM(1053), SITE(131227)); }); L198344: t198345; }); truthy(t198347) ? t198347 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t198348 = G.spec_3797; ({ const Value t198349[] = {i_89729, (q2_89730 = f243(w_89728, i_89729, ({ const Value t198350[] = {w_89728, i_89729, l_89731}; call(G.accentOf_657, undefined, t198350, uint32_t(3)); })))}; invoke(t198348, NM(200), SITE(131228), t198349, uint32_t(2)); }); });
}
}
return q2_89730;
}
// function 111929
Value w14843(const Call& c) { (void)c;   const Value X_90121 = c.fn->held_()[0];  Value t_90122 = c[0]; 
return Value((less(X_90121, Value((num(get(t_90122, NM(78), SITE(131562))) - 32.0)), 1) && less(X_90121, add(get(t_90122, NM(76), SITE(131563)), Value(32.0)), 0)));
}
// over19 113002
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value w_90238 = c[0]; Value i_90239 = c[1]; 
Value R5_90240 = (truthy(({ const Value t198999[] = {w_90238, i_90239}; call(G.inIndia_656, undefined, t198999, uint32_t(2)); })) ? G.FLAT2_3908 : ({ const Value t198998 = ({ Value t198997 = G.ROOFS5_3907; element(t198997, get(get(w_90238, NM(79), SITE(131678)), NM(50), SITE(131679))); }); truthy(t198998) ? t198998 : G.FLAT2_3908; }));
return ({ Value t199000 = get(get(w_90238, NM(79), SITE(131680)), NM(50), SITE(131681)); bool t199001 = equal(element(R5_90240, 0.0), TX(452)); f4190(t199000, i_90239, t199001, equal(element(R5_90240, 0.0), TX(190))); });
}
// ground7 113335
Value f14910(Value p_90372, Value side8_90373, Value d_90374, Value sc_90350) { 
return (less(d_90374, Value(0.5), 0) ? Value((num(get(p_90372, NM(221), SITE(131961))) - 0.02)) : ({ const Value t199392 = sc_90350; ({ const Value t199393[] = {p_90372, side8_90373, add((less(side8_90373, Value(0.0), 0) ? get(p_90372, NM(1764), SITE(131962)) : get(p_90372, NM(1765), SITE(131963))), d_90374), get(p_90372, NM(78), SITE(131964))}; invoke(t199392, NM(1228), SITE(131965), t199393, uint32_t(4)); }); }));
}
// ARC 113638
Value w14962(const Call& c) { (void)c;     Value f3_90651 = c[0]; Value u_90652 = c[1]; Value t199721 = c[2]; if (t199721.undef()) t199721 = Value(0.0); Value d_90653 = t199721; 
double a2_90654 = (-8.3); Value b_90655 = add(get(f3_90651, NM(1779), SITE(132259)), Value(1.4)); double r_90656 = ((num(b_90655) - a2_90654) / 2.0); double t_90657 = (M_PI * num(u_90652));
return listed({Value(({ double t199722 = (num(add(Value(a2_90654), b_90655)) / 2.0); (t199722 - ((r_90656 - num(d_90653)) * std::cos(t_90657))); })), Value((3.2 + ((3.7 - num(d_90653)) * Jpow(Jmax(0.0, std::sin(t_90657)), 0.92))))});
}
// field 113642
Value w14963(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_90471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_90658 = c[0]; Value t199723 = c[1]; if (t199723.undef()) t199723 = Value(24.0); Value n3_90659 = t199723; 
return Value(function(w14964, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_90471), 0)}, 2));
}
// stopNear 113949
Value f15032(Value s2_91076, Value stops2_91063) { 
return ({ const Value t200431 = stops2_91063; ({ const Value t200432[] = {Value(function(w15033, "", 1, {s2_91076}, 2))}; invoke(t200431, NM(56), SITE(132555), t200432, uint32_t(1)); }); });
}
Value w15032(const Call& c) { (void)c; const Value stops2_91063 = c.fn->held_()[0]; return Value(f15032(c[0], stops2_91063)); }
// function 114020
Value w15056(const Call& c) { (void)c;   const Value clip2_91183 = c.fn->held_()[0]; const Value side8_91187 = c.fn->held_()[1]; const Value z0_91194 = c.fn->held_()[2]; const Value k_91176 = c.fn->held_()[3];  Value f3_91195 = c[0]; 
Value z2_91196 = (truthy(clip2_91183) ? ({ const Value t200507[] = {side8_91187, get(f3_91195, NM(78), SITE(132592)), z0_91194}; call(clip2_91183, undefined, t200507, uint32_t(3)); }) : z0_91194); Value shut3_91197 = ({ const Value t200510 = clip2_91183; !truthy(t200510) ? t200510 : ({ const Value t200508 = get(get(k_91176, NM(1379), SITE(132593)), NM(3283), SITE(132594)); ({ const Value t200509[] = {Value(function(w15057, "", 1, {f3_91195}, 2))}; invoke(t200508, NM(56), SITE(132595), t200509, uint32_t(1)); }); }); });
return Value((less(side8_91187, Value(0.0), 0) ? ({ double t200511 = (30.0 - num(z2_91196)); Jmin(t200511, (truthy(shut3_91197) ? (-8.6) : (-num(get(f3_91195, NM(1764), SITE(132596)))))); }) : ({ double t200512 = (num(add(get(f3_91195, NM(1779), SITE(132597)), z2_91196)) - 35.6); Jmax(t200512, num((truthy(shut3_91197) ? add(get(f3_91195, NM(1779), SITE(132598)), Value(1.6)) : get(f3_91195, NM(1765), SITE(132599))))); })));
}
// function 114109
Value w15081(const Call& c) { (void)c;   const Value o_91305 = c.fn->held_()[0]; const double e_91309 = num(c.fn->held_()[1]);  Value f3_91315 = c[0]; 
return Value((num(({ const Value t200703[] = {f3_91315}; call(o_91305, undefined, t200703, uint32_t(1)); })) - e_91309));
}
// tram 114160
Value w15111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91406 = c[0]; Value h4_91407 = c[1]; Value Q6_91408 = c[2]; Value l_91409 = c[3]; const Value t200790 = c[4]; needObject(t200790); Value z_91410 = get(t200790, NM(139), SITE(132804)); 
if (less(get(Q6_91408, NM(115), SITE(132805)), Value(0.0), 1)) {
return undefined;
}
const Value t200791 = k_91406; needObject(t200791); Value band7_91411 = get(t200791, NM(725), SITE(132806)); Value fine2_91412 = get(t200791, NM(631), SITE(132807)); Value m3_91413 = ({ const Value t200792 = l_91409; ({ const Value t200793[] = {Value(function(w15112, "", 1, {h4_91407}, 2))}; invoke(t200792, NM(53), SITE(132808), t200793, uint32_t(1)); }); });
if (less(lengthOf(m3_91413, SITE(132809)), Value(2.0), 0)) {
return undefined;
}
for (Walk t200794(listed({Value((-G.TRACK2_3947)), Value(G.TRACK2_3947)})); t200794.next();) { Value e_91415 = t200794.now();
{
Value o_91416 = Value(function(w15113, "o", 1, {Q6_91408, z_91410, e_91415, self}, 2));
if (!truthy(fine2_91412)) {
{
(void)({ const Value t200795[] = {m3_91413, Value(function(w15114, "", 1, {o_91416}, 2)), Value(0.14), Value(function(w15115, "", 1, {o_91416}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3364), SITE(132810))}; call(band7_91411, undefined, t200795, uint32_t(7)); });
continue;
}
}
(void)({ const Value t200796[] = {m3_91413, Value(function(w15116, "", 1, {o_91416}, 2)), Value(0.13), Value(function(w15117, "", 1, {o_91416}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3364), SITE(132811))}; call(band7_91411, undefined, t200796, uint32_t(7)); });
for (Walk t200797(listed({Value((-0.72)), Value(0.72)})); t200797.next();) { Value x_91422 = t200797.now();
(void)({ const Value t200798[] = {m3_91413, Value(function(w15118, "", 1, {o_91416, x_91422}, 2)), Value(0.15), Value(function(w15119, "", 1, {o_91416, x_91422}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3364), SITE(132812))}; call(band7_91411, undefined, t200798, uint32_t(7)); });
}
}
}
return undefined;
}
// function 114265
Value w15141(const Call& c) { (void)c;   const Value s2_91572 = c.fn->held_()[0];  Value p_91579 = c[0]; Value q2_91580 = c[1]; 
return Value(({ Value t201002 = ({ const Value t200998 = p_91579; ({ const Value t200999[] = {s2_91572}; invoke(t200998, NM(363), SITE(132971), t200999, uint32_t(1)); }); }); (num(t201002) - num(({ const Value t201000 = q2_91580; ({ const Value t201001[] = {s2_91572}; invoke(t201000, NM(363), SITE(132972), t201001, uint32_t(1)); }); }))); }));
}
// far 114339
Value w15149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91602 = c[0]; 
Value a2_91603 = ({ const Value t201047 = get(get(self, NM(763), SITE(133019)), NM(126), SITE(133020)); !t201047.none() ? t201047 : get(get(self, NM(763), SITE(133021)), NM(78), SITE(133022)); }); Value b_91604 = ({ const Value t201048 = get(get(self, NM(763), SITE(133023)), NM(127), SITE(133024)); !t201048.none() ? t201048 : get(get(self, NM(763), SITE(133025)), NM(76), SITE(133026)); });
return Value((less(s2_91602, a2_91603, 0) ? (num(a2_91603) - num(s2_91602)) : (less(s2_91602, b_91604, 1) ? (num(s2_91602) - num(b_91604)) : 0.0)));
}
// dark3 115216
Value w15228(const Call& c) { (void)c;     Value c2_91992 = c[0]; Value k_91993 = c[1]; 
return ({ const Value t201678 = c2_91992; ({ const Value t201679[] = {Value(function(w15229, "", 1, {k_91993}, 2))}; invoke(t201678, NM(16), SITE(133618), t201679, uint32_t(1)); }); });
}
// chute 116077
Value w15255(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_7742;
}
// step 116850
Value w15304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92210 = c[0]; Value t202184 = c[1]; if (t202184.undef()) t202184 = Value(object()); const Value t202185 = t202184; needObject(t202185); Value t202186 = get(t202185, NM(1865), SITE(133905)); if (t202186.undef()) t202186 = Value(0.0); Value phase2_92211 = t202186; Value t202187 = get(t202185, NM(1864), SITE(133906)); if (t202187.undef()) t202187 = Value(0.0); Value pos_92212 = t202187; Value t202188 = get(t202185, NM(188), SITE(133907)); if (t202188.undef()) t202188 = Value(0.0); Value v_92213 = t202188; Value hour_92214 = get(t202185, NM(133), SITE(133908)); Value t202189 = get(t202185, NM(975), SITE(133909)); if (t202189.undef()) t202189 = Value(true); Value live3_92215 = t202189; Value t202190 = get(t202185, NM(1808), SITE(133910)); if (t202190.undef()) t202190 = Value(200.0); Value finish2_92216 = t202190; 
if (!truthy(get(self, NM(1867), SITE(133911)))) {
return undefined;
}
(void)({ const Value t202191 = self; const Value t202193 = get(t202191, NM(153), SITE(133912)); const Value t202194 = add(t202193, dt_92210); set(t202191, NM(153), t202194, SITE(133913)); t202194; });
(void)({ const Value t202195 = hour_92214; set(self, NM(133), t202195, SITE(133914)); t202195; });
(void)({ const Value t202196 = finish2_92216; set(self, NM(312), t202196, SITE(133915)); t202196; });
if (less(phase2_92211, Value(2.0), 3)) {
{
(void)({ const bool t202197 = true; set(self, NM(2081), Value(t202197), SITE(133916)); t202197; });
(void)({ const bool t202198 = true; set(self, NM(2327), Value(t202198), SITE(133917)); t202198; });
}
} else {
if (truthy(({ const bool t202199 = equal(phase2_92211, Value(0.0)); !t202199 ? Value(t202199) : get(self, NM(2327), SITE(133918)); }))) {
{
(void)({ const bool t202200 = false; set(self, NM(2327), Value(t202200), SITE(133919)); t202200; });
(void)({ const bool t202201 = false; set(self, NM(2081), Value(t202201), SITE(133920)); t202201; });
(void)({ const Value t202202 = get(self, NM(153), SITE(133921)); set(self, NM(1200), t202202, SITE(133922)); t202202; });
}
}
}
if (truthy(({ const Value t202207 = ({ const Value t202204 = ({ const Value t202203 = live3_92215; !truthy(t202203) ? t202203 : Value(equal(phase2_92211, Value(0.0))); }); !truthy(t202204) ? t202204 : Value(!truthy(get(self, NM(2081), SITE(133923)))); }); !truthy(t202207) ? t202207 : Value((({ Value t202206 = get(self, NM(153), SITE(133924)); (num(t202206) - num(({ const Value t202205 = get(self, NM(1200), SITE(133925)); truthy(t202205) ? t202205 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t202208 = true; set(self, NM(2081), Value(t202208), SITE(133926)); t202208; });
if ((equal(get(self, NM(146), SITE(133927)), Value(0.0)) || less(({ const Value t202209[] = {get(self, NM(137), SITE(133928)), Value(72.0), get(self, NM(146), SITE(133929)), Value(Jround(num(get(self, NM(153), SITE(133930)))))}; call(G.hash_264, undefined, t202209, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t202210 = self; invoke(t202210, NM(1089), SITE(133931), nullptr, uint32_t(0)); });
}
}
}
Value A3_92217 = get(self, NM(2149), SITE(133932));
(void)({ const bool t202211 = false; set(self, NM(1094), Value(t202211), SITE(133933)); t202211; });
if (truthy(A3_92217)) {
{
(void)({ const Value t202212 = A3_92217; const Value t202214 = get(t202212, NM(153), SITE(133934)); const Value t202215 = add(t202214, Value((num(dt_92210) * 1.0))); set(t202212, NM(153), t202215, SITE(133935)); t202215; });
if ((less(get(A3_92217, NM(153), SITE(133936)), Value(4.0), 1) || less(phase2_92211, Value(1.0), 3))) {
(void)({ const double t202217 = Jmin(1.0, num(({ Value t202216 = get(A3_92217, NM(1186), SITE(133937)); add(t202216, Value((num(dt_92210) * 1.5))); }))); set(A3_92217, NM(1186), Value(t202217), SITE(133938)); t202217; });
}
bool left_92218 = false;
for (Walk t202218(get(A3_92217, NM(731), SITE(133939))); t202218.next();) { Value q2_92219 = t202218.now();
{
(void)({ const Value t202220 = q2_92219; Value t202219 = get(t202220, NM(265), SITE(133940)); if (t202219.none()) { t202219 = Value(0.0); set(t202220, NM(265), t202219, SITE(133941)); } t202219; });
if (!equal(get(A3_92217, NM(1354), SITE(133942)), Value(1.0))) {
(void)({ const double t202221 = 0.0; set(q2_92219, NM(265), Value(t202221), SITE(133943)); t202221; });
}
}
}
(void)({ const double t202222 = 1.0; set(A3_92217, NM(1354), Value(t202222), SITE(133944)); t202222; });
for (Walk t202223(get(A3_92217, NM(731), SITE(133945))); t202223.next();) { Value q2_92220 = t202223.now();
{
if ((({ Value t202224 = get(A3_92217, NM(153), SITE(133946)); less(t202224, get(q2_92220, NM(1030), SITE(133947)), 1); }) || less(phase2_92211, Value(1.0), 3))) {
(void)({ const Value t202225 = q2_92220; const Value t202227 = get(t202225, NM(265), SITE(133948)); const Value t202228 = add(t202227, Value(({ double t202230 = ({ double t202229 = (num(dt_92210) * num(get(q2_92220, NM(188), SITE(133949)))); (t202229 * (1.0 + (0.35 * num(get(A3_92217, NM(1186), SITE(133950)))))); }); (t202230 * (less(phase2_92211, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t202225, NM(265), t202228, SITE(133951)); t202228; });
}
Value o_92221 = ({ const Value t202231 = self; ({ const Value t202232[] = {q2_92220}; invoke(t202231, NM(520), SITE(133952), t202232, uint32_t(1)); }); });
if (less(o_92221, Value(G.WAY3_4051), 0)) {
(void)(left_92218 = true);
}
if (less(o_92221, Value((({ double t202233 = G.WAY3_4051; (t202233 - G.OUT4_4045); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t202238 = get(q2_92220, NM(3385), SITE(133953)); !truthy(t202238) ? t202238 : Value(({ double t202237 = ({ Value t202236 = ({ const Value t202234 = self; ({ const Value t202235[] = {q2_92220}; invoke(t202234, NM(2182), SITE(133954), t202235, uint32_t(1)); }); }); (num(t202236) * num(get(A3_92217, NM(131), SITE(133955)))); }); (t202237 < ((-(less(get(A3_92217, NM(131), SITE(133956)), Value(0.0), 1) ? (-G.EL_4042) : G.ER_4043)) - 0.4)); })); }))) {
(void)({ const bool t202239 = true; set(self, NM(1094), Value(t202239), SITE(133957)); t202239; });
}
}
}
}
}
if (truthy(({ const Value t202243 = ({ const Value t202242 = ({ const Value t202241 = ({ const Value t202240 = get(self, NM(1094), SITE(133958)); !truthy(t202240) ? t202240 : Value(equal(phase2_92211, Value(0.0))); }); !truthy(t202241) ? t202241 : Value(less(pos_92212, Value((-1.0)), 1)); }); !truthy(t202242) ? t202242 : Value((std::fabs(num(v_92213)) < 0.2)); }); !truthy(t202243) ? t202243 : Value(!truthy(get(A3_92217, NM(2196), SITE(133959)))); }))) {
{
(void)({ const double t202244 = 1.0; set(A3_92217, NM(2196), Value(t202244), SITE(133960)); t202244; });
(void)({ const Value t202245 = get(self, NM(1295), SITE(133961)); ({ const Value t202246[] = {TX(1279)}; invoke(t202245, NM(2), SITE(133962), t202246, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1094), SITE(133963))) && !truthy(get(A3_92217, NM(742), SITE(133964))))) {
{
(void)({ const bool t202247 = true; set(A3_92217, NM(742), Value(t202247), SITE(133965)); t202247; });
if (truthy(get(A3_92217, NM(2196), SITE(133966)))) {
(void)({ const Value t202248 = get(self, NM(1295), SITE(133967)); ({ const Value t202249[] = {TX(1705)}; invoke(t202248, NM(2), SITE(133968), t202249, uint32_t(1)); }); });
}
}
}
if (!left_92218) {
{
(void)({ Value t202251 = get(self, NM(2732), SITE(133970)); Value t202252 = get(A3_92217, NM(65), SITE(133971)); ({ const double t202250 = (-num(get(A3_92217, NM(131), SITE(133969)))); put(t202251, t202252, Value(t202250)); t202250; }); });
(void)({ const Value t202253 = null; set(self, NM(2149), t202253, SITE(133972)); t202253; });
}
}
}
}
if (equal(get(self, NM(1098), SITE(133973)), TX(227))) {
{
(void)({ const Value t202254 = self; const Value t202256 = get(t202254, NM(535), SITE(133974)); const double t202257 = (num(t202256) - num(dt_92210)); set(t202254, NM(535), Value(t202257), SITE(133975)); t202257; });
if (less(get(self, NM(535), SITE(133976)), Value((-7.0)), 0)) {
{
(void)({ const double t202259 = (26.0 + (30.0 * num(({ const Value t202258[] = {get(self, NM(137), SITE(133977)), Value(73.0), Value(Jround(num(get(self, NM(153), SITE(133978)))))}; call(G.hash_264, undefined, t202258, uint32_t(3)); })))); set(self, NM(535), Value(t202259), SITE(133979)); t202259; });
}
}
if ((less(get(self, NM(535), SITE(133980)), Value(0.0), 0) && !truthy(get(self, NM(2457), SITE(133981))))) {
{
(void)({ const double t202260 = 1.0; set(self, NM(2457), Value(t202260), SITE(133982)); t202260; });
(void)({ const Value t202261 = get(self, NM(1295), SITE(133983)); ({ const Value t202262[] = {TX(152)}; invoke(t202261, NM(2), SITE(133984), t202262, uint32_t(1)); }); });
}
}
if (less(get(self, NM(535), SITE(133985)), Value(0.0), 1)) {
(void)({ const double t202263 = 0.0; set(self, NM(2457), Value(t202263), SITE(133986)); t202263; });
}
double to2_92222 = ((less(get(self, NM(535), SITE(133987)), Value(0.0), 0) && less(get(self, NM(535), SITE(133988)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t202264 = self; const Value t202266 = get(t202264, NM(1034), SITE(133989)); const Value t202267 = add(t202266, ({ const Value t202268[] = {Value((to2_92222 - num(get(self, NM(1034), SITE(133990))))), Value(((-num(dt_92210)) * 0.8)), Value((num(dt_92210) * 0.8))}; call(G.clamp4_260, undefined, t202268, uint32_t(3)); })); set(t202264, NM(1034), t202267, SITE(133991)); t202267; });
}
}
return undefined;
}
// eased 118554
Value w15405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(351), SITE(134687))) && !truthy(get(get(self, NM(4), SITE(134688)), NM(123), SITE(134689)))));
}
// sow 119211
Value w15514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_93225 = c[0]; Value S37_93226 = c[1]; 
Value list5_93227 = get(out10_93225, NM(75), SITE(135805));
(void)({ const Value t204358 = self; ({ const Value t204359[] = {out10_93225, S37_93226, made(SHAPE(2209), {({ const Value t204360 = list5_93227; ({ const Value t204361[] = {Value(function(w15515, "", 1, {}, 2))}; invoke(t204360, NM(53), SITE(135806), t204361, uint32_t(1)); }); }), ({ const Value t204362 = list5_93227; ({ const Value t204363[] = {Value(function(w15516, "", 1, {}, 2))}; invoke(t204362, NM(53), SITE(135807), t204363, uint32_t(1)); }); }), ({ const Value t204364 = list5_93227; ({ const Value t204365[] = {Value(function(w15517, "", 1, {}, 2))}; invoke(t204364, NM(53), SITE(135808), t204365, uint32_t(1)); }); }), ({ const Value t204366 = list5_93227; ({ const Value t204367[] = {Value(function(w15518, "", 1, {}, 2))}; invoke(t204366, NM(53), SITE(135809), t204367, uint32_t(1)); }); })})}; invoke(t204358, NM(3350), SITE(135810), t204359, uint32_t(3)); }); });
return undefined;
}
// livery 123284
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95167 = c[0]; Value s2_95168 = c[1]; Value t208615 = c[2]; if (t208615.undef()) t208615 = get(get(P15_95167, NM(143), SITE(139428)), NM(770), SITE(139429)); Value k_95169 = t208615; 
return ({ const Value t208616[] = {P15_95167, ({ const Value t208617[] = {s2_95168}; call(G.shell2_4228, undefined, t208617, uint32_t(1)); }), Value(function(w15882, "", 0, {k_95169, P15_95167}, 2))}; call(G.inside9_4230, undefined, t208616, uint32_t(3)); });
}
// nose 124218
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95340 = c[0]; 
(void)({ Value t209637 = ({ const Value t209636[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_4222, undefined, t209636, uint32_t(4)); }); f5033(P15_95340, t209637, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t209638 = P15_95340; ({ const Value t209639[] = {TX(1999), ({ const Value t209640[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_4222, undefined, t209640, uint32_t(4)); })}; invoke(t209638, NM(287), SITE(139722), t209639, uint32_t(2)); }); });
Value d_95341 = ({ const Value t209641[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t209641, uint32_t(7)); });
(void)({ const Value t209642[] = {P15_95340, d_95341, Value(74.0), Value(94.0)}; call(G.hole2_4248, undefined, t209642, uint32_t(4)); });
(void)({ const Value t209643[] = {P15_95340, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(378), Value(0.85), Value(2.0)}; call(G.slats_4247, undefined, t209643, uint32_t(9)); });
(void)({ const Value t209644[] = {P15_95340, ({ const Value t209645[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_4225, undefined, t209645, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_4248, undefined, t209644, uint32_t(4)); });
(void)({ const Value t209646 = P15_95340; ({ const Value t209647[] = {({ const Value t209648[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_4224, undefined, t209648, uint32_t(4)); }), TX(246)}; invoke(t209646, NM(127), SITE(139723), t209647, uint32_t(2)); }); });
(void)f5043(P15_95340, 72.0, 52.0, 4.0);
return undefined;
}
// function 124302
Value w15956(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95351 = c.fn->held_()[0];   
return ({ const Value t209738 = P15_95351; ({ const Value t209739[] = {({ const Value t209740[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_4223, undefined, t209740, uint32_t(4)); }), TX(246), Value(0.5)}; invoke(t209738, NM(202), SITE(139751), t209739, uint32_t(3)); }); });
}
// lid 124986
Value w16010(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95476 = c[0]; 
(void)({ const Value t210479 = P15_95476; ({ const Value t210480[] = {({ const Value t210481[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_4223, undefined, t210481, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t210479, NM(202), SITE(139956), t210480, uint32_t(2)); }); });
return undefined;
}
// nose 125151
Value w16026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95505 = c[0]; 
(void)f5064(P15_95505, 0.0);
(void)({ const Value t210652 = P15_95505; ({ const Value t210653[] = {({ const Value t210654[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_4223, undefined, t210654, uint32_t(4)); }), TX(2634)}; invoke(t210652, NM(127), SITE(140011), t210653, uint32_t(2)); }); });
return undefined;
}
// drawbar 125937
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95653 = c[0]; Value t211357 = c[1]; if (t211357.undef()) t211357 = Value(46.0); Value y_95654 = t211357; Value t211358 = c[2]; if (t211358.undef()) t211358 = Value(46.0); Value w_95655 = t211358; 
(void)({ const Value t211359 = P15_95653; ({ const Value t211360[] = {glue({TX(264), w_95655, TX(1), add(y_95654, Value(6.0)), TX(9428), Value((num(y_95654) - 2.0))}), Value(6.0), TX(2656), Value(1.0)}; invoke(t211359, NM(579), SITE(140233), t211360, uint32_t(4)); }); });
(void)({ const Value t211361 = P15_95653; ({ const Value t211362[] = {glue({TX(264), w_95655, TX(1), add(y_95654, Value(3.4)), TX(9428), Value((num(y_95654) - 4.6))}), Value(1.2), TX(246), Value(0.5)}; invoke(t211361, NM(579), SITE(140234), t211362, uint32_t(4)); }); });
(void)({ const Value t211363 = P15_95653; ({ const Value t211364[] = {({ const Value t211365[] = {Value((-6.0)), Value((num(y_95654) - 9.0)), Value(6.0), add(y_95654, Value(7.0)), Value(3.0)}; call(G.bx3_4223, undefined, t211365, uint32_t(5)); }), TX(2634)}; invoke(t211363, NM(202), SITE(140235), t211364, uint32_t(2)); }); });
(void)({ const Value t211366 = P15_95653; ({ const Value t211367[] = {({ const Value t211368[] = {Value(12.0), Value(4.0), Value(17.0), add(y_95654, Value(14.0)), Value(1.0)}; call(G.bx3_4223, undefined, t211368, uint32_t(5)); }), TX(2655)}; invoke(t211366, NM(202), SITE(140236), t211367, uint32_t(2)); }); });
(void)({ const Value t211369 = P15_95653; ({ const Value t211370[] = {({ const Value t211371[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_4224, undefined, t211371, uint32_t(4)); }), TX(2674)}; invoke(t211369, NM(202), SITE(140237), t211370, uint32_t(2)); }); });
return undefined;
}
// nose 126984
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95864 = c[0]; 
(void)f5080(P15_95864);
(void)({ const Value t212718[] = {P15_95864, TX(216), ({ const Value t212719[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_4223, undefined, t212719, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212718, uint32_t(3)); });
(void)({ const Value t212720[] = {P15_95864, TX(1999), ({ const Value t212721[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_4223, undefined, t212721, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212720, uint32_t(3)); });
return undefined;
}
// lid 127515
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95968 = c[0]; 
(void)({ const Value t213262 = P15_95968; ({ const Value t213263[] = {({ const Value t213264[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_4223, undefined, t213264, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t213262, NM(202), SITE(140896), t213263, uint32_t(3)); }); });
return undefined;
}
// function 127682
Value w16221(const Call& c) { (void)c;     Value v_96003 = c[0]; 
return Value((std::fabs(num(get(v_96003, NM(7), SITE(140942)))) > 0.01));
}
// front 130884
Value w16357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96887 = c[0]; 
(void)({ const Value t219969 = P15_96887; ({ const Value t219970[] = {({ const Value t219971[] = {TX(10822)}; call(G.half2_4379, undefined, t219971, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), TX(2634)})})}; invoke(t219969, NM(266), SITE(143186), t219970, uint32_t(4)); }); });
(void)({ const Value t219972 = P15_96887; ({ const Value t219973[] = {({ const Value t219974[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box7_4384, undefined, t219974, uint32_t(4)); }), TX(246)}; invoke(t219972, NM(202), SITE(143187), t219973, uint32_t(2)); }); });
(void)({ const Value t219975 = P15_96887; ({ const Value t219976[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t219975, NM(754), SITE(143188), t219976, uint32_t(3)); }); });
(void)({ const Value t219977[] = {P15_96887, ({ const Value t219978[] = {G.E58f_4417}; call(G.half2_4379, undefined, t219978, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_4386, undefined, t219977, uint32_t(6)); });
(void)({ const Value t219979[] = {P15_96887, ({ const Value t219980[] = {TX(10823)}; call(G.half2_4379, undefined, t219980, uint32_t(1)); }), ({ const Value t219981[] = {TX(10824)}; call(G.half2_4379, undefined, t219981, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane6_4388, undefined, t219979, uint32_t(5)); });
(void)({ const Value t219982 = P15_96887; ({ const Value t219983[] = {({ const Value t219984[] = {TX(10825)}; call(G.run4_4382, undefined, t219984, uint32_t(1)); }), Value(1.0), TX(246), Value(0.9)}; invoke(t219982, NM(204), SITE(143189), t219983, uint32_t(4)); }); });
(void)({ const Value t219985 = P15_96887; ({ const Value t219986[] = {({ const Value t219987[] = {TX(10826)}; call(G.run4_4382, undefined, t219987, uint32_t(1)); }), Value(1.0), TX(246), Value(0.9)}; invoke(t219985, NM(204), SITE(143190), t219986, uint32_t(4)); }); });
(void)({ const Value t219988 = P15_96887; ({ const Value t219989[] = {({ const Value t219990[] = {TX(10827)}; call(G.half2_4379, undefined, t219990, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.6), TX(293), Value(0.16)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t219988, NM(266), SITE(143191), t219989, uint32_t(4)); }); });
(void)({ const Value t219991 = P15_96887; ({ const Value t219992[] = {({ const Value t219993[] = {TX(10828)}; call(G.run4_4382, undefined, t219993, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t219991, NM(579), SITE(143192), t219992, uint32_t(4)); }); });
(void)({ const Value t219994 = P15_96887; ({ const Value t219995[] = {({ const Value t219996[] = {TX(10829)}; call(G.shut_4381, undefined, t219996, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(293), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t219994, NM(1923), SITE(143193), t219995, uint32_t(4)); }); });
(void)({ const Value t219997 = P15_96887; ({ const Value t219998[] = {({ const Value t219999[] = {TX(10830)}; call(G.arch2_4380, undefined, t219999, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.7)}; invoke(t219997, NM(204), SITE(143194), t219998, uint32_t(4)); }); });
(void)({ const Value t220000 = P15_96887; ({ const Value t220001[] = {({ const Value t220002[] = {TX(10831)}; call(G.half2_4379, undefined, t220002, uint32_t(1)); }), TX(246)}; invoke(t220000, NM(202), SITE(143195), t220001, uint32_t(2)); }); });
for (Walk t220003(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t220003.next();) { Value y_96888 = t220003.now();
(void)({ const Value t220004 = P15_96887; ({ const Value t220005[] = {({ const Value t220006[] = {glue({TX(9822), y_96888, TX(9602), Value((36.0 + ((num(y_96888) - 56.0) * 0.2))), TX(1), y_96888, TX(9602), Value((36.2 + ((num(y_96888) - 56.0) * 0.2))), TX(1), add(y_96888, Value(1.7)), TX(9823), add(y_96888, Value(1.7)), TX(347)})}; call(G.half2_4379, undefined, t220006, uint32_t(1)); }), y_96888, add(y_96888, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t220004, NM(266), SITE(143196), t220005, uint32_t(4)); }); });
}
(void)({ const Value t220007 = P15_96887; ({ const Value t220008[] = {({ const Value t220009[] = {TX(10832)}; call(G.shut_4381, undefined, t220009, uint32_t(1)); }), TX(246), Value(0.9)}; invoke(t220007, NM(127), SITE(143197), t220008, uint32_t(3)); }); });
(void)({ const Value t220010 = P15_96887; ({ const Value t220011[] = {TX(216), ({ const Value t220012[] = {TX(10833)}; call(G.shut_4381, undefined, t220012, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t220010, NM(287), SITE(143198), t220011, uint32_t(3)); }); });
(void)({ const Value t220013 = P15_96887; ({ const Value t220014[] = {({ const Value t220015[] = {TX(10833)}; call(G.shut_4381, undefined, t220015, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(246), Value(0.28)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.24)})})}; invoke(t220013, NM(1923), SITE(143199), t220014, uint32_t(4)); }); });
for (Walk t220016(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t220016.next();) { Value x_96889 = t220016.now();
(void)({ const Value t220017 = P15_96887; ({ const Value t220018[] = {glue({TX(264), x_96889, TX(10834)}), Value(0.25), TX(2634), Value(0.45)}; invoke(t220017, NM(579), SITE(143200), t220018, uint32_t(4)); }); });
}
(void)({ const Value t220019 = P15_96887; ({ const Value t220020[] = {({ const Value t220021[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_4383, undefined, t220021, uint32_t(3)); }), Value(0.35), TX(2634), Value(0.4)}; invoke(t220019, NM(579), SITE(143201), t220020, uint32_t(4)); }); });
(void)({ const Value t220022 = P15_96887; ({ const Value t220023[] = {TX(1999), ({ const Value t220024[] = {TX(10835)}; call(G.shut_4381, undefined, t220024, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t220022, NM(287), SITE(143202), t220023, uint32_t(3)); }); });
(void)({ const Value t220025 = P15_96887; ({ const Value t220026[] = {({ const Value t220027[] = {TX(10836)}; call(G.shut_4381, undefined, t220027, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t220025, NM(127), SITE(143203), t220026, uint32_t(2)); }); });
(void)({ const Value t220028 = P15_96887; ({ const Value t220029[] = {({ const Value t220030[] = {TX(10837)}; call(G.half2_4379, undefined, t220030, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t220028, NM(266), SITE(143204), t220029, uint32_t(4)); }); });
(void)({ const Value t220031 = P15_96887; ({ const Value t220032[] = {({ const Value t220033[] = {TX(10838)}; call(G.arch2_4380, undefined, t220033, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t220031, NM(204), SITE(143205), t220032, uint32_t(4)); }); });
(void)({ const Value t220034 = P15_96887; ({ const Value t220035[] = {({ const Value t220036[] = {TX(10839)}; call(G.arch2_4380, undefined, t220036, uint32_t(1)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t220034, NM(204), SITE(143206), t220035, uint32_t(4)); }); });
(void)({ const Value t220037 = P15_96887; ({ const Value t220038[] = {({ const Value t220039[] = {TX(10840)}; call(G.half2_4379, undefined, t220039, uint32_t(1)); }), TX(246)}; invoke(t220037, NM(202), SITE(143207), t220038, uint32_t(2)); }); });
for (Walk t220040(listed({Value(37.0), Value(39.6)})); t220040.next();) { Value y_96890 = t220040.now();
(void)({ const Value t220041 = P15_96887; ({ const Value t220042[] = {glue({TX(10841), y_96890, TX(10842)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t220041, NM(204), SITE(143208), t220042, uint32_t(4)); }); });
}
(void)({ const Value t220043 = P15_96887; ({ const Value t220044[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t220043, NM(670), SITE(143209), t220044, uint32_t(4)); }); });
(void)({ const Value t220045 = P15_96887; ({ const Value t220046[] = {({ const Value t220047[] = {TX(10843)}; call(G.half2_4379, undefined, t220047, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(293), Value(0.16)}), listed({Value(0.5), TX(1913), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t220045, NM(266), SITE(143210), t220046, uint32_t(4)); }); });
(void)({ const Value t220048 = P15_96887; ({ const Value t220049[] = {({ const Value t220050[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box7_4384, undefined, t220050, uint32_t(5)); }), TX(246)}; invoke(t220048, NM(127), SITE(143211), t220049, uint32_t(2)); }); });
(void)({ const Value t220051 = P15_96887; ({ const Value t220052[] = {({ const Value t220053[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box7_4384, undefined, t220053, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t220051, NM(127), SITE(143212), t220052, uint32_t(2)); }); });
(void)({ const Value t220054 = P15_96887; ({ const Value t220055[] = {({ const Value t220056[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box7_4384, undefined, t220056, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t220054, NM(1923), SITE(143213), t220055, uint32_t(4)); }); });
for (Walk t220057(listed({Value(52.0), Value(56.0), Value(60.0)})); t220057.next();) { Value x_96891 = t220057.now();
(void)({ const Value t220058 = P15_96887; ({ const Value t220059[] = {glue({TX(264), x_96891, TX(10844)}), Value(0.25), TX(2634), Value(0.5)}; invoke(t220058, NM(579), SITE(143214), t220059, uint32_t(4)); }); });
}
(void)({ const Value t220060 = P15_96887; ({ const Value t220061[] = {({ const Value t220062[] = {TX(10845)}; call(G.run4_4382, undefined, t220062, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t220060, NM(579), SITE(143215), t220061, uint32_t(4)); }); });
return undefined;
}
// side5 133844
Value w16490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97569 = c[0]; Value d_97570 = c[1]; Value x02_97571 = c[2]; Value x12_97572 = c[3]; Value stops2_97573 = c[4]; 
(void)({ const Value t225304 = P15_97569; ({ const Value t225305[] = {d_97570, x02_97571, x12_97572, stops2_97573}; invoke(t225304, NM(1922), SITE(145143), t225305, uint32_t(4)); }); });
(void)({ const Value t225306 = P15_97569; ({ const Value t225307[] = {({ const Value t225308[] = {d_97570}; call(G.mir_4469, undefined, t225308, uint32_t(1)); }), Value((-num(x02_97571))), Value((-num(x12_97572))), stops2_97573}; invoke(t225306, NM(1922), SITE(145144), t225307, uint32_t(4)); }); });
return undefined;
}
// X 134966
double f16536(double x_97826, Value s2_97823) { 
return (33.0 + (num(s2_97823) * x_97826));
}
// mesh3 135230
Value f16545(double q2_97882, double x02_97883, double x12_97884, double y02_97885, double y12_97886, double w_97887, double h4_97888, Value c3_97889, double a2_97890, Value P15_97872) { 
Value p_97891 = TX(2);
double n3_97892 = (w_97887 / 2.0);
{ double i_97893 = 0.0; Box* x_97894 = box(Value(x02_97883));
for (bool t227808 = false;; t227808 = true) { if (t227808) { x_97894 = box(x_97894->v); (void)(x_97894->v = add(x_97894->v, Value((n3_97892 * 1.5))));
(i_97893 = (i_97893 + 1.0));
 } if (!less(x_97894->v, Value(x12_97884), 0)) break;
{ Box* y_97895 = box(Value((y02_97885 + (truthy(Jmod(i_97893, 2.0)) ? (h4_97888 / 2.0) : 0.0))));
for (bool t227809 = false;; t227809 = true) { if (t227809) { y_97895 = box(y_97895->v); (void)(y_97895->v = add(y_97895->v, Value(h4_97888)));
 } if (!less(y_97895->v, Value(y12_97886), 0)) break;
{
Value v_97896 = ({ const Value t227810 = listed({listed({Value(n3_97892), Value(0.0)}), listed({Value((n3_97892 / 2.0)), Value((h4_97888 / 2.0))}), listed({Value(((-n3_97892) / 2.0)), Value((h4_97888 / 2.0))}), listed({Value((-n3_97892)), Value(0.0)}), listed({Value(((-n3_97892) / 2.0)), Value(((-h4_97888) / 2.0))})}); ({ const Value t227811[] = {Value(function(w16546, "", 1, {Value(reinterpret_cast<uint64_t>(x_97894), 0), Value(reinterpret_cast<uint64_t>(y_97895), 0)}, 2))}; invoke(t227810, NM(16), SITE(146107), t227811, uint32_t(1)); }); });
(void)(p_97891 = ({ Value t227814 = p_97891; add(t227814, add(add(TX(264), ({ const Value t227812 = v_97896; ({ const Value t227813[] = {TX(245)}; invoke(t227812, NM(17), SITE(146108), t227813, uint32_t(1)); }); })), TX(235))); }));
}
} }
} }
(void)({ const Value t227815 = P15_97872; ({ const Value t227816[] = {p_97891, Value(q2_97882), c3_97889, Value(a2_97890)}; invoke(t227815, NM(579), SITE(146109), t227816, uint32_t(4)); }); });
return undefined;
}
// light 135583
Value w16560(const Call& c) { (void)c;     Value t_97969 = c[0]; Value lamps4_97970 = c[1]; 
return Value(!!truthy(lamps4_97970));
}
// flick2 138507
Value w16668(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98728 = c[0]; Value x_98729 = c[1]; Value y_98730 = c[2]; 
(void)({ const Value t233662 = P15_98728; ({ const Value t233663[] = {({ const Value t233664[] = {x_98729, y_98730, Value(1.3)}; call(G.ov4_4383, undefined, t233664, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t233662, NM(202), SITE(148268), t233663, uint32_t(2)); }); });
(void)({ const Value t233665 = P15_98728; ({ const Value t233666[] = {({ const Value t233667[] = {x_98729, y_98730, Value(0.8)}; call(G.ov4_4383, undefined, t233667, uint32_t(3)); }), TX(246)}; invoke(t233665, NM(202), SITE(148269), t233666, uint32_t(2)); }); });
(void)({ const Value t233668 = P15_98728; ({ const Value t233669[] = {glue({TX(264), x_98729, TX(1), y_98730, TX(13495)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t233668, NM(204), SITE(148270), t233669, uint32_t(4)); }); });
return undefined;
}
// beat 140553
Value w16906(const Call& c) { (void)c;     Value q2_99775 = c[0]; 
return Value(({ double t236761 = (less(get(q2_99775, NM(1934), SITE(149766)), Value(260.0), 1) ? 1.0 : (less(get(q2_99775, NM(1934), SITE(149765)), Value(110.0), 1) ? 2.0 : (less(get(q2_99775, NM(1934), SITE(149764)), Value(45.0), 1) ? 3.0 : 6.0))); (t236761 * (truthy(get(q2_99775, NM(1116), SITE(149768))) ? (less(get(q2_99775, NM(1934), SITE(149767)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// function 142444
Value w17044(const Call& c) { Globals& G = *now_; (void)c;   const Value o_100701 = c.fn->held_()[0]; const Value H6_100690 = c.fn->held_()[1];   
return ({ const Value t239181[] = {o_100701, H6_100690}; call(G.stands2_4709, undefined, t239181, uint32_t(2)); });
}
// trail 142655
Value w17065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_100864 = c[0]; Value p_100865 = c[1]; Value v_100866 = c[2]; const Value t239501 = c[3]; needObject(t239501); Value len3_100867 = get(t239501, NM(59), SITE(152137)); Value w_100868 = get(t239501, NM(4), SITE(152138)); Value much2_100869 = get(t239501, NM(249), SITE(152139)); Value col_100870 = get(t239501, NM(194), SITE(152140)); Value time_100871 = get(t239501, NM(154), SITE(152141)); Value wind_100872 = get(t239501, NM(302), SITE(152142)); Value t239502 = get(t239501, NM(471), SITE(152143)); if (t239502.undef()) t239502 = Value(1.0); Value high4_100873 = t239502; Value t239503 = get(t239501, NM(137), SITE(152144)); if (t239503.undef()) t239503 = Value(0.0); Value seed2_100874 = t239503; 
double speed_100875 = ({ Value t239504 = element(v_100866, 0.0); Jhypot(num(t239504), num(element(v_100866, 2.0))); });
if ((less(much2_100869, Value(0.02), 0) || (speed_100875 < 5.0))) {
return undefined;
}
double N9_100876 = 11.0; double life_100877 = (0.95 + (0.35 * num(high4_100873))); double dx_100878 = (num(element(v_100866, 0.0)) / speed_100875); double dz_100879 = (num(element(v_100866, 2.0)) / speed_100875);
{ Box* i_100880 = box(Value(0.0));
for (bool t239505 = false;; t239505 = true) { if (t239505) { i_100880 = box(i_100880->v); (i_100880->v = Value((num(i_100880->v) + 1.0)));
 } if (!less(i_100880->v, Value(N9_100876), 0)) break;
{
double u_100882 = ({ double t239507 = ({ double t239506 = (num(time_100871) / life_100877); (t239506 * (0.85 + (0.3 * f17066(1.0, i_100880, seed2_100874)))); }); (t239507 + f17066(2.0, i_100880, seed2_100874)); }); double k_100883 = std::floor(u_100882); double q2_100884 = (u_100882 - k_100883); Value h22_100885 = ({ const Value t239508 = Value(function(w17067, "", 1, {}, 2)); ({ const Value t239509[] = {Value((std::sin(num(add(Value(((k_100883 * 7.13) + (num(i_100880->v) * 3.1))), seed2_100874))) * 9137.3))}; call(t239508, undefined, t239509, uint32_t(1)); }); }); double age2_100886 = (q2_100884 * life_100877); double back6_100887 = (({ double t239510 = (num(len3_100867) * 0.5); (t239510 * (truthy(Jmod(num(i_100880->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_100875 * age2_100886) * (1.0 - (0.32 * std::exp(((-age2_100886) * 3.0)))))); double side8_100888 = ({ double t239512 = ({ double t239511 = ((truthy(double(i32(num(i_100880->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_100868)); (t239511 * (0.32 + (0.25 * num(h22_100885)))); }); (t239512 + (((num(h22_100885) - 0.5) * age2_100886) * 2.2)); }); double up6_100889 = (0.12 + ((num(high4_100873) * (0.35 + (0.75 * num(h22_100885)))) * (1.0 - std::exp(((-age2_100886) * 3.2))))); double r_100890 = ((0.3 + (1.5 * Jpow(age2_100886, 0.75))) * (0.65 + (0.35 * num(high4_100873))));
(void)({ const Value t239513 = self; ({ const Value t239514[] = {Value(({ double t239515 = ((num(element(p_100865, 0.0)) - (dx_100878 * back6_100887)) - (dz_100879 * side8_100888)); (t239515 + ((num(element(wind_100872, 0.0)) * age2_100886) * 0.55)); })), add(element(p_100865, 1.0), Value(Jmax(up6_100889, (r_100890 * 0.85)))), Value(({ double t239516 = ((num(element(p_100865, 2.0)) - (dz_100879 * back6_100887)) + (dx_100878 * side8_100888)); (t239516 + ((num(element(wind_100872, 2.0)) * age2_100886) * 0.55)); })), Value(r_100890), col_100870, Value((((num(much2_100869) * 0.3) * Jpow((1.0 - q2_100884), 1.4)) * Jmin(1.0, (q2_100884 * 9.0))))}; invoke(t239513, NM(621), SITE(152145), t239514, uint32_t(6)); }); });
}
} }
(void)({ id_100864; undefined; });
return undefined;
}
// css6 142801
Value w17077(const Call& c) { (void)c;     Value c2_100937 = c[0]; Value t239618 = c[1]; if (t239618.undef()) t239618 = Value(1.0); Value a2_100938 = t239618; 
return glue({TX(94), Value(double(i32(num(element(c2_100937, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_100937, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_100937, 2.0))) | i32(0.0))), TX(1), a2_100938, TX(22)});
}
// function 143531
Value w17134(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_101160 = c.fn->held_()[0]; const Value st6_101156 = c.fn->held_()[1]; const Value back6_101172 = c.fn->held_()[2]; const Value K2_101191 = c.fn->held_()[3]; const Value L5_101192 = c.fn->held_()[4]; const Value visible_101197 = c.fn->held_()[5]; const double cover3_101266 = num(c.fn->held_()[6]); const Value wet__101198 = c.fn->held_()[7];   
return f5130(self, s2_101160, (({ Value t240882 = get(st6_101156, NM(3573), SITE(153336)); !equal(t240882, ({ 0.0; undefined; })); }) ? (num(s2_101160) - 300.0) : ((num(s2_101160) - num(back6_101172)) - 4.0)), K2_101191, L5_101192, (3.912 / Jmax(30.0, num(visible_101197))), cover3_101266, wet__101198);
}
// function 143734
Value w17165(const Call& c) { (void)c;     Value i_101335 = c[0]; 
return ({ Value t241038; t241038 = ({ const Value t241039 = i_101335; if (t241039.none()) goto L241037; get(t241039, NM(482), SITE(153462)); }); L241037: t241038; });
}
// top 144245
Value w17215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_101757 = c[0]; 
const Value t241955 = listOf(get(self, NM(49), SITE(154215))); Value a2_101758 = element(t241955, 0.0); Value b_101759 = element(t241955, 1.0); Value c2_101760 = element(t241955, 2.0);
if ((({ Value t241956 = element(b_101759, 0.0); (num(t241956) - num(element(a2_101758, 0.0))); }) < 1.0)) {
return ({ const Value t241957[] = {element(b_101759, 1.0), element(c2_101760, 1.0), Value(({ double t241959 = (num(u_101757) - num(element(b_101759, 0.0))); (t241959 / ({ Value t241958 = element(c2_101760, 0.0); (num(t241958) - num(element(b_101759, 0.0))); })); }))}; call(G.mix11_4767, undefined, t241957, uint32_t(3)); });
}
return (less(u_101757, element(b_101759, 0.0), 0) ? ({ const Value t241960[] = {element(a2_101758, 1.0), element(b_101759, 1.0), Value(({ double t241962 = (num(u_101757) - num(element(a2_101758, 0.0))); (t241962 / ({ Value t241961 = element(b_101759, 0.0); (num(t241961) - num(element(a2_101758, 0.0))); })); }))}; call(G.mix11_4767, undefined, t241960, uint32_t(3)); }) : ({ const Value t241963[] = {element(b_101759, 1.0), element(c2_101760, 1.0), Value(({ double t241965 = (num(u_101757) - num(element(b_101759, 0.0))); (t241965 / ({ Value t241964 = element(c2_101760, 0.0); (num(t241964) - num(element(b_101759, 0.0))); })); }))}; call(G.mix11_4767, undefined, t241963, uint32_t(3)); }));
}
// billow2 147685
Value w17495(const Call& c) { Globals& G = *now_; (void)c;     Value ty_102895 = c[0]; Value n3_102896 = c[1]; Value t245674 = c[2]; if (t245674.undef()) t245674 = element(element(G.SM_4022, ty_102895), 0.0); Value col_102897 = t245674; 
Value kind3_102898 = add(Value((num(ty_102895) * 4.0)), n3_102896); Value key7_102899 = add(kind3_102898, col_102897);
if (isIn(key7_102899, G.BILLOWS_4907)) {
return element(G.BILLOWS_4907, key7_102899);
}
if (((G.held4_4908 = (G.held4_4908 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4907 = Value(object()));
(void)(G.held4_4908 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t245675 = null; put(G.BILLOWS_4907, key7_102899, t245675); t245675; });
}
Value c2_102900 = ({ const Value t245676 = global(NM(5), SITE(156475)); ({ const Value t245677[] = {TX(19)}; invoke(t245676, NM(41), SITE(156476), t245677, uint32_t(1)); }); }); Value g_102901 = ({ const Value t245678 = c2_102900; ({ const Value t245679[] = {TX(20)}; invoke(t245678, NM(43), SITE(156477), t245679, uint32_t(1)); }); }); Value h4_102902 = ({ const Value t245680[] = {({ const Value t245681 = col_102897; ({ const Value t245682[] = {Value(1.0)}; invoke(t245681, NM(232), SITE(156479), t245682, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(722), SITE(156478)), undefined, t245680, uint32_t(2)); }); Value rgb12_102903 = listed({Value(double(i32(num(h4_102902)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_102902)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_102902)) & i32(255.0)))});
(void)({ const double t245684 = ({ const double t245683 = 96.0; set(c2_102900, NM(42), Value(t245683), SITE(156480)); t245683; }); set(c2_102900, NM(29), Value(t245684), SITE(156481)); t245684; });
Box* q2_102904 = box(Value(((num(kind3_102898) * 7.13) + 1.0)));

{ double i_102906 = 0.0;
for (; (i_102906 < 9.0); (i_102906 = (i_102906 + 1.0))) {
{
double a2_102907 = ({ double t245686 = (i_102906 * 2.4); (t245686 + f17496(q2_102904)); }); double d_102908 = (truthy(i_102906) ? (12.0 + (13.0 * f17496(q2_102904))) : 0.0); double X_102909 = (48.0 + (std::cos(a2_102907) * d_102908)); double Y_102910 = (48.0 + (std::sin(a2_102907) * d_102908)); double R5_102911 = (truthy(i_102906) ? (13.0 + (9.0 * f17496(q2_102904))) : 27.0); double up6_102912 = (1.0 + (0.14 * (f17496(q2_102904) - 0.5))); Value G21_102913 = ({ const Value t245687 = g_102901; ({ const Value t245688[] = {Value(X_102909), Value(Y_102910), Value(0.0), Value(X_102909), Value(Y_102910), Value(R5_102911)}; invoke(t245687, NM(44), SITE(156482), t245688, uint32_t(6)); }); }); Value t_102914 = ({ const Value t245691 = ({ const Value t245689 = rgb12_102903; ({ const Value t245690[] = {Value(function(w17497, "", 1, {Value(up6_102912)}, 2))}; invoke(t245689, NM(16), SITE(156483), t245690, uint32_t(1)); }); }); invoke(t245691, NM(17), SITE(156484), nullptr, uint32_t(0)); });
for (Walk t245692(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t245692.next();) { const Value t245693 = listOf(t245692.now()); Value p_102916 = element(t245693, 0.0); Value o_102917 = element(t245693, 1.0);
(void)({ const Value t245694 = G21_102913; ({ const Value t245695[] = {p_102916, glue({TX(94), t_102914, TX(1), o_102917, TX(22)})}; invoke(t245694, NM(45), SITE(156485), t245695, uint32_t(2)); }); });
}
(void)({ const Value t245696 = G21_102913; set(g_102901, NM(27), t245696, SITE(156486)); t245696; });
(void)({ const Value t245697 = g_102901; ({ const Value t245698[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t245697, NM(46), SITE(156487), t245698, uint32_t(4)); }); });
}
} }
return ({ const Value t245699 = c2_102900; put(G.BILLOWS_4907, key7_102899, t245699); t245699; });
}
// gone2 148656
Value f17563(double r_103377, double n3_103378, Value c2_103350) { 
return ({ const Value t247556 = ({ const Value t247555 = ({ const Value t247554 = ({ const Value t247553 = ({ const Value t247552 = c2_103350; !truthy(t247552) ? t247552 : Value(less(get(c2_103350, NM(421), SITE(158036)), Value(0.75), 1)); }); !truthy(t247553) ? t247553 : Value((n3_103378 == 4.0)); }); !truthy(t247554) ? t247554 : Value((r_103377 > 0.0)); }); !truthy(t247555) ? t247555 : Value((r_103377 < 4.0)); }); !truthy(t247556) ? t247556 : get(c2_103350, NM(3170), SITE(158037)); });
}
// thick 149146
double f17585(Value i_103634, Value n3_103628) { 
return (0.022 + ({ double t248176 = (0.05 * Jmin(1.0, (num(i_103634) / 3.0))); (t248176 * Jmin(1.0, ((((num(n3_103628) - 1.0) - num(i_103634)) / 1.5) + 0.4))); }));
}
// Y 149341
double f17600(Value q2_103698, Value y_103691, Value k_103690) { 
return (num(y_103691) - (num(q2_103698) * num(k_103690)));
}
// clamp20 149507
Value w17608(const Call& c) { (void)c;     Value x_103776 = c[0]; Value t248640 = c[1]; if (t248640.undef()) t248640 = Value(0.0); Value a2_103777 = t248640; Value t248641 = c[2]; if (t248641.undef()) t248641 = Value(1.0); Value b_103778 = t248641; 
return (less(x_103776, a2_103777, 0) ? a2_103777 : (less(x_103776, b_103778, 1) ? b_103778 : x_103776));
}
// floor 150354
Value w17674(const Call& c) { (void)c;   const Value foot8_104263 = c.fn->held_()[0]; const Value box11_104261 = c.fn->held_()[1];  Value a2_104270 = c[0]; Value b_104271 = c[1]; 
return Value(((less(b_104271, Value(0.06), 0) || less(a2_104270, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t249791 = add(foot8_104263, Value(2.0)); (num(t249791) / num(get(box11_104261, NM(203), SITE(160120)))); }))));
}
// function 151309
Value w17757(const Call& c) { (void)c;     Value c2_104722 = c[0]; 
return Value(equal(get(get(c2_104722, NM(1230), SITE(161745)), NM(3789), SITE(161746)), Value(12.0)));
}
// end2 151590
Value w17806(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_104785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_104791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_104793 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_104788 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_104792 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_104789 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside7_104797 = c.fn->held_()[6]; const Value settle4_104801 = c.fn->held_()[7]; Box* land2_104794 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at18_104795 = c.fn->held_()[9]; const Value side8_104796 = c.fn->held_()[10];  Value keep4_104815 = c[0]; 
(void)(id_104785->v = null);
if (!truthy(on13_104791->v)) {
return undefined;
}
(void)(on13_104791->v = Value(false));
double d_104816 = num((truthy(({ const Value t251619 = ({ const Value t251616 = keep4_104815; !truthy(t251616) ? t251616 : way4_104793->v; }); !truthy(t251619) ? t251619 : Value((({ double t251617 = std::fabs(num(dx_104788->v)); (t251617 > (num(W9_104792->v) * 0.28)); }) || ((std::fabs(num(vx_104789->v)) > 0.35) && (({ Value t251618 = vx_104789->v; (num(t251618) * num(dx_104788->v)); }) > 0.0)))); })) ? way4_104793->v : Value(0.0))); Value to2_104817 = (truthy(d_104816) ? ({ const Value t251620[] = {Value(d_104816)}; call(beside7_104797, undefined, t251620, uint32_t(1)); }) : Value((-1.0))); double ms_104818 = (equal(({ Value t251622; t251622 = ({ const Value t251623 = get(self, NM(3778), SITE(161994)); const Value t251624 = get(t251623, NM(2540), SITE(161995)); if (t251624.none()) goto L251621; call(t251624, t251623, nullptr, uint32_t(0)); }); L251621: t251622; }), Value(false)) ? 0.0 : 200.0);
(void)f17803((((-d_104816) * num(W9_104792->v)) * 1.08), ms_104818, at18_104795);
Value f3_104819 = Value(function(w17807, "f3", 0, {Value(d_104816), to2_104817, side8_104796, at18_104795, self}, 2));
(void)(land2_104794->v = made(SHAPE(2466), {f3_104819, ({ const Value t251625[] = {settle4_104801, Value(ms_104818)}; call(global(NM(588), SITE(161996)), undefined, t251625, uint32_t(2)); })}));
return undefined;
}
// function 151697
Value w17827(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_104826 = c.fn->held_()[0]; const Value t_104832 = c.fn->held_()[1];  Value e_104864 = c[0]; 
Value u_104865 = ({ const Value t251832 = get(e_104864, NM(3799), SITE(162208)); ({ const Value t251833[] = {TX(14274)}; invoke(t251832, NM(3800), SITE(162209), t251833, uint32_t(1)); }); });
if (truthy(u_104865)) {
{
(void)({ const Value t251834 = get(self, NM(3778), SITE(162210)); ({ const Value t251835[] = {i_104826, Value(num(get(get(u_104865, NM(80), SITE(162211)), NM(1159), SITE(162212))))}; invoke(t251834, NM(297), SITE(162213), t251835, uint32_t(2)); }); });
(void)({ const Value t251838 = ({ const Value t251836 = get(self, NM(113), SITE(162214)); ({ const Value t251837[] = {TX(14274)}; invoke(t251836, NM(2546), SITE(162215), t251837, uint32_t(1)); }); }); ({ const Value t251839[] = {Value(function(w17828, "", 1, {u_104865}, 2))}; invoke(t251838, NM(21), SITE(162216), t251839, uint32_t(1)); }); });
(void)({ Value t251844 = ({ const Value t251841 = get(self, NM(113), SITE(162218)); ({ const Value t251842[] = {TX(14275)}; invoke(t251841, NM(2542), SITE(162219), t251842, uint32_t(1)); }); }); ({ const Value t251843 = get(({ const Value t251840[] = {i_104826}; call(G.worn_935, undefined, t251840, uint32_t(1)); }), NM(146), SITE(162217)); set(t251844, NM(84), t251843, SITE(162220)); t251843; }); });
(void)({ const Value t251845 = self; invoke(t251845, NM(115), SITE(162221), nullptr, uint32_t(0)); });
Value c3_104868 = ({ const Value t251846 = get(self, NM(75), SITE(162222)); ({ const Value t251847[] = {glue({TX(14276), i_104826, TX(14277)})}; invoke(t251846, NM(2542), SITE(162223), t251847, uint32_t(1)); }); });
if (truthy(c3_104868)) {
(void)f5238(c3_104868, i_104826, made(SHAPE(773), {Value(17.0), get(G.C_30, NM(39), SITE(162224))}));
}
return undefined;
}
}
Value k_104866 = ({ Value t251849; t251849 = ({ const Value t251850 = get(get(e_104864, NM(3799), SITE(162225)), NM(80), SITE(162226)); if (t251850.none()) goto L251848; get(t251850, NM(153), SITE(162227)); }); L251848: t251849; });
if (!looseEqual(k_104866, null)) {
{
(void)({ const double t251851 = num(k_104866); set(t_104832, NM(939), Value(t251851), SITE(162228)); t251851; });
(void)({ const Value t251852 = self; invoke(t251852, NM(35), SITE(162229), nullptr, uint32_t(0)); });
(void)({ const Value t251855 = ({ const Value t251853 = get(self, NM(113), SITE(162230)); ({ const Value t251854[] = {TX(14278)}; invoke(t251853, NM(2546), SITE(162231), t251854, uint32_t(1)); }); }); ({ const Value t251856[] = {Value(function(w17829, "", 1, {k_104866}, 2))}; invoke(t251855, NM(21), SITE(162232), t251856, uint32_t(1)); }); });
(void)({ Value t251860 = ({ const Value t251857 = get(self, NM(113), SITE(162233)); ({ const Value t251858[] = {TX(14279)}; invoke(t251857, NM(2542), SITE(162234), t251858, uint32_t(1)); }); }); ({ const Value t251859 = element(element(G.TYRES_4988, k_104866), 1.0); set(t251860, NM(84), t251859, SITE(162235)); t251859; }); });
return undefined;
}
}
Value x_104867 = ({ Value t251862; t251862 = get(({ const Value t251866 = ({ const Value t251863 = get(e_104864, NM(3799), SITE(162236)); const Value t251864 = get(t251863, NM(3800), SITE(162237)); if (t251864.none()) goto L251861; ({ const Value t251865[] = {TX(14280)}; call(t251864, t251863, t251865, uint32_t(1)); }); }); if (t251866.none()) goto L251861; get(t251866, NM(80), SITE(162238)); }), NM(7), SITE(162239)); L251861: t251862; });
if (!truthy(x_104867)) {
return undefined;
}
if (equal(x_104867, TX(9177))) {
return ({ const Value t251867 = self; invoke(t251867, NM(3814), SITE(162240), nullptr, uint32_t(0)); });
}
if (equal(x_104867, TX(14281))) {
return ({ Value t251869; t251869 = ({ const Value t251872 = ({ const Value t251870 = get(self, NM(113), SITE(162241)); ({ const Value t251871[] = {TX(14282)}; invoke(t251870, NM(2542), SITE(162242), t251871, uint32_t(1)); }); }); if (t251872.none()) goto L251868; ({ const Value t251873[] = {made(SHAPE(2468), {TX(2989), TX(14283)})}; invoke(t251872, NM(3806), SITE(162243), t251873, uint32_t(1)); }); }); L251868: t251869; });
}
if (((equal(x_104867, TX(2335)) || equal(x_104867, TX(3025))) || equal(x_104867, TX(39)))) {
(void)({ const Value t251874 = get(self, NM(3778), SITE(162244)); ({ const Value t251875[] = {x_104867}; invoke(t251874, NM(1089), SITE(162245), t251875, uint32_t(1)); }); });
}
if (equal(x_104867, TX(3318))) {
(void)({ const Value t251876 = get(self, NM(3778), SITE(162246)); ({ const Value t251877[] = {TX(2989)}; invoke(t251876, NM(3816), SITE(162247), t251877, uint32_t(1)); }); });
}
if (equal(x_104867, TX(14284))) {
{
(void)({ const Value t251878 = get(self, NM(3778), SITE(162248)); invoke(t251878, NM(2433), SITE(162249), nullptr, uint32_t(0)); });
(void)({ const Value t251879 = TX(14285); set(get(e_104864, NM(3799), SITE(162250)), NM(84), t251879, SITE(162251)); t251879; });
}
}
if (equal(x_104867, TX(5062))) {
{
(void)({ const Value t251880 = get(get(self, NM(3778), SITE(162252)), NM(1624), SITE(162253)); ({ const Value t251881[] = {add(TX(14286), i_104826), null}; invoke(t251880, NM(200), SITE(162254), t251881, uint32_t(2)); }); });
(void)({ const Value t251882 = get(get(self, NM(3778), SITE(162255)), NM(1624), SITE(162256)); ({ const Value t251883[] = {add(TX(14185), i_104826), null}; invoke(t251882, NM(200), SITE(162257), t251883, uint32_t(2)); }); });
(void)({ const Value t251884 = get(self, NM(3778), SITE(162258)); invoke(t251884, NM(3803), SITE(162259), nullptr, uint32_t(0)); });
(void)({ const Value t251885 = self; ({ const Value t251886[] = {i_104826}; invoke(t251885, NM(399), SITE(162260), t251886, uint32_t(1)); }); });
}
}
if (equal(x_104867, TX(3211))) {
(void)({ const Value t251887 = get(self, NM(3778), SITE(162261)); ({ const Value t251888[] = {TX(3211)}; invoke(t251887, NM(3816), SITE(162262), t251888, uint32_t(1)); }); });
}
return undefined;
}
// function 152855
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value v_105155 = c[0]; 
return ({ const Value t253001 = get(v_105155, NM(229), SITE(163457)); !truthy(t253001) ? t253001 : Value(!truthy(({ const Value t252999 = G.SAD_5040; ({ const Value t253000[] = {get(v_105155, NM(2291), SITE(163458))}; invoke(t252999, NM(58), SITE(163459), t253000, uint32_t(1)); }); }))); });
}
// function 153099
Value w17966(const Call& c) { (void)c;   const Value out10_105270 = c.fn->held_()[0];  Value v3_105282 = c[0]; 
return Value(!truthy(({ const Value t253513 = out10_105270; ({ const Value t253514[] = {Value(function(w17967, "", 1, {v3_105282}, 2))}; invoke(t253513, NM(56), SITE(163952), t253514, uint32_t(1)); }); })));
}
// function 153554
Value w18112(const Call& c) { (void)c;     Value e_105522 = c[0]; 
return Value((({ Value t254731 = ({ const Value t254727 = e_105522; ({ const Value t254728[] = {TX(61), TX(218), TX(3617)}; invoke(t254727, NM(54), SITE(164794), t254728, uint32_t(3)); }); }); (num(t254731) * num(({ const Value t254729 = e_105522; ({ const Value t254730[] = {Value((-1.0)), Value(4.0)}; invoke(t254729, NM(405), SITE(164795), t254730, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153563
Value w18120(const Call& c) { (void)c;     Value e_105530 = c[0]; 
return Value((({ double t254776 = ({ Value t254773 = ({ const Value t254768 = e_105530; ({ const Value t254769[] = {TX(1996), TX(66)}; invoke(t254768, NM(54), SITE(164815), t254769, uint32_t(2)); }); }); (num(t254773) * num(({ Value t254772 = ({ double t254771 = ({ double t254770 = (num(get(e_105530, NM(3949), SITE(164816))) * 1.4); (t254770 + (0.6 * num(get(e_105530, NM(293), SITE(164817))))); }); add(Value(t254771), get(e_105530, NM(732), SITE(164818))); }); add(t254772, Value((0.4 * num(get(e_105530, NM(352), SITE(164819)))))); }))); }); (t254776 * num(({ const Value t254774 = e_105530; ({ const Value t254775[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t254774, NM(438), SITE(164820), t254775, uint32_t(3)); }); }))); }) * 0.9));
}
// function 153603
Value w18157(const Call& c) { Globals& G = *now_; (void)c;     Value e_105567 = c[0]; 
return Value((({ double t255109 = ({ Value t255107 = ({ const Value t255104 = e_105567; ({ const Value t255105[] = {Value(800.0)}; invoke(t255104, NM(218), SITE(164953), t255105, uint32_t(1)); }); }); (num(t255107) * num(({ Value t255106 = get(e_105567, NM(293), SITE(164954)); add(t255106, get(e_105567, NM(732), SITE(164955))); }))); }); (t255109 * (truthy(({ const Value t255108[] = {e_105567, TX(39), TX(2193), TX(14453)}; call(G.at15_5054, undefined, t255108, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 153776
Value w18270(const Call& c) { (void)c;     Value e_105688 = c[0]; 
return Value(({ double t255744 = ({ double t255742 = (equal(get(e_105688, NM(79), SITE(165269)), TX(34)) ? (1.6 * double(equal(get(e_105688, NM(404), SITE(165268)), TX(61)))) : 1.0); (t255742 * num(({ const Value t255740 = e_105688; ({ const Value t255741[] = {Value(1800.0)}; invoke(t255740, NM(218), SITE(165270), t255741, uint32_t(1)); }); }))); }); (t255744 * ({ double t255743 = (num(get(e_105688, NM(3949), SITE(165271))) * 1.8); (t255743 + (0.22 * num(get(e_105688, NM(293), SITE(165272))))); })); }));
}
// function 153843
Value w18331(const Call& c) { (void)c;     Value e_105749 = c[0]; 
return Value((({ double t256137 = ({ Value t256134 = ({ const Value t256131 = e_105749; ({ const Value t256132[] = {TX(1996), TX(218), TX(66)}; invoke(t256131, NM(54), SITE(165489), t256132, uint32_t(3)); }); }); (num(t256134) * num(({ Value t256133 = get(e_105749, NM(352), SITE(165490)); add(t256133, Value((0.6 * num(get(e_105749, NM(732), SITE(165491)))))); }))); }); (t256137 * num(({ const Value t256135 = e_105749; ({ const Value t256136[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t256135, NM(438), SITE(165492), t256136, uint32_t(3)); }); }))); }) * 1.2));
}
// between 153921
Value w18382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t256521 = listOf(c[0]); Value a2_105802 = element(t256521, 0.0); Value b_105803 = element(t256521, 1.0); 
return add(a2_105802, Value(({ double t256523 = (num(b_105803) - num(a2_105802)); (t256523 * num(({ const Value t256522 = self; invoke(t256522, NM(1347), SITE(165729), nullptr, uint32_t(0)); }))); })));
}
// function 154492
Value w18456(const Call& c) { (void)c;   const Value i_106099 = c.fn->held_()[0]; const Value T6_106100 = c.fn->held_()[1];  Value q3_106114 = c[0]; 
return Value(((equal(get(q3_106114, NM(116), SITE(166829)), TX(14523)) && ({ double t257688 = std::fabs(({ Value t257687 = get(q3_106114, NM(78), SITE(166830)); (num(t257687) - num(get(i_106099, NM(78), SITE(166831)))); })); (t257688 < (num(get(T6_106100, NM(189), SITE(166832))) / 2.0)); })) && ({ Value t257689 = get(q3_106114, NM(139), SITE(166833)); less(t257689, Value((num(get(i_106099, NM(139), SITE(166834))) - 60.0)), 1); })));
}
// C8 154891
Value w18497(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_106264 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_106266 = c[0]; Value w_106267 = c[1]; Value d_106268 = c[2]; 
if (truthy(({ const bool t258303 = !equal(get(self, NM(79), SITE(167382)), TX(536)); t258303 ? Value(t258303) : ({ const Value t258301 = k_106266; ({ const Value t258302[] = {TX(254)}; invoke(t258301, NM(380), SITE(167383), t258302, uint32_t(1)); }); }); }))) {
(void)({ const Value t258304 = self; ({ const Value t258305[] = {k_106266, w_106267, Value((num(d_106268) - 3.0)), made(SHAPE(2493), {get(q2_106264->v, NM(115), SITE(167384)), Value(0.3)})}; invoke(t258304, NM(3908), SITE(167385), t258305, uint32_t(4)); }); });
}
return undefined;
}
// function 154971
Value w18503(const Call& c) { (void)c;   const Value H6_106279 = c.fn->held_()[0];  Value k2_106292 = c[0]; 
return element(element(H6_106279, k2_106292), 0.0);
}
// db3 155667
Value w18573(const Call& c) { (void)c;     Value v_106610 = c[0]; 
return Value(Jpow(10.0, (num(v_106610) / 20.0)));
}
// meet 155927
Value w18603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259729 = self; Value t259728 = get(t259729, NM(2170), SITE(168785)); if (!truthy(t259728)) { t259728 = ({ const Value t259736 = ({ const Value t259734 = ({ const Value t259732 = ({ const Value t259730[] = {({ const Value t259731[] = {TX(14552), TX(13736)}; construct(global(NM(3501), SITE(168788)), t259731, uint32_t(2)); })}; call(global(NM(1285), SITE(168787)), undefined, t259730, uint32_t(1)); }); ({ const Value t259733[] = {Value(function(w18604, "", 1, {}, 2))}; invoke(t259732, NM(1296), SITE(168789), t259733, uint32_t(1)); }); }); ({ const Value t259735[] = {Value(function(w18605, "", 0, {}, 2))}; invoke(t259734, NM(2770), SITE(168790), t259735, uint32_t(1)); }); }); ({ const Value t259737[] = {Value(function(w18606, "", 1, {self}, 2))}; invoke(t259736, NM(1296), SITE(168791), t259737, uint32_t(1)); }); }); set(t259729, NM(2170), t259728, SITE(168786)); } t259728; });
}
// idle 156244
Value w18697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_106946 = restArgs(c, 0); 
if (truthy(({ const Value t260438 = ({ const bool t260431 = (!truthy(get(self, NM(2056), SITE(169300))) || !truthy(get(get(self, NM(200), SITE(169301)), NM(2467), SITE(169302)))); t260431 ? Value(t260431) : ({ const Value t260430 = self; invoke(t260430, NM(1094), SITE(169303), nullptr, uint32_t(0)); }); }); truthy(t260438) ? t260438 : Value(({ double t260437 = ({ Value t260433 = ({ const Value t260432 = global(NM(585), SITE(169304)); invoke(t260432, NM(586), SITE(169305), nullptr, uint32_t(0)); }); (num(t260433) - num(get(self, NM(2298), SITE(169306)))); }); (t260437 < ({ double t260436 = (num(({ Value t260434 = G.IDLE3_5118; element(t260434, get(get(self, NM(200), SITE(169307)), NM(2467), SITE(169308))); })) * 1000.0); (t260436 * (0.7 + (num(({ const Value t260435 = self; invoke(t260435, NM(1347), SITE(169309), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t260443 = ({ const Value t260439 = groups_106946; ({ const Value t260440[] = {TX(69)}; invoke(t260439, NM(306), SITE(169310), t260440, uint32_t(1)); }); }); !truthy(t260443) ? t260443 : ({ const Value t260441 = self; ({ const Value t260442[] = {TX(69), Value(0.3)}; invoke(t260441, NM(4042), SITE(169311), t260442, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t260448 = ({ Value t260445; t260445 = get(({ const Value t260446 = get(self, NM(832), SITE(169312)); if (t260446.none()) goto L260444; get(t260446, NM(570), SITE(169313)); }), NM(2268), SITE(169314)); L260444: t260445; }); !truthy(t260448) ? t260448 : Value(less(({ const Value t260447 = self; invoke(t260447, NM(1347), SITE(169315), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_106948 = ({ const Value t260449 = self; ({ const Value t260450[] = {TX(14563)}; invoke(t260449, NM(3505), SITE(169316), t260450, uint32_t(1)); }); });
if (truthy(c2_106948)) {
{
(void)({ const Value t260451 = self; ({ const Value t260452[] = {listed({c2_106948}), Value(false), get(get(self, NM(832), SITE(169317)), NM(50), SITE(169318))}; invoke(t260451, NM(1065), SITE(169319), t260452, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_106947 = ({ const Value t260453 = groups_106946; ({ const Value t260454[] = {Value(function(w18698, "", 1, {self}, 2))}; invoke(t260453, NM(53), SITE(169320), t260454, uint32_t(1)); }); });
if (truthy(lengthOf(g_106947, SITE(169321)))) {
{
Value n3_106950 = ({ const Value t260455 = g_106947; ({ const Value t260456[] = {Value(function(w18699, "", 1, {self}, 2))}; invoke(t260455, NM(16), SITE(169322), t260456, uint32_t(1)); }); });
double r_106951 = ({ Value t260460 = ({ const Value t260457 = self; invoke(t260457, NM(1347), SITE(169323), nullptr, uint32_t(0)); }); (num(t260460) * num(({ const Value t260458 = n3_106950; ({ const Value t260459[] = {Value(function(w18702, "", 2, {}, 2)), Value(0.0)}; invoke(t260458, NM(429), SITE(169324), t260459, uint32_t(2)); }); }))); }); double j_106952 = 0.0;
while ((({ double t260461 = j_106952; (t260461 < (num(lengthOf(g_106947, SITE(169325))) - 1.0)); }) && ((r_106951 = ({ double t260462 = r_106951; (t260462 - num(element(n3_106950, j_106952))); })) > 0.0))) {
(j_106952 = (j_106952 + 1.0));
}
Value k_106953 = element(g_106947, j_106952); Value who3_106954 = ({ const Value t260463 = self; ({ const Value t260464[] = {k_106953}; invoke(t260463, NM(4041), SITE(169326), t260464, uint32_t(1)); }); }); Value c2_106955 = ({ const Value t260465 = self; ({ const Value t260466[] = {who3_106954, k_106953}; invoke(t260465, NM(1090), SITE(169327), t260466, uint32_t(2)); }); });
if (truthy(c2_106955)) {
(void)({ const Value t260467 = self; ({ const Value t260468[] = {listed({c2_106955}), Value(false), who3_106954}; invoke(t260467, NM(1065), SITE(169328), t260468, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t260470 = ({ const Value t260469 = global(NM(585), SITE(169329)); invoke(t260469, NM(586), SITE(169330), nullptr, uint32_t(0)); }); set(self, NM(2298), t260470, SITE(169331)); t260470; });
}
return undefined;
}
// desk 157334
Value w18774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107397 = c[0]; Value t_107398 = c[1]; 
const Value t261803 = get(self, NM(188), SITE(170446)); needObject(t261803); Value k_107399 = get(t261803, NM(164), SITE(170447)); Value X_107400 = get(t261803, NM(114), SITE(170448)); Value g_107401 = get(get(self, NM(188), SITE(170449)), NM(8), SITE(170450)); Value A3_107402 = ({ Value t261804 = G.ART_1027; element(t261804, get(self, NM(141), SITE(170451))); }); bool plane2_107403 = equal(get(get(self, NM(2161), SITE(170452)), NM(57), SITE(170453)), TX(144)); Value l_107404 = ({ Value t261806 = ({ const Value t261805[] = {get(A3_107402, NM(752), SITE(170454))}; call(X_107400, undefined, t261805, uint32_t(1)); }); add(t261806, Value(((plane2_107403 ? 0.7 : 1.62) * num(k_107399)))); }); double B13_107405 = (num(g_107401) - (0.07 * num(k_107399)));
(void)({ Value t261807 = add(l_107404, Value((0.3 * num(k_107399)))); double t261808 = (0.48 * num(k_107399)); double t261809 = Jmax(2.0, (0.07 * num(k_107399))); f1914(x_107397, t261807, Value(B13_107405), Value(t261808), Value(t261809), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t261810 = add(l_107404, Value((0.06 * num(k_107399)))); double t261811 = (B13_107405 - (0.84 * num(k_107399))); double t261812 = (0.5 * num(k_107399)); f18775(t261810, t261811, t261812, (0.84 * num(k_107399)), TX(23), MISSING, x_107397); });
(void)({ Value t261813 = add(l_107404, Value((0.11 * num(k_107399)))); double t261814 = (B13_107405 - (0.66 * num(k_107399))); double t261815 = (0.4 * num(k_107399)); f18775(t261813, t261814, t261815, (0.52 * num(k_107399)), TX(14618), 0.5, x_107397); });
(void)({ double t261816 = (B13_107405 - (0.9 * num(k_107399))); double t261817 = (0.64 * num(k_107399)); f18775(l_107404, t261816, t261817, (0.07 * num(k_107399)), TX(2756), MISSING, x_107397); });
(void)({ Value t261818 = add(l_107404, Value((0.27 * num(k_107399)))); double t261819 = (B13_107405 - (1.02 * num(k_107399))); double t261820 = (0.05 * num(k_107399)); double t261821 = (0.12 * num(k_107399)); f18775(t261818, t261819, t261820, t261821, G.DARK16_5136, 0.0, x_107397); });
(void)({ Value t261822 = add(l_107404, Value((0.06 * num(k_107399)))); double t261823 = (B13_107405 - (1.4 * num(k_107399))); double t261824 = (0.5 * num(k_107399)); f18775(t261822, t261823, t261824, (0.38 * num(k_107399)), TX(14619), 1.1, x_107397); });
(void)({ const Value t261825 = x_107397; invoke(t261825, NM(35), SITE(170455), nullptr, uint32_t(0)); });
(void)({ const Value t261826 = x_107397; invoke(t261826, NM(180), SITE(170456), nullptr, uint32_t(0)); });
(void)({ const Value t261827 = x_107397; ({ const Value t261828[] = {add(l_107404, Value((0.09 * num(k_107399)))), Value((B13_107405 - (1.37 * num(k_107399)))), Value((0.44 * num(k_107399))), Value((0.32 * num(k_107399)))}; invoke(t261827, NM(245), SITE(170457), t261828, uint32_t(4)); }); });
(void)({ const Value t261829 = x_107397; invoke(t261829, NM(317), SITE(170458), nullptr, uint32_t(0)); });
Value n3_107407 = ({ const Value t261830[] = {Value(({ Value t261833 = ({ const Value t261831 = get(t_107398, NM(0), SITE(170459)); truthy(t261831) ? t261831 : Value(0.0); }); (num(t261833) / num(({ const Value t261832 = get(t_107398, NM(1973), SITE(170460)); truthy(t261832) ? t261832 : Value(6000.0); }))); }))}; call(G.clamp23_5129, undefined, t261830, uint32_t(1)); });
(void)({ const Value t261834 = get(G.C_30, NM(1614), SITE(170461)); set(x_107397, NM(179), t261834, SITE(170462)); t261834; });
(void)({ const double t261835 = Jmax(1.0, (0.025 * num(k_107399))); set(x_107397, NM(183), Value(t261835), SITE(170463)); t261835; });
(void)({ const Value t261836 = x_107397; invoke(t261836, NM(180), SITE(170464), nullptr, uint32_t(0)); });
(void)({ const Value t261837 = x_107397; ({ const Value t261838[] = {add(l_107404, Value((0.1 * num(k_107399)))), Value((B13_107405 - (1.09 * num(k_107399))))}; invoke(t261837, NM(187), SITE(170465), t261838, uint32_t(2)); }); });
(void)({ const Value t261839 = x_107397; ({ const Value t261840[] = {add(l_107404, Value(((0.1 + (0.24 * num(n3_107407))) * num(k_107399)))), Value((B13_107405 - ((1.12 + (0.1 * num(n3_107407))) * num(k_107399)))), add(l_107404, Value(((0.1 + (0.42 * num(n3_107407))) * num(k_107399)))), Value((B13_107405 - ((1.09 + (0.24 * num(n3_107407))) * num(k_107399))))}; invoke(t261839, NM(243), SITE(170466), t261840, uint32_t(4)); }); });
(void)({ const Value t261841 = x_107397; invoke(t261841, NM(184), SITE(170467), nullptr, uint32_t(0)); });
(void)({ const Value t261842 = x_107397; invoke(t261842, NM(40), SITE(170468), nullptr, uint32_t(0)); });
(void)({ const Value t261843 = TX(4202); set(x_107397, NM(27), t261843, SITE(170469)); t261843; });
(void)({ const Value t261844 = x_107397; ({ const Value t261845[] = {add(l_107404, Value((0.5 * num(k_107399)))), Value((B13_107405 - (0.955 * num(k_107399)))), Value((0.1 * num(k_107399))), Value((0.055 * num(k_107399)))}; invoke(t261844, NM(46), SITE(170470), t261845, uint32_t(4)); }); });
(void)({ const Value t261846 = TX(14620); set(x_107397, NM(27), t261846, SITE(170471)); t261846; });
(void)({ const Value t261847 = x_107397; invoke(t261847, NM(180), SITE(170472), nullptr, uint32_t(0)); });
(void)({ const Value t261848 = x_107397; ({ const Value t261849[] = {add(l_107404, Value((0.55 * num(k_107399)))), Value((B13_107405 - (0.955 * num(k_107399)))), Value((0.042 * num(k_107399))), Value(M_PI), Value(G.TAU65_5130)}; invoke(t261848, NM(196), SITE(170473), t261849, uint32_t(5)); }); });
(void)({ const Value t261850 = x_107397; invoke(t261850, NM(182), SITE(170474), nullptr, uint32_t(0)); });
(void)({ const Value t261851 = (less(get(t_107398, NM(2498), SITE(170475)), Value(0.0), 1) ? TX(7498) : TX(14621)); set(x_107397, NM(27), t261851, SITE(170476)); t261851; });
(void)({ const Value t261852 = x_107397; invoke(t261852, NM(180), SITE(170477), nullptr, uint32_t(0)); });
(void)({ const Value t261853 = x_107397; ({ const Value t261854[] = {add(l_107404, Value((0.17 * num(k_107399)))), Value((B13_107405 - (0.75 * num(k_107399)))), Value(Jmax(1.0, (0.025 * num(k_107399)))), Value(0.0), Value(G.TAU65_5130)}; invoke(t261853, NM(196), SITE(170478), t261854, uint32_t(5)); }); });
(void)({ const Value t261855 = x_107397; invoke(t261855, NM(182), SITE(170479), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1424), SITE(170480)), NM(1915), SITE(170481)))) {
(void)({ const Value t261856 = self; ({ const Value t261857[] = {x_107397}; invoke(t261856, NM(2151), SITE(170482), t261857, uint32_t(1)); }); });
}
return undefined;
}
// seen 157656
Value w18804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t262312 = ({ Value t262310; t262310 = ({ const Value t262311 = get(self, NM(150), SITE(170893)); if (t262311.none()) goto L262309; get(t262311, NM(1150), SITE(170894)); }); L262309: t262310; }); truthy(t262312) ? t262312 : get(self, NM(150), SITE(170895)); });
}
// blind 157665
Value w18809(const Call& c) { (void)c;      
return Value(false);
}
// X 157838
Value f18833(Value q2_107691, Value box11_107666, Value s2_107670, double m3_107673) { 
return ({ Value t262834 = ({ Value t262833 = get(box11_107666, NM(7), SITE(171362)); add(t262833, Value((num(get(box11_107666, NM(4), SITE(171363))) * 0.36))); }); add(t262834, Value(((num(q2_107691) - num(s2_107670)) * m3_107673))); });
}
Value w18833(const Call& c) { (void)c; const Value box11_107666 = c.fn->held_()[0]; const Value s2_107670 = c.fn->held_()[1]; const double m3_107673 = num(c.fn->held_()[2]); return Value(f18833(c[0], box11_107666, s2_107670, m3_107673)); }
// put7 157838
Value f18835(Value col_107694, Value f__107695, Value heads2_107685) { 
Value l_107696 = ({ const Value t262841 = heads2_107685; ({ const Value t262842[] = {col_107694}; invoke(t262841, NM(197), SITE(171366), t262842, uint32_t(1)); }); });
if (!truthy(l_107696)) {
(void)({ const Value t262843 = heads2_107685; ({ const Value t262844[] = {col_107694, (l_107696 = Value(array()))}; invoke(t262843, NM(200), SITE(171367), t262844, uint32_t(2)); }); });
}
(void)({ const Value t262845 = l_107696; ({ const Value t262846[] = {f__107695}; invoke(t262845, NM(2), SITE(171368), t262846, uint32_t(1)); }); });
return undefined;
}
// LEN 158402
Value w18912(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? TX(1155) : TX(664));
}
// three 158632
Value w18933(const Call& c) { Globals& G = *now_; (void)c;     Value x_108239 = c[0]; Value L5_108240 = c[1]; Value l_108241 = c[2]; Value e_108242 = c[3]; Value y_108243 = c[4]; Value grey2_108244 = c[5]; 

if (((num(e_108242) - num(l_108241)) < 190.0)) {
{
(void)({ const Value t263718[] = {x_108239, L5_108240, l_108241, e_108242, Value((num(y_108243) - 43.0)), made(SHAPE(783), {Value(13.5), Value(22.0), grey2_108244, f18934(TX(13), L5_108240)})}; call(G.big3_7855, undefined, t263718, uint32_t(6)); });
(void)({ const Value t263719[] = {x_108239, L5_108240, l_108241, e_108242, Value((num(y_108243) - 27.0)), made(SHAPE(782), {Value(15.5), grey2_108244, Value(1.0)})}; call(G.curve5_7856, undefined, t263719, uint32_t(6)); });
(void)({ Value t263720 = listed({listed({f18934(TX(2872), L5_108240), f18934(TX(2875), L5_108240)}), listed({f18934(TX(2882), L5_108240)})}); f5303(x_108239, t263720, l_108241, e_108242, Value((num(y_108243) - 12.0)), Value(14.0), grey2_108244, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t263721[] = {x_108239, L5_108240, l_108241, e_108242, Value((num(y_108243) - 39.0)), made(SHAPE(2611), {Value(19.0), Value(25.0), grey2_108244})}; call(G.big3_7855, undefined, t263721, uint32_t(6)); });
(void)({ Value t263722 = listed({listed({f18934(TX(2872), L5_108240), f18934(TX(2875), L5_108240)}), listed({f18934(TX(13), L5_108240), f18934(TX(2882), L5_108240)})}); f5303(x_108239, t263722, l_108241, e_108242, Value((num(y_108243) - 18.0)), Value(17.0), grey2_108244, undefined); });
return undefined;
}
// one9 159758
Value f19019(Value k_108635, Value kind3_108636, Value coat3_108637, Value q2_108638, Value P15_108632, Value dt_108630, Value out10_108633) { Globals& G = *now_; 
Value p_108639 = ({ const Value t265000 = P15_108632; ({ const Value t265001[] = {k_108635}; invoke(t265000, NM(197), SITE(173334), t265001, uint32_t(1)); }); });
if (!truthy(p_108639)) {
{
if (((!less(get(q2_108638, NM(1137), SITE(173335)), Value(0.35), 1) && !less(get(q2_108638, NM(4072), SITE(173336)), Value(0.02), 1)) && !truthy(get(q2_108638, NM(1282), SITE(173337))))) {
return undefined;
}
Value A3_108640 = ({ const Value t265002 = element(G.ART_1027, kind3_108636); truthy(t265002) ? t265002 : element(G.ART_1027, 21.0); }); double m3_108641 = (num(({ Value t265003 = get(A3_108640, NM(752), SITE(173338)); add(t265003, get(A3_108640, NM(703), SITE(173339))); })) / 2.0);
(void)({ const Value t265004 = P15_108632; ({ const Value t265005[] = {k_108635, (p_108639 = ({ const Value t265006[] = {made(SHAPE(2625), {lengthOf(A3_108640, SITE(173340)), ({ const Value t265007 = get(A3_108640, NM(42), SITE(173341)); truthy(t265007) ? t265007 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_108640, SITE(173342))) * 0.1)))), Value((num(get(({ const Value t265008 = get(A3_108640, NM(597), SITE(173343)); ({ const Value t265009[] = {Value((-1.0))}; invoke(t265008, NM(54), SITE(173344), t265009, uint32_t(1)); }); }), NM(7), SITE(173345))) - m3_108641)), Value((num(get(element(get(A3_108640, NM(597), SITE(173346)), 0.0), NM(7), SITE(173347))) - m3_108641)), (truthy(({ const Value t265010 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t265011[] = {kind3_108636}; invoke(t265010, NM(306), SITE(173348), t265011, uint32_t(1)); }); })) ? TX(675) : TX(2649)), coat3_108637})}; construct(G.Plume_5234, t265006, uint32_t(1)); }))}; invoke(t265004, NM(200), SITE(173349), t265005, uint32_t(2)); }); });
}
}
(void)({ const Value t265012 = p_108639; ({ const Value t265013[] = {dt_108630, q2_108638}; invoke(t265012, NM(441), SITE(173350), t265013, uint32_t(2)); }); });
if (truthy(get(p_108639, NM(1094), SITE(173351)))) {
(void)({ const Value t265014 = out10_108633; ({ const Value t265015[] = {p_108639}; invoke(t265014, NM(2), SITE(173352), t265015, uint32_t(1)); }); });
}
return undefined;
}
// smoke 159961
Value w19034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t265246; t265246 = ({ const Value t265248 = ({ const Value t265247 = get(self, NM(571), SITE(173568)); if (t265247.none()) goto L265245; get(t265247, NM(531), SITE(173569)); }); if (t265248.none()) goto L265245; ({ const Value t265249[] = {Value(function(w19035, "", 1, {}, 2))}; invoke(t265248, NM(16), SITE(173570), t265249, uint32_t(1)); }); }); L265245: t265246; });
}
// function 159981
Value w19039(const Call& c) { (void)c;   const Value T6_108717 = c.fn->held_()[0];   
return get(T6_108717, NM(590), SITE(173588));
}
// back 160039
Value w19045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_108727 = get(self, NM(571), SITE(173660)); Value y_108728 = ({ const Value t265315[] = {({ const Value t265316 = self; invoke(t265316, NM(505), SITE(173661), nullptr, uint32_t(0)); }), get(T6_108727, NM(590), SITE(173662))}; call(G.oursAt_277, undefined, t265315, uint32_t(2)); }); double d_108729 = (num(y_108728) - num(get(get(self, NM(754), SITE(173663)), NM(8), SITE(173664))));
if (((std::fabs(d_108729) > 0.002) && (std::fabs(d_108729) < 3.0))) {
{
(void)({ const Value t265317 = get(self, NM(754), SITE(173665)); ({ const Value t265318[] = {Value(d_108729)}; invoke(t265317, NM(2036), SITE(173666), t265318, uint32_t(1)); }); });
if (((num(get(get(self, NM(754), SITE(173667)), NM(808), SITE(173668))) * d_108729) < 0.0)) {
(void)({ const Value t265319 = get(self, NM(754), SITE(173669)); const Value t265321 = get(t265319, NM(808), SITE(173670)); const double t265322 = (num(t265321) * 0.3); set(t265319, NM(808), Value(t265322), SITE(173671)); t265322; });
}
}
}
(void)({ const Value t265323 = self; invoke(t265323, NM(486), SITE(173672), nullptr, uint32_t(0)); });
return undefined;
}
// function 162176
Value w19249(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109685 = c.fn->held_()[0];   
return ({ const Value t268617 = self; ({ const Value t268618[] = {Value(num(get(get(b_109685, NM(80), SITE(177305)), NM(78), SITE(177306))))}; invoke(t268617, NM(2566), SITE(177307), t268618, uint32_t(1)); }); });
}
// up6 162201
Value w19253(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_109670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_109694 = c[0]; 
if ((!truthy(f3_109670->v) || ({ Value t268647 = get(e_109694, NM(2531), SITE(177349)); !equal(t268647, get(f3_109670->v, NM(50), SITE(177350))); }))) {
return undefined;
}
Value q2_109695 = f3_109670->v; Value a2_109696 = get(self, NM(1554), SITE(177351));
(void)(f3_109670->v = null);
(void)({ const Value t268648 = ({ 0.0; undefined; }); set(self, NM(1554), t268648, SITE(177352)); t268648; });
if (!truthy(get(q2_109695, NM(132), SITE(177353)))) {
return undefined;
}
double d_109697 = (num(a2_109696) - num(get(q2_109695, NM(54), SITE(177354)))); double fast_109698 = ((((std::fabs(num(get(q2_109695, NM(188), SITE(177355)))) > 0.35) && (({ Value t268650 = ({ const Value t268649 = global(NM(585), SITE(177356)); invoke(t268649, NM(586), SITE(177357), nullptr, uint32_t(0)); }); (num(t268650) - num(get(q2_109695, NM(153), SITE(177358)))); }) < 120.0)) && !(Jsign(num(get(q2_109695, NM(188), SITE(177359)))) == Jsign(d_109697))) ? Jsign(d_109697) : 0.0);
(void)({ const Value t268651 = a2_109696; set(self, NM(54), t268651, SITE(177360)); t268651; });
(void)({ const Value t268652 = self; ({ const Value t268653[] = {Value(({ double t268655 = Jround(num(get(q2_109695, NM(54), SITE(177361)))); (t268655 + ({ const double t268654 = fast_109698; truthy(t268654) ? t268654 : ((std::fabs(d_109697) > 0.4) ? Jsign(d_109697) : 0.0); })); }))}; invoke(t268652, NM(1089), SITE(177362), t268653, uint32_t(1)); }); });
(void)({ const Value t268656[] = {Value(function(w19254, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(588), SITE(177363)), undefined, t268656, uint32_t(2)); });
return undefined;
}
// send 163058
Value w19341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_110035 = c[0]; Value w_110036 = c[1]; 
(void)({ const Value t269619 = s2_110035; set(self, NM(78), t269619, SITE(178239)); t269619; });
(void)({ const Value t269620 = w_110036; set(self, NM(4), t269620, SITE(178240)); t269620; });
const Value t269621 = listOf(get(self, NM(2282), SITE(178241))); Value a2_110037 = element(t269621, 0.0); Value b_110038 = element(t269621, 1.0); bool quiet4_110039 = (less(s2_110035, Value(0.03), 0) && less(w_110036, Value(0.03), 0)); Value n3_110040 = ({ const Value t269622 = global(NM(585), SITE(178242)); invoke(t269622, NM(586), SITE(178243), nullptr, uint32_t(0)); });
if (((quiet4_110039 && !truthy(a2_110037)) && !truthy(b_110038))) {
return undefined;
}
bool moved2_110041 = ((std::fabs((num(s2_110035) - num(a2_110037))) > 0.04) || (std::fabs((num(w_110036) - num(b_110038))) > 0.04));
if ((quiet4_110039 ? false : ((num(n3_110040) - num(get(self, NM(164), SITE(178244)))) < (moved2_110041 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t269623 = n3_110040; set(self, NM(164), t269623, SITE(178245)); t269623; });
(void)({ const Value t269624 = (quiet4_110039 ? listed({Value(0.0), Value(0.0)}) : listed({s2_110035, w_110036})); set(self, NM(2282), t269624, SITE(178246)); t269624; });
if (truthy(get(self, NM(3778), SITE(178247)))) {
{
{ try {
(void)({ const Value t269626 = get(self, NM(3778), SITE(178248)); ({ const Value t269627[] = {listed({(quiet4_110039 ? Value(0.0) : s2_110035), (quiet4_110039 ? Value(0.0) : w_110036)})}; invoke(t269626, NM(2759), SITE(178249), t269627, uint32_t(1)); }); });
}
 catch (Thrown& t269625) { (void)t269625; 
} }
return undefined;
}
}
Value m3_110042 = ({ Value t269629; t269629 = ({ const Value t269631 = ({ const Value t269630 = get(self, NM(928), SITE(178250)); invoke(t269630, NM(381), SITE(178251), nullptr, uint32_t(0)); }); if (t269631.none()) goto L269628; get(t269631, NM(4165), SITE(178252)); }); L269628: t269629; });
{ try {
if (quiet4_110039) {
(void)({ Value t269634; t269634 = ({ const Value t269637 = ({ const Value t269635 = m3_110042; if (t269635.none()) goto L269633; const Value t269636 = get(t269635, NM(2603), SITE(178253)); if (t269636.none()) goto L269633; call(t269636, t269635, nullptr, uint32_t(0)); }); if (t269637.none()) goto L269633; const Value t269638 = get(t269637, NM(2770), SITE(178254)); if (t269638.none()) goto L269633; ({ const Value t269639[] = {Value(function(w19342, "", 0, {}, 2))}; call(t269638, t269637, t269639, uint32_t(1)); }); }); L269633: t269634; });
} else {
(void)({ Value t269641; t269641 = ({ const Value t269645 = ({ const Value t269642 = m3_110042; if (t269642.none()) goto L269640; const Value t269643 = get(t269642, NM(4166), SITE(178255)); if (t269643.none()) goto L269640; ({ const Value t269644[] = {TX(14900), made(SHAPE(2690), {Value(190.0), s2_110035, w_110036})}; call(t269643, t269642, t269644, uint32_t(2)); }); }); if (t269645.none()) goto L269640; const Value t269646 = get(t269645, NM(2770), SITE(178256)); if (t269646.none()) goto L269640; ({ const Value t269647[] = {Value(function(w19343, "", 0, {}, 2))}; call(t269646, t269645, t269647, uint32_t(1)); }); }); L269640: t269641; });
}
}
 catch (Thrown& t269632) { (void)t269632; 
} }
return undefined;
}
// gridOf 163288
Value w19356(const Call& c) { (void)c;     Value track3_110101 = c[0]; Value n3_110102 = c[1]; Value len3_110103 = c[2]; Value t269801 = c[3]; if (t269801.undef()) t269801 = Value(4.6); Value longest2_110104 = t269801; 
return made(SHAPE(104), {Value(({ double t269803 = ((-0.6) - ({ double t269802 = Jmax(8.0, num(add(longest2_110104, Value(3.0)))); (t269802 * double(i32(num(n3_110102)) >> (u32(1.0) & 31))); })); (t269803 - (num(len3_110103) / 2.0)); })), ({ const Value t269804 = track3_110101; ({ const Value t269805[] = {Value(double(i32(num(n3_110102)) & i32(1.0))), Value(0.0)}; invoke(t269804, NM(8), SITE(178349), t269805, uint32_t(2)); }); })});
}
// behind 163878
Value w19385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H6_110215 = c[0]; Value v_110216 = c[1]; 
double want_110217 = 999.0; double tow_110218 = 0.0;
Value S37_110219 = get(self, NM(804), SITE(178655)); double B13_110220 = (({ double t270126 = ({ double t270125 = ({ Value t270124 = get(self, NM(1112), SITE(178656)); (num(t270124) * num(get(get(self, NM(763), SITE(178657)), NM(704), SITE(178658)))); }); (t270125 * num(get(get(self, NM(1443), SITE(178659)), NM(1987), SITE(178660)))); }); (t270126 * num(get(self, NM(4177), SITE(178661)))); }) * 0.8);
{ double i_110221 = 0.0;
for (; ({ double t270128 = i_110221; less(Value(t270128), get(H6_110215, NM(146), SITE(178662)), 0); }); (i_110221 = (i_110221 + 1.0))) {
{
Value b_110222 = ({ Value t270129 = get(H6_110215, NM(300), SITE(178663)); element(t270129, i_110221); });
if (equal(b_110222, self)) {
continue;
}
double ds_110223 = ({ Value t270130 = get(b_110222, NM(78), SITE(178664)); (num(t270130) - num(get(self, NM(78), SITE(178665)))); });
if (((ds_110223 <= 0.0) || (ds_110223 > 260.0))) {
continue;
}
double gap3_110224 = (ds_110223 - (num(({ Value t270131 = get(b_110222, NM(59), SITE(178666)); add(t270131, get(self, NM(59), SITE(178667))); })) / 2.0)); double h4_110225 = ((num(({ Value t270132 = get(b_110222, NM(4), SITE(178668)); add(t270132, get(self, NM(4), SITE(178669))); })) / 2.0) + 0.12); double d_110226 = std::fabs(({ Value t270133 = get(b_110222, NM(8), SITE(178670)); (num(t270133) - num(get(self, NM(8), SITE(178671)))); })); Value by3_110227 = (truthy(get(b_110222, NM(4073), SITE(178675))) ? ({ Value t270135 = get(b_110222, NM(8), SITE(178672)); add(t270135, ({ const Value t270134[] = {get(b_110222, NM(808), SITE(178673)), Value((-3.0)), Value(3.0)}; call(G.clamp4_260, undefined, t270134, uint32_t(3)); })); }) : get(b_110222, NM(8), SITE(178674)));
if (((gap3_110224 < 60.0) && (d_110226 < 1.6))) {
{
double share9_110234 = ({ double t270140 = ({ Value t270138 = ({ const Value t270136[] = {Value((1.6 - d_110226))}; call(G.clamp4_260, undefined, t270136, uint32_t(1)); }); (num(t270138) * Jmin(1.0, (({ Value t270137 = get(b_110222, NM(4), SITE(178676)); (num(t270137) * num(get(b_110222, NM(59), SITE(178677)))); }) / 7.5))); }); (t270140 * num(({ const Value t270139[] = {Value((num(get(b_110222, NM(188), SITE(178678))) / 30.0))}; call(G.clamp4_260, undefined, t270139, uint32_t(1)); }))); });
(void)(tow_110218 = ({ double t270141 = tow_110218; Jmax(t270141, (((less(get(b_110222, NM(1978), SITE(178679)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_110234) * (1.0 - (gap3_110224 / 62.0)))); }));
}
}
bool now4_110228 = (d_110226 < h4_110225); bool then_110229 = (std::fabs((num(by3_110227) - num(get(self, NM(573), SITE(178680))))) < h4_110225);
if ((!now4_110228 && !then_110229)) {
continue;
}
Value bv_110230 = (truthy(get(b_110222, NM(4073), SITE(178683))) ? ({ const Value t270142 = self; ({ const Value t270143[] = {H6_110215, b_110222, Value(gap3_110224)}; invoke(t270142, NM(1278), SITE(178681), t270143, uint32_t(3)); }); }) : get(b_110222, NM(188), SITE(178682))); double u_110231 = (num(v_110216) - num(bv_110230));
if ((((u_110231 > 0.0) && now4_110228) && !then_110229)) {
{
double ay2_110235 = Jmin(4.0, (0.7 * num(get(self, NM(147), SITE(178684))))); double n3_110236 = (h4_110225 - d_110226); double w_110237 = std::fabs(num(get(self, NM(808), SITE(178685)))); double t_110238 = ((std::sqrt(((w_110237 * w_110237) + ((2.0 * ay2_110235) * n3_110236))) - w_110237) / ay2_110235);
if (((gap3_110224 - (u_110231 * t_110238)) > (truthy(get(b_110222, NM(4073), SITE(178686))) ? (1.0 + (0.25 * u_110231)) : 0.6))) {
continue;
}
}
}
if (((!now4_110228 && then_110229) && (gap3_110224 < 0.0))) {
continue;
}
Value g0_110232 = (truthy(get(b_110222, NM(4073), SITE(178690))) ? Value(({ double t270144 = (num(get(S37_110219, NM(1010), SITE(178687))) * 0.55); (t270144 + ((truthy(get(b_110222, NM(1023), SITE(178688))) ? 0.05 : 0.03) * num(v_110216))); })) : ({ Value t270145 = get(S37_110219, NM(1010), SITE(178689)); add(t270145, Value((0.03 * num(v_110216)))); })); double r_110233 = (gap3_110224 - num(g0_110232));
(void)(want_110217 = ({ double t270146 = want_110217; Jmin(t270146, num(((r_110233 > 0.0) ? add(bv_110230, Value(std::sqrt(((2.0 * B13_110220) * r_110233)))) : Value(Jmax(0.0, num(add(bv_110230, Value((r_110233 * 0.8))))))))); }));
if (truthy(({ const Value t270147 = get(b_110222, NM(4073), SITE(178691)); !truthy(t270147) ? t270147 : Value(!truthy(get(b_110222, NM(590), SITE(178692)))); }))) {
{
bool lit8_110239 = less(get(b_110222, NM(1116), SITE(178693)), Value(1.5), 1); bool near14_110240 = ({ Value t270154 = ({ const Value t270148 = get(self, NM(1443), SITE(178694)); ({ const Value t270149[] = {get(b_110222, NM(483), SITE(178695)), Value(({ double t270153 = ({ double t270151 = ({ Value t270150 = get(b_110222, NM(78), SITE(178696)); (num(t270150) - num(get(get(self, NM(1443), SITE(178697)), NM(129), SITE(178698)))); }); (t270151 + (num(get(b_110222, NM(188), SITE(178699))) * 1.5)); }); (t270153 + (({ Value t270152 = get(b_110222, NM(188), SITE(178700)); (num(t270152) * num(get(b_110222, NM(188), SITE(178701)))); }) * 0.045)); }))}; invoke(t270148, NM(329), SITE(178702), t270149, uint32_t(2)); }); }); less(t270154, get(b_110222, NM(188), SITE(178703)), 0); });
if ((lit8_110239 || near14_110240)) {
(void)(want_110217 = ({ double t270157 = want_110217; Jmin(t270157, std::sqrt(Jmax(0.0, ({ double t270156 = ((2.0 * B13_110220) * Jmax(0.0, ((gap3_110224 - 1.2) - ((lit8_110239 ? 0.1 : 0.03) * num(v_110216))))); (t270156 + ({ double t270155 = ((num(bv_110230) * num(bv_110230)) * B13_110220); (t270155 / Jmax(B13_110220, num(get(b_110222, NM(1116), SITE(178704))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t270158 = self; const Value t270160 = get(t270158, NM(2215), SITE(178705)); const Value t270161 = add(t270160, Value((({ double t270162 = tow_110218; (t270162 - num(get(self, NM(2215), SITE(178706)))); }) * 0.08))); set(t270158, NM(2215), t270161, SITE(178707)); t270161; });
return Value(want_110217);
}
// none 165483
Value w19533(const Call& c) { (void)c;      
return TX(15329);
}
// log 165588
Value w19570(const Call& c) { (void)c;     Value x_110727 = c[0]; Value k_110728 = c[1]; 
return (equal(k_110728, TX(3194)) ? TX(15418) : TX(15419));
}
// lines 165638
Value w19589(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15485)}), listed({TX(3210), TX(15486), TX(15487)}), listed({TX(342), TX(15488)}), listed({TX(3210), TX(15489), TX(6694)}), listed({TX(3210), TX(15490), TX(6694)}), listed({TX(3210), TX(15491), TX(15492)})});
}
// tease 165692
Value w19604(const Call& c) { (void)c;      
return TX(15558);
}
// ask 165893
Value w19647(const Call& c) { (void)c;     Value x_110813 = c[0]; 
return listed({TX(2), (truthy(get(get(x_110813, NM(202), SITE(180095)), NM(803), SITE(180096))) ? listed({listed({TX(14929), TX(15763), TX(15764)}), listed({TX(9), TX(15765), TX(15766)})}) : listed({listed({TX(9), TX(15767), TX(15768)}), listed({TX(14929), TX(15769), TX(15770)})}))});
}
// tease 165921
Value w19658(const Call& c) { (void)c;     Value x_110823 = c[0]; 
return (equal(get(get(get(x_110823, NM(78), SITE(180120)), NM(2156), SITE(180121)), NM(76), SITE(180122)), TX(3201)) ? TX(15799) : (equal(get(get(get(x_110823, NM(78), SITE(180117)), NM(2156), SITE(180118)), NM(76), SITE(180119)), TX(3202)) ? TX(15800) : TX(15801)));
}
// lines 165943
Value w19666(const Call& c) { (void)c;     Value x_110835 = c[0]; 
return listed({listed({TX(2), TX(15840)}), listed({TX(2557), TX(15841), TX(15665)}), listed({TX(2557), TX(15842), TX(15665)}), listed({TX(2), TX(15843)})});
}
// function 166835
Value w19786(const Call& c) { (void)c;   const Value f3_110995 = c.fn->held_()[0];  Value x_110996 = c[0]; 
return Value(equal(get(x_110996, NM(202), SITE(180310)), f3_110995));
}
// clean 167401
Value w19896(const Call& c) { (void)c;     Value s2_111197 = c[0]; Value t271900 = c[1]; if (t271900.undef()) t271900 = Value(6.0); Value n3_111198 = t271900; 
return made(SHAPE(2734), {TX(3462), n3_111198, glue({n3_111198, TX(15938)}), Value(true)});
}
// text 167474
Value w19926(const Call& c) { Globals& G = *now_; (void)c;     Value r_111232 = c[0]; 
return glue({({ const Value t271945[] = {({ const Value t271946[] = {r_111232}; call(G.he_5524, undefined, t271946, uint32_t(1)); })}; call(G.cap3_5526, undefined, t271945, uint32_t(1)); }), TX(15958), ({ const Value t271947[] = {r_111232}; call(G.he_5524, undefined, t271947, uint32_t(1)); }), TX(15959)});
}
// ok 167484
Value w19949(const Call& c) { (void)c;     Value s2_111245 = c[0]; 
return ({ const Value t271970 = get(s2_111245, NM(1503), SITE(180655)); ({ const Value t271971[] = {Value(function(w19950, "", 1, {s2_111245}, 2))}; invoke(t271970, NM(56), SITE(180656), t271971, uint32_t(1)); }); });
}
// haggle 167658
Value w20007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111310 = c[0]; Value id_111311 = c[1]; 
(void)({ const Value t272119[] = {s2_111310}; call(G.free2_5640, undefined, t272119, uint32_t(1)); });
Value l_111312 = ({ const Value t272120 = get(s2_111310, NM(1274), SITE(180772)); ({ const Value t272121[] = {Value(function(w20008, "", 1, {id_111311}, 2))}; invoke(t272120, NM(381), SITE(180773), t272121, uint32_t(1)); }); });
(void)({ const Value t272122[] = {({ const Value t272123 = l_111312; !truthy(t272123) ? t272123 : Value(!truthy(get(l_111312, NM(2280), SITE(180774)))); }), TX(16000)}; call(G.need2_5639, undefined, t272122, uint32_t(2)); });
(void)({ const bool t272124 = true; set(l_111312, NM(2280), Value(t272124), SITE(180775)); t272124; });
Value b_111313 = ({ const Value t272125[] = {get(get(l_111312, NM(1099), SITE(180776)), NM(141), SITE(180777))}; call(G.baseOf2_5536, undefined, t272125, uint32_t(1)); }); Value seen2_111314 = ({ Arr* t272126 = array(1); spread(t272126, ({ const Value t272127[] = {({ Arr* t272128 = array(2); spread(t272128, get(l_111312, NM(2074), SITE(180778))); spread(t272128, ({ const Value t272132 = ({ Value t272130; t272130 = ({ const Value t272131 = get(l_111312, NM(2279), SITE(180779)); if (t272131.none()) goto L272129; get(t272131, NM(4218), SITE(180780)); }); L272129: t272130; }); truthy(t272132) ? t272132 : Value(array()); })); Value{t272128}; })}; construct(global(NM(492), SITE(180781)), t272127, uint32_t(1)); })); Value{t272126}; }); Value arg_111315 = ({ const Value t272133[] = {({ const Value t272134 = seen2_111314; ({ const Value t272135[] = {Value(function(w20009, "", 1, {b_111313}, 2))}; invoke(t272134, NM(16), SITE(180782), t272135, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t272133, uint32_t(1)); }); double room9_111316 = (equal(get(l_111312, NM(2244), SITE(180784)), TX(3452)) ? 0.02 : (equal(get(l_111312, NM(2244), SITE(180783)), TX(243)) ? 0.08 : 0.01));
double floor9_111317 = (f5593(get(l_111312, NM(1099), SITE(180785))) * 0.96); Value to2_111318 = ({ const Value t272136[] = {Value(Jmax(floor9_111317, ({ double t272139 = ({ Value t272138 = get(l_111312, NM(556), SITE(180786)); (num(t272138) * (1.0 - (room9_111316 * num(({ const Value t272137[] = {s2_111310, Value(0.6), Value(1.2)}; call(G.between5_5458, undefined, t272137, uint32_t(3)); }))))); }); (t272139 - (num(arg_111315) * (equal(get(l_111312, NM(2244), SITE(180787)), TX(3452)) ? 0.5 : 0.9))); })))}; call(G.round52_5453, undefined, t272136, uint32_t(1)); });
if (truthy(({ const Value t272142 = ({ const bool t272141 = equal(get(l_111312, NM(2244), SITE(180788)), TX(3452)); !t272141 ? Value(t272141) : ({ const Value t272140[] = {s2_111310, Value(0.25)}; call(G.hit_5459, undefined, t272140, uint32_t(2)); }); }); !truthy(t272142) ? t272142 : Value(!truthy(arg_111315)); }))) {
{
(void)({ const double t272143 = 0.0; set(l_111312, NM(1042), Value(t272143), SITE(180789)); t272143; });
(void)({ const bool t272144 = true; set(l_111312, NM(1097), Value(t272144), SITE(180790)); t272144; });
(void)({ const Value t272147 = ({ const Value t272145 = get(s2_111310, NM(1274), SITE(180791)); ({ const Value t272146[] = {Value(function(w20010, "", 1, {l_111312}, 2))}; invoke(t272145, NM(53), SITE(180792), t272146, uint32_t(1)); }); }); set(s2_111310, NM(1274), t272147, SITE(180793)); t272147; });
(void)({ const Value t272148[] = {s2_111310, glue({TX(16001), ({ const Value t272149[] = {get(get(l_111312, NM(1099), SITE(180794)), NM(141), SITE(180795))}; call(G.a_5481, undefined, t272149, uint32_t(1)); }), TX(16002)})}; call(G.note_5529, undefined, t272148, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t272151 = equal(get(l_111312, NM(2244), SITE(180796)), TX(243)); !t272151 ? Value(t272151) : ({ const Value t272150[] = {s2_111310, Value(0.12)}; call(G.hit_5459, undefined, t272150, uint32_t(2)); }); }))) {
{
(void)({ const Value t272154 = ({ const Value t272152 = get(s2_111310, NM(1274), SITE(180797)); ({ const Value t272153[] = {Value(function(w20011, "", 1, {l_111312}, 2))}; invoke(t272152, NM(53), SITE(180798), t272153, uint32_t(1)); }); }); set(s2_111310, NM(1274), t272154, SITE(180799)); t272154; });
(void)({ const Value t272155[] = {s2_111310, glue({TX(16003), ({ const Value t272156[] = {get(get(l_111312, NM(1099), SITE(180800)), NM(141), SITE(180801))}; call(G.a_5481, undefined, t272156, uint32_t(1)); }), TX(16004)})}; call(G.note_5529, undefined, t272155, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t272157 = get(l_111312, NM(556), SITE(180802)); set(l_111312, NM(1269), t272157, SITE(180803)); t272157; });
(void)({ const double t272158 = Jmin(num(get(l_111312, NM(556), SITE(180804))), num(to2_111318)); set(l_111312, NM(556), Value(t272158), SITE(180805)); t272158; });
return undefined;
}
// horn 167878
Value w20034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111401 = c[0]; Value id_111402 = c[1]; Value n3_111403 = c[2]; 
(void)({ const Value t272495[] = {s2_111401}; call(G.free2_5640, undefined, t272495, uint32_t(1)); });
Value c2_111404 = ({ const Value t272496[] = {s2_111401, id_111402}; call(G.own8_5567, undefined, t272496, uint32_t(2)); }); Value h4_111405 = ({ const Value t272497[] = {Value(num(n3_111403))}; call(G.hornAt_5579, undefined, t272497, uint32_t(1)); });
(void)({ const Value t272498[] = {({ const Value t272502 = ({ const Value t272499 = c2_111404; !truthy(t272499) ? t272499 : Value(!truthy(get(c2_111404, NM(2092), SITE(181055)))); }); !truthy(t272502) ? t272502 : Value(({ Value t272501 = get(c2_111404, NM(590), SITE(181056)); less(t272501, ({ const Value t272500[] = {s2_111401}; call(G.stamp2_5566, undefined, t272500, uint32_t(1)); }), 2); })); }), TX(3048)}; call(G.need2_5639, undefined, t272498, uint32_t(2)); });
(void)({ const Value t272503[] = {({ const Value t272507 = h4_111405; !truthy(t272507) ? t272507 : ({ const Value t272505 = ({ const Value t272504[] = {get(c2_111404, NM(141), SITE(181057))}; call(G.hornsFor_5581, undefined, t272504, uint32_t(1)); }); ({ const Value t272506[] = {h4_111405}; invoke(t272505, NM(306), SITE(181058), t272506, uint32_t(1)); }); }); }), TX(16062)}; call(G.need2_5639, undefined, t272503, uint32_t(2)); });
(void)({ const Value t272508[] = {Value(({ Value t272509 = get(c2_111404, NM(972), SITE(181059)); !equal(t272509, get(h4_111405, NM(146), SITE(181060))); })), TX(16063)}; call(G.need2_5639, undefined, t272508, uint32_t(2)); });
(void)({ const Value t272511 = s2_111401; Value t272510 = get(t272511, NM(3191), SITE(181061)); if (!truthy(t272510)) { t272510 = Value(array()); set(t272511, NM(3191), t272510, SITE(181062)); } t272510; });
Value k_111406 = ({ const Value t272512 = get(s2_111401, NM(3191), SITE(181063)); ({ const Value t272513[] = {get(h4_111405, NM(146), SITE(181064))}; invoke(t272512, NM(383), SITE(181065), t272513, uint32_t(1)); }); });
if (less(k_111406, Value(0.0), 0)) {
{
(void)({ const Value t272514[] = {s2_111401, get(h4_111405, NM(517), SITE(181066))}; call(G.cash_5642, undefined, t272514, uint32_t(2)); });
(void)f5589(s2_111401, Value((-num(get(h4_111405, NM(517), SITE(181067))))), TX(3156));
}
} else {
(void)({ const Value t272515 = get(s2_111401, NM(3191), SITE(181068)); ({ const Value t272516[] = {k_111406, Value(1.0)}; invoke(t272515, NM(344), SITE(181069), t272516, uint32_t(2)); }); });
}
if (truthy(({ const Value t272517[] = {c2_111404}; call(G.hornOf_5580, undefined, t272517, uint32_t(1)); }))) {
(void)({ const Value t272518 = get(s2_111401, NM(3191), SITE(181070)); ({ const Value t272519[] = {get(c2_111404, NM(972), SITE(181071))}; invoke(t272518, NM(2), SITE(181072), t272519, uint32_t(1)); }); });
}
(void)({ const Value t272520 = get(h4_111405, NM(146), SITE(181073)); set(c2_111404, NM(972), t272520, SITE(181074)); t272520; });
if (less(k_111406, Value(0.0), 0)) {
(void)({ const Value t272521[] = {s2_111401, (truthy(get(h4_111405, NM(2268), SITE(181083))) ? ({ const Value t272522[] = {s2_111401, TX(16064), listed({glue({get(h4_111405, NM(65), SITE(181075)), TX(16065), ({ const Value t272523[] = {get(c2_111404, NM(141), SITE(181076))}; call(G.the_5473, undefined, t272523, uint32_t(1)); }), TX(3001), ({ const Value t272524[] = {get(h4_111405, NM(517), SITE(181077))}; call(G.money_5452, undefined, t272524, uint32_t(1)); }), TX(16066)}), glue({TX(16067), ({ const Value t272525[] = {get(h4_111405, NM(65), SITE(181078))}; call(G.low6_5527, undefined, t272525, uint32_t(1)); }), TX(16068)})})}; call(G.say3_5461, undefined, t272522, uint32_t(3)); }) : ({ const Value t272526[] = {s2_111401, TX(677), listed({glue({TX(16069), ({ const Value t272527[] = {get(c2_111404, NM(141), SITE(181079))}; call(G.the_5473, undefined, t272527, uint32_t(1)); }), TX(2919), ({ const Value t272528[] = {get(h4_111405, NM(65), SITE(181080))}; call(G.low6_5527, undefined, t272528, uint32_t(1)); }), TX(16070)}), glue({get(h4_111405, NM(65), SITE(181081)), TX(2807), ({ const Value t272529[] = {get(h4_111405, NM(517), SITE(181082))}; call(G.money_5452, undefined, t272529, uint32_t(1)); }), TX(16071)})})}; call(G.say3_5461, undefined, t272526, uint32_t(3)); }))}; call(G.note_5529, undefined, t272521, uint32_t(2)); });
}
return undefined;
}
// finalPrice 168414
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value i_111571 = c[0]; Value t273236 = c[1]; if (t273236.undef()) t273236 = TX(3117); Value who3_111572 = t273236; 
return ({ const Value t273237[] = {({ Value t273244 = ({ const Value t273238[] = {Value((num(({ Value t273240; t273240 = ({ const Value t273241 = element(G.CARS6_5463, i_111571); if (t273241.none()) goto L273239; get(t273241, NM(113), SITE(181619)); }); L273239: t273240; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp39_5448, undefined, t273238, uint32_t(3)); }); add(t273244, Value((equal(who3_111572, TX(3117)) ? 0.0 : ({ double t273243 = (truthy(({ const Value t273242[] = {i_111571}; call(G.bikey_5477, undefined, t273242, uint32_t(1)); })) ? 1.0 : 3.0); (t273243 * num(get(element(G.HANDS_5497, who3_111572), NM(1696), SITE(181620)))); })))); })}; call(G.round52_5453, undefined, t273237, uint32_t(1)); });
}
// function 169579
Value w20184(const Call& c) { (void)c;   const Value s2_111737 = c.fn->held_()[0]; const Value x_111755 = c.fn->held_()[1];  Value r_111756 = c[0]; 
return f5694(s2_111737, get(x_111755, NM(164), SITE(182099)), r_111756);
}
// function 169655
Value w20212(const Call& c) { (void)c;     Value x_111832 = c[0]; 
return ({ const bool t274136 = !truthy(get(x_111832, NM(774), SITE(182539))); !t274136 ? Value(t274136) : ({ const Value t274135 = get(x_111832, NM(2074), SITE(182540)); truthy(t274135) ? t274135 : get(x_111832, NM(2271), SITE(182541)); }); });
}
// function 169668
Value w20229(const Call& c) { (void)c;   const Value o_111852 = c.fn->held_()[0];  Value x_111858 = c[0]; 
return Value((!truthy(get(o_111852, NM(2346), SITE(182626))) || !truthy(({ const Value t274240 = x_111858; ({ const Value t274241[] = {TX(16496)}; invoke(t274240, NM(380), SITE(182627), t274241, uint32_t(1)); }); }))));
}
// wear 170103
Value w20377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_112159 = get(get(get(get(self, NM(3778), SITE(183922)), NM(804), SITE(183923)), NM(440), SITE(183924)), NM(1099), SITE(183925));
return listed({get(c2_112159, NM(1968), SITE(183926)), get(c2_112159, NM(1975), SITE(183927)), get(c2_112159, NM(1422), SITE(183928)), get(c2_112159, NM(2098), SITE(183929))});
}
// function 171303
Value w20504(const Call& c) { (void)c;     Value c2_112485 = c[0]; 
if (truthy(get(get(c2_112485, NM(78), SITE(184862)), NM(4249), SITE(184863)))) {
return undefined;
}
double g_112486 = ({ Value t276234 = get(get(c2_112485, NM(570), SITE(184864)), NM(8), SITE(184865)); (num(t276234) - (0.13 * num(get(get(c2_112485, NM(570), SITE(184866)), NM(164), SITE(184867))))); }); Value a2_112487 = add(get(get(get(get(c2_112485, NM(832), SITE(184868)), NM(54), SITE(184869)), NM(831), SITE(184870)), NM(7), SITE(184871)), Value(0.1)); double L5_112488 = Jmax(1.2, (num(add(get(get(c2_112485, NM(832), SITE(184872)), NM(158), SITE(184873)), Value(0.2))) - num(a2_112487))); double v_112489 = 0.22; double T22_112490 = (((2.0 * L5_112488) / v_112489) + 6.0); double u_112491 = Jmod(num(get(c2_112485, NM(153), SITE(184874))), T22_112490); double d1_112492 = (L5_112488 / v_112489); double dir_112493 = ((u_112491 < (d1_112492 + 3.0)) ? 1.0 : (-1.0)); Value X_112494 = ((u_112491 < d1_112492) ? add(a2_112487, Value((u_112491 * v_112489))) : ((u_112491 < (d1_112492 + 3.0)) ? add(a2_112487, Value(L5_112488)) : ((u_112491 < ((2.0 * d1_112492) + 3.0)) ? Value((num(add(a2_112487, Value(L5_112488))) - (((u_112491 - d1_112492) - 3.0) * v_112489))) : a2_112487)));
(void)({ const Value t276235 = get(c2_112485, NM(254), SITE(184875)); ({ const Value t276236[] = {({ const Value t276237 = c2_112485; ({ const Value t276238[] = {X_112494}; invoke(t276237, NM(114), SITE(184876), t276238, uint32_t(1)); }); }), Value(g_112486), Value(function(w20505, "", 1, {c2_112485, Value(dir_112493)}, 2))}; invoke(t276235, NM(54), SITE(184877), t276236, uint32_t(3)); }); });
(void)({ const Value t276239 = X_112494; set(get(c2_112485, NM(78), SITE(184878)), NM(4250), t276239, SITE(184879)); t276239; });
return undefined;
}
// things 171476
Value w20563(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5848;
}
// function 171492
Value w20571(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112572 = c[0]; 
(void)({ const Value t276368 = p2_112572; ({ const Value t276369[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t276368, NM(341), SITE(185001), t276369, uint32_t(3)); }); });
(void)({ const Value t276370[] = {p2_112572}; call(G.creeper_1902, undefined, t276370, uint32_t(1)); });
return undefined;
}
// on4 171616
Value w20580(const Call& c) { (void)c;     Value t_112594 = c[0]; Value a2_112595 = c[1]; Value b_112596 = c[2]; 
return Value((less(t_112594, a2_112595, 3) && less(t_112594, b_112596, 0)));
}
// function 172557
Value w20694(const Call& c) { (void)c;   const Value P15_112926 = c.fn->held_()[0];  Value p_112930 = c[0]; 
return ({ const Value t277276 = p_112930; ({ const Value t277277[] = {Value((num(get(P15_112926, NM(485), SITE(185619))) - 0.3)), Value(1.2), Value(function(w20695, "", 1, {}, 2))}; invoke(t277276, NM(419), SITE(185620), t277277, uint32_t(3)); }); });
}
// lift 172706
Value w20767(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5880;
}
// function 173193
Value w20809(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113103 = c[0]; 
const Value t277756 = c2_113103; needObject(t277756); Value x_113104 = get(t277756, NM(7), SITE(186026)); Value V5_113105 = get(t277756, NM(570), SITE(186027)); Value s2_113106 = get(t277756, NM(78), SITE(186028)); Value t_113107 = get(t277756, NM(153), SITE(186029)); const Value t277757 = V5_113105; needObject(t277757); Value w_113108 = get(t277757, NM(4), SITE(186030)); Value y_113109 = get(t277757, NM(8), SITE(186031));
if (equal(get(s2_113106, NM(529), SITE(186032)), Value(1.0))) {
{
(void)({ const Value t277758 = TX(16969); set(x_113104, NM(179), t277758, SITE(186033)); t277758; });
(void)({ const double t277759 = 1.0; set(x_113104, NM(183), Value(t277759), SITE(186034)); t277759; });
(void)({ const Value t277760 = x_113104; invoke(t277760, NM(180), SITE(186035), nullptr, uint32_t(0)); });
{ double n3_113111 = 0.0;
for (; (n3_113111 < 60.0); (n3_113111 = (n3_113111 + 1.0))) {
{
double a2_113112 = ({ double t277762 = ((Jmod((n3_113111 * 61.0), 100.0) / 100.0) * num(w_113108)); (t277762 + (Jmod(n3_113111, 7.0) * 3.0)); }); double b_113113 = Jmod(({ double t277764 = ((Jmod((n3_113111 * 37.0), 100.0) / 100.0) * num(y_113109)); (t277764 + ({ double t277763 = (num(t_113107) * 6.0); (t277763 * num(get(V5_113105, NM(164), SITE(186036)))); })); }), num(y_113109));
(void)({ const Value t277765 = x_113104; ({ const Value t277766[] = {Value(a2_113112), Value(b_113113)}; invoke(t277765, NM(187), SITE(186037), t277766, uint32_t(2)); }); });
(void)({ const Value t277767 = x_113104; ({ const Value t277768[] = {Value((a2_113112 - 2.0)), Value((b_113113 + (0.16 * num(get(V5_113105, NM(164), SITE(186038))))))}; invoke(t277767, NM(186), SITE(186039), t277768, uint32_t(2)); }); });
}
} }
(void)({ const Value t277769 = x_113104; invoke(t277769, NM(184), SITE(186040), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_113106, NM(529), SITE(186041)), Value(2.0))) {
{
(void)({ const Value t277770 = TX(4051); set(x_113104, NM(27), t277770, SITE(186042)); t277770; });
{ double n3_113114 = 0.0;
for (; (n3_113114 < 50.0); (n3_113114 = (n3_113114 + 1.0))) {
{
double a2_113115 = Jmod(num(add(Value(({ double t277773 = ((Jmod((n3_113114 * 61.0), 100.0) / 100.0) * num(w_113108)); (t277773 + (9.0 * std::sin(({ double t277772 = (num(t_113107) * 0.8); (t277772 + n3_113114); })))); })), w_113108)), num(w_113108)); double b_113116 = Jmod(({ double t277776 = ((Jmod((n3_113114 * 37.0), 100.0) / 100.0) * num(y_113109)); (t277776 + ({ double t277775 = ({ double t277774 = (num(t_113107) * 0.7); (t277774 * num(get(V5_113105, NM(164), SITE(186043)))); }); (t277775 * (1.0 + (Jmod(n3_113114, 3.0) * 0.25))); })); }), num(y_113109));
(void)({ const Value t277777 = x_113104; ({ const Value t277778[] = {Value(a2_113115), Value(b_113116), Value(2.0), Value(2.0)}; invoke(t277777, NM(46), SITE(186044), t277778, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_113106, NM(529), SITE(186045)), Value(3.0))) {
{
(void)({ const Value t277779 = TX(16970); set(x_113104, NM(27), t277779, SITE(186046)); t277779; });
(void)({ const Value t277780 = x_113104; ({ const Value t277781[] = {Value(0.0), Value(0.0), w_113108, get(V5_113105, NM(203), SITE(186047))}; invoke(t277780, NM(46), SITE(186048), t277781, uint32_t(4)); }); });
}
}
Value d_113110 = ({ const Value t277782[] = {({ const Value t277783 = get(s2_113106, NM(133), SITE(186049)); !t277783.none() ? t277783 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t277782, uint32_t(1)); });
if (less(d_113110, Value(0.5), 0)) {
{
(void)({ const Value t277785 = glue({TX(16971), Value(({ double t277784 = (equal(get(get(c2_113103, NM(832), SITE(186050)), NM(1098), SITE(186051)), TX(3601)) ? 0.06 : 0.34); (t277784 * (1.0 - (num(d_113110) * 2.0))); })), TX(22)}); set(x_113104, NM(27), t277785, SITE(186052)); t277785; });
(void)({ const Value t277786 = x_113104; ({ const Value t277787[] = {Value(0.0), Value(0.0), w_113108, y_113109}; invoke(t277786, NM(46), SITE(186053), t277787, uint32_t(4)); }); });
}
}
return undefined;
}
// function 173899
Value w20885(const Call& c) { (void)c;   const Value c2_113288 = c.fn->held_()[0];  Value p_113289 = c[0]; 
(void)({ const Value t278340 = p_113289; ({ const Value t278341[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17069), Value(1.0), Value(0.02)}; invoke(t278340, NM(158), SITE(186403), t278341, uint32_t(7)); }); });
(void)({ const Value t278342 = p_113289; ({ const Value t278343[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_113288, NM(153), SITE(186404))), 8.0) < 0.14) ? TX(1901) : TX(17070)), Value(0.0)}; invoke(t278342, NM(143), SITE(186405), t278343, uint32_t(5)); }); });
return undefined;
}
// at 174113
Value w20917(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113378 = c.fn->held_()[0]; const Value P15_113377 = c.fn->held_()[1];  Value t_113379 = c[0]; 
return made(SHAPE(2857), {({ const Value t278602 = w_113378; ({ const Value t278603[] = {t_113379}; invoke(t278602, NM(54), SITE(186617), t278603, uint32_t(1)); }); }), (truthy(({ const Value t278604[] = {t_113379, Value(5.0), Value(7.6)}; call(G.on5_5891, undefined, t278604, uint32_t(3)); })) ? listed({Value(function(w20918, "", 1, {P15_113377}, 2))}) : Value(array()))});
}
// play 174740
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113708 = c[0]; 
const Value t279548 = c2_113708; needObject(t279548); Value P15_113709 = get(t279548, NM(832), SITE(187172)); double a2_113710 = ({ Value t279549 = add(get(P15_113709, NM(158), SITE(187173)), Value(0.35)); Jmin(num(t279549), (num(get(P15_113709, NM(327), SITE(187174))) - 2.0)); }); Value z_113711 = ({ const Value t279550[] = {TX(3033), Value((a2_113710 + 1.5))}; construct(G.Way2_5779, t279550, uint32_t(2)); });
(void)({ const Value t279557 = ({ const Value t279555 = ({ const Value t279553 = ({ const Value t279551 = z_113711; ({ const Value t279552[] = {Value((-1.0))}; invoke(t279551, NM(838), SITE(187175), t279552, uint32_t(1)); }); }); ({ const Value t279554[] = {TX(1141), Value(3.2)}; invoke(t279553, NM(1093), SITE(187176), t279554, uint32_t(2)); }); }); ({ const Value t279556[] = {add(get(P15_113709, NM(327), SITE(187177)), Value(0.6)), Value(1.0)}; invoke(t279555, NM(1089), SITE(187178), t279556, uint32_t(2)); }); }); ({ const Value t279558[] = {Value(1.0)}; invoke(t279557, NM(76), SITE(187179), t279558, uint32_t(1)); }); });
return made(SHAPE(1046), {Value(6.0), listed({Value((a2_113710 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3033), TX(17194)})}), Value(array()), Value(function(w21039, "at", 1, {Value(a2_113710), z_113711}, 2))});
}
// play 174747
Value w21047(const Call& c) { (void)c;   const Value d_113717 = c.fn->held_()[0];  Value c2_113720 = c[0]; 
return f6241(c2_113720, d_113717);
}
// view 175900
Value w21106(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113888 = c.fn->held_()[0];  Value t_113893 = c[0]; 
return ({ const Value t279842 = a2_113888; ({ const Value t279843[] = {add(t_113893, Value(G.HALF9_6011))}; invoke(t279842, NM(348), SITE(187368), t279843, uint32_t(1)); }); });
}
// at 176485
Value w21201(const Call& c) { (void)c;   const Value h4_114136 = c.fn->held_()[0]; const Value k_114135 = c.fn->held_()[1];  Value t_114139 = c[0]; 
return made(SHAPE(2858), {({ const Value t280418 = h4_114136; ({ const Value t280419[] = {t_114139}; invoke(t280418, NM(54), SITE(187818), t280419, uint32_t(1)); }); }), listed({({ const Value t280420 = k_114135; ({ const Value t280421[] = {t_114139}; invoke(t280420, NM(54), SITE(187819), t280421, uint32_t(1)); }); })})});
}
// function 176547
Value w21218(const Call& c) { (void)c;   const Value x_114189 = c.fn->held_()[0]; const Value t_114192 = c.fn->held_()[1];  Value p_114194 = c[0]; 
(void)({ const Value t280558 = p_114194; ({ const Value t280559[] = {Value((num(x_114189) - 0.38)), Value(1.02), Value(function(w21219, "", 1, {}, 2)), Value(0.35)}; invoke(t280558, NM(419), SITE(187937), t280559, uint32_t(4)); }); });
{ double n3_114196 = 0.0;
for (; (n3_114196 < 4.0); (n3_114196 = (n3_114196 + 1.0))) {
{
Value u_114197 = f61(t_114192, 2.4, n3_114196, Value(4.0), undefined);
(void)({ const Value t280561 = p_114194; ({ const Value t280562[] = {Value(({ double t280563 = (num(x_114189) - 0.56); (t280563 - (num(u_114197) * 0.04)); })), Value((1.06 - (num(u_114197) * 0.5))), Value(0.005), Value(0.014), TX(4002), Value(0.0)}; invoke(t280561, NM(247), SITE(187938), t280562, uint32_t(6)); }); });
}
} }
return undefined;
}
// ctx 177038
Value w21287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_114341 = get(self, NM(152), SITE(188311));
return (truthy(({ Value t280982; t280982 = ({ const Value t280983 = s2_114341; if (t280983.none()) goto L280981; const Value t280984 = get(t280983, NM(975), SITE(188314)); if (t280984.none()) goto L280981; call(t280984, t280983, nullptr, uint32_t(0)); }); L280981: t280982; })) ? get(get(s2_114341, NM(203), SITE(188312)), NM(2164), SITE(188313)) : null);
}
// function 177100
Value w21303(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114354 = c.fn->held_()[0];  Value k_114379 = c[0]; 
return ({ const Value t281094[] = {({ const Value t281095 = get(s2_114354, NM(3863), SITE(188408)); truthy(t281095) ? t281095 : Value(object()); }), k_114379}; call(G.takes_6059, undefined, t281094, uint32_t(2)); });
}
// function 177102
Value w21304(const Call& c) { (void)c;      
return null;
}
// back 178279
Value w21499(const Call& c) { Globals& G = *now_; (void)c;     Value p_114951 = c[0]; Value P15_114952 = c[1]; 
double x_114953 = (num(get(P15_114952, NM(327), SITE(190394))) - 0.95);
(void)({ const Value t283095[] = {p_114951, Value(x_114953), Value(0.02), Value(0.5), Value(0.42), TX(17345)}; call(G.carton_6089, undefined, t283095, uint32_t(6)); });
(void)({ const Value t283096[] = {p_114951, Value((x_114953 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17346)}; call(G.carton_6089, undefined, t283096, uint32_t(6)); });
(void)({ const Value t283097[] = {p_114951, Value((x_114953 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17347)}; call(G.carton_6089, undefined, t283097, uint32_t(6)); });
(void)({ const Value t283098 = p_114951; ({ const Value t283099[] = {Value((x_114953 + 0.16)), Value(0.78), Value(function(w21500, "", 1, {}, 2))}; invoke(t283098, NM(419), SITE(190395), t283099, uint32_t(3)); }); });
return undefined;
}
// function 178377
Value w21524(const Call& c) { Globals& G = *now_; (void)c;     Value p2_115017 = c[0]; 
(void)({ const Value t283185 = p2_115017; ({ const Value t283186[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1742), Value(0.012)}; invoke(t283185, NM(143), SITE(190469), t283186, uint32_t(6)); }); });
(void)({ const Value t283187 = p2_115017; ({ const Value t283188[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4126), Value(0.02)}; invoke(t283187, NM(204), SITE(190470), t283188, uint32_t(3)); }); });
(void)({ const Value t283189 = p2_115017; ({ const Value t283190[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1742), Value(0.016)}; invoke(t283189, NM(204), SITE(190471), t283190, uint32_t(3)); }); });
(void)({ const Value t283191 = p2_115017; ({ const Value t283192[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4412), G.INK15_6081, Value(0.01)}; invoke(t283191, NM(158), SITE(190472), t283192, uint32_t(7)); }); });
return undefined;
}
// function 179345
Value w21656(const Call& c) { (void)c;   const Value p_115474 = c.fn->held_()[0];  Value a2_115494 = c[0]; 
(void)({ const Value t284307 = p_115474; ({ const Value t284308[] = {Value((num(a2_115494) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17505)}; invoke(t284307, NM(158), SITE(191153), t284308, uint32_t(5)); }); });
(void)({ const Value t284309 = p_115474; ({ const Value t284310[] = {listed({listed({a2_115494, Value(0.3)}), listed({a2_115494, Value(4.7)})}), TX(17506), Value(0.1)}; invoke(t284309, NM(285), SITE(191154), t284310, uint32_t(3)); }); });
(void)({ const Value t284311 = p_115474; ({ const Value t284312[] = {listed({listed({Value((num(a2_115494) - 0.62)), Value(4.74)}), listed({add(a2_115494, Value(0.62)), Value(4.74)})}), TX(17506), Value(0.07)}; invoke(t284311, NM(285), SITE(191155), t284312, uint32_t(3)); }); });
for (Walk t284313(listed({Value((-1.0)), Value(1.0)})); t284313.next();) { Value s2_115495 = t284313.now();
(void)({ const Value t284314 = p_115474; ({ const Value t284315[] = {listed({listed({add(a2_115494, Value((num(s2_115495) * 0.42))), Value(4.7)}), listed({add(a2_115494, Value((num(s2_115495) * 0.95))), Value(4.62)}), listed({add(a2_115494, Value((num(s2_115495) * 0.95))), Value(4.84)}), listed({add(a2_115494, Value((num(s2_115495) * 0.42))), Value(4.86)})}), TX(1789)}; invoke(t284314, NM(254), SITE(191156), t284315, uint32_t(2)); }); });
}
return undefined;
}
// function 179628
Value w21697(const Call& c) { (void)c;     Value q2_115635 = c[0]; 
return element(q2_115635, 1.0);
}
// function 180510
Value w21804(const Call& c) { (void)c;   const double w_116131 = num(c.fn->held_()[0]); const double h4_116132 = num(c.fn->held_()[1]); const Value col_116161 = c.fn->held_()[2]; const Value more8_116163 = c.fn->held_()[3];  Value p2_116165 = c[0]; 
(void)({ const Value t286124 = p2_116165; ({ const Value t286125[] = {Value(((-w_116131) / 2.0)), Value(((-h4_116132) / 2.0)), Value(w_116131), Value(h4_116132), col_116161, Value(1.0), Value(0.0), Value(0.001)}; invoke(t286124, NM(158), SITE(192648), t286125, uint32_t(8)); }); });
(void)({ Value t286127; t286127 = ({ const Value t286128 = more8_116163; if (t286128.none()) goto L286126; ({ const Value t286129[] = {p2_116165}; call(t286128, undefined, t286129, uint32_t(1)); }); }); L286126: t286127; });
return undefined;
}
// function 181455
Value w21930(const Call& c) { (void)c;   const Value n3_116645 = c.fn->held_()[0]; const Value t_116642 = c.fn->held_()[1]; const Value rate_116646 = c.fn->held_()[2]; const Value seed2_116652 = c.fn->held_()[3]; const Value way4_116650 = c.fn->held_()[4]; const Value up6_116651 = c.fn->held_()[5]; const Value size2_116647 = c.fn->held_()[6]; const Value col_116648 = c.fn->held_()[7]; const Value al_116649 = c.fn->held_()[8];  Value x_116653 = c[0]; Value k_116654 = c[1]; 
{ double i_116655 = 0.0;
for (; less(Value(i_116655), n3_116645, 0); (i_116655 = (i_116655 + 1.0))) {
{
const Value t287332 = listOf(f62(t_116642, rate_116646, Value(i_116655), seed2_116652)); Value u_116656 = element(t287332, 0.0); Value r_116657 = element(t287332, 1.0);
(void)({ double t287336 = (({ double t287334 = (num(way4_116650) * num(u_116656)); (t287334 + (0.12 * (num(({ const Value t287333[] = {Value(1.0)}; call(r_116657, undefined, t287333, uint32_t(1)); })) - 0.5))); }) * num(k_116654)); double t287337 = ((-(num(up6_116651) * num(u_116656))) * num(k_116654)); double t287338 = ((num(size2_116647) * num(add(Value(0.35), u_116656))) * num(k_116654)); double t287339 = ({ double t287335 = (num(al_116649) * Jmin(1.0, (num(u_116656) * 6.0))); (t287335 * (1.0 - num(u_116656))); }); f69(x_116653, Value(t287336), Value(t287337), t287338, col_116648, Value(t287339), Value(i_116655)); });
}
} }
return undefined;
}
// function 181916
Value w21998(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116880 = c.fn->held_()[0];  Value p2_116890 = c[0]; 
return ({ const Value t287968[] = {p2_116890, Value(2.2), TX(991), made(SHAPE(1170), {t_116880, TX(67)})}; call(G.man2_6273, undefined, t287968, uint32_t(4)); });
}
// lend 182127
Value w22032(const Call& c) { (void)c;     Value q2_116986 = c[0]; 
return made(SHAPE(2998), {Value(10.2), Value(8.2), listed({TX(3298), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4669), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4647), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4211), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4686), Value((-8.0)), Value(0.3)})}), Value(function(w22033, "live", 2, {q2_116986}, 2))});
}
// before 182151
Value w22037(const Call& c) { (void)c;     Value q2_116996 = c[0]; 
return made(SHAPE(2998), {Value(10.2), Value(9.0), listed({TX(3298), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4669), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4674), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(7186), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22038, "live", 2, {q2_116996}, 2))});
}
// function 182324
Value w22067(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117071 = c[0]; 
(void)({ const Value t288452[] = {p2_117071, Value(0.3)}; call(G.boxstand_1898, undefined, t288452, uint32_t(2)); });
return undefined;
}
// function 182456
Value w22088(const Call& c) { (void)c;     Value p2_117128 = c[0]; 
(void)({ const Value t288639 = p2_117128; ({ const Value t288640[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t288639, NM(341), SITE(193991), t288640, uint32_t(3)); }); });
for (Walk t288641(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t288641.next();) { Value a2_117129 = t288641.now();
(void)({ const Value t288642 = p2_117128; ({ const Value t288643[] = {Value((num(a2_117129) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18007)}; invoke(t288642, NM(158), SITE(193992), t288643, uint32_t(5)); }); });
}
(void)({ const Value t288644 = p2_117128; ({ const Value t288645[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17148)}; invoke(t288644, NM(158), SITE(193993), t288645, uint32_t(5)); }); });
(void)({ const Value t288646 = p2_117128; ({ const Value t288647[] = {Value(0.0), Value(0.13), Value(function(w22089, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t288646, NM(419), SITE(193994), t288647, uint32_t(5)); }); });
return undefined;
}
// function 183287
Value w22194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117517 = c[0]; 
return ({ const Value t289524[] = {p2_117517, TX(2), Value(object())}; call(G.box4_1933, undefined, t289524, uint32_t(3)); });
}
// strip3 183406
Value w22218(const Call& c) { Globals& G = *now_; (void)c;     Value p_117574 = c[0]; Value w_117575 = c[1]; Value h4_117576 = c[2]; Value t289669 = c[3]; if (t289669.undef()) t289669 = Value(object()); Value o_117577 = t289669; 
(void)({ Arr* t289670 = array(4); t289670->push(p_117574); t289670->push(w_117575); t289670->push(h4_117576); spread(t289670, ({ const Value t289671 = get(o_117577, NM(347), SITE(194540)); truthy(t289671) ? t289671 : listed({TX(18168), TX(18169)}); })); const Value t289670r = call(G.night10_6282, undefined, t289670->a, uint32_t(t289670->n)); keep(t289670); t289670r; });
if (truthy(get(o_117577, NM(2477), SITE(194541)))) {
(void)({ const Value t289672[] = {p_117574, w_117575, h4_117576, Value(1.6)}; call(G.stars_6330, undefined, t289672, uint32_t(4)); });
}
if (truthy(get(o_117577, NM(207), SITE(194542)))) {
{
(void)({ const Value t289673[] = {p_117574, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6329, undefined, t289673, uint32_t(4)); });
(void)({ const Value t289674[] = {p_117574, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6329, undefined, t289674, uint32_t(5)); });
}
}
(void)({ Arr* t289675 = array(4); t289675->push(p_117574); t289675->push(w_117575); t289675->push(Value(0.72)); spread(t289675, ({ const Value t289676 = get(o_117577, NM(2480), SITE(194543)); truthy(t289676) ? t289676 : Value(array()); })); const Value t289675r = call(G.hills4_6327, undefined, t289675->a, uint32_t(t289675->n)); keep(t289675); t289675r; });
(void)({ const Value t289677[] = {p_117574, w_117575, Value(0.62), get(o_117577, NM(250), SITE(194544))}; call(G.trees2_6328, undefined, t289677, uint32_t(4)); });
(void)({ const Value t289678 = p_117574; ({ const Value t289679[] = {Value((-0.1)), Value(0.3), add(w_117575, Value(0.2)), Value(0.36), ({ const Value t289680 = get(o_117577, NM(363), SITE(194545)); truthy(t289680) ? t289680 : TX(17829); }), Value(0.0)}; invoke(t289678, NM(158), SITE(194546), t289679, uint32_t(6)); }); });
if (({ Value t289681 = get(o_117577, NM(2478), SITE(194547)); !equal(t289681, ({ 0.0; undefined; })); })) {
(void)({ const Value t289682[] = {p_117574, get(o_117577, NM(2478), SITE(194548)), Value(0.55), ({ const Value t289683 = get(o_117577, NM(2479), SITE(194549)); truthy(t289683) ? t289683 : Value(0.3); }), made(SHAPE(3039), {get(o_117577, NM(225), SITE(194550)), get(o_117577, NM(154), SITE(194551))})}; call(G.tower5_6338, undefined, t289682, uint32_t(5)); });
}
(void)({ const Value t289684[] = {p_117574, w_117575, ({ const Value t289685 = get(o_117577, NM(456), SITE(194552)); truthy(t289685) ? t289685 : TX(18170); }), Value(0.42)}; call(G.tarmac2_6284, undefined, t289684, uint32_t(4)); });
(void)({ const Value t289686 = p_117574; ({ const Value t289687[] = {Value((-0.1)), Value(0.4), add(w_117575, Value(0.2)), Value(0.03), TX(18171), Value(0.0)}; invoke(t289686, NM(158), SITE(194553), t289687, uint32_t(6)); }); });
return undefined;
}
// over 184536
Value w22414(const Call& c) { (void)c;     Value p_118078 = c[0]; 
return ({ const Value t291184 = p_118078; ({ const Value t291185[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t291184, NM(240), SITE(195207), t291185, uint32_t(5)); }); });
}
// live 184706
Value w22448(const Call& c) { Globals& G = *now_; (void)c;     Value p_118187 = c[0]; Value t_118188 = c[1]; Value q3_118189 = c[2]; 
double y_118190 = ((num(get(q3_118189, NM(221), SITE(195354))) / 2.0) - 0.12); Value took_118191 = (equal(get(q3_118189, NM(1090), SITE(195355)), TX(992)) ? ({ const Value t291504[] = {({ const Value t291505[] = {q3_118189, t_118188}; call(G.now3_6368, undefined, t291505, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6220, undefined, t291504, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t291506 = p_118187; ({ const Value t291507[] = {listed({listed({Value(0.26), Value((y_118190 - 0.02))}), listed({Value(0.5), Value((y_118190 - 0.02))}), listed({Value(0.5), Value((y_118190 + 0.02))}), listed({Value(0.3), Value((y_118190 + 0.02))}), listed({Value(0.3), Value((y_118190 + 0.2))}), listed({Value(0.26), Value((y_118190 + 0.2))})}), ({ const Value t291508 = p_118187; ({ const Value t291509[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4435)}), listed({Value(0.5), TX(4989)}), listed({Value(1.0), TX(4318)})}; invoke(t291508, NM(266), SITE(195356), t291509, uint32_t(7)); }); }), G.INK22_6318, Value(0.003)}; invoke(t291506, NM(254), SITE(195357), t291507, uint32_t(4)); }); });
(void)({ const Value t291510 = p_118187; ({ const Value t291511[] = {listed({listed({Value(0.3), Value((y_118190 + 0.02))}), listed({Value(0.36), Value((y_118190 + 0.02))}), listed({Value(0.3), Value((y_118190 + 0.08))})}), TX(18494), G.INK22_6318, Value(0.002)}; invoke(t291510, NM(254), SITE(195358), t291511, uint32_t(4)); }); });
(void)({ const Value t291512 = p_118187; ({ const Value t291513[] = {Value(0.33), Value((y_118190 + 0.1)), Value(0.22), Value(0.03), ({ const Value t291514 = p_118187; ({ const Value t291515[] = {Value(0.0), Value((y_118190 + 0.1)), Value(0.0), Value((y_118190 + 0.13)), listed({Value(0.0), TX(4435)}), listed({Value(0.5), TX(18495)}), listed({Value(1.0), TX(4435)})}; invoke(t291514, NM(266), SITE(195359), t291515, uint32_t(7)); }); }), G.INK22_6318, Value(0.004), Value(0.003)}; invoke(t291512, NM(158), SITE(195360), t291513, uint32_t(8)); }); });
for (Walk t291516(listed({listed({Value(0.28), Value((y_118190 + 0.16))}), listed({Value(0.28), Value((y_118190 + 0.06))}), listed({Value(0.36), Value(y_118190)}), listed({Value(0.46), Value(y_118190)})})); t291516.next();) { const Value t291517 = listOf(t291516.now()); Value a2_118192 = element(t291517, 0.0); Value b_118193 = element(t291517, 1.0);
{
(void)({ const Value t291518 = p_118187; ({ const Value t291519[] = {a2_118192, b_118193, Value(0.0085), TX(18495), G.INK22_6318, Value(0.0016)}; invoke(t291518, NM(143), SITE(195361), t291519, uint32_t(6)); }); });
(void)({ const Value t291520 = p_118187; ({ const Value t291521[] = {Value((num(a2_118192) - 0.002)), add(b_118193, Value(0.002)), Value(0.003), TX(398), Value(0.0)}; invoke(t291520, NM(143), SITE(195362), t291521, uint32_t(5)); }); });
}
}
(void)({ const Value t291522 = p_118187; ({ const Value t291523[] = {Value(0.36), Value((y_118190 + 0.02)), Value(0.15), Value(0.26), TX(17819), G.INK22_6318, Value(0.02), Value(0.003)}; invoke(t291522, NM(158), SITE(195363), t291523, uint32_t(8)); }); });
(void)({ const Value t291524 = p_118187; ({ const Value t291525[] = {Value(0.375), Value((y_118190 + 0.03)), Value(0.02), Value(0.23), TX(4739), Value(0.0)}; invoke(t291524, NM(158), SITE(195364), t291525, uint32_t(6)); }); });
(void)({ const Value t291526 = p_118187; ({ const Value t291527[] = {Value(0.365), Value((y_118190 + 0.25)), Value(0.14), Value(0.02), TX(1771), G.INK22_6318, Value(0.004), Value(0.002)}; invoke(t291526, NM(158), SITE(195365), t291527, uint32_t(8)); }); });
(void)({ const Value t291528 = p_118187; ({ const Value t291529[] = {Value(0.385), Value((y_118190 + 0.27)), Value(0.1), Value(0.06), TX(1771), G.INK22_6318, Value(0.012), Value(0.003)}; invoke(t291528, NM(158), SITE(195366), t291529, uint32_t(8)); }); });
(void)({ const Value t291530 = p_118187; ({ const Value t291531[] = {Value(0.33), Value((y_118190 + 0.1)), Value(0.06), Value(0.03), TX(1771), Value(0.0)}; invoke(t291530, NM(158), SITE(195367), t291531, uint32_t(6)); }); });
(void)({ const Value t291532[] = {p_118187, Value((0.63 + (0.02 * num(took_118191)))), Value(((y_118190 - 0.02) + (0.09 * num(took_118191)))), TX(1771), Value(0.9)}; call(G.MUG_6379, undefined, t291532, uint32_t(5)); });
if (truthy(took_118191)) {
(void)({ double t291534 = ((y_118190 + 0.03) + (0.09 * num(took_118191))); f6601(p_118187, TX(4949), Value(0.82), Value(t291534), Value(0.05), 0.9, ({ Obj* t291533 = object(2); copyInto(t291533, get(G.CUFF_6371, NM(2259), SITE(195368))); t291533->put(NM(145), Value((-1.0))); Value{t291533}; })); });
}
(void)({ const Value t291535[] = {p_118187, t_118188, Value(0.63), Value(((y_118190 + 0.09) + (0.09 * num(took_118191)))), Value(4.0)}; call(G.steam3_6281, undefined, t291535, uint32_t(5)); });
return undefined;
}
// live 184784
Value w22466(const Call& c) { Globals& G = *now_; (void)c;     Value p_118248 = c[0]; Value t_118249 = c[1]; Value q3_118250 = c[2]; 
bool old3_118251 = equal(get(q3_118250, NM(65), SITE(195402)), TX(15310)); double b_118252 = (num(({ const Value t291620[] = {q3_118250, Value(1.12)}; call(G.pit2_6366, undefined, t291620, uint32_t(2)); })) - 0.1); double need3_118253 = (old3_118251 ? 0.0 : (num(t_118249) * 6.0)); bool look7_118254 = (equal(get(q3_118250, NM(1090), SITE(195403)), TX(14985)) && less(({ const Value t291621[] = {q3_118250, t_118249}; call(G.now3_6368, undefined, t291621, uint32_t(2)); }), Value(5.0), 0));
(void)f6593(p_118248, TX(14919), ((old3_118251 || look7_118254) ? 1.5 : 1.28), Value((b_118252 - 0.02)), 1.0, made(SHAPE(3109), {t_118249, TX(1279), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t291622[] = {Value(need3_118253)}; call(G.sin11_6321, undefined, t291622, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t291623[] = {Value(need3_118253)}; call(G.cos10_6322, undefined, t291623, uint32_t(1)); })))))}), TX(4981), TX(4981), Value(function(w22467, "what", 2, {}, 2)), ({ const Value t291624 = q3_118250; ({ const Value t291625[] = {TX(14919), t_118249}; invoke(t291624, NM(2467), SITE(195404), t291625, uint32_t(2)); }); }), ((old3_118251 && !truthy(({ const Value t291626 = q3_118250; ({ const Value t291627[] = {TX(14919), t_118249}; invoke(t291626, NM(2467), SITE(195405), t291627, uint32_t(2)); }); }))) ? TX(2) : TX(2962)), Value(((old3_118251 || look7_118254) ? (-1.0) : 1.0))}));
(void)f6593(p_118248, TX(2556), 0.52, Value(b_118252), 1.12, made(SHAPE(3110), {t_118249, TX(1279), listed({Value(0.2), Value((-0.34))}), Value(function(w22468, "what", 2, {}, 2)), ({ const Value t291628 = q3_118250; ({ const Value t291629[] = {TX(2556), t_118249}; invoke(t291628, NM(2467), SITE(195406), t291629, uint32_t(2)); }); }), ((old3_118251 && !truthy(get(q3_118250, NM(1090), SITE(195407)))) ? TX(2962) : TX(2)), (equal(get(q3_118250, NM(1090), SITE(195408)), TX(1224)) ? TX(4922) : (old3_118251 ? TX(4921) : TX(2))), Value((old3_118251 ? 1.0 : 0.0))}));
(void)({ const Value t291630[] = {p_118248, t_118249, Value((0.52 + 0.36)), Value((b_118252 - 0.28)), Value(3.0)}; call(G.steam3_6281, undefined, t291630, uint32_t(5)); });
(void)({ const Value t291631 = p_118248; ({ const Value t291632[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_118250, NM(221), SITE(195409))) * 0.13)), (truthy(get(q3_118250, NM(329), SITE(195410))) ? TX(18509) : TX(18509)), G.INK22_6318, Value(0.0), Value(0.004)}; invoke(t291631, NM(158), SITE(195411), t291632, uint32_t(8)); }); });
(void)({ const Value t291633 = p_118248; ({ const Value t291634[] = {Value((-0.1)), Value(((num(get(q3_118250, NM(221), SITE(195412))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4750), Value(0.0)}; invoke(t291633, NM(158), SITE(195413), t291634, uint32_t(6)); }); });
return undefined;
}
// sitters 186049
Value w22698(const Call& c) { Globals& G = *now_; (void)c;     Value p_119011 = c[0]; Value w_119012 = c[1]; Value t_119013 = c[2]; Value E2_119014 = c[3]; Value clap_119015 = c[4]; 
{ Box* i_119016 = box(Value(0.0));
for (bool t293626 = false;; t293626 = true) { if (t293626) { i_119016 = box(i_119016->v); (i_119016->v = Value((num(i_119016->v) + 1.0)));
 } if (!less(i_119016->v, Value(5.0), 0)) break;
{
double a2_119017 = ({ double t293627 = (num(w_119012) * 0.4); (t293627 + (num(i_119016->v) * 0.92)); });
(void)({ const Value t293628 = p_119011; ({ const Value t293629[] = {Value(a2_119017), Value((G.FAR14_6407 - 0.02)), Value(function(w22699, "", 1, {Value(reinterpret_cast<uint64_t>(i_119016), 0), t_119013, clap_119015}, 2)), Value(0.0), Value(0.78)}; invoke(t293628, NM(419), SITE(196858), t293629, uint32_t(5)); }); });
}
} }
return undefined;
}
// back 186395
Value w22767(const Call& c) { Globals& G = *now_; (void)c;     Value p_119199 = c[0]; Value w_119200 = c[1]; Value h4_119201 = c[2]; 
(void)({ const Value t294016[] = {p_119199, Value((-0.1)), add(w_119200, Value(0.2)), add(h4_119201, Value(0.2)), TX(18845)}; call(G.block6_6285, undefined, t294016, uint32_t(5)); });
(void)({ const Value t294017 = p_119199; ({ const Value t294018[] = {Value((-0.1)), Value((-2.0)), add(w_119200, Value(0.2)), Value(2.0), ({ const Value t294019 = p_119199; ({ const Value t294020[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18846)}), listed({Value(1.0), TX(18847)})}; invoke(t294019, NM(266), SITE(197019), t294020, uint32_t(6)); }); }), Value(0.0)}; invoke(t294017, NM(158), SITE(197020), t294018, uint32_t(6)); }); });
(void)({ const Value t294021 = p_119199; ({ const Value t294022[] = {Value((-0.1)), Value(0.0), add(w_119200, Value(0.2)), Value(0.1), TX(18147), Value(0.0)}; invoke(t294021, NM(158), SITE(197021), t294022, uint32_t(6)); }); });
for (Walk t294023(listed({Value(1.95), Value(5.45)})); t294023.next();) { Value a2_119202 = t294023.now();
(void)({ const Value t294024 = p_119199; ({ const Value t294025[] = {a2_119202, Value((-0.5)), Value(0.05), Value(0.5), TX(18848), Value(0.0)}; invoke(t294024, NM(158), SITE(197022), t294025, uint32_t(6)); }); });
}
(void)({ const Value t294026 = p_119199; ({ const Value t294027[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18849), Value(0.0)}; invoke(t294026, NM(247), SITE(197023), t294027, uint32_t(6)); }); });
(void)({ const Value t294028 = p_119199; ({ const Value t294029[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18850), Value(0.0)}; invoke(t294028, NM(247), SITE(197024), t294029, uint32_t(6)); }); });
(void)({ const Value t294030 = p_119199; ({ const Value t294031[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18851), Value(0.0)}; invoke(t294030, NM(247), SITE(197025), t294031, uint32_t(6)); }); });
(void)({ const Value t294032 = p_119199; ({ const Value t294033[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17840), G.INK23_6401, Value(0.01)}; invoke(t294032, NM(158), SITE(197026), t294033, uint32_t(7)); }); });
for (Walk t294034(listed({listed({Value(0.45), TX(17827)}), listed({Value(0.75), TX(18808)}), listed({Value(1.05), TX(4126)}), listed({Value(1.4), TX(1747)})})); t294034.next();) { const Value t294035 = listOf(t294034.now()); Value a2_119203 = element(t294035, 0.0); Value c2_119204 = element(t294035, 1.0);
(void)({ const Value t294036 = p_119199; ({ const Value t294037[] = {a2_119203, Value(1.4), Value(0.2), Value(0.28), c2_119204, G.INK23_6401, Value(0.01)}; invoke(t294036, NM(158), SITE(197027), t294037, uint32_t(7)); }); });
}
if (truthy(G.lying_1896)) { (void)({ const Value t294038 = p_119199; ({ const Value t294039[] = {Value(0.95), Value(0.0), Value(function(w22768, "", 1, {}, 2))}; invoke(t294038, NM(419), SITE(197028), t294039, uint32_t(3)); }); });
 }
(void)({ const Value t294040 = p_119199; ({ const Value t294041[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17850), G.INK23_6401, Value(0.016)}; invoke(t294040, NM(158), SITE(197029), t294041, uint32_t(7)); }); });
for (Walk t294042(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t294042.next();) { const Value t294043 = listOf(t294042.now()); Value a2_119206 = element(t294043, 0.0); Value b_119207 = element(t294043, 1.0);
(void)({ const Value t294044 = p_119199; ({ const Value t294045[] = {listed({listed({a2_119206, b_119207}), listed({a2_119206, add(b_119207, Value(0.55))})}), TX(7348), Value(0.04)}; invoke(t294044, NM(204), SITE(197030), t294045, uint32_t(3)); }); });
}
(void)({ const Value t294046 = p_119199; ({ const Value t294047[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17850), G.INK23_6401, Value(0.012)}; invoke(t294046, NM(158), SITE(197031), t294047, uint32_t(7)); }); });
(void)({ const Value t294048 = p_119199; ({ const Value t294049[] = {TX(4529), Value(3.21), Value(1.64), Value(0.07), TX(18114)}; invoke(t294048, NM(153), SITE(197032), t294049, uint32_t(5)); }); });
for (Walk t294050(listed({Value(3.0), Value(3.2), Value(3.4)})); t294050.next();) { Value a2_119208 = t294050.now();
(void)({ const Value t294051 = p_119199; ({ const Value t294052[] = {listed({listed({a2_119208, Value(1.58)}), listed({a2_119208, Value(1.52)}), listed({add(a2_119208, Value(0.03)), Value(1.53)})}), TX(4126), Value(0.014)}; invoke(t294051, NM(204), SITE(197033), t294052, uint32_t(3)); }); });
}
return undefined;
}
// function 186533
Value w22798(const Call& c) { Globals& G = *now_; (void)c;     const Value t294184 = listOf(c[0]); Value n3_119263 = element(t294184, 0.0); Value v_119264 = element(t294184, 1.0); 
return glue({TX(18868), ({ const Value t294185[] = {v_119264}; call(G.low8_6470, undefined, t294185, uint32_t(1)); }), TX(5058), n3_119263, TX(18869), Value(Jmax(3.0, Jround(num(v_119264)))), TX(18870)});
}
// open 186594
Value w22814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5731, NM(1621), SITE(197241)))) {
{
(void)({ const Value t294307 = get(G.Runs_5731, NM(1621), SITE(197242)); set(self, NM(1621), t294307, SITE(197243)); t294307; });
(void)({ const Value t294308 = TX(2); set(G.Runs_5731, NM(1621), t294308, SITE(197244)); t294308; });
}
}
(void)({ const Value t294311 = ({ const Value t294309 = get(get(self, NM(3778), SITE(197245)), NM(1624), SITE(197246)); ({ const Value t294310[] = {TX(5061), null}; invoke(t294309, NM(197), SITE(197247), t294310, uint32_t(2)); }); }); set(self, NM(78), t294311, SITE(197248)); t294311; });
if (truthy(({ const Value t294313 = get(self, NM(78), SITE(197249)); !truthy(t294313) ? t294313 : Value(({ Value t294312 = get(get(self, NM(78), SITE(197250)), NM(188), SITE(197251)); !equal(t294312, Value(G.VERSION_5445)); })); }))) {
(void)({ const Value t294314 = f5782(get(self, NM(78), SITE(197252))); set(self, NM(78), t294314, SITE(197253)); t294314; });
}
if (truthy(get(self, NM(78), SITE(197254)))) {
(void)f5776(get(self, NM(78), SITE(197255)));
}
(void)({ const Value t294315 = self; invoke(t294315, NM(1073), SITE(197256), nullptr, uint32_t(0)); });
(void)({ const Value t294316 = listed({TX(3129)}); set(self, NM(54), t294316, SITE(197257)); t294316; });
if (equal(({ Value t294318; t294318 = ({ const Value t294320 = ({ const Value t294319 = get(self, NM(78), SITE(197258)); if (t294319.none()) goto L294317; get(t294319, NM(2200), SITE(197259)); }); if (t294320.none()) goto L294317; get(t294320, NM(57), SITE(197260)); }); L294317: t294318; }), TX(3260))) {
(void)({ const Value t294321 = self; invoke(t294321, NM(4354), SITE(197261), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t294323; t294323 = ({ const Value t294325 = ({ const Value t294324 = get(self, NM(78), SITE(197262)); if (t294324.none()) goto L294322; get(t294324, NM(2200), SITE(197263)); }); if (t294325.none()) goto L294322; get(t294325, NM(1048), SITE(197264)); }); L294322: t294323; }))) {
{
(void)eraseName(get(get(self, NM(78), SITE(197265)), NM(2200), SITE(197266)), NM(1048));
(void)({ const Value t294327 = ({ Value t294326 = get(self, NM(78), SITE(197267)); f5732(t294326, made(SHAPE(3158), {null, Value(0.0)})); }); set(self, NM(78), t294327, SITE(197268)); t294327; });
(void)({ const Value t294328 = self; invoke(t294328, NM(35), SITE(197269), nullptr, uint32_t(0)); });
(void)({ const Value t294329 = TX(18880); set(self, NM(1621), t294329, SITE(197270)); t294329; });
}
}
}
(void)({ const Value t294330 = null; set(self, NM(328), t294330, SITE(197271)); t294330; });
(void)({ const Value t294331 = self; invoke(t294331, NM(2298), SITE(197272), nullptr, uint32_t(0)); });
(void)({ const Value t294332 = get(self, NM(4350), SITE(197273)); invoke(t294332, NM(1102), SITE(197274), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(78), SITE(197275)))) {
(void)({ const Value t294333 = self; invoke(t294333, NM(2054), SITE(197276), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(548), SITE(197277)), NM(132), SITE(197278)))) {
(void)({ const Value t294334 = get(self, NM(548), SITE(197279)); invoke(t294334, NM(1010), SITE(197280), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2196), SITE(197281)), NM(132), SITE(197282)))) {
(void)({ const Value t294335 = get(self, NM(2196), SITE(197283)); invoke(t294335, NM(1010), SITE(197284), nullptr, uint32_t(0)); });
}
(void)({ const Value t294336 = self; invoke(t294336, NM(334), SITE(197285), nullptr, uint32_t(0)); });
return undefined;
}
// parkIt 188498
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_119874 = c[0]; 
if (truthy(({ const Value t296775 = ({ const bool t296773 = (!equal(get(G.S36_6506, NM(1183), SITE(199809)), TX(3025)) || G.shut2_6521); t296773 ? Value(t296773) : get(get(G.S36_6506, NM(1099), SITE(199810)), NM(719), SITE(199811)); }); truthy(t296775) ? t296775 : Value(!truthy(({ const bool t296774 = equal(get(G.S36_6506, NM(348), SITE(199812)), TX(3025)); t296774 ? Value(t296774) : stop2_119874; }))); }))) {
return undefined;
}
if (truthy(({ const Value t296777 = stop2_119874; !truthy(t296777) ? t296777 : Value((less(get(get(G.host4_6487, NM(586), SITE(199813)), NM(2498), SITE(199814)), Value(0.0), 1) || (std::fabs(num(({ const Value t296776 = get(get(G.host4_6487, NM(586), SITE(199815)), NM(1959), SITE(199816)); truthy(t296776) ? t296776 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t296778 = G.host4_6487; ({ const Value t296779[] = {TX(5062)}; invoke(t296778, NM(2494), SITE(199817), t296779, uint32_t(1)); }); });
}
(void)(G.handSelf_6602 = true);
(void)({ const Value t296780[] = {Value(true)}; call(G.takes2_6612, undefined, t296780, uint32_t(1)); });
(void)(G.handOn_6599 = Value(true));
(void)(G.pulled_6604 = false);
(void)(G.heldIn_6619 = (truthy(stop2_119874) ? Value(0.0) : get(get(G.host4_6487, NM(586), SITE(199818)), NM(38), SITE(199819))));
(void)({ const Value t296781 = G.host4_6487; ({ const Value t296782[] = {TX(2972), made(SHAPE(1179), {Value(70.0), Value(1.0)})}; invoke(t296781, NM(2494), SITE(199820), t296782, uint32_t(2)); }); });
return undefined;
}
// spellOut 189001
Value w23218(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119941 = c[0]; 
if ((equal(get(G.HUD_70, NM(249), SITE(200205)), Value(1.0)) || equal(get(G.HUD_70, NM(249), SITE(200206)), Value(2.0)))) {
(void)({ const Value t297187[] = {s2_119941, TX(2), Value(1600.0)}; call(G.say4_8108, undefined, t297187, uint32_t(3)); });
}
return undefined;
}
// padPage 189310
Value w23330(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_120116 = ({ const Value t297749 = G.store4_4979; ({ const Value t297750[] = {TX(102), Value(object())}; invoke(t297749, NM(197), SITE(200693), t297750, uint32_t(2)); }); }); Value w_120117 = ({ const Value t297752 = G.chosen_6751; !truthy(t297752) ? t297752 : ({ const Value t297751[] = {G.chosen_6751}; call(G.doing_6753, undefined, t297751, uint32_t(1)); }); });
return glue({({ const Value t297753[] = {TX(19350), glue({TX(14377), (truthy(get(G.pad2_6847, NM(132), SITE(200695))) ? (truthy(get(G.pad2_6847, NM(2621), SITE(200694))) ? TX(19602) : TX(19603)) : TX(19604)), TX(2927), ({ const Value t297754[] = {TX(19605), TX(19606), G.STEER_5302, ({ const Value t297755 = get(c2_120116, NM(2566), SITE(200696)); truthy(t297755) ? t297755 : Value(0.0); }), TX(19607)}; call(G.ask_6733, undefined, t297754, uint32_t(5)); }), ({ const Value t297756[] = {TX(19608), TX(19609), G.PEDALS_5303, ({ const Value t297757 = get(c2_120116, NM(2565), SITE(200697)); truthy(t297757) ? t297757 : Value(0.0); }), glue({TX(19610)})}; call(G.ask_6733, undefined, t297756, uint32_t(5)); }), ({ const Value t297758[] = {TX(19611), TX(19612), listed({listed({TX(396), TX(19613)}), listed({TX(19614), TX(19615)}), listed({TX(19616), TX(19617)})}), (equal(get(G.pad2_6847, NM(414), SITE(200699)), TX(19618)) ? TX(396) : get(G.pad2_6847, NM(414), SITE(200698)))}; call(G.ask_6733, undefined, t297758, uint32_t(4)); }), ({ const Value t297759[] = {TX(19619), TX(19620), listed({TX(19621), TX(19622), TX(19623)}), get(G.pad2_6847, NM(522), SITE(200700)), TX(19624)}; call(G.ask_6733, undefined, t297759, uint32_t(5)); })})}; call(G.group7_6736, undefined, t297753, uint32_t(2)); }), (equal(call(G.feet3_6775, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19625) : TX(2)), TX(19415), (truthy(({ const Value t297804 = get(G.pad2_6847, NM(132), SITE(200726)); truthy(t297804) ? t297804 : ({ const Value t297802 = G.more7_6719; ({ const Value t297803[] = {TX(102)}; invoke(t297802, NM(58), SITE(200727), t297803, uint32_t(1)); }); }); })) ? glue({TX(19626), ({ const Value t297760[] = {TX(13)}; call(G.padRow_6755, undefined, t297760, uint32_t(1)); }), TX(19627), G.PADPIC_6756, ({ const Value t297763 = ({ const Value t297761 = get(G.PLACES6_5300, NM(12), SITE(200701)); ({ const Value t297762[] = {Value(function(w23331, "", 2, {}, 2))}; invoke(t297761, NM(16), SITE(200702), t297762, uint32_t(1)); }); }); ({ const Value t297764[] = {TX(2)}; invoke(t297763, NM(17), SITE(200703), t297764, uint32_t(1)); }); }), ({ const Value t297767 = ({ const Value t297765 = get(G.PLACES6_5300, NM(327), SITE(200704)); ({ const Value t297766[] = {Value(function(w23332, "", 2, {}, 2))}; invoke(t297765, NM(16), SITE(200705), t297766, uint32_t(1)); }); }); ({ const Value t297768[] = {TX(2)}; invoke(t297767, NM(17), SITE(200706), t297768, uint32_t(1)); }); }), TX(19628), ({ const Value t297769[] = {TX(9)}; call(G.padRow_6755, undefined, t297769, uint32_t(1)); }), TX(19629), ({ const Value t297772 = ({ const Value t297770 = listed({listed({TX(14897), Value(0.0)}), listed({TX(14898), Value(2.0)})}); ({ const Value t297771[] = {Value(function(w23333, "", 1, {}, 2))}; invoke(t297770, NM(16), SITE(200707), t297771, uint32_t(1)); }); }); ({ const Value t297773[] = {TX(2)}; invoke(t297772, NM(17), SITE(200708), t297773, uint32_t(1)); }); }), TX(5049), (truthy(G.chosen_6751) ? glue({TX(19630), ({ const Value t297774 = G.pad2_6847; ({ const Value t297775[] = {G.chosen_6751}; invoke(t297774, NM(65), SITE(200709), t297775, uint32_t(1)); }); }), TX(2919), ({ const Value t297778 = ({ const Value t297776 = w_120117; ({ const Value t297777[] = {TX(2807)}; invoke(t297776, NM(17), SITE(200710), t297777, uint32_t(1)); }); }); truthy(t297778) ? t297778 : TX(3901); }), TX(19631), ({ const Value t297781 = ({ const Value t297779 = G.ACTIONS_5298; ({ const Value t297780[] = {Value(function(w23337, "", 1, {}, 2))}; invoke(t297779, NM(16), SITE(200711), t297780, uint32_t(1)); }); }); ({ const Value t297782[] = {TX(2)}; invoke(t297781, NM(17), SITE(200712), t297782, uint32_t(1)); }); }), TX(19632), (truthy(lengthOf(w_120117, SITE(200713))) ? TX(2) : TX(2519)), TX(19633)}) : TX(2)), TX(19634), ({ const Value t297785 = ({ const Value t297783 = G.ACTIONS_5298; ({ const Value t297784[] = {Value(function(w23338, "", 1, {}, 2))}; invoke(t297783, NM(16), SITE(200714), t297784, uint32_t(1)); }); }); ({ const Value t297786[] = {TX(2)}; invoke(t297785, NM(17), SITE(200715), t297786, uint32_t(1)); }); }), TX(2821), (truthy(lengthOf(({ const Value t297787 = global(NM(51), SITE(200716)); ({ const Value t297788[] = {({ const Value t297789 = get(c2_120116, NM(16), SITE(200717)); truthy(t297789) ? t297789 : Value(object()); })}; invoke(t297787, NM(479), SITE(200718), t297788, uint32_t(1)); }); }), SITE(200719))) ? TX(19635) : TX(2)), TX(19636), ({ const Value t297790 = G.pad2_6847; ({ const Value t297791[] = {add(TX(250), ({ const Value t297792 = G.pad2_6847; invoke(t297792, NM(2120), SITE(200720), nullptr, uint32_t(0)); }))}; invoke(t297790, NM(65), SITE(200721), t297791, uint32_t(1)); }); }), TX(19637), ({ const Value t297793 = G.pad2_6847; ({ const Value t297794[] = {add(TX(250), ({ const Value t297795 = G.pad2_6847; invoke(t297795, NM(1247), SITE(200722), nullptr, uint32_t(0)); }))}; invoke(t297793, NM(65), SITE(200723), t297794, uint32_t(1)); }); }), TX(19638), ({ const Value t297796 = G.pad2_6847; ({ const Value t297797[] = {TX(19639)}; invoke(t297796, NM(65), SITE(200724), t297797, uint32_t(1)); }); }), TX(3782), ({ const Value t297798 = G.pad2_6847; ({ const Value t297799[] = {TX(19640)}; invoke(t297798, NM(65), SITE(200725), t297799, uint32_t(1)); }); }), TX(19641)}) : ({ const Value t297800[] = {TX(2), ({ const Value t297801[] = {TX(102), TX(19642)}; call(G.unfold_6735, undefined, t297801, uint32_t(2)); })}; call(G.group7_6736, undefined, t297800, uint32_t(2)); })), TX(19415), (truthy(get(({ const Value t297810[] = {TX(19669)}; call(global(NM(4388), SITE(200731)), undefined, t297810, uint32_t(1)); }), NM(2535), SITE(200732))) ? glue({TX(19643), ({ const Value t297808 = ({ const Value t297806 = ({ Arr* t297805 = array(21); t297805->push(listed({TX(19644), TX(5223)})); t297805->push(listed({TX(19645), TX(19646)})); t297805->push(listed({TX(19647), TX(19648)})); t297805->push(listed({TX(19649), TX(19650)})); t297805->push(listed({TX(1291), TX(5120)})); t297805->push(listed({TX(1733), TX(19229)})); t297805->push(listed({TX(2032), TX(16527)})); t297805->push(listed({TX(2035), TX(19651)})); t297805->push(listed({TX(9148), TX(19652)})); t297805->push(listed({TX(19653), TX(19654)})); t297805->push(listed({TX(2034), TX(5209)})); t297805->push(listed({TX(480), TX(19655)})); t297805->push(listed({TX(394), TX(5215)})); t297805->push(listed({TX(17), TX(19656)})); t297805->push(listed({TX(264), TX(19657)})); t297805->push(listed({TX(9147), TX(19658)})); t297805->push(listed({TX(19659), TX(19660)})); t297805->push(listed({TX(7128), TX(19661)})); t297805->push(listed({TX(19662), TX(19663)})); spread(t297805, (truthy(get(G.tour_6800, NM(1428), SITE(200728))) ? listed({listed({TX(19664), TX(19665)})}) : listed({listed({TX(19666), TX(19667)})}))); t297805->push(listed({TX(6688), TX(19668)})); Value{t297805}; }); ({ const Value t297807[] = {Value(function(w23339, "", 1, {}, 2))}; invoke(t297806, NM(16), SITE(200729), t297807, uint32_t(1)); }); }); ({ const Value t297809[] = {TX(2)}; invoke(t297808, NM(17), SITE(200730), t297809, uint32_t(1)); }); }), TX(2917)}) : TX(2))});
}
// function 189818
Value w23414(const Call& c) { Globals& G = *now_; (void)c;     Value e_120215 = c[0]; 
if (truthy(({ const bool t298404 = equal(G.sheet9_6711, TX(3466)); !t298404 ? Value(t298404) : ({ const Value t298402 = get(e_120215, NM(3799), SITE(201202)); ({ const Value t298403[] = {TX(19710)}; invoke(t298402, NM(3800), SITE(201203), t298403, uint32_t(1)); }); }); }))) {
(void)f6683(G.sheet9_6711, undefined);
}
return undefined;
}
// anim 190016
Value w23430(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6506, NM(594), SITE(201242)), NM(2540), SITE(201243));
}
// damage 190029
Value w23436(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t298458 = G.DAMAGE_4605; element(t298458, get(get(G.S36_6506, NM(2503), SITE(201250)), NM(1968), SITE(201251))); });
}
// function 191317
Value w23589(const Call& c) { (void)c;     Value b_120384 = c[0]; 
return ({ const Value t299055 = Value(function(w23590, "", 0, {b_120384}, 2)); set(b_120384, NM(3797), t299055, SITE(201806)); t299055; });
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w84, "shadows.js:40 function"},
{(const void*)w96, "leafwork.js:18 function"},
{(const void*)w164, "germanykit.js:31 function"},
{(const void*)f222, "germanyview.js:120 x"},
{(const void*)w241, "germanydom.js:38 function"},
{(const void*)f243, "pumproofs.js:48 wordOf"},
{(const void*)f287, "window.js:21 man4"},
{(const void*)w362, "road.js:129 function"},
{(const void*)w379, "road.js:143 function"},
{(const void*)w432, "road.js:43 function"},
{(const void*)f442, "road.js:50 moved2"},
{(const void*)w496, "road.js:241 function"},
{(const void*)f577, "bones.js:73 skin4"},
{(const void*)w645, "carart.js:1237 function"},
{(const void*)f742, "roadfine.js:36 mirror3"},
{(const void*)w761, "roadcars.js:101 function"},
{(const void*)w981, "fauna.js:221 function"},
{(const void*)w1058, "stationroom.js:15 function"},
{(const void*)f1156, "restplace.js:25 slab3"}, {(const void*)w1156, "restplace.js:25 slab3"},
{(const void*)w1166, "restplace.js:41 function"},
{(const void*)w1228, "stationlocal.js:61 function"},
{(const void*)g1399, "stationlocal.js:169 function"}, {(const void*)w1399, "stationlocal.js:169 function"},
{(const void*)w1536, "stationwild.js:62 function"},
{(const void*)g1614, "stationrest.js:68 function"}, {(const void*)w1614, "stationrest.js:68 function"},
{(const void*)g1705, "stationmoon.js:13 function"}, {(const void*)w1705, "stationmoon.js:13 function"},
{(const void*)w1736, "stationmoon.js:25 function"},
{(const void*)w1868, "clouds.js:109 function"},
{(const void*)f1869, "clouds.js:213 heaven"},
{(const void*)f1882, "clouds.js:256 high4"},
{(const void*)w1939, "shopwrecks.js:56 function"},
{(const void*)w1958, "roadcut.js:26 function"},
{(const void*)w2002, "roadpaint.js:22 function"},
{(const void*)f2095, "roadpaint.js:111 pole2"},
{(const void*)f2208, "gate.js:25 gates"},
{(const void*)f2229, "gate.js:52 H6"},
{(const void*)f2347, "roadview.js:475 grow3"}, {(const void*)w2347, "roadview.js:475 grow3"},
{(const void*)f2389, "roadview.js:545 h5"},
{(const void*)f2444, "roadview.js:677 at18"},
{(const void*)w2625, "roadview.js:658 function"},
{(const void*)w2680, "alpsvillage.js:34 function"},
{(const void*)w2744, "nevadaview.js:131 function"},
{(const void*)f2856, "nevadacanyon.js:31 rocks"},
{(const void*)f2935, "africalittles.js:105 camping"},
{(const void*)w2969, "africaview.js:133 function"},
{(const void*)w3009, "africamarket.js:67 function"},
{(const void*)w3093, "asiaview.js:415 function"},
{(const void*)f3098, "asiaplaces.js:40 shrine"},
{(const void*)f3107, "asiaplaces.js:57 ranks"},
{(const void*)w3211, "floridaview.js:85 function"},
{(const void*)f3276, "floridaplaces.js:79 ground7"},
{(const void*)f3343, "moontown.js:139 col"}, {(const void*)w3343, "moontown.js:139 col"},
{(const void*)f3391, "mooncity.js:70 r"}, {(const void*)w3391, "mooncity.js:70 r"},
{(const void*)w3414, "mooncity.js:108 function"},
{(const void*)w3426, "mooncity.js:111 function"},
{(const void*)w3448, "mooncity.js:129 function"},
{(const void*)f3497, "mooncity.js:188 r"},
{(const void*)f3530, "mooncity.js:231 at18"},
{(const void*)f3669, "dreamview.js:131 rock"},
{(const void*)f3978, "coarse.js:47 r"},
{(const void*)w4071, "bridges.js:48 function"},
{(const void*)w4118, "earth.js:75 function"},
{(const void*)f4172, "earth.js:128 tri2"},
{(const void*)f4240, "borewall.js:6 F7"},
{(const void*)f4257, "borewall.js:30 glow4"},
{(const void*)w4259, "borewall.js:36 function"},
{(const void*)w4444, "form3.js:127 function"},
{(const void*)w4493, "form3.js:197 function"},
{(const void*)f4511, "houses.js:15 settle"},
{(const void*)f4647, "meet.js:82 quad2"},
{(const void*)f4843, "solid.js:39 X"},
{(const void*)w4960, "solid.js:117 function"},
{(const void*)w5026, "traffic.js:26 function"},
{(const void*)f5036, "traffic.js:46 car2"},
{(const void*)f5074, "traffic.js:521 lug"},
{(const void*)f5087, "eight.js:6 d"},
{(const void*)f5159, "rear.js:66 bar4"},
{(const void*)f5219, "carbook.js:18 row8"},
{(const void*)f5227, "order.js:10 up6"},
{(const void*)f5235, "names.js:8 rename"},
{(const void*)w5292, "board.js:45 big3"},
{(const void*)w5318, "board.js:117 card2"},
{(const void*)f5364, "builder.js:12 builder"},
{(const void*)w5624, "career.js:363 prace"},
{(const void*)f5678, "career.js:533 clear2"},
{(const void*)w5847, "shopyard.js:29 wreck"},
{(const void*)w5897, "shoprudy.js:48 function"},
{(const void*)w5993, "shopollie.js:69 function"},
{(const void*)w6022, "shopollie.js:131 function"},
{(const void*)w6034, "shopollie.js:144 function"},
{(const void*)w6093, "shophome.js:48 function"},
{(const void*)w6243, "shopshed.js:208 fx"},
{(const void*)w6258, "shopshed.js:224 at"},
{(const void*)w6259, "shopshed.js:226 fx"},
{(const void*)w6334, "shopshed.js:296 function"},
{(const void*)w6426, "shopacts.js:91 function"},
{(const void*)w6584, "shopfilm.js:52 function"},
{(const void*)w6688, "main.js:510 function"},
{(const void*)w6731, "main.js:753 still"},
{(const void*)w6790, "draw.js:52 fit"},
{(const void*)w6795, "draw.js:74 firm"},
{(const void*)w6827, "draw.js:172 stoop"},
{(const void*)w6884, "draw.js:252 function"},
{(const void*)f7022, "dials2.js:152 cut3"},
{(const void*)w7047, "dials2.js:220 live"},
{(const void*)w7127, "dials2.js:411 function"},
{(const void*)w7283, "dials.js:265 back"},
{(const void*)w7387, "dials.js:428 function"},
{(const void*)w7459, "dials.js:602 lights"},
{(const void*)w7462, "clocks.js:6 clamp3"},
{(const void*)w7491, "clocks.js:47 saying"},
{(const void*)w7590, "clocks.js:311 step"},
{(const void*)w7629, "report.js:37 function"},
{(const void*)w7675, "noise.js:8 noise2"},
{(const void*)w7707, "motion.js:74 pace"},
{(const void*)f7723, "motion.js:121 span7"},
{(const void*)w7743, "peoples.js:21 th"},
{(const void*)w7756, "peoples.js:22 moneyAt"},
{(const void*)w7800, "sightnames.js:48 function"},
{(const void*)w7822, "mould.js:13 still2"},
{(const void*)w7862, "water.js:30 sill"},
{(const void*)w7872, "water.js:57 function"},
{(const void*)w7901, "germanyview.js:23 longRoof"},
{(const void*)w7970, "germanchurches.js:57 kindAt"},
{(const void*)f8015, "germanydom.js:66 p"},
{(const void*)w8070, "pumproofs.js:40 topSide"},
{(const void*)f8111, "germanystation.js:58 lit8"},
{(const void*)f8137, "germanystation.js:100 board10"},
{(const void*)f8159, "alpsview.js:41 q2"},
{(const void*)f8204, "alpsview.js:92 veil4"},
{(const void*)w8265, "germanysights.js:6 function"},
{(const void*)w8277, "germanysights.js:39 settlement"},
{(const void*)w8278, "germanysights.js:42 containers"},
{(const void*)f8341, "germanysights.js:161 merlons"},
{(const void*)w8383, "germanyland.js:52 court"},
{(const void*)w8556, "road.js:7 function"},
{(const void*)w8622, "carlines.js:69 lineTo"},
{(const void*)w8647, "paint.js:78 draw"},
{(const void*)f8727, "dusk.js:32 rest5"},
{(const void*)f8959, "roadfast.js:76 far8"},
{(const void*)w8994, "roadclose.js:55 function"},
{(const void*)w9038, "roadroom.js:17 rate"},
{(const void*)w9174, "roadcount.js:19 at4"},
{(const void*)w9251, "traffic.js:235 free"},
{(const void*)w9326, "figure.js:69 cheer"},
{(const void*)w9438, "wildkin.js:137 macaqueWalk"},
{(const void*)w9465, "roadside.js:28 keep"},
{(const void*)w9471, "roadside.js:42 far8"},
{(const void*)w9533, "roadyard.js:75 step"},
{(const void*)w9687, "roadstop.js:183 put"},
{(const void*)w9728, "stationlocal.js:30 oddPet"},
{(const void*)w9743, "stationwild.js:5 group3"},
{(const void*)w9766, "stationplays.js:15 breed"},
{(const void*)w9834, "stationplays.js:112 function"},
{(const void*)w9842, "stationplays.js:118 when"},
{(const void*)w9908, "stationlife.js:88 function"},
{(const void*)w9922, "stationlife.js:106 inCar"},
{(const void*)w10094, "stationlife.js:264 handcart"},
{(const void*)w10121, "roadsky.js:51 function"},
{(const void*)w10188, "shopthings.js:1 TAU"},
{(const void*)f10295, "roadage.js:92 lanes2"},
{(const void*)w10435, "clouds.js:93 function"},
{(const void*)w10566, "wild.js:82 garden"},
{(const void*)w10672, "weatherview.js:177 stones"},
{(const void*)w10699, "shopthings.js:35 shade"},
{(const void*)w10802, "shopwrecks.js:67 function"},
{(const void*)w10848, "roaddust.js:6 function"},
{(const void*)w10987, "sites.js:64 horn"},
{(const void*)w11029, "sites.js:125 conc"},
{(const void*)w11033, "sites.js:131 rail"},
{(const void*)f11040, "sites.js:137 blk"},
{(const void*)w11052, "sites.js:144 function"},
{(const void*)w11123, "roadview.js:41 constructor"},
{(const void*)w11134, "roadview.js:75 brink"},
{(const void*)w11145, "roadview.js:112 between"},
{(const void*)w11266, "alpsvillage.js:5 function"},
{(const void*)w11472, "alps.js:65 larch"},
{(const void*)w11511, "nevadaview.js:33 paloverde"},
{(const void*)w11575, "nevadaview.js:236 truckstop"},
{(const void*)w11608, "nevadaview.js:276 nap"},
{(const void*)w11635, "nevadaview.js:312 function"},
{(const void*)w11669, "nevadaland.js:26 set5"},
{(const void*)w11679, "nevadaland.js:30 feather"},
{(const void*)w11844, "nevadasights.js:79 function"},
{(const void*)w11941, "nevadalittles.js:22 tent"},
{(const void*)w11952, "nevadalittles.js:35 streamliner"},
{(const void*)w12036, "nevadalittles.js:139 parachutes"},
{(const void*)w12168, "africaplants.js:11 round6"},
{(const void*)w12361, "africaview.js:27 function"},
{(const void*)w12441, "africaview.js:163 function"},
{(const void*)w12495, "africamarket.js:23 function"},
{(const void*)w12539, "africamarket.js:82 function"},
{(const void*)w12559, "asiaview.js:21 sunSide2"},
{(const void*)w12568, "asiaview.js:37 bloom"},
{(const void*)f12710, "asiaview.js:374 top3"},
{(const void*)w12715, "asiaview.js:382 function"},
{(const void*)w12721, "asiaview.js:430 room"},
{(const void*)w12752, "asiaplaces.js:142 fronts8"},
{(const void*)w12814, "asiaplaces.js:214 function"},
{(const void*)w12890, "africaplaces.js:142 steamworks"},
{(const void*)w12932, "africaplaces.js:186 rockart"},
{(const void*)w12956, "africaplaces.js:219 minttea"},
{(const void*)w12998, "africa.js:47 snow"},
{(const void*)w13326, "floridaview.js:279 fruitstand"},
{(const void*)w13335, "floridaview.js:287 cropduster"},
{(const void*)w13383, "floridaplaces.js:42 levOf"},
{(const void*)w13415, "floridaplaces.js:167 function"},
{(const void*)f13484, "floridaplaces.js:238 at18"},
{(const void*)w13510, "floridaplaces.js:264 birdwatchers"},
{(const void*)w13628, "florida.js:108 species"},
{(const void*)w13659, "moonplace.js:12 function"},
{(const void*)w13691, "moonstamp.js:19 glow"},
{(const void*)f13719, "moonstamp.js:68 r"},
{(const void*)w13776, "moontown.js:63 statue"},
{(const void*)w13826, "moontown.js:135 function"},
{(const void*)w13863, "mooncity.js:89 FOUNTAIN"},
{(const void*)w13988, "mooncars.js:4 add6"},
{(const void*)w13993, "moonstation.js:16 vine"},
{(const void*)w14000, "moonstation.js:52 function"},
{(const void*)w14012, "moonstation.js:72 roof"},
{(const void*)w14053, "dreamview.js:111 function"},
{(const void*)w14072, "dreamview.js:138 hopper"},
{(const void*)w14176, "japankit.js:98 ajisai"},
{(const void*)w14322, "japanplaces.js:52 swanboats"},
{(const void*)w14328, "japanplaces.js:59 seatorii"},
{(const void*)w14471, "japanlittles.js:119 ama"},
{(const void*)w14502, "japanlittles.js:150 tunercars"},
{(const void*)w14513, "japancars.js:37 shop"},
{(const void*)w14619, "stamps.js:11 constructor"},
{(const void*)w14685, "gorge.js:34 young"},
{(const void*)w14728, "roofs.js:35 paint"},
{(const void*)w14778, "roofs.js:147 wordFor"},
{(const void*)w14843, "portal.js:10 function"},
{(const void*)w14874, "stop.js:59 over19"},
{(const void*)f14910, "close.js:24 ground7"},
{(const void*)w14962, "moon.js:65 ARC"},
{(const void*)w14963, "moon.js:66 field"},
{(const void*)f15032, "moon.js:126 stopNear"}, {(const void*)w15032, "moon.js:126 stopNear"},
{(const void*)w15056, "moon.js:139 function"},
{(const void*)w15081, "moon.js:155 function"},
{(const void*)w15111, "moon.js:161 tram"},
{(const void*)w15141, "moon.js:174 function"},
{(const void*)w15149, "moon.js:187 far"},
{(const void*)w15228, "form3.js:106 dark3"},
{(const void*)w15255, "meet.js:1 chute"},
{(const void*)w15304, "cast.js:18 step"},
{(const void*)w15405, "scene.js:115 eased"},
{(const void*)w15514, "scene.js:235 sow"},
{(const void*)w15881, "traffic.js:113 livery"},
{(const void*)w15949, "traffic.js:254 nose"},
{(const void*)w15956, "traffic.js:263 function"},
{(const void*)w16010, "traffic.js:355 lid"},
{(const void*)w16026, "traffic.js:374 nose"},
{(const void*)w16083, "traffic.js:482 drawbar"},
{(const void*)w16152, "traffic.js:606 nose"},
{(const void*)w16201, "traffic.js:666 lid"},
{(const void*)w16221, "eight.js:13 function"},
{(const void*)w16357, "young.js:368 front"},
{(const void*)w16490, "icons.js:15 side5"},
{(const void*)f16536, "icons.js:496 X"},
{(const void*)f16545, "icons.js:597 mesh3"},
{(const void*)w16560, "tells.js:5 light"},
{(const void*)w16668, "groupc.js:6 flick2"},
{(const void*)w16906, "herd.js:6 beat"},
{(const void*)w17044, "others.js:53 function"},
{(const void*)w17065, "fall.js:37 trail"},
{(const void*)w17077, "rear.js:33 css6"},
{(const void*)w17134, "view.js:66 function"},
{(const void*)w17165, "view.js:97 function"},
{(const void*)w17215, "room.js:22 top"},
{(const void*)w17495, "scene.js:255 billow2"},
{(const void*)f17563, "scene.js:540 gone2"},
{(const void*)f17585, "scene.js:609 thick"},
{(const void*)f17600, "scene.js:644 Y"},
{(const void*)w17608, "crash.js:9 clamp20"},
{(const void*)w17674, "ride.js:36 floor"},
{(const void*)w17757, "order.js:4 function"},
{(const void*)w17806, "garage.js:36 end2"},
{(const void*)w17827, "garage.js:66 function"},
{(const void*)w17933, "crowd.js:154 function"},
{(const void*)w17966, "crowd.js:244 function"},
{(const void*)w18112, "surroundlife.js:115 function"},
{(const void*)w18120, "surroundlife.js:124 function"},
{(const void*)w18157, "surroundlife.js:163 function"},
{(const void*)w18270, "surround.js:70 function"},
{(const void*)w18331, "surround.js:135 function"},
{(const void*)w18382, "surround.js:178 between"},
{(const void*)w18456, "surround.js:293 function"},
{(const void*)w18497, "station.js:107 C8"},
{(const void*)w18503, "station.js:126 function"},
{(const void*)w18573, "radio.js:18 db3"},
{(const void*)w18603, "announcer.js:27 meet"},
{(const void*)w18697, "announcer.js:117 idle"},
{(const void*)w18774, "stage.js:159 desk"},
{(const void*)w18804, "venue.js:50 seen"},
{(const void*)w18809, "venue.js:54 blind"},
{(const void*)f18833, "venue.js:103 X"}, {(const void*)w18833, "venue.js:103 X"},
{(const void*)f18835, "venue.js:103 put7"},
{(const void*)w18912, "board.js:11 LEN"},
{(const void*)w18933, "board.js:72 three"},
{(const void*)f19019, "cast.js:10 one9"},
{(const void*)w19034, "reins.js:14 smoke"},
{(const void*)w19039, "reins.js:19 function"},
{(const void*)w19045, "reins.js:25 back"},
{(const void*)w19249, "hello.js:31 function"},
{(const void*)w19253, "hello.js:34 up6"},
{(const void*)w19341, "rumble.js:38 send"},
{(const void*)w19356, "track.js:28 gridOf"},
{(const void*)w19385, "rivals.js:75 behind"},
{(const void*)w19533, "story.js:212 none"},
{(const void*)w19570, "story.js:271 log"},
{(const void*)w19589, "story.js:301 lines"},
{(const void*)w19604, "story.js:326 tease"},
{(const void*)w19647, "story.js:401 ask"},
{(const void*)w19658, "story.js:418 tease"},
{(const void*)w19666, "story.js:431 lines"},
{(const void*)w19786, "career.js:202 function"},
{(const void*)w19896, "career.js:456 clean"},
{(const void*)w19926, "career.js:489 text"},
{(const void*)w19949, "career.js:496 ok"},
{(const void*)w20007, "career.js:555 haggle"},
{(const void*)w20034, "career.js:574 horn"},
{(const void*)w20096, "career.js:642 finalPrice"},
{(const void*)w20184, "career.js:971 function"},
{(const void*)w20212, "career.js:1007 function"},
{(const void*)w20229, "career.js:1013 function"},
{(const void*)w20377, "careerrun.js:95 wear"},
{(const void*)w20504, "shopmarta.js:41 function"},
{(const void*)w20563, "shopollie.js:1 things"},
{(const void*)w20571, "shopunder.js:8 function"},
{(const void*)w20580, "shopollie.js:5 on4"},
{(const void*)w20694, "shopollie.js:180 function"},
{(const void*)w20767, "shopdrive.js:1 lift"},
{(const void*)w20809, "shopdrive.js:68 function"},
{(const void*)w20885, "shophome.js:97 function"},
{(const void*)w20917, "shophome.js:134 at"},
{(const void*)w21038, "shopshed.js:111 play"},
{(const void*)w21047, "shopshed.js:114 play"},
{(const void*)w21106, "shopacts.js:169 view"},
{(const void*)w21201, "shoplife.js:40 at"},
{(const void*)w21218, "shoplife.js:46 function"},
{(const void*)w21287, "shopsound.js:21 ctx"},
{(const void*)w21303, "shopsound.js:33 function"},
{(const void*)w21304, "shopsound.js:33 function"},
{(const void*)w21499, "shopdeal.js:48 back"},
{(const void*)w21524, "shopdeal.js:83 function"},
{(const void*)w21656, "firstplaces.js:113 function"},
{(const void*)w21697, "firstevening.js:26 function"},
{(const void*)w21804, "firstevening.js:186 function"},
{(const void*)w21930, "weekcard.js:30 function"},
{(const void*)w21998, "weekcard.js:108 function"},
{(const void*)w22032, "weekcard.js:130 lend"},
{(const void*)w22037, "weekcard.js:132 before"},
{(const void*)w22067, "weekcard.js:150 function"},
{(const void*)w22088, "weekcard.js:170 function"},
{(const void*)w22194, "storyart.js:55 function"},
{(const void*)w22218, "storyart.js:71 strip3"},
{(const void*)w22414, "storyart.js:181 over"},
{(const void*)w22448, "storyart.js:193 live"},
{(const void*)w22466, "storyart.js:199 live"},
{(const void*)w22698, "roadcards.js:57 sitters"},
{(const void*)w22767, "roadcards.js:105 back"},
{(const void*)w22798, "careerview.js:65 function"},
{(const void*)w22814, "careerview.js:76 open"},
{(const void*)w23129, "main.js:270 parkIt"},
{(const void*)w23218, "main.js:332 spellOut"},
{(const void*)w23330, "main.js:430 padPage"},
{(const void*)w23414, "main.js:503 function"},
{(const void*)w23430, "main.js:531 anim"},
{(const void*)w23436, "main.js:531 damage"},
{(const void*)w23589, "main.js:761 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
