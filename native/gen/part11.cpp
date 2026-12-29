#include "game.hpp"
// function 8208
Value w86(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_7082 = num(c.fn->held_()[0]); Box* y02_6994 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_6990 = c.fn->held_()[2];  Value p_7090 = c[0]; 
return (truthy(({ Value t845 = element(p_7090, 0.0); f78(t845, element(p_7090, 1.0), y02_6994, leafy_6990); })) ? p_7090 : listed({({ const Value t843[] = {element(p_7090, 0.0), Value(mid6_7082), Value(0.12)}; call(G.mix_26, undefined, t843, uint32_t(3)); }), Value(({ Value t844 = y02_6994->v; Jmax(num(t844), num(element(p_7090, 1.0))); }))}));
}
// lane 9280
Value f138(Value K_7534) { Globals& G = *now_; 
if (truthy(get(K_7534, NM(294), SITE(1068)))) {
return get(K_7534, NM(294), SITE(1069));
}
const Value t1599 = K_7534; needObject(t1599); Value sky2_7535 = get(t1599, NM(295), SITE(1070)); Value here3_7536 = get(t1599, NM(102), SITE(1071)); Value L2_7537 = get(t1599, NM(154), SITE(1072)); Value box10_7538 = get(t1599, NM(212), SITE(1073)); Value right_7539 = get(t1599, NM(272), SITE(1074)); Value f3_7540 = get(t1599, NM(166), SITE(1075)); Value view10_7541 = get(t1599, NM(296), SITE(1076)); Value sunEl_7542 = get(t1599, NM(297), SITE(1077)); double w_7543 = (num(right_7539) - num(get(box10_7538, NM(0), SITE(1078)))); Value s2_7545 = ({ Value t1602 = get(sky2_7535, NM(230), SITE(1079)); f139(t1602, (0.8 * num(({ const Value t1600[] = {Value(({ Value t1601 = get(get(sky2_7535, NM(230), SITE(1080)), NM(298), SITE(1081)); (num(t1601) / G.RAD_334); })), Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t1600, uint32_t(3)); }))), view10_7541, box10_7538, w_7543, f3_7540, K_7534, here3_7536); }); Value m3_7546 = ({ Value t1606 = get(sky2_7535, NM(299), SITE(1082)); f139(t1606, ({ double t1605 = ({ Value t1603 = get(get(sky2_7535, NM(299), SITE(1083)), NM(190), SITE(1084)); (num(t1603) * num(get(L2_7537, NM(300), SITE(1085)))); }); (t1605 * num(({ const Value t1604[] = {get(get(sky2_7535, NM(299), SITE(1086)), NM(298), SITE(1087)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t1604, uint32_t(3)); }))); }), view10_7541, box10_7538, w_7543, f3_7540, K_7534, here3_7536); });
return ({ const Value t1607 = made(SHAPE(22), {s2_7545, m3_7546}); set(K_7534, NM(294), t1607, SITE(1088)); t1607; });
}
// tower 10480
Value f184(Value K_7979, Value P14_7980, double x_7981, double w_7982, double H6_7983, Value s2_7984) { Globals& G = *now_; 
Value glass3_7985 = ({ const Value t2399[] = {K_7979}; call(G.windowsLit_399, undefined, t2399, uint32_t(1)); }); Value S210_7986 = ({ const Value t2400[] = {Value((({ Value t2401 = element(s2_7984, 0.0); (num(t2401) / num(element(G.STONE_392, 0.0))); }) * 0.86))}; call(G.stone_401, undefined, t2400, uint32_t(1)); }); Value lv_7987 = listed({listed({Value(0.0), Value(26.0), Value(w_7982)}), listed({Value(26.0), Value(48.0), Value((w_7982 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_7982 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_7982 * 0.7))})}); double mid6_7988 = (x_7981 + (w_7982 / 2.0));
for (Walk t2402(lv_7987); t2402.next();) { const Value t2403 = listOf(t2402.now()); Value b2_7992 = element(t2403, 0.0); Value t_7993 = element(t2403, 1.0); Value ww_7994 = element(t2403, 2.0);
{
(void)({ const Value t2404 = P14_7980; ({ const Value t2405[] = {listed({listed({Value((mid6_7988 - (num(ww_7994) / 2.0))), b2_7992}), listed({Value((mid6_7988 - (num(ww_7994) / 2.0))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), b2_7992})}), s2_7984}; invoke(t2404, NM(211), SITE(1594), t2405, uint32_t(2)); }); });
Value l_7995 = Value(array()); double n3_7996 = (less(b2_7992, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_7998 = 0.0;
for (; (e_7998 < n3_7996); (e_7998 = (e_7998 + 1.0))) {
{
double u_7999 = ({ double t2407 = (mid6_7988 - (num(ww_7994) / 2.0)); (t2407 + (num(ww_7994) * (0.13 + (e_7998 * 0.42)))); }); double v_8000 = (num(ww_7994) * ((n3_7996 > 1.0) ? 0.32 : 0.5)); double a0_8001 = ((n3_7996 > 1.0) ? u_7999 : (mid6_7988 - (v_8000 / 2.0)));
if (less(get(P14_7980, NM(200), SITE(1595)), Value(0.9), 1)) {
{
(void)({ const Value t2408 = l_7995; ({ const Value t2409[] = {listed({Value(a0_8001), add(b2_7992, Value(3.0)), Value((v_8000 * 0.44)), Value(((num(t_7993) - num(b2_7992)) - 6.0))}), listed({Value((a0_8001 + (v_8000 * 0.54))), add(b2_7992, Value(3.0)), Value((v_8000 * 0.44)), Value(((num(t_7993) - num(b2_7992)) - 6.0))})}; invoke(t2408, NM(5), SITE(1596), t2409, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2410 = l_7995; ({ const Value t2411[] = {listed({Value(a0_8001), add(b2_7992, Value(3.0)), Value(v_8000), Value(((num(t_7993) - num(b2_7992)) - 6.0))})}; invoke(t2410, NM(5), SITE(1597), t2411, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2412[] = {P14_7980, l_7995, glass3_7985}; call(G.arches_397, undefined, t2412, uint32_t(3)); });
(void)({ const Value t2413 = P14_7980; ({ const Value t2414[] = {listed({listed({Value((mid6_7988 + (num(ww_7994) * 0.3))), b2_7992}), listed({Value((mid6_7988 + (num(ww_7994) * 0.3))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), b2_7992})}), Value(0.18)}; invoke(t2413, NM(218), SITE(1598), t2414, uint32_t(2)); }); });
if (less(get(P14_7980, NM(200), SITE(1599)), Value(0.8), 1)) {
(void)({ const Value t2415 = P14_7980; ({ const Value t2416[] = {listed({listed({listed({Value((mid6_7988 - (num(ww_7994) / 2.0))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), t_7993})}), listed({listed({Value((mid6_7988 - (num(ww_7994) * 0.02))), b2_7992}), listed({Value((mid6_7988 - (num(ww_7994) * 0.02))), t_7993})})}), S210_7986, Value(Jmax(1.0, (0.7 * num(get(P14_7980, NM(200), SITE(1600))))))}; invoke(t2415, NM(213), SITE(1601), t2416, uint32_t(3)); }); });
}
Value pin_7997 = Value(array());
for (Walk t2417(listed({Value((-1.0)), Value(1.0)})); t2417.next();) { Value d_8002 = t2417.now();
{
(void)({ const Value t2418 = pin_7997; ({ const Value t2419[] = {listed({Value((mid6_7988 + ((num(d_8002) * num(ww_7994)) * 0.5))), Value((num(t_7993) - 9.0)), Value((num(ww_7994) * 0.11)), Value(17.0)}), listed({Value((mid6_7988 + ((num(d_8002) * num(ww_7994)) * 0.36))), Value((num(t_7993) - 4.0)), Value((num(ww_7994) * 0.07)), Value(11.0)})}; invoke(t2418, NM(5), SITE(1602), t2419, uint32_t(2)); }); });
(void)({ const Value t2420 = P14_7980; ({ const Value t2421[] = {Value(({ double t2422 = (mid6_7988 + ((num(d_8002) * num(ww_7994)) * 0.5)); (t2422 - (num(ww_7994) * 0.05)); })), b2_7992, Value((num(ww_7994) * 0.1)), Value(((num(t_7993) - num(b2_7992)) - 6.0)), s2_7984, Value(less(get(P14_7980, NM(200), SITE(1603)), Value(1.2), 1))}; invoke(t2420, NM(212), SITE(1604), t2421, uint32_t(6)); }); });
}
}
(void)({ const Value t2423[] = {P14_7980, pin_7997, S210_7986}; call(G.spikes_398, undefined, t2423, uint32_t(3)); });
}
}
double o_7989 = (w_7982 * 0.46); double b_7990 = 98.0;
(void)({ const Value t2424 = P14_7980; ({ const Value t2425[] = {listed({listed({Value((mid6_7988 - (o_7989 / 2.0))), Value((b_7990 - 4.0))}), listed({Value((mid6_7988 - (o_7989 / 2.0))), Value((b_7990 + 5.0))}), listed({Value((mid6_7988 + (o_7989 / 2.0))), Value((b_7990 + 5.0))}), listed({Value((mid6_7988 + (o_7989 / 2.0))), Value((b_7990 - 4.0))})}), s2_7984}; invoke(t2424, NM(211), SITE(1605), t2425, uint32_t(2)); }); });
(void)({ const Value t2426[] = {P14_7980, ({ const Value t2427 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2428[] = {Value(function(w185, "", 1, {Value(mid6_7988), Value(o_7989), Value(b_7990)}, 2))}; invoke(t2427, NM(41), SITE(1606), t2428, uint32_t(1)); }); }), S210_7986}; call(G.spikes_398, undefined, t2426, uint32_t(3)); });
Value top2_7991 = Value(array());
{ double e_8004 = 0.0;
for (; (e_8004 <= 16.0); (e_8004 = (e_8004 + 1.0))) {
{
double u_8005 = (e_8004 / 16.0);
(void)({ const Value t2430 = top2_7991; ({ const Value t2431[] = {listed({Value((mid6_7988 - ((o_7989 * 0.5) * (1.0 - u_8005)))), Value(((b_7990 + 5.0) + (((H6_7983 - b_7990) - 5.0) * u_8005)))})}; invoke(t2430, NM(5), SITE(1607), t2431, uint32_t(1)); }); });
}
} }
(void)({ const Value t2432 = P14_7980; ({ const Value t2433[] = {listed({listed({Value((mid6_7988 - (o_7989 / 2.0))), Value((b_7990 + 5.0))}), listed({Value(mid6_7988), Value(H6_7983)}), listed({Value((mid6_7988 + (o_7989 / 2.0))), Value((b_7990 + 5.0))})}), s2_7984}; invoke(t2432, NM(211), SITE(1608), t2433, uint32_t(2)); }); });
if (less(get(P14_7980, NM(200), SITE(1609)), Value(0.8), 1)) {
{
Value holes2_8006 = Value(array());
{ double e_8007 = 0.0;
for (; (e_8007 < 7.0); (e_8007 = (e_8007 + 1.0))) {
{
double u_8008 = (0.05 + (e_8007 * 0.115)); double y_8009 = ((b_7990 + 5.0) + (((H6_7983 - b_7990) - 5.0) * u_8008)); double r_8010 = ((o_7989 * 0.5) * (1.0 - u_8008));
(void)({ const Value t2435 = holes2_8006; ({ const Value t2436[] = {listed({Value((mid6_7988 - (r_8010 * 0.62))), Value(y_8009), Value((r_8010 * 0.5)), Value((4.6 * (1.0 - (u_8008 * 0.6))))}), listed({Value((mid6_7988 + (r_8010 * 0.12))), Value(y_8009), Value((r_8010 * 0.5)), Value((4.6 * (1.0 - (u_8008 * 0.6))))})}; invoke(t2435, NM(5), SITE(1610), t2436, uint32_t(2)); }); });
}
} }
(void)({ const Value t2437[] = {P14_7980, holes2_8006, ({ const Value t2438 = K_7979; ({ const Value t2439[] = {({ const Value t2440 = K_7979; ({ const Value t2441[] = {get(get(K_7979, NM(154), SITE(1611)), NM(246), SITE(1612)), get(get(K_7979, NM(154), SITE(1613)), NM(63), SITE(1614)), Value((0.35 + (0.3 * num(get(get(K_7979, NM(154), SITE(1615)), NM(231), SITE(1616))))))}; invoke(t2440, NM(199), SITE(1617), t2441, uint32_t(3)); }); }), Value(0.8)}; invoke(t2438, NM(198), SITE(1618), t2439, uint32_t(2)); }); })}; call(G.arches_397, undefined, t2437, uint32_t(3)); });
if (less(get(P14_7980, NM(200), SITE(1619)), Value(1.4), 1)) {
{
Value cr_8011 = Value(array());
{ double e_8012 = 1.0;
for (; (e_8012 < 15.0); (e_8012 = (e_8012 + 1.0))) {
{
const Value t2443 = listOf(element(top2_7991, e_8012)); Value a2_8013 = element(t2443, 0.0); Value y_8014 = element(t2443, 1.0);
(void)({ const Value t2444 = cr_8011; ({ const Value t2445[] = {listed({listed({a2_8013, y_8014}), listed({Value((num(a2_8013) - 0.9)), add(y_8014, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_7988) - num(a2_8013))), y_8014}), listed({Value((((2.0 * mid6_7988) - num(a2_8013)) + 0.9)), add(y_8014, Value(0.7))})})}; invoke(t2444, NM(5), SITE(1620), t2445, uint32_t(2)); }); });
}
} }
(void)({ const Value t2446 = P14_7980; ({ const Value t2447[] = {cr_8011, S210_7986, Value(1.2)}; invoke(t2446, NM(213), SITE(1621), t2447, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2448 = P14_7980; ({ const Value t2449[] = {listed({listed({Value((mid6_7988 + (o_7989 * 0.12))), Value((b_7990 + 5.0))}), listed({Value(mid6_7988), Value(H6_7983)}), listed({Value((mid6_7988 + (o_7989 / 2.0))), Value((b_7990 + 5.0))})}), Value(0.08)}; invoke(t2448, NM(218), SITE(1622), t2449, uint32_t(2)); }); });
(void)({ const Value t2450 = P14_7980; ({ const Value t2451[] = {listed({listed({listed({Value(mid6_7988), Value((H6_7983 - 1.0))}), listed({Value(mid6_7988), Value((H6_7983 + 6.0))})}), listed({listed({Value((mid6_7988 - 1.4)), Value((H6_7983 + 3.4))}), listed({Value((mid6_7988 + 1.4)), Value((H6_7983 + 3.4))})})}), s2_7984, Value(Jmax(1.0, (0.5 * num(get(P14_7980, NM(200), SITE(1623))))))}; invoke(t2450, NM(213), SITE(1624), t2451, uint32_t(3)); }); });
(void)({ const Value t2452 = P14_7980; ({ const Value t2453[] = {Value(mid6_7988), Value((H6_7983 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2452, NM(225), SITE(1625), t2453, uint32_t(5)); }); });
return undefined;
}
// function 17120
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8730 = c.fn->held_()[0]; const Value high4_8757 = c.fn->held_()[1]; const Value taken_8769 = c.fn->held_()[2]; const Value R3_8727 = c.fn->held_()[3]; const Value put5_8771 = c.fn->held_()[4]; const Value r_8728 = c.fn->held_()[5]; const Value c2_8726 = c.fn->held_()[6]; const Value out8_8733 = c.fn->held_()[7]; Box* NAMES13_8663 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_8768 = c.fn->held_()[9]; const Value humps_8755 = c.fn->held_()[10]; const double m3_8746 = num(c.fn->held_()[11]); const Value X_8744 = c.fn->held_()[12]; const Value E2_8752 = c.fn->held_()[13]; const Value H6_8750 = c.fn->held_()[14]; const Value G15_8751 = c.fn->held_()[15];  Value x02_8907 = c[0]; Value i_8908 = c[1]; 
Value x2_8909 = x02_8907; double low9_8910 = 9.0;
{ double q2_8912 = (-8.0);
for (; (q2_8912 <= 8.0); (q2_8912 = (q2_8912 + 1.0))) {
{
Value a2_8913 = ({ const Value t4588[] = {add(x02_8907, Value((q2_8912 * 220.0))), Value(1200.0), Value((num(L2_8730) - 700.0))}; call(G.clamp_25, undefined, t4588, uint32_t(3)); }); double v_8914 = num(({ Value t4593 = ({ const Value t4589 = global(NM(39), SITE(2874)); ({ Arr* t4590 = array(1); spread(t4590, ({ const Value t4591 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4592[] = {Value(function(w289, "", 1, {high4_8757, a2_8913, humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4591, NM(41), SITE(2875), t4592, uint32_t(1)); }); })); const Value t4590r = invoke(t4589, NM(260), SITE(2876), t4590->a, uint32_t(t4590->n)); keep(t4590); t4590r; }); }); add(t4593, Value((std::fabs(q2_8912) * 0.0004))); }));
if ((v_8914 < low9_8910)) {
{
(void)(low9_8910 = v_8914);
(void)(x2_8909 = a2_8913);
}
}
}
} }
if ((low9_8910 > 0.055)) {
{ Box* a2_8916 = box(Value(1200.0));
for (bool t4594 = false;; t4594 = true) { if (t4594) { a2_8916 = box(a2_8916->v); (void)(a2_8916->v = add(a2_8916->v, Value(160.0)));
 } if (!({ Value t4595 = a2_8916->v; less(t4595, Value((num(L2_8730) - 700.0)), 0); })) break;
{
double v_8917 = num(({ Value t4600 = ({ const Value t4596 = global(NM(39), SITE(2877)); ({ Arr* t4597 = array(1); spread(t4597, ({ const Value t4598 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4599[] = {Value(function(w290, "", 1, {high4_8757, Value(reinterpret_cast<uint64_t>(a2_8916), 0), humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4598, NM(41), SITE(2878), t4599, uint32_t(1)); }); })); const Value t4597r = invoke(t4596, NM(260), SITE(2879), t4597->a, uint32_t(t4597->n)); keep(t4597); t4597r; }); }); add(t4600, Value((std::fabs((num(a2_8916->v) - num(x02_8907))) * 0.000002))); }));
if (((v_8917 < low9_8910) && !truthy(({ const Value t4601 = taken_8769; ({ const Value t4602[] = {Value(function(w291, "", 1, {Value(reinterpret_cast<uint64_t>(a2_8916), 0)}, 2))}; invoke(t4601, NM(8), SITE(2880), t4602, uint32_t(1)); }); })))) {
{
(void)(low9_8910 = v_8917);
(void)(x2_8909 = a2_8916->v);
}
}
}
} }
}
Value near14_8911 = (truthy(({ const Value t4604 = get(R3_8727, NM(396), SITE(2881)); !truthy(t4604) ? t4604 : Value(({ Value t4603 = x2_8909; less(t4603, Value((num(L2_8730) / 2.0)), 0); })); })) ? TX(182) : TX(26));
(void)({ const Value t4605 = taken_8769; ({ const Value t4606[] = {listed({Value((num(x2_8909) - 1100.0)), add(x2_8909, Value(350.0))})}; invoke(t4605, NM(5), SITE(2882), t4606, uint32_t(1)); }); });
(void)({ Value t4615 = x2_8909; f286(TX(17), t4615, made(SHAPE(55), {f330(r_8728, get(c2_8726, NM(68), SITE(2883)), NAMES13_8663), (equal(get(out8_8733, NM(392), SITE(2887)), TX(167)) ? TX(183) : (truthy(get(R3_8727, NM(458), SITE(2886))) ? TX(184) : (truthy(({ const Value t4609 = get(R3_8727, NM(396), SITE(2884)); truthy(t4609) ? t4609 : ({ const Value t4607 = r_8728; ({ const Value t4608[] = {Value(0.5)}; invoke(t4607, NM(409), SITE(2885), t4608, uint32_t(1)); }); }); })) ? TX(185) : TX(186)))), Value(std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_8911, Value((Jround((num(({ double t4614 = ({ double t4611 = (1.68 + (equal(get(out8_8733, NM(392), SITE(2888)), TX(167)) ? 0.22 : 0.0)); (t4611 + (truthy(({ const Value t4610 = get(R3_8727, NM(458), SITE(2889)); truthy(t4610) ? t4610 : get(R3_8727, NM(396), SITE(2890)); })) ? 0.12 : 0.0)); }); add(Value(t4614), ({ const Value t4612 = r_8728; ({ const Value t4613[] = {Value((-0.05)), Value(0.05)}; invoke(t4612, NM(410), SITE(2891), t4613, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_8726, items_8768); });
return undefined;
}
// heavens 17518
Value f411(Value year_9287, Value day0_9288, Value t_9289, double lat2_9290, double lon_9291, double zone_9292) { Globals& G = *now_; if (missing(lon_9291)) lon_9291 = 10.0; if (missing(zone_9292)) zone_9292 = 1.0; 
Value day17_9293 = add(day0_9288, Value(std::floor((num(t_9289) / 24.0)))); double hr_9294 = (num(t_9289) - (std::floor((num(t_9289) / 24.0)) * 24.0)); double y_9295 = ({ double t5049 = ((2.0 * G.PI2_538) / 365.0); (t5049 * ((num(day17_9293) - 1.0) + ((hr_9294 - 12.0) / 24.0))); });
double eq_9296 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_9295))) - (0.032077 * std::sin(y_9295))) - (0.014615 * std::cos((2.0 * y_9295)))) - (0.040849 * std::sin((2.0 * y_9295)))));
double dec_9297 = ((((((0.006918 - (0.399912 * std::cos(y_9295))) + (0.070257 * std::sin(y_9295))) - (0.006758 * std::cos((2.0 * y_9295)))) + (0.000907 * std::sin((2.0 * y_9295)))) - (0.002697 * std::cos((3.0 * y_9295)))) + (0.00148 * std::sin((3.0 * y_9295))));
double ha_9298 = (((((((hr_9294 * 60.0) + eq_9296) + (4.0 * lon_9291)) - (60.0 * zone_9292)) / 4.0) - 180.0) * G.RAD2_539); Value sun_9299 = ({ const Value t5050[] = {Value(ha_9298), Value(dec_9297), Value(lat2_9290)}; call(G.altaz_551, undefined, t5050, uint32_t(3)); });
double d_9300 = ((num(add(Value(((num(({ const Value t5051 = global(NM(491), SITE(3264)); ({ const Value t5052[] = {year_9287, Value(0.0), Value(1.0)}; invoke(t5051, NM(492), SITE(3265), t5052, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_9293)) - 1.0) + ((hr_9294 - zone_9292) / 24.0)); double L2_9302 = f412(Value((218.316 + (13.176396 * d_9300)))); double M7_9303 = f412(Value((134.963 + (13.064993 * d_9300)))); double F6_9304 = f412(Value((93.272 + (13.22935 * d_9300)))); double lam2_9305 = (L2_9302 + ((6.289 * G.RAD2_539) * std::sin(M7_9303))); double bet_9306 = ((5.128 * G.RAD2_539) * std::sin(F6_9304)); double e_9307 = (23.439 * G.RAD2_539);
double ra_9308 = std::atan2(((std::sin(lam2_9305) * std::cos(e_9307)) - (std::tan(bet_9306) * std::sin(e_9307))), std::cos(lam2_9305)); double md_9309 = std::asin(((std::sin(bet_9306) * std::cos(e_9307)) + ((std::cos(bet_9306) * std::sin(e_9307)) * std::sin(lam2_9305)))); double lst_9310 = f412(Value(((280.46062 + (360.98564737 * d_9300)) + lon_9291)));
double g_9311 = f412(Value((357.528 + (0.9856003 * d_9300)))); double slon_9312 = ({ double t5054 = ({ double t5053 = f412(Value((280.46 + (0.9856474 * d_9300)))); (t5053 + ((1.915 * G.RAD2_539) * std::sin(g_9311))); }); (t5054 + ((0.02 * G.RAD2_539) * std::sin((2.0 * g_9311)))); }); double el2_9313 = std::acos(num(({ const Value t5055[] = {Value((std::cos(bet_9306) * std::cos((lam2_9305 - slon_9312)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t5055, uint32_t(3)); }))); bool wax_9314 = (std::sin((lam2_9305 - slon_9312)) > 0.0);
Value orbit_9315 = Value(function(w413, "orbit", 1, {Value(d_9300)}, 2)); Value E2_9316 = ({ const Value t5056[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_9315, undefined, t5056, uint32_t(1)); });
Value planets_9317 = ({ const Value t5057 = G.PLANETS_549; ({ const Value t5058[] = {Value(function(w414, "", 1, {orbit_9315, E2_9316, Value(e_9307), Value(lst_9310), Value(lat2_9290)}, 2))}; invoke(t5057, NM(41), SITE(3266), t5058, uint32_t(1)); }); });
return made(SHAPE(65), {sun_9299, ({ Obj* t5059 = object(3); copyInto(t5059, ({ const Value t5060[] = {Value((lst_9310 - ra_9308)), Value(md_9309), Value(lat2_9290)}; call(G.altaz_551, undefined, t5060, uint32_t(3)); })); t5059->put(NM(190), Value(((1.0 - std::cos(el2_9313)) / 2.0))); t5059->put(NM(495), Value(wax_9314)); Value{t5059}; }), planets_9317, Value(lst_9310), Value(lat2_9290)});
}
// gascan 22943
Value w539(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ double t7425 = (num(x_10205) - 0.14); double t7426 = (num(y_10206) - 0.34); f515(Value(t7425), Value(t7426), 0.3, 0.3, ({ const Value t7424[] = {TX(353)}; call(tint4_10197, undefined, t7424, uint32_t(1)); }), undefined, area5_10200); });
(void)f516(listed({listed({Value((num(x_10205) - 0.06)), Value((num(y_10206) - 0.04))}), listed({add(x_10205, Value(0.04)), Value((num(y_10206) - 0.04))})}), 0.03, undefined, line8_10198, c2_10194, w_10195);
return undefined;
}
// handfan 23042
Value w566(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3];   
(void)({ const Value t7525[] = {listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.14))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.24))}), listed({Value((num(x_10205) - 0.06)), add(y_10206, Value(0.2))})}), it_10207}; call(area5_10200, undefined, t7525, uint32_t(2)); });
return undefined;
}
// flute 23114
Value w584(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value line8_10198 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4];   
return ({ Value t7621 = listed({listed({add(element(S37_10202, 0.0), Value(0.13)), add(element(S37_10202, 1.0), Value(0.17))}), listed({add(element(S37_10202, 0.0), Value(0.55)), add(element(S37_10202, 1.0), Value(0.02))})}); f516(t7621, 0.025, ({ const Value t7620[] = {TX(406)}; call(tint4_10197, undefined, t7620, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// jerry 23202
Value w607(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value area5_10200 = c.fn->held_()[2];   
(void)({ double t7737 = (num(element(S37_10202, 0.0)) - 0.16); Value t7738 = add(element(S37_10202, 1.0), Value(0.33)); f515(Value(t7737), t7738, 0.36, 0.36, ({ const Value t7736[] = {TX(428)}; call(tint4_10197, undefined, t7736, uint32_t(1)); }), undefined, area5_10200); });
return undefined;
}
// kin 23469
Value f610(Value c2_10279_p, Value name_10280, Value x_10281, Value y_10282, Value m0_10283, Value o_10284) { Globals& G = *now_; Box* c2_10279 = box(c2_10279_p); if (missing(o_10284)) o_10284 = Value(object()); 
Value q2_10285 = ({ const Value t7771[] = {element(G.KIN_759, name_10280)}; call(G.build_773, undefined, t7771, uint32_t(1)); }); Value S37_10286 = get(q2_10285, NM(64), SITE(5081)); double k_10287 = 1.0; double m3_10288 = (((num(m0_10283) * num(({ const Value t7772 = get(o_10284, NM(117), SITE(5082)); truthy(t7772) ? t7772 : Value(1.0); }))) * num(S37_10286)) * k_10287); double px3_10289 = m3_10288; bool young_10290 = less(({ const Value t7773 = get(o_10284, NM(117), SITE(5083)); truthy(t7773) ? t7773 : Value(1.0); }), Value(0.75), 0); Value id_10291 = ({ const Value t7774[] = {o_10284}; call(G.seedOf_768, undefined, t7774, uint32_t(1)); }); Value T4_10292 = ({ const Value t7776 = get(o_10284, NM(105), SITE(5084)); !t7776.none() ? t7776 : Value((num(({ const Value t7775 = get(o_10284, NM(731), SITE(5085)); truthy(t7775) ? t7775 : Value(0.0); })) / 1.4)); }); bool step4_10293 = ({ Value t7777 = get(o_10284, NM(93), SITE(5086)); !equal(t7777, ({ 0.0; undefined; })); }); bool fine_10294 = (px3_10289 > 19.0); bool near13_10295 = (px3_10289 > 30.0); bool close3_10296 = (px3_10289 > 48.0); double lw_10297 = (num(({ const Value t7778 = get(o_10284, NM(30), SITE(5087)); truthy(t7778) ? t7778 : Value(0.8); })) / m3_10288); Value line8_10298 = ({ const Value t7779 = get(o_10284, NM(204), SITE(5088)); truthy(t7779) ? t7779 : G.INK_774; }); Value suit2_10299 = get(o_10284, NM(622), SITE(5089));
Value coat3_10300 = ({ const Value t7785 = ({ const bool t7780 = !truthy(suit2_10299); !t7780 ? Value(t7780) : get(o_10284, NM(263), SITE(5090)); }); !truthy(t7785) ? t7785 : ({ Value t7784 = get(q2_10285, NM(732), SITE(5091)); element(t7784, ({ const Value t7781[] = {Value(({ Value t7783 = ({ const Value t7782[] = {id_10291, Value(41.0)}; call(G.hash_29, undefined, t7782, uint32_t(2)); }); (num(t7783) * num(lengthOf(get(q2_10285, NM(732), SITE(5092)), SITE(5093)))); }))}; call(G.floor_736, undefined, t7781, uint32_t(1)); })); }); }); Value given2_10301 = ({ const Value t7786 = get(o_10284, NM(733), SITE(5094)); truthy(t7786) ? t7786 : Value(!truthy(coat3_10300)); }); Value base9_10302 = (truthy(given2_10301) ? get(o_10284, NM(143), SITE(5095)) : ({ const Value t7787 = o_10284; ({ const Value t7788[] = {element(coat3_10300, 0.0)}; invoke(t7787, NM(263), SITE(5096), t7788, uint32_t(1)); }); })); Value pat_10303 = (truthy(suit2_10299) ? TX(26) : element(({ const Value t7793 = coat3_10300; truthy(t7793) ? t7793 : ({ Value t7792 = get(q2_10285, NM(732), SITE(5097)); element(t7792, ({ const Value t7789[] = {Value(({ Value t7791 = ({ const Value t7790[] = {id_10291, Value(41.0)}; call(G.hash_29, undefined, t7790, uint32_t(2)); }); (num(t7791) * num(lengthOf(get(q2_10285, NM(732), SITE(5098)), SITE(5099)))); }))}; call(G.floor_736, undefined, t7789, uint32_t(1)); })); }); }), 2.0)); Value other2_10304 = (truthy(suit2_10299) ? base9_10302 : (truthy(given2_10301) ? ({ const Value t7798 = get(o_10284, NM(734), SITE(5100)); truthy(t7798) ? t7798 : ({ const Value t7794[] = {base9_10302, (less(({ Value t7797 = element(({ const Value t7795[] = {base9_10302}; call(G.rgb_740, undefined, t7795, uint32_t(1)); }), 0.0); add(t7797, element(({ const Value t7796[] = {base9_10302}; call(G.rgb_740, undefined, t7796, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(430) : TX(431)), Value(0.6)}; call(G.blend2_742, undefined, t7794, uint32_t(3)); }); }) : ({ const Value t7799 = o_10284; ({ const Value t7800[] = {element(coat3_10300, 1.0)}; invoke(t7799, NM(263), SITE(5101), t7800, uint32_t(1)); }); }))); Value hcol_10305 = (truthy(suit2_10299) ? ({ const Value t7801 = get(o_10284, NM(520), SITE(5102)); truthy(t7801) ? t7801 : base9_10302; }) : (truthy(get(q2_10285, NM(735), SITE(5104))) ? other2_10304 : (truthy(({ const bool t7803 = equal(pat_10303, TX(432)); t7803 ? Value(t7803) : ({ const bool t7802 = equal(pat_10303, TX(433)); !t7802 ? Value(t7802) : get(q2_10285, NM(121), SITE(5103)); }); })) ? other2_10304 : base9_10302))); Value ink_10306 = ({ const Value t7804[] = {base9_10302, TX(434), Value(0.82)}; call(G.blend2_742, undefined, t7804, uint32_t(3)); }); Value pale2_10307 = ({ const Value t7805[] = {base9_10302, TX(435), Value(0.55)}; call(G.blend2_742, undefined, t7805, uint32_t(3)); });
Value L42_10308 = (truthy(({ const Value t7815 = G.DARKLEG_771; ({ const Value t7816[] = {pat_10303}; invoke(t7815, NM(10), SITE(5111), t7816, uint32_t(1)); }); })) ? ({ const Value t7806[] = {base9_10302, (equal(pat_10303, TX(438)) ? TX(436) : TX(437)), Value((equal(pat_10303, TX(438)) ? 0.25 : 0.72))}; call(G.blend2_742, undefined, t7806, uint32_t(3)); }) : (truthy(({ const Value t7813 = G.PALELEG_772; ({ const Value t7814[] = {pat_10303}; invoke(t7813, NM(10), SITE(5110), t7814, uint32_t(1)); }); })) ? ((equal(pat_10303, TX(440)) || equal(pat_10303, TX(441))) ? (({ Value t7809 = element(({ const Value t7807[] = {base9_10302}; call(G.rgb_740, undefined, t7807, uint32_t(1)); }), 0.0); less(t7809, element(({ const Value t7808[] = {other2_10304}; call(G.rgb_740, undefined, t7808, uint32_t(1)); }), 0.0), 1); }) ? base9_10302 : other2_10304) : (equal(pat_10303, TX(439)) ? pale2_10307 : other2_10304)) : (truthy(get(q2_10285, NM(736), SITE(5109))) ? (truthy(get(o_10284, NM(263), SITE(5108))) ? ({ const Value t7810 = o_10284; ({ const Value t7811[] = {get(q2_10285, NM(736), SITE(5105))}; invoke(t7810, NM(263), SITE(5106), t7811, uint32_t(1)); }); }) : ({ const Value t7812[] = {base9_10302, get(q2_10285, NM(736), SITE(5107)), Value(0.85)}; call(G.blend2_742, undefined, t7812, uint32_t(3)); })) : (equal(pat_10303, TX(442)) ? other2_10304 : base9_10302))));
Value calm2_10309 = ({ const Value t7818 = ({ const Value t7817 = get(o_10284, NM(737), SITE(5112)); truthy(t7817) ? t7817 : Value(!fine_10294); }); truthy(t7818) ? t7818 : Value(step4_10293); }); Value look7_10310 = (truthy(({ const Value t7824 = ({ const Value t7823 = ({ const Value t7822 = ({ const Value t7821 = get(q2_10285, NM(735), SITE(5114)); truthy(t7821) ? t7821 : calm2_10309; }); truthy(t7822) ? t7822 : Value((less(get(o_10284, NM(738), SITE(5115)), Value(0.3), 1) && !truthy(get(o_10284, NM(70), SITE(5116))))); }); truthy(t7823) ? t7823 : get(o_10284, NM(626), SITE(5117)); }); truthy(t7824) ? t7824 : get(o_10284, NM(739), SITE(5118)); })) ? Value(0.0) : ({ const Value t7820 = get(o_10284, NM(70), SITE(5113)); !t7820.none() ? t7820 : ({ const Value t7819[] = {T4_10292, id_10291, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_767, undefined, t7819, uint32_t(8)); }); })); Value itch_10311 = (truthy(({ const Value t7831 = ({ const Value t7830 = ({ const Value t7829 = ({ const Value t7828 = ({ const Value t7827 = ({ const bool t7826 = !truthy(calm2_10309); !t7826 ? Value(t7826) : get(q2_10285, NM(740), SITE(5119)); }); !truthy(t7827) ? t7827 : Value(!truthy(get(o_10284, NM(738), SITE(5120)))); }); !truthy(t7828) ? t7828 : Value(!truthy(get(o_10284, NM(741), SITE(5121)))); }); !truthy(t7829) ? t7829 : Value(!truthy(get(o_10284, NM(626), SITE(5122)))); }); !truthy(t7830) ? t7830 : Value(!truthy(get(o_10284, NM(739), SITE(5123)))); }); !truthy(t7831) ? t7831 : Value(less(look7_10310, Value(0.01), 0)); })) ? ({ const Value t7825[] = {T4_10292, id_10291, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_767, undefined, t7825, uint32_t(8)); }) : Value(0.0));
bool blink2_10312 = (near13_10295 && (Jmod(({ double t7832 = (num(T4_10292) * 0.29); (t7832 + (num(id_10291) * 0.173)); }), 1.0) < 0.034)); Value chew_10313 = (truthy(({ const Value t7837 = ({ const bool t7834 = (near13_10295 && !step4_10293); !t7834 ? Value(t7834) : get(q2_10285, NM(742), SITE(5124)); }); !truthy(t7837) ? t7837 : ({ const Value t7836 = get(o_10284, NM(738), SITE(5125)); truthy(t7836) ? t7836 : Value(less(({ const Value t7835[] = {T4_10292, id_10291, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_767, undefined, t7835, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t7833[] = {add(Value((num(T4_10292) * 8.6)), id_10291)}; call(G.sin3_728, undefined, t7833, uint32_t(1)); }) : Value(0.0)); double flick3_10314 = (near13_10295 ? ({ Value t7840 = ({ const Value t7838[] = {T4_10292, id_10291, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_767, undefined, t7838, uint32_t(8)); }); (num(t7840) * num(({ const Value t7839[] = {Value((num(T4_10292) * 34.0))}; call(G.sin3_728, undefined, t7839, uint32_t(1)); }))); }) : 0.0); double flick22_10315 = (near13_10295 ? ({ Value t7843 = ({ const Value t7841[] = {T4_10292, id_10291, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_767, undefined, t7841, uint32_t(8)); }); (num(t7843) * num(({ const Value t7842[] = {Value((num(T4_10292) * 31.0))}; call(G.sin3_728, undefined, t7842, uint32_t(1)); }))); }) : 0.0); double breath_10316 = (near13_10295 ? (num(({ const Value t7844[] = {add(Value((num(T4_10292) * 1.7)), id_10291)}; call(G.sin3_728, undefined, t7844, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t7845 = c2_10279->v; invoke(t7845, NM(54), SITE(5126), nullptr, uint32_t(0)); });
(void)({ const Value t7846 = c2_10279->v; ({ const Value t7847[] = {x_10281, y_10282}; invoke(t7846, NM(165), SITE(5127), t7847, uint32_t(2)); }); });
if (truthy(get(o_10284, NM(152), SITE(5128)))) {
(void)({ const Value t7848 = c2_10279->v; ({ const Value t7849[] = {Value((-num(get(o_10284, NM(152), SITE(5129)))))}; invoke(t7848, NM(531), SITE(5130), t7849, uint32_t(1)); }); });
}
(void)({ const Value t7850 = c2_10279->v; ({ const Value t7851[] = {Value((num(({ const Value t7852 = get(o_10284, NM(96), SITE(5131)); truthy(t7852) ? t7852 : Value(1.0); })) * m3_10288)), Value((-m3_10288))}; invoke(t7850, NM(137), SITE(5132), t7851, uint32_t(2)); }); });
(void)({ Value t7855 = c2_10279->v; ({ const Value t7854 = ({ const Value t7853 = TX(72); set(c2_10279->v, NM(139), t7853, SITE(5133)); t7853; }); set(t7855, NM(138), t7854, SITE(5134)); t7854; }); });
Value al_10317 = get(c2_10279->v, NM(163), SITE(5135)); Value eat_10318 = ({ const Value t7856[] = {({ const Value t7857 = get(o_10284, NM(738), SITE(5136)); truthy(t7857) ? t7857 : Value(0.0); })}; call(G.clamp_25, undefined, t7856, uint32_t(1)); });
double ph_10319 = (step4_10293 ? ({ Value t7858 = get(o_10284, NM(93), SITE(5137)); (num(t7858) / G.TAU15_727); }) : 0.0); Value leap3_10320 = ({ const Value t7859 = get(o_10284, NM(470), SITE(5138)); truthy(t7859) ? t7859 : Value(0.0); }); Value g_10321 = (truthy(get(o_10284, NM(311), SITE(5140))) ? (truthy(({ const Value t7860 = get(q2_10285, NM(743), SITE(5139)); !truthy(t7860) ? t7860 : Value((px3_10289 > 0.0)); })) ? TX(443) : TX(444)) : TX(52)); const Value t7861 = listOf(element(G.GAITS_761, g_10321)); Value OFF5_10322 = element(t7861, 0.0); Value duty_10323 = element(t7861, 1.0); double bob_10324 = (step4_10293 ? ({ double t7863 = (truthy(get(o_10284, NM(311), SITE(5141))) ? 0.035 : 0.012); (t7863 * num(({ const Value t7862[] = {Value(((ph_10319 * G.TAU15_727) * 2.0))}; call(G.sin3_728, undefined, t7862, uint32_t(1)); }))); }) : breath_10316); double down5_10325 = (truthy(get(o_10284, NM(741), SITE(5142))) ? 1.0 : 0.0); double drop3_10326 = (truthy(down5_10325) ? ({ double t7865 = (num(({ const Value t7864[] = {element(get(q2_10285, NM(523), SITE(5143)), 1.0), element(get(q2_10285, NM(744), SITE(5144)), 1.0)}; call(G.min3_730, undefined, t7864, uint32_t(2)); })) - 0.13); (t7865 - num(element(get(q2_10285, NM(745), SITE(5145)), 2.0))); }) : 0.0);
double rise_10327 = ({ Value t7868 = ({ const Value t7866 = get(o_10284, NM(360), SITE(5146)); truthy(t7866) ? t7866 : Value(0.0); }); (num(t7868) / (num(S37_10286) * num(({ const Value t7867 = get(o_10284, NM(117), SITE(5147)); truthy(t7867) ? t7867 : Value(1.0); })))); }); Value sit2_10328 = ({ const Value t7869 = get(o_10284, NM(746), SITE(5148)); truthy(t7869) ? t7869 : Value(0.0); }); double tilt2_10329 = ({ double t7877 = ({ double t7874 = ({ double t7871 = (truthy(get(o_10284, NM(739), SITE(5150))) ? (0.5 * num(get(o_10284, NM(739), SITE(5149)))) : 0.0); (t7871 + (truthy(sit2_10328) ? (num(({ const Value t7870[] = {q2_10285}; call(G.sitAt_762, undefined, t7870, uint32_t(1)); })) * num(sit2_10328)) : 0.0)); }); (t7874 + (truthy(rise_10327) ? std::asin(num(({ const Value t7872[] = {Value(((rise_10327 * 0.82) / ({ Value t7873 = element(get(q2_10285, NM(744), SITE(5151)), 0.0); (num(t7873) - num(element(get(q2_10285, NM(523), SITE(5152)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t7872, uint32_t(3)); }))) : 0.0)); }); (t7877 + (truthy(({ const bool t7876 = step4_10293; !t7876 ? Value(t7876) : get(o_10284, NM(311), SITE(5153)); })) ? (0.05 * num(({ const Value t7875[] = {Value(((ph_10319 * G.TAU15_727) + 0.6))}; call(G.sin3_728, undefined, t7875, uint32_t(1)); }))) : 0.0)); }); Value px0_10330 = (truthy(({ const Value t7878 = get(o_10284, NM(739), SITE(5156)); truthy(t7878) ? t7878 : sit2_10328; })) ? element(get(q2_10285, NM(744), SITE(5154)), 0.0) : element(get(q2_10285, NM(523), SITE(5155)), 0.0)); Value py0_10331 = (truthy(({ const Value t7879 = get(o_10284, NM(739), SITE(5159)); truthy(t7879) ? t7879 : sit2_10328; })) ? element(get(q2_10285, NM(744), SITE(5157)), 1.0) : element(get(q2_10285, NM(523), SITE(5158)), 1.0)); Value ct_10332 = ({ const Value t7880[] = {Value(tilt2_10329)}; call(G.cos3_729, undefined, t7880, uint32_t(1)); }); Value st4_10333 = ({ const Value t7881[] = {Value(tilt2_10329)}; call(G.sin3_728, undefined, t7881, uint32_t(1)); });
Value R3_10334 = Value(function(w611, "R3", 2, {px0_10330, py0_10331, ct_10332, st4_10333, Value(drop3_10326), Value(bob_10324)}, 2)); Value hip_10335 = ({ Arr* t7882 = array(1); spread(t7882, get(q2_10285, NM(523), SITE(5160))); const Value t7882r = call(R3_10334, undefined, t7882->a, uint32_t(t7882->n)); keep(t7882); t7882r; }); Value elb_10336 = ({ Arr* t7883 = array(1); spread(t7883, get(q2_10285, NM(744), SITE(5161))); const Value t7883r = call(R3_10334, undefined, t7883->a, uint32_t(t7883->n)); keep(t7883); t7883r; });
Value legs_10337 = ({ const Value t7884 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t7885[] = {Value(function(w612, "", 1, {hip_10335, elb_10336, q2_10285, leap3_10320, Value(step4_10293), Value(ph_10319), OFF5_10322, o_10284, duty_10323, Value(down5_10325), Value(fine_10294), id_10291, Value(rise_10327), sit2_10328, itch_10311, T4_10292}, 2))}; invoke(t7884, NM(41), SITE(5162), t7885, uint32_t(1)); }); });
Value leg3_10338 = Value(function(w613, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_10279), 0)}, 2));
double nod_10339 = ((step4_10293 && !truthy(get(q2_10285, NM(735), SITE(5163)))) ? (0.018 * num(({ const Value t7886[] = {Value((((ph_10319 * G.TAU15_727) * 2.0) + 0.8))}; call(G.sin3_728, undefined, t7886, uint32_t(1)); }))) : 0.0); Value W8_10340 = ({ Arr* t7887 = array(1); spread(t7887, get(q2_10285, NM(747), SITE(5164))); const Value t7887r = call(R3_10334, undefined, t7887->a, uint32_t(t7887->n)); keep(t7887); t7887r; }); Value C4_10341 = ({ Arr* t7888 = array(1); spread(t7888, get(q2_10285, NM(748), SITE(5165))); const Value t7888r = call(R3_10334, undefined, t7888->a, uint32_t(t7888->n)); keep(t7888); t7888r; }); Value N0_10342 = ({ Arr* t7889 = array(1); spread(t7889, get(q2_10285, NM(155), SITE(5166))); const Value t7889r = call(R3_10334, undefined, t7889->a, uint32_t(t7889->n)); keep(t7889); t7889r; }); Value Ny_10343 = element(get(q2_10285, NM(749), SITE(5167)), 1.0); double hs_10344 = (({ Value t7892 = ({ const Value t7890 = get(q2_10285, NM(356), SITE(5168)); truthy(t7890) ? t7890 : Value(1.0); }); (num(t7892) * num(({ const Value t7891 = get(q2_10285, NM(750), SITE(5169)); truthy(t7891) ? t7891 : Value(1.0); }))); }) * (young_10290 ? 1.24 : 1.0)); double tug_10345 = ((less(eat_10318, Value(0.6), 1) && !truthy(get(q2_10285, NM(735), SITE(5170)))) ? (0.02 * num(({ const Value t7893[] = {add(Value((num(T4_10292) * 3.1)), id_10291)}; call(G.sin3_728, undefined, t7893, uint32_t(1)); }))) : 0.0);
Value N8_10346 = listed({add(({ const Value t7894[] = {element(N0_10342, 0.0), add(element(get(q2_10285, NM(749), SITE(5171)), 0.0), Value((truthy(rise_10327) ? 0.02 : 0.0))), ({ const Value t7895[] = {eat_10318, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t7895, uint32_t(3)); })}; call(G.mix_26, undefined, t7894, uint32_t(3)); }), Value(tug_10345)), ({ const Value t7896[] = {add(element(N0_10342, 1.0), Value(nod_10339)), add(Ny_10343, Value((truthy(rise_10327) ? (rise_10327 * 0.6) : 0.0))), eat_10318}; call(G.mix_26, undefined, t7896, uint32_t(3)); })});
if ((less(eat_10318, Value(0.0), 1) && less(eat_10318, Value(1.0), 0))) {
(void)({ const Value t7897 = N8_10346; const Value t7898 = Value(0.0); const Value t7899 = element(t7897, t7898); const Value t7900 = add(t7899, Value((0.16 * num(({ const Value t7901[] = {Value((num(eat_10318) * num(G.PI4_737)))}; call(G.sin3_728, undefined, t7901, uint32_t(1)); }))))); put(t7897, t7898, t7900); t7900; });
}
if (truthy(sit2_10328)) {
{
(void)({ const Value t7902 = N8_10346; const Value t7903 = Value(0.0); const Value t7904 = element(t7902, t7903); const Value t7905 = add(t7904, Value(({ double t7906 = (0.14 * num(sit2_10328)); (t7906 * (1.0 - num(eat_10318))); }))); put(t7902, t7903, t7905); t7905; });
(void)({ const Value t7907 = N8_10346; const Value t7908 = Value(1.0); const Value t7909 = element(t7907, t7908); const double t7910 = (num(t7909) - ({ double t7911 = (0.06 * num(sit2_10328)); (t7911 * (1.0 - num(eat_10318))); })); put(t7907, t7908, Value(t7910)); t7910; });
}
}
if ((young_10290 && !truthy(eat_10318))) {
(void)({ const Value t7912 = N8_10346; const Value t7913 = Value(1.0); const Value t7914 = element(t7912, t7913); const double t7915 = (num(t7914) - 0.04); put(t7912, t7913, Value(t7915)); t7915; });
}
if (truthy(itch_10311)) {
{
(void)({ const Value t7916 = N8_10346; const Value t7917 = Value(0.0); const Value t7918 = element(t7916, t7917); const double t7919 = (num(t7918) - (0.22 * num(itch_10311))); put(t7916, t7917, Value(t7919)); t7919; });
(void)({ const Value t7920 = N8_10346; const Value t7921 = Value(1.0); const Value t7922 = element(t7920, t7921); const double t7923 = (num(t7922) - (0.18 * num(itch_10311))); put(t7920, t7921, Value(t7923)); t7923; });
}
}
if (truthy(({ const double t7924 = down5_10325; !truthy(t7924) ? Value(t7924) : Value(less(eat_10318, Value(0.5), 1)); }))) {
(void)({ const Value t7926 = ({ const Value t7925[] = {element(N8_10346, 1.0), Value(0.3)}; call(G.max3_731, undefined, t7925, uint32_t(2)); }); put(N8_10346, Value(1.0), t7926); t7926; });
}
Value ha_10347 = add(({ Value t7930 = ({ Value t7928 = ({ const Value t7927[] = {get(q2_10285, NM(751), SITE(5172)), get(q2_10285, NM(752), SITE(5173)), eat_10318}; call(G.mix_26, undefined, t7927, uint32_t(3)); }); add(t7928, Value((truthy(itch_10311) ? ((-0.5) * num(itch_10311)) : 0.0))); }); add(t7930, Value(((((near13_10295 && !step4_10293) && !truthy(eat_10318)) && !truthy(get(q2_10285, NM(735), SITE(5174)))) ? (0.1 * num(({ const Value t7929[] = {T4_10292, id_10291, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_767, undefined, t7929, uint32_t(8)); }))) : 0.0))); }), Value(nod_10339));
Value crest2_10348 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_10351 = less(look7_10310, Value(0.5), 1); double squeeze2_10352 = (less(look7_10310, Value(0.0), 1) ? (turnd_10351 ? (0.55 + ((0.45 * (num(look7_10310) - 0.5)) * 2.0)) : (1.0 - (num(look7_10310) * 0.9))) : 1.0); Value face4_10353 = ({ const bool t7931 = turnd_10351; !t7931 ? Value(t7931) : get(q2_10285, NM(625), SITE(5175)); });




Value shadeF_10358 = ({ const Value t7932[] = {base9_10302, TX(445), Value(0.34)}; call(G.blend2_742, undefined, t7932, uint32_t(3)); });
Value toe_10360 = Value(function(w623, "toe", 1, {q2_10285, Value(reinterpret_cast<uint64_t>(c2_10279), 0), suit2_10299, L42_10308, Value(close3_10296), Value(down5_10325), o_10284, base9_10302}, 2));
Value farLegs_10361 = ({ const Value t7933 = legs_10337; ({ const Value t7934[] = {Value(function(w624, "", 1, {}, 2))}; invoke(t7933, NM(4), SITE(5176), t7934, uint32_t(1)); }); }); Value nearLegs_10362 = ({ const Value t7935 = legs_10337; ({ const Value t7936[] = {Value(function(w625, "", 1, {}, 2))}; invoke(t7935, NM(4), SITE(5177), t7936, uint32_t(1)); }); });
(void)({ const Value t7937 = shadeF_10358; set(c2_10279->v, NM(49), t7937, SITE(5178)); t7937; });
(void)({ const Value t7938 = c2_10279->v; invoke(t7938, NM(141), SITE(5179), nullptr, uint32_t(0)); });
(void)({ const Value t7939 = farLegs_10361; ({ const Value t7940[] = {leg3_10338}; invoke(t7939, NM(12), SITE(5180), t7940, uint32_t(1)); }); });
if (fine_10294) {
{
(void)({ Value t7942 = c2_10279->v; ({ const double t7941 = (num(al_10317) * 0.55); set(t7942, NM(163), Value(t7941), SITE(5181)); t7941; }); });
(void)({ const Value t7943 = line8_10298; set(c2_10279->v, NM(140), t7943, SITE(5182)); t7943; });
(void)({ const double t7944 = (lw_10297 * 2.0); set(c2_10279->v, NM(144), Value(t7944), SITE(5183)); t7944; });
(void)({ const Value t7945 = c2_10279->v; invoke(t7945, NM(145), SITE(5184), nullptr, uint32_t(0)); });
(void)({ const Value t7946 = al_10317; set(c2_10279->v, NM(163), t7946, SITE(5185)); t7946; });
}
}
(void)({ const Value t7947 = c2_10279->v; invoke(t7947, NM(143), SITE(5186), nullptr, uint32_t(0)); });
if ((fine_10294 && !equal(L42_10308, base9_10302))) {
(void)f622(farLegs_10361, ({ const Value t7948[] = {L42_10308, TX(445), Value(0.34)}; call(G.blend2_742, undefined, t7948, uint32_t(3)); }), c2_10279);
}
if (fine_10294) {
(void)({ const Value t7949 = farLegs_10361; ({ const Value t7950[] = {toe_10360}; invoke(t7949, NM(12), SITE(5187), t7950, uint32_t(1)); }); });
}




if (truthy(({ const Value t7952 = ({ const Value t7951 = get(q2_10285, NM(735), SITE(5188)); !truthy(t7951) ? t7951 : Value(!truthy(suit2_10299)); }); !truthy(t7952) ? t7952 : Value((px3_10289 > 9.0)); }))) {
(void)f629(true, other2_10304, c2_10279, farLegs_10361, nearLegs_10362, young_10290, bob_10324, eat_10318, tilt2_10329, drop3_10326, fine_10294, near13_10295, R3_10334, crest2_10348, C4_10341, N8_10346, ha_10347, hs_10344);
}
if (truthy(({ const Value t7953 = suit2_10299; !truthy(t7953) ? t7953 : Value(near13_10295); }))) {
(void)f622(farLegs_10361, get(suit2_10299, NM(753), SITE(5189)), c2_10279);
}
(void)f621(q2_10285, R3_10334, step4_10293, ph_10319, T4_10292, id_10291, fine_10294, itch_10311, o_10284, tilt2_10329, m3_10288, base9_10302, c2_10279, pat_10303, other2_10304, al_10317, line8_10298, lw_10297, near13_10295);
if (truthy(({ const Value t7959 = ({ const Value t7957 = ({ const Value t7956 = ({ const Value t7955 = ({ const Value t7954 = get(q2_10285, NM(754), SITE(5190)); !truthy(t7954) ? t7954 : Value(fine_10294); }); !truthy(t7955) ? t7955 : Value(!young_10290); }); !truthy(t7956) ? t7956 : Value(!truthy(suit2_10299)); }); !truthy(t7957) ? t7957 : Value(!truthy(down5_10325)); }); !truthy(t7959) ? t7959 : Value(less(({ const Value t7958[] = {id_10291, Value(49.0)}; call(G.hash_29, undefined, t7958, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t7960 = listOf(get(q2_10285, NM(754), SITE(5191))); Value X_10543 = element(t7960, 0.0); Value Y_10544 = element(t7960, 1.0); Value a2_10545 = element(t7960, 2.0); Value b_10546 = element(t7960, 3.0);
(void)f615(Value(function(w632, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), X_10543, Y_10544, a2_10545, b_10546, pale2_10307, Value(near13_10295)}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
}
}
(void)f616(Value(function(w633, "", 0, {face4_10353, q2_10285, hcol_10305, Value(flick22_10315), Value(flick3_10314), ha_10347, Value(step4_10293), Value(ph_10319), eat_10318, Value(reinterpret_cast<uint64_t>(c2_10279), 0), Value(near13_10295), al_10317, line8_10298, Value(lw_10297), Value(hs_10344), Value(young_10290), o_10284, Value(m3_10288), Value(close3_10296), id_10291}, 2)), c2_10279, N8_10346, face4_10353, squeeze2_10352, hs_10344, ha_10347);

if (fine_10294) {
{
(void)({ Value t7962 = c2_10279->v; ({ const double t7961 = (num(al_10317) * 0.72); set(t7962, NM(163), Value(t7961), SITE(5192)); t7961; }); });
(void)({ const Value t7963 = line8_10298; set(c2_10279->v, NM(140), t7963, SITE(5193)); t7963; });
(void)({ const double t7964 = (lw_10297 * 2.0); set(c2_10279->v, NM(144), Value(t7964), SITE(5194)); t7964; });
(void)({ const Value t7965 = c2_10279->v; invoke(t7965, NM(141), SITE(5195), nullptr, uint32_t(0)); });
(void)({ const Value t7966 = nearLegs_10362; ({ const Value t7967[] = {leg3_10338}; invoke(t7966, NM(12), SITE(5196), t7967, uint32_t(1)); }); });
(void)f614(N8_10346, W8_10340, C4_10341, q2_10285, young_10290, eat_10318, R3_10334, crest2_10348, c2_10279);
(void)({ const Value t7968 = c2_10279->v; invoke(t7968, NM(145), SITE(5197), nullptr, uint32_t(0)); });
(void)f615(Value(function(w635, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), q2_10285}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
(void)f616(Value(function(w636, "", 0, {face4_10353, Value(reinterpret_cast<uint64_t>(c2_10279), 0), q2_10285}, 2)), c2_10279, N8_10346, face4_10353, squeeze2_10352, hs_10344, ha_10347);
(void)({ const Value t7969 = al_10317; set(c2_10279->v, NM(163), t7969, SITE(5198)); t7969; });
}
}
Value nc_10368 = ((equal(pat_10303, TX(432)) && !truthy(get(q2_10285, NM(755), SITE(5200)))) ? other2_10304 : (truthy(({ const bool t7970 = (equal(pat_10303, TX(433)) || equal(pat_10303, TX(446))); t7970 ? Value(t7970) : get(q2_10285, NM(735), SITE(5199)); })) ? other2_10304 : base9_10302));
Value lc_10369 = (truthy(({ const Value t7972 = ({ const Value t7971 = get(q2_10285, NM(755), SITE(5201)); !truthy(t7971) ? t7971 : Value(!truthy(suit2_10299)); }); !truthy(t7972) ? t7972 : Value(equal(pat_10303, TX(432))); })) ? other2_10304 : base9_10302);
if (truthy(({ const bool t7973 = equal(nc_10368, base9_10302); t7973 ? Value(t7973) : get(q2_10285, NM(735), SITE(5202)); }))) {
(void)f637(c2_10279, nc_10368, N8_10346, W8_10340, C4_10341, q2_10285, young_10290, eat_10318, R3_10334, crest2_10348);
}
if (equal(lc_10369, base9_10302)) {
(void)f638(c2_10279, nearLegs_10362, leg3_10338, lc_10369);
}
(void)f615(Value(function(w641, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), name_10280, base9_10302, other2_10304, pat_10303, Value(fine_10294), Value(close3_10296), id_10291, given2_10301, suit2_10299, Value(drop3_10326), q2_10285, o_10284, Value(m3_10288)}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
if ((!equal(nc_10368, base9_10302) && !truthy(get(q2_10285, NM(735), SITE(5203))))) {
(void)f637(c2_10279, nc_10368, N8_10346, W8_10340, C4_10341, q2_10285, young_10290, eat_10318, R3_10334, crest2_10348);
}
if (!equal(lc_10369, base9_10302)) {
(void)f638(c2_10279, nearLegs_10362, leg3_10338, lc_10369);
}
if ((fine_10294 && !truthy(suit2_10299))) {
{
if (((((equal(pat_10303, TX(447)) && less(({ const Value t7974[] = {id_10291, Value(44.0)}; call(G.hash_29, undefined, t7974, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_10303, TX(448))) || equal(pat_10303, TX(449))) || equal(pat_10303, TX(450)))) {
{
(void)({ const Value t7975 = c2_10279->v; invoke(t7975, NM(141), SITE(5204), nullptr, uint32_t(0)); });
Value a2_10558 = listed({({ const Value t7976[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value(0.25)}; call(G.mix_26, undefined, t7976, uint32_t(3)); }), ({ const Value t7977[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value(0.25)}; call(G.mix_26, undefined, t7977, uint32_t(3)); })});
(void)({ const Value t7978 = c2_10279->v; ({ const Value t7979[] = {Value((num(element(a2_10558, 0.0)) - 0.02)), element(a2_10558, 1.0), Value(0.06), Value(0.16), Value(({ Value t7983 = ({ const Value t7980[] = {Value(({ Value t7981 = element(N8_10346, 1.0); (num(t7981) - num(element(C4_10341, 1.0))); })), Value(({ Value t7982 = element(N8_10346, 0.0); (num(t7982) - num(element(C4_10341, 0.0))); }))}; call(G.atan2_734, undefined, t7980, uint32_t(2)); }); (num(t7983) - (num(G.PI4_737) / 2.0)); })), Value(0.0), Value(G.TAU15_727)}; invoke(t7978, NM(142), SITE(5205), t7979, uint32_t(7)); }); });
(void)({ const Value t7984 = other2_10304; set(c2_10279->v, NM(49), t7984, SITE(5206)); t7984; });
(void)({ const Value t7985 = c2_10279->v; invoke(t7985, NM(143), SITE(5207), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t7987 = fine_10294; !t7987 ? Value(t7987) : ({ const bool t7986 = !equal(L42_10308, base9_10302); t7986 ? Value(t7986) : suit2_10299; }); }))) {
(void)f622(nearLegs_10362, (truthy(suit2_10299) ? get(suit2_10299, NM(753), SITE(5208)) : L42_10308), c2_10279);
}
if (fine_10294) {
{
Value g2_10559 = ({ const Value t7988 = c2_10279->v; ({ const Value t7989[] = {Value(0.0), ({ const Value t7990[] = {Value(0.2), Value(((num(element(get(q2_10285, NM(744), SITE(5209)), 1.0)) * 0.95) - drop3_10326))}; call(G.max3_731, undefined, t7990, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t7988, NM(233), SITE(5210), t7989, uint32_t(4)); }); });
(void)({ const Value t7991 = g2_10559; ({ const Value t7992[] = {Value(0.0), TX(451)}; invoke(t7991, NM(234), SITE(5211), t7992, uint32_t(2)); }); });
(void)({ const Value t7993 = g2_10559; ({ const Value t7994[] = {Value(1.0), TX(452)}; invoke(t7993, NM(234), SITE(5212), t7994, uint32_t(2)); }); });
(void)({ const Value t7995 = g2_10559; set(c2_10279->v, NM(49), t7995, SITE(5213)); t7995; });
(void)({ const Value t7996 = c2_10279->v; invoke(t7996, NM(141), SITE(5214), nullptr, uint32_t(0)); });
(void)({ const Value t7997 = nearLegs_10362; ({ const Value t7998[] = {leg3_10338}; invoke(t7997, NM(12), SITE(5215), t7998, uint32_t(1)); }); });
(void)({ const Value t7999 = c2_10279->v; invoke(t7999, NM(143), SITE(5216), nullptr, uint32_t(0)); });
}
}
if (fine_10294) {
(void)({ const Value t8000 = nearLegs_10362; ({ const Value t8001[] = {toe_10360}; invoke(t8000, NM(12), SITE(5217), t8001, uint32_t(1)); }); });
}
if (truthy(({ const Value t8003 = ({ const Value t8002 = get(q2_10285, NM(755), SITE(5218)); !truthy(t8002) ? t8002 : Value(fine_10294); }); !truthy(t8003) ? t8003 : Value(less(get(q2_10285, NM(755), SITE(5219)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8004 = c2_10279->v; invoke(t8004, NM(141), SITE(5220), nullptr, uint32_t(0)); });
double n3_10560 = 9.0;
{ double i_10561 = 0.0;
for (; (i_10561 < n3_10560); (i_10561 = (i_10561 + 1.0))) {
{
double f3_10562 = (i_10561 / (n3_10560 - 1.0)); double w_10563 = ({ Value t8007 = ({ const Value t8006[] = {Value(0.17), Value((num(get(q2_10285, NM(756), SITE(5221))) * 1.1)), Value(f3_10562)}; call(G.mix_26, undefined, t8006, uint32_t(3)); }); (num(t8007) * (truthy(double(i32(i_10561) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8008 = c2_10279->v; ({ const Value t8009[] = {add(({ const Value t8010[] = {Value((num(({ Value t8011 = element(W8_10340, 0.0); add(t8011, element(C4_10341, 0.0)); })) / 2.0)), Value((num(element(N8_10346, 0.0)) - 0.02)), Value(f3_10562)}; call(G.mix_26, undefined, t8010, uint32_t(3)); }), Value(w_10563)), ({ const Value t8012[] = {Value(((num(({ Value t8013 = element(W8_10340, 1.0); add(t8013, element(C4_10341, 1.0)); })) / 2.0) + 0.04)), element(N8_10346, 1.0), Value(f3_10562)}; call(G.mix_26, undefined, t8012, uint32_t(3)); })}; invoke(t8008, NM(148), SITE(5222), t8009, uint32_t(2)); }); });
(void)({ const Value t8014 = c2_10279->v; ({ const Value t8015[] = {({ const Value t8016[] = {Value((num(({ Value t8017 = element(W8_10340, 0.0); add(t8017, element(C4_10341, 0.0)); })) / 2.0)), Value((num(element(N8_10346, 0.0)) - 0.02)), Value(f3_10562)}; call(G.mix_26, undefined, t8016, uint32_t(3)); }), ({ const Value t8018[] = {Value(((num(({ Value t8019 = element(W8_10340, 1.0); add(t8019, element(C4_10341, 1.0)); })) / 2.0) + 0.04)), element(N8_10346, 1.0), Value(f3_10562)}; call(G.mix_26, undefined, t8018, uint32_t(3)); }), Value(w_10563), Value(0.0), Value(G.TAU15_727)}; invoke(t8014, NM(158), SITE(5223), t8015, uint32_t(5)); }); });
}
} }
(void)({ const Value t8020 = base9_10302; set(c2_10279->v, NM(49), t8020, SITE(5224)); t8020; });
(void)({ const Value t8021 = c2_10279->v; invoke(t8021, NM(143), SITE(5225), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8023 = ({ const Value t8022 = get(q2_10285, NM(757), SITE(5226)); !truthy(t8022) ? t8022 : Value(fine_10294); }); !truthy(t8023) ? t8023 : Value(!truthy(suit2_10299)); }))) {
{
double n3_10564 = 8.0; Value mc_10565 = (equal(pat_10303, TX(454)) ? other2_10304 : ({ const Value t8024[] = {base9_10302, TX(453), Value((equal(pat_10303, TX(439)) ? 0.15 : 0.72))}; call(G.blend2_742, undefined, t8024, uint32_t(3)); })); bool brush2_10566 = equal(get(q2_10285, NM(757), SITE(5227)), TX(455)); double dx_10568 = ({ Value t8025 = element(crest2_10348, 4.0); (num(t8025) - num(element(crest2_10348, 0.0))); }); double dy_10569 = ({ Value t8026 = element(crest2_10348, 5.0); (num(t8026) - num(element(crest2_10348, 1.0))); }); Value l_10570 = ({ const Value t8028 = ({ const Value t8027[] = {Value(dx_10568), Value(dy_10569)}; call(G.hypot3_735, undefined, t8027, uint32_t(2)); }); truthy(t8028) ? t8028 : Value(1.0); }); double ux_10571 = ((-dy_10569) / num(l_10570)); double uy_10572 = (dx_10568 / num(l_10570));
(void)({ const Value t8029 = c2_10279->v; invoke(t8029, NM(141), SITE(5228), nullptr, uint32_t(0)); });
{ double i_10575 = 0.0;
for (; (i_10575 <= n3_10564); (i_10575 = (i_10575 + 1.0))) {
{
Value p_10576 = f643((1.02 - ((0.74 * i_10575) / n3_10564)), crest2_10348); double k2_10577 = (brush2_10566 ? (0.05 * num(({ const Value t8031[] = {Value(({ Value t8032 = G.PI4_737; (num(t8032) * (0.12 + ((0.8 * i_10575) / n3_10564))); }))}; call(G.sin3_728, undefined, t8031, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8033 = c2_10279->v; const Value t8034 = element(t8033, (truthy(i_10575) ? TX(89) : TX(90))); ({ const Value t8035[] = {add(element(p_10576, 0.0), Value((ux_10571 * k2_10577))), add(element(p_10576, 1.0), Value((uy_10572 * k2_10577)))}; call(t8034, t8033, t8035, uint32_t(2)); }); });
}
} }
{ double i_10578 = n3_10564;
for (; (i_10578 >= 0.0); (i_10578 = (i_10578 - 1.0))) {
{
Value p_10579 = f643((1.02 - ((0.74 * i_10578) / n3_10564)), crest2_10348); Value f3_10580 = ({ const Value t8037[] = {Value(({ Value t8038 = G.PI4_737; (num(t8038) * (0.1 + ((0.82 * i_10578) / n3_10564))); }))}; call(G.sin3_728, undefined, t8037, uint32_t(1)); }); double k2_10581 = (brush2_10566 ? 0.015 : ({ double t8039 = (0.12 * num(f3_10580)); (t8039 + ((0.025 * double(i32(i_10578) & i32(1.0))) * num(f3_10580))); }));
(void)({ const Value t8040 = c2_10279->v; ({ const Value t8041[] = {Value(({ double t8044 = (num(element(p_10579, 0.0)) - ((ux_10571 * k2_10581) * 0.8)); (t8044 + (brush2_10566 ? 0.0 : (0.008 * num(({ const Value t8042[] = {Value(({ double t8043 = (num(T4_10292) * 2.0); (t8043 + i_10578); }))}; call(G.sin3_728, undefined, t8042, uint32_t(1)); }))))); })), Value(({ double t8045 = (num(element(p_10579, 1.0)) - ((uy_10572 * k2_10581) * 0.8)); (t8045 - (brush2_10566 ? 0.0 : (0.05 * num(f3_10580)))); }))}; invoke(t8040, NM(147), SITE(5229), t8041, uint32_t(2)); }); });
}
} }
(void)({ const Value t8046 = c2_10279->v; invoke(t8046, NM(146), SITE(5230), nullptr, uint32_t(0)); });
(void)({ const Value t8047 = mc_10565; set(c2_10279->v, NM(49), t8047, SITE(5231)); t8047; });
(void)({ const Value t8048 = c2_10279->v; invoke(t8048, NM(143), SITE(5232), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8049 = get(q2_10285, NM(758), SITE(5233)); !truthy(t8049) ? t8049 : Value(fine_10294); }))) {
{
(void)({ const Value t8050 = c2_10279->v; invoke(t8050, NM(141), SITE(5234), nullptr, uint32_t(0)); });
(void)({ const Value t8051 = c2_10279->v; ({ const Value t8052[] = {({ const Value t8053[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value(0.75)}; call(G.mix_26, undefined, t8053, uint32_t(3)); }), Value((num(({ const Value t8054[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value(0.75)}; call(G.mix_26, undefined, t8054, uint32_t(3)); })) - 0.02))}; invoke(t8051, NM(148), SITE(5235), t8052, uint32_t(2)); }); });
{ double i_10582 = 0.0;
for (; (i_10582 < 6.0); (i_10582 = (i_10582 + 1.0))) {
{
double f3_10583 = (0.72 - (i_10582 * 0.13));
(void)({ const Value t8056 = c2_10279->v; ({ const Value t8057[] = {add(({ const Value t8058[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value(f3_10583)}; call(G.mix_26, undefined, t8058, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8059[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value(f3_10583)}; call(G.mix_26, undefined, t8059, uint32_t(3)); })) - 0.1))}; invoke(t8056, NM(147), SITE(5236), t8057, uint32_t(2)); }); });
(void)({ const Value t8060 = c2_10279->v; ({ const Value t8061[] = {Value((num(({ const Value t8062[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value((f3_10583 - 0.07))}; call(G.mix_26, undefined, t8062, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8063[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value((f3_10583 - 0.07))}; call(G.mix_26, undefined, t8063, uint32_t(3)); })) - 0.02))}; invoke(t8060, NM(147), SITE(5237), t8061, uint32_t(2)); }); });
}
} }
(void)({ const Value t8064 = c2_10279->v; invoke(t8064, NM(146), SITE(5238), nullptr, uint32_t(0)); });
(void)({ const Value t8065 = other2_10304; set(c2_10279->v, NM(49), t8065, SITE(5239)); t8065; });
(void)({ const Value t8066 = c2_10279->v; invoke(t8066, NM(143), SITE(5240), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8068 = ({ const Value t8067 = get(q2_10285, NM(735), SITE(5241)); !truthy(t8067) ? t8067 : Value(!truthy(suit2_10299)); }); !truthy(t8068) ? t8068 : Value((px3_10289 > 9.0)); }))) {
(void)f629(false, other2_10304, c2_10279, farLegs_10361, nearLegs_10362, young_10290, bob_10324, eat_10318, tilt2_10329, drop3_10326, fine_10294, near13_10295, R3_10334, crest2_10348, C4_10341, N8_10346, ha_10347, hs_10344);
}
if (truthy(({ const Value t8069 = get(q2_10285, NM(759), SITE(5242)); !truthy(t8069) ? t8069 : Value(!truthy(suit2_10299)); }))) {
(void)f615(Value(function(w644, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), o_10284, line8_10298, Value(lw_10297)}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
}
if (truthy(({ const Value t8070 = get(q2_10285, NM(760), SITE(5243)); !truthy(t8070) ? t8070 : Value(!truthy(suit2_10299)); }))) {
{
(void)({ const Value t8071 = base9_10302; set(c2_10279->v, NM(49), t8071, SITE(5244)); t8071; });
for (Walk t8072(legs_10337); t8072.next();) { Value l_10584 = t8072.now();
{
(void)({ const Value t8073 = c2_10279->v; invoke(t8073, NM(141), SITE(5245), nullptr, uint32_t(0)); });
(void)({ const Value t8074 = c2_10279->v; ({ const Value t8075[] = {element(element(get(l_10584, NM(584), SITE(5246)), 3.0), 0.0), add(element(element(get(l_10584, NM(584), SITE(5247)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU15_727)}; invoke(t8074, NM(158), SITE(5248), t8075, uint32_t(5)); }); });
(void)({ Value t8077 = c2_10279->v; ({ const Value t8076 = (truthy(get(l_10584, NM(312), SITE(5249))) ? shadeF_10358 : base9_10302); set(t8077, NM(49), t8076, SITE(5250)); t8076; }); });
(void)({ const Value t8078 = c2_10279->v; invoke(t8078, NM(143), SITE(5251), nullptr, uint32_t(0)); });
if ((near13_10295 && !truthy(get(l_10584, NM(312), SITE(5252))))) {
{
(void)({ Value t8080 = c2_10279->v; ({ const double t8079 = (num(al_10317) * 0.4); set(t8080, NM(163), Value(t8079), SITE(5253)); t8079; }); });
(void)({ const Value t8081 = line8_10298; set(c2_10279->v, NM(140), t8081, SITE(5254)); t8081; });
(void)({ const double t8082 = lw_10297; set(c2_10279->v, NM(144), Value(t8082), SITE(5255)); t8082; });
(void)({ const Value t8083 = c2_10279->v; invoke(t8083, NM(145), SITE(5256), nullptr, uint32_t(0)); });
(void)({ const Value t8084 = al_10317; set(c2_10279->v, NM(163), t8084, SITE(5257)); t8084; });
}
}
}
}
(void)({ const Value t8085 = base9_10302; set(c2_10279->v, NM(49), t8085, SITE(5258)); t8085; });
(void)({ const Value t8086 = c2_10279->v; invoke(t8086, NM(141), SITE(5259), nullptr, uint32_t(0)); });
for (Walk t8087(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8087.next();) { const Value t8088 = listOf(t8087.now()); Value X_10585 = element(t8088, 0.0); Value Y_10586 = element(t8088, 1.0); Value r_10587 = element(t8088, 2.0);
{
Value p_10588 = ({ const Value t8089[] = {X_10585, Y_10586}; call(R3_10334, undefined, t8089, uint32_t(2)); });
(void)({ const Value t8090 = c2_10279->v; ({ const Value t8091[] = {add(element(p_10588, 0.0), r_10587), element(p_10588, 1.0)}; invoke(t8090, NM(148), SITE(5260), t8091, uint32_t(2)); }); });
(void)({ const Value t8092 = c2_10279->v; ({ const Value t8093[] = {element(p_10588, 0.0), element(p_10588, 1.0), r_10587, Value(0.0), Value(G.TAU15_727)}; invoke(t8092, NM(158), SITE(5261), t8093, uint32_t(5)); }); });
}
}
(void)({ const Value t8094 = c2_10279->v; invoke(t8094, NM(143), SITE(5262), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10299)) {
(void)f615(Value(function(w645, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), suit2_10299, Value(fine_10294)}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
}
if (truthy(({ const Value t8095 = get(q2_10285, NM(761), SITE(5263)); !truthy(t8095) ? t8095 : get(o_10284, NM(762), SITE(5264)); }))) {
{
Value X_10590 = ({ const Value t8096[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value(0.62)}; call(G.mix_26, undefined, t8096, uint32_t(3)); }); Value Y_10591 = ({ const Value t8097[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value(0.62)}; call(G.mix_26, undefined, t8097, uint32_t(3)); });
(void)({ Value t8100 = c2_10279->v; ({ const Value t8099 = ({ const Value t8098[] = {get(o_10284, NM(762), SITE(5265)), TX(456), Value(0.7)}; call(G.blend2_742, undefined, t8098, uint32_t(3)); }); set(t8100, NM(140), t8099, SITE(5266)); t8099; }); });
(void)({ const double t8101 = 0.035; set(c2_10279->v, NM(144), Value(t8101), SITE(5267)); t8101; });
(void)({ const Value t8102 = c2_10279->v; invoke(t8102, NM(141), SITE(5268), nullptr, uint32_t(0)); });
(void)({ const Value t8103 = c2_10279->v; ({ const Value t8104[] = {Value((num(({ const Value t8105[] = {element(W8_10340, 0.0), element(N8_10346, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8105, uint32_t(3)); })) - 0.0)), add(({ const Value t8106[] = {element(W8_10340, 1.0), element(N8_10346, 1.0), Value(0.7)}; call(G.mix_26, undefined, t8106, uint32_t(3)); }), Value(0.06))}; invoke(t8103, NM(148), SITE(5269), t8104, uint32_t(2)); }); });
(void)({ const Value t8107 = c2_10279->v; ({ const Value t8108[] = {add(X_10590, Value(0.02)), Value((num(Y_10591) - 0.02))}; invoke(t8107, NM(147), SITE(5270), t8108, uint32_t(2)); }); });
(void)({ const Value t8109 = c2_10279->v; invoke(t8109, NM(145), SITE(5271), nullptr, uint32_t(0)); });
(void)({ const Value t8110 = c2_10279->v; invoke(t8110, NM(141), SITE(5272), nullptr, uint32_t(0)); });
(void)({ const Value t8111 = c2_10279->v; ({ const Value t8112[] = {Value((num(X_10590) - 0.03)), Value((num(Y_10591) - 0.02))}; invoke(t8111, NM(148), SITE(5273), t8112, uint32_t(2)); }); });
(void)({ const Value t8113 = c2_10279->v; ({ const Value t8114[] = {add(X_10590, Value(0.05)), Value((num(Y_10591) - 0.02))}; invoke(t8113, NM(147), SITE(5274), t8114, uint32_t(2)); }); });
(void)({ const Value t8115 = c2_10279->v; ({ const Value t8116[] = {add(X_10590, Value(0.075)), Value((num(Y_10591) - 0.13))}; invoke(t8115, NM(147), SITE(5275), t8116, uint32_t(2)); }); });
(void)({ const Value t8117 = c2_10279->v; ({ const Value t8118[] = {Value((num(X_10590) - 0.055)), Value((num(Y_10591) - 0.13))}; invoke(t8117, NM(147), SITE(5276), t8118, uint32_t(2)); }); });
(void)({ const Value t8119 = c2_10279->v; invoke(t8119, NM(146), SITE(5277), nullptr, uint32_t(0)); });
(void)({ Value t8121 = c2_10279->v; ({ const Value t8120 = get(o_10284, NM(762), SITE(5278)); set(t8121, NM(49), t8120, SITE(5279)); t8120; }); });
(void)({ const Value t8122 = c2_10279->v; invoke(t8122, NM(143), SITE(5280), nullptr, uint32_t(0)); });
if (fine_10294) {
{
(void)({ const Value t8123 = line8_10298; set(c2_10279->v, NM(140), t8123, SITE(5281)); t8123; });
(void)({ const double t8124 = lw_10297; set(c2_10279->v, NM(144), Value(t8124), SITE(5282)); t8124; });
(void)({ const Value t8125 = c2_10279->v; invoke(t8125, NM(145), SITE(5283), nullptr, uint32_t(0)); });
}
}
}
}
(void)f616(Value(function(w646, "", 0, {q2_10285, Value(near13_10295), Value(px3_10289), Value(blink2_10312), Value(reinterpret_cast<uint64_t>(c2_10279), 0), ink_10306, hcol_10305, pat_10303, face4_10353, Value(fine_10294), al_10317, line8_10298, Value(lw_10297), Value(hs_10344), id_10291, o_10284, pale2_10307, other2_10304, base9_10302, chew_10313, Value(young_10290), suit2_10299, T4_10292, itch_10311, eat_10318, name_10280, given2_10301, Value(m3_10288), Value(close3_10296), Value(flick22_10315), Value(flick3_10314), ha_10347, Value(step4_10293), Value(ph_10319)}, 2)), c2_10279, N8_10346, face4_10353, squeeze2_10352, hs_10344, ha_10347);
(void)({ const Value t8126 = c2_10279->v; invoke(t8126, NM(61), SITE(5284), nullptr, uint32_t(0)); });
return undefined;
}
// function 25604
Value w684(const Call& c) { (void)c;   Box* c2_10952 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10964 = c.fn->held_()[1]; Box* A3_10976 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10957 = c.fn->held_()[3]; const Value f3_11001 = c.fn->held_()[4];  Value g_11002 = c[0]; 
Value k_11003 = c2_10952->v;
(void)(A3_10976->v = (equal(g_11002, c2_10952->v) ? al_10964 : Value(1.0)));
(void)(c2_10952->v = g_11002);
(void)({ const Value t10710 = K_10957; ({ const Value t10711[] = {g_11002}; invoke(t10710, NM(81), SITE(6825), t10711, uint32_t(1)); }); });
(void)call(f3_11001, undefined, nullptr, uint32_t(0));
(void)(c2_10952->v = k_11003);
(void)({ const Value t10712 = K_10957; ({ const Value t10713[] = {k_11003}; invoke(t10712, NM(81), SITE(6826), t10713, uint32_t(1)); }); });
return undefined;
}
// function 29941
Value w1068(const Call& c) { (void)c;     Value b_12498 = c[0]; 
return Value(({ const double t16330 = (-1.0); set(b_12498, NM(96), Value(t16330), SITE(10430)); t16330; }));
}
// function 30025
static Sleeper g1079(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12523 = c[0]; 
Value a2_12524 = ({ const Value t16497 = S37_12523; ({ const Value t16498[] = {({ Obj* t16499 = object(8); copyInto(t16499, ({ const Value t16500 = S37_12523; ({ const Value t16501[] = {TX(662)}; invoke(t16500, NM(889), SITE(10552), t16501, uint32_t(1)); }); })); t16499->put(NM(628), TX(962)); t16499->put(NM(112), TX(1114)); t16499->put(NM(113), TX(1114)); t16499->put(NM(636), TX(314)); t16499->put(NM(122), Value(0.0)); t16499->put(NM(123), Value(0.0)); t16499->put(NM(125), Value(0.0)); Value{t16499}; }), TX(677)}; invoke(t16497, NM(900), SITE(10553), t16498, uint32_t(2)); }); });
(void)({ const Value t16502 = TX(613); set(a2_12524, NM(10), t16502, SITE(10554)); t16502; });
(void)(co_await Each{({ const Value t16503 = a2_12524; ({ const Value t16504[] = {get(S37_12523, NM(0), SITE(10555)), get(S37_12523, NM(88), SITE(10556))}; invoke(t16503, NM(898), SITE(10557), t16504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16505 = a2_12524; ({ const Value t16506[] = {TX(664), Value(6.0), made(SHAPE(98), {TX(613)})}; invoke(t16505, NM(902), SITE(10558), t16506, uint32_t(3)); }); })});
(void)({ const Value t16507 = ({ 0.0; undefined; }); set(a2_12524, NM(10), t16507, SITE(10559)); t16507; });
Value k_12525 = ({ const Value t16508 = S37_12523; ({ const Value t16509[] = {TX(934), TX(32)}; invoke(t16508, NM(900), SITE(10560), t16509, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16510 = k_12525; ({ const Value t16511[] = {add(get(S37_12523, NM(0), SITE(10561)), Value(1.0)), get(S37_12523, NM(88), SITE(10562)), made(SHAPE(185), {Value(true)})}; invoke(t16510, NM(898), SITE(10563), t16511, uint32_t(3)); }); })});
(void)({ const double t16512 = 1.0; set(a2_12524, NM(96), Value(t16512), SITE(10564)); t16512; });
(void)(co_await Each{({ const Value t16513 = S37_12523; ({ const Value t16514[] = {({ const Value t16515 = k_12525; ({ const Value t16516[] = {TX(916), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t16515, NM(902), SITE(10565), t16516, uint32_t(3)); }); }), ({ const Value t16517 = a2_12524; ({ const Value t16518[] = {TX(752), Value(2.6)}; invoke(t16517, NM(902), SITE(10566), t16518, uint32_t(2)); }); })}; invoke(t16513, NM(240), SITE(10567), t16514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16519 = S37_12523; ({ const Value t16520[] = {({ const Value t16521 = a2_12524; ({ const Value t16522[] = {TX(780), Value(3.0)}; invoke(t16521, NM(902), SITE(10568), t16522, uint32_t(2)); }); }), ({ const Value t16523 = k_12525; ({ const Value t16524[] = {TX(780), Value(3.0)}; invoke(t16523, NM(902), SITE(10569), t16524, uint32_t(2)); }); })}; invoke(t16519, NM(240), SITE(10570), t16520, uint32_t(2)); }); })});
(void)({ const Value t16525 = S37_12523; ({ const Value t16526[] = {TX(948), Value((-16.0)), k_12525}; invoke(t16525, NM(882), SITE(10571), t16526, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16527 = S37_12523; ({ const Value t16528[] = {({ const Value t16529 = k_12525; ({ const Value t16530[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t16529, NM(904), SITE(10572), t16530, uint32_t(2)); }); }), ({ const Value t16531 = a2_12524; ({ const Value t16532[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t16531, NM(904), SITE(10573), t16532, uint32_t(2)); }); })}; invoke(t16527, NM(240), SITE(10574), t16528, uint32_t(2)); }); })});
co_return undefined;
}
Value w1079(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1079(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31365
Value w1228(const Call& c) { (void)c;     Value a2_12875 = c[0]; 
return ({ const Value t19216 = a2_12875; invoke(t19216, NM(904), SITE(12399), nullptr, uint32_t(0)); });
}
// function 31759
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13004 = c.fn->held_()[0]; const Value S37_12996 = c.fn->held_()[1]; const Value i_13005 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20076 = a2_13004; ({ const Value t20077[] = {Value(({ Value t20078 = add(get(S37_12996, NM(0), SITE(12977)), Value(3.0)); (num(t20078) - (num(i_13005) * 0.8)); })), get(a2_13004, NM(88), SITE(12978)), made(SHAPE(175), {Value(0.8)})}; invoke(t20076, NM(898), SITE(12979), t20077, uint32_t(3)); }); })});
(void)({ const double t20079 = 1.0; set(a2_13004, NM(738), Value(t20079), SITE(12980)); t20079; });
(void)(co_await Each{({ const Value t20080 = S37_12996; ({ const Value t20081[] = {({ const Value t20082 = S37_12996; ({ const Value t20083[] = {Value(12.0), Value(20.0)}; invoke(t20082, NM(97), SITE(12981), t20083, uint32_t(2)); }); })}; invoke(t20080, NM(835), SITE(12982), t20081, uint32_t(1)); }); })});
(void)({ const double t20084 = 0.0; set(a2_13004, NM(738), Value(t20084), SITE(12983)); t20084; });
(void)(co_await Each{({ const Value t20085 = a2_13004; ({ const Value t20086[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t20085, NM(904), SITE(12984), t20086, uint32_t(2)); }); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 32421
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13231 = c[0]; Value car3_13232 = c[1]; Value i_13233 = c[2]; Value driver3_13234 = c[3]; 
(void)(co_await Each{({ const Value t21413 = S37_13231; ({ const Value t21414[] = {({ Value t21419 = ({ const Value t21415 = S37_13231; ({ const Value t21416[] = {Value(2.0), Value(9.0)}; invoke(t21415, NM(97), SITE(13827), t21416, uint32_t(2)); }); }); add(t21419, Value((num(i_13233) * num(({ const Value t21417 = S37_13231; ({ const Value t21418[] = {Value(4.0), Value(12.0)}; invoke(t21417, NM(97), SITE(13828), t21418, uint32_t(2)); }); }))))); })}; invoke(t21413, NM(835), SITE(13829), t21414, uint32_t(1)); }); })});
Value a2_13235 = ({ const Value t21420 = car3_13232; ({ const Value t21421[] = {({ const Value t21422 = S37_13231; ({ const Value t21423[] = {TX(876), TX(662), TX(708), TX(934), TX(711), TX(934), TX(16), TX(661)}; invoke(t21422, NM(899), SITE(13830), t21423, uint32_t(8)); }); }), Value((0.5 + (num(i_13233) * 0.4)))}; invoke(t21420, NM(904), SITE(13831), t21421, uint32_t(2)); }); }); bool kid3_13236 = less(get(a2_13235, NM(117), SITE(13832)), Value(0.8), 0); Value z_13237 = ({ Value t21428 = get(car3_13232, NM(91), SITE(13833)); add(t21428, (less(get(car3_13232, NM(88), SITE(13836)), Value(18.0), 1) ? Value((-num(({ const Value t21424 = S37_13231; ({ const Value t21425[] = {Value(0.2), Value(0.8)}; invoke(t21424, NM(97), SITE(13834), t21425, uint32_t(2)); }); })))) : ({ const Value t21426 = S37_13231; ({ const Value t21427[] = {Value(0.2), Value(0.8)}; invoke(t21426, NM(97), SITE(13835), t21427, uint32_t(2)); }); }))); });
Value x_13238 = ({ Value t21431 = get(car3_13232, NM(0), SITE(13837)); add(t21431, ({ const Value t21429 = S37_13231; ({ const Value t21430[] = {Value((-3.5)), Value(3.5)}; invoke(t21429, NM(97), SITE(13838), t21430, uint32_t(2)); }); })); }); Value k_13239 = (kid3_13236 ? ({ const Value t21432 = S37_13231; ({ const Value t21433[] = {TX(1126), TX(1282), TX(935), TX(1283), TX(1284), TX(171)}; invoke(t21432, NM(899), SITE(13839), t21433, uint32_t(6)); }); }) : ({ const Value t21434 = S37_13231; ({ const Value t21435[] = {TX(1126), TX(49), TX(720), TX(753), TX(610), TX(1285), TX(1201), TX(665), TX(1283), TX(1286), TX(171)}; invoke(t21434, NM(899), SITE(13840), t21435, uint32_t(11)); }); }));
if (equal(k_13239, TX(1126))) {
{
(void)(co_await Each{({ const Value t21436 = a2_13235; ({ const Value t21437[] = {({ const Value t21438 = S37_13231; ({ const Value t21439[] = {Value(10.0), Value(30.0)}; invoke(t21438, NM(97), SITE(13841), t21439, uint32_t(2)); }); })}; invoke(t21436, NM(337), SITE(13842), t21437, uint32_t(1)); }); })});
const Value t21441 = listOf(({ const Value t21440[] = {S37_13231}; call(G.snack_992, undefined, t21440, uint32_t(1)); })); Value has8_13240 = element(t21441, 0.0); Value pose3_13241 = element(t21441, 1.0);
(void)({ const Value t21442 = has8_13240; set(a2_13235, NM(10), t21442, SITE(13843)); t21442; });
(void)(co_await Each{({ const Value t21443 = a2_13235; ({ const Value t21444[] = {x_13238, z_13237, Value(object())}; invoke(t21443, NM(898), SITE(13844), t21444, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_13235; ({ const Value t21446[] = {pose3_13241, ({ const Value t21447 = S37_13231; ({ const Value t21448[] = {Value(6.0), Value(18.0)}; invoke(t21447, NM(97), SITE(13845), t21448, uint32_t(2)); }); }), made(SHAPE(183), {({ const Value t21449 = S37_13231; ({ const Value t21450[] = {TX(340), TX(419), TX(397), TX(428)}; invoke(t21449, NM(899), SITE(13846), t21450, uint32_t(4)); }); })})}; invoke(t21445, NM(902), SITE(13847), t21446, uint32_t(3)); }); })});
(void)({ const Value t21451 = ({ 0.0; undefined; }); set(a2_13235, NM(10), t21451, SITE(13848)); t21451; });
}
} else {
if (equal(k_13239, TX(1282))) {
{
(void)(co_await Each{({ const Value t21452 = a2_13235; ({ const Value t21453[] = {x_13238, z_13237}; invoke(t21452, NM(898), SITE(13849), t21453, uint32_t(2)); }); })});
{ double n3_13242 = 0.0;
for (; (n3_13242 < 4.0); (n3_13242 = (n3_13242 + 1.0))) {
{
(void)(co_await Each{({ const Value t21455 = a2_13235; ({ const Value t21456[] = {TX(940), ({ const Value t21457 = S37_13231; ({ const Value t21458[] = {Value(1.5), Value(4.0)}; invoke(t21457, NM(97), SITE(13850), t21458, uint32_t(2)); }); })}; invoke(t21455, NM(902), SITE(13851), t21456, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21459 = a2_13235; ({ const Value t21460[] = {add(x_13238, ({ const Value t21461 = S37_13231; ({ const Value t21462[] = {Value((-1.5)), Value(1.5)}; invoke(t21461, NM(97), SITE(13852), t21462, uint32_t(2)); }); })), z_13237, made(SHAPE(185), {({ const Value t21463 = S37_13231; ({ const Value t21464[] = {Value(0.5)}; invoke(t21463, NM(584), SITE(13853), t21464, uint32_t(1)); }); })})}; invoke(t21459, NM(898), SITE(13854), t21460, uint32_t(3)); }); })});
if (truthy(({ const Value t21465 = S37_13231; ({ const Value t21466[] = {Value(0.2)}; invoke(t21465, NM(584), SITE(13855), t21466, uint32_t(1)); }); }))) {
(void)({ const Value t21467 = S37_13231; ({ const Value t21468[] = {TX(948), Value((-20.0)), a2_13235}; invoke(t21467, NM(882), SITE(13856), t21468, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_13239, TX(935))) {
{
(void)(co_await Each{({ const Value t21469 = a2_13235; ({ const Value t21470[] = {x_13238, z_13237}; invoke(t21469, NM(898), SITE(13857), t21470, uint32_t(2)); }); })});
Value b_13243 = ({ const Value t21471 = S37_13231; ({ const Value t21472[] = {TX(935), add(get(a2_13235, NM(0), SITE(13858)), Value(0.4)), z_13237}; invoke(t21471, NM(907), SITE(13859), t21472, uint32_t(3)); }); });
{ double n3_13244 = 0.0;
for (; (n3_13244 < 5.0); (n3_13244 = (n3_13244 + 1.0))) {
{
(void)({ const double t21474 = 0.0; set(b_13243, NM(616), Value(t21474), SITE(13860)); t21474; });
(void)({ const Value t21475 = S37_13231; ({ const Value t21476[] = {TX(935), Value((-24.0)), b_13243}; invoke(t21475, NM(882), SITE(13861), t21476, uint32_t(3)); }); });
Value to_13245 = ({ Value t21479 = get(a2_13235, NM(0), SITE(13862)); add(t21479, ({ const Value t21477 = S37_13231; ({ const Value t21478[] = {Value((-2.0)), Value(2.0)}; invoke(t21477, NM(97), SITE(13863), t21478, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21480 = a2_13235; ({ const Value t21481[] = {TX(755), Value(0.8)}; invoke(t21480, NM(902), SITE(13864), t21481, uint32_t(2)); }); })});
(void)({ const Value t21482 = to_13245; set(b_13243, NM(0), t21482, SITE(13865)); t21482; });
(void)(co_await Each{({ const Value t21483 = a2_13235; ({ const Value t21484[] = {Value((num(to_13245) - 0.4)), z_13237, made(SHAPE(185), {Value(true)})}; invoke(t21483, NM(898), SITE(13866), t21484, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21485 = true; set(b_13243, NM(908), Value(t21485), SITE(13867)); t21485; });
}
} else {
if (equal(k_13239, TX(1283))) {
{
(void)(co_await Each{({ const Value t21486 = a2_13235; ({ const Value t21487[] = {TX(698), Value(1.2)}; invoke(t21486, NM(902), SITE(13868), t21487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21488 = a2_13235; ({ const Value t21489[] = {({ const Value t21490 = get(get(S37_13231, NM(909), SITE(13869)), NM(839), SITE(13870)); !t21490.none() ? t21490 : x_13238; }), get(G.Z_986, NM(317), SITE(13871)), made(SHAPE(185), {Value(true)})}; invoke(t21488, NM(898), SITE(13872), t21489, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21491 = a2_13235; ({ const Value t21492[] = {({ const Value t21493 = S37_13231; ({ const Value t21494[] = {Value(20.0), Value(45.0)}; invoke(t21493, NM(97), SITE(13873), t21494, uint32_t(2)); }); }), made(SHAPE(267), {Value(true)})}; invoke(t21491, NM(337), SITE(13874), t21492, uint32_t(2)); }); })});
}
} else {
if (equal(k_13239, TX(1284))) {
{
(void)(co_await Each{({ const Value t21495 = a2_13235; ({ const Value t21496[] = {x_13238, z_13237}; invoke(t21495, NM(898), SITE(13875), t21496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21497 = a2_13235; ({ const Value t21498[] = {TX(619), ({ const Value t21499 = S37_13231; ({ const Value t21500[] = {Value(12.0), Value(35.0)}; invoke(t21499, NM(97), SITE(13876), t21500, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t21497, NM(902), SITE(13877), t21498, uint32_t(3)); }); })});
}
} else {
if (equal(k_13239, TX(753))) {
{
(void)(co_await Each{({ const Value t21501 = a2_13235; ({ const Value t21502[] = {add(element(get(S37_13231, NM(296), SITE(13878)), 0.0), Value(2.0)), add(get(G.Z_986, NM(953), SITE(13879)), Value(0.3))}; invoke(t21501, NM(898), SITE(13880), t21502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21503[] = {S37_13231, a2_13235, ({ const Value t21504 = S37_13231; ({ const Value t21505[] = {Value(12.0), Value(26.0)}; invoke(t21504, NM(97), SITE(13881), t21505, uint32_t(2)); }); })}; call(G.smoker_5577, undefined, t21503, uint32_t(3)); })});
}
} else {
if (equal(k_13239, TX(610))) {
{
(void)(co_await Each{({ const Value t21506 = a2_13235; ({ const Value t21507[] = {x_13238, z_13237}; invoke(t21506, NM(898), SITE(13882), t21507, uint32_t(2)); }); })});
if (truthy(({ const Value t21510 = ({ const Value t21508 = S37_13231; ({ const Value t21509[] = {Value(0.5)}; invoke(t21508, NM(584), SITE(13883), t21509, uint32_t(1)); }); }); !truthy(t21510) ? t21510 : get(S37_13231, NM(825), SITE(13884)); }))) {
{
(void)(co_await Each{({ const Value t21511 = a2_13235; ({ const Value t21512[] = {({ Value t21515 = get(get(S37_13231, NM(825), SITE(13885)), NM(0), SITE(13886)); add(t21515, ({ const Value t21513 = S37_13231; ({ const Value t21514[] = {Value((-1.0)), Value(1.0)}; invoke(t21513, NM(97), SITE(13887), t21514, uint32_t(2)); }); })); }), get(G.Z_986, NM(183), SITE(13888))}; invoke(t21511, NM(898), SITE(13889), t21512, uint32_t(2)); }); })});
(void)({ const double t21518 = (truthy(({ const Value t21516 = S37_13231; ({ const Value t21517[] = {Value(0.5)}; invoke(t21516, NM(584), SITE(13890), t21517, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13235, NM(96), Value(t21518), SITE(13891)); t21518; });
}
}
(void)(co_await Each{({ const Value t21519 = a2_13235; ({ const Value t21520[] = {TX(610), ({ const Value t21521 = S37_13231; ({ const Value t21522[] = {Value(2.0), Value(4.0)}; invoke(t21521, NM(97), SITE(13892), t21522, uint32_t(2)); }); }), made(SHAPE(98), {TX(614)})}; invoke(t21519, NM(902), SITE(13893), t21520, uint32_t(3)); }); })});
(void)({ const Value t21523 = S37_13231; ({ const Value t21524[] = {TX(1202), Value((-26.0)), a2_13235}; invoke(t21523, NM(882), SITE(13894), t21524, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21525 = a2_13235; ({ const Value t21526[] = {TX(981), ({ const Value t21527 = S37_13231; ({ const Value t21528[] = {Value(2.0), Value(5.0)}; invoke(t21527, NM(97), SITE(13895), t21528, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t21525, NM(902), SITE(13896), t21526, uint32_t(3)); }); })});
}
} else {
if (equal(k_13239, TX(1285))) {
{
(void)(co_await Each{({ const Value t21529 = a2_13235; ({ const Value t21530[] = {Value((num(get(car3_13232, NM(513), SITE(13897))) - 0.5)), get(car3_13232, NM(91), SITE(13898))}; invoke(t21529, NM(898), SITE(13899), t21530, uint32_t(2)); }); })});
(void)({ const double t21531 = 1.0; set(a2_13235, NM(96), Value(t21531), SITE(13900)); t21531; });
(void)(co_await Each{({ const Value t21532 = a2_13235; ({ const Value t21533[] = {TX(173), ({ const Value t21534 = S37_13231; ({ const Value t21535[] = {Value(4.0), Value(9.0)}; invoke(t21534, NM(97), SITE(13901), t21535, uint32_t(2)); }); })}; invoke(t21532, NM(902), SITE(13902), t21533, uint32_t(2)); }); })});
Value c2_13246 = ({ const Value t21536 = S37_13231; ({ const Value t21537[] = {({ const Value t21538 = S37_13231; ({ const Value t21539[] = {TX(139), TX(242), TX(1287), TX(315)}; invoke(t21538, NM(899), SITE(13903), t21539, uint32_t(4)); }); }), Value((num(get(car3_13232, NM(513), SITE(13904))) - 1.0)), Value((num(get(car3_13232, NM(91), SITE(13905))) - 0.1))}; invoke(t21536, NM(907), SITE(13906), t21537, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21540 = a2_13235; ({ const Value t21541[] = {TX(752), Value(2.0)}; invoke(t21540, NM(902), SITE(13907), t21541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21542 = a2_13235; ({ const Value t21543[] = {TX(778), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t21542, NM(902), SITE(13908), t21543, uint32_t(3)); }); })});
(void)({ const bool t21544 = true; set(c2_13246, NM(908), Value(t21544), SITE(13909)); t21544; });
(void)(co_await Each{({ const Value t21545 = a2_13235; ({ const Value t21546[] = {TX(173), Value(2.5), made(SHAPE(177), {Value(1.0)})}; invoke(t21545, NM(902), SITE(13910), t21546, uint32_t(3)); }); })});
(void)({ const Value t21547 = S37_13231; ({ const Value t21548[] = {TX(1288), Value((-15.0)), a2_13235}; invoke(t21547, NM(882), SITE(13911), t21548, uint32_t(3)); }); });
}
} else {
if (equal(k_13239, TX(1201))) {
{
(void)(co_await Each{({ const Value t21549 = a2_13235; ({ const Value t21550[] = {x_13238, z_13237}; invoke(t21549, NM(898), SITE(13912), t21550, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21551 = a2_13235; ({ const Value t21552[] = {TX(915), ({ const Value t21553 = S37_13231; ({ const Value t21554[] = {Value(6.0), Value(14.0)}; invoke(t21553, NM(97), SITE(13913), t21554, uint32_t(2)); }); }), made(SHAPE(98), {TX(1201)})}; invoke(t21551, NM(902), SITE(13914), t21552, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21555 = a2_13235; ({ const Value t21556[] = {TX(459), Value(2.0)}; invoke(t21555, NM(902), SITE(13915), t21556, uint32_t(2)); }); })});
if (truthy(({ const Value t21557 = S37_13231; ({ const Value t21558[] = {Value(0.4)}; invoke(t21557, NM(584), SITE(13916), t21558, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21559 = a2_13235; ({ const Value t21560[] = {TX(782), Value(2.5)}; invoke(t21559, NM(902), SITE(13917), t21560, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_13239, TX(665))) {
{
(void)(co_await Each{({ const Value t21561 = a2_13235; ({ const Value t21562[] = {x_13238, z_13237}; invoke(t21561, NM(898), SITE(13918), t21562, uint32_t(2)); }); })});
const Value t21564 = listOf(({ const Value t21563[] = {S37_13231}; call(G.snack_992, undefined, t21563, uint32_t(1)); })); Value has8_13247 = element(t21564, 0.0); Value pose3_13248 = element(t21564, 1.0);
(void)(co_await Each{({ const Value t21565 = a2_13235; ({ const Value t21566[] = {pose3_13248, ({ const Value t21567 = S37_13231; ({ const Value t21568[] = {Value(10.0), Value(25.0)}; invoke(t21567, NM(97), SITE(13919), t21568, uint32_t(2)); }); }), made(SHAPE(98), {has8_13247})}; invoke(t21565, NM(902), SITE(13920), t21566, uint32_t(3)); }); })});
}
} else {
if (equal(k_13239, TX(1286))) {
{
(void)(co_await Each{({ const Value t21569 = a2_13235; ({ const Value t21570[] = {x_13238, z_13237}; invoke(t21569, NM(898), SITE(13921), t21570, uint32_t(2)); }); })});
for (Walk t21571(listed({({ const Value t21572 = S37_13231; ({ const Value t21573[] = {TX(250), TX(1025), TX(1030)}; invoke(t21572, NM(899), SITE(13922), t21573, uint32_t(3)); }); }), TX(720), TX(1044)})); t21571.next();) { Value p_13249 = t21571.now();
(void)(co_await Each{({ const Value t21574 = a2_13235; ({ const Value t21575[] = {p_13249, Value(3.3)}; invoke(t21574, NM(902), SITE(13923), t21575, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t21576 = equal(k_13239, TX(171)); !t21576 ? Value(t21576) : get(S37_13231, NM(825), SITE(13924)); }))) {
{
(void)(co_await Each{({ const Value t21577 = a2_13235; ({ const Value t21578[] = {({ Value t21581 = get(get(S37_13231, NM(825), SITE(13925)), NM(0), SITE(13926)); add(t21581, ({ const Value t21579 = S37_13231; ({ const Value t21580[] = {Value((-1.6)), Value(1.6)}; invoke(t21579, NM(97), SITE(13927), t21580, uint32_t(2)); }); })); }), (truthy(({ const Value t21582 = S37_13231; ({ const Value t21583[] = {Value(0.5)}; invoke(t21582, NM(584), SITE(13929), t21583, uint32_t(1)); }); })) ? get(G.Z_986, NM(183), SITE(13928)) : Value(17.4))}; invoke(t21577, NM(898), SITE(13930), t21578, uint32_t(2)); }); })});
(void)({ const Value t21584 = a2_13235; ({ const Value t21585[] = {get(S37_13231, NM(825), SITE(13931))}; invoke(t21584, NM(70), SITE(13932), t21585, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21586 = a2_13235; ({ const Value t21587[] = {({ const Value t21588 = S37_13231; ({ const Value t21589[] = {TX(752), TX(459), TX(806), TX(610)}; invoke(t21588, NM(899), SITE(13933), t21589, uint32_t(4)); }); }), ({ const Value t21590 = S37_13231; ({ const Value t21591[] = {Value(2.0), Value(5.0)}; invoke(t21590, NM(97), SITE(13934), t21591, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t21586, NM(902), SITE(13935), t21587, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21592[] = {S37_13231, a2_13235, ({ const Value t21593 = S37_13231; ({ const Value t21594[] = {Value(3.0), Value(9.0)}; invoke(t21593, NM(97), SITE(13936), t21594, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t21592, uint32_t(3)); })});
}
} else {
if (equal(k_13239, TX(720))) {
{
(void)(co_await Each{({ const Value t21595 = a2_13235; ({ const Value t21596[] = {x_13238, z_13237}; invoke(t21595, NM(898), SITE(13937), t21596, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21597 = a2_13235; ({ const Value t21598[] = {TX(720), Value(3.4)}; invoke(t21597, NM(902), SITE(13938), t21598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21599 = a2_13235; ({ const Value t21600[] = {TX(1044), Value(3.0)}; invoke(t21599, NM(902), SITE(13939), t21600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21601[] = {S37_13231, a2_13235, ({ const Value t21602 = S37_13231; ({ const Value t21603[] = {Value(6.0), Value(20.0)}; invoke(t21602, NM(97), SITE(13940), t21603, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t21601, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t21604 = a2_13235; ({ const Value t21605[] = {x_13238, z_13237}; invoke(t21604, NM(898), SITE(13941), t21605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21606[] = {S37_13231, a2_13235, ({ const Value t21607 = S37_13231; ({ const Value t21608[] = {Value(12.0), Value(40.0)}; invoke(t21607, NM(97), SITE(13942), t21608, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t21606, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t21609 = car3_13232; ({ const Value t21610[] = {a2_13235, Value(0.5)}; invoke(t21609, NM(911), SITE(13943), t21610, uint32_t(2)); }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at14 41396
Value f1530(double i2_14416, Value loop2_14409, Value pts3_14408, Value n3_14410) { 
return (truthy(loop2_14409) ? element(pts3_14408, Jmod(num(add(Value(i2_14416), n3_14410)), num(n3_14410))) : element(pts3_14408, i2_14416));
}
// at14 41774
Value f1563(double i_14669, Value P14_14661, Value n3_14662) { 
return element(P14_14661, Jmax(0.0, Jmin((num(n3_14662) - 1.0), i_14669)));
}
// kits 42204
Value f1613(Value L2_14923, Value lv_14762, bool tiny_14773, Value o_14754, double fin2_14764, double fin_14763, bool bare6_14765, double W8_14774, Value ink_14768, Value ctx_14749, Value P14_14766, Value fill_14769, Value base9_14777, Value d_14756, Value tone3_14767, Value p_14757, Value inked2_14803, double u_14775, Value grey_14788, Value edge5_14782, Value sun_14771, Value lum2_14770, Value topL_14780, Value footL_14781, Value rgb8_14787, Value night10_14801) { Globals& G = *now_; 
if (!truthy(L2_14923)) {
return undefined;
}
for (Walk t25996(L2_14923); t25996.next();) { Value q2_14924 = t25996.now();
{
if (truthy(({ const Value t26000 = ({ const bool t25998 = less(get(q2_14924, NM(1096), SITE(17160)), lv_14762, 1); t25998 ? Value(t25998) : ({ const bool t25997 = tiny_14773; !t25997 ? Value(t25997) : get(q2_14924, NM(1096), SITE(17161)); }); }); truthy(t26000) ? t26000 : ({ const Value t25999 = get(o_14754, NM(1097), SITE(17162)); !truthy(t25999) ? t25999 : get(q2_14924, NM(393), SITE(17163)); }); }))) {
continue;
}
double al_14925 = (equal(get(q2_14924, NM(1096), SITE(17165)), Value(2.0)) ? fin2_14764 : (truthy(get(q2_14924, NM(1096), SITE(17164))) ? fin_14763 : 1.0));
if ((al_14925 <= 0.0)) {
continue;
}
if (bare6_14765) {
{
(void)f1589(Value((W8_14774 * 0.8)), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26001 = ink_14768; set(ctx_14749, NM(140), t26001, SITE(17166)); t26001; });
(void)({ const Value t26002 = ctx_14749; ({ const Value t26003[] = {get(q2_14924, NM(584), SITE(17167))}; invoke(t26002, NM(145), SITE(17168), t26003, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_14924, NM(30), SITE(17169)))) {
{
if (!truthy(P14_14766)) {
{
if (!truthy(({ const Value t26004 = regex(TX(1504), ""); ({ const Value t26005[] = {get(q2_14924, NM(1066), SITE(17170))}; invoke(t26004, NM(196), SITE(17171), t26005, uint32_t(1)); }); }))) {
(void)f1590(get(q2_14924, NM(584), SITE(17172)), fill_14769, Value((W8_14774 * 0.7)), Value((0.6 * al_14925)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
continue;
}
}
if (equal(get(q2_14924, NM(1066), SITE(17173)), TX(1430))) {
{
(void)f1605(get(q2_14924, NM(584), SITE(17174)), (W8_14774 * 0.8), (0.9 * al_14925), undefined, P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787);
continue;
}
}
if (equal(get(q2_14924, NM(1066), SITE(17175)), TX(1344))) {
{
(void)({ const double t26006 = (num(base9_14777) * al_14925); set(ctx_14749, NM(163), Value(t26006), SITE(17176)); t26006; });
(void)({ const Value t26007 = TX(1505); set(ctx_14749, NM(49), t26007, SITE(17177)); t26007; });
(void)({ const Value t26008 = ctx_14749; ({ const Value t26009[] = {get(q2_14924, NM(584), SITE(17178))}; invoke(t26008, NM(143), SITE(17179), t26009, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t26011 = ({ const bool t26010 = equal(element(get(q2_14924, NM(1066), SITE(17180)), 0.0), TX(1506)); !t26010 ? Value(t26010) : get(o_14754, NM(1015), SITE(17181)); }); !truthy(t26011) ? t26011 : get(d_14756, NM(241), SITE(17182)); }))) {
{
(void)({ const Value t26012 = ctx_14749; invoke(t26012, NM(54), SITE(17183), nullptr, uint32_t(0)); });
(void)({ const Value t26013 = base9_14777; set(ctx_14749, NM(163), t26013, SITE(17184)); t26013; });
(void)({ const Value t26017 = ({ const Value t26014[] = {({ const Value t26015 = get(q2_14924, NM(1066), SITE(17185)); ({ const Value t26016[] = {Value(1.0)}; invoke(t26015, NM(197), SITE(17186), t26016, uint32_t(1)); }); })}; call(tone3_14767, undefined, t26014, uint32_t(1)); }); set(ctx_14749, NM(49), t26017, SITE(17187)); t26017; });
(void)({ const Value t26018 = ctx_14749; ({ const Value t26019[] = {get(q2_14924, NM(584), SITE(17188))}; invoke(t26018, NM(143), SITE(17189), t26019, uint32_t(1)); }); });
(void)({ const Value t26020 = ctx_14749; ({ const Value t26021[] = {get(q2_14924, NM(584), SITE(17190))}; invoke(t26020, NM(262), SITE(17191), t26021, uint32_t(1)); }); });
Value m3_14930 = ({ Value t26022 = get(p_14757, NM(904), SITE(17192)); f1502(t26022, d_14756, Jmin(3.0, (1500.0 / num(get(d_14756, NM(11), SITE(17193))))), undefined, MISSING); });
if (truthy(m3_14930)) {
(void)f1601(m3_14930, 1.0, ctx_14749, base9_14777, o_14754, P14_14766, sun_14771, lum2_14770);
}
(void)({ const Value t26023 = ctx_14749; invoke(t26023, NM(61), SITE(17194), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_14924, NM(1066), SITE(17195)), 0.0), TX(1506))) {
{
(void)({ Value t26027 = get(q2_14924, NM(584), SITE(17196)); f1605(t26027, (W8_14774 * 0.5), (0.35 * al_14925), ({ const Value t26024[] = {({ const Value t26025 = get(q2_14924, NM(1066), SITE(17197)); ({ const Value t26026[] = {Value(1.0)}; invoke(t26025, NM(197), SITE(17198), t26026, uint32_t(1)); }); })}; call(tone3_14767, undefined, t26024, uint32_t(1)); }), P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787); });
continue;
}
}
if (equal(get(q2_14924, NM(1066), SITE(17199)), TX(1507))) {
{
if (truthy(get(P14_14766, NM(429), SITE(17200)))) {
(void)({ Value t26029 = get(q2_14924, NM(584), SITE(17201)); f1605(t26029, (W8_14774 * 0.8), (0.9 * al_14925), ({ const Value t26028[] = {get(P14_14766, NM(429), SITE(17202))}; call(tone3_14767, undefined, t26028, uint32_t(1)); }), P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787); });
}
continue;
}
}
if (equal(get(q2_14924, NM(1066), SITE(17203)), TX(1508))) {
{
(void)({ Value t26032 = get(q2_14924, NM(584), SITE(17204)); f1605(t26032, (W8_14774 * 0.8), (0.9 * al_14925), ({ const Value t26030[] = {({ const Value t26031 = get(P14_14766, NM(1037), SITE(17205)); truthy(t26031) ? t26031 : TX(211); })}; call(tone3_14767, undefined, t26030, uint32_t(1)); }), P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787); });
continue;
}
}
(void)({ const double t26034 = ({ double t26033 = (num(base9_14777) * al_14925); (t26033 * (equal(get(q2_14924, NM(1066), SITE(17206)), TX(1509)) ? 0.62 : 1.0)); }); set(ctx_14749, NM(163), Value(t26034), SITE(17207)); t26034; });
(void)({ const Value t26035 = f1611(get(q2_14924, NM(1066), SITE(17208)), q2_14924, night10_14801, ctx_14749, tone3_14767); set(ctx_14749, NM(49), t26035, SITE(17209)); t26035; });
(void)({ const Value t26036 = ctx_14749; ({ const Value t26037[] = {get(q2_14924, NM(584), SITE(17210))}; invoke(t26036, NM(143), SITE(17211), t26037, uint32_t(1)); }); });
(void)({ double t26038 = (W8_14774 * (equal(get(q2_14924, NM(1096), SITE(17212)), Value(2.0)) ? 0.5 : 0.65)); f1589(Value(t26038), Value(((equal(get(q2_14924, NM(1096), SITE(17213)), Value(2.0)) ? 0.6 : 0.8) * al_14925)), u_14775, ctx_14749, base9_14777); });
(void)({ const Value t26041 = (truthy(({ const Value t26039 = regex(TX(1511), ""); ({ const Value t26040[] = {get(q2_14924, NM(1066), SITE(17214))}; invoke(t26039, NM(196), SITE(17215), t26040, uint32_t(1)); }); })) ? inked2_14803 : TX(1510)); set(ctx_14749, NM(140), t26041, SITE(17216)); t26041; });
(void)({ const Value t26042 = ctx_14749; ({ const Value t26043[] = {get(q2_14924, NM(584), SITE(17217))}; invoke(t26042, NM(145), SITE(17218), t26043, uint32_t(1)); }); });
continue;
}
}
double px4_14926 = (num(get(q2_14924, NM(30), SITE(17219))) * u_14775); Value dark4_14927 = ({ const Value t26044 = regex(TX(1511), ""); ({ const Value t26045[] = {get(q2_14924, NM(1066), SITE(17220))}; invoke(t26044, NM(196), SITE(17221), t26045, uint32_t(1)); }); }); Value T4_14928 = ({ const Value t26055 = ({ Value t26047; t26047 = ({ const Value t26049 = ({ Value t26048 = G.STUFF_1152; element(t26048, get(q2_14924, NM(1066), SITE(17222))); }); if (t26049.none()) goto L26046; element(t26049, 1.0); }); L26046: t26047; }); truthy(t26055) ? t26055 : (equal(get(q2_14924, NM(1066), SITE(17229)), TX(1430)) ? (truthy(P14_14766) ? listed({({ const Value t26050[] = {get(P14_14766, NM(110), SITE(17223)), TX(1482), Value(0.55)}; call(G.mix4_1170, undefined, t26050, uint32_t(3)); }), ({ const Value t26051[] = {get(P14_14766, NM(110), SITE(17224)), TX(1482), Value(0.12)}; call(G.mix4_1170, undefined, t26051, uint32_t(3)); }), ({ const Value t26052[] = {get(P14_14766, NM(110), SITE(17225)), TX(259), Value(0.4)}; call(G.mix4_1170, undefined, t26052, uint32_t(3)); })}) : null) : listed({({ const Value t26053[] = {get(q2_14924, NM(1066), SITE(17226)), TX(1482), Value(0.5)}; call(G.mix4_1170, undefined, t26053, uint32_t(3)); }), get(q2_14924, NM(1066), SITE(17227)), ({ const Value t26054[] = {get(q2_14924, NM(1066), SITE(17228)), TX(259), Value(0.45)}; call(G.mix4_1170, undefined, t26054, uint32_t(3)); })})); });
(void)({ const Value t26056 = (truthy(get(q2_14924, NM(40), SITE(17230))) ? TX(72) : TX(656)); set(ctx_14749, NM(139), t26056, SITE(17231)); t26056; });
(void)({ const double t26057 = (num(base9_14777) * al_14925); set(ctx_14749, NM(163), Value(t26057), SITE(17232)); t26057; });
if (!truthy(P14_14766)) {
{
if ((px4_14926 > 2.2)) {
{
(void)({ const Value t26058 = ink_14768; set(ctx_14749, NM(140), t26058, SITE(17233)); t26058; });
(void)({ const Value t26059 = get(q2_14924, NM(30), SITE(17234)); set(ctx_14749, NM(144), t26059, SITE(17235)); t26059; });
(void)({ const Value t26060 = ctx_14749; ({ const Value t26061[] = {get(q2_14924, NM(584), SITE(17236))}; invoke(t26060, NM(145), SITE(17237), t26061, uint32_t(1)); }); });
(void)({ const Value t26062 = fill_14769; set(ctx_14749, NM(140), t26062, SITE(17238)); t26062; });
(void)({ const double t26063 = (num(get(q2_14924, NM(30), SITE(17239))) - (1.2 / u_14775)); set(ctx_14749, NM(144), Value(t26063), SITE(17240)); t26063; });
(void)({ const Value t26064 = ctx_14749; ({ const Value t26065[] = {get(q2_14924, NM(584), SITE(17241))}; invoke(t26064, NM(145), SITE(17242), t26065, uint32_t(1)); }); });
}
} else {
{
(void)f1589(Value(0.8), Value((0.6 * al_14925)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26066 = ink_14768; set(ctx_14749, NM(140), t26066, SITE(17243)); t26066; });
(void)({ const Value t26067 = ctx_14749; ({ const Value t26068[] = {get(q2_14924, NM(584), SITE(17244))}; invoke(t26067, NM(145), SITE(17245), t26068, uint32_t(1)); }); });
}
}
(void)({ const Value t26069 = TX(72); set(ctx_14749, NM(139), t26069, SITE(17246)); t26069; });
continue;
}
}
if ((px4_14926 < 1.7)) {
{
(void)({ const Value t26071 = ({ const Value t26070[] = {element(T4_14928, 1.0)}; call(tone3_14767, undefined, t26070, uint32_t(1)); }); set(ctx_14749, NM(140), t26071, SITE(17247)); t26071; });
(void)({ const double t26072 = Jmax(num(get(q2_14924, NM(30), SITE(17248))), (0.55 / u_14775)); set(ctx_14749, NM(144), Value(t26072), SITE(17249)); t26072; });
(void)({ const Value t26073 = ctx_14749; ({ const Value t26074[] = {get(q2_14924, NM(584), SITE(17250))}; invoke(t26073, NM(145), SITE(17251), t26074, uint32_t(1)); }); });
(void)({ const Value t26075 = TX(72); set(ctx_14749, NM(139), t26075, SITE(17252)); t26075; });
continue;
}
}
(void)({ const Value t26077 = (truthy(dark4_14927) ? inked2_14803 : ({ const Value t26076[] = {TX(1480)}; call(tone3_14767, undefined, t26076, uint32_t(1)); })); set(ctx_14749, NM(140), t26077, SITE(17253)); t26077; });
(void)({ const Value t26078 = add(get(q2_14924, NM(30), SITE(17254)), Value(Jmin(0.5, (0.9 / u_14775)))); set(ctx_14749, NM(144), t26078, SITE(17255)); t26078; });
(void)({ const Value t26079 = ctx_14749; ({ const Value t26080[] = {get(q2_14924, NM(584), SITE(17256))}; invoke(t26079, NM(145), SITE(17257), t26080, uint32_t(1)); }); });
(void)({ const Value t26082 = ({ const Value t26081[] = {element(T4_14928, 0.0)}; call(tone3_14767, undefined, t26081, uint32_t(1)); }); set(ctx_14749, NM(140), t26082, SITE(17258)); t26082; });
(void)({ const Value t26083 = get(q2_14924, NM(30), SITE(17259)); set(ctx_14749, NM(144), t26083, SITE(17260)); t26083; });
(void)({ const Value t26084 = ctx_14749; ({ const Value t26085[] = {get(q2_14924, NM(584), SITE(17261))}; invoke(t26084, NM(145), SITE(17262), t26085, uint32_t(1)); }); });
double h4_14929 = (num(get(q2_14924, NM(30), SITE(17263))) * 0.13);
(void)({ const Value t26086 = ctx_14749; invoke(t26086, NM(54), SITE(17264), nullptr, uint32_t(0)); });
(void)({ const Value t26087 = ctx_14749; ({ const Value t26088[] = {Value((num(element(get(q2_14924, NM(97), SITE(17265)), 0.0)) * h4_14929)), Value((num(element(get(q2_14924, NM(97), SITE(17266)), 1.0)) * h4_14929))}; invoke(t26087, NM(165), SITE(17267), t26088, uint32_t(2)); }); });
(void)({ const Value t26090 = ({ const Value t26089[] = {element(T4_14928, 1.0)}; call(tone3_14767, undefined, t26089, uint32_t(1)); }); set(ctx_14749, NM(140), t26090, SITE(17268)); t26090; });
(void)({ const double t26091 = (num(get(q2_14924, NM(30), SITE(17269))) * 0.66); set(ctx_14749, NM(144), Value(t26091), SITE(17270)); t26091; });
(void)({ const Value t26092 = ctx_14749; ({ const Value t26093[] = {get(q2_14924, NM(584), SITE(17271))}; invoke(t26092, NM(145), SITE(17272), t26093, uint32_t(1)); }); });
if ((px4_14926 > 3.0)) {
{
(void)({ const Value t26094 = ctx_14749; ({ const Value t26095[] = {Value(((num(element(get(q2_14924, NM(97), SITE(17273)), 0.0)) * h4_14929) * 0.7)), Value(((num(element(get(q2_14924, NM(97), SITE(17274)), 1.0)) * h4_14929) * 0.7))}; invoke(t26094, NM(165), SITE(17275), t26095, uint32_t(2)); }); });
(void)({ const Value t26097 = ({ const Value t26096[] = {element(T4_14928, 2.0)}; call(tone3_14767, undefined, t26096, uint32_t(1)); }); set(ctx_14749, NM(140), t26097, SITE(17276)); t26097; });
(void)({ const double t26098 = (num(get(q2_14924, NM(30), SITE(17277))) * 0.24); set(ctx_14749, NM(144), Value(t26098), SITE(17278)); t26098; });
(void)({ const Value t26099 = ctx_14749; ({ const Value t26100[] = {get(q2_14924, NM(584), SITE(17279))}; invoke(t26099, NM(145), SITE(17280), t26100, uint32_t(1)); }); });
}
}
(void)({ const Value t26101 = ctx_14749; invoke(t26101, NM(61), SITE(17281), nullptr, uint32_t(0)); });
(void)({ const Value t26102 = TX(72); set(ctx_14749, NM(139), t26102, SITE(17282)); t26102; });
}
}
return undefined;
}
// function 47149
Value w1713(const Call& c) { (void)c;     Value a2_16155 = c[0]; Value b_16156 = c[1]; 
return (({ Value t28619 = element(b_16156, 0.0); less(t28619, add(element(a2_16155, 0.0), Value(0.001)), 1); }) ? b_16156 : a2_16155);
}
// function 48974
Value w1732(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16247 = c[0]; 
return ({ const Value t28921[] = {p2_16247, Value(0.3)}; call(G.leaf_1410, undefined, t28921, uint32_t(2)); });
}
// function 50164
Value w1832(const Call& c) { (void)c;   const Value M7_16890 = c.fn->held_()[0]; const Value f3_16975 = c.fn->held_()[1];  Value q2_16976 = c[0]; Value i_16977 = c[1]; 
return ({ const bool t30238 = less(i_16977, M7_16890, 2); !t30238 ? Value(t30238) : ({ const Value t30237[] = {q2_16976}; call(f3_16975, undefined, t30237, uint32_t(1)); }); });
}
// pole2 50332
Value f1879(Value z_17137, Value X_17138, double high4_17139, double arm3_17140, Value out8_17112, Value f3_17121, Value dz_17122, Value PX_17114, Value PY_17115, Value world_17116, Value mixc14_17118, Value L2_17119, Value kind3_17127, Value smear_17126, Value css11_17117, Value c2_17113, Value BLACK22_17123, Value now3_17133) { 
return ({ const Value t30396 = out8_17112; ({ const Value t30397[] = {listed({z_17137, Value(function(w1880, "", 0, {f3_17121, z_17137, dz_17122, PX_17114, X_17138, PY_17115, world_17116, mixc14_17118, L2_17119, kind3_17127, smear_17126, css11_17117, c2_17113, Value(high4_17139), Value(arm3_17140), BLACK22_17123, now3_17133}, 2))})}; invoke(t30396, NM(5), SITE(19781), t30397, uint32_t(1)); }); });
}
// function 52875
Value w1956(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33457 = c2_17714->v; invoke(t33457, NM(143), SITE(21622), nullptr, uint32_t(0)); });
}
// h5 54308
Value f2052(double e_19031, Box* j_19019, Value q2_19005) { Globals& G = *now_; 
return ({ const Value t35781[] = {Value((971.0 + e_19031)), j_19019->v, get(q2_19005, NM(92), SITE(22948))}; call(G.hash_29, undefined, t35781, uint32_t(3)); });
}
// H6 55645
double f2151(Value X_19707, Value world_17716) { 
return (num(({ const Value t37679 = world_17716; ({ const Value t37680[] = {X_19707}; invoke(t37679, NM(344), SITE(24055), t37680, uint32_t(1)); }); })) - 0.12);
}
// function 52734
Value w2229(const Call& c) { (void)c;   Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19957 = c.fn->held_()[1];  Value X_20028 = c[0]; 
return ({ const Value t38036 = land_17732->v; ({ const Value t38037[] = {X_20028, z_19957}; invoke(t38036, NM(6), SITE(24281), t38037, uint32_t(2)); }); });
}
// edge5 55827
Value f2271(Value p2_20280, Value x_20229, Value w_20231) { Globals& G = *now_; 
return ({ const Value t38456[] = {Value((({ double t38457 = (num(p2_20280) - num(x_20229)); Jmin(t38457, (num(add(x_20229, w_20231)) - num(p2_20280))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38456, uint32_t(3)); });
}
// stucco 61304
Value f2446(Value P14_21416, double w_21417, double s2_21418, bool big3_21419) { Globals& G = *now_; 
Value q2_21421 = ({ Value t40813 = G.STUCCO_1834; element(t40813, double(i32((num(f2447(1.0, s2_21418)) * 5.0)) | i32(0.0))); }); Value t_21422 = ({ Value t40814 = G.ROOFS3_1835; element(t40814, double(i32((num(f2447(2.0, s2_21418)) * 4.0)) | i32(0.0))); }); bool two6_21423 = (big3_21419 || less(f2447(3.0, s2_21418), Value(0.5), 0)); double H6_21424 = (two6_21423 ? 6.0 : 3.1); double g_21425 = 5.6;
(void)({ const Value t40815 = P14_21416; ({ const Value t40816[] = {Value(0.0), Value((-0.3)), Value((w_21417 - g_21425)), Value((H6_21424 + 0.3)), q2_21421}; invoke(t40815, NM(212), SITE(26082), t40816, uint32_t(5)); }); });
(void)f2448(0.0, H6_21424, (w_21417 - g_21425), 1.5, 2.0, P14_21416, t_21422);
(void)({ const Value t40817 = P14_21416; ({ const Value t40818[] = {Value((w_21417 - g_21425)), Value((-0.3)), Value(g_21425), Value(3.2), q2_21421}; invoke(t40817, NM(212), SITE(26083), t40818, uint32_t(5)); }); });
(void)f2448(((w_21417 - g_21425) - 0.2), 2.9, (g_21425 + 0.2), 1.2, 1.5, P14_21416, t_21422);
(void)({ const Value t40819 = P14_21416; ({ const Value t40820[] = {Value(((w_21417 - g_21425) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t40819, NM(212), SITE(26084), t40820, uint32_t(5)); }); });
(void)({ const Value t40821 = P14_21416; ({ const Value t40822[] = {({ const Value t40823 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t40824[] = {Value(function(w2451, "", 1, {Value(w_21417), Value(g_21425)}, 2))}; invoke(t40823, NM(41), SITE(26085), t40824, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t40821, NM(213), SITE(26086), t40822, uint32_t(3)); }); });
(void)({ const Value t40825 = P14_21416; ({ const Value t40826[] = {Value((w_21417 - 0.4)), Value(2.4), Value(2.0)}; invoke(t40825, NM(225), SITE(26087), t40826, uint32_t(3)); }); });
double n3_21427 = Jmax(1.0, double(i32((((w_21417 - g_21425) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_21438 = 0.0;
for (; (f3_21438 < (two6_21423 ? 2.0 : 1.0)); (f3_21438 = (f3_21438 + 1.0))) {
(void)({ const Value t40828 = P14_21416; ({ const Value t40829[] = {Value((0.9 + (truthy(f3_21438) ? 0.0 : 2.2))), Value((0.9 + (f3_21438 * 2.9))), Value((truthy(f3_21438) ? (n3_21427 + 1.0) : n3_21427)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_21418 * 3.0) + f3_21438)), made(SHAPE(27), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t40828, NM(222), SITE(26088), t40829, uint32_t(10)); }); });
} }
(void)({ const Value t40830 = P14_21416; ({ const Value t40831[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t40832 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t40832, double(i32((num(f2447(5.0, s2_21418)) * 2.0)) | i32(0.0))); })}; invoke(t40830, NM(211), SITE(26089), t40831, uint32_t(2)); }); });
if (less(f2447(6.0, s2_21418), Value(0.4), 0)) {
(void)({ const Value t40833 = P14_21416; ({ const Value t40834[] = {listed({listed({listed({Value(((w_21417 - g_21425) - 1.2)), Value((H6_21424 + 1.4))}), listed({Value(((w_21417 - g_21425) - 1.2)), Value((H6_21424 + 2.0))})})}), get(P14_21416, NM(205), SITE(26090)), Value(1.0)}; invoke(t40833, NM(213), SITE(26091), t40834, uint32_t(3)); }); });
}
return undefined;
}
// function 70076
Value w2653(const Call& c) { (void)c;     Value q2_22936 = c[0]; 
return ({ const Value t44061 = get(q2_22936, NM(873), SITE(28121)); truthy(t44061) ? t44061 : Value(0.0); });
}
// open10 72209
Value f2710(double X_23452, Value world_23440, Value sd_23443, Value K_23427, Value z_23428) { Globals& G = *now_; 
return ({ const Value t45234 = ({ const Value t45231 = ({ const Value t45228 = ({ const bool t45225 = (less(({ const Value t45220 = world_23440; ({ const Value t45221[] = {Value(X_23452), Value(function(w2711, "", 1, {}, 2))}; invoke(t45220, NM(274), SITE(28796), t45221, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t45222[] = {sd_23443, Value(2321.0), Value((X_23452 / 700.0))}; call(G.noise_30, undefined, t45222, uint32_t(3)); }), Value((-0.42)), 1)); !t45225 ? Value(t45225) : ({ const Value t45223 = K_23427; ({ const Value t45224[] = {Value(X_23452), Value(26.0)}; invoke(t45223, NM(277), SITE(28797), t45224, uint32_t(2)); }); }); }); !truthy(t45228) ? t45228 : Value(!truthy(({ const Value t45226 = get(K_23427, NM(183), SITE(28798)); ({ const Value t45227[] = {Value(function(w2712, "", 1, {Value(X_23452)}, 2))}; invoke(t45226, NM(8), SITE(28799), t45227, uint32_t(1)); }); }))); }); !truthy(t45231) ? t45231 : Value(less(({ const Value t45229 = get(K_23427, NM(63), SITE(28800)); ({ const Value t45230[] = {Value(X_23452), z_23428}; invoke(t45229, NM(350), SITE(28801), t45230, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t45234) ? t45234 : Value(less(({ const Value t45232 = get(K_23427, NM(63), SITE(28802)); ({ const Value t45233[] = {Value(X_23452), z_23428}; invoke(t45232, NM(278), SITE(28803), t45233, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// over11 72355
Value f2719(Value K_23550, Value n3_23551, Value z_23552, Value i0_23553, Value N8_23554, Value x02_23555, Value dx_23556, Value SP_23557, Value Y_23558) { Globals& G = *now_; 
(void)({ const Value t45336 = G.view5_2138; ({ const Value t45337[] = {K_23550, n3_23551, z_23552, i0_23553, N8_23554, x02_23555, dx_23556, SP_23557, Y_23558}; invoke(t45336, NM(459), SITE(28873), t45337, uint32_t(9)); }); });
Value A3_23559 = ({ Value t45338 = get(K_23550, NM(351), SITE(28874)); element(t45338, get(K_23550, NM(352), SITE(28875))); }); Value B12_23560 = ({ Value t45339 = get(K_23550, NM(351), SITE(28876)); element(t45339, get(K_23550, NM(354), SITE(28877))); });
if (truthy(({ const bool t45340 = equal(z_23552, Value(15000.0)); !t45340 ? Value(t45340) : f2720(TX(1983), A3_23559, B12_23560); }))) {
(void)f2696(K_23550);
}
if (truthy(({ const Value t45341 = element(G.FIELD2_2164, z_23552); !truthy(t45341) ? t45341 : f2720(TX(1984), A3_23559, B12_23560); }))) {
(void)f2701(K_23550, z_23552, i0_23553, N8_23554, x02_23555, dx_23556, SP_23557, Y_23558);
}
if (truthy(({ const bool t45342 = ((equal(z_23552, Value(150.0)) || equal(z_23552, Value(95.0))) || equal(z_23552, Value(68.0))); !t45342 ? Value(t45342) : f2720(TX(1985), A3_23559, B12_23560); }))) {
(void)f2707(K_23550, z_23552, i0_23553, N8_23554, x02_23555, dx_23556, SP_23557, Y_23558);
}
if (truthy(({ const bool t45343 = (((equal(z_23552, Value(1800.0)) || equal(z_23552, Value(900.0))) || equal(z_23552, Value(480.0))) || equal(z_23552, Value(260.0))); !t45343 ? Value(t45343) : f2720(TX(1765), A3_23559, B12_23560); }))) {
(void)({ const Value t45344[] = {K_23550, z_23552, i0_23553, N8_23554, x02_23555, dx_23556, SP_23557, Y_23558}; call(G.skyline3_5792, undefined, t45344, uint32_t(8)); });
}
return undefined;
}
Value w2719(const Call& c) { (void)c;  return Value(f2719(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 74072
Value w2770(const Call& c) { (void)c;   const Value r_24031 = c.fn->held_()[0]; Box* e_24034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_24025 = c.fn->held_()[2]; const Value n3_24026 = c.fn->held_()[3];  Value a2_24036 = c[0]; 
return f2769(add(a2_24036, Value((num(e_24034->v) * 9.0))), i_24025, n3_24026);
}
// coastline 78170
Value f2804(Value K_24315, Value n3_24316, Value z_24317, Value i0_24318, Value N8_24319, Value x02_24320, Value dx_24321, Value SP_24322, Value Y_24323) { Globals& G = *now_; 
const Value t47026 = K_24315; needObject(t47026); Value c2_24324 = get(t47026, NM(110), SITE(29730)); Value css11_24325 = get(t47026, NM(198), SITE(29731)); Value mixc14_24326 = get(t47026, NM(199), SITE(29732)); Value L2_24327 = get(t47026, NM(154), SITE(29733)); Value f3_24328 = get(t47026, NM(166), SITE(29734)); Value dz_24329 = get(t47026, NM(257), SITE(29735)); Value land_24330 = get(t47026, NM(63), SITE(29736)); Value world_24331 = get(t47026, NM(101), SITE(29737)); Value PY_24332 = get(t47026, NM(269), SITE(29738)); double m3_24333 = (num(f3_24328) / num(add(z_24317, dz_24329))); double G15_24334 = (less(z_24317, Value(5000.0), 1) ? 90.0 : 62.0); Value col_24335 = ({ const Value t47027 = K_24315; ({ const Value t47028[] = {z_24317, ({ const Value t47029 = L2_24327; ({ const Value t47030[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t47029, NM(237), SITE(29739), t47030, uint32_t(1)); }); })}; invoke(t47027, NM(256), SITE(29740), t47028, uint32_t(2)); }); }); Value side7_24336 = ({ const Value t47031[] = {col_24335, get(L2_24327, NM(63), SITE(29741)), Value(0.28)}; call(mixc14_24326, undefined, t47031, uint32_t(3)); }); Value one7_24337 = Value(array()); Value two6_24338 = Value(array()); Value lit6_24339 = listed({Value(array()), Value(array()), Value(array())}); double a2_24340 = std::floor(((num(i0_24318) * num(dx_24321)) / G15_24334)); double b_24341 = std::ceil(((num(add(i0_24318, N8_24319)) * num(dx_24321)) / G15_24334));
{ Box* i_24343 = box(Value(a2_24340));
for (bool t47032 = false;; t47032 = true) { if (t47032) { i_24343 = box(i_24343->v); (i_24343->v = Value((num(i_24343->v) + 1.0)));
 } if (!less(i_24343->v, Value(b_24341), 2)) break;
{
double X_24345 = (num(i_24343->v) * G15_24334);
if ((((less(f2805(0.0, world_24331, n3_24316, i_24343), Value(0.72), 1) || (less(({ const Value t47033[] = {K_24315, Value(X_24345), TX(192)}; call(G.share3_2340, undefined, t47033, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t47034[] = {K_24315, TX(40)}; call(G.either_2339, undefined, t47034, uint32_t(2)); })))) || less(({ const Value t47035[] = {K_24315, Value(X_24345), TX(2027)}; call(G.share3_2340, undefined, t47035, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t47036[] = {K_24315, Value(X_24345), TX(2029)}; call(G.share3_2340, undefined, t47036, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_24346 = ({ Value t47039 = get(element(get(land_24330, NM(586), SITE(29742)), n3_24316), NM(167), SITE(29743)); element(t47039, ({ const Value t47037 = land_24330; ({ const Value t47038[] = {n3_24316, f3_24328, Value(Jround((X_24345 / num(dx_24321))))}; invoke(t47037, NM(1363), SITE(29744), t47038, uint32_t(3)); }); })); });
if (less(h0_24346, Value(1.0), 0)) {
continue;
}
double much2_24347 = (0.3 + (0.9 * num(({ const Value t47040[] = {({ const Value t47041[] = {get(world_24331, NM(86), SITE(29745)), Value(1669.0), Value((X_24345 / 2600.0))}; call(G.noise_30, undefined, t47041, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t47040, uint32_t(3)); })))); double w_24348 = ((18.0 + (26.0 * num(f2805(1.0, world_24331, n3_24316, i_24343)))) * m3_24333); double h4_24349 = ((16.0 + ((95.0 * Jpow(num(f2805(2.0, world_24331, n3_24316, i_24343)), 1.6)) * much2_24347)) * m3_24333); Value x_24350 = ({ const Value t47042 = K_24315; ({ const Value t47043[] = {Value(X_24345), z_24317}; invoke(t47042, NM(268), SITE(29746), t47043, uint32_t(2)); }); }); Value y_24351 = ({ const Value t47044[] = {h0_24346, z_24317}; call(PY_24332, undefined, t47044, uint32_t(2)); });
if ((h4_24349 < 2.0)) {
continue;
}
(void)({ const Value t47045 = (less(f2805(3.0, world_24331, n3_24316, i_24343), Value(0.5), 0) ? one7_24337 : two6_24338); ({ const Value t47046[] = {listed({x_24350, y_24351, Value(w_24348), Value(h4_24349)})}; invoke(t47045, NM(5), SITE(29747), t47046, uint32_t(1)); }); });
if (less(get(L2_24327, NM(189), SITE(29748)), Value(0.02), 1)) {
{ double e_24353 = 0.0;
for (; (e_24353 < Jmin(9.0, ((h4_24349 * w_24348) / 26.0))); (e_24353 = (e_24353 + 1.0))) {
{
Value g_24354 = ({ const Value t47048[] = {i_24343->v, Value(e_24353), n3_24316}; call(G.hash_29, undefined, t47048, uint32_t(3)); }); Value on13_24355 = (less(g_24354, Value(0.55), 0) ? ({ const Value t47049 = L2_24327; ({ const Value t47050[] = {g_24354, ({ const Value t47051[] = {i_24343->v, Value(e_24353), Value(5.0)}; call(G.hash_29, undefined, t47051, uint32_t(3)); })}; invoke(t47049, NM(239), SITE(29749), t47050, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_24355, Value(0.06), 1)) {
(void)({ const Value t47052 = element(lit6_24339, Jmin(2.0, double(i32((num(on13_24355) * 3.0)) | i32(0.0)))); ({ const Value t47053[] = {({ Value t47055 = add(x_24350, Value(1.0)); add(t47055, Value(((w_24348 - 2.0) * num(({ const Value t47054[] = {i_24343->v, Value(e_24353), Value(7.0)}; call(G.hash_29, undefined, t47054, uint32_t(3)); }))))); }), Value(({ double t47057 = ((num(y_24351) - h4_24349) + 1.0); (t47057 + ((h4_24349 - 2.0) * num(({ const Value t47056[] = {i_24343->v, Value(e_24353), Value(8.0)}; call(G.hash_29, undefined, t47056, uint32_t(3)); })))); }))}; invoke(t47052, NM(5), SITE(29750), t47053, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_24342 = ({ Arr* t47058 = array(2); spread(t47058, one7_24337); spread(t47058, two6_24338); Value{t47058}; });
if (!truthy(lengthOf(all6_24342, SITE(29751)))) {
return undefined;
}
for (Walk t47059(listed({listed({one7_24337, col_24335}), listed({two6_24338, ({ const Value t47061[] = {col_24335, get(L2_24327, NM(246), SITE(29752)), Value(0.2)}; call(mixc14_24326, undefined, t47061, uint32_t(3)); })})})); t47059.next();) { const Value t47060 = listOf(t47059.now()); Value l_24356 = element(t47060, 0.0); Value q2_24357 = element(t47060, 1.0);
{
(void)({ const Value t47062 = c2_24324; invoke(t47062, NM(141), SITE(29753), nullptr, uint32_t(0)); });
for (Walk t47063(l_24356); t47063.next();) { const Value t47064 = listOf(t47063.now()); Value x_24358 = element(t47064, 0.0); Value y_24359 = element(t47064, 1.0); Value w_24360 = element(t47064, 2.0); Value h4_24361 = element(t47064, 3.0);
(void)({ const Value t47065 = c2_24324; ({ const Value t47066[] = {x_24358, Value((num(y_24359) - num(h4_24361))), w_24360, add(h4_24361, Value(1.0))}; invoke(t47065, NM(235), SITE(29754), t47066, uint32_t(4)); }); });
}
(void)({ const Value t47068 = ({ const Value t47067[] = {q2_24357}; call(css11_24325, undefined, t47067, uint32_t(1)); }); set(c2_24324, NM(49), t47068, SITE(29755)); t47068; });
(void)({ const Value t47069 = c2_24324; invoke(t47069, NM(143), SITE(29756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47070 = c2_24324; invoke(t47070, NM(141), SITE(29757), nullptr, uint32_t(0)); });
for (Walk t47071(all6_24342); t47071.next();) { const Value t47072 = listOf(t47071.now()); Value x_24362 = element(t47072, 0.0); Value y_24363 = element(t47072, 1.0); Value w_24364 = element(t47072, 2.0); Value h4_24365 = element(t47072, 3.0);
(void)({ const Value t47073 = c2_24324; ({ const Value t47074[] = {add(x_24362, Value((num(w_24364) * 0.72))), Value((num(y_24363) - num(h4_24365))), Value((num(w_24364) * 0.28)), h4_24365}; invoke(t47073, NM(235), SITE(29758), t47074, uint32_t(4)); }); });
}
(void)({ const Value t47076 = ({ const Value t47075[] = {side7_24336, Value(0.8)}; call(css11_24325, undefined, t47075, uint32_t(2)); }); set(c2_24324, NM(49), t47076, SITE(29759)); t47076; });
(void)({ const Value t47077 = c2_24324; invoke(t47077, NM(143), SITE(29760), nullptr, uint32_t(0)); });
if (less(z_24317, Value(5000.0), 0)) {
{
(void)({ const Value t47078 = c2_24324; invoke(t47078, NM(141), SITE(29761), nullptr, uint32_t(0)); });
for (Walk t47079(all6_24342); t47079.next();) { const Value t47080 = listOf(t47079.now()); Value x_24366 = element(t47080, 0.0); Value y_24367 = element(t47080, 1.0); Value w_24368 = element(t47080, 2.0); Value h4_24369 = element(t47080, 3.0);
{
(void)({ const Value t47081 = c2_24324; ({ const Value t47082[] = {x_24366, y_24367}; invoke(t47081, NM(148), SITE(29762), t47082, uint32_t(2)); }); });
(void)({ const Value t47083 = c2_24324; ({ const Value t47084[] = {x_24366, Value((num(y_24367) - num(h4_24369)))}; invoke(t47083, NM(147), SITE(29763), t47084, uint32_t(2)); }); });
(void)({ const Value t47085 = c2_24324; ({ const Value t47086[] = {add(x_24366, w_24368), Value((num(y_24367) - num(h4_24369)))}; invoke(t47085, NM(147), SITE(29764), t47086, uint32_t(2)); }); });
(void)({ const Value t47087 = c2_24324; ({ const Value t47088[] = {add(x_24366, w_24368), y_24367}; invoke(t47087, NM(147), SITE(29765), t47088, uint32_t(2)); }); });
}
}
(void)({ const double t47089 = 0.7; set(c2_24324, NM(144), Value(t47089), SITE(29766)); t47089; });
(void)({ const Value t47094 = ({ const Value t47090[] = {({ const Value t47091[] = {get(K_24315, NM(204), SITE(29767)), get(L2_24327, NM(246), SITE(29768)), Value((0.3 + (0.7 * num(({ const Value t47092 = K_24315; ({ const Value t47093[] = {z_24317}; invoke(t47092, NM(264), SITE(29769), t47093, uint32_t(1)); }); })))))}; call(mixc14_24326, undefined, t47091, uint32_t(3)); }), Value(0.55)}; call(css11_24325, undefined, t47090, uint32_t(2)); }); set(c2_24324, NM(140), t47094, SITE(29770)); t47094; });
(void)({ const Value t47095 = c2_24324; invoke(t47095, NM(145), SITE(29771), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47096 = lit6_24339; ({ const Value t47097[] = {Value(function(w2806, "", 2, {c2_24324, css11_24325, mixc14_24326}, 2))}; invoke(t47096, NM(12), SITE(29772), t47097, uint32_t(1)); }); });
return undefined;
}
// grass 78359
Value f2819(Value K_24517, Value n3_24518, Value z_24519, Value i0_24520, Value N8_24521, Value x02_24522, Value dx_24523, Value SP_24524, Value Y_24525) { Globals& G = *now_; 
const Value t47356 = K_24517; needObject(t47356); Value c2_24526 = get(t47356, NM(110), SITE(29973)); Value css11_24527 = get(t47356, NM(198), SITE(29974)); Value L2_24528 = get(t47356, NM(154), SITE(29975)); Value world_24529 = get(t47356, NM(101), SITE(29976)); Value PX_24530 = get(t47356, NM(268), SITE(29977)); Value PY_24531 = get(t47356, NM(269), SITE(29978)); Value land_24532 = get(t47356, NM(63), SITE(29979)); Value G15_24533 = element(G.BLADES_2343, z_24519); double m3_24534 = ({ Value t47357 = get(K_24517, NM(166), SITE(29980)); (num(t47357) / num(add(z_24519, get(K_24517, NM(257), SITE(29981))))); }); double a2_24535 = std::floor(((num(i0_24520) * num(dx_24523)) / num(G15_24533))); double b_24536 = std::ceil(((num(add(i0_24520, N8_24521)) * num(dx_24523)) / num(G15_24533))); double deep4_24537 = ({ Value t47360 = ({ const Value t47358[] = {Value(0.0), Value((num(z_24519) * 0.7))}; call(PY_24531, undefined, t47358, uint32_t(2)); }); (num(t47360) - num(({ const Value t47359[] = {Value(0.0), z_24519}; call(PY_24531, undefined, t47359, uint32_t(2)); }))); }); double wind_24538 = ({ double t47361 = (std::sin((num(get(K_24517, NM(105), SITE(29982))) * 0.9)) * 0.06); (t47361 + ((0.05 * num(get(get(K_24517, NM(102), SITE(29983)), NM(245), SITE(29984)))) / 10.0)); });
for (Walk t47362(listed({Value(0.0), Value(1.0)})); t47362.next();) { Value two6_24539 = t47362.now();
{
(void)({ const Value t47363 = c2_24526; invoke(t47363, NM(141), SITE(29985), nullptr, uint32_t(0)); });
{ double i_24540 = a2_24535;
for (; (i_24540 <= b_24536); (i_24540 = (i_24540 + 1.0))) {
{
if (!equal(Value(double(i32(i_24540) & i32(1.0))), two6_24539)) {
continue;
}
Value r_24541 = ({ const Value t47365[] = {get(world_24529, NM(86), SITE(29986)), add(Value(1720.0), n3_24518), Value(i_24540)}; call(G.hash_29, undefined, t47365, uint32_t(3)); }); double X_24542 = (num(add(Value(i_24540), r_24541)) * num(G15_24533));
if ((({ Value t47367 = ({ const Value t47366[] = {get(world_24529, NM(86), SITE(29987)), add(Value(1724.0), n3_24518), Value((X_24542 / (num(G15_24533) * 9.0)))}; call(G.noise_30, undefined, t47366, uint32_t(3)); }); less(t47367, Value(((num(r_24541) * 1.1) - 0.5)), 0); }) || less(({ const Value t47368[] = {K_24517, Value(X_24542), TX(2030)}; call(G.share3_2340, undefined, t47368, uint32_t(3)); }), r_24541, 0))) {
continue;
}
Value h0_24543 = ({ Value t47371 = get(element(get(land_24532, NM(586), SITE(29988)), n3_24518), NM(167), SITE(29989)); element(t47371, ({ const Value t47369 = land_24532; ({ const Value t47370[] = {n3_24518, get(K_24517, NM(166), SITE(29990)), Value(Jround((X_24542 / num(dx_24523))))}; invoke(t47369, NM(1363), SITE(29991), t47370, uint32_t(3)); }); })); }); Value lev_24544 = ({ const Value t47376 = ({ Value t47373; t47373 = ({ const Value t47375 = get(({ Value t47374 = get(K_24517, NM(351), SITE(29992)); element(t47374, get(K_24517, NM(352), SITE(29993))); }), NM(400), SITE(29994)); if (t47375.none()) goto L47372; get(t47375, NM(401), SITE(29995)); }); L47372: t47373; }); truthy(t47376) ? t47376 : Value(0.0); });
if (less(h0_24543, add(lev_24544, Value(0.1)), 0)) {
continue;
}
Value x_24545 = ({ const Value t47377[] = {Value(X_24542), z_24519}; call(PX_24530, undefined, t47377, uint32_t(2)); }); Value y_24546 = ({ Value t47380 = ({ const Value t47378[] = {h0_24543, z_24519}; call(PY_24531, undefined, t47378, uint32_t(2)); }); add(t47380, Value(((deep4_24537 * Jpow(num(({ const Value t47379[] = {Value(i_24540), Value(5.0), n3_24518}; call(G.hash_29, undefined, t47379, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_24547 = ({ double t47382 = ((0.55 + (1.1 * num(({ const Value t47381[] = {Value(i_24540), Value(3.0), n3_24518}; call(G.hash_29, undefined, t47381, uint32_t(3)); })))) * m3_24534); (t47382 * (less(z_24519, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t47383 = c2_24526; ({ const Value t47384[] = {x_24545, y_24546}; invoke(t47383, NM(148), SITE(29996), t47384, uint32_t(2)); }); });
(void)({ const Value t47385 = c2_24526; ({ const Value t47386[] = {add(x_24545, Value((T4_24547 * ((wind_24538 * 3.0) + (0.5 * (num(({ const Value t47387[] = {Value(i_24540), Value(7.0), n3_24518}; call(G.hash_29, undefined, t47387, uint32_t(3)); })) - 0.5)))))), Value((num(y_24546) - T4_24547))}; invoke(t47385, NM(147), SITE(29997), t47386, uint32_t(2)); }); });
if (less(z_24519, Value(200.0), 0)) {
{
(void)({ const Value t47388 = c2_24526; ({ const Value t47389[] = {add(x_24545, Value(1.5)), y_24546}; invoke(t47388, NM(148), SITE(29998), t47389, uint32_t(2)); }); });
(void)({ const Value t47390 = c2_24526; ({ const Value t47391[] = {({ Value t47393 = add(x_24545, Value(1.5)); add(t47393, Value((T4_24547 * ((wind_24538 * 3.0) + (0.7 * (num(({ const Value t47392[] = {Value(i_24540), Value(8.0), n3_24518}; call(G.hash_29, undefined, t47392, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_24546) - (T4_24547 * 0.7)))}; invoke(t47390, NM(147), SITE(29999), t47391, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t47403 = ({ const Value t47394[] = {(truthy(two6_24539) ? ({ const Value t47395 = K_24517; ({ const Value t47396[] = {z_24519, ({ const Value t47397 = L2_24528; ({ const Value t47398[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t47397, NM(237), SITE(30000), t47398, uint32_t(1)); }); })}; invoke(t47395, NM(256), SITE(30001), t47396, uint32_t(2)); }); }) : ({ const Value t47399 = K_24517; ({ const Value t47400[] = {z_24519, ({ const Value t47401 = L2_24528; ({ const Value t47402[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t47401, NM(237), SITE(30002), t47402, uint32_t(1)); }); })}; invoke(t47399, NM(256), SITE(30003), t47400, uint32_t(2)); }); })), Value(0.8)}; call(css11_24527, undefined, t47394, uint32_t(2)); }); set(c2_24526, NM(140), t47403, SITE(30004)); t47403; });
(void)({ const double t47404 = 0.9; set(c2_24526, NM(144), Value(t47404), SITE(30005)); t47404; });
(void)({ const Value t47405 = c2_24526; invoke(t47405, NM(145), SITE(30006), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80067
Value w2848(const Call& c) { (void)c;   const double a2_24728 = num(c.fn->held_()[0]); const double w_24729 = num(c.fn->held_()[1]);  Value __24764 = c[0]; Value e_24765 = c[1]; 
return listed({listed({Value((a2_24728 + ((num(e_24765) * w_24729) / 4.0))), Value(0.5)}), listed({Value((a2_24728 + ((num(e_24765) * w_24729) / 4.0))), Value(3.1)})});
}
// done2 80510
Value f2864(Box* l_24911, Value c2_24892, Value PX_24896, double z1_24904, Value PY_24897, Value K_24891, double z0_24905, Value css11_24893, Value mixc14_24894, Value L2_24895, Value sky2_24910) { Globals& G = *now_; 
if (less(lengthOf(l_24911->v, SITE(30429)), Value(2.0), 0)) {
{
(void)(l_24911->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48126 = c2_24892; invoke(t48126, NM(141), SITE(30430), nullptr, uint32_t(0)); });
(void)({ const Value t48127 = l_24911->v; ({ const Value t48128[] = {Value(function(w2865, "", 2, {c2_24892, PX_24896, Value(z1_24904), PY_24897, K_24891}, 2))}; invoke(t48127, NM(12), SITE(30431), t48128, uint32_t(1)); }); });
for (Walk t48129(({ const Value t48131 = ({ const Value t48130 = l_24911->v; invoke(t48130, NM(197), SITE(30432), nullptr, uint32_t(0)); }); invoke(t48131, NM(187), SITE(30433), nullptr, uint32_t(0)); })); t48129.next();) { Value X_24917 = t48129.now();
(void)({ const Value t48132 = c2_24892; ({ const Value t48133[] = {({ const Value t48134[] = {X_24917, Value(z0_24905)}; call(PX_24896, undefined, t48134, uint32_t(2)); }), add(({ const Value t48135[] = {({ const Value t48136[] = {K_24891, X_24917}; call(G.levOf_2408, undefined, t48136, uint32_t(2)); }), Value(z0_24905)}; call(PY_24897, undefined, t48135, uint32_t(2)); }), Value(1.0))}; invoke(t48132, NM(147), SITE(30434), t48133, uint32_t(2)); }); });
}
(void)({ const Value t48137 = c2_24892; invoke(t48137, NM(146), SITE(30435), nullptr, uint32_t(0)); });
Value g_24914 = ({ const Value t48138 = c2_24892; ({ const Value t48139[] = {Value(0.0), ({ const Value t48140[] = {({ const Value t48141[] = {K_24891, element(l_24911->v, 0.0)}; call(G.levOf_2408, undefined, t48141, uint32_t(2)); }), Value(z1_24904)}; call(PY_24897, undefined, t48140, uint32_t(2)); }), Value(0.0), ({ const Value t48142[] = {({ const Value t48143[] = {K_24891, element(l_24911->v, 0.0)}; call(G.levOf_2408, undefined, t48143, uint32_t(2)); }), Value(z0_24905)}; call(PY_24897, undefined, t48142, uint32_t(2)); })}; invoke(t48138, NM(233), SITE(30436), t48139, uint32_t(4)); }); });
(void)({ const Value t48144 = g_24914; ({ const Value t48145[] = {Value(0.0), ({ const Value t48146[] = {({ const Value t48147[] = {({ const Value t48148[] = {({ const Value t48149 = L2_24895; ({ const Value t48150[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t48149, NM(237), SITE(30437), t48150, uint32_t(1)); }); }), sky2_24910, Value(0.24)}; call(mixc14_24894, undefined, t48148, uint32_t(3)); }), get(L2_24895, NM(63), SITE(30438)), Value(0.25)}; call(mixc14_24894, undefined, t48147, uint32_t(3)); })}; call(css11_24893, undefined, t48146, uint32_t(1)); })}; invoke(t48144, NM(234), SITE(30439), t48145, uint32_t(2)); }); });
(void)({ const Value t48151 = g_24914; ({ const Value t48152[] = {Value(0.3), ({ const Value t48153[] = {({ const Value t48154[] = {({ const Value t48155 = L2_24895; ({ const Value t48156[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t48155, NM(237), SITE(30440), t48156, uint32_t(1)); }); }), sky2_24910, Value(0.16)}; call(mixc14_24894, undefined, t48154, uint32_t(3)); })}; call(css11_24893, undefined, t48153, uint32_t(1)); })}; invoke(t48151, NM(234), SITE(30441), t48152, uint32_t(2)); }); });
(void)({ const Value t48157 = g_24914; ({ const Value t48158[] = {Value(1.0), ({ const Value t48159[] = {({ const Value t48160[] = {({ const Value t48161 = L2_24895; ({ const Value t48162[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t48161, NM(237), SITE(30442), t48162, uint32_t(1)); }); }), sky2_24910, Value(0.12)}; call(mixc14_24894, undefined, t48160, uint32_t(3)); })}; call(css11_24893, undefined, t48159, uint32_t(1)); })}; invoke(t48157, NM(234), SITE(30443), t48158, uint32_t(2)); }); });
(void)({ const Value t48163 = g_24914; set(c2_24892, NM(49), t48163, SITE(30444)); t48163; });
(void)({ const Value t48164 = c2_24892; invoke(t48164, NM(143), SITE(30445), nullptr, uint32_t(0)); });
(void)(l_24911->v = Value(array()));
return undefined;
}
// r 82609
Value f2902(double n4_25306, Value sd_25296, Value b_25295) { Globals& G = *now_; 
return ({ const Value t49195[] = {sd_25296, Value((2740.0 + n4_25306)), b_25295}; call(G.hash_29, undefined, t49195, uint32_t(3)); });
}
// stop2 83825
Value f2915(Value k_25425, Value dir_25426, Value free4_25427, Value shut3_25390, Value q2_25393, Box* S37_25394, Value under10_25401) { 
return ({ const Value t49676 = shut3_25390; ({ const Value t49677[] = {made(SHAPE(455), {({ Value t49678 = element(get(q2_25393, NM(1564), SITE(31262)), k_25425); add(t49678, Value((num(dir_25426) * 1.2))); }), Value(0.0), Value(less(dir_25426, Value(0.0), 1)), Value(less(dir_25426, Value(0.0), 0)), free4_25427, made(SHAPE(98), {Value(function(w2916, "has", 1, {free4_25427, Value(reinterpret_cast<uint64_t>(S37_25394), 0), k_25425, under10_25401}, 2))})})}; invoke(t49676, NM(5), SITE(31263), t49677, uint32_t(1)); }); });
}
// r 85763
Value f2977(double i_25902, Value id_25896) { Globals& G = *now_; 
return ({ const Value t50529[] = {id_25896, Value((7300.0 + i_25902))}; call(G.hash_29, undefined, t50529, uint32_t(2)); });
}
// flood 86301
Value f3053(Value K_26252, Value Q_26253, Value U2_26254, Value X_26255, Value r_26256) { Globals& G = *now_; 
if (truthy(get(K_26252, NM(1574), SITE(32331)))) {
return ({ const Value t51386[] = {K_26252, Q_26253, TX(2126), G.flood_5895, X_26255, Value(57.6), Value((less(r_26256, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still4_2609, undefined, t51386, uint32_t(9)); });
}
const Value t51388 = listOf(({ const Value t51387[] = {K_26252, Q_26253, U2_26254, X_26255, Value(57.6)}; call(G.spot3_2610, undefined, t51387, uint32_t(5)); })); Value P14_26257 = element(t51388, 0.0); Value m3_26258 = element(t51388, 1.0); Value t_26259 = element(t51388, 2.0); const Value t51389 = K_26252; needObject(t51389); Value c2_26260 = get(t51389, NM(110), SITE(32332)); Value time_26261 = get(t51389, NM(105), SITE(32333)); double d_26262 = (less(r_26256, Value(0.5), 0) ? 1.0 : (-1.0)); double y_26263 = 11.0;
(void)({ const Value t51390 = P14_26257; ({ const Value t51391[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_26263)})})}), ({ const Value t51392[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_26259, undefined, t51392, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_26258))))}; invoke(t51390, NM(213), SITE(32334), t51391, uint32_t(3)); }); });
(void)({ const Value t51393 = P14_26257; ({ const Value t51394[] = {Value((-1.1)), Value((y_26263 - 0.1)), Value(2.2), Value(0.7), ({ const Value t51395[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_26259, undefined, t51395, uint32_t(1)); }), Value(true)}; invoke(t51393, NM(212), SITE(32335), t51394, uint32_t(6)); }); });
Value g_26264 = ({ const Value t51396 = c2_26260; ({ const Value t51397[] = {({ const Value t51398 = P14_26257; ({ const Value t51399[] = {Value(0.0)}; invoke(t51398, NM(90), SITE(32336), t51399, uint32_t(1)); }); }), ({ const Value t51400 = P14_26257; ({ const Value t51401[] = {Value(y_26263)}; invoke(t51400, NM(207), SITE(32337), t51401, uint32_t(1)); }); }), ({ const Value t51402 = P14_26257; ({ const Value t51403[] = {Value((d_26262 * 8.0))}; invoke(t51402, NM(90), SITE(32338), t51403, uint32_t(1)); }); }), ({ const Value t51404 = P14_26257; ({ const Value t51405[] = {Value(0.0)}; invoke(t51404, NM(207), SITE(32339), t51405, uint32_t(1)); }); })}; invoke(t51396, NM(233), SITE(32340), t51397, uint32_t(4)); }); });
(void)({ const Value t51406 = g_26264; ({ const Value t51407[] = {Value(0.0), ({ const Value t51408 = K_26252; ({ const Value t51409[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t51408, NM(198), SITE(32341), t51409, uint32_t(2)); }); })}; invoke(t51406, NM(234), SITE(32342), t51407, uint32_t(2)); }); });
(void)({ const Value t51410 = g_26264; ({ const Value t51411[] = {Value(1.0), ({ const Value t51412 = K_26252; ({ const Value t51413[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t51412, NM(198), SITE(32343), t51413, uint32_t(2)); }); })}; invoke(t51410, NM(234), SITE(32344), t51411, uint32_t(2)); }); });
(void)({ const Value t51414 = g_26264; set(c2_26260, NM(49), t51414, SITE(32345)); t51414; });
(void)({ const Value t51415 = c2_26260; invoke(t51415, NM(141), SITE(32346), nullptr, uint32_t(0)); });
(void)({ const Value t51416 = c2_26260; ({ const Value t51417[] = {({ const Value t51418 = P14_26257; ({ const Value t51419[] = {Value((-0.9))}; invoke(t51418, NM(90), SITE(32347), t51419, uint32_t(1)); }); }), ({ const Value t51420 = P14_26257; ({ const Value t51421[] = {Value(y_26263)}; invoke(t51420, NM(207), SITE(32348), t51421, uint32_t(1)); }); })}; invoke(t51416, NM(148), SITE(32349), t51417, uint32_t(2)); }); });
(void)({ const Value t51422 = c2_26260; ({ const Value t51423[] = {({ const Value t51424 = P14_26257; ({ const Value t51425[] = {Value(0.9)}; invoke(t51424, NM(90), SITE(32350), t51425, uint32_t(1)); }); }), ({ const Value t51426 = P14_26257; ({ const Value t51427[] = {Value(y_26263)}; invoke(t51426, NM(207), SITE(32351), t51427, uint32_t(1)); }); })}; invoke(t51422, NM(147), SITE(32352), t51423, uint32_t(2)); }); });
(void)({ const Value t51428 = c2_26260; ({ const Value t51429[] = {({ const Value t51430 = P14_26257; ({ const Value t51431[] = {Value(((d_26262 * 8.0) + 5.0))}; invoke(t51430, NM(90), SITE(32353), t51431, uint32_t(1)); }); }), ({ const Value t51432 = P14_26257; ({ const Value t51433[] = {Value(0.0)}; invoke(t51432, NM(207), SITE(32354), t51433, uint32_t(1)); }); })}; invoke(t51428, NM(147), SITE(32355), t51429, uint32_t(2)); }); });
(void)({ const Value t51434 = c2_26260; ({ const Value t51435[] = {({ const Value t51436 = P14_26257; ({ const Value t51437[] = {Value(((d_26262 * 8.0) - 5.0))}; invoke(t51436, NM(90), SITE(32356), t51437, uint32_t(1)); }); }), ({ const Value t51438 = P14_26257; ({ const Value t51439[] = {Value(0.0)}; invoke(t51438, NM(207), SITE(32357), t51439, uint32_t(1)); }); })}; invoke(t51434, NM(147), SITE(32358), t51435, uint32_t(2)); }); });
(void)({ const Value t51440 = c2_26260; invoke(t51440, NM(143), SITE(32359), nullptr, uint32_t(0)); });
(void)({ const Value t51441 = TX(2127); set(c2_26260, NM(49), t51441, SITE(32360)); t51441; });
for (Walk t51442(listed({Value((-0.7)), Value(0.1)})); t51442.next();) { Value x_26265 = t51442.now();
(void)({ const Value t51443 = c2_26260; ({ const Value t51444[] = {({ const Value t51445 = P14_26257; ({ const Value t51446[] = {x_26265}; invoke(t51445, NM(90), SITE(32361), t51446, uint32_t(1)); }); }), ({ const Value t51447 = P14_26257; ({ const Value t51448[] = {Value((y_26263 + 0.4))}; invoke(t51447, NM(207), SITE(32362), t51448, uint32_t(1)); }); }), Value((0.6 * num(m3_26258))), Value((0.32 * num(m3_26258)))}; invoke(t51443, NM(243), SITE(32363), t51444, uint32_t(4)); }); });
}
(void)({ const Value t51449[] = {K_26252, ({ const Value t51450 = P14_26257; ({ const Value t51451[] = {Value(0.0)}; invoke(t51450, NM(90), SITE(32364), t51451, uint32_t(1)); }); }), ({ const Value t51452 = P14_26257; ({ const Value t51453[] = {Value((y_26263 + 0.2))}; invoke(t51452, NM(207), SITE(32365), t51453, uint32_t(1)); }); }), Value((3.4 * num(m3_26258))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_2079, undefined, t51449, uint32_t(6)); });
(void)({ const Value t51456 = ({ const Value t51454 = K_26252; ({ const Value t51455[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t51454, NM(198), SITE(32366), t51455, uint32_t(2)); }); }); set(c2_26260, NM(49), t51456, SITE(32367)); t51456; });
{ double i_26266 = 0.0;
for (; (i_26266 < 16.0); (i_26266 = (i_26266 + 1.0))) {
{
const Value t51458 = listOf(f48(time_26261, Value(0.03), Value(i_26266), Value(19.0))); Value u_26267 = element(t51458, 0.0); Value r4_26268 = element(t51458, 1.0); double Y_26269 = (y_26263 * (1.0 - num(u_26267))); double w_26270 = (1.0 + ((1.0 - (Y_26269 / y_26263)) * 5.0));
(void)({ const Value t51459 = c2_26260; ({ const Value t51460[] = {({ const Value t51461 = P14_26257; ({ const Value t51462[] = {Value(({ double t51464 = ((d_26262 * 8.0) * num(u_26267)); (t51464 + (((num(({ const Value t51463[] = {Value(1.0)}; call(r4_26268, undefined, t51463, uint32_t(1)); })) - 0.5) * 1.6) * w_26270)); }))}; invoke(t51461, NM(90), SITE(32368), t51462, uint32_t(1)); }); }), ({ const Value t51465 = P14_26257; ({ const Value t51466[] = {Value(Y_26269)}; invoke(t51465, NM(207), SITE(32369), t51466, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t51459, NM(243), SITE(32370), t51460, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3053(const Call& c) { (void)c;  return Value(f3053(c[0], c[1], c[2], c[3], c[4])); }
// function 86414
Value w3065(const Call& c) { (void)c;   const double T4_26344 = num(c.fn->held_()[0]); const Value h4_26317 = c.fn->held_()[1]; const double v_26349 = num(c.fn->held_()[2]);  Value B12_26351 = c[0]; 
return ({ Value t51713 = get(h4_26317, NM(9), SITE(32518)); f3091(B12_26351, T4_26344, t51713, add(get(h4_26317, NM(86), SITE(32519)), Value(v_26349))); });
}
// tar3 89410
Value f3245(Value K_27719) { Globals& G = *now_; 
for (Walk t54751(({ const Value t54752[] = {get(K_27719, NM(101), SITE(34402)), Value((num(get(K_27719, NM(99), SITE(34403))) - 60.0)), add(get(K_27719, NM(100), SITE(34404)), Value(60.0))}; call(G.domesNear_2512, undefined, t54752, uint32_t(3)); })); t54751.next();) { Value d_27729 = t54751.now();
(void)f3106(K_27719, made(SHAPE(511), {add(get(d_27729, NM(64), SITE(34405)), Value(2.0)), Value((num(get(d_27729, NM(65), SITE(34406))) - 2.0)), TX(1400)}));
}
if (truthy(get(K_27719, NM(106), SITE(34407)))) {
return undefined;
}
const Value t54753 = K_27719; needObject(t54753); Value c2_27720 = get(t54753, NM(110), SITE(34408)); Value L2_27721 = get(t54753, NM(154), SITE(34409)); Value PX_27722 = get(t54753, NM(268), SITE(34410)); Value PY_27723 = get(t54753, NM(269), SITE(34411)); Value css11_27724 = get(t54753, NM(198), SITE(34412)); Value mixc14_27725 = get(t54753, NM(199), SITE(34413)); Value world_27726 = get(t54753, NM(101), SITE(34414)); Value f3_27727 = get(t54753, NM(166), SITE(34415)); Value dz_27728 = get(t54753, NM(257), SITE(34416));
if (less(get(K_27719, NM(349), SITE(34417)), Value(1.4), 0)) {
{
Value l_27730 = Value(array()); double q2_27731 = (1.0 - (num(get(K_27719, NM(349), SITE(34418))) / 1.4));
{ Box* e_27732 = box(Value(0.0));
for (bool t54754 = false;; t54754 = true) { if (t54754) { e_27732 = box(e_27732->v); (e_27732->v = Value((num(e_27732->v) + 1.0)));
 } if (!less(e_27732->v, Value(3.0), 0)) break;
{
double z_27733 = ({ Value t54756 = ({ Value t54755 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t54755, e_27732->v); }); (num(t54756) - num((less(get(K_27719, NM(257), SITE(34420)), Value(0.0), 1) ? get(K_27719, NM(257), SITE(34419)) : Value(0.0)))); }); double m3_27734 = (num(f3_27727) / num(add(Value(z_27733), dz_27728)));
if (less(add(Value(z_27733), dz_27728), Value(12.0), 0)) {
continue;
}
double G15_27735 = 5.2; double a2_27736 = (std::floor((({ Value t54759 = get(K_27719, NM(64), SITE(34421)); (num(t54759) - (({ Value t54758 = ({ const Value t54757[] = {get(K_27719, NM(64), SITE(34422)), Value(z_27733)}; call(PX_27722, undefined, t54757, uint32_t(2)); }); (num(t54758) - num(get(get(K_27719, NM(212), SITE(34423)), NM(0), SITE(34424)))); }) / m3_27734)); }) / G15_27735)) - 1.0); double b_27737 = (std::ceil((num(({ Value t54762 = get(K_27719, NM(64), SITE(34425)); add(t54762, Value((({ Value t54761 = get(K_27719, NM(272), SITE(34426)); (num(t54761) - num(({ const Value t54760[] = {get(K_27719, NM(64), SITE(34427)), Value(z_27733)}; call(PX_27722, undefined, t54760, uint32_t(2)); }))); }) / m3_27734))); })) / G15_27735)) + 1.0);
{ Box* i_27738 = box(Value(a2_27736));
for (bool t54763 = false;; t54763 = true) { if (t54763) { i_27738 = box(i_27738->v); (i_27738->v = Value((num(i_27738->v) + 1.0)));
 } if (!less(i_27738->v, Value(b_27737), 2)) break;
{
double X_27740 = (num(({ Value t54764 = i_27738->v; add(t54764, f3246(1.0, world_27726, e_27732, i_27738)); })) * G15_27735);
if (truthy(({ const Value t54775 = ({ const Value t54772 = ({ const bool t54769 = (less(f3246(0.0, world_27726, e_27732, i_27738), Value(0.5), 1) || !truthy(({ const Value t54765 = K_27719; ({ const Value t54766[] = {Value(X_27740), Value(26.0)}; invoke(t54765, NM(277), SITE(34428), t54766, uint32_t(2)); }); }))); t54769 ? Value(t54769) : ({ const Value t54767 = get(K_27719, NM(183), SITE(34429)); ({ const Value t54768[] = {Value(function(w3247, "", 1, {Value(X_27740)}, 2))}; invoke(t54767, NM(8), SITE(34430), t54768, uint32_t(1)); }); }); }); truthy(t54772) ? t54772 : Value(less(({ const Value t54770 = get(K_27719, NM(63), SITE(34431)); ({ const Value t54771[] = {Value(X_27740), Value(30.0)}; invoke(t54770, NM(278), SITE(34432), t54771, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t54775) ? t54775 : Value(less(({ const Value t54773 = world_27726; ({ const Value t54774[] = {Value(X_27740), Value(function(w3248, "", 1, {}, 2))}; invoke(t54773, NM(274), SITE(34433), t54774, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_27741 = (0.25 + (0.9 * Jpow(num(f3246(2.0, world_27726, e_27732, i_27738)), 2.0)));
(void)({ const Value t54776 = l_27730; ({ const Value t54777[] = {listed({({ const Value t54778[] = {Value(X_27740), Value(z_27733)}; call(PX_27722, undefined, t54778, uint32_t(2)); }), add(({ const Value t54779[] = {({ const Value t54780 = world_27726; ({ const Value t54781[] = {Value(X_27740)}; invoke(t54780, NM(344), SITE(34434), t54781, uint32_t(1)); }); }), Value(z_27733)}; call(PY_27723, undefined, t54779, uint32_t(2)); }), Value(2.0)), Value((R3_27741 * m3_27734)), Value(((R3_27741 * m3_27734) * 0.2))})}; invoke(t54776, NM(5), SITE(34435), t54777, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_27730, SITE(34436)))) {
{

(void)f3249(1.14, 0.0, 0.0, c2_27720, l_27730);
(void)({ const Value t54784 = ({ const Value t54782[] = {({ const Value t54783[] = {get(K_27719, NM(342), SITE(34437)), G.WHITE22_2726, Value(0.14)}; call(mixc14_27725, undefined, t54783, uint32_t(3)); }), Value(q2_27731)}; call(css11_27724, undefined, t54782, uint32_t(2)); }); set(c2_27720, NM(49), t54784, SITE(34438)); t54784; });
(void)({ const Value t54785 = c2_27720; invoke(t54785, NM(143), SITE(34439), nullptr, uint32_t(0)); });
(void)f3249(1.0, 0.0, 0.0, c2_27720, l_27730);
(void)({ const Value t54788 = ({ const Value t54786[] = {({ const Value t54787[] = {get(K_27719, NM(342), SITE(34440)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L2_27721, NM(231), SITE(34441))))))}; call(mixc14_27725, undefined, t54787, uint32_t(3)); }), Value(q2_27731)}; call(css11_27724, undefined, t54786, uint32_t(2)); }); set(c2_27720, NM(49), t54788, SITE(34442)); t54788; });
(void)({ const Value t54789 = c2_27720; invoke(t54789, NM(143), SITE(34443), nullptr, uint32_t(0)); });
(void)f3249(0.72, ((-num(get(L2_27721, NM(91), SITE(34444)))) * 0.2), 0.2, c2_27720, l_27730);
(void)({ const Value t54792 = ({ const Value t54790[] = {({ const Value t54791[] = {get(K_27719, NM(342), SITE(34445)), G.BLACK19_2727, Value(0.14)}; call(mixc14_27725, undefined, t54791, uint32_t(3)); }), Value(q2_27731)}; call(css11_27724, undefined, t54790, uint32_t(2)); }); set(c2_27720, NM(49), t54792, SITE(34446)); t54792; });
(void)({ const Value t54793 = c2_27720; invoke(t54793, NM(143), SITE(34447), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3245(const Call& c) { (void)c;  return Value(f3245(c[0])); }
// Hs 89542
double f3257(double u_27814, Value R3_27802, Value h4_27808) { 
return (((num(R3_27802) * num(h4_27808)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_27814 * u_27814)))));
}
// half5 91614
Value f3342(double h4_28488) { Globals& G = *now_; 
return ((h4_28488 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_28488 / 145.0)), 1.7)) + 11.0)) : ((h4_28488 < 250.0) ? ({ const Value t56280[] = {Value(9.0), Value(3.6), Value(((h4_28488 - 145.0) / 105.0))}; call(G.mix_26, undefined, t56280, uint32_t(3)); }) : ({ const Value t56281[] = {Value(2.6), Value(0.8), Value(((h4_28488 - 250.0) / 83.0))}; call(G.mix_26, undefined, t56281, uint32_t(3)); })));
}
// function 91921
Value w3378(const Call& c) { (void)c;     Value v_28734 = c[0]; 
return Value((num(v_28734) * 0.86));
}
// sum5 97504
Value f3577(Value q2_30227) { 
return ({ Value t60835 = ({ Value t60834 = element(q2_30227, 0.0); add(t60834, element(q2_30227, 1.0)); }); add(t60835, element(q2_30227, 2.0)); });
}
// mouths 98394
Value f3633(Value sc_30619, Value L2_30620, Value out8_30621) { Globals& G = *now_; 
Value w_30622 = get(sc_30619, NM(30), SITE(37817));
for (Walk t61329(({ const Value t61330[] = {w_30622, ({ Value t61331 = get(out8_30621, NM(64), SITE(37818)); add(t61331, Value((num(get(out8_30621, NM(11), SITE(37819))) / 2.0))); })}; call(G.near9_3094, undefined, t61330, uint32_t(2)); })); t61329.next();) { Value t_30623 = t61329.now();
for (Walk t61332(listed({listed({get(t_30623, NM(64), SITE(37820)), Value(1.0)}), listed({get(t_30623, NM(65), SITE(37821)), Value((-1.0))})})); t61332.next();) { const Value t61333 = listOf(t61332.now()); Value m3_30624 = element(t61333, 0.0); Value dir_30625 = element(t61333, 1.0);
if ((less(m3_30624, get(out8_30621, NM(64), SITE(37822)), 3) && less(m3_30624, ({ Value t61334 = get(out8_30621, NM(64), SITE(37823)); add(t61334, get(out8_30621, NM(11), SITE(37824))); }), 0))) {
(void)f3634(sc_30619, L2_30620, out8_30621, t_30623, m3_30624, dir_30625);
}
}
}
return undefined;
}
// h4 100233
double f3758(double o_31557, double top2_31479, double o0_31476) { 
return (top2_31479 + ((o_31557 - o0_31476) * 0.055));
}
// function 101989
Value w3782(const Call& c) { Globals& G = *now_; (void)c;   const Value x_31700 = c.fn->held_()[0]; const double d_31701 = num(c.fn->held_()[1]);  Value q2_31702 = c[0]; 
return (less(({ const Value t63316[] = {Value((num(element(q2_31702, 0.0)) - num(x_31700)))}; call(G.abs10_3211, undefined, t63316, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_31702, 0.0), Value(d_31701)), element(q2_31702, 1.0)}) : q2_31702);
}
// at_ 102298
double f3826(Value y2_31918, Value p_31894, Value q2_31895) { Globals& G = *now_; 
Value g_31919 = ({ const Value t63827[] = {p_31894, ({ const Value t63828[] = {y2_31918, add(get(q2_31895, NM(611), SITE(39544)), Value(0.02)), Value((num(get(q2_31895, NM(612), SITE(39545))) - 0.02))}; call(G.clamp_25, undefined, t63828, uint32_t(3)); })}; call(G.span5_3213, undefined, t63827, uint32_t(2)); });
return (truthy(g_31919) ? (({ Value t63829 = element(g_31919, 1.0); (num(t63829) - num(element(g_31919, 0.0))); }) / 2.0) : 0.0);
}
// b1 102474
Value f3873(Value q2_32117) { 
return (truthy(get(q2_32117, NM(200), SITE(39731))) ? get(get(q2_32117, NM(200), SITE(39725)), NM(76), SITE(39726)) : ({ Value t64047 = get(get(q2_32117, NM(64), SITE(39727)), NM(76), SITE(39728)); add(t64047, get(get(q2_32117, NM(64), SITE(39729)), NM(840), SITE(39730))); }));
}
// body 102837
Value w3920(const Call& c) { (void)c;   const Value at14_32402 = c.fn->held_()[0]; const Value out8_32392 = c.fn->held_()[1]; const Value sg_32398 = c.fn->held_()[2]; const Value lots_32404 = c.fn->held_()[3]; const Value drawn_32396 = c.fn->held_()[4]; const Value ground4_32395 = c.fn->held_()[5]; const Value off3_32394 = c.fn->held_()[6]; const Value M7_32399 = c.fn->held_()[7]; const Value cols_32400 = c.fn->held_()[8]; const Value sc_32390 = c.fn->held_()[9];  Value s2_32427 = c[0]; 
const Value t64435 = listOf(f3919(s2_32427, lots_32404, drawn_32396, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392)); Value y02_32428 = element(t64435, 0.0); Value d_32429 = element(t64435, 1.0); Value p_32430 = f3915(Value((num(({ Value t64436 = get(s2_32427, NM(304), SITE(40070)); add(t64436, get(s2_32427, NM(610), SITE(40071))); })) / 2.0)), cols_32400, sc_32390, M7_32399, sg_32398, out8_32392);
return made(SHAPE(595), {Value(function(w3921, "at", 3, {at14_32402, y02_32428, out8_32392, off3_32394, sg_32398, cols_32400, sc_32390, M7_32399}, 2)), listed({Value(({ double t64437 = (-num(sg_32398)); (t64437 * num(get(p_32430, NM(97), SITE(40072)))); })), Value((num(sg_32398) * num(get(p_32430, NM(110), SITE(40073)))))}), listed({Value((num(sg_32398) * num(get(p_32430, NM(110), SITE(40074))))), Value((num(sg_32398) * num(get(p_32430, NM(97), SITE(40075)))))}), Value((truthy(({ const Value t64441 = ({ const Value t64440 = get(s2_32427, NM(1271), SITE(40079)); truthy(t64440) ? t64440 : Value(equal(get(s2_32427, NM(1678), SITE(40080)), TX(2375))); }); truthy(t64441) ? t64441 : Value(equal(get(s2_32427, NM(1678), SITE(40081)), TX(2095))); })) ? 0.0 : ({ double t64439 = (0.3 + ((num(d_32429) * ({ Value t64438 = get(s2_32427, NM(610), SITE(40076)); (num(t64438) - num(get(s2_32427, NM(304), SITE(40077)))); })) / 14.0)); (t64439 + Jmax(0.0, num(get(s2_32427, NM(611), SITE(40078))))); })))});
}
// spot6 103976
Value f4018(double i_33041, Value w_33032, double gap3_33038, Value pole2_33037, Value sc_33028, Value land_33033, double z_33039, Value out8_33031) { Globals& G = *now_; 
double X_33042 = ((i_33041 + (0.15 * num(({ const Value t65532[] = {get(w_33032, NM(86), SITE(40757)), Value(640.0), Value(i_33041)}; call(G.hash_29, undefined, t65532, uint32_t(3)); })))) * gap3_33038); Value q2_33043 = ({ const Value t65533 = w_33032; ({ const Value t65534[] = {Value(X_33042)}; invoke(t65533, NM(387), SITE(40758), t65534, uint32_t(1)); }); });
if ((!truthy(q2_33043) || !equal(get(q2_33043, NM(440), SITE(40759)), pole2_33037))) {
return null;
}
Value R3_33044 = ({ const Value t65538 = ({ Value t65537 = get(get(sc_33028, NM(63), SITE(40760)), NM(351), SITE(40761)); element(t65537, get(({ const Value t65535 = w_33032; ({ const Value t65536[] = {Value(X_33042), Value(12.0)}; invoke(t65535, NM(6), SITE(40762), t65536, uint32_t(2)); }); }), NM(355), SITE(40763))); }); truthy(t65538) ? t65538 : Value(object()); }); Value h4_33045 = ({ const Value t65539 = land_33033; ({ const Value t65540[] = {Value(X_33042), Value(z_33039)}; invoke(t65539, NM(6), SITE(40764), t65540, uint32_t(2)); }); });
if (truthy(({ const Value t65553 = ({ const Value t65548 = get(({ const Value t65541 = w_33032; ({ const Value t65542[] = {Value(X_33042), Value(12.0)}; invoke(t65541, NM(6), SITE(40765), t65542, uint32_t(2)); }); }), NM(432), SITE(40766)); truthy(t65548) ? t65548 : ({ Value t65544; t65544 = ({ const Value t65545 = get(land_33033, NM(309), SITE(40767)); const Value t65546 = get(t65545, NM(468), SITE(40768)); if (t65546.none()) goto L65543; ({ const Value t65547[] = {Value(X_33042), Value(z_33039)}; call(t65546, t65545, t65547, uint32_t(2)); }); }); L65543: t65544; }); }); truthy(t65553) ? t65553 : Value(!less(h4_33045, (truthy(get(R3_33044, NM(439), SITE(40774))) ? Value((Jmax(0.0, num(({ const Value t65552 = ({ Value t65550; t65550 = ({ const Value t65551 = get(R3_33044, NM(400), SITE(40769)); if (t65551.none()) goto L65549; get(t65551, NM(401), SITE(40770)); }); L65549: t65550; }); truthy(t65552) ? t65552 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_33044, NM(400), SITE(40773))) ? add(get(get(R3_33044, NM(400), SITE(40771)), NM(401), SITE(40772)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_33046 = ({ const Value t65554 = sc_33028; ({ const Value t65555[] = {Value(X_33042), out8_33031}; invoke(t65554, NM(156), SITE(40775), t65555, uint32_t(2)); }); }); double o_33047 = (30.0 - z_33039);
return made(SHAPE(603), {Value(X_33042), p_33046, Value(o_33047), ({ const Value t65556 = sc_33028; ({ const Value t65557[] = {p_33046, Value((-1.0)), Value((-o_33047)), Value(X_33042)}; invoke(t65556, NM(1147), SITE(40776), t65557, uint32_t(4)); }); })});
}
// q2 104263
Value f4070(Value p_33367, Value z_33368, Value at14_33297, Value sc_33294) { 
return ({ const Value t65982[] = {p_33367, Value((30.0 - num(z_33368))), f4068(p_33367, sc_33294)}; call(at14_33297, undefined, t65982, uint32_t(3)); });
}
// plain8 106650
Value f4151(double w_33800, double h4_33801, double belt2_33802, Value box10_33803) { 
double W8_33804 = (w_33800 / 2.0); Value sec6_33805 = (truthy(box10_33803) ? listed({listed({Value((W8_33804 * 0.8)), Value(26.0)}), listed({Value((W8_33804 * 0.97)), Value(34.0)}), listed({Value(W8_33804), Value(60.0)}), listed({Value(W8_33804), Value((h4_33801 * 0.93))}), listed({Value((W8_33804 * 0.97)), Value((h4_33801 * 0.98))}), listed({Value((W8_33804 * 0.8)), Value(h4_33801)}), listed({Value(0.0), Value(h4_33801)})}) : listed({listed({Value((W8_33804 * 0.78)), Value(16.0)}), listed({Value((W8_33804 * 0.92)), Value(22.0)}), listed({Value(W8_33804), Value(45.0)}), listed({Value((W8_33804 * 0.99)), Value((belt2_33802 * 0.85))}), listed({Value((W8_33804 * 0.93)), Value(belt2_33802)}), listed({Value((W8_33804 * 0.74)), Value((h4_33801 * 0.93))}), listed({Value((W8_33804 * 0.6)), Value((h4_33801 * 0.985))}), listed({Value((W8_33804 * 0.3)), Value(h4_33801)}), listed({Value(0.0), Value(h4_33801)})}));
Value glass3_33807 = glue({TX(1625), Value(((-W8_33804) * 0.68)), TX(25), Value((belt2_33802 + 2.0)), TX(2426), Value(((-W8_33804) * 0.56)), TX(25), Value((h4_33801 * 0.93)), TX(2426), Value((W8_33804 * 0.56)), TX(25), Value((h4_33801 * 0.93)), TX(2426), Value((W8_33804 * 0.68)), TX(25), Value((belt2_33802 + 2.0)), TX(2427)}); double low9_33808 = Jmin(belt2_33802, 100.0);
return made(SHAPE(621), {Value(w_33800), Value(h4_33801), Value(belt2_33802), sec6_33805, (truthy(box10_33803) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4157, "rear", 1, {box10_33803, glass3_33807, Value(h4_33801), Value(W8_33804), Value(low9_33808), sec6_33805}, 0)), Value(function(w4158, "front", 1, {box10_33803, Value(W8_33804), Value(h4_33801), glass3_33807, Value(low9_33808), sec6_33805}, 0))});
}
// out8 106651
Value f4152(Value q2_33809, Value sec6_33805) { 
return add(add(TX(1625), ({ const Value t66459 = ({ const Value t66457 = ({ Arr* t66450 = array(2); spread(t66450, ({ const Value t66451 = sec6_33805; ({ const Value t66452[] = {Value(function(w4153, "", 1, {}, 2))}; invoke(t66451, NM(41), SITE(41306), t66452, uint32_t(1)); }); })); spread(t66450, ({ const Value t66455 = ({ const Value t66454 = ({ const Value t66453 = sec6_33805; invoke(t66453, NM(197), SITE(41307), nullptr, uint32_t(0)); }); invoke(t66454, NM(187), SITE(41308), nullptr, uint32_t(0)); }); ({ const Value t66456[] = {Value(function(w4154, "", 1, {}, 2))}; invoke(t66455, NM(41), SITE(41309), t66456, uint32_t(1)); }); })); Value{t66450}; }); ({ const Value t66458[] = {Value(function(w4155, "", 1, {}, 2))}; invoke(t66457, NM(41), SITE(41310), t66458, uint32_t(1)); }); }); ({ const Value t66460[] = {TX(2426)}; invoke(t66459, NM(42), SITE(41311), t66460, uint32_t(1)); }); })), TX(2427));
}
// function 106651
Value w4153(const Call& c) { (void)c;     Value p_33810 = c[0]; 
return listed({element(p_33810, 0.0), element(p_33810, 1.0)});
}
// front 106662
Value w4158(const Call& c) { (void)c;   const Value box10_33803 = c.fn->held_()[0]; const double W8_33804 = num(c.fn->held_()[1]); const double h4_33801 = num(c.fn->held_()[2]); const Value glass3_33807 = c.fn->held_()[3]; const double low9_33808 = num(c.fn->held_()[4]); const Value sec6_33805 = c.fn->held_()[5];  Value P14_33815 = c[0]; 
(void)({ const Value t66481 = P14_33815; ({ const Value t66482[] = {f4152(undefined, sec6_33805)}; invoke(t66481, NM(166), SITE(41322), t66482, uint32_t(1)); }); });
(void)({ const Value t66483 = P14_33815; ({ const Value t66484[] = {(truthy(box10_33803) ? glue({TX(1625), Value(((-W8_33804) * 0.86)), TX(25), Value((h4_33801 * 0.45)), TX(2430), Value((W8_33804 * 1.72)), TX(2431), Value((h4_33801 * 0.3)), TX(2430), Value(((-W8_33804) * 1.72)), TX(2427)}) : glass3_33807), TX(1414)}; invoke(t66483, NM(166), SITE(41323), t66484, uint32_t(2)); }); });
(void)({ const Value t66485 = P14_33815; ({ const Value t66486[] = {TX(173), glue({TX(1625), Value((W8_33804 * 0.6)), TX(25), Value((low9_33808 * 0.62)), TX(2430), Value((W8_33804 * 0.3)), TX(2431), Value((low9_33808 * 0.16)), TX(2430), Value(((-W8_33804) * 0.3)), TX(2427)})}; invoke(t66485, NM(225), SITE(41324), t66486, uint32_t(2)); }); });
(void)({ const Value t66487 = P14_33815; ({ const Value t66488[] = {glue({TX(1625), Value(((-W8_33804) * 0.5)), TX(25), Value((low9_33808 * 0.3)), TX(2430), Value(W8_33804), TX(2431), Value((low9_33808 * 0.14)), TX(2430), Value((-W8_33804)), TX(2427)}), TX(1414)}; invoke(t66487, NM(166), SITE(41325), t66488, uint32_t(2)); }); });
(void)({ const Value t66489 = P14_33815; ({ const Value t66490[] = {glue({TX(1625), Value(((-W8_33804) * 0.8)), TX(2432), Value((W8_33804 * 1.6)), TX(2435), Value(((-W8_33804) * 1.6)), TX(2427)}), TX(2434)}; invoke(t66489, NM(166), SITE(41326), t66490, uint32_t(2)); }); });
return undefined;
}
// function 106945
Value w4205(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34145 = c[0]; 
return ({ Value t67403 = element(p_34145, 0.0); f4186(t67403, element(p_34145, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// function 107222
Value w4266(const Call& c) { (void)c;   const Value roof4_34042 = c.fn->held_()[0]; const double H6_34465 = num(c.fn->held_()[1]); Box* run9_34466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_34452 = c.fn->held_()[3]; const double dz_34456 = num(c.fn->held_()[4]); Box* best2_34467 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_34468 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_34475 = c[0]; Value i_34476 = c[1]; 
(void)(run9_34466->v = (truthy(({ const Value t67596 = ({ const Value t67595 = t_34475; !truthy(t67595) ? t67595 : Value(less(t_34475, add(roof4_34042, Value(((H6_34465 - num(roof4_34042)) * 0.55))), 1)); }); !truthy(t67596) ? t67596 : Value((!truthy(run9_34466->v) || (std::fabs((num(t_34475) - num(element(top2_34452, (num(i_34476) - 1.0))))) < 9.0))); })) ? add(run9_34466->v, Value(dz_34456)) : Value(0.0)));
if (({ Value t67597 = run9_34466->v; less(t67597, best2_34467->v, 1); })) {
{
(void)(best2_34467->v = run9_34466->v);
(void)(end_34468->v = i_34476);
}
}
return undefined;
}
// function 107253
Value w4273(const Call& c) { (void)c;     Value v_34519 = c[0]; 
return Value((num(v_34519) * 0.001));
}
// function 109604
Value w4340(const Call& c) { (void)c;     Value v_34778 = c[0]; 
return Value(((num(v_34778) * 0.22) + 6.0));
}
// y 131815
double f4443(double u_35470, double bow4_35463) { 
return ((-bow4_35463) * (1.0 - ((4.0 * u_35470) * u_35470)));
}
// wide4 135272
Value f4480(double cx_35679, double cy_35680, double rx_35681, double ry_35682, Value list4_35683, Value x_35662) { 
(void)({ const Value t70110 = x_35662; invoke(t70110, NM(54), SITE(43162), nullptr, uint32_t(0)); });
(void)({ const Value t70111 = x_35662; ({ const Value t70112[] = {Value(cx_35679), Value(cy_35680)}; invoke(t70111, NM(165), SITE(43163), t70112, uint32_t(2)); }); });
(void)({ const Value t70113 = x_35662; ({ const Value t70114[] = {Value(1.0), Value((ry_35682 / rx_35681))}; invoke(t70113, NM(137), SITE(43164), t70114, uint32_t(2)); }); });
Value g2_35684 = ({ const Value t70115 = x_35662; ({ const Value t70116[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_35681)}; invoke(t70115, NM(244), SITE(43165), t70116, uint32_t(6)); }); });
for (Walk t70117(list4_35683); t70117.next();) { const Value t70118 = listOf(t70117.now()); Value t_35685 = element(t70118, 0.0); Value c3_35686 = element(t70118, 1.0);
(void)({ const Value t70119 = g2_35684; ({ const Value t70120[] = {t_35685, c3_35686}; invoke(t70119, NM(234), SITE(43166), t70120, uint32_t(2)); }); });
}
(void)({ const Value t70121 = g2_35684; set(x_35662, NM(49), t70121, SITE(43167)); t70121; });
(void)({ const Value t70122 = x_35662; ({ const Value t70123[] = {Value((-rx_35681)), Value((-rx_35681)), Value((2.0 * rx_35681)), Value((2.0 * rx_35681))}; invoke(t70122, NM(243), SITE(43168), t70123, uint32_t(4)); }); });
(void)({ const Value t70124 = x_35662; invoke(t70124, NM(61), SITE(43169), nullptr, uint32_t(0)); });
return undefined;
}
// function 140768
Value w4513(const Call& c) { (void)c;   const double top2_35854 = num(c.fn->held_()[0]);  Value own8_35867 = c[0]; 
return Value(function(w4514, "", 2, {own8_35867, Value(top2_35854)}, 2));
}
// function 140792
Value w4517(const Call& c) { Globals& G = *now_; (void)c;     Value v_35887 = c[0]; 
return Value(({ double t70511 = G.COLD_4234; (t70511 * num(({ const Value t70510[] = {v_35887, Value(G.FILM_4233)}; call(G.wetShare_4239, undefined, t70510, uint32_t(2)); }))); }));
}
// restOf 143615
Value f4624(Value c2_36301, Box* round53_35963, Box* HANDS2_35931) { Globals& G = *now_; 
Value l_36302 = ({ const Value t71440 = get(({ Value t71439 = G.KITS_163; element(t71439, get(get(c2_36301, NM(428), SITE(44363)), NM(117), SITE(44364))); }), NM(602), SITE(44365)); ({ const Value t71441[] = {Value(function(w4625, "", 1, {c2_36301}, 2))}; invoke(t71440, NM(4), SITE(44366), t71441, uint32_t(1)); }); });
return made(SHAPE(701), {({ const Value t71442[] = {({ const Value t71443 = l_36302; ({ const Value t71444[] = {Value(function(w4626, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0)}, 2)), Value(0.0)}; invoke(t71443, NM(478), SITE(44367), t71444, uint32_t(2)); }); })}; call(round53_35963->v, undefined, t71442, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t71445 = l_36302; ({ const Value t71446[] = {Value(function(w4627, "", 2, {}, 2)), Value(0.0)}; invoke(t71445, NM(478), SITE(44368), t71446, uint32_t(2)); }); })) / 8.0))))});
}
// function 144708
Value w4736(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36652 = c.fn->held_()[0];  Value id2_36660 = c[0]; 
return Value(({ Value t72590 = get(element(get(s2_36652, NM(1877), SITE(45357)), id2_36660), NM(904), SITE(45358)); less(t72590, ({ const Value t72589[] = {s2_36652}; call(G.stamp2_4429, undefined, t72589, uint32_t(1)); }), 2); }));
}
// function 144747
Value w4742(const Call& c) { Globals& G = *now_; (void)c;   const Value p_36694 = c.fn->held_()[0];  Value x_36695 = c[0]; 
return Value(!equal(get(({ Value t72694 = G.FAULTS_4360; element(t72694, get(x_36695, NM(166), SITE(45452))); }), NM(1736), SITE(45453)), p_36694));
}
// function 146321
Value w4810(const Call& c) { (void)c;     Value x_36955 = c[0]; 
return ({ const Value t73896 = regex(TX(3262), ""); ({ const Value t73897[] = {x_36955}; invoke(t73896, NM(196), SITE(46732), t73897, uint32_t(1)); }); });
}
// finishLadder 146342
Value f4814(Value s2_36961, Value e_36962) { Globals& G = *now_; 
if (truthy(get(e_36962, NM(2024), SITE(46736)))) {
{
(void)({ const Value t73901 = TX(2726); set(e_36962, NM(2046), t73901, SITE(46737)); t73901; });
if (truthy(get(e_36962, NM(2002), SITE(46738)))) {
(void)({ const Value t73902[] = {s2_36961, e_36962, get(e_36962, NM(2002), SITE(46739)), Value(2.0)}; call(G.gain_4524, undefined, t73902, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_36963 = (equal(get(e_36962, NM(1717), SITE(46740)), TX(3110)) || equal(get(e_36962, NM(1717), SITE(46741)), TX(3120)));
if ((!wonIt_36963 && ({ Value t73903 = get(e_36962, NM(2033), SITE(46742)); !equal(t73903, get(e_36962, NM(40), SITE(46743))); }))) {
(void)({ const Value t73904[] = {s2_36961, e_36962, get(e_36962, NM(2002), SITE(46744)), Value(10.0)}; call(G.gain_4524, undefined, t73904, uint32_t(4)); });
}
if (truthy(get(e_36962, NM(2034), SITE(46745)))) {
{
(void)({ const Value t73905 = get(e_36962, NM(2002), SITE(46746)); set(e_36962, NM(2046), t73905, SITE(46747)); t73905; });
(void)({ const Value t73906[] = {s2_36961, e_36962, get(e_36962, NM(2002), SITE(46748)), Value(5.0)}; call(G.gain_4524, undefined, t73906, uint32_t(4)); });
return undefined;
}
}
Value l_36964 = f4778(s2_36961, e_36962, (wonIt_36963 ? TX(2726) : get(e_36962, NM(2002), SITE(46749))));
while (less(lengthOf(l_36964, SITE(46750)), Value(1.0), 1)) {
{
Value next3_36965 = Value(array());
{ double j_36966 = 0.0;
for (; ({ double t73908 = j_36966; less(Value(t73908), lengthOf(l_36964, SITE(46751)), 0); }); (void)(j_36966 = (j_36966 + 2.0))) {
{
Value x_36967 = ({ Value t73909 = l_36964; element(t73909, j_36966); }); Value y_36968 = ({ Value t73910 = l_36964; element(t73910, (j_36966 + 1.0)); }); Value w_36969 = (equal(x_36967, TX(2726)) ? y_36968 : (equal(y_36968, TX(2726)) ? x_36967 : f4780(s2_36961, e_36962, x_36967, y_36968)));
(void)({ const Value t73911[] = {s2_36961, e_36962, w_36969, Value(10.0)}; call(G.gain_4524, undefined, t73911, uint32_t(4)); });
if (((equal(lengthOf(l_36964, SITE(46752)), Value(2.0)) && !equal(x_36967, TX(2726))) && !equal(y_36968, TX(2726)))) {
(void)({ const Value t73912[] = {s2_36961, e_36962, (equal(w_36969, x_36967) ? y_36968 : x_36967), Value(2.0)}; call(G.gain_4524, undefined, t73912, uint32_t(4)); });
}
(void)({ const Value t73913 = next3_36965; ({ const Value t73914[] = {w_36969}; invoke(t73913, NM(5), SITE(46753), t73914, uint32_t(1)); }); });
}
} }
(void)(l_36964 = next3_36965);
}
}
(void)({ const Value t73915 = element(l_36964, 0.0); set(e_36962, NM(2046), t73915, SITE(46754)); t73915; });
(void)({ const Value t73916[] = {s2_36961, e_36962, element(l_36964, 0.0), Value(5.0)}; call(G.gain_4524, undefined, t73916, uint32_t(4)); });
return undefined;
}
// function 147378
Value w4893(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37190 = c.fn->held_()[0]; const Value h4_37191 = c.fn->held_()[1]; const Value lo_37200 = c.fn->held_()[2]; const Value up6_37199 = c.fn->held_()[3]; const Value d_37195 = c.fn->held_()[4]; const Value wet6_37197 = c.fn->held_()[5]; const Value t_37193 = c.fn->held_()[6]; const Value where_37194 = c.fn->held_()[7]; const double g_37202 = num(c.fn->held_()[8]); const Value dim10_37201 = c.fn->held_()[9]; const Value s2_37192 = c.fn->held_()[10];  Value p2_37208 = c[0]; 
(void)({ const Value t74737 = p2_37208; ({ const Value t74738[] = {Value(0.0), Value(0.0), w_37190, h4_37191, ({ const Value t74739 = p2_37208; ({ const Value t74740[] = {Value(0.0), Value(0.0), Value(0.0), h4_37191, listed({Value(0.0), ({ const Value t74741[] = {lo_37200}; call(G.css8_4572, undefined, t74741, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t74742[] = {up6_37199}; call(G.css8_4572, undefined, t74742, uint32_t(1)); })})}; invoke(t74739, NM(201), SITE(47463), t74740, uint32_t(6)); }); }), Value(0.0)}; invoke(t74737, NM(108), SITE(47464), t74738, uint32_t(6)); }); });
if ((less(d_37195, Value(0.35), 0) && !truthy(wet6_37197))) {
{ double n3_37209 = 0.0;
for (; (n3_37209 < 9.0); (n3_37209 = (n3_37209 + 1.0))) {
(void)({ const Value t74744 = p2_37208; ({ const Value t74745[] = {Value(((Jmod((n3_37209 * 37.0), 100.0) / 100.0) * num(w_37190))), Value((num(h4_37191) * (0.55 + (Jmod((n3_37209 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3516), Value(({ double t74747 = ((0.35 - num(d_37195)) * 2.0); (t74747 * (0.6 + (0.4 * std::sin(({ double t74746 = (num(t_37193) * 2.0); (t74746 + n3_37209); }))))); })), TX(76)}), Value(0.0)}; invoke(t74744, NM(108), SITE(47465), t74745, uint32_t(6)); }); });
} }
}
{ double n3_37210 = 0.0;
for (; (n3_37210 < 3.0); (n3_37210 = (n3_37210 + 1.0))) {
{
double a2_37211 = ((Jmod(({ double t74750 = (n3_37210 * 0.41); (t74750 + ({ double t74749 = (num(t_37193) * 0.006); (t74749 * (1.0 + (n3_37210 * 0.3))); })); }), 1.4) - 0.2) * num(w_37190));
for (Walk t74751(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t74751.next();) { const Value t74752 = listOf(t74751.now()); Value x_37212 = element(t74752, 0.0); Value y_37213 = element(t74752, 1.0); Value r_37214 = element(t74752, 2.0);
(void)({ const Value t74753 = p2_37208; ({ const Value t74754[] = {add(Value(a2_37211), x_37212), add(Value((num(h4_37191) * (0.78 - (n3_37210 * 0.1)))), y_37213), r_37214, Value((num(r_37214) * 0.45)), ({ const Value t74755[] = {({ const Value t74756[] = {lo_37200, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_37195)))}; call(G.mixc11_4571, undefined, t74756, uint32_t(3)); }), Value(0.55)}; call(G.css8_4572, undefined, t74755, uint32_t(2)); }), Value(0.0)}; invoke(t74753, NM(599), SITE(47466), t74754, uint32_t(6)); }); });
}
}
} }
if (equal(where_37194, TX(2693))) {
{
(void)({ const Value t74757 = p2_37208; ({ const Value t74758[] = {glue({TX(1625), Value((num(w_37190) * 0.62)), TX(190), Value(g_37202), TX(1604), Value((num(h4_37191) * 0.55)), TX(1878), Value((num(w_37190) * 0.8)), TX(190), Value((num(h4_37191) * 0.7)), TX(1878), w_37190, TX(190), Value((num(h4_37191) * 0.56)), TX(1604), Value(g_37202), TX(3439)}), f4891(listed({Value(120.0), Value(84.0), Value(70.0)}), d_37195), Value(0.0)}; invoke(t74757, NM(766), SITE(47467), t74758, uint32_t(3)); }); });
(void)({ const Value t74759 = p2_37208; ({ const Value t74760[] = {Value((num(w_37190) * 0.74)), Value((num(h4_37191) * 0.36)), Value(0.1), Value(0.12), (less(d_37195, Value(0.4), 0) ? TX(3517) : f4891(listed({Value(70.0), Value(80.0), Value(88.0)}), d_37195)), Value(0.0)}; invoke(t74759, NM(108), SITE(47468), t74760, uint32_t(6)); }); });
(void)({ const Value t74761 = p2_37208; ({ const Value t74762[] = {glue({TX(1625), Value((num(w_37190) * 0.2)), TX(190), Value(g_37202), TX(1507), Value((num(w_37190) * 0.1)), TX(190), Value((num(h4_37191) * 0.5)), TX(190), Value(((num(w_37190) * 0.2) + (0.01 * std::sin(num(t_37193))))), TX(190), Value((num(h4_37191) * 0.82)), TX(1507), Value((num(w_37190) * 0.3)), TX(190), Value((num(h4_37191) * 0.5)), TX(190), Value((num(w_37190) * 0.24)), TX(190), Value(g_37202), TX(3439)}), f4891(listed({Value(74.0), Value(98.0), Value(62.0)}), d_37195), Value(0.0)}; invoke(t74761, NM(766), SITE(47469), t74762, uint32_t(3)); }); });
{ double a2_37215 = 0.0;
for (; less(Value(a2_37215), w_37190, 0); (void)(a2_37215 = (a2_37215 + 0.075))) {
(void)({ const Value t74764 = p2_37208; ({ const Value t74765[] = {Value(a2_37215), Value((g_37202 - 0.02)), Value(0.062), Value(({ double t74766 = (num(h4_37191) * 0.2); (t74766 + (Jmod((a2_37215 * 40.0), 3.0) * 0.004)); })), f4891(listed({Value(128.0), Value(112.0), Value(92.0)}), d_37195), Value(0.0)}; invoke(t74764, NM(108), SITE(47470), t74765, uint32_t(6)); }); });
} }
(void)({ const Value t74767 = p2_37208; ({ const Value t74768[] = {Value(0.0), Value(0.0), w_37190, Value(g_37202), f4891(listed({Value(126.0), Value(120.0), Value(108.0)}), d_37195), Value(0.0)}; invoke(t74767, NM(108), SITE(47471), t74768, uint32_t(6)); }); });
if (!equal(get(s2_37192, NM(1662), SITE(47472)), Value(false))) {
(void)f4895(p2_37208, g_37202, equal(get(s2_37192, NM(1662), SITE(47473)), TX(2587)), dim10_37201);
}
if (truthy(get(s2_37192, NM(1422), SITE(47474)))) {
(void)({ const Value t74769[] = {p2_37208, Value((num(w_37190) * 0.6)), Value((g_37202 * 0.38)), Value(0.135), get(s2_37192, NM(1422), SITE(47475)), get(s2_37192, NM(908), SITE(47476))}; call(G.wreck_6304, undefined, t74769, uint32_t(6)); });
}
if ((!equal(get(s2_37192, NM(1662), SITE(47477)), Value(false)) && less(d_37195, Value(0.35), 0))) {
(void)({ const Value t74770 = p2_37208; ({ const Value t74771[] = {Value(0.2), Value((g_37202 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t74770, NM(288), SITE(47478), t74771, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t74772(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t74772.next();) { const Value t74773 = listOf(t74772.now()); Value a2_37217 = element(t74773, 0.0); Value b_37218 = element(t74773, 1.0); Value z_37219 = element(t74773, 2.0);
{
(void)({ const Value t74774 = p2_37208; ({ const Value t74775[] = {Value((num(a2_37217) * num(w_37190))), Value(g_37202), Value((num(b_37218) * num(w_37190))), Value(((num(z_37219) * num(h4_37191)) - g_37202)), f4891(({ const Value t74777 = ({ Value t74776 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t74776, double(i32((num(a2_37217) * 4.0)) | i32(0.0))); }); truthy(t74777) ? t74777 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_37195), Value(0.0)}; invoke(t74774, NM(108), SITE(47479), t74775, uint32_t(6)); }); });
{ double y_37220 = (g_37202 + 0.07);
for (; ({ double t74779 = y_37220; (t74779 < ((num(z_37219) * num(h4_37191)) - 0.06)); }); (void)(y_37220 = (y_37220 + 0.12))) {
{ double u2_37221 = ((num(a2_37217) * num(w_37190)) + 0.04);
for (; ({ double t74781 = u2_37221; (t74781 < ((num(add(a2_37217, b_37218)) * num(w_37190)) - 0.05)); }); (void)(u2_37221 = (u2_37221 + 0.09))) {
(void)({ const Value t74782 = p2_37208; ({ const Value t74783[] = {Value(u2_37221), Value(y_37220), Value(0.04), Value(0.06), (truthy(({ const bool t74785 = less(d_37195, Value(0.45), 0); !t74785 ? Value(t74785) : Value(Jmod(double(i32(({ double t74784 = (u2_37221 * 97.0); (t74784 + (y_37220 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3517) : f4891(listed({Value(64.0), Value(76.0), Value(86.0)}), d_37195)), Value(0.0)}; invoke(t74782, NM(108), SITE(47480), t74783, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t74786 = p2_37208; ({ const Value t74787[] = {Value(0.0), Value(0.0), w_37190, Value(g_37202), f4891(listed({Value(92.0), Value(96.0), Value(98.0)}), d_37195), Value(0.0)}; invoke(t74786, NM(108), SITE(47481), t74787, uint32_t(6)); }); });
(void)({ const Value t74788 = p2_37208; ({ const Value t74789[] = {Value(0.0), Value((g_37202 - 0.012)), w_37190, Value(0.024), f4891(listed({Value(150.0), Value(150.0), Value(146.0)}), d_37195), Value(0.0)}; invoke(t74788, NM(108), SITE(47482), t74789, uint32_t(6)); }); });
double u_37216 = (Jmod(num(t_37193), 23.0) / 6.0);
if ((u_37216 < 1.0)) {
(void)({ const Value t74790 = p2_37208; ({ const Value t74791[] = {({ Value t74792 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t74792, Jmod(std::floor((num(t_37193) / 23.0)), 4.0)); }), ({ const Value t74793[] = {Value((-0.7)), add(w_37190, Value(0.2)), Value(u_37216)}; call(G.mix5_1329, undefined, t74793, uint32_t(3)); }), Value((g_37202 * 0.35)), Value(0.15), made(SHAPE(790), {Value(Jmod(std::floor((num(t_37193) / 23.0)), 2.0)), Value(1.0), Value(((-u_37216) * 50.0)), Value(less(d_37195, Value(0.4), 0))})}; invoke(t74790, NM(910), SITE(47483), t74791, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t74795 = get(s2_37192, NM(74), SITE(47484)); !truthy(t74795) ? t74795 : Value(({ Value t74794 = get(get(s2_37192, NM(74), SITE(47485)), NM(104), SITE(47486)); !equal(t74794, ({ 0.0; undefined; })); })); }))) {
{
double u_37222 = ((num(t_37193) - num(get(get(s2_37192, NM(74), SITE(47487)), NM(104), SITE(47488)))) / 7.0);
if (((u_37222 > 0.0) && (u_37222 < 1.0))) {
(void)({ const Value t74796 = p2_37208; ({ const Value t74797[] = {get(get(s2_37192, NM(74), SITE(47489)), NM(92), SITE(47490)), ({ const Value t74798[] = {add(w_37190, Value(0.1)), Value((-0.8)), Value(u_37222)}; call(G.mix5_1329, undefined, t74798, uint32_t(3)); }), Value((g_37202 * 0.12)), Value(0.17), made(SHAPE(791), {({ const Value t74799 = get(get(s2_37192, NM(74), SITE(47491)), NM(1002), SITE(47492)); truthy(t74799) ? t74799 : Value(0.0); }), Value(1.0), Value((u_37222 * 40.0)), Value(1.0), Value(less(d_37195, Value(0.4), 0))})}; invoke(t74796, NM(910), SITE(47493), t74797, uint32_t(5)); }); });
}
}
}
if (equal(wet6_37197, Value(1.0))) {
{ double n3_37223 = 0.0;
for (; (n3_37223 < 34.0); (n3_37223 = (n3_37223 + 1.0))) {
{
double a2_37224 = ((Jmod((n3_37223 * 61.0), 100.0) / 100.0) * num(w_37190)); double b_37225 = (num(h4_37191) - Jmod(({ double t74801 = ((Jmod((n3_37223 * 37.0), 100.0) / 100.0) * num(h4_37191)); (t74801 + (num(t_37193) * 2.6)); }), num(h4_37191)));
(void)({ const Value t74802 = p2_37208; ({ const Value t74803[] = {listed({listed({Value(a2_37224), Value(b_37225)}), listed({Value((a2_37224 - 0.008)), Value((b_37225 - 0.05))})}), TX(3518), Value(0.004)}; invoke(t74802, NM(168), SITE(47494), t74803, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_37197, Value(2.0))) {
{ double n3_37226 = 0.0;
for (; (n3_37226 < 34.0); (n3_37226 = (n3_37226 + 1.0))) {
{
double a2_37227 = Jmod(({ double t74806 = ((Jmod((n3_37226 * 61.0), 100.0) / 100.0) * num(w_37190)); (t74806 + (0.03 * std::sin(({ double t74805 = (num(t_37193) * 0.8); (t74805 + n3_37226); })))); }), num(w_37190)); double b_37228 = (num(h4_37191) - Jmod(({ double t74808 = ((Jmod((n3_37226 * 37.0), 100.0) / 100.0) * num(h4_37191)); (t74808 + ({ double t74807 = (num(t_37193) * 0.22); (t74807 * (1.0 + (Jmod(n3_37226, 3.0) * 0.2))); })); }), num(h4_37191)));
(void)({ const Value t74809 = p2_37208; ({ const Value t74810[] = {Value(a2_37227), Value(b_37228), Value(0.012), Value(0.012), TX(3519), Value(0.0)}; invoke(t74809, NM(108), SITE(47495), t74810, uint32_t(6)); }); });
}
} }
}
if (equal(wet6_37197, Value(3.0))) {
(void)({ const Value t74811 = p2_37208; ({ const Value t74812[] = {Value(0.0), Value(0.0), w_37190, h4_37191, ({ const Value t74813[] = {({ const Value t74814[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_37195}; call(G.mixc11_4571, undefined, t74814, uint32_t(3)); }), Value(0.62)}; call(G.css8_4572, undefined, t74813, uint32_t(2)); }), Value(0.0)}; invoke(t74811, NM(108), SITE(47496), t74812, uint32_t(6)); }); });
}
if (equal(wet6_37197, Value(2.0))) {
(void)({ const Value t74815 = p2_37208; ({ const Value t74816[] = {Value(0.0), Value(0.0), w_37190, Value((g_37202 * 0.5)), f4891(listed({Value(232.0), Value(238.0), Value(242.0)}), d_37195), Value(0.0)}; invoke(t74815, NM(108), SITE(47497), t74816, uint32_t(6)); }); });
}
return undefined;
}
// function 148166
Value w4970(const Call& c) { (void)c;   const Value P14_37478 = c.fn->held_()[0];  Value p2_37494 = c[0]; 
return ({ const Value t75354 = p2_37494; ({ const Value t75355[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_37478, NM(6), SITE(47868)), NM(508), SITE(47869)), NM(30), SITE(47870)), Value(0.1)), Value(0.05), TX(3653)}; invoke(t75354, NM(108), SITE(47871), t75355, uint32_t(5)); }); });
}
// function 148987
Value w5045(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37768 = c[0]; 
(void)({ const Value t75979 = p2_37768; ({ const Value t75980[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(3775)}; invoke(t75979, NM(108), SITE(48205), t75980, uint32_t(5)); }); });
(void)({ const Value t75981 = G.HAM_4667; ({ const Value t75982[] = {Value(function(w5046, "", 2, {p2_37768}, 2))}; invoke(t75981, NM(12), SITE(48206), t75982, uint32_t(1)); }); });
return undefined;
}
// function 149850
Value w5118(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38034 = c[0]; 
(void)({ const Value t76652 = p2_38034; ({ const Value t76653[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t76652, NM(289), SITE(48576), t76653, uint32_t(3)); }); });
(void)({ const Value t76654 = p2_38034; ({ const Value t76655[] = {TX(3867), ({ const Value t76656 = p2_38034; ({ const Value t76657[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t76658[] = {TX(3868)}; call(dim10_37963, undefined, t76658, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t76659[] = {TX(3869)}; call(dim10_37963, undefined, t76659, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t76660[] = {TX(3726)}; call(dim10_37963, undefined, t76660, uint32_t(1)); })})}; invoke(t76656, NM(201), SITE(48577), t76657, uint32_t(7)); }); })}; invoke(t76654, NM(766), SITE(48578), t76655, uint32_t(2)); }); });
(void)({ const Value t76661 = p2_38034; ({ const Value t76662[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t76663[] = {TX(1679)}; call(dim10_37963, undefined, t76663, uint32_t(1)); })}; invoke(t76661, NM(108), SITE(48579), t76662, uint32_t(5)); }); });
return undefined;
}
// function 150597
Value w5163(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38177 = c[0]; 
return ({ const Value t77250[] = {p2_38177, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(3964), TX(3598)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(3970), TX(3995)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(3996), TX(3752)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(3918), TX(3997)})})}; call(G.tins_1382, undefined, t77250, uint32_t(2)); });
}
// function 150717
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_38220 = c.fn->held_()[0];  Value p3_38223 = c[0]; 
return ({ const Value t77435[] = {p3_38223, q2_38220}; call(G.box4_1381, undefined, t77435, uint32_t(2)); });
}
// function 151220
Value w5219(const Call& c) { (void)c;     Value p2_38305 = c[0]; 
return f1717(p2_38305, Value(15.0), made(SHAPE(325), {Value(0.0), TX(4104)}));
}
// folds2 151936
Value f5276(Value c2_38469, Value d_38470) { 
const Value t78096 = c2_38469; needObject(t78096); Value P14_38471 = get(t78096, NM(614), SITE(49313)); Value G15_38472 = get(t78096, NM(404), SITE(49314)); Value X_38473 = add(get(G15_38472, NM(512), SITE(49315)), Value(0.42)); double t0_38474 = 5.0; double t1_38475 = 6.5; double len_38476 = 15.4; Value f3_38477 = get(G15_38472, NM(336), SITE(49316)); double mid6_38478 = (num(add(add(get(G15_38472, NM(514), SITE(49317)), X_38473), Value(1.05))) / 2.0);
return made(SHAPE(851), {Value(len_38476), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len_38476 - 0.1)), Value(function(w5277, "view", 1, {Value(mid6_38478), f3_38477}, 2)), listed({listed({Value(1.4), TX(2620), TX(4146)}), listed({Value(9.0), TX(2620), TX(4147)})}), listed({listed({Value(0.8), TX(4148), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4148), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4148), Value(1.0), Value(0.3)}), listed({Value((t0_38474 - 0.3)), TX(4149), Value(6.0), Value(0.7), Value(t1_38475)}), listed({Value(t1_38475), TX(4150), Value(3.0), Value(0.7)}), listed({Value((t1_38475 + 0.01)), TX(3682), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1005), Value(0.0), Value(0.3)})}), Value(function(w5278, "at", 1, {Value(t0_38474), Value(t1_38475), X_38473, G15_38472, d_38470, f3_38477}, 0))});
}
Value w5276(const Call& c) { (void)c;  return Value(f5276(c[0], c[1])); }
// function 152014
Value w5299(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38548 = c.fn->held_()[0];  Value q2_38555 = c[0]; 
return ({ const Value t78205[] = {t_38548, q2_38555, add(q2_38555, Value(0.35))}; call(G.on6_4774, undefined, t78205, uint32_t(3)); });
}
// function 152421
Value w5415(const Call& c) { (void)c;   const double l_38955 = num(c.fn->held_()[0]); const double W8_38957 = num(c.fn->held_()[1]); const Value high4_38947 = c.fn->held_()[2]; const double r_38956 = num(c.fn->held_()[3]); const Value V3_38942 = c.fn->held_()[4]; const Value G15_38946 = c.fn->held_()[5]; const Value k_38952 = c.fn->held_()[6]; const Value wx_38948 = c.fn->held_()[7];  Value p2_38958 = c[0]; 
(void)({ const Value t78907 = p2_38958; ({ const Value t78908[] = {Value(l_38955), Value(0.42), Value(W8_38957), Value((num(high4_38947) - 0.42)), ({ const Value t78909 = p2_38958; ({ const Value t78910[] = {Value(0.0), Value(0.42), Value(0.0), high4_38947, listed({Value(0.0), TX(1644)}), listed({Value(0.5), TX(1639)}), listed({Value(1.0), TX(1541)})}; invoke(t78909, NM(201), SITE(49913), t78910, uint32_t(7)); }); }), Value(0.0)}; invoke(t78907, NM(108), SITE(49914), t78908, uint32_t(6)); }); });
{ double a2_38962 = (std::ceil((l_38955 / 1.15)) * 1.15);
for (; (a2_38962 < r_38956); (void)(a2_38962 = (a2_38962 + 1.15))) {
{
(void)({ const Value t78912 = p2_38958; ({ const Value t78913[] = {listed({listed({Value(a2_38962), Value(0.42)}), listed({Value(a2_38962), high4_38947})}), TX(4228), Value(0.012)}; invoke(t78912, NM(168), SITE(49915), t78913, uint32_t(3)); }); });
(void)({ const Value t78914 = p2_38958; ({ const Value t78915[] = {listed({listed({Value((a2_38962 + 0.014)), Value(0.42)}), listed({Value((a2_38962 + 0.014)), high4_38947})}), TX(1631), Value(0.008)}; invoke(t78914, NM(168), SITE(49916), t78915, uint32_t(3)); }); });
}
} }
(void)({ const Value t78916 = p2_38958; ({ const Value t78917[] = {Value(l_38955), Value(0.0), Value(W8_38957), Value(0.42), ({ const Value t78918 = p2_38958; ({ const Value t78919[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4229)}), listed({Value(1.0), TX(4230)})}; invoke(t78918, NM(201), SITE(49917), t78919, uint32_t(6)); }); }), Value(0.0)}; invoke(t78916, NM(108), SITE(49918), t78917, uint32_t(6)); }); });
(void)({ const Value t78920 = p2_38958; ({ const Value t78921[] = {listed({listed({Value(l_38955), Value(0.42)}), listed({Value(r_38956), Value(0.42)})}), TX(4022), Value(0.014)}; invoke(t78920, NM(168), SITE(49919), t78921, uint32_t(3)); }); });
double u_38959 = 2.3;
{ double a2_38963 = (std::floor((l_38955 / u_38959)) * u_38959);
for (; (a2_38963 < r_38956); (void)(a2_38963 = (a2_38963 + u_38959))) {
{
(void)({ const Value t78923 = p2_38958; ({ const Value t78924[] = {Value((a2_38963 + 0.08)), Value((num(high4_38947) - 0.62)), Value((u_38959 - 0.16)), Value(0.44), TX(4231), Value(1.0), Value(0.02)}; invoke(t78923, NM(108), SITE(49920), t78924, uint32_t(7)); }); });
for (Walk t78925(listed({Value(0.1), Value(0.2), Value(0.3)})); t78925.next();) { Value q2_38964 = t78925.now();
(void)({ const Value t78926 = p2_38958; ({ const Value t78927[] = {Value((a2_38963 + 0.16)), add(add(Value((num(high4_38947) - 0.62)), q2_38964), Value(0.01)), Value((u_38959 - 0.32)), Value(0.035), TX(259), Value(0.0), Value(0.017)}; invoke(t78926, NM(108), SITE(49921), t78927, uint32_t(7)); }); });
}
(void)({ const Value t78928 = p2_38958; ({ const Value t78929[] = {Value((a2_38963 + 0.08)), Value((num(high4_38947) - 0.62)), Value((u_38959 - 0.16)), Value(0.44), null, TX(4232), Value(0.02), Value(0.02)}; invoke(t78928, NM(108), SITE(49922), t78929, uint32_t(8)); }); });
}
} }
(void)({ const Value t78930 = p2_38958; ({ const Value t78931[] = {Value(l_38955), Value((num(high4_38947) - 0.12)), Value(W8_38957), Value(0.12), TX(4233), Value(1.0)}; invoke(t78930, NM(108), SITE(49923), t78931, uint32_t(6)); }); });
{ double a2_38965 = (std::floor((l_38955 / 0.6)) * 0.6);
for (; (a2_38965 < r_38956); (void)(a2_38965 = (a2_38965 + 0.6))) {
(void)({ const Value t78933 = p2_38958; ({ const Value t78934[] = {listed({listed({Value(a2_38965), Value((num(high4_38947) - 0.12))}), listed({Value(a2_38965), high4_38947})}), TX(4234), Value(0.012)}; invoke(t78933, NM(168), SITE(49924), t78934, uint32_t(3)); }); });
} }
(void)({ const Value t78935 = p2_38958; ({ const Value t78936[] = {Value(l_38955), high4_38947, Value(W8_38957), Value(3.0), TX(1611), Value(1.0)}; invoke(t78935, NM(108), SITE(49925), t78936, uint32_t(6)); }); });
(void)({ const Value t78937 = p2_38958; ({ const Value t78938[] = {Value(l_38955), add(high4_38947, Value(0.16)), Value(W8_38957), Value(0.03), TX(356), Value(0.0)}; invoke(t78937, NM(108), SITE(49926), t78938, uint32_t(6)); }); });
Value mid6_38960 = (({ Value t78939 = get(V3_38942, NM(1039), SITE(49928)); equal(t78939, ({ 0.0; undefined; })); }) ? get(G15_38946, NM(110), SITE(49927)) : Value((l_38955 + (W8_38957 / 2.0)))); double s2_38961 = 0.3;
if (({ Value t78940 = add(high4_38947, Value(0.95)); less(t78940, Value(((num(get(V3_38942, NM(33), SITE(49929))) / num(k_38952)) + 0.1)), 0); })) {
{
(void)({ const Value t78941 = p2_38958; ({ const Value t78942[] = {Value((num(mid6_38960) - 1.35)), add(high4_38947, Value(0.3)), Value(2.7), Value(0.46), TX(3903), Value(1.0), Value(0.02)}; invoke(t78941, NM(108), SITE(49930), t78942, uint32_t(7)); }); });
(void)({ const Value t78943 = p2_38958; ({ const Value t78944[] = {TX(4235), mid6_38960, add(high4_38947, Value(0.43)), Value(s2_38961), TX(3427)}; invoke(t78943, NM(104), SITE(49931), t78944, uint32_t(5)); }); });
}
}
(void)({ const Value t78945 = p2_38958; ({ const Value t78946[] = {Value((num(wx_38948) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1618), Value(1.0), Value(0.03)}; invoke(t78945, NM(108), SITE(49932), t78946, uint32_t(7)); }); });
(void)({ const Value t78947 = p2_38958; ({ const Value t78948[] = {wx_38948, Value(1.12), Value(0.8), Value(0.82), TX(4236), Value(0.0)}; invoke(t78947, NM(108), SITE(49933), t78948, uint32_t(6)); }); });
(void)({ const Value t78949 = p2_38958; ({ const Value t78950[] = {wx_38948, Value(1.12), Value(0.8), Value(0.82), Value(function(w5416, "", 1, {wx_38948}, 2))}; invoke(t78949, NM(262), SITE(49934), t78950, uint32_t(5)); }); });
return undefined;
}
// function 152446
Value w5416(const Call& c) { (void)c;   const Value wx_38948 = c.fn->held_()[0];  Value p3_38966 = c[0]; 
(void)({ const Value t78951 = p3_38966; ({ const Value t78952[] = {wx_38948, Value(1.12), Value(0.8), Value(0.82), ({ const Value t78953 = p3_38966; ({ const Value t78954[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4237)}), listed({Value(1.0), TX(4238)})}; invoke(t78953, NM(201), SITE(49935), t78954, uint32_t(6)); }); }), Value(0.0)}; invoke(t78951, NM(108), SITE(49936), t78952, uint32_t(6)); }); });
return undefined;
}
// function 152528
Value w5427(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38977 = c.fn->held_()[0]; const Value n3_38978 = c.fn->held_()[1]; const Value nx_39003 = c.fn->held_()[2]; const double wait_38986 = num(c.fn->held_()[3]); const Value r_38983 = c.fn->held_()[4]; const Value c2_38976 = c.fn->held_()[5];  Value p2_39016 = c[0]; 
return ({ const Value t79041[] = {p2_39016, get(G15_38977, NM(92), SITE(49973)), n3_38978, Value(((-(num(nx_39003) - wait_38986)) / num(r_38983))), get(c2_38976, NM(1002), SITE(49974))}; call(G.wheel3_1343, undefined, t79041, uint32_t(5)); });
}
// visit2 153591
Value f5524(Value mem_39362, Value room7_39363, Value q2_39364) { Globals& G = *now_; 
Value n3_39365 = ({ Value t79642 = ({ const Value t79640 = mem_39362; Value t79639 = get(t79640, NM(2161), SITE(50303)); if (!truthy(t79639)) { t79639 = Value(object()); set(t79640, NM(2161), t79639, SITE(50304)); } t79639; }); ({ const Value t79641 = add(({ const Value t79638 = element(get(mem_39362, NM(2161), SITE(50302)), room7_39363); truthy(t79638) ? t79638 : Value(0.0); }), Value(1.0)); put(t79642, room7_39363, t79641); t79641; }); }); Value R3_39366 = ({ const Value t79643[] = {({ Value t79648 = ({ double t79645 = (num(n3_39365) * 7.0); add(Value(t79645), ({ const Value t79644 = element(made(SHAPE(955), {Value(3.0), Value(5.0), Value(11.0)}), room7_39363); truthy(t79644) ? t79644 : Value(0.0); })); }); add(t79648, Value((num(({ const Value t79647 = mem_39362; Value t79646 = get(t79647, NM(86), SITE(50305)); if (!truthy(t79646)) { t79646 = Value(1.0); set(t79647, NM(86), t79646, SITE(50306)); } t79646; })) * 101.0))); })}; call(G.seeded_4868, undefined, t79643, uint32_t(1)); }); Value told4_39367 = ({ const Value t79650 = mem_39362; Value t79649 = get(t79650, NM(2163), SITE(50307)); if (!truthy(t79649)) { t79649 = Value(object()); set(t79650, NM(2163), t79649, SITE(50308)); } t79649; }); Value rare4_39368 = ({ const Value t79652 = mem_39362; Value t79651 = get(t79652, NM(1413), SITE(50309)); if (!truthy(t79651)) { t79651 = Value(object()); set(t79652, NM(1413), t79651, SITE(50310)); } t79651; }); Value said_39369 = ({ const Value t79654 = mem_39362; Value t79653 = get(t79654, NM(1939), SITE(50311)); if (!truthy(t79653)) { t79653 = Value(object()); set(t79654, NM(1939), t79653, SITE(50312)); } t79653; }); Value may_39370 = ({ const Value t79655 = element(G.ROOMS2_4863, room7_39363); ({ const Value t79656[] = {Value(function(w5525, "", 1, {n3_39365, told4_39367, q2_39364}, 2))}; invoke(t79655, NM(4), SITE(50313), t79656, uint32_t(1)); }); }); Value stories_39371 = Value(array());
while (truthy(({ const bool t79657 = less(lengthOf(stories_39371, SITE(50314)), Value(2.0), 0); !t79657 ? Value(t79657) : lengthOf(may_39370, SITE(50315)); }))) {
(void)({ const Value t79658 = stories_39371; ({ Arr* t79659 = array(1); spread(t79659, ({ const Value t79660 = may_39370; ({ const Value t79661[] = {Value(double(i32(({ Value t79662 = call(R3_39366, undefined, nullptr, uint32_t(0)); (num(t79662) * num(lengthOf(may_39370, SITE(50316)))); })) | i32(0.0))), Value(1.0)}; invoke(t79660, NM(292), SITE(50317), t79661, uint32_t(2)); }); })); const Value t79659r = invoke(t79658, NM(5), SITE(50318), t79659->a, uint32_t(t79659->n)); keep(t79659); t79659r; }); });
}
for (Walk t79663(stories_39371); t79663.next();) { Value k_39375 = t79663.now();
(void)({ const Value t79664 = n3_39365; put(told4_39367, k_39375, t79664); t79664; });
}
Value found2_39372 = null;
Value at14_39373 = ({ const Value t79667 = ({ const Value t79665 = global(NM(2), SITE(50319)); ({ const Value t79666[] = {G.RARE4_4864}; invoke(t79665, NM(421), SITE(50320), t79666, uint32_t(1)); }); }); ({ const Value t79668[] = {Value(function(w5526, "", 1, {room7_39363}, 2))}; invoke(t79667, NM(4), SITE(50321), t79668, uint32_t(1)); }); });
for (Walk t79669(at14_39373); t79669.next();) { Value k_39377 = t79669.now();
{
Value p_39378 = call(R3_39366, undefined, nullptr, uint32_t(0));
double long3_39379 = (num(n3_39365) - num(({ const Value t79670 = element(rare4_39368, k_39377); !t79670.none() ? t79670 : Value(0.0); })));
if (truthy(({ const bool t79675 = ((!truthy(found2_39372) && less(p_39378, Value((num(element(element(G.RARE4_4864, k_39377), 1.0)) * (1.0 + (Jmax(0.0, (long3_39379 - 90.0)) / 45.0)))), 0)) && ((num(n3_39365) - num(({ const Value t79671 = element(rare4_39368, k_39377); !t79671.none() ? t79671 : Value((-99.0)); }))) >= 40.0)); !t79675 ? Value(t79675) : ({ const Value t79672 = element(G.RARE4_4864, k_39377); const Value t79673 = element(t79672, Value(2.0)); ({ const Value t79674[] = {q2_39364}; call(t79673, t79672, t79674, uint32_t(1)); }); }); }))) {
{
(void)(found2_39372 = k_39377);
(void)({ const Value t79676 = n3_39365; put(rare4_39368, k_39377, t79676); t79676; });
}
}
}
}
return made(SHAPE(956), {n3_39365, room7_39363, stories_39371, found2_39372, f5520(said_39369, ({ const Value t79680 = ({ Value t79678; t79678 = ({ const Value t79679 = element(G.OWN9_4812, room7_39363); if (t79679.none()) goto L79677; get(t79679, NM(1340), SITE(50322)); }); L79677: t79678; }); truthy(t79680) ? t79680 : room7_39363; }), TX(4287), n3_39365, R3_39366), R3_39366, Value((truthy(get(q2_39364, NM(2121), SITE(50327))) ? (equal(({ const Value t79681 = get(q2_39364, NM(2121), SITE(50323)); invoke(t79681, NM(2166), SITE(50324), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t79682 = get(q2_39364, NM(2121), SITE(50325)); invoke(t79682, NM(2167), SITE(50326), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t79683 = listed({TX(3092), TX(4174), TX(4169)}); element(t79683, Jmod(num(n3_39365), 3.0)); })});
}
// function 155819
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39825 = c.fn->held_()[0]; const Value s2_39826 = c.fn->held_()[1]; const Value n3_39827 = c.fn->held_()[2];   
return f5390(a2_39825, s2_39826, n3_39827, G.coatOf_4413);
}
// planOf 157521
Value f5637(Value from3_39846, Value moves_39847) { Globals& G = *now_; 
Value P14_39848 = made(SHAPE(988), {Value(array()), listed({listed({Value((-1.0)), from3_39846})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_39846, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_39849 = Value(0.35); Value v_39850 = from3_39846;
for (Walk t80478(moves_39847); t80478.next();) { const Value t80479 = listOf(t80478.now()); Value what_39852 = element(t80479, 0.0); Value d_39853 = element(t80479, 1.0);
{
Value a2_39854 = ({ const Value t80480[] = {v_39850}; call(G.heapOf_5066, undefined, t80480, uint32_t(1)); }); Value b_39855 = ({ const Value t80481[] = {add(v_39850, d_39853)}; call(G.heapOf_5066, undefined, t80481, uint32_t(1)); }); Value H6_39856 = get(P14_39848, NM(527), SITE(50977)); bool big3_39857 = (std::fabs(num(d_39853)) >= G.PACK_5053); double cross5_39858 = ({ Value t80482 = get(b_39855, NM(2186), SITE(50978)); (num(t80482) - num(get(a2_39854, NM(2186), SITE(50979)))); }); double notes_39859 = Jmin(5.0, std::ceil((std::fabs(num(d_39853)) / 400.0))); Value some2_39860 = ((std::fabs(num(d_39853)) < 100.0) ? TX(4368) : Value(notes_39859)); Value half5_39861 = ((std::fabs(cross5_39858) > 4.0) ? TX(2004) : TX(62)); Value stack3_39862 = (equal(half5_39861, TX(2004)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_39858 > 0.0) ? b_39855 : a2_39854), NM(2186), SITE(50980))), 10.0)))))})); Value t0_39863 = T4_39849;
Box* t_39864 = box(T4_39849);
if ((less(v_39850, Value(0.0), 2) && less(add(v_39850, d_39853), Value(0.0), 1))) {
{
(void)({ const Value t80483 = get(P14_39848, NM(771), SITE(50981)); ({ const Value t80484[] = {listed({t_39864->v, Value(0.0)})}; invoke(t80483, NM(5), SITE(50982), t80484, uint32_t(1)); }); });
(void)({ const Value t80485 = get(P14_39848, NM(2017), SITE(50983)); ({ const Value t80486[] = {listed({add(t_39864->v, Value(0.3)), TX(4148), Value((-6.0)), Value(0.8)})}; invoke(t80485, NM(5), SITE(50984), t80486, uint32_t(1)); }); });
(void)(t_39864->v = add(t_39864->v, Value(0.25)));
}
}
Value go4_39865 = Value(function(w5638, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_39864), 0), H6_39856}, 2));
(void)({ const Value t80487 = H6_39856; ({ const Value t80488[] = {({ Arr* t80489 = array(3); t80489->push(t_39864->v); spread(t80489, G.OFF3_5059); t80489->push((less(d_39853, Value(0.0), 1) ? (((cross5_39858 > 0.0) && big3_39857) ? half5_39861 : some2_39860) : Value(0.0))); Value{t80489}; })}; invoke(t80487, NM(5), SITE(50985), t80488, uint32_t(1)); }); });
if ((less(d_39853, Value(0.0), 1) && big3_39857)) {
{
if ((cross5_39858 > 0.0)) {
{
(void)({ Arr* t80490 = array(3); spread(t80490, stack3_39862); t80490->push(Value(0.0)); t80490->push(Value(0.5)); const Value t80490r = call(go4_39865, undefined, t80490->a, uint32_t(t80490->n)); keep(t80490); t80490r; });
(void)f5639(Value(({ Value t80491 = get(b_39855, NM(2186), SITE(50986)); (num(t80491) * G.PACK_5053); })), TX(663), P14_39848, t_39864);
}
}
(void)({ const Value t80492[] = {Value(G.TIN5_5057), Value(0.25), Value(0.0), Value(0.3)}; call(go4_39865, undefined, t80492, uint32_t(4)); });
(void)f5639(add(v_39850, d_39853), TX(683), P14_39848, t_39864);
}
} else {
if (less(d_39853, Value(0.0), 1)) {
{
(void)({ const Value t80493[] = {Value(G.TIN5_5057), Value(0.27), some2_39860}; call(go4_39865, undefined, t80493, uint32_t(3)); });
(void)({ const Value t80494[] = {Value(G.TIN5_5057), Value(0.215), Value(0.0), Value(0.14)}; call(go4_39865, undefined, t80494, uint32_t(4)); });
(void)({ Value t80496 = ((cross5_39858 > 0.0) ? Value((({ Value t80495 = get(b_39855, NM(2186), SITE(50987)); (num(t80495) * G.PACK_5053); }) - 1.0)) : add(v_39850, d_39853)); f5639(t80496, (equal(some2_39860, TX(4368)) ? TX(941) : TX(683)), P14_39848, t_39864); });
if ((cross5_39858 > 0.0)) {
{
(void)({ const Value t80497[] = {Value(G.TIN5_5057), Value(0.2), TX(62), Value(0.16)}; call(go4_39865, undefined, t80497, uint32_t(4)); });
(void)f5639(({ double t80499 = ({ Value t80498 = get(a2_39854, NM(2186), SITE(50988)); (num(t80498) * G.PACK_5053); }); add(Value(t80499), get(b_39855, NM(1390), SITE(50989))); }), TX(683), P14_39848, t_39864);
(void)({ Arr* t80500 = array(3); spread(t80500, stack3_39862); t80500->push(Value(0.0)); t80500->push(Value(0.34)); const Value t80500r = call(go4_39865, undefined, t80500->a, uint32_t(t80500->n)); keep(t80500); t80500r; });
(void)f5639(add(v_39850, d_39853), TX(663), P14_39848, t_39864);
}
}
}
} else {
if (truthy(({ const bool t80501 = (cross5_39858 < 0.0); !t80501 ? Value(t80501) : get(a2_39854, NM(2186), SITE(50990)); }))) {
{
(void)({ Arr* t80502 = array(3); spread(t80502, stack3_39862); t80502->push((big3_39857 ? half5_39861 : TX(62))); t80502->push(Value(0.5)); const Value t80502r = call(go4_39865, undefined, t80502->a, uint32_t(t80502->n)); keep(t80502); t80502r; });
(void)f5639(({ Value t80504 = get(a2_39854, NM(1390), SITE(50991)); add(t80504, Value(({ Value t80503 = get(b_39855, NM(2186), SITE(50992)); (num(t80503) * G.PACK_5053); }))); }), TX(663), P14_39848, t_39864);
(void)({ const Value t80505[] = {Value(G.TIN5_5057), Value(0.24), (big3_39857 ? half5_39861 : Value(notes_39859)), Value(0.34)}; call(go4_39865, undefined, t80505, uint32_t(4)); });
(void)f5639(add(v_39850, d_39853), TX(683), P14_39848, t_39864);
}
} else {
{
(void)({ const Value t80506[] = {Value(G.TIN5_5057), Value(0.27), Value(0.0)}; call(go4_39865, undefined, t80506, uint32_t(3)); });
(void)({ const Value t80507[] = {Value(G.TIN5_5057), Value(0.205), (less(get(a2_39854, NM(150), SITE(50993)), Value(0.0), 1) ? some2_39860 : Value(0.0)), Value(0.14)}; call(go4_39865, undefined, t80507, uint32_t(4)); });
(void)({ Value t80508 = add(v_39850, d_39853); f5639(t80508, (equal(some2_39860, TX(4368)) ? TX(941) : TX(683)), P14_39848, t_39864); });
(void)({ const Value t80509[] = {Value(G.TIN5_5057), Value(0.27), (less(get(a2_39854, NM(150), SITE(50994)), Value(0.0), 1) ? some2_39860 : Value(0.0)), Value(0.12)}; call(go4_39865, undefined, t80509, uint32_t(4)); });
}
}
}
}
(void)({ Arr* t80510 = array(3); spread(t80510, G.OFF3_5059); t80510->push(Value(0.0)); t80510->push(Value(0.4)); const Value t80510r = call(go4_39865, undefined, t80510->a, uint32_t(t80510->n)); keep(t80510); t80510r; });
(void)({ const Value t80511 = get(P14_39848, NM(889), SITE(50995)); ({ const Value t80512[] = {listed({t0_39863, what_39852})}; invoke(t80511, NM(5), SITE(50996), t80512, uint32_t(1)); }); });
(void)({ const Value t80513 = get(P14_39848, NM(1935), SITE(50997)); ({ const Value t80514[] = {listed({add(t0_39863, Value(0.1)), what_39852, d_39853})}; invoke(t80513, NM(5), SITE(50998), t80514, uint32_t(1)); }); });
(void)({ const Value t80515 = get(P14_39848, NM(2017), SITE(50999)); ({ const Value t80516[] = {listed({add(t0_39863, Value(0.2)), TX(4153), Value((-9.0)), Value(0.4)})}; invoke(t80515, NM(5), SITE(51000), t80516, uint32_t(1)); }); });
(void)(v_39850 = add(v_39850, d_39853));
if ((less(v_39850, Value(0.0), 2) && ((num(v_39850) - num(d_39853)) > 0.0))) {
{
(void)({ const Value t80517 = get(P14_39848, NM(771), SITE(51001)); ({ const Value t80518[] = {listed({t_39864->v, Value(1.0)})}; invoke(t80517, NM(5), SITE(51002), t80518, uint32_t(1)); }); });
(void)({ const Value t80519 = get(P14_39848, NM(2017), SITE(51003)); ({ const Value t80520[] = {listed({add(t_39864->v, Value(0.36)), TX(4148), Value((-2.0)), Value(0.85)})}; invoke(t80519, NM(5), SITE(51004), t80520, uint32_t(1)); }); });
(void)({ const Value t80521 = add(t_39864->v, Value(0.45)); set(P14_39848, NM(2187), t80521, SITE(51005)); t80521; });
}
}
(void)(T4_39849 = add(t_39864->v, Value(0.04)));
}
}
double f3_39851 = Jmin(1.0, (6.4 / num(T4_39849)));
for (Walk t80522(listed({TX(4369), TX(4370), TX(2592), TX(4371), TX(4372), TX(4373)})); t80522.next();) { Value k_39873 = t80522.now();
for (Walk t80523(element(P14_39848, k_39873)); t80523.next();) { Value q2_39874 = t80523.now();
if (less(element(q2_39874, 0.0), Value(0.0), 1)) {
(void)({ const Value t80524 = q2_39874; const Value t80525 = Value(0.0); const Value t80526 = element(t80524, t80525); const double t80527 = (num(t80526) * f3_39851); put(t80524, t80525, Value(t80527)); t80527; });
}
}
}
if (truthy(get(P14_39848, NM(2187), SITE(51006)))) {
(void)({ const Value t80528 = P14_39848; const Value t80530 = get(t80528, NM(2187), SITE(51007)); const double t80531 = (num(t80530) * f3_39851); set(t80528, NM(2187), Value(t80531), SITE(51008)); t80531; });
}
(void)({ const double t80533 = ({ double t80532 = (num(T4_39849) * f3_39851); (t80532 + (truthy(get(P14_39848, NM(2187), SITE(51009))) ? 3.0 : 0.9)); }); set(P14_39848, NM(65), Value(t80533), SITE(51010)); t80533; });
return P14_39848;
}
// fuelOff 162197
Value f5703() { Globals& G = *now_; 
if (truthy(G.holdOut_5350)) {
{
(void)({ const Value t81396[] = {G.holdOut_5350}; call(global(NM(1195), SITE(51955)), undefined, t81396, uint32_t(1)); });
(void)f5699(TX(653));
}
}
(void)({ const bool t81397 = false; set(G.tour_5348, NM(497), Value(t81397), SITE(51956)); t81397; });
return undefined;
}
// layer 1454
Value w5885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_40845 = c[0]; 
if (truthy(({ const bool t83876 = !truthy(get(self, NM(513), SITE(54406))); t83876 ? Value(t83876) : get(self, NM(2260), SITE(54407)); }))) {
{
Value b_40846 = ({ const Value t83878 = self; Value t83877 = get(t83878, NM(513), SITE(54408)); if (!truthy(t83877)) { t83877 = ({ const Value t83879 = global(NM(31), SITE(54410)); ({ const Value t83880[] = {TX(310)}; invoke(t83879, NM(604), SITE(54411), t83880, uint32_t(1)); }); }); set(t83878, NM(513), t83877, SITE(54409)); } t83877; });
(void)({ const Value t83881 = get(get(self, NM(298), SITE(54412)), NM(51), SITE(54413)); set(b_40846, NM(51), t83881, SITE(54414)); t83881; });
(void)({ const Value t83882 = get(get(self, NM(298), SITE(54415)), NM(344), SITE(54416)); set(b_40846, NM(344), t83882, SITE(54417)); t83882; });
Value x_40847 = ({ const Value t83883 = b_40846; ({ const Value t83884[] = {TX(311), get(self, NM(768), SITE(54418))}; invoke(t83883, NM(605), SITE(54419), t83884, uint32_t(2)); }); });
(void)({ const Value t83885 = x_40847; invoke(t83885, NM(54), SITE(54420), nullptr, uint32_t(0)); });
(void)({ const Value t83886 = x_40847; ({ const Value t83887[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t83886, NM(1020), SITE(54421), t83887, uint32_t(6)); }); });
(void)({ const Value t83888 = x_40847; ({ const Value t83889[] = {Value(0.0), Value(0.0), get(b_40846, NM(51), SITE(54422)), get(b_40846, NM(344), SITE(54423))}; invoke(t83888, NM(1723), SITE(54424), t83889, uint32_t(4)); }); });
(void)({ const Value t83890 = x_40847; ({ const Value t83891[] = {get(self, NM(766), SITE(54425)), Value(0.0), Value(0.0), get(self, NM(766), SITE(54426)), Value(0.0), Value(0.0)}; invoke(t83890, NM(1020), SITE(54427), t83891, uint32_t(6)); }); });
(void)({ const Value t83892[] = {x_40847}; call(paint4_40845, undefined, t83892, uint32_t(1)); });
(void)({ const Value t83893 = x_40847; invoke(t83893, NM(61), SITE(54428), nullptr, uint32_t(0)); });
(void)({ const bool t83894 = false; set(self, NM(2260), Value(t83894), SITE(54429)); t83894; });
}
}
(void)({ const Value t83895 = get(self, NM(0), SITE(54430)); invoke(t83895, NM(54), SITE(54431), nullptr, uint32_t(0)); });
(void)({ const Value t83896 = get(self, NM(0), SITE(54432)); ({ const Value t83897[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t83896, NM(1020), SITE(54433), t83897, uint32_t(6)); }); });
(void)({ const Value t83898 = get(self, NM(0), SITE(54434)); ({ const Value t83899[] = {get(self, NM(513), SITE(54435)), Value(0.0), Value(0.0)}; invoke(t83898, NM(164), SITE(54436), t83899, uint32_t(3)); }); });
(void)({ const Value t83900 = get(self, NM(0), SITE(54437)); invoke(t83900, NM(61), SITE(54438), nullptr, uint32_t(0)); });
return undefined;
}
// metric 1544
Value w5893(const Call& c) { (void)c;     Value car3_40880 = c[0]; 
return listed({listed({TX(2741), listed({listed({TX(2553), TX(4697), TX(4384), Value(0.0), get(car3_40880, NM(2194), SITE(54490))}), listed({TX(4698), TX(4699), TX(4245), Value(0.0), get(car3_40880, NM(2195), SITE(54491)), Value(0.0), Value(0.0), Value(((-num(get(car3_40880, NM(2195), SITE(54492)))) * 0.3))}), listed({TX(4700), TX(4701), TX(4702), Value(1.0), Value((equal(get(car3_40880, NM(1920), SITE(54493)), TX(2822)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(4703), TX(4704), TX(4702), Value(0.0), get(car3_40880, NM(2196), SITE(54494))}), listed({TX(4705), TX(4706), TX(4454), Value(0.0), Value((equal(get(car3_40880, NM(1920), SITE(54495)), TX(2822)) ? 130.0 : 300.0))}), listed({TX(4707), TX(4708), TX(4709), Value(1.0), Value(40.0)}), listed({TX(4710), TX(4711), TX(4454), Value(1.0), Value(50.0)}), listed({TX(3987), TX(4712), TX(3987), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(4713), ({ Arr* t83966 = array(6); t83966->push((equal(get(car3_40880, NM(1920), SITE(54499)), TX(2822)) ? listed({TX(1201), TX(4714), TX(1201), Value(2.0), Value(1.1)}) : listed({TX(4539), TX(4715), TX(4539), Value(2.0), Value((num(get(car3_40880, NM(1840), SITE(54496))) * 1.8)), Value((num(get(car3_40880, NM(1840), SITE(54497))) * 1.12)), Value((num(get(car3_40880, NM(1840), SITE(54498))) * 1.35))}))); spread(t83966, (equal(get(car3_40880, NM(1920), SITE(54500)), TX(2570)) ? listed({listed({TX(4716), TX(4717), TX(4718), Value(0.0), Value(170.0)})}) : Value(array()))); t83966->push(listed({TX(2412), TX(4719), TX(4720), Value(0.0), Value((num(get(car3_40880, NM(2194), SITE(54501))) * 1.25))})); t83966->push(listed({TX(17), TX(4721), TX(4720), Value(1.0), Value((num(get(car3_40880, NM(2194), SITE(54502))) * 0.09))})); t83966->push(listed({TX(4722), TX(4723), TX(4724), Value(1.0), ({ const Value t83970 = ({ Value t83968; t83968 = ({ const Value t83969 = get(car3_40880, NM(1973), SITE(54503)); if (t83969.none()) goto L83967; get(t83969, NM(260), SITE(54504)); }); L83967: t83968; }); truthy(t83970) ? t83970 : Value(60.0); })})); spread(t83966, (less(({ Value t83972; t83972 = ({ const Value t83973 = get(car3_40880, NM(2018), SITE(54505)); if (t83973.none()) goto L83971; get(t83973, NM(1953), SITE(54506)); }); L83971: t83972; }), Value(0.0), 1) ? listed({listed({TX(804), TX(4725), TX(4454), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t83966}; })}), listed({TX(3009), ({ const Value t83974 = listed({listed({TX(4726), TX(4727), TX(4603), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(4728), TX(4729), TX(4603), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(4730), TX(4731), TX(4702), Value(1.0), Value(7.0)}), listed({TX(4732), TX(4733), TX(4603), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t83975[] = {Value(function(w5894, "", 1, {car3_40880}, 2))}; invoke(t83974, NM(4), SITE(54507), t83975, uint32_t(1)); }); })}), listed({TX(4734), listed({listed({TX(4735), TX(4736), TX(4737), Value(0.0), get(car3_40880, NM(2198), SITE(54508))}), listed({TX(2592), TX(4738), TX(4454), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(4739), TX(4483), TX(4603), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(4740), TX(4741), TX(4742), Value(0.0), get(car3_40880, NM(1783), SITE(54509))}), listed({TX(4743), TX(4744), TX(4745), Value(0.0), Value(900.0)})})}), listed({TX(4746), listed({listed({TX(1346), TX(4747), TX(1346), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(4748), TX(4749), TX(4603), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(4750), TX(4751), TX(4603), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(2887), TX(4752), TX(4454), Value(0.0), Value(100.0)})})})});
}
// draw 1896
Value w5951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41129 = c[0]; Value trace3_41130 = c[1]; 
Value x_41131 = ({ const Value t84446 = get(self, NM(64), SITE(54910)); invoke(t84446, NM(1169), SITE(54911), nullptr, uint32_t(0)); });
if (!truthy(x_41131)) {
return undefined;
}
const Value t84447 = get(self, NM(64), SITE(54912)); needObject(t84447); Value w_41132 = get(t84447, NM(30), SITE(54913)); Value h4_41133 = get(t84447, NM(167), SITE(54914)); bool two6_41134 = equal(({ Value t84449; t84449 = ({ const Value t84450 = get(self, NM(910), SITE(54915)); if (t84450.none()) goto L84448; get(t84450, NM(9), SITE(54916)); }); L84448: t84449; }), TX(3363)); double a2_41135 = (two6_41134 ? 60.0 : 0.0); double b_41136 = (two6_41134 ? 180.0 : 240.0); double base9_41137 = (num(h4_41133) - 20.0); double H6_41138 = (base9_41137 - 18.0);
Value pk_41139 = Value(0.0); double at14_41140 = 0.0;
{ double i_41144 = a2_41135;
for (; (i_41144 < b_41136); (i_41144 = (i_41144 + 1.0))) {
if (({ Value t84452 = element(trace3_41130, i_41144); less(t84452, pk_41139, 1); })) {
{
(void)(pk_41139 = element(trace3_41130, i_41144));
(void)(at14_41140 = i_41144);
}
}
} }
(void)({ const Value t84453 = self; const Value t84455 = get(t84453, NM(38), SITE(54917)); const Value t84456 = add(t84455, Value((({ double t84457 = Jmax(20.0, (num(pk_41139) * 1.12)); (t84457 - num(get(self, NM(38), SITE(54918)))); }) * 0.08))); set(t84453, NM(38), t84456, SITE(54919)); t84456; });
(void)({ const Value t84458 = get(self, NM(64), SITE(54920)); ({ const Value t84459[] = {Value(function(w5952, "", 1, {Value(base9_41137), w_41132, Value(two6_41134), h4_41133}, 2))}; invoke(t84458, NM(2443), SITE(54921), t84459, uint32_t(1)); }); });
Value Y_41142 = Value(function(w5954, "Y", 1, {Value(base9_41137), Value(H6_41138), self}, 2));
(void)({ const Value t84460 = x_41131; invoke(t84460, NM(141), SITE(54922), nullptr, uint32_t(0)); });
(void)({ const Value t84461 = x_41131; ({ const Value t84462[] = {Value(0.0), Value(base9_41137)}; invoke(t84461, NM(148), SITE(54923), t84462, uint32_t(2)); }); });
{ double i_41151 = a2_41135;
for (; (i_41151 < b_41136); (i_41151 = (i_41151 + 1.0))) {
(void)({ const Value t84464 = x_41131; ({ const Value t84465[] = {Value(f5953(i_41151, a2_41135, b_41136, w_41132)), ({ const Value t84466[] = {element(trace3_41130, i_41151)}; call(Y_41142, undefined, t84466, uint32_t(1)); })}; invoke(t84464, NM(147), SITE(54924), t84465, uint32_t(2)); }); });
} }
(void)({ const Value t84467 = x_41131; ({ const Value t84468[] = {w_41132, Value(base9_41137)}; invoke(t84467, NM(147), SITE(54925), t84468, uint32_t(2)); }); });
(void)({ const Value t84469 = TX(4769); set(x_41131, NM(49), t84469, SITE(54926)); t84469; });
(void)({ const Value t84470 = x_41131; invoke(t84470, NM(143), SITE(54927), nullptr, uint32_t(0)); });
(void)({ const Value t84471 = x_41131; invoke(t84471, NM(141), SITE(54928), nullptr, uint32_t(0)); });
{ double i_41152 = a2_41135;
for (; (i_41152 < b_41136); (i_41152 = (i_41152 + 1.0))) {
if ((i_41152 == a2_41135)) { (void)({ const Value t84473 = x_41131; ({ const Value t84474[] = {Value(f5953(i_41152, a2_41135, b_41136, w_41132)), ({ const Value t84475[] = {element(trace3_41130, i_41152)}; call(Y_41142, undefined, t84475, uint32_t(1)); })}; invoke(t84473, NM(148), SITE(54929), t84474, uint32_t(2)); }); });
 } else { (void)({ const Value t84476 = x_41131; ({ const Value t84477[] = {Value(f5953(i_41152, a2_41135, b_41136, w_41132)), ({ const Value t84478[] = {element(trace3_41130, i_41152)}; call(Y_41142, undefined, t84478, uint32_t(1)); })}; invoke(t84476, NM(147), SITE(54930), t84477, uint32_t(2)); }); });
 }
} }
(void)({ const Value t84479 = get(G.C_113, NM(1487), SITE(54931)); set(x_41131, NM(140), t84479, SITE(54932)); t84479; });
(void)({ const double t84480 = 1.6; set(x_41131, NM(144), Value(t84480), SITE(54933)); t84480; });
(void)({ const Value t84481 = x_41131; invoke(t84481, NM(145), SITE(54934), nullptr, uint32_t(0)); });
(void)({ const Value t84482[] = {x_41131, TX(4770), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_133, undefined, t84482, uint32_t(5)); });
Value n3_41143 = ({ Value t84502 = ({ const Value t84483[] = {({ const Value t84484 = get(self, NM(737), SITE(54935)); ({ const Value t84485[] = {TX(4771), ({ const Value t84486 = G.U_107; ({ const Value t84487[] = {TX(4702), pk_41139}; invoke(t84486, NM(274), SITE(54936), t84487, uint32_t(2)); }); }), ({ const Value t84488 = G.U_107; ({ const Value t84489[] = {TX(4702), get(self, NM(38), SITE(54937))}; invoke(t84488, NM(274), SITE(54938), t84489, uint32_t(2)); }); }), ({ const Value t84490 = G.U_107; ({ const Value t84491[] = {TX(4702)}; invoke(t84490, NM(2414), SITE(54939), t84491, uint32_t(1)); }); })}; invoke(t84484, NM(6), SITE(54940), t84485, uint32_t(4)); }); }), ({ const Value t84492 = G.U_107; ({ const Value t84493[] = {TX(4702)}; invoke(t84492, NM(2414), SITE(54941), t84493, uint32_t(1)); }); })}; call(G.fix_115, undefined, t84483, uint32_t(2)); }); double t84503 = ({ double t84500 = (num(w_41132) - 7.0); (t84500 - num(({ ({ const Value t84495 = ({ const Value t84494[] = {Value(11.0)}; call(G.F_114, undefined, t84494, uint32_t(1)); }); set(x_41131, NM(48), t84495, SITE(54942)); t84495; }); (get(({ const Value t84496 = x_41131; ({ const Value t84497[] = {({ const Value t84498 = G.U_107; ({ const Value t84499[] = {TX(4702)}; invoke(t84498, NM(18), SITE(54943), t84499, uint32_t(1)); }); })}; invoke(t84496, NM(50), SITE(54944), t84497, uint32_t(1)); }); }), NM(51), SITE(54945))); }))); }); Value t84504 = ({ const Value t84501[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t84501, uint32_t(2)); }); f19(x_41131, t84502, Value(t84503), Value(15.0), t84504, get(G.C_113, NM(60), SITE(54946)), undefined); });
(void)({ const Value t84505[] = {x_41131, ({ const Value t84506 = G.U_107; ({ const Value t84507[] = {TX(4702)}; invoke(t84506, NM(18), SITE(54947), t84507, uint32_t(1)); }); }), Value((num(w_41132) - 2.0)), Value(14.0), Value(11.0), get(G.C_113, NM(218), SITE(54948)), TX(32)}; call(G.label_133, undefined, t84505, uint32_t(7)); });
(void)({ const Value t84508 = get(G.C_113, NM(60), SITE(54949)); set(x_41131, NM(49), t84508, SITE(54950)); t84508; });
(void)({ const Value t84509 = x_41131; invoke(t84509, NM(141), SITE(54951), nullptr, uint32_t(0)); });
(void)({ const Value t84510 = x_41131; ({ const Value t84511[] = {Value(f5953(at14_41140, a2_41135, b_41136, w_41132)), ({ const Value t84512[] = {pk_41139}; call(Y_41142, undefined, t84512, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU2_116)}; invoke(t84510, NM(158), SITE(54952), t84511, uint32_t(5)); }); });
(void)({ const Value t84513 = x_41131; invoke(t84513, NM(143), SITE(54953), nullptr, uint32_t(0)); });
return undefined;
}
// max 3177
Value w6069(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 4072
Value w6153(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42483 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42488 = c.fn->held_()[3]; const Value hub2_42489 = c.fn->held_()[4];  Value f3_42490 = c[0]; Value i_42491 = c[1]; 
const Value t87743 = listOf(element(get(self, NM(1135), SITE(56880)), i_42491)); Value X_42492 = element(t87743, 0.0); Value y_42493 = element(t87743, 1.0); Value d_42494 = element(t87743, 2.0);
(void)({ const Value t87744 = p_42483; ({ const Value t87745[] = {X_42492, y_42493, ({ const Value t87746[] = {Value((num(d_42494) * (90.0 - (96.0 * num(({ const Value t87747[] = {f3_42490, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87747, uint32_t(3)); }))))))}; call(clk2_41242, undefined, t87746, uint32_t(1)); }), TX(4866), Value(26.0), Value(2.2), N8_42488, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87744, NM(527), SITE(56881), t87745, uint32_t(9)); }); });
(void)({ const Value t87748 = p_42483; ({ const Value t87749[] = {X_42492, y_42493, Value(7.0), hub2_42489}; invoke(t87748, NM(215), SITE(56882), t87749, uint32_t(4)); }); });
return undefined;
}
// live 5528
Value w6243(const Call& c) { Globals& G = *now_; (void)c;     Value p_43027 = c[0]; Value S37_43028 = c[1]; Value D9_43029 = c[2]; Value v_43030 = c[3]; 
Value x_43031 = get(p_43027, NM(0), SITE(57640));
(void)({ const Value t88914 = x_43031; invoke(t88914, NM(54), SITE(57641), nullptr, uint32_t(0)); });
(void)({ const Value t88915 = x_43031; invoke(t88915, NM(141), SITE(57642), nullptr, uint32_t(0)); });
(void)({ const Value t88916 = x_43031; ({ const Value t88917[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t88916, NM(235), SITE(57643), t88917, uint32_t(4)); }); });
(void)({ const Value t88918 = x_43031; ({ const Value t88919[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU3_168), Value(true)}; invoke(t88918, NM(158), SITE(57644), t88919, uint32_t(6)); }); });
(void)({ const Value t88920 = x_43031; invoke(t88920, NM(262), SITE(57645), nullptr, uint32_t(0)); });
for (Walk t88921(listed({listed({Value((-1.0)), ({ const Value t88923[] = {get(v_43030, NM(104), SITE(57646))}; call(G.oilT_180, undefined, t88923, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t88924 = get(v_43030, NM(1777), SITE(57647)); (num(t88924) / num(get(get(D9_43029, NM(910), SITE(57648)), NM(2198), SITE(57649)))); })))})})); t88921.next();) { const Value t88922 = listOf(t88921.now()); Value m3_43032 = element(t88922, 0.0); Value f3_43033 = element(t88922, 1.0);
(void)({ const Value t88925 = p_43027; ({ const Value t88926[] = {Value((num(m3_43032) * 89.0)), Value(5.0), ({ const Value t88927[] = {Value((less(m3_43032, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t88928[] = {f3_43033}; call(G.clamp3_169, undefined, t88928, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t88929[] = {f3_43033}; call(G.clamp3_169, undefined, t88929, uint32_t(1)); })))))))}; call(G.clk_170, undefined, t88927, uint32_t(1)); }), TX(4866), Value(50.0), Value(3.6), TX(5544), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t88925, NM(527), SITE(57650), t88926, uint32_t(9)); }); });
}
(void)({ const Value t88930 = x_43031; invoke(t88930, NM(61), SITE(57651), nullptr, uint32_t(0)); });
(void)({ const Value t88931 = p_43027; ({ const Value t88932[] = {get(v_43030, NM(57), SITE(57652)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t88933 = v_43030; ({ const Value t88934[] = {TX(5545), TX(5546)}; invoke(t88933, NM(205), SITE(57653), t88934, uint32_t(2)); }); }), TX(5547), made(SHAPE(1071), {Value(18.0)})}; invoke(t88931, NM(2472), SITE(57654), t88932, uint32_t(7)); }); });
(void)({ const Value t88935 = p_43027; ({ const Value t88936[] = {get(v_43030, NM(879), SITE(57655)), Value(12.0), Value(60.0), Value(14.0), TX(5545), TX(5547), made(SHAPE(1072), {Value(3.0), Value(32.0)})}; invoke(t88935, NM(2472), SITE(57656), t88936, uint32_t(7)); }); });
(void)({ const Value t88937 = p_43027; ({ const Value t88938[] = {get(v_43030, NM(2473), SITE(57657)), Value(12.0), Value(72.4), Value(6.4), TX(5548), made(SHAPE(1073), {Value(1.0), Value(32.0)})}; invoke(t88937, NM(60), SITE(57658), t88938, uint32_t(6)); }); });
(void)({ const Value t88939 = p_43027; ({ const Value t88940[] = {Value(0.0), Value(0.0), ({ const Value t88941 = p_43027; ({ const Value t88942[] = {S37_43028, get(v_43030, NM(28), SITE(57659))}; invoke(t88941, NM(1369), SITE(57660), t88942, uint32_t(2)); }); }), TX(4866), Value(85.0), Value(5.0), TX(5544), Value(0.0)}; invoke(t88939, NM(527), SITE(57661), t88940, uint32_t(8)); }); });
(void)({ const Value t88943 = p_43027; ({ const Value t88944[] = {Value(0.0), Value(0.0), Value(17.0), TX(4843)}; invoke(t88943, NM(215), SITE(57662), t88944, uint32_t(4)); }); });
(void)({ const Value t88945 = p_43027; ({ const Value t88946[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(4986)}; invoke(t88945, NM(313), SITE(57663), t88946, uint32_t(5)); }); });
return undefined;
}
// pos 5900
Value w6265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43168 = c[0]; Value r_43169 = c[1]; 
Value f3_43170 = ({ const Value t89524[] = {Value((num(r_43169) / num(get(S37_43168, NM(260), SITE(58012)))))}; call(G.clamp3_169, undefined, t89524, uint32_t(1)); });
return listed({({ const Value t89525 = self; ({ const Value t89526[] = {f3_43170}; invoke(t89525, NM(90), SITE(58013), t89526, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t89527 = self; ({ const Value t89528[] = {f3_43170}; invoke(t89527, NM(616), SITE(58014), t89528, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// live 5941
Value w6268(const Call& c) { Globals& G = *now_; (void)c;     Value p_43184 = c[0]; Value S37_43185 = c[1]; Value D9_43186 = c[2]; Value v_43187 = c[3]; 
(void)({ const Value t89586 = p_43184; ({ const Value t89587[] = {get(v_43187, NM(57), SITE(58049)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t89588 = v_43187; ({ const Value t89589[] = {TX(5314), TX(5676)}; invoke(t89588, NM(205), SITE(58050), t89589, uint32_t(2)); }); }), ({ Obj* t89590 = object(2); copyInto(t89590, G.SANS_191); t89590->put(NM(2435), Value(17.0)); Value{t89590}; })}; invoke(t89586, NM(2464), SITE(58051), t89587, uint32_t(6)); }); });
(void)({ const Value t89591 = p_43184; ({ const Value t89592[] = {get(v_43187, NM(879), SITE(58052)), Value((-21.0)), Value(49.8), Value(11.5), TX(5314), ({ Obj* t89593 = object(2); copyInto(t89593, G.SANS_191); t89593->put(NM(2435), Value(34.0)); Value{t89593}; })}; invoke(t89591, NM(2464), SITE(58053), t89592, uint32_t(6)); }); });
(void)({ const Value t89594 = p_43184; ({ const Value t89595[] = {get(v_43187, NM(2473), SITE(58054)), Value((-21.0)), Value(60.0), Value(6.0), TX(5674), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t89594, NM(60), SITE(58055), t89595, uint32_t(6)); }); });
(void)({ const Value t89596 = p_43184; ({ const Value t89597[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t89598[] = {get(v_43187, NM(104), SITE(58056))}; call(G.oilP_179, undefined, t89598, uint32_t(1)); }), TX(5008)}; invoke(t89596, NM(2470), SITE(58057), t89597, uint32_t(7)); }); });
(void)({ const Value t89599 = p_43184; ({ const Value t89600[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t89601[] = {get(v_43187, NM(104), SITE(58058))}; call(G.water_181, undefined, t89601, uint32_t(1)); }), TX(5008)}; invoke(t89599, NM(2470), SITE(58059), t89600, uint32_t(7)); }); });
(void)({ const Value t89602 = p_43184; ({ const Value t89603[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t89604[] = {get(v_43187, NM(104), SITE(58060)), D9_43186}; call(G.fuel_182, undefined, t89604, uint32_t(2)); }), TX(5008)}; invoke(t89602, NM(2470), SITE(58061), t89603, uint32_t(7)); }); });
(void)({ const Value t89605 = p_43184; ({ const Value t89606[] = {Value((-36.0)), Value(0.0), ({ const Value t89607 = p_43184; ({ const Value t89608[] = {S37_43185, get(v_43187, NM(28), SITE(58062))}; invoke(t89607, NM(1369), SITE(58063), t89608, uint32_t(2)); }); }), TX(4866), Value(66.0), Value(5.4), TX(5677), Value(16.0)}; invoke(t89605, NM(527), SITE(58064), t89606, uint32_t(8)); }); });
(void)({ const Value t89609 = p_43184; ({ const Value t89610[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5342)}; invoke(t89609, NM(215), SITE(58065), t89610, uint32_t(4)); }); });
(void)({ const Value t89611 = p_43184; ({ const Value t89612[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5187)}; invoke(t89611, NM(313), SITE(58066), t89612, uint32_t(5)); }); });
return undefined;
}
// back 7063
Value w6382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43697 = c[0]; Value S37_43698 = c[1]; 
(void)({ const Value t91167 = p_43697; ({ const Value t91168[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(3793), TX(5183), Value(1.4)}; invoke(t91167, NM(212), SITE(59086), t91168, uint32_t(8)); }); });
(void)({ const Value t91169 = p_43697; ({ const Value t91170[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(5958), TX(5959)}; invoke(t91169, NM(212), SITE(59087), t91170, uint32_t(7)); }); });
(void)({ const Value t91171 = self; ({ const Value t91172[] = {p_43697, S37_43698, Value(function(w6383, "", 1, {S37_43698}, 2))}; invoke(t91171, NM(158), SITE(59088), t91172, uint32_t(3)); }); });
(void)({ const Value t91173 = p_43697; ({ const Value t91174[] = {S37_43698, Value(104.0), Value(10.5), TX(5960), made(SHAPE(1143), {({ Obj* t91175 = object(2); copyInto(t91175, G.SQUARE_194); t91175->put(NM(104), Value(0.13)); Value{t91175}; }), TX(5915), Value(((({ Value t91176 = get(S37_43698, NM(260), SITE(59089)); (num(t91176) / num(get(S37_43698, NM(2485), SITE(59090)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t91173, NM(2466), SITE(59091), t91174, uint32_t(5)); }); });
(void)({ const Value t91177 = p_43697; ({ const Value t91178[] = {add(TX(4883), get(S37_43698, NM(2467), SITE(59092))), Value(0.0), Value((-23.0)), Value(7.8), TX(5961)}; invoke(t91177, NM(570), SITE(59093), t91178, uint32_t(5)); }); });
(void)({ const Value t91179 = p_43697; ({ const Value t91180[] = {TX(4794), Value((-123.0)), Value(74.0), Value(7.6), TX(5961)}; invoke(t91179, NM(570), SITE(59094), t91180, uint32_t(5)); }); });
(void)({ const Value t91181 = p_43697; ({ const Value t91182[] = {TX(4791), Value(18.0), Value(74.0), Value(7.6), TX(5961)}; invoke(t91181, NM(570), SITE(59095), t91182, uint32_t(5)); }); });
(void)({ const Value t91183 = p_43697; ({ const Value t91184[] = {TX(5962), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t91183, NM(204), SITE(59096), t91184, uint32_t(6)); }); });
return undefined;
}
// function 7836
Value w6433(const Call& c) { (void)c;   const Value c2_43948 = c.fn->held_()[0];  const Value t91729 = listOf(c[0]); Value x_43950 = element(t91729, 0.0); Value y_43951 = element(t91729, 1.0); Value i_43952 = c[1]; 
return (truthy(i_43952) ? ({ const Value t91730 = c2_43948; ({ const Value t91731[] = {x_43950, y_43951}; invoke(t91730, NM(147), SITE(59616), t91731, uint32_t(2)); }); }) : ({ const Value t91732 = c2_43948; ({ const Value t91733[] = {x_43950, y_43951}; invoke(t91732, NM(148), SITE(59617), t91733, uint32_t(2)); }); }));
}
// townAt 8061
Value w6442(const Call& c) { (void)c;     Value K_43975 = c[0]; Value X_43976 = c[1]; 
return ({ const Value t91750 = get(K_43975, NM(183), SITE(59631)); ({ const Value t91751[] = {Value(function(w6443, "", 1, {X_43976}, 2))}; invoke(t91750, NM(332), SITE(59632), t91751, uint32_t(1)); }); });
}
// setTransform 8943
Value w6479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_44118 = restArgs(c, 0); 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91935 = get(G.P_287, NM(1020), SITE(59744)); ({ const Value t91936[] = {self, l_44118}; invoke(t91935, NM(1641), SITE(59745), t91936, uint32_t(2)); }); });
return undefined;
}
// over 9856
Value w6549(const Call& c) { (void)c;     Value terrace4_44521 = c[0]; 
return Value(function(w6550, "", 9, {terrace4_44521}, 2));
}
// schnucken 10103
Value w6565(const Call& c) { (void)c;     Value K_44628 = c[0]; Value q2_44629 = c[1]; Value T4_44630 = c[2]; 
(void)({ const Value t93120 = K_44628; ({ const Value t93121[] = {q2_44629, TX(1225), made(SHAPE(1154), {Value((11.0 + double(i32((num(({ const Value t93122 = T4_44630; ({ const Value t93123[] = {Value(2.0)}; invoke(t93122, NM(108), SITE(60625), t93123, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(5995), TX(5996)}), listed({TX(5997), TX(5998)}), listed({TX(5999), TX(5996)})})})}; invoke(t93120, NM(1429), SITE(60626), t93121, uint32_t(3)); }); });
if (less(get(get(K_44628, NM(154), SITE(60627)), NM(328), SITE(60628)), Value((-3.0)), 1)) {
{
Value X_44631 = ({ Value t93126 = add(get(T4_44630, NM(90), SITE(60629)), Value(21.0)); add(t93126, Value((4.0 * num(({ const Value t93124 = T4_44630; ({ const Value t93125[] = {Value(3.0)}; invoke(t93124, NM(108), SITE(60630), t93125, uint32_t(1)); }); }))))); });
(void)({ const Value t93127 = K_44628; ({ const Value t93128[] = {X_44631, get(T4_44630, NM(88), SITE(60631)), made(SHAPE(1155), {TX(6000), TX(6001), TX(732), TX(297), Value(2.0), TX(6002), TX(924), TX(51), Value((-1.0))})}; invoke(t93127, NM(107), SITE(60632), t93128, uint32_t(3)); }); });
(void)({ const Value t93129 = K_44628; ({ const Value t93130[] = {TX(502), Value(({ double t93132 = (num(X_44631) - 3.0); (t93132 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t93131 = (num(get(K_44628, NM(105), SITE(60633))) * 0.07); add(Value(t93131), get(q2_44629, NM(92), SITE(60634))); }))))))); })), get(T4_44630, NM(88), SITE(60635)), made(SHAPE(1156), {TX(6003), Value((num(get(K_44628, NM(105), SITE(60636))) * 3.0))})}; invoke(t93129, NM(926), SITE(60637), t93130, uint32_t(4)); }); });
}
}
return undefined;
}
// photo 12699
Value w6758(const Call& c) { Globals& G = *now_; (void)c;     Value K_45868 = c[0]; Value q2_45869 = c[1]; 
(void)({ const Value t96689 = K_45868; ({ const Value t96690[] = {get(q2_45869, NM(64), SITE(63079)), get(q2_45869, NM(88), SITE(63080)), ({ Obj* t96691 = object(4); copyInto(t96691, ({ const Value t96692 = K_45868; ({ const Value t96693[] = {get(q2_45869, NM(92), SITE(63081))}; invoke(t96692, NM(330), SITE(63082), t96693, uint32_t(1)); }); })); t96691->put(NM(10), TX(614)); t96691->put(NM(96), Value(1.0)); t96691->put(NM(125), Value(1.0)); Value{t96691}; })}; invoke(t96689, NM(107), SITE(63083), t96690, uint32_t(3)); }); });
(void)({ const Value t96694 = K_45868; ({ const Value t96695[] = {add(get(q2_45869, NM(64), SITE(63084)), Value(3.2)), get(q2_45869, NM(88), SITE(63085)), ({ Obj* t96696 = object(3); copyInto(t96696, ({ const Value t96697 = K_45868; ({ const Value t96698[] = {add(get(q2_45869, NM(92), SITE(63086)), Value(1.0))}; invoke(t96697, NM(330), SITE(63087), t96698, uint32_t(1)); }); })); t96696->put(NM(95), TX(949)); t96696->put(NM(96), Value((-1.0))); Value{t96696}; })}; invoke(t96694, NM(107), SITE(63088), t96695, uint32_t(3)); }); });
(void)({ const Value t96699 = K_45868; ({ const Value t96700[] = {add(get(q2_45869, NM(64), SITE(63089)), Value(4.0)), get(q2_45869, NM(88), SITE(63090)), ({ const Value t96701[] = {K_45868, add(get(q2_45869, NM(92), SITE(63091)), Value(2.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.kid_438, undefined, t96701, uint32_t(3)); })}; invoke(t96699, NM(107), SITE(63092), t96700, uint32_t(3)); }); });
(void)({ const Value t96702 = K_45868; ({ const Value t96703[] = {made(SHAPE(430), {({ Value t96704 = listed({TX(306), TX(2042), TX(1279), TX(6087)}); element(t96704, Jmod(std::fabs(num(get(q2_45869, NM(92), SITE(63093)))), 4.0)); }), Value((num(get(q2_45869, NM(64), SITE(63094))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6103), Value(0.0), Value(1.0), Value(true)}), get(q2_45869, NM(88), SITE(63095)), get(get(K_45868, NM(101), SITE(63096)), NM(344), SITE(63097))}; invoke(t96702, NM(1454), SITE(63098), t96703, uint32_t(3)); }); });
return undefined;
}
// function 13753
Value w6812(const Call& c) { (void)c;     const Value t98158 = listOf(c[0]); Value a2_46358 = element(t98158, 0.0); Value b_46359 = element(t98158, 1.0); 
return listed({a2_46358, Value((num(b_46359) - 7.0))});
}
// port 14357
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value X_46716 = c[0]; Value z_46717 = c[1]; Value base9_46718 = c[2]; Value k_46719 = c[3]; Value sd_46720 = c[4]; Value w_46721 = c[5]; 
Value V3_46722 = get(G.LEVEL2_467, NM(369), SITE(64689)); Value B12_46723 = ({ const Value t99322[] = {w_46721, X_46716}; call(G.far2_358, undefined, t99322, uint32_t(2)); }); Value q2_46724 = ({ const Value t99323[] = {sd_46720, add(Value(1440.0), k_46719), Value((num(X_46716) / ((num(z_46717) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t99323, uint32_t(3)); });
if (less(z_46717, Value(62.0), 0)) {
return Value((num(base9_46718) - 0.8));
}
if (less(z_46717, Value(80.0), 0)) {
return Value(({ Value t99324 = add(V3_46722, Value(2.6)); Jmax(num(t99324), (num(base9_46718) - 5.0)); }));
}
if (((less(z_46717, Value(262.0), 0) && less(z_46717, B12_46723, 0)) || (less(z_46717, Value(300.0), 0) && less(B12_46723, Value(262.0), 1)))) {
return Value((num(V3_46722) - 4.0));
}
if (less(z_46717, Value(1000.0), 0)) {
return ({ Value t99325 = add(V3_46722, Value(5.6)); add(t99325, Value((0.5 * num(q2_46724)))); });
}
return ({ Value t99329 = ({ Value t99328 = add(V3_46722, Value(8.0)); add(t99328, Value(({ double t99327 = (less(z_46717, Value(3000.0), 1) ? 26.0 : 9.0); (t99327 * num(add(Value(0.5), ({ const Value t99326[] = {sd_46720, add(Value(1441.0), k_46719), Value((num(X_46716) / ((num(z_46717) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t99326, uint32_t(3)); })))); }))); }); add(t99329, Value((2.0 * num(q2_46724)))); });
}
// heather 16445
Value w7030(const Call& c) { (void)c;     Value i_47647 = c[0]; 
return Value(function(w7031, "", 1, {i_47647}, 2));
}
// juniper 16477
Value w7035(const Call& c) { (void)c;     Value set7_47670 = c[0]; Value h4_47671 = c[1]; 
return ({ const Value t101577[] = {Value(5.0), Value(function(w7036, "", 1, {h4_47671}, 2))}; call(set7_47670, undefined, t101577, uint32_t(2)); });
}
// hunt 19252
Value w7153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48044 = c[0]; Value v_48045 = c[1]; Value here3_48046 = c[2]; Value st4_48047 = c[3]; 
Value T4_48048 = get(self, NM(809), SITE(66922)); Value Q_48049 = get(T4_48048, NM(809), SITE(66923)); Value P14_48050 = get(Q_48049, NM(2547), SITE(66924)); Value S37_48051 = get(Q_48049, NM(2569), SITE(66925)); Value e_48052 = ({ const Value t102484 = self; ({ const Value t102485[] = {S37_48051}; invoke(t102484, NM(910), SITE(66926), t102485, uint32_t(1)); }); }); Value k0_48053 = element(e_48052, 0.0);
if ((equal(k0_48053, Value(12.0)) || equal(k0_48053, Value(1.0)))) {
return Value(false);
}
double top2_48054 = ((({ Value t102486 = get(P14_48050, NM(38), SITE(66927)); Jmin(num(t102486), num(element(element(G.CAN_632, k0_48053), 1.0))); }) / 3.6) * 0.97); double lim9_48055 = (num(get(here3_48046, NM(448), SITE(66928))) / 3.6); Value moto2_48056 = get(T4_48048, NM(1053), SITE(66929)); bool ours3_48057 = (({ Value t102488 = ({ const Value t102487 = self; invoke(t102487, NM(1250), SITE(66930), nullptr, uint32_t(0)); }); less(t102488, get(get(Q_48049, NM(2559), SITE(66931)), NM(477), SITE(66932)), 1); }) && less(add(v_48045, Value(15.0)), Value(top2_48054), 0)); double base9_48058 = (truthy(moto2_48056) ? ({ double t102492 = ({ const double t102489 = lim9_48055; truthy(t102489) ? t102489 : 47.0; }); (t102492 * num(({ const Value t102490 = self; ({ const Value t102491[] = {Value(1.42), Value(1.62)}; invoke(t102490, NM(410), SITE(66933), t102491, uint32_t(2)); }); }))); }) : ({ Value t102497 = ({ const Value t102493 = T4_48048; ({ const Value t102494[] = {here3_48046}; invoke(t102493, NM(460), SITE(66934), t102494, uint32_t(1)); }); }); (num(t102497) * num(({ const Value t102495 = self; ({ const Value t102496[] = {Value(1.45), Value(1.6)}; invoke(t102495, NM(410), SITE(66935), t102496, uint32_t(2)); }); }))); })); Value V3_48059 = ({ const Value t102498[] = {Value((ours3_48057 ? Jmax(base9_48058, num(add(v_48045, ({ const Value t102499 = self; ({ const Value t102500[] = {Value(14.0), Value(20.0)}; invoke(t102499, NM(410), SITE(66936), t102500, uint32_t(2)); }); })))) : base9_48058)), Value(30.0), Value(top2_48054)}; call(G.clamp_25, undefined, t102498, uint32_t(3)); }); double dir_48060 = (ours3_48057 ? 1.0 : (-1.0));
Value D9_48061 = (ours3_48057 ? ({ const Value t102501[] = {Value(((num(V3_48059) - num(v_48045)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp_25, undefined, t102501, uint32_t(3)); }) : ({ const Value t102502[] = {Value((num(add(V3_48059, v_48045)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp_25, undefined, t102502, uint32_t(3)); })); Value at14_48062 = (ours3_48057 ? Value((num(s2_48044) - num(D9_48061))) : add(s2_48044, D9_48061)); double n3_48063 = (({ Value t102505 = ({ const Value t102503 = self; invoke(t102503, NM(1250), SITE(66937), nullptr, uint32_t(0)); }); less(t102505, ({ const Value t102504 = get(P14_48050, NM(477), SITE(66938)); !t102504.none() ? t102504 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_48064 = listed({Value(0.0), ({ const Value t102506 = self; ({ const Value t102507[] = {Value(30.0), Value(42.0)}; invoke(t102506, NM(410), SITE(66939), t102507, uint32_t(2)); }); })});
(void)({ const Value t102508 = gaps_48064; ({ const Value t102509[] = {({ Value t102512 = element(gaps_48064, 1.0); add(t102512, ({ const Value t102510 = self; ({ const Value t102511[] = {Value(24.0), Value(34.0)}; invoke(t102510, NM(410), SITE(66940), t102511, uint32_t(2)); }); })); })}; invoke(t102508, NM(5), SITE(66941), t102509, uint32_t(1)); }); });
{ double i_48069 = (num(lengthOf(get(T4_48048, NM(168), SITE(66942)), SITE(66943))) - 1.0);
for (; (i_48069 >= 0.0); (i_48069 = (i_48069 - 1.0))) {
{
Value o_48070 = ({ Value t102514 = get(T4_48048, NM(168), SITE(66944)); element(t102514, i_48069); }); double x_48071 = (num(get(o_48070, NM(64), SITE(66945))) - num(s2_48044));
if ((!truthy(get(o_48070, NM(504), SITE(66946))) && (((equal(get(o_48070, NM(96), SITE(66947)), Value(dir_48060)) && (std::fabs(x_48071) > 130.0)) && ((std::fabs((num(get(o_48070, NM(64), SITE(66948))) - num(at14_48062))) < 190.0) || (!ours3_48057 && !truthy(moto2_48056)))) || (((!truthy(moto2_48056) && ours3_48057) && less(get(o_48070, NM(96), SITE(66949)), Value(0.0), 0)) && (x_48071 > 200.0))))) {
(void)({ const Value t102515 = get(T4_48048, NM(168), SITE(66950)); ({ const Value t102516[] = {Value(i_48069), Value(1.0)}; invoke(t102515, NM(292), SITE(66951), t102516, uint32_t(2)); }); });
}
}
} }
Value L2_48065 = Value(array());
Value a2_48067 = f7154(k0_48053, at14_48062, Value(function(w7156, "", 1, {k0_48053, e_48052, S37_48051, self}, 2)), T4_48048, dir_48060, moto2_48056, st4_48047, L2_48065, V3_48059);
bool ok2_48068 = !!truthy(a2_48067);
{ double i_48078 = 1.0;
for (; (ok2_48068 && (i_48078 <= n3_48063)); (i_48078 = (i_48078 + 1.0))) {
(void)(ok2_48068 = !!truthy(({ Value t102519 = element(({ Value t102518 = get(P14_48050, NM(1375), SITE(66952)); element(t102518, (i_48078 - 1.0)); }), 0.0); double t102520 = (num(at14_48062) - (dir_48060 * num(element(gaps_48064, i_48078)))); f7154(t102519, Value(t102520), Value(function(w7157, "", 1, {P14_48050, self}, 2)), T4_48048, dir_48060, moto2_48056, st4_48047, L2_48065, V3_48059); })));
} }
if (!ok2_48068) {
{
for (Walk t102521(L2_48065); t102521.next();) { Value o_48080 = t102521.now();
(void)({ const Value t102522 = get(T4_48048, NM(168), SITE(66953)); ({ const Value t102523[] = {({ const Value t102524 = get(T4_48048, NM(168), SITE(66954)); ({ const Value t102525[] = {o_48080}; invoke(t102524, NM(334), SITE(66955), t102525, uint32_t(1)); }); }), Value(1.0)}; invoke(t102522, NM(292), SITE(66956), t102523, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t102526 = made(SHAPE(1240), {L2_48065, Value(dir_48060), V3_48059, Value(top2_48054), Value(0.0), Value(0.0)}); set(self, NM(2559), t102526, SITE(66957)); t102526; });
({ const Value t102527 = get(self, NM(2180), SITE(66958)); const Value t102529 = get(t102527, NM(2559), SITE(66959)); const double t102530 = (num(t102529) + 1.0); set(t102527, NM(2559), Value(t102530), SITE(66960)); t102530; });
return Value(true);
}
// function 19328
Value w7163(const Call& c) { (void)c;   const Value s2_48083 = c.fn->held_()[0];  Value o_48101 = c[0]; 
return Value((less(get(o_48101, NM(64), SITE(67091)), s2_48083, 0) && ({ Value t102642 = get(o_48101, NM(64), SITE(67092)); less(t102642, Value((num(s2_48083) - 130.0)), 1); })));
}
// at14 20338
Value f7266(Value k_48663, Value L2_48656, Value o_48643, Value m3_48658, Value e_48651, Value W8_48646) { 
return ({ Arr* t103923 = array(2); spread(t103923, L2_48656); t103923->push(({ Obj* t103924 = object(4); t103924->put(NM(529), o_48643); copyInto(t103924, ({ const Value t103925[] = {k_48663}; call(m3_48658, undefined, t103925, uint32_t(1)); })); t103924->put(NM(1119), get(e_48651, NM(1119), SITE(68413))); t103924->put(NM(1120), W8_48646); Value{t103924}; })); Value{t103923}; });
}
// band 20543
Value w7284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48736 = c[0]; 
Value w_48737 = ({ const Value t104118 = self; ({ const Value t104119[] = {o_48736}; invoke(t104118, NM(887), SITE(68621), t104119, uint32_t(1)); }); });
return (truthy(({ const Value t104123 = w_48737; !truthy(t104123) ? t104123 : Value(less(element(w_48737, 0.0), Value(4.0), 0)); })) ? ({ Obj* t104120 = object(4); t104120->put(NM(529), get(self, NM(809), SITE(68622))); copyInto(t104120, ({ const Value t104121 = self; ({ const Value t104122[] = {element(w_48737, 0.0), element(w_48737, 1.0)}; invoke(t104121, NM(1150), SITE(68623), t104122, uint32_t(2)); }); })); t104120->put(NM(1119), element(w_48737, 0.0)); t104120->put(NM(1120), element(w_48737, 1.0)); Value{t104120}; }) : null);
}
// mid2 22209
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49350 = c[0]; Value b_49351 = c[1]; Value u_49352 = c[2]; 
return listed({({ const Value t106202[] = {element(a2_49350, 0.0), element(b_49351, 0.0), u_49352}; call(G.mix3_717, undefined, t106202, uint32_t(3)); }), ({ const Value t106203[] = {element(a2_49350, 1.0), element(b_49351, 1.0), u_49352}; call(G.mix3_717, undefined, t106203, uint32_t(3)); })});
}
// fiddle 22316
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value t_49420 = c[0]; 
return made(SHAPE(1298), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t106324[] = {Value((num(t_49420) * 8.0))}; call(G.sin2_708, undefined, t106324, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t106325[] = {Value((num(t_49420) * 8.0))}; call(G.sin2_708, undefined, t106325, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t106326[] = {Value((num(t_49420) * 4.0))}; call(G.sin2_708, undefined, t106326, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t106327[] = {Value(0.0), ({ const Value t106328[] = {Value((num(t_49420) * 8.0))}; call(G.sin2_708, undefined, t106328, uint32_t(1)); })}; call(G.max2_711, undefined, t106327, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// function 23409
Value w7506(const Call& c) { (void)c;     Value a2_49604 = c[0]; Value b_49605 = c[1]; 
return add(Value((num(a2_49604) * 7.0)), b_49605);
}
// bays 26530
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49976 = c[0]; Value b_49977 = c[1]; Value side7_49978 = c[2]; 
Value out8_49979 = Value(array());
for (Walk t107306(listed({listed({Value(G.SPOT_839), Value(false)}), listed({Value(G.TOWN_833), Value(true)})})); t107306.next();) { const Value t107307 = listOf(t107306.now()); Value G15_49980 = element(t107307, 0.0); Value town2_49981 = element(t107307, 1.0);
{ double n3_49982 = std::floor(((num(a2_49976) - 40.0) / num(G15_49980)));
for (; ({ double t107309 = (n3_49982 * num(G15_49980)); less(Value(t107309), add(b_49977, Value(40.0)), 0); }); (n3_49982 = (n3_49982 + 1.0))) {
{
Value q2_49983 = ({ const Value t107310 = self; ({ const Value t107311[] = {Value(n3_49982), side7_49978, town2_49981}; invoke(t107310, NM(805), SITE(71625), t107311, uint32_t(3)); }); });
if (truthy(({ const Value t107313 = ({ const Value t107312 = q2_49983; !truthy(t107312) ? t107312 : Value(less(get(q2_49983, NM(76), SITE(71626)), a2_49976, 1)); }); !truthy(t107313) ? t107313 : Value(less(get(q2_49983, NM(75), SITE(71627)), b_49977, 0)); }))) {
(void)({ const Value t107314 = out8_49979; ({ const Value t107315[] = {q2_49983}; invoke(t107314, NM(5), SITE(71628), t107315, uint32_t(1)); }); });
}
}
} }
}
return out8_49979;
}
// function 26849
Value w7633(const Call& c) { (void)c;     const Value t107558 = listOf(c[0]); Value x_50100 = element(t107558, 0.0); Value z_50101 = element(t107558, 1.0); 
return listed({x_50100, z_50101, Value(true)});
}
// function 26855
Value w7637(const Call& c) { (void)c;     Value a2_50106 = c[0]; 
return Value((equal(get(a2_50106, NM(957), SITE(71845)), Value(2.0)) && !truthy(get(a2_50106, NM(908), SITE(71846)))));
}
// berth 27768
Value w7692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_50289 = c[0]; Value len_50290 = c[1]; Value t108385 = c[2]; if (t108385.undef()) t108385 = Value(less(({ const Value t108386 = self; invoke(t108386, NM(108), SITE(72481), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead2_50291 = t108385; Value t108387 = c[3]; if (t108387.undef()) t108387 = null; Value but_50292 = t108387; 
Value i_50293 = get(self, NM(92), SITE(72482)); bool rest5_50294 = equal(get(i_50293, NM(9), SITE(72483)), TX(18)); Value us_50295 = (less(get(self, NM(862), SITE(72485)), Value(0.0), 3) ? get(self, NM(862), SITE(72484)) : Value(2.0)); Value l_50296 = ({ const Value t108390 = ({ const Value t108388 = get(self, NM(168), SITE(72486)); ({ const Value t108389[] = {Value(function(w7693, "", 1, {but_50292, lane3_50289}, 2))}; invoke(t108388, NM(4), SITE(72487), t108389, uint32_t(1)); }); }); ({ const Value t108391[] = {Value(function(w7694, "", 1, {lane3_50289, self}, 2))}; invoke(t108390, NM(41), SITE(72488), t108391, uint32_t(1)); }); });
if (truthy(({ const Value t108393 = ({ const Value t108392 = get(self, NM(825), SITE(72489)); !truthy(t108392) ? t108392 : Value(equal(lane3_50289, TX(6226))); }); !truthy(t108393) ? t108393 : Value(less(get(get(self, NM(825), SITE(72490)), NM(833), SITE(72491)), Value(4.0), 1)); }))) {
(void)({ const Value t108394 = l_50296; ({ const Value t108395[] = {listed({get(get(self, NM(825), SITE(72492)), NM(64), SITE(72493)), get(get(self, NM(825), SITE(72494)), NM(11), SITE(72495))})}; invoke(t108394, NM(5), SITE(72496), t108395, uint32_t(1)); }); });
}
if (rest5_50294) {
{
for (Walk t108396(get(self, NM(168), SITE(72497))); t108396.next();) { Value g_50304 = t108396.now();
if (truthy(get(g_50304, NM(2651), SITE(72498)))) {
(void)({ const Value t108397 = l_50296; ({ const Value t108398[] = {listed({get(g_50304, NM(64), SITE(72499)), Value((num(get(g_50304, NM(11), SITE(72500))) - 4.0))})}; invoke(t108397, NM(5), SITE(72501), t108398, uint32_t(1)); }); });
}
}
}
}
Value docks_50298 = (rest5_50294 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t108403 = ({ const Value t108402 = ({ Arr* t108399 = array(1); spread(t108399, ({ const Value t108401 = ({ const Value t108400[] = {get(G.STOP_553, NM(854), SITE(72503))}; call(global(NM(136), SITE(72502)), undefined, t108400, uint32_t(1)); }); invoke(t108401, NM(421), SITE(72504), nullptr, uint32_t(0)); })); Value{t108399}; }); invoke(t108402, NM(187), SITE(72505), nullptr, uint32_t(0)); }); ({ const Value t108404[] = {Value(function(w7698, "", 1, {lane3_50289, us_50295, ahead2_50291}, 2))}; invoke(t108403, NM(4), SITE(72506), t108404, uint32_t(1)); }); })); Value beside4_50300 = Value(function(w7700, "beside4", 1, {len_50290, l_50296, self}, 2));
for (Walk t108405(docks_50298); t108405.next();) { Value q2_50314 = t108405.now();
{
Box* x_50315 = box(f7699(q2_50314, i_50293));
for (Walk t108406(l_50296); t108406.next();) { const Value t108407 = listOf(t108406.now()); Value s2_50316 = element(t108407, 0.0); Value n3_50317 = element(t108407, 1.0); Value t108408 = element(t108407, 2.0); if (t108408.undef()) t108408 = Value(0.0); Value in__50318 = t108408;
if (less(s2_50316, x_50315->v, 1)) {
(void)(x_50315->v = Value(({ Value t108412 = x_50315->v; Jmin(num(t108412), ({ double t108411 = (num(s2_50316) - (num(add(n3_50317, len_50290)) / 2.0)); (t108411 - ({ double t108410 = G.KEEP3_864; Jmax(Jmax(t108410, num(add(({ const Value t108409[] = {len_50290}; call(G.need_885, undefined, t108409, uint32_t(1)); }), Value(0.15)))), num(in__50318)); })); })); })));
}
}
if (truthy(({ const Value t108424 = ({ const Value t108419 = ({ const Value t108416 = ({ const bool t108414 = (({ Value t108413 = f7699(q2_50314, i_50293); (num(t108413) - num(x_50315->v)); }) < 1.6); !t108414 ? Value(t108414) : f7696(x_50315->v, l_50296, len_50290, lane3_50289, rest5_50294); }); !truthy(t108416) ? t108416 : Value(((!equal(lane3_50289, TX(1098)) || rest5_50294) || !truthy(({ const Value t108415[] = {x_50315->v}; call(beside4_50300, undefined, t108415, uint32_t(1)); })))); }); !truthy(t108419) ? t108419 : ({ const bool t108418 = (!equal(lane3_50289, TX(6226)) || rest5_50294); t108418 ? Value(t108418) : ({ const Value t108417[] = {x_50315->v, len_50290, get(i_50293, NM(64), SITE(72507)), get(self, NM(733), SITE(72508))}; call(G.opens_886, undefined, t108417, uint32_t(4)); }); }); }); !truthy(t108424) ? t108424 : ({ const Value t108423 = ({ const Value t108420 = ahead2_50291; truthy(t108420) ? t108420 : Value(rest5_50294); }); truthy(t108423) ? t108423 : Value(!truthy(({ const Value t108421 = l_50296; ({ const Value t108422[] = {Value(function(w7703, "", 1, {Value(reinterpret_cast<uint64_t>(x_50315), 0)}, 2))}; invoke(t108421, NM(8), SITE(72509), t108422, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1341), {q2_50314, x_50315->v});
}
}
}
return null;
}
// function 27769
Value w7694(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_50289 = c.fn->held_()[0];  Value g_50302 = c[0]; 
return listed({(less(get(g_50302, NM(104), SITE(72514)), Value(0.0), 0) ? get(g_50302, NM(894), SITE(72512)) : get(g_50302, NM(64), SITE(72513))), get(g_50302, NM(11), SITE(72515)), (truthy(({ const bool t108434 = less(get(g_50302, NM(104), SITE(72517)), Value(0.0), 0); !t108434 ? Value(t108434) : ({ const Value t108433 = ({ const Value t108430 = ({ const Value t108428 = ({ const Value t108426 = get(self, NM(825), SITE(72518)); !truthy(t108426) ? t108426 : Value(equal(lane3_50289, TX(6226))); }); !truthy(t108428) ? t108428 : Value(({ Value t108427 = get(get(self, NM(825), SITE(72519)), NM(64), SITE(72520)); less(t108427, get(g_50302, NM(64), SITE(72521)), 1); })); }); !truthy(t108430) ? t108430 : Value(({ Value t108429 = get(get(self, NM(825), SITE(72522)), NM(64), SITE(72523)); less(t108429, get(g_50302, NM(894), SITE(72524)), 0); })); }); truthy(t108433) ? t108433 : ({ const Value t108431 = get(self, NM(168), SITE(72525)); ({ const Value t108432[] = {Value(function(w7695, "", 1, {g_50302, lane3_50289}, 2))}; invoke(t108431, NM(8), SITE(72526), t108432, uint32_t(1)); }); }); }); })) ? ({ const Value t108425[] = {get(g_50302, NM(11), SITE(72516))}; call(G.into_883, undefined, t108425, uint32_t(1)); }) : Value(0.0))});
}
// behind 28014
Value w7720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50428 = c[0]; Value i_50429 = c[1]; Value things20_50430 = c[2]; Value m3_50431 = c[3]; 
Value b_50432 = ({ const Value t108927 = self; ({ const Value t108928[] = {g_50428, i_50429, m3_50431}; invoke(t108927, NM(530), SITE(73077), t108928, uint32_t(3)); }); });
return Value(!truthy(({ const Value t108929 = things20_50430; ({ const Value t108930[] = {Value(function(w7721, "", 1, {b_50432}, 2))}; invoke(t108929, NM(8), SITE(73078), t108930, uint32_t(1)); }); })));
}
// function 28438
static Sleeper g7744(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50500 = c.fn->held_()[0]; const Value c2_50516 = c.fn->held_()[1]; const Value v_50506 = c.fn->held_()[2];  
(void)({ const double t109157 = (truthy(({ const Value t109155 = S37_50500; ({ const Value t109156[] = {Value(0.6)}; invoke(t109155, NM(584), SITE(73268), t109156, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_50516, NM(738), Value(t109157), SITE(73269)); t109157; });
(void)(co_await Each{({ const Value t109158 = S37_50500; ({ const Value t109159[] = {({ const Value t109160 = S37_50500; ({ const Value t109161[] = {Value(2.0), Value(5.0)}; invoke(t109160, NM(97), SITE(73270), t109161, uint32_t(2)); }); })}; invoke(t109158, NM(835), SITE(73271), t109159, uint32_t(1)); }); })});
(void)({ const double t109162 = 0.0; set(c2_50516, NM(738), Value(t109162), SITE(73272)); t109162; });
if (truthy(({ const Value t109163 = S37_50500; ({ const Value t109164[] = {Value(0.5)}; invoke(t109163, NM(584), SITE(73273), t109164, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109165 = c2_50516; ({ const Value t109166[] = {({ Value t109169 = get(c2_50516, NM(0), SITE(73274)); add(t109169, ({ const Value t109167 = S37_50500; ({ const Value t109168[] = {Value((-0.8)), Value(0.8)}; invoke(t109167, NM(97), SITE(73275), t109168, uint32_t(2)); }); })); }), get(c2_50516, NM(88), SITE(73276)), made(SHAPE(175), {Value((num(v_50506) * 0.6))})}; invoke(t109165, NM(898), SITE(73277), t109166, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28450
static Sleeper g7746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50500 = c.fn->held_()[0]; const Value i_50518 = c.fn->held_()[1]; const Value c2_50517 = c.fn->held_()[2]; const Value s2_50502 = c.fn->held_()[3]; const Value scared_50508 = c.fn->held_()[4]; const Value v_50506 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t109171 = S37_50500; ({ const Value t109172[] = {Value((num(i_50518) * 0.25))}; invoke(t109171, NM(835), SITE(73278), t109172, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t109173 = c2_50517; ({ const Value t109174[] = {(less(s2_50502, Value(0.0), 1) ? add(element(get(S37_50500, NM(296), SITE(73279)), 1.0), Value(2.0)) : Value((num(element(get(S37_50500, NM(296), SITE(73280)), 0.0)) - 2.0))), get(c2_50517, NM(88), SITE(73281)), made(SHAPE(175), {(truthy(scared_50508) ? Value((num(v_50506) * 3.2)) : v_50506)})}; invoke(t109173, NM(898), SITE(73282), t109174, uint32_t(3)); }); })});
(void)({ const bool t109175 = true; set(c2_50517, NM(908), Value(t109175), SITE(73283)); t109175; });
co_return undefined;
}
Value w7746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33227
static Sleeper g7855(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50825 = c[0]; 
Value a2_50826 = ({ const Value t111140 = S37_50825; ({ const Value t111141[] = {({ const Value t111142 = S37_50825; ({ const Value t111143[] = {TX(708), TX(662), TX(876)}; invoke(t111142, NM(899), SITE(74690), t111143, uint32_t(3)); }); }), TX(35)}; invoke(t111140, NM(900), SITE(74691), t111141, uint32_t(2)); }); });
(void)({ const Value t111144 = TX(6269); set(a2_50826, NM(129), t111144, SITE(74692)); t111144; });
Value c2_50827 = ({ const Value t111145 = S37_50825; ({ const Value t111146[] = {TX(1219), add(get(S37_50825, NM(0), SITE(74693)), Value(0.9)), get(S37_50825, NM(88), SITE(74694))}; invoke(t111145, NM(907), SITE(74695), t111146, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111147 = a2_50826; ({ const Value t111148[] = {get(S37_50825, NM(0), SITE(74696)), get(S37_50825, NM(88), SITE(74697))}; invoke(t111147, NM(898), SITE(74698), t111148, uint32_t(2)); }); })});
(void)({ const double t111149 = 1.0; set(a2_50826, NM(96), Value(t111149), SITE(74699)); t111149; });
{ double i_50828 = 0.0;
for (; (i_50828 < 6.0); (i_50828 = (i_50828 + 1.0))) {
{
(void)(co_await Each{({ const Value t111151 = a2_50826; ({ const Value t111152[] = {TX(806), ({ const Value t111153 = S37_50825; ({ const Value t111154[] = {Value(3.0), Value(7.0)}; invoke(t111153, NM(97), SITE(74700), t111154, uint32_t(2)); }); })}; invoke(t111151, NM(902), SITE(74701), t111152, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111155 = a2_50826; ({ const Value t111156[] = {({ const Value t111157 = S37_50825; ({ const Value t111158[] = {TX(50), TX(49), TX(752), TX(664)}; invoke(t111157, NM(899), SITE(74702), t111158, uint32_t(4)); }); }), ({ const Value t111159 = S37_50825; ({ const Value t111160[] = {Value(2.0), Value(5.0)}; invoke(t111159, NM(97), SITE(74703), t111160, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111155, NM(902), SITE(74704), t111156, uint32_t(3)); }); })});
}
} }
(void)({ const bool t111161 = true; set(c2_50827, NM(908), Value(t111161), SITE(74705)); t111161; });
(void)(co_await Each{({ const Value t111162 = a2_50826; ({ const Value t111163[] = {TX(782), Value(2.0)}; invoke(t111162, NM(902), SITE(74706), t111163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111164 = a2_50826; ({ const Value t111165[] = {Value(1.0)}; invoke(t111164, NM(904), SITE(74707), t111165, uint32_t(1)); }); })});
co_return undefined;
}
Value w7855(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7855(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 34596
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51096 = c[0]; Value t112361 = c[1]; if (t112361.undef()) t112361 = ({ const Value t112362 = self; ({ const Value t112363[] = {TX(35), TX(32), TX(677)}; invoke(t112362, NM(899), SITE(75622), t112363, uint32_t(3)); }); }); Value from3_51097 = t112361; Value t112364 = c[2]; if (t112364.undef()) t112364 = get(self, NM(88), SITE(75623)); Value z_51098 = t112364; 
const Value t112365 = listOf(get(self, NM(296), SITE(75624))); Value a2_51099 = element(t112365, 0.0); Value b_51100 = element(t112365, 1.0); Value P14_51101 = get(self, NM(909), SITE(75625));
if ((equal(from3_51097, TX(677)) && ({ Value t112366 = get(P14_51101, NM(839), SITE(75626)); equal(t112366, ({ 0.0; undefined; })); }))) {
(void)(from3_51097 = ({ const Value t112367 = self; ({ const Value t112368[] = {TX(35), TX(32)}; invoke(t112367, NM(899), SITE(75627), t112368, uint32_t(2)); }); }));
}
if (equal(from3_51097, TX(677))) {
{
(void)({ const Value t112369 = self; ({ const Value t112370[] = {TX(1126), Value((-20.0)), made(SHAPE(191), {get(P14_51101, NM(839), SITE(75628)), get(G.Z2_1029, NM(317), SITE(75629))}), Value(0.6)}; invoke(t112369, NM(882), SITE(75630), t112370, uint32_t(4)); }); });
Value R3_51104 = get(get(self, NM(852), SITE(75631)), NM(398), SITE(75632));
if (truthy(R3_51104)) {
{
Value m4_51105 = ({ const Value t112371 = self; ({ const Value t112372[] = {o_51096, ({ Value t112375 = get(P14_51101, NM(839), SITE(75633)); add(t112375, ({ const Value t112373 = self; ({ const Value t112374[] = {Value((-0.5)), Value(0.5)}; invoke(t112373, NM(97), SITE(75634), t112374, uint32_t(2)); }); })); }), get(G.IN_911, NM(336), SITE(75635))}; invoke(t112371, NM(427), SITE(75636), t112372, uint32_t(3)); }); });
(void)({ const bool t112376 = true; set(m4_51105, NM(410), Value(t112376), SITE(75637)); t112376; });
return m4_51105;
}
}
return ({ const Value t112377 = self; ({ const Value t112378[] = {o_51096, get(P14_51101, NM(839), SITE(75638)), get(G.Z2_1029, NM(317), SITE(75639))}; invoke(t112377, NM(427), SITE(75640), t112378, uint32_t(3)); }); });
}
}
Box* X_51102 = box((equal(from3_51097, TX(35)) ? ({ const Value t112379[] = {Value((-75.0)), Value((num(a2_51099) - 2.0))}; call(G.max8_1022, undefined, t112379, uint32_t(2)); }) : ({ const Value t112380[] = {Value(75.0), add(b_51100, Value(2.0))}; call(G.min8_1021, undefined, t112380, uint32_t(2)); })));
{ double n3_51106 = 0.0;
for (; truthy(({ const bool t112384 = (n3_51106 < 9.0); !t112384 ? Value(t112384) : ({ const Value t112382 = get(get(get(self, NM(852), SITE(75641)), NM(1382), SITE(75642)), NM(168), SITE(75643)); ({ const Value t112383[] = {Value(function(w7936, "", 1, {Value(reinterpret_cast<uint64_t>(X_51102), 0), P14_51101, z_51098}, 2))}; invoke(t112382, NM(8), SITE(75644), t112383, uint32_t(1)); }); }); })); (n3_51106 = (n3_51106 + 1.0))) {
(void)(X_51102->v = ({ Value t112385 = X_51102->v; add(t112385, Value((equal(from3_51097, TX(35)) ? (-1.0) : 1.0))); }));
} }
Value m3_51103 = ({ const Value t112386 = self; ({ const Value t112387[] = {o_51096, X_51102->v, z_51098}; invoke(t112386, NM(427), SITE(75645), t112387, uint32_t(3)); }); });
(void)({ const double t112388 = (equal(from3_51097, TX(35)) ? 1.0 : (-1.0)); set(m3_51103, NM(96), Value(t112388), SITE(75646)); t112388; });
(void)({ const Value t112389 = from3_51097; set(m3_51103, NM(80), t112389, SITE(75647)); t112389; });
return m3_51103;
}
// function 34931
Value w7985(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51237 = c.fn->held_()[0];  Value a2_51241 = c[0]; Value b_51242 = c[1]; 
return Value(({ Value t112860 = ({ const Value t112858[] = {Value((num(get(a2_51241, NM(0), SITE(76102))) - num(x_51237)))}; call(G.abs7_1023, undefined, t112858, uint32_t(1)); }); (num(t112860) - num(({ const Value t112859[] = {Value((num(get(b_51242, NM(0), SITE(76103))) - num(x_51237)))}; call(G.abs7_1023, undefined, t112859, uint32_t(1)); }))); }));
}
// end 34935
Value w7986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51243 = c[0]; 
if (equal(S37_51243, get(self, NM(1696), SITE(76104)))) {
(void)({ const Value t112861 = null; set(self, NM(1696), t112861, SITE(76105)); t112861; });
}
for (Walk t112862(({ const Value t112863 = get(self, NM(1525), SITE(76106)); truthy(t112863) ? t112863 : Value(array()); })); t112862.next();) { Value t_51245 = t112862.now();
if (equal(get(t_51245, NM(1484), SITE(76107)), S37_51243)) {
(void)({ const Value t112864 = null; set(t_51245, NM(1484), t112864, SITE(76108)); t112864; });
}
}
Value i_51244 = ({ const Value t112865 = get(self, NM(2675), SITE(76109)); ({ const Value t112866[] = {S37_51243}; invoke(t112865, NM(334), SITE(76110), t112866, uint32_t(1)); }); });
if (less(i_51244, Value(0.0), 3)) {
(void)({ const Value t112867 = get(self, NM(2675), SITE(76111)); ({ const Value t112868[] = {i_51244, Value(1.0)}; invoke(t112867, NM(292), SITE(76112), t112868, uint32_t(2)); }); });
}
for (Walk t112869(get(S37_51243, NM(1375), SITE(76113))); t112869.next();) { Value g_51246 = t112869.now();
if (truthy(get(g_51246, NM(479), SITE(76114)))) {
{
(void)({ const bool t112870 = false; set(g_51246, NM(479), Value(t112870), SITE(76115)); t112870; });
(void)({ const Value t112873 = ({ const Value t112871[] = {({ const Value t112872 = get(g_51246, NM(65), SITE(76116)); !t112872.none() ? t112872 : Value(0.0); }), get(g_51246, NM(104), SITE(76117))}; call(G.min8_1021, undefined, t112871, uint32_t(2)); }); set(g_51246, NM(65), t112873, SITE(76118)); t112873; });
}
}
}
for (Walk t112874(({ Arr* t112875 = array(1); spread(t112875, get(self, NM(2673), SITE(76119))); Value{t112875}; })); t112874.next();) { Value q2_51247 = t112874.now();
if (equal(get(q2_51247, NM(2141), SITE(76120)), S37_51243)) {
(void)({ const Value t112876 = get(self, NM(2673), SITE(76121)); ({ const Value t112877[] = {q2_51247}; invoke(t112876, NM(476), SITE(76122), t112877, uint32_t(1)); }); });
}
}
(void)({ Value t112879; t112879 = ({ const Value t112880 = self; const Value t112881 = get(t112880, NM(1839), SITE(76123)); if (t112881.none()) goto L112878; ({ const Value t112882[] = {made(SHAPE(1380), {get(self, NM(104), SITE(76124)), get(get(S37_51243, NM(869), SITE(76125)), NM(1), SITE(76126)), get(S37_51243, NM(104), SITE(76127))})}; call(t112881, t112880, t112882, uint32_t(1)); }); }); L112878: t112879; });
return undefined;
}
// function 35057
Value w8017(const Call& c) { (void)c;     Value a2_51317 = c[0]; Value b_51318 = c[1]; 
return Value(({ Value t113102 = element(get(b_51318, NM(167), SITE(76339)), 1.0); (num(t113102) - num(element(get(a2_51317, NM(167), SITE(76340)), 1.0))); }));
}
// packets 35380
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value K_51553 = c[0]; Value a2_51554 = c[1]; Value x_51555 = c[2]; Value y_51556 = c[3]; Value m3_51557 = c[4]; Value t_51558 = c[5]; Value line8_51559 = c[6]; 
Value P14_51560 = ({ const Value t113573[] = {K_51553, a2_51554, x_51555, y_51556, m3_51557, line8_51559}; call(G.pen2_1045, undefined, t113573, uint32_t(6)); });
(void)({ const Value t113574 = P14_51560; ({ const Value t113575[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t113576[] = {TX(71)}; call(t_51558, undefined, t113576, uint32_t(1)); })}; invoke(t113574, NM(212), SITE(76734), t113575, uint32_t(5)); }); });
for (Walk t113577(listed({listed({Value((-0.16)), TX(1237), Value(0.12)}), listed({Value((-0.03)), TX(1263), Value(0.16)}), listed({Value(0.09), TX(6311), Value(0.1)})})); t113577.next();) { const Value t113578 = listOf(t113577.now()); Value u_51561 = element(t113578, 0.0); Value q2_51562 = element(t113578, 1.0); Value h4_51563 = element(t113578, 2.0);
{
(void)({ const Value t113579 = P14_51560; ({ const Value t113580[] = {listed({listed({u_51561, Value(0.025)}), listed({add(u_51561, Value(0.1)), Value(0.025)}), listed({add(u_51561, Value(0.09)), h4_51563}), listed({add(u_51561, Value(0.01)), h4_51563})}), ({ const Value t113581[] = {q2_51562}; call(t_51558, undefined, t113581, uint32_t(1)); })}; invoke(t113579, NM(250), SITE(76735), t113580, uint32_t(2)); }); });
(void)({ const Value t113582 = P14_51560; ({ const Value t113583[] = {listed({listed({add(u_51561, Value(0.05)), h4_51563}), listed({add(u_51561, Value(0.06)), add(h4_51563, Value(0.07))})}), ({ const Value t113584[] = {TX(330)}; call(t_51558, undefined, t113584, uint32_t(1)); }), Value(0.012)}; invoke(t113582, NM(204), SITE(76736), t113583, uint32_t(3)); }); });
}
}
return undefined;
}
// box 35495
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value K_51734 = c[0]; Value a2_51735 = c[1]; Value x_51736 = c[2]; Value y_51737 = c[3]; Value m3_51738 = c[4]; Value t_51739 = c[5]; Value line8_51740 = c[6]; 
return ({ const Value t113787 = ({ const Value t113786[] = {K_51734, a2_51735, x_51736, y_51737, m3_51738, line8_51740}; call(G.pen2_1045, undefined, t113786, uint32_t(6)); }); ({ const Value t113788[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t113789[] = {TX(417)}; call(t_51739, undefined, t113789, uint32_t(1)); })}; invoke(t113787, NM(212), SITE(76817), t113788, uint32_t(5)); }); });
}
// function 38608
Value w8232(const Call& c) { (void)c;   const Value g_52536 = c.fn->held_()[0];  const Value t115524 = listOf(c[0]); Value c2_52537 = element(t115524, 0.0); Value p_52538 = element(t115524, 1.0); 
return ({ const Value t115525 = g_52536; ({ const Value t115526[] = {p_52538, c2_52537}; invoke(t115525, NM(234), SITE(78066), t115526, uint32_t(2)); }); });
}
// f3 41801
Value f8276(Value r_52711, double e_52712, Box* l_52707, double t_52709, Value R3_52704) { 
return ({ const Value t115898 = l_52707->v; ({ const Value t115899[] = {listed({Value((num(r_52711) * std::cos((t_52709 + (e_52712 / num(R3_52704)))))), Value((num(r_52711) * std::sin((t_52709 + (e_52712 / num(R3_52704))))))})}; invoke(t115898, NM(5), SITE(78231), t115899, uint32_t(1)); }); });
}
// vivid 41930
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value h4_52762 = c[0]; 
return ({ const Value t116032 = G.VIV_1175; const Value t116033 = h4_52762; Value t116031 = element(t116032, t116033); if (t116031.none()) { t116031 = ({ const Value t116034 = Value(function(w8300, "", 0, {h4_52762}, 2)); call(t116034, undefined, nullptr, uint32_t(0)); }); put(t116032, t116033, t116031); } t116031; });
}
// jacket 43260
Value w8353(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1379;
}
// keep 43358
Value w8387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_52798 = c[0]; Value k_52799 = c[1]; Value f3_52800 = c[2]; Value most_52801 = c[3]; 
Value v_52802 = ({ const Value t116121 = m3_52798; ({ const Value t116122[] = {k_52799}; invoke(t116121, NM(159), SITE(78394), t116122, uint32_t(1)); }); });
if (({ Value t116123 = v_52802; equal(t116123, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_52798, NM(160), SITE(78395)), most_52801, 1)) {
(void)({ const Value t116124 = m3_52798; invoke(t116124, NM(161), SITE(78396), nullptr, uint32_t(0)); });
}
(void)({ const Value t116125 = m3_52798; ({ const Value t116126[] = {k_52799, (v_52802 = call(f3_52800, undefined, nullptr, uint32_t(0)))}; invoke(t116125, NM(162), SITE(78397), t116126, uint32_t(2)); }); });
}
}
return v_52802;
}
// function 43545
Value w8438(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52913 = num(c.fn->held_()[0]); const Value someLane_52927 = c.fn->held_()[1]; const Value on13_52936 = c.fn->held_()[2]; const Value area5_52919 = c.fn->held_()[3]; const Value w_52911 = c.fn->held_()[4]; const Value free4_52921 = c.fn->held_()[5]; const Value N8_52914 = c.fn->held_()[6]; const bool fresh4_52931 = truthy(c.fn->held_()[7]); const Value D9_52933 = c.fn->held_()[8]; const Value out8_52910 = c.fn->held_()[9];  Value h4_53006 = c[0]; 
bool wide5_53007 = ({ Value t116504 = ({ const Value t116503[] = {Value(0.0)}; call(h4_53006, undefined, t116503, uint32_t(1)); }); less(t116504, Value((equal(get(self, NM(1), SITE(78611)), TX(643)) ? 0.5 : 0.32)), 0); }); double l_53008 = (wide5_53007 ? (4.0 + (16.0 * Jpow(num(({ const Value t116505[] = {Value(1.0)}; call(h4_53006, undefined, t116505, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t116506[] = {Value(1.0)}; call(h4_53006, undefined, t116506, uint32_t(1)); })), 1.5)))); double X_53009 = (S03_52913 + ({ Value t116508 = ({ const Value t116507[] = {Value(2.0)}; call(h4_53006, undefined, t116507, uint32_t(1)); }); (num(t116508) * G.CELL7_1181); })); double c2_53010 = f8433(Value(X_53009), ({ const Value t116509[] = {Value(3.0)}; call(h4_53006, undefined, t116509, uint32_t(1)); }), w_52911);
if (!truthy(f8435(Value((X_53009 - 3.0)), Value(((X_53009 + l_53008) + 3.0)), free4_52921, N8_52914))) {
return undefined;
}
double u_53011 = (wide5_53007 ? 1.72 : (0.45 + (0.5 * num(({ const Value t116510[] = {Value(4.0)}; call(h4_53006, undefined, t116510, uint32_t(1)); }))))); double o_53012 = (wide5_53007 ? c2_53010 : (c2_53010 + ({ double t116514 = ({ double t116512 = (less(({ const Value t116511[] = {Value(5.0)}; call(h4_53006, undefined, t116511, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t116512 * G.TRACK_60); }); (t116514 * (0.7 + (0.5 * num(({ const Value t116513[] = {Value(6.0)}; call(h4_53006, undefined, t116513, uint32_t(1)); }))))); }))); Value f3_53013 = f8434(({ const Value t116515[] = {Value(7.0)}; call(h4_53006, undefined, t116515, uint32_t(1)); }), fresh4_52931, D9_52933); double k_53014 = ({ double t116517 = (num(({ const Value t116516[] = {Value(8.0)}; call(h4_53006, undefined, t116516, uint32_t(1)); })) - 0.5); (t116517 * ((equal(get(self, NM(1), SITE(78612)), TX(643)) || equal(get(self, NM(1), SITE(78613)), TX(12))) ? 0.06 : 0.3)); });
(void)({ Value t116521 = listed({listed({Value(X_53009), Value((o_53012 - u_53011))}), listed({Value((X_53009 + l_53008)), Value(((o_53012 - u_53011) + (k_53014 * 0.2)))}), listed({Value(((X_53009 + l_53008) + k_53014)), Value((o_53012 + u_53011))}), listed({Value((X_53009 + k_53014)), Value(((o_53012 + u_53011) - (k_53014 * 0.3)))})}); f8423(t116521, f3_53013, made(SHAPE(1426), {Value(((less(f3_53013, Value(0.8), 0) && less(({ const Value t116518[] = {Value(11.0)}; call(h4_53006, undefined, t116518, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t116519[] = {Value(9.0)}; call(h4_53006, undefined, t116519, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_53010 == 0.0) && less(f3_53013, Value(1.0), 0)) && (l_53008 > 2.0)) && less(({ const Value t116520[] = {Value(10.0)}; call(h4_53006, undefined, t116520, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out8_52910); });
return undefined;
}
// byHand 45006
Value w8560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_53892 = c[0]; Value W8_53893 = c[1]; Value dt_53894 = c[2]; Value here3_53895 = c[3]; 
if ((equal(({ Value t117837; t117837 = ({ const Value t117838 = W8_53893; if (t117838.none()) goto L117836; get(t117838, NM(919), SITE(78890)); }); L117836: t117837; }), TX(6460)) && !truthy(kind3_53892))) {
{
Value e2_53903 = ({ const Value t117839[] = {Value(1.0), ({ const Value t117840[] = {get(get(W8_53893, NM(2703), SITE(78891)), NM(826), SITE(78892)), Value(0.0), Value(0.14)}; call(G.ease_28, undefined, t117840, uint32_t(3)); }), ({ const Value t117841 = get(W8_53893, NM(832), SITE(78893)); !t117841.none() ? t117841 : Value(1.0); })}; call(G.mix_26, undefined, t117839, uint32_t(3)); });
if (less(e2_53903, Value(1.0), 0)) {
for (Walk t117842(G.OF_1260); t117842.next();) { Value k_53904 = t117842.now();
(void)({ const Value t117843 = get(get(self, NM(69), SITE(78894)), NM(75), SITE(78895)); const Value t117844 = k_53904; const Value t117845 = element(t117843, t117844); const double t117846 = (num(t117845) * num(e2_53903)); put(t117843, t117844, Value(t117846)); t117846; });
}
}
}
}
Value q2_53896 = ({ const Value t117848 = self; Value t117847 = get(t117848, NM(527), SITE(78896)); if (!truthy(t117847)) { t117847 = made(SHAPE(1449), {Value(0.0), Value(object())}); set(t117848, NM(527), t117847, SITE(78897)); } t117847; }); bool first3_53897 = less(get(self, NM(97), SITE(78898)), Value(2.0), 0); double e_53898 = (first3_53897 ? 1.0 : (1.0 - std::exp(((-num(dt_53894)) / 1.6)))); Value to_53899 = (truthy(kind3_53892) ? element(G.SKIES_1258, kind3_53892) : null);
(void)({ const Value t117849 = q2_53896; const Value t117851 = get(t117849, NM(81), SITE(78899)); const Value t117852 = add(t117851, Value((({ double t117853 = (truthy(to_53899) ? 1.0 : 0.0); (t117853 - num(get(q2_53896, NM(81), SITE(78900)))); }) * e_53898))); set(t117849, NM(81), t117852, SITE(78901)); t117852; });
if (less(get(q2_53896, NM(81), SITE(78902)), Value(0.001), 0)) {
{
(void)({ const double t117854 = 0.0; set(q2_53896, NM(81), Value(t117854), SITE(78903)); t117854; });
(void)({ const Value t117855 = Value(object()); set(q2_53896, NM(75), t117855, SITE(78904)); t117855; });
return undefined;
}
}
Value size2_53900 = (truthy(({ const Value t117859 = ({ const Value t117858 = to_53899; !truthy(t117858) ? t117858 : Value(equal(get(W8_53893, NM(919), SITE(78908)), TX(6460))); }); !truthy(t117859) ? t117859 : Value(less(element(get(to_53899, NM(110), SITE(78909)), 0.0), Value(0.1), 1)); })) ? ({ const Value t117856[] = {Value((0.25 + ({ double t117857 = (0.75 * num(get(get(W8_53893, NM(2703), SITE(78905)), NM(826), SITE(78906)))); (t117857 / num(element(get(to_53899, NM(110), SITE(78907)), 0.0))); })))}; call(G.clamp_25, undefined, t117856, uint32_t(1)); }) : Value(1.0)); double on13_53901 = ({ double t117865 = ({ Value t117862 = get(q2_53896, NM(81), SITE(78910)); (num(t117862) * (1.0 - num(({ const Value t117860[] = {({ const Value t117861 = get(here3_53895, NM(83), SITE(78911)); truthy(t117861) ? t117861 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t117860, uint32_t(3)); })))); }); (t117865 * (1.0 - num(({ const Value t117863[] = {({ const Value t117864 = get(here3_53895, NM(175), SITE(78912)); truthy(t117864) ? t117864 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t117863, uint32_t(3)); })))); }); Value a2_53902 = get(get(self, NM(69), SITE(78913)), NM(75), SITE(78914));
for (Walk t117866(G.OF_1260); t117866.next();) { Value k_53905 = t117866.now();
{
if (truthy(to_53899)) {
(void)({ Value t117874 = get(q2_53896, NM(75), SITE(78918)); ({ const Value t117873 = ({ Value t117872 = ({ const Value t117867 = element(get(q2_53896, NM(75), SITE(78915)), k_53905); truthy(t117867) ? t117867 : Value(0.0); }); add(t117872, Value(({ double t117871 = ({ double t117870 = (num(({ const Value t117868 = element(to_53899, k_53905); truthy(t117868) ? t117868 : Value(0.0); })) * num(size2_53900)); (t117870 - num(({ const Value t117869 = element(get(q2_53896, NM(75), SITE(78916)), k_53905); truthy(t117869) ? t117869 : Value(0.0); }))); }); (t117871 * (less(get(q2_53896, NM(81), SITE(78917)), Value(0.02), 0) ? 1.0 : e_53898)); }))); }); put(t117874, k_53905, t117873); t117873; }); });
}
(void)({ const Value t117877 = ({ const Value t117875[] = {element(a2_53902, k_53905), ({ const Value t117876 = element(get(q2_53896, NM(75), SITE(78919)), k_53905); truthy(t117876) ? t117876 : Value(0.0); }), Value(on13_53901)}; call(G.mix_26, undefined, t117875, uint32_t(3)); }); put(a2_53902, k_53905, t117877); t117877; });
}
}
return undefined;
}
// lay2 47424
Value f8721(Value z0_54849, Value z1_54850, Value k_54851, Value c2_54808, Value K_54806, Value dX_54846, Value n3_54845, Value PX_54815, Value PY_54816, Value world_54817) { Globals& G = *now_; 
bool on13_54852 = false;
(void)({ const Value t120941 = c2_54808; invoke(t120941, NM(141), SITE(81652), nullptr, uint32_t(0)); });
{ double X_54853 = (std::floor((num(get(K_54806, NM(99), SITE(81653))) / 10.0)) * 10.0);
for (; ({ double t120943 = X_54853; less(Value(t120943), get(K_54806, NM(100), SITE(81654)), 0); }); (void)(X_54853 = (X_54853 + 10.0))) {
{
Value q3_54854 = ({ const Value t120944[] = {Value((X_54853 + 5.0))}; call(k_54851, undefined, t120944, uint32_t(1)); });
if (less(q3_54854, Value(0.3), 0)) {
continue;
}
(void)(on13_54852 = true);
Value i0_54855 = ({ const Value t120945[] = {Value(Jround((({ double t120946 = X_54853; (t120946 - num(get(K_54806, NM(99), SITE(81655)))); }) / num(dX_54846)))), Value(0.0), n3_54845}; call(G.clamp_25, undefined, t120945, uint32_t(3)); }); Value i1_54856 = ({ const Value t120947[] = {Value(Jround((({ double t120948 = (X_54853 + 10.0); (t120948 - num(get(K_54806, NM(99), SITE(81656)))); }) / num(dX_54846)))), Value(0.0), n3_54845}; call(G.clamp_25, undefined, t120947, uint32_t(3)); }); Value a2_54857 = ({ Value t120949 = get(K_54806, NM(99), SITE(81657)); add(t120949, Value((num(i0_54855) * num(dX_54846)))); }); Value b_54858 = ({ Value t120950 = get(K_54806, NM(99), SITE(81658)); add(t120950, Value((num(i1_54856) * num(dX_54846)))); });
(void)({ const Value t120951 = c2_54808; ({ const Value t120952[] = {({ const Value t120953[] = {a2_54857, ({ const Value t120954[] = {i0_54855}; call(z0_54849, undefined, t120954, uint32_t(1)); })}; call(PX_54815, undefined, t120953, uint32_t(2)); }), ({ const Value t120955[] = {({ const Value t120956 = world_54817; ({ const Value t120957[] = {a2_54857}; invoke(t120956, NM(344), SITE(81659), t120957, uint32_t(1)); }); }), ({ const Value t120958[] = {i0_54855}; call(z0_54849, undefined, t120958, uint32_t(1)); })}; call(PY_54816, undefined, t120955, uint32_t(2)); })}; invoke(t120951, NM(148), SITE(81660), t120952, uint32_t(2)); }); });
(void)({ const Value t120959 = c2_54808; ({ const Value t120960[] = {({ const Value t120961[] = {b_54858, ({ const Value t120962[] = {i1_54856}; call(z0_54849, undefined, t120962, uint32_t(1)); })}; call(PX_54815, undefined, t120961, uint32_t(2)); }), ({ const Value t120963[] = {({ const Value t120964 = world_54817; ({ const Value t120965[] = {b_54858}; invoke(t120964, NM(344), SITE(81661), t120965, uint32_t(1)); }); }), ({ const Value t120966[] = {i1_54856}; call(z0_54849, undefined, t120966, uint32_t(1)); })}; call(PY_54816, undefined, t120963, uint32_t(2)); })}; invoke(t120959, NM(147), SITE(81662), t120960, uint32_t(2)); }); });
(void)({ const Value t120967 = c2_54808; ({ const Value t120968[] = {({ const Value t120969[] = {b_54858, ({ const Value t120970[] = {i1_54856}; call(z1_54850, undefined, t120970, uint32_t(1)); })}; call(PX_54815, undefined, t120969, uint32_t(2)); }), ({ const Value t120971[] = {({ const Value t120972 = world_54817; ({ const Value t120973[] = {b_54858}; invoke(t120972, NM(344), SITE(81663), t120973, uint32_t(1)); }); }), ({ const Value t120974[] = {i1_54856}; call(z1_54850, undefined, t120974, uint32_t(1)); })}; call(PY_54816, undefined, t120971, uint32_t(2)); })}; invoke(t120967, NM(147), SITE(81664), t120968, uint32_t(2)); }); });
(void)({ const Value t120975 = c2_54808; ({ const Value t120976[] = {({ const Value t120977[] = {a2_54857, ({ const Value t120978[] = {i0_54855}; call(z1_54850, undefined, t120978, uint32_t(1)); })}; call(PX_54815, undefined, t120977, uint32_t(2)); }), ({ const Value t120979[] = {({ const Value t120980 = world_54817; ({ const Value t120981[] = {a2_54857}; invoke(t120980, NM(344), SITE(81665), t120981, uint32_t(1)); }); }), ({ const Value t120982[] = {i0_54855}; call(z1_54850, undefined, t120982, uint32_t(1)); })}; call(PY_54816, undefined, t120979, uint32_t(2)); })}; invoke(t120975, NM(147), SITE(81666), t120976, uint32_t(2)); }); });
}
} }
if (on13_54852) {
(void)({ const Value t120983 = c2_54808; invoke(t120983, NM(143), SITE(81667), nullptr, uint32_t(0)); });
}
return undefined;
}
// puddles 47481
Value w8729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54894 = c[0]; Value R3_54895 = c[1]; 
const Value t120985 = K_54894; needObject(t120985); Value c2_54896 = get(t120985, NM(110), SITE(81675)); Value css11_54897 = get(t120985, NM(198), SITE(81676)); Value mixc14_54898 = get(t120985, NM(199), SITE(81677)); Value L2_54899 = get(t120985, NM(154), SITE(81678)); Value here3_54900 = get(t120985, NM(102), SITE(81679)); Value PX_54901 = get(t120985, NM(268), SITE(81680)); Value PY_54902 = get(t120985, NM(269), SITE(81681)); Value world_54903 = get(t120985, NM(101), SITE(81682)); Value f3_54904 = get(t120985, NM(166), SITE(81683)); Value dz_54905 = get(t120985, NM(257), SITE(81684)); Value WHITE30_54906 = get(t120985, NM(1004), SITE(81685)); Value smear_54907 = get(t120985, NM(349), SITE(81686)); Value time_54908 = get(t120985, NM(105), SITE(81687)); Value W8_54909 = get(self, NM(747), SITE(81688)); Value g_54910 = get(W8_54909, NM(342), SITE(81689));
if ((less(get(g_54910, NM(1649), SITE(81690)), Value(0.6), 0) || less(get(here3_54900, NM(2727), SITE(81691)), Value(0.7), 1))) {
return undefined;
}
Value sky2_54911 = ({ const Value t120986[] = {({ const Value t120987[] = {get(L2_54899, NM(246), SITE(81692)), get(L2_54899, NM(38), SITE(81693)), Value(0.25)}; call(mixc14_54898, undefined, t120987, uint32_t(3)); }), WHITE30_54906, Value((0.22 * num(get(L2_54899, NM(231), SITE(81694)))))}; call(mixc14_54898, undefined, t120986, uint32_t(3)); }); double i0_54912 = (std::floor((num(get(K_54894, NM(99), SITE(81695))) / 26.0)) - 1.0); double i1_54913 = std::ceil((num(get(K_54894, NM(100), SITE(81696))) / 26.0)); Value rim4_54914 = Value(array()); Value fill_54915 = Value(array()); Value land_54916 = Value(array());
{ double i_54919 = i0_54912;
for (; (i_54919 <= i1_54913); (i_54919 = (i_54919 + 1.0))) {
{
const Value t120991 = listOf(({ const Value t120989 = W8_54909; ({ const Value t120990[] = {Value(i_54919)}; invoke(t120989, NM(2731), SITE(81697), t120990, uint32_t(1)); }); })); Value a2_54920 = element(t120991, 0.0); Value b_54921 = element(t120991, 1.0); Value need3_54922 = element(t120991, 2.0);
if (truthy(({ const bool t120994 = less(get(g_54910, NM(1649), SITE(81698)), need3_54922, 2); t120994 ? Value(t120994) : ({ const Value t120992 = get(R3_54895, NM(183), SITE(81699)); ({ const Value t120993[] = {Value(function(w8730, "", 1, {b_54921, a2_54920}, 2))}; invoke(t120992, NM(8), SITE(81700), t120993, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_54923 = ({ const Value t120995[] = {Value((num(get(g_54910, NM(1649), SITE(81701))) - num(need3_54922))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t120995, uint32_t(3)); }); Value z_54924 = ({ Value t120997 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t120997, double(i32((num(({ const Value t120996[] = {get(world_54903, NM(86), SITE(81702)), Value(2104.0), Value(i_54919)}; call(G.hash_29, undefined, t120996, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_54925 = (num(f3_54904) / num(add(z_54924, dz_54905))); double x_54926 = (num(({ Value t121000 = ({ const Value t120998[] = {a2_54920, z_54924}; call(PX_54901, undefined, t120998, uint32_t(2)); }); add(t121000, ({ const Value t120999[] = {b_54921, z_54924}; call(PX_54901, undefined, t120999, uint32_t(2)); })); })) / 2.0); double rx_54927 = ({ double t121001 = (((num(b_54921) - num(a2_54920)) / 2.0) * m3_54925); (t121001 * (0.45 + (0.55 * num(q2_54923)))); }); Value y_54928 = ({ const Value t121002[] = {({ const Value t121003 = world_54903; ({ const Value t121004[] = {Value((num(add(a2_54920, b_54921)) / 2.0))}; invoke(t121003, NM(344), SITE(81703), t121004, uint32_t(1)); }); }), z_54924}; call(PY_54902, undefined, t121002, uint32_t(2)); }); double p_54929 = std::atan(({ double t121010 = ({ Value t121009 = ({ const Value t121005 = world_54903; ({ const Value t121006[] = {b_54921}; invoke(t121005, NM(344), SITE(81704), t121006, uint32_t(1)); }); }); (num(t121009) - num(({ const Value t121007 = world_54903; ({ const Value t121008[] = {a2_54920}; invoke(t121007, NM(344), SITE(81705), t121008, uint32_t(1)); }); }))); }); (t121010 / (num(b_54921) - num(a2_54920))); }));
(void)({ const Value t121011 = fill_54915; ({ const Value t121012[] = {listed({Value(x_54926), y_54928, Value(rx_54927), Value(Jmax(1.0, ({ double t121014 = ({ double t121013 = (((0.3 * m3_54925) * num(f3_54904)) / 14.0); (t121013 / num(add(z_54924, dz_54905))); }); (t121014 * (0.5 + (0.5 * num(q2_54923)))); }))), Value(p_54929), Value(i_54919)})}; invoke(t121011, NM(5), SITE(81706), t121012, uint32_t(1)); }); });
if (less(get(g_54910, NM(1649), SITE(81707)), Value(5.0), 1)) {
for (Walk t121015(listed({Value(0.0), Value(1.0)})); t121015.next();) { Value e_54931 = t121015.now();
{
double Z6_54932 = (38.0 + (46.0 * num(({ const Value t121016[] = {get(world_54903, NM(86), SITE(81708)), add(Value(2105.0), e_54931), Value(i_54919)}; call(G.hash_29, undefined, t121016, uint32_t(3)); })))); Value X_54933 = add(a2_54920, Value((40.0 * num(({ const Value t121017[] = {get(world_54903, NM(86), SITE(81709)), add(Value(2107.0), e_54931), Value(i_54919)}; call(G.hash_29, undefined, t121017, uint32_t(3)); }))))); double M7_54934 = (num(f3_54904) / num(add(Value(Z6_54932), dz_54905))); Value xx_54935 = ({ const Value t121018[] = {X_54933, Value(Z6_54932)}; call(PX_54901, undefined, t121018, uint32_t(2)); }); Value yy_54936 = ((Z6_54932 < 52.0) ? add(({ const Value t121019[] = {({ const Value t121020 = world_54903; ({ const Value t121021[] = {X_54933}; invoke(t121020, NM(344), SITE(81710), t121021, uint32_t(1)); }); }), Value(Z6_54932)}; call(PY_54902, undefined, t121019, uint32_t(2)); }), Value(1.0)) : add(({ const Value t121022[] = {({ const Value t121023 = get(K_54894, NM(63), SITE(81711)); ({ const Value t121024[] = {X_54933, Value(Z6_54932)}; invoke(t121023, NM(6), SITE(81712), t121024, uint32_t(2)); }); }), Value(Z6_54932)}; call(PY_54902, undefined, t121022, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_54932), add(get(R3_54895, NM(1451), SITE(81713)), Value(2.0)), 1)) {
(void)({ const Value t121025 = land_54916; ({ const Value t121026[] = {listed({xx_54935, yy_54936, Value(({ double t121029 = ((2.0 + (6.0 * num(({ const Value t121027[] = {get(world_54903, NM(86), SITE(81714)), Value(2109.0), Value(i_54919)}; call(G.hash_29, undefined, t121027, uint32_t(3)); })))) * M7_54934); (t121029 * num(({ const Value t121028[] = {get(g_54910, NM(1649), SITE(81715)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t121028, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_54934) * M7_54934) / 14.0) * 0.1))), Value(0.0)})}; invoke(t121025, NM(5), SITE(81716), t121026, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_54914; undefined; });
if (truthy(lengthOf(land_54916, SITE(81717)))) {
{
(void)f8731(land_54916, c2_54896);
(void)({ const Value t121032 = ({ const Value t121030[] = {({ const Value t121031[] = {sky2_54911, get(L2_54899, NM(63), SITE(81718)), Value(0.22)}; call(mixc14_54898, undefined, t121031, uint32_t(3)); }), Value(0.42)}; call(css11_54897, undefined, t121030, uint32_t(2)); }); set(c2_54896, NM(49), t121032, SITE(81719)); t121032; });
(void)({ const Value t121033 = c2_54896; invoke(t121033, NM(143), SITE(81720), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_54915, SITE(81721)))) {
return undefined;
}
double blur3_54918 = (1.0 / (1.0 + (num(smear_54907) * 0.25)));
(void)f8731(fill_54915, c2_54896);
(void)({ const Value t121035 = ({ const Value t121034[] = {sky2_54911, Value((0.5 + (0.22 * blur3_54918)))}; call(css11_54897, undefined, t121034, uint32_t(2)); }); set(c2_54896, NM(49), t121035, SITE(81722)); t121035; });
(void)({ const Value t121036 = c2_54896; invoke(t121036, NM(143), SITE(81723), nullptr, uint32_t(0)); });
(void)({ const Value t121037 = c2_54896; invoke(t121037, NM(141), SITE(81724), nullptr, uint32_t(0)); });
for (Walk t121038(fill_54915); t121038.next();) { const Value t121039 = listOf(t121038.now()); Value x_54945 = element(t121039, 0.0); Value y_54946 = element(t121039, 1.0); Value rx_54947 = element(t121039, 2.0); Value ry_54948 = element(t121039, 3.0);
{
(void)({ const Value t121040 = c2_54896; ({ const Value t121041[] = {Value((num(x_54945) - (num(rx_54947) * 0.7))), Value((num(y_54946) - (num(ry_54948) * 0.35)))}; invoke(t121040, NM(148), SITE(81725), t121041, uint32_t(2)); }); });
(void)({ const Value t121042 = c2_54896; ({ const Value t121043[] = {x_54945, Value((num(y_54946) - (num(ry_54948) * 0.75))), add(x_54945, Value((num(rx_54947) * 0.55))), Value((num(y_54946) - (num(ry_54948) * 0.4)))}; invoke(t121042, NM(329), SITE(81726), t121043, uint32_t(4)); }); });
}
}
(void)({ const Value t121046 = ({ const Value t121044[] = {({ const Value t121045[] = {sky2_54911, WHITE30_54906, Value(0.5)}; call(mixc14_54898, undefined, t121045, uint32_t(3)); }), Value((0.45 * blur3_54918))}; call(css11_54897, undefined, t121044, uint32_t(2)); }); set(c2_54896, NM(140), t121046, SITE(81727)); t121046; });
(void)({ const double t121047 = 0.7; set(c2_54896, NM(144), Value(t121047), SITE(81728)); t121047; });
(void)({ const Value t121048 = c2_54896; invoke(t121048, NM(145), SITE(81729), nullptr, uint32_t(0)); });
if ((less(get(here3_54900, NM(83), SITE(81730)), Value(0.05), 1) && less(smear_54907, Value(1.6), 0))) {
{
(void)({ const Value t121049 = c2_54896; invoke(t121049, NM(141), SITE(81731), nullptr, uint32_t(0)); });
for (Walk t121050(fill_54915); t121050.next();) { const Value t121051 = listOf(t121050.now()); Value x_54949 = element(t121051, 0.0); Value y_54950 = element(t121051, 1.0); Value rx_54951 = element(t121051, 2.0); Value ry_54952 = element(t121051, 3.0); Value i_54953 = element(t121051, 5.0);
{ double e_54954 = 0.0;
for (; (e_54954 < 3.0); (e_54954 = (e_54954 + 1.0))) {
{
Value u_54955 = ({ double t121054 = (num(time_54908) * 1.7); add(Value(t121054), ({ const Value t121053[] = {i_54953, Value(e_54954)}; call(G.hash_29, undefined, t121053, uint32_t(2)); })); }); double n3_54956 = std::floor(num(u_54955)); double q2_54957 = (num(u_54955) - n3_54956); Value X_54958 = add(x_54949, Value(({ double t121056 = (num(rx_54951) * 1.4); (t121056 * (num(({ const Value t121055[] = {i_54953, Value(e_54954), Value(n3_54956)}; call(G.hash_29, undefined, t121055, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t121057 = c2_54896; ({ const Value t121058[] = {add(X_54958, Value(((num(ry_54952) * 1.8) * q2_54957))), y_54950}; invoke(t121057, NM(148), SITE(81732), t121058, uint32_t(2)); }); });
(void)({ const Value t121059 = c2_54896; ({ const Value t121060[] = {X_54958, y_54950, Value((((num(ry_54952) * 1.8) * q2_54957) + 0.3)), Value((((num(ry_54952) * 0.6) * q2_54957) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU26_1319)}; invoke(t121059, NM(142), SITE(81733), t121060, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t121062 = ({ const Value t121061[] = {WHITE30_54906, Value(0.35)}; call(css11_54897, undefined, t121061, uint32_t(2)); }); set(c2_54896, NM(140), t121062, SITE(81734)); t121062; });
(void)({ const double t121063 = 0.6; set(c2_54896, NM(144), Value(t121063), SITE(81735)); t121063; });
(void)({ const Value t121064 = c2_54896; invoke(t121064, NM(145), SITE(81736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lamp3 48847
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value p_55876 = c[0]; 
(void)({ const Value t123008 = p_55876; ({ const Value t123009[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(3817)}; invoke(t123008, NM(108), SITE(83098), t123009, uint32_t(5)); }); });
(void)({ const Value t123010 = p_55876; ({ const Value t123011[] = {TX(6652), TX(6653), TX(1618), Value(0.01)}; invoke(t123010, NM(766), SITE(83099), t123011, uint32_t(4)); }); });
(void)({ const Value t123012 = p_55876; ({ const Value t123013[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU27_1327), G.STEEL3_1336, Value(0.008)}; invoke(t123012, NM(158), SITE(83100), t123013, uint32_t(7)); }); });
return undefined;
}
// plan 49181
Value w8908(const Call& c) { (void)c;     Value i_56003 = c[0]; Value wide4_56004 = c[1]; Value G15_56005 = c[2]; 
return made(SHAPE(1480), {Value(array()), Value(object()), add(get(G15_56005, NM(110), SITE(83232)), Value(0.2)), Value((num(get(G15_56005, NM(514), SITE(83233))) - 0.5)), add(get(G15_56005, NM(512), SITE(83234)), Value(0.9)), add(get(G15_56005, NM(512), SITE(83235)), Value(1.4)), add(get(G15_56005, NM(512), SITE(83236)), Value(0.02))});
}
// function 49825
Value w8941(const Call& c) { (void)c;   const Value f3_56152 = c.fn->held_()[0]; const Value dz_56153 = c.fn->held_()[1]; const Value PX_56149 = c.fn->held_()[2]; const Value PY_56150 = c.fn->held_()[3]; const Value H6_56160 = c.fn->held_()[4]; const Value box10_56147 = c.fn->held_()[5]; const Value right_56148 = c.fn->held_()[6]; const Value c2_56157 = c.fn->held_()[7]; const Value css11_56154 = c.fn->held_()[8]; const Value mixc14_56155 = c.fn->held_()[9]; const Value K_56146 = c.fn->held_()[10]; const Value L2_56156 = c.fn->held_()[11]; const Value WHITE30_56158 = c.fn->held_()[12]; const Value BLACK22_56159 = c.fn->held_()[13];  const Value t123593 = listOf(c[0]); Value k_56164 = element(t123593, 0.0); Value l_56165 = element(t123593, 1.0); 
return listed({Value(((num(k_56164) * 1.2) - 0.3)), Value(function(w8942, "", 0, {l_56165, f3_56152, dz_56153, PX_56149, PY_56150, H6_56160, box10_56147, right_56148, c2_56157, css11_56154, mixc14_56155, K_56146, L2_56156, WHITE30_56158, BLACK22_56159}, 2))});
}
// function 51749
Value w9050(const Call& c) { (void)c;   const Value l_56735 = c.fn->held_()[0];  Value a2_56736 = c[0]; Value p_56737 = c[1]; Value i_56738 = c[2]; 
Value q2_56739 = element(l_56735, ({ Value t124650 = add(i_56738, Value(1.0)); Jmod(num(t124650), num(lengthOf(l_56735, SITE(84165)))); }));
return Value(({ Value t124653 = add(a2_56736, Value(({ Value t124651 = element(p_56737, 0.0); (num(t124651) * num(element(q2_56739, 1.0))); }))); (num(t124653) - ({ Value t124652 = element(q2_56739, 0.0); (num(t124652) * num(element(p_56737, 1.0))); })); }));
}
// topOf 51769
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value l_56750 = c[0]; 
Value y_56751 = ({ const Value t124682 = G.TOPS3_1570; ({ const Value t124683[] = {l_56750}; invoke(t124682, NM(159), SITE(84178), t124683, uint32_t(1)); }); });
if (({ Value t124684 = y_56751; equal(t124684, ({ 0.0; undefined; })); })) {
{
(void)(y_56751 = Value(1.0));
for (Walk t124685(({ const Value t124686 = get(l_56750, NM(194), SITE(84179)); truthy(t124686) ? t124686 : Value(array()); })); t124685.next();) { Value q2_56752 = t124685.now();
if (less(lengthOf(q2_56752, SITE(84180)), Value(5.0), 1)) {
{ double i_56753 = 0.0;
for (; ({ double t124688 = i_56753; less(Value(t124688), lengthOf(q2_56752, SITE(84181)), 0); }); (i_56753 = (i_56753 + 1.0))) {
{
Value a2_56754 = element(q2_56752, i_56753); Value b_56755 = element(q2_56752, ({ double t124689 = (i_56753 + 1.0); Jmod(t124689, num(lengthOf(q2_56752, SITE(84182)))); }));
if (({ bool t124690 = less(element(a2_56754, 0.0), Value(0.0), 2); !(t124690 == less(element(b_56755, 0.0), Value(0.0), 2)); })) {
{
Value v_56756 = ({ Value t124695 = element(a2_56754, 1.0); add(t124695, Value(({ double t124694 = ({ double t124692 = ({ Value t124691 = element(b_56755, 1.0); (num(t124691) - num(element(a2_56754, 1.0))); }); (t124692 * (0.0 - num(element(a2_56754, 0.0)))); }); (t124694 / ({ Value t124693 = element(b_56755, 0.0); (num(t124693) - num(element(a2_56754, 0.0))); })); }))); });
if (less(v_56756, Value(0.1), 1)) {
(void)(y_56751 = Value(Jmin(num(y_56751), num(v_56756))));
}
}
}
}
} }
}
}
(void)({ const Value t124696 = G.TOPS3_1570; ({ const Value t124697[] = {l_56750, (y_56751 = (less(y_56751, Value(1.0), 0) ? add(y_56751, Value(0.015)) : Value(0.42)))}; invoke(t124696, NM(162), SITE(84183), t124697, uint32_t(2)); }); });
}
}
return y_56751;
}
// leaf4 56032
Value f9080(double e_56882, double len_56883, Value col_56884, Value X_56872, Value Y_56873, Value P14_56866) { 
double u_56885 = (M_PI * e_56882); Value up6_56886 = Value(array()); Value lo_56887 = Value(array());
{ double k_56888 = 0.0;
for (; (k_56888 <= 6.0); (k_56888 = (k_56888 + 1.0))) {
{
double v_56889 = (k_56888 / 6.0); Value x_56890 = add(X_56872, Value(((std::cos(u_56885) * len_56883) * v_56889))); double y_56891 = (num(add(Y_56873, Value((((std::sin(u_56885) * len_56883) * v_56889) * 0.92)))) - ((0.95 * v_56889) * v_56889)); double w_56892 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_56889 * 0.9))))), 0.7));
(void)({ const Value t124987 = up6_56886; ({ const Value t124988[] = {listed({x_56890, Value((y_56891 + (w_56892 * 0.45)))})}; invoke(t124987, NM(5), SITE(84350), t124988, uint32_t(1)); }); });
(void)({ const Value t124989 = lo_56887; ({ const Value t124990[] = {listed({x_56890, Value((y_56891 - (w_56892 * 0.75)))})}; invoke(t124989, NM(954), SITE(84351), t124990, uint32_t(1)); }); });
}
} }
(void)({ const Value t124991 = P14_56866; ({ const Value t124992[] = {({ Arr* t124993 = array(2); spread(t124993, up6_56886); spread(t124993, lo_56887); Value{t124993}; }), ({ const Value t124994 = get(P14_56866, NM(968), SITE(84352)); ({ const Value t124995[] = {col_56884, Value(0.35)}; invoke(t124994, NM(253), SITE(84353), t124995, uint32_t(2)); }); }), Value(false)}; invoke(t124991, NM(211), SITE(84354), t124992, uint32_t(3)); }); });
return undefined;
}
// woodbridge 56284
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value K_57038 = c[0]; Value i_57039 = c[1]; Value T4_57040 = c[2]; 
Value R3_57041 = ({ const Value t125437[] = {K_57038}; call(G.river3_1603, undefined, t125437, uint32_t(1)); });
if (!truthy(R3_57041)) {
return undefined;
}
double z_57042 = 128.0;
if ((less(({ const Value t125438[] = {get(K_57038, NM(101), SITE(84596)), Value((num(get(i_57039, NM(64), SITE(84597))) - 80.0))}; call(G.far2_358, undefined, t125438, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t125439[] = {get(K_57038, NM(101), SITE(84598)), add(get(i_57039, NM(64), SITE(84599)), Value(80.0))}; call(G.far2_358, undefined, t125439, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_57043 = ({ Value t125440 = get(K_57038, NM(166), SITE(84600)); (num(t125440) / num(add(Value(z_57042), get(K_57038, NM(257), SITE(84601))))); }); Value P14_57044 = ({ const Value t125441[] = {K_57038, ({ Obj* t125442 = object(4); copyInto(t125442, T4_57040); t125442->put(NM(90), ({ const Value t125443 = K_57038; ({ const Value t125444[] = {get(i_57039, NM(64), SITE(84602)), Value(z_57042)}; invoke(t125443, NM(268), SITE(84603), t125444, uint32_t(2)); }); })); t125442->put(NM(33), ({ const Value t125445 = K_57038; ({ const Value t125446[] = {get(R3_57041, NM(401), SITE(84604)), Value(z_57042)}; invoke(t125445, NM(269), SITE(84605), t125446, uint32_t(2)); }); })); t125442->put(NM(200), Value(m3_57043)); Value{t125442}; }), made(SHAPE(177), {Value((less(({ const Value t125447 = T4_57040; ({ const Value t125448[] = {Value(1.0)}; invoke(t125447, NM(108), SITE(84606), t125448, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125441, uint32_t(3)); }); Value wood4_57045 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_57046 = 92.0;
Value st4_57047 = Value(array());
{ double e_57048 = 0.0;
for (; (e_57048 <= 16.0); (e_57048 = (e_57048 + 1.0))) {
{
double a2_57049 = ((-l_57046) + (((e_57048 * 2.0) * l_57046) / 16.0));
(void)({ const Value t125450 = st4_57047; ({ const Value t125451[] = {listed({listed({Value(a2_57049), Value((-1.0))}), listed({Value(a2_57049), Value(2.6)})}), listed({listed({Value((a2_57049 + 1.2)), Value((-1.0))}), listed({Value((a2_57049 + 1.2)), Value(2.6)})})}; invoke(t125450, NM(5), SITE(84607), t125451, uint32_t(2)); }); });
}
} }
(void)({ const Value t125452 = P14_57044; ({ const Value t125453[] = {st4_57047, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_57043)))}; invoke(t125452, NM(213), SITE(84608), t125453, uint32_t(3)); }); });
for (Walk t125454(listed({Value((-1.0)), Value(1.0)})); t125454.next();) { Value d_57050 = t125454.now();
{
(void)({ const Value t125455 = P14_57044; ({ const Value t125456[] = {listed({listed({Value((num(d_57050) * (l_57046 - 2.0))), Value((-1.0))}), listed({Value((num(d_57050) * (l_57046 - 2.0))), Value(2.4)}), listed({Value((num(d_57050) * (l_57046 + 22.0))), Value(1.6)}), listed({Value((num(d_57050) * (l_57046 + 30.0))), Value((-1.0))})}), G.STONE2_1606}; invoke(t125455, NM(211), SITE(84609), t125456, uint32_t(2)); }); });
(void)({ const Value t125457 = P14_57044; ({ const Value t125458[] = {Value((num(d_57050) * (l_57046 + 9.0))), Value(1.8), Value(12.0), TX(72), add(Value(2.0), d_57050)}; invoke(t125457, NM(229), SITE(84610), t125458, uint32_t(5)); }); });
(void)({ const Value t125459 = P14_57044; ({ const Value t125460[] = {Value((num(d_57050) * (l_57046 + 18.0))), Value(1.4), Value(9.0), TX(72), Value(4.0)}; invoke(t125459, NM(229), SITE(84611), t125460, uint32_t(5)); }); });
}
}
(void)({ const Value t125461 = P14_57044; ({ const Value t125462[] = {Value((-l_57046)), Value(2.5), Value((2.0 * l_57046)), Value(1.3), wood4_57045}; invoke(t125461, NM(212), SITE(84612), t125462, uint32_t(5)); }); });
(void)({ const Value t125463 = P14_57044; ({ const Value t125464[] = {Value((-l_57046)), Value(3.8), Value((2.0 * l_57046)), Value(1.5), ({ const Value t125465 = K_57038; ({ const Value t125466[] = {({ const Value t125467 = K_57038; ({ const Value t125468[] = {({ const Value t125469 = get(K_57038, NM(154), SITE(84613)); ({ const Value t125470[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t125469, NM(237), SITE(84614), t125470, uint32_t(1)); }); }), G.WARM3_275, Value((0.45 * num(({ const Value t125471 = get(K_57038, NM(154), SITE(84615)); ({ const Value t125472[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t125471, NM(81), SITE(84616), t125472, uint32_t(4)); }); }))))}; invoke(t125467, NM(199), SITE(84617), t125468, uint32_t(3)); }); })}; invoke(t125465, NM(198), SITE(84618), t125466, uint32_t(1)); }); }), Value(false)}; invoke(t125463, NM(212), SITE(84619), t125464, uint32_t(6)); }); });
(void)({ const Value t125473 = P14_57044; ({ const Value t125474[] = {({ const Value t125475 = global(NM(136), SITE(84620)); ({ const Value t125476[] = {made(SHAPE(10), {Value(47.0)}), Value(function(w9099, "", 2, {Value(l_57046)}, 2))}; invoke(t125475, NM(80), SITE(84621), t125476, uint32_t(2)); }); }), wood4_57045, Value(1.0)}; invoke(t125473, NM(213), SITE(84622), t125474, uint32_t(3)); }); });
(void)({ const Value t125477 = P14_57044; ({ const Value t125478[] = {listed({listed({Value(((-l_57046) - 1.0)), Value(5.1)}), listed({Value(((-l_57046) + 0.6)), Value(7.9)}), listed({Value((l_57046 - 0.6)), Value(7.9)}), listed({Value((l_57046 + 1.0)), Value(5.1)})}), ({ const Value t125479 = P14_57044; ({ const Value t125480[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t125479, NM(217), SITE(84623), t125480, uint32_t(1)); }); })}; invoke(t125477, NM(211), SITE(84624), t125478, uint32_t(2)); }); });
if ((less(get(K_57038, NM(307), SITE(84625)), Value(0.3), 0) && less(get(K_57038, NM(248), SITE(84626)), Value(0.5), 0))) {
{ double e_57053 = 0.0;
for (; (e_57053 < 46.0); (e_57053 = (e_57053 + 1.0))) {
(void)({ const Value t125482 = P14_57044; ({ const Value t125483[] = {Value((((-l_57046) + 1.0) + (e_57053 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t125484 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t125484, double(i32(e_57053) & i32(1.0))); }), Value(false)}; invoke(t125482, NM(212), SITE(84627), t125483, uint32_t(6)); }); });
} }
}
(void)({ const Value t125485 = P14_57044; ({ const Value t125486[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t125485, NM(223), SITE(84628), t125486, uint32_t(5)); }); });
(void)({ const Value t125487 = P14_57044; ({ const Value t125488[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t125489 = P14_57044; ({ const Value t125490[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t125489, NM(217), SITE(84629), t125490, uint32_t(1)); }); })}; invoke(t125487, NM(211), SITE(84630), t125488, uint32_t(2)); }); });
(void)({ const Value t125491 = P14_57044; ({ const Value t125492[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_57039, NM(86), SITE(84631))}; invoke(t125491, NM(222), SITE(84632), t125492, uint32_t(9)); }); });
(void)({ const Value t125493 = P14_57044; ({ const Value t125494[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t125493, NM(220), SITE(84633), t125494, uint32_t(3)); }); });
{ double e_57054 = 0.0;
for (; (e_57054 < 5.0); (e_57054 = (e_57054 + 1.0))) {
{
double a2_57055 = ({ double t125497 = ((-70.0) + (e_57054 * 8.0)); (t125497 + (2.0 * std::sin(({ double t125496 = (num(get(K_57038, NM(105), SITE(84634))) * 0.2); (t125496 + e_57054); })))); });
(void)({ const Value t125498 = P14_57044; ({ const Value t125499[] = {listed({listed({Value(a2_57055), Value(0.0)}), listed({Value((a2_57055 + 0.3)), Value(0.5)}), listed({Value((a2_57055 + 1.0)), Value(0.45)}), listed({Value((a2_57055 + 1.1)), Value(1.1)}), listed({Value((a2_57055 + 1.4)), Value(0.9)}), listed({Value((a2_57055 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t125498, NM(211), SITE(84635), t125499, uint32_t(3)); }); });
}
} }
(void)({ const Value t125500[] = {K_57038, P14_57044, Value((-l_57046)), Value(l_57046), Value(3.0)}; call(G.mirror_286, undefined, t125500, uint32_t(5)); });
return undefined;
}
// near23 57268
Value w9204(const Call& c) { (void)c;     Value K_57682 = c[0]; Value z_57683 = c[1]; 
const Value t127139 = K_57682; needObject(t127139); Value css11_57684 = get(t127139, NM(198), SITE(85636)); Value mixc14_57685 = get(t127139, NM(199), SITE(85637)); Value L2_57686 = get(t127139, NM(154), SITE(85638)); double dark4_57687 = (0.5 * (1.0 - num(get(L2_57686, NM(231), SITE(85639))))); Value mat5_57688 = Value(function(w9205, "mat5", 1, {css11_57684, mixc14_57685, K_57682, z_57683, L2_57686, Value(dark4_57687)}, 2));
(void)({ const Value t127140 = Value(function(w9206, "", 1, {K_57682, mat5_57688, css11_57684, mixc14_57685, z_57683, L2_57686, Value(dark4_57687)}, 2)); set(mat5_57688, NM(230), t127140, SITE(85640)); t127140; });
return mat5_57688;
}
// function 57579
Value w9247(const Call& c) { (void)c;   const Value b_57850 = c.fn->held_()[0]; const Value u_57851 = c.fn->held_()[1];  Value q2_57852 = c[0]; Value i_57853 = c[1]; 
return add(q2_57852, Value(((num(element(b_57850, i_57853)) - num(q2_57852)) * num(u_57851))));
}
// warm5 57843
Value w9267(const Call& c) { (void)c;     Value K_57886 = c[0]; 
return Value(less(get(get(K_57886, NM(102), SITE(85921)), NM(84), SITE(85922)), Value(11.0), 1));
}
// pinnacle 59860
Value w9438(const Call& c) { Globals& G = *now_; (void)c;     Value K_58768 = c[0]; Value i_58769 = c[1]; Value T4_58770 = c[2]; 
double w_58771 = (200.0 * num(get(T4_58770, NM(200), SITE(87270)))); double h4_58772 = (105.0 * num(get(T4_58770, NM(200), SITE(87271))));
(void)({ Value t129845 = get(T4_58770, NM(90), SITE(87272)); Value t129846 = add(get(T4_58770, NM(33), SITE(87273)), Value((h4_58772 * 0.22))); f2323(K_58768, t129845, t129846, (w_58771 * 1.7), (h4_58772 * 1.25), made(SHAPE(1527), {get(i_58769, NM(86), SITE(87274)), Value((h4_58772 * 0.9)), (less(({ const Value t129841 = T4_58770; ({ const Value t129842[] = {Value(1.0)}; invoke(t129841, NM(108), SITE(87275), t129842, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1869) : TX(1769)), get(i_58769, NM(88), SITE(87276)), ({ const Value t129843[] = {K_58768}; call(G.sunSide_1756, undefined, t129843, uint32_t(1)); }), Value((num(({ const Value t129844[] = {K_58768}; call(G.dusk_1757, undefined, t129844, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// d 59967
Value f9451(Value q2_58864, Value K_58851, Value L2_58857) { 
return ({ const Value t130125 = K_58851; ({ const Value t130126[] = {({ const Value t130127 = K_58851; ({ const Value t130128[] = {({ const Value t130129 = L2_58857; ({ const Value t130130[] = {({ const Value t130131 = K_58851; ({ const Value t130132[] = {q2_58864}; invoke(t130131, NM(1452), SITE(87502), t130132, uint32_t(1)); }); })}; invoke(t130129, NM(237), SITE(87503), t130130, uint32_t(1)); }); }), get(L2_58857, NM(63), SITE(87504)), Value((0.2 * num(get(L2_58857, NM(189), SITE(87505)))))}; invoke(t130127, NM(199), SITE(87506), t130128, uint32_t(3)); }); })}; invoke(t130125, NM(198), SITE(87507), t130126, uint32_t(1)); }); });
}
// mat5 60481
Value f9507(Value q2_59156, Value K_59144, Value T4_59147) { 
return ({ const Value t130930 = K_59144; ({ const Value t130931[] = {({ const Value t130932 = T4_59147; ({ const Value t130933[] = {q2_59156}; invoke(t130932, NM(614), SITE(88062), t130933, uint32_t(1)); }); })}; invoke(t130930, NM(198), SITE(88063), t130931, uint32_t(1)); }); });
}
// function 60532
Value w9517(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_59183 = c.fn->held_()[0]; const Value off3_59182 = c.fn->held_()[1]; const Value b_59179 = c.fn->held_()[2]; const double on13_59181 = num(c.fn->held_()[3]);  Value q2_59186 = c[0]; Value i_59187 = c[1]; 
return ({ const Value t131025[] = {({ const Value t131026[] = {q2_59186, element(dry6_59183, i_59187), ({ const Value t131027[] = {off3_59182}; call(G.clamp_25, undefined, t131027, uint32_t(1)); })}; call(G.mix_26, undefined, t131026, uint32_t(3)); }), element(b_59179, i_59187), Value(on13_59181)}; call(G.mix_26, undefined, t131025, uint32_t(3)); });
}
// jeffrey 60610
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59301 = c[0]; 
double lean5_59302 = ((num(({ const Value t131114[] = {s2_59301, Value(1.0)}; call(G.hash_29, undefined, t131114, uint32_t(2)); })) - 0.5) * 0.03); Value m3_59303 = listed({({ const Value t131115[] = {Value(0.0), Value(0.0), Value(lean5_59302), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1797, undefined, t131115, uint32_t(6)); })});
{ double e_59305 = 0.0;
for (; (e_59305 < 9.0); (e_59305 = (e_59305 + 1.0))) {
{
double u_59306 = (e_59305 / 8.0); double w_59307 = ((0.155 - (0.115 * u_59306)) * (0.75 + (0.5 * num(({ const Value t131117[] = {s2_59301, Value(e_59305), Value(3.0)}; call(G.hash_29, undefined, t131117, uint32_t(3)); }))))); double d_59308 = (truthy(double(i32(e_59305) & i32(1.0))) ? 1.0 : (-1.0)); double y_59309 = (0.36 + (0.6 * u_59306));
(void)({ const Value t131118 = m3_59303; ({ const Value t131119[] = {({ const Value t131120 = listed({listed({Value(((d_59308 * w_59307) * 0.06)), Value((y_59309 + 0.045))}), listed({Value(((d_59308 * w_59307) * 0.6)), Value((y_59309 + 0.05))}), listed({Value(((d_59308 * w_59307) * 1.02)), Value((y_59309 + 0.012))}), listed({Value(((d_59308 * w_59307) * 0.84)), Value((y_59309 - 0.028))}), listed({Value(((d_59308 * w_59307) * 0.3)), Value((y_59309 - 0.034))}), listed({Value((((-d_59308) * w_59307) * 0.5)), Value((y_59309 - 0.02))}), listed({Value((((-d_59308) * w_59307) * 0.62)), Value((y_59309 + 0.014))}), listed({Value((((-d_59308) * w_59307) * 0.3)), Value((y_59309 + 0.04))})}); ({ const Value t131121[] = {Value(function(w9539, "", 1, {Value(lean5_59302), Value(y_59309)}, 2))}; invoke(t131120, NM(41), SITE(88127), t131121, uint32_t(1)); }); })}; invoke(t131118, NM(5), SITE(88128), t131119, uint32_t(1)); }); });
}
} }
(void)({ const Value t131122 = m3_59303; ({ const Value t131123[] = {listed({listed({Value(((-0.03) + lean5_59302)), Value(0.93)}), listed({Value(lean5_59302), Value(1.0)}), listed({Value((0.03 + lean5_59302)), Value(0.93)})})}; invoke(t131122, NM(5), SITE(88129), t131123, uint32_t(1)); }); });
Value g_59304 = ({ const Value t131124[] = {m3_59303}; call(G.group5_1798, undefined, t131124, uint32_t(1)); });
(void)({ const Value t131127 = listed({({ const Value t131125[] = {Value(0.0), Value(0.0), Value((lean5_59302 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1797, undefined, t131125, uint32_t(6)); }), ({ const Value t131126[] = {Value((lean5_59302 * 0.5)), Value(0.51), Value(lean5_59302), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1797, undefined, t131126, uint32_t(6)); })}); set(g_59304, NM(596), t131127, SITE(88130)); t131127; });
return g_59304;
}
// natbridge 62646
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value K_59836 = c[0]; Value i_59837 = c[1]; Value T4_59838 = c[2]; 
Value m3_59839 = get(T4_59838, NM(200), SITE(88685)); Value P14_59840 = ({ const Value t132093[] = {K_59836, T4_59838, made(SHAPE(1195), {({ const Value t132094 = K_59836; ({ const Value t132095[] = {Value(0.8), m3_59839}; invoke(t132094, NM(356), SITE(88686), t132095, uint32_t(2)); }); }), Value((less(({ const Value t132096 = T4_59838; ({ const Value t132097[] = {Value(1.0)}; invoke(t132096, NM(108), SITE(88687), t132097, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132093, uint32_t(3)); }); Value c2_59841 = get(K_59836, NM(110), SITE(88688)); Value out8_59842 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole3_59843 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_59844 = ({ const Value t132098[] = {K_59836}; call(G.dusk_1757, undefined, t132098, uint32_t(1)); });
(void)({ const Value t132099 = c2_59841; invoke(t132099, NM(141), SITE(88689), nullptr, uint32_t(0)); });
(void)({ const Value t132100 = out8_59842; ({ const Value t132101[] = {Value(function(w9676, "", 2, {c2_59841, P14_59840}, 2))}; invoke(t132100, NM(12), SITE(88690), t132101, uint32_t(1)); }); });
(void)({ const Value t132102 = hole3_59843; ({ const Value t132103[] = {Value(function(w9677, "", 1, {c2_59841, P14_59840}, 2))}; invoke(t132102, NM(12), SITE(88691), t132103, uint32_t(1)); }); });
(void)({ const Value t132104 = c2_59841; invoke(t132104, NM(146), SITE(88692), nullptr, uint32_t(0)); });
(void)({ const Value t132109 = ({ const Value t132105 = P14_59840; ({ const Value t132106[] = {({ const Value t132107 = K_59836; ({ const Value t132108[] = {G.RED7_1881, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_59844)))}; invoke(t132107, NM(199), SITE(88693), t132108, uint32_t(3)); }); })}; invoke(t132105, NM(156), SITE(88694), t132106, uint32_t(1)); }); }); set(c2_59841, NM(49), t132109, SITE(88695)); t132109; });
(void)({ const Value t132110 = c2_59841; invoke(t132110, NM(143), SITE(88696), nullptr, uint32_t(0)); });
(void)({ const double t132111 = 0.9; set(c2_59841, NM(144), Value(t132111), SITE(88697)); t132111; });
(void)({ const Value t132112 = c2_59841; invoke(t132112, NM(145), SITE(88698), nullptr, uint32_t(0)); });
(void)({ const Value t132113 = c2_59841; invoke(t132113, NM(54), SITE(88699), nullptr, uint32_t(0)); });
(void)({ const Value t132114 = c2_59841; invoke(t132114, NM(262), SITE(88700), nullptr, uint32_t(0)); });
{ double e_59848 = 0.0;
for (; (e_59848 < 7.0); (e_59848 = (e_59848 + 1.0))) {
{
double b_59849 = ((-4.0) + (e_59848 * 7.4));
(void)({ const Value t132116 = P14_59840; ({ const Value t132117[] = {listed({listed({Value((-106.0)), Value(b_59849)}), listed({Value((-40.0)), Value((b_59849 + 1.5))}), listed({Value(30.0), Value((b_59849 + 0.6))}), listed({Value(108.0), Value((b_59849 + 2.0))}), listed({Value(108.0), Value((b_59849 + 4.2))}), listed({Value(20.0), Value((b_59849 + 3.0))}), listed({Value((-50.0)), Value((b_59849 + 3.6))}), listed({Value((-106.0)), Value((b_59849 + 2.0))})}), ({ const Value t132118 = K_59836; ({ const Value t132119[] = {({ const Value t132120 = get(K_59836, NM(154), SITE(88701)); ({ const Value t132121[] = {(truthy(double(i32(e_59848) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t132120, NM(237), SITE(88702), t132121, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_59836, NM(154), SITE(88703)), NM(231), SITE(88704)))))))}; invoke(t132118, NM(198), SITE(88705), t132119, uint32_t(2)); }); }), Value(false)}; invoke(t132116, NM(211), SITE(88706), t132117, uint32_t(3)); }); });
}
} }
(void)({ const Value t132122 = P14_59840; ({ const Value t132123[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t132122, NM(218), SITE(88707), t132123, uint32_t(2)); }); });
(void)({ const Value t132124 = c2_59841; invoke(t132124, NM(61), SITE(88708), nullptr, uint32_t(0)); });
(void)({ const Value t132125 = P14_59840; ({ const Value t132126[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t132127 = K_59836; ({ const Value t132128[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t132127, NM(253), SITE(88709), t132128, uint32_t(2)); }); }), Value(false)}; invoke(t132125, NM(211), SITE(88710), t132126, uint32_t(3)); }); });
(void)({ const Value t132129 = P14_59840; ({ const Value t132130[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t132131 = K_59836; ({ const Value t132132[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t132131, NM(253), SITE(88711), t132132, uint32_t(2)); }); }), Value(false)}; invoke(t132129, NM(211), SITE(88712), t132130, uint32_t(3)); }); });
{ double e_59850 = 0.0;
for (; (e_59850 < 5.0); (e_59850 = (e_59850 + 1.0))) {
(void)({ const Value t132134 = P14_59840; ({ const Value t132135[] = {Value(({ double t132137 = ((-34.0) + (e_59850 * 17.0)); (t132137 + (5.0 * num(({ const Value t132136[] = {get(i_59837, NM(86), SITE(88713)), Value(e_59850)}; call(G.hash_29, undefined, t132136, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t132138[] = {get(i_59837, NM(86), SITE(88714)), Value(e_59850), Value(1.0)}; call(G.hash_29, undefined, t132138, uint32_t(3)); }))))), TX(72), Value(e_59850)}; invoke(t132134, NM(229), SITE(88715), t132135, uint32_t(5)); }); });
} }
return undefined;
}
// campfire 64067
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value K_60732 = c[0]; Value q2_60733 = c[1]; Value T4_60734 = c[2]; 
Value P14_60735 = f92(K_60732, T4_60734, undefined); double n3_60736 = (3.0 + double(i32((num(({ const Value t134614 = T4_60734; ({ const Value t134615[] = {Value(1.0)}; invoke(t134614, NM(108), SITE(90280), t134615, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_60737 = 0.0;
for (; (e_60737 < 7.0); (e_60737 = (e_60737 + 1.0))) {
(void)({ const Value t134617 = P14_60735; ({ const Value t134618[] = {Value(((-0.75) + (e_60737 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t134617, NM(215), SITE(90281), t134618, uint32_t(5)); }); });
} }
(void)({ const Value t134619[] = {K_60732, P14_60735, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_1917, undefined, t134619, uint32_t(5)); });
{ double e_60738 = 0.0;
for (; (e_60738 < n3_60736); (e_60738 = (e_60738 + 1.0))) {
{
Value d_60739 = ({ Value t134621 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t134621, e_60738); });
(void)({ const Value t134622[] = {K_60732, q2_60733, d_60739, made(SHAPE(1545), {TX(856), Value((less(d_60739, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_60738) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_60738)}; call(G.one4_1905, undefined, t134622, uint32_t(5)); });
}
} }
(void)({ const Value t134623[] = {P14_60735, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t134624 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t134624, Jmod(std::fabs(num(get(q2_60733, NM(92), SITE(90282)))), 3.0)); })}; call(G.tent_1914, undefined, t134623, uint32_t(5)); });
if (less(({ const Value t134625 = T4_60734; ({ const Value t134626[] = {Value(5.0)}; invoke(t134625, NM(108), SITE(90283), t134626, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t134627[] = {K_60732, q2_60733, Value(9.0), TX(1274), Value(5.4), ({ Value t134628 = G.PAINT2_1909; element(t134628, Jmod(std::fabs(num(get(q2_60733, NM(92), SITE(90284)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1910, undefined, t134627, uint32_t(7)); });
}
return undefined;
}
// h4 64200
Value f9837(double j_60826, Value q2_60811, Box* e_60817) { Globals& G = *now_; 
return ({ const Value t134803[] = {get(q2_60811, NM(92), SITE(90383)), e_60817->v, Value((j_60826 + 80.0))}; call(G.hash_29, undefined, t134803, uint32_t(3)); });
}
// snowboarders 64624
Value w9882(const Call& c) { Globals& G = *now_; (void)c;     Value K_61065 = c[0]; Value q2_61066 = c[1]; Value T4_61067 = c[2]; 
Value P14_61068 = f92(K_61065, T4_61067, undefined);
(void)({ const Value t135418[] = {K_61065, q2_61066, Value((-5.0)), TX(2040), Value(4.8), ({ Value t135419 = G.PAINT2_1909; element(t135419, Jmod((std::fabs(num(get(q2_61066, NM(92), SITE(90756)))) + 3.0), 7.0)); })}; call(G.lying2_1910, undefined, t135418, uint32_t(6)); });
{ double e_61069 = 0.0;
for (; (e_61069 < 3.0); (e_61069 = (e_61069 + 1.0))) {
{
(void)({ const Value t135421[] = {K_61065, q2_61066, Value((e_61069 * 1.6)), made(SHAPE(1500), {Value((truthy(double(i32(e_61069) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t135422 = listed({TX(7364), TX(6319), TX(7365)}); element(t135422, e_61069); })}), Value(e_61069)}; call(G.one4_1905, undefined, t135421, uint32_t(5)); });
(void)({ const Value t135423 = P14_61068; ({ const Value t135424[] = {Value(((e_61069 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t135425 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t135425, e_61069); })}; invoke(t135423, NM(212), SITE(90757), t135424, uint32_t(5)); }); });
}
} }
return undefined;
}
// dep 65407
double f9967(double e_61582) { 
return (1.0 - (1.0 / (1.0 + (e_61582 * 0.62))));
}
// function 65549
Value w9977(const Call& c) { (void)c;   const Value K_61654 = c.fn->held_()[0]; const Value i_61655 = c.fn->held_()[1];  Value X_61666 = c[0]; 
return Value((num(({ const Value t137023 = get(K_61654, NM(63), SITE(91734)); ({ const Value t137024[] = {X_61666, get(i_61655, NM(88), SITE(91735))}; invoke(t137023, NM(6), SITE(91736), t137024, uint32_t(2)); }); })) - 2.4));
}
// ripple 67564
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K_62723 = c[0]; Value x_62724 = c[1]; Value y_62725 = c[2]; Value w_62726 = c[3]; Value t139200 = c[4]; if (t139200.undef()) t139200 = Value(3.0); Value n3_62727 = t139200; 
const Value t139201 = K_62723; needObject(t139201); Value c2_62728 = get(t139201, NM(110), SITE(92968));
(void)({ const Value t139204 = ({ const Value t139202 = K_62723; ({ const Value t139203[] = {G.WHITE10_1986, Value((0.35 * (0.3 + (0.7 * num(get(get(K_62723, NM(154), SITE(92969)), NM(231), SITE(92970)))))))}; invoke(t139202, NM(198), SITE(92971), t139203, uint32_t(2)); }); }); set(c2_62728, NM(140), t139204, SITE(92972)); t139204; });
(void)({ const double t139205 = 0.8; set(c2_62728, NM(144), Value(t139205), SITE(92973)); t139205; });
(void)({ const Value t139206 = c2_62728; invoke(t139206, NM(141), SITE(92974), nullptr, uint32_t(0)); });
{ double e_62729 = 0.0;
for (; less(Value(e_62729), n3_62727, 0); (e_62729 = (e_62729 + 1.0))) {
{
Value u_62730 = ({ Value t139208 = get(K_62723, NM(105), SITE(92975)); f47(t139208, 0.3, e_62729, n3_62727, undefined); });
(void)({ const Value t139209 = c2_62728; ({ const Value t139210[] = {Value((num(x_62724) - (num(w_62726) * num(add(Value(0.6), u_62730))))), add(y_62725, Value((num(u_62730) * 3.0)))}; invoke(t139209, NM(148), SITE(92976), t139210, uint32_t(2)); }); });
(void)({ const Value t139211 = c2_62728; ({ const Value t139212[] = {add(x_62724, Value((num(w_62726) * num(add(Value(0.6), u_62730))))), add(y_62725, Value((num(u_62730) * 3.0)))}; invoke(t139211, NM(147), SITE(92977), t139212, uint32_t(2)); }); });
}
} }
(void)({ const Value t139213 = c2_62728; invoke(t139213, NM(145), SITE(92978), nullptr, uint32_t(0)); });
return undefined;
}
// bathing 67902
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value K_62946 = c[0]; Value i_62947 = c[1]; Value T4_62948 = c[2]; 
if (!truthy(({ const Value t139974[] = {K_62946, i_62947, Value((-20.0)), Value(20.0)}; call(G.wide2_2019, undefined, t139974, uint32_t(4)); }))) {
return undefined;
}
Value y_62949 = ({ const Value t139975 = K_62946; ({ const Value t139976[] = {Value(G.RIVER2_2027), get(i_62947, NM(88), SITE(93514))}; invoke(t139975, NM(269), SITE(93515), t139976, uint32_t(2)); }); }); Value P14_62950 = ({ const Value t139977[] = {K_62946, get(T4_62948, NM(90), SITE(93516)), y_62949, get(T4_62948, NM(200), SITE(93517)), get(T4_62948, NM(204), SITE(93518))}; call(G.pen4_1730, undefined, t139977, uint32_t(5)); });
Value lit6_62951 = ({ const Value t139978[] = {K_62946, get(i_62947, NM(86), SITE(93519)), Value((-1.0))}; call(G.day10_1981, undefined, t139978, uint32_t(3)); });
(void)({ const Value t139979[] = {K_62946, Value((1.0 - num(lit6_62951))), Value(function(w10252, "", 0, {K_62946, i_62947, T4_62948}, 2))}; call(G.show_1983, undefined, t139979, uint32_t(3)); });
(void)({ const Value t139980[] = {K_62946, lit6_62951, Value(function(w10253, "", 0, {i_62947, K_62946, y_62949, T4_62948, P14_62950}, 2))}; call(G.show_1983, undefined, t139980, uint32_t(3)); });
return undefined;
}
// tea 67993
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value K_63001 = c[0]; Value i_63002 = c[1]; Value T4_63003 = c[2]; 
const Value t140155 = K_63001; needObject(t140155); Value c2_63004 = get(t140155, NM(110), SITE(93659)); Value PX_63005 = get(t140155, NM(268), SITE(93660)); Value PY_63006 = get(t140155, NM(269), SITE(93661)); Value L2_63007 = get(t140155, NM(154), SITE(93662)); Value m3_63008 = get(T4_63003, NM(200), SITE(93663)); double W8_63009 = 70.0; Value y02_63010 = ({ const Value t140156 = get(K_63001, NM(63), SITE(93664)); ({ const Value t140157[] = {get(i_63002, NM(64), SITE(93665)), get(i_63002, NM(88), SITE(93666))}; invoke(t140156, NM(6), SITE(93667), t140157, uint32_t(2)); }); });
if (!truthy(({ const Value t140158[] = {K_63001, i_63002, Value((-90.0)), Value(90.0)}; call(G.wide2_2019, undefined, t140158, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t140159 = c2_63004; invoke(t140159, NM(141), SITE(93668), nullptr, uint32_t(0)); });
{ double e_63011 = 0.0;
for (; (e_63011 <= 24.0); (e_63011 = (e_63011 + 1.0))) {
{
double a2_63012 = (((e_63011 / 24.0) * 2.0) - 1.0);
(void)({ const Value t140161 = c2_63004; const Value t140162 = element(t140161, (truthy(e_63011) ? TX(89) : TX(90))); ({ const Value t140163[] = {({ Value t140164 = get(T4_63003, NM(90), SITE(93669)); add(t140164, Value(((a2_63012 * W8_63009) * num(m3_63008)))); }), Value(({ Value t140168 = ({ const Value t140165[] = {({ const Value t140166 = get(K_63001, NM(63), SITE(93670)); ({ const Value t140167[] = {add(get(i_63002, NM(64), SITE(93671)), Value((a2_63012 * W8_63009))), get(i_63002, NM(88), SITE(93672))}; invoke(t140166, NM(6), SITE(93673), t140167, uint32_t(2)); }); }), get(i_63002, NM(88), SITE(93674))}; call(PY_63006, undefined, t140165, uint32_t(2)); }); (num(t140168) - ((13.0 * (1.0 - (a2_63012 * a2_63012))) * num(m3_63008))); }))}; call(t140162, t140161, t140163, uint32_t(2)); }); });
}
} }
{ double e_63013 = 24.0;
for (; (e_63013 >= 0.0); (e_63013 = (e_63013 - 1.0))) {
{
double a2_63014 = (((e_63013 / 24.0) * 2.0) - 1.0);
(void)({ const Value t140170 = c2_63004; ({ const Value t140171[] = {({ Value t140172 = get(T4_63003, NM(90), SITE(93675)); add(t140172, Value(((a2_63014 * W8_63009) * num(m3_63008)))); }), ({ Value t140176 = ({ const Value t140173[] = {({ const Value t140174 = get(K_63001, NM(63), SITE(93676)); ({ const Value t140175[] = {add(get(i_63002, NM(64), SITE(93677)), Value((a2_63014 * W8_63009))), get(i_63002, NM(88), SITE(93678))}; invoke(t140174, NM(6), SITE(93679), t140175, uint32_t(2)); }); }), get(i_63002, NM(88), SITE(93680))}; call(PY_63006, undefined, t140173, uint32_t(2)); }); add(t140176, Value((3.0 * num(m3_63008)))); })}; invoke(t140170, NM(147), SITE(93681), t140171, uint32_t(2)); }); });
}
} }
(void)({ const Value t140177 = c2_63004; invoke(t140177, NM(146), SITE(93682), nullptr, uint32_t(0)); });
(void)({ const Value t140180 = ({ const Value t140178 = T4_63003; ({ const Value t140179[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t140178, NM(206), SITE(93683), t140179, uint32_t(1)); }); }); set(c2_63004, NM(49), t140180, SITE(93684)); t140180; });
(void)({ const Value t140181 = c2_63004; invoke(t140181, NM(143), SITE(93685), nullptr, uint32_t(0)); });
(void)({ const Value t140182 = c2_63004; invoke(t140182, NM(54), SITE(93686), nullptr, uint32_t(0)); });
(void)({ const Value t140183 = c2_63004; invoke(t140183, NM(262), SITE(93687), nullptr, uint32_t(0)); });
(void)({ const Value t140186 = ({ const Value t140184 = K_63001; ({ const Value t140185[] = {G.BLACK9_1988, Value(0.22)}; invoke(t140184, NM(198), SITE(93688), t140185, uint32_t(2)); }); }); set(c2_63004, NM(140), t140186, SITE(93689)); t140186; });
(void)({ const double t140187 = Jmax(0.7, (0.5 * num(m3_63008))); set(c2_63004, NM(144), Value(t140187), SITE(93690)); t140187; });
(void)({ const Value t140188 = c2_63004; invoke(t140188, NM(141), SITE(93691), nullptr, uint32_t(0)); });
{ double r_63015 = 0.0;
for (; (r_63015 < 9.0); (r_63015 = (r_63015 + 1.0))) {
{ double e_63016 = 0.0;
for (; (e_63016 <= 24.0); (e_63016 = (e_63016 + 1.0))) {
{
double a2_63017 = (((e_63016 / 24.0) * 2.0) - 1.0); double h4_63018 = (((13.0 * (1.0 - (a2_63017 * a2_63017))) * (1.0 - (r_63015 / 9.0))) - 1.0);
(void)({ const Value t140191 = c2_63004; const Value t140192 = element(t140191, (truthy(e_63016) ? TX(89) : TX(90))); ({ const Value t140193[] = {({ Value t140194 = get(T4_63003, NM(90), SITE(93692)); add(t140194, Value(((a2_63017 * W8_63009) * num(m3_63008)))); }), Value(({ Value t140198 = ({ const Value t140195[] = {({ const Value t140196 = get(K_63001, NM(63), SITE(93693)); ({ const Value t140197[] = {add(get(i_63002, NM(64), SITE(93694)), Value((a2_63017 * W8_63009))), get(i_63002, NM(88), SITE(93695))}; invoke(t140196, NM(6), SITE(93696), t140197, uint32_t(2)); }); }), get(i_63002, NM(88), SITE(93697))}; call(PY_63006, undefined, t140195, uint32_t(2)); }); (num(t140198) - (h4_63018 * num(m3_63008))); }))}; call(t140192, t140191, t140193, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t140199 = c2_63004; invoke(t140199, NM(145), SITE(93698), nullptr, uint32_t(0)); });
(void)({ const Value t140200 = c2_63004; invoke(t140200, NM(61), SITE(93699), nullptr, uint32_t(0)); });
(void)({ listed({L2_63007, y02_63010}); undefined; });
(void)({ const Value t140201[] = {K_63001, ({ const Value t140202[] = {K_63001, get(i_63002, NM(86), SITE(93700)), Value(0.8)}; call(G.day10_1981, undefined, t140202, uint32_t(3)); }), Value(function(w10262, "", 0, {K_63001, T4_63003, Value(W8_63009), m3_63008, PY_63006, i_63002}, 2))}; call(G.show_1983, undefined, t140201, uint32_t(3)); });
return undefined;
}
// cloth 68980
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63372 = c[0]; 
const Value t141247 = S37_63372; needObject(t141247); Value P14_63373 = get(t141247, NM(614), SITE(94343));
(void)({ const Value t141248 = P14_63373; ({ const Value t141249[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_63372, NM(596), SITE(94344)), get(S37_63372, NM(792), SITE(94345))}; invoke(t141248, NM(213), SITE(94346), t141249, uint32_t(3)); }); });
(void)({ const Value t141250 = S37_63372; ({ const Value t141251[] = {Value(function(w10343, "", 0, {S37_63372}, 2))}; invoke(t141250, NM(1015), SITE(94347), t141251, uint32_t(1)); }); });
(void)({ const Value t141252[] = {S37_63372, Value(2.6)}; call(G.seller_2055, undefined, t141252, uint32_t(2)); });
(void)({ const Value t141253[] = {S37_63372, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2056, undefined, t141253, uint32_t(2)); });
(void)({ const Value t141254 = S37_63372; ({ const Value t141255[] = {Value(0.0), Value(2.3)}; invoke(t141254, NM(1526), SITE(94348), t141255, uint32_t(2)); }); });
return undefined;
}
// function 69234
Value w10378(const Call& c) { (void)c;   const Value P14_63487 = c.fn->held_()[0]; const Value mat5_63488 = c.fn->held_()[1]; const Value S37_63486 = c.fn->held_()[2];   
{ double e_63494 = 0.0;
for (; (e_63494 < 8.0); (e_63494 = (e_63494 + 1.0))) {
(void)({ const Value t141660 = P14_63487; ({ const Value t141661[] = {listed({listed({Value(((-1.7) + (e_63494 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_63494 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_63494 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_63494 * 0.45))), Value(0.5)})}), ({ const Value t141662[] = {({ Value t141664 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t141664, Jmod(num(({ double t141663 = e_63494; add(Value(t141663), get(S37_63486, NM(92), SITE(94593))); })), 4.0)); })}; call(mat5_63488, undefined, t141662, uint32_t(1)); })}; invoke(t141660, NM(211), SITE(94594), t141661, uint32_t(2)); }); });
} }
return undefined;
}
// dayOf 69430
Value w10400(const Call& c) { (void)c;     Value K_63557 = c[0]; 
return Value(Jmod(num(({ Value t141867 = get(get(K_63557, NM(101), SITE(94719)), NM(327), SITE(94720)); add(t141867, Value((num(get(get(K_63557, NM(103), SITE(94721)), NM(104), SITE(94722))) / 24.0))); })), 365.0));
}
// sheen 69739
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_63792 = c[0]; 
const Value t142264 = K_63792; needObject(t142264); Value c2_63793 = get(t142264, NM(110), SITE(94884)); Value L2_63794 = get(t142264, NM(154), SITE(94885)); Value css11_63795 = get(t142264, NM(198), SITE(94886)); Value mixc14_63796 = get(t142264, NM(199), SITE(94887));
if (truthy(get(K_63792, NM(2846), SITE(94888)))) {
return get(K_63792, NM(2846), SITE(94889));
}
double w_63797 = ({ Value t142265 = get(K_63792, NM(272), SITE(94890)); (num(t142265) - num(get(get(K_63792, NM(212), SITE(94891)), NM(0), SITE(94892)))); }); Value o_63798 = (less(get(get(get(K_63792, NM(295), SITE(94901)), NM(230), SITE(94902)), NM(298), SITE(94903)), Value((-0.03)), 1) ? get(get(K_63792, NM(295), SITE(94893)), NM(230), SITE(94894)) : ((less(get(get(get(K_63792, NM(295), SITE(94897)), NM(299), SITE(94898)), NM(298), SITE(94899)), Value(0.0), 1) && less(get(L2_63794, NM(300), SITE(94900)), Value(0.4), 1)) ? get(get(K_63792, NM(295), SITE(94895)), NM(299), SITE(94896)) : null)); Value base9_63799 = ({ const Value t142266[] = {({ const Value t142267[] = {get(L2_63794, NM(246), SITE(94904)), get(L2_63794, NM(38), SITE(94905)), Value(0.3)}; call(mixc14_63796, undefined, t142267, uint32_t(3)); }), ({ const Value t142268 = L2_63794; ({ const Value t142269[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t142268, NM(237), SITE(94906), t142269, uint32_t(1)); }); }), Value(0.16)}; call(mixc14_63796, undefined, t142266, uint32_t(3)); });
double d_63800 = (truthy(o_63798) ? ({ Value t142272 = get(o_63798, NM(301), SITE(94907)); (num(t142272) - (num(({ const Value t142270 = get(K_63792, NM(101), SITE(94908)); ({ const Value t142271[] = {get(K_63792, NM(64), SITE(94909))}; invoke(t142270, NM(390), SITE(94910), t142271, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_63800 = ({ double t142275 = d_63800; (t142275 - ({ double t142274 = G.TAU38_2067; (t142274 * Jround(({ double t142273 = d_63800; (t142273 / G.TAU38_2067); }))); })); }));
if ((std::fabs(d_63800) > 1.2)) {
return ({ const Value t142277 = ({ const Value t142276[] = {base9_63799}; call(css11_63795, undefined, t142276, uint32_t(1)); }); set(K_63792, NM(2846), t142277, SITE(94911)); t142277; });
}
Value x_63801 = ({ Value t142280 = add(get(get(K_63792, NM(212), SITE(94912)), NM(0), SITE(94913)), Value((w_63797 / 2.0))); add(t142280, Value(({ Value t142279 = get(K_63792, NM(166), SITE(94914)); (num(t142279) * std::tan(num(({ const Value t142278[] = {Value(d_63800), Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t142278, uint32_t(3)); })))); }))); }); Value g_63802 = ({ const Value t142281 = c2_63793; ({ const Value t142282[] = {Value((num(x_63801) - 170.0)), Value(0.0), add(x_63801, Value(170.0)), Value(0.0)}; invoke(t142281, NM(233), SITE(94915), t142282, uint32_t(4)); }); }); double a2_63803 = ({ double t142283 = (1.0 - (0.9 * num(get(get(K_63792, NM(102), SITE(94916)), NM(171), SITE(94917))))); (t142283 * (equal(o_63798, get(get(K_63792, NM(295), SITE(94920)), NM(230), SITE(94921))) ? (0.3 + (0.6 * num(get(L2_63794, NM(1299), SITE(94918))))) : (0.4 * num(get(o_63798, NM(190), SITE(94919)))))); }); Value hot3_63804 = (equal(o_63798, get(get(K_63792, NM(295), SITE(94924)), NM(230), SITE(94925))) ? ({ const Value t142284[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L2_63794, NM(288), SITE(94922)), get(L2_63794, NM(1299), SITE(94923))}; call(mixc14_63796, undefined, t142284, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t142285 = g_63802; ({ const Value t142286[] = {Value(0.0), ({ const Value t142287[] = {base9_63799}; call(css11_63795, undefined, t142287, uint32_t(1)); })}; invoke(t142285, NM(234), SITE(94926), t142286, uint32_t(2)); }); });
(void)({ const Value t142288 = g_63802; ({ const Value t142289[] = {Value(0.36), ({ const Value t142290[] = {({ const Value t142291[] = {base9_63799, hot3_63804, Value((a2_63803 * 0.3))}; call(mixc14_63796, undefined, t142291, uint32_t(3)); })}; call(css11_63795, undefined, t142290, uint32_t(1)); })}; invoke(t142288, NM(234), SITE(94927), t142289, uint32_t(2)); }); });
(void)({ const Value t142292 = g_63802; ({ const Value t142293[] = {Value(0.5), ({ const Value t142294[] = {({ const Value t142295[] = {base9_63799, hot3_63804, Value(a2_63803)}; call(mixc14_63796, undefined, t142295, uint32_t(3)); })}; call(css11_63795, undefined, t142294, uint32_t(1)); })}; invoke(t142292, NM(234), SITE(94928), t142293, uint32_t(2)); }); });
(void)({ const Value t142296 = g_63802; ({ const Value t142297[] = {Value(0.64), ({ const Value t142298[] = {({ const Value t142299[] = {base9_63799, hot3_63804, Value((a2_63803 * 0.3))}; call(mixc14_63796, undefined, t142299, uint32_t(3)); })}; call(css11_63795, undefined, t142298, uint32_t(1)); })}; invoke(t142296, NM(234), SITE(94929), t142297, uint32_t(2)); }); });
(void)({ const Value t142300 = g_63802; ({ const Value t142301[] = {Value(1.0), ({ const Value t142302[] = {base9_63799}; call(css11_63795, undefined, t142302, uint32_t(1)); })}; invoke(t142300, NM(234), SITE(94930), t142301, uint32_t(2)); }); });
return ({ const Value t142303 = g_63802; set(K_63792, NM(2846), t142303, SITE(94931)); t142303; });
}
// fallen 71506
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value K_64674 = c[0]; Value q2_64675 = c[1]; Value T4_64676 = c[2]; 
Value P14_64677 = ({ const Value t144887[] = {K_64674, get(T4_64676, NM(0), SITE(96660)), get(T4_64676, NM(33), SITE(96661)), get(T4_64676, NM(200), SITE(96662)), get(T4_64676, NM(205), SITE(96663))}; call(G.pen5_2078, undefined, t144887, uint32_t(5)); }); Value f3_64678 = get(T4_64676, NM(143), SITE(96664));
(void)({ const Value t144888 = T4_64676; ({ const Value t144889[] = {get(T4_64676, NM(0), SITE(96665)), get(T4_64676, NM(33), SITE(96666)), Value(3.0)}; invoke(t144888, NM(289), SITE(96667), t144889, uint32_t(3)); }); });
(void)({ const double t144890 = 0.9; set(get(K_64674, NM(110), SITE(96668)), NM(144), Value(t144890), SITE(96669)); t144890; });
(void)({ const Value t144891 = P14_64677; ({ const Value t144892[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t144893[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_64678, undefined, t144893, uint32_t(1)); })}; invoke(t144891, NM(461), SITE(96670), t144892, uint32_t(2)); }); });
(void)({ const Value t144894 = P14_64677; ({ const Value t144895[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t144896[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_64678, undefined, t144896, uint32_t(1)); }), Value(true)}; invoke(t144894, NM(215), SITE(96671), t144895, uint32_t(5)); }); });
(void)({ const Value t144897 = P14_64677; ({ const Value t144898[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t144897, NM(215), SITE(96672), t144898, uint32_t(5)); }); });
(void)({ const Value t144899 = P14_64677; ({ const Value t144900[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t144901[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_64678, undefined, t144901, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_64676, NM(200), SITE(96673))))))}; invoke(t144899, NM(213), SITE(96674), t144900, uint32_t(3)); }); });
(void)({ const Value t144902 = P14_64677; ({ const Value t144903[] = {({ const Value t144904[] = {get(q2_64675, NM(92), SITE(96675)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2092, undefined, t144904, uint32_t(7)); }), ({ const Value t144905[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_64678, undefined, t144905, uint32_t(1)); })}; invoke(t144902, NM(211), SITE(96676), t144903, uint32_t(2)); }); });
(void)({ const Value t144906 = P14_64677; ({ const Value t144907[] = {({ const Value t144908[] = {add(get(q2_64675, NM(92), SITE(96677)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2092, undefined, t144908, uint32_t(7)); }), ({ const Value t144909[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_64678, undefined, t144909, uint32_t(1)); })}; invoke(t144906, NM(211), SITE(96678), t144907, uint32_t(2)); }); });
for (Walk t144910(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t144910.next();) { Value a2_64679 = t144910.now();
{
(void)({ const Value t144911 = P14_64677; ({ const Value t144912[] = {listed({listed({listed({a2_64679, Value(0.4)}), listed({add(a2_64679, Value(0.1)), Value(0.7)})})}), ({ const Value t144913[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_64678, undefined, t144913, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_64676, NM(200), SITE(96679))))))}; invoke(t144911, NM(213), SITE(96680), t144912, uint32_t(3)); }); });
(void)({ const Value t144914 = P14_64677; ({ const Value t144915[] = {listed({listed({listed({add(a2_64679, Value(0.07)), Value(0.68)}), listed({add(a2_64679, Value(0.11)), Value(0.72)})})}), ({ const Value t144916[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_64678, undefined, t144916, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_64676, NM(200), SITE(96681))))))}; invoke(t144914, NM(213), SITE(96682), t144915, uint32_t(3)); }); });
}
}
return undefined;
}
// function 72797
Value w10595(const Call& c) { (void)c;   const Value r_65014 = c.fn->held_()[0]; const double W8_65017 = num(c.fn->held_()[1]); const double H6_65018 = num(c.fn->held_()[2]);  Value __65033 = c[0]; Value e_65034 = c[1]; 
double a2_65035 = (((num(({ const Value t145878[] = {add(Value(60.0), e_65034)}; call(r_65014, undefined, t145878, uint32_t(1)); })) - 0.5) * 1.8) * W8_65017); double b_65036 = (H6_65018 * (0.2 + (0.6 * num(({ const Value t145879[] = {add(Value(75.0), e_65034)}; call(r_65014, undefined, t145879, uint32_t(1)); })))));
return listed({listed({Value(a2_65035), Value(b_65036)}), listed({Value((a2_65035 + 0.3)), Value(((b_65036 - 2.0) - (2.0 * num(({ const Value t145880[] = {add(Value(90.0), e_65034)}; call(r_65014, undefined, t145880, uint32_t(1)); })))))})});
}
// function 73378
Value w10647(const Call& c) { (void)c;     Value __65463 = c[0]; Value e_65464 = c[1]; 
return listed({Value(((-22.0) + (num(e_65464) * 4.4))), Value(2.0)});
}
// cabbages 73496
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_65555 = c[0]; Value q2_65556 = c[1]; Value T4_65557 = c[2]; 
Value f3_65558 = get(T4_65557, NM(143), SITE(98233)); const Value t147465 = K_65555; needObject(t147465); Value c2_65559 = get(t147465, NM(110), SITE(98234));
{ double j_65561 = 5.0;
for (; (j_65561 >= 0.0); (j_65561 = (j_65561 - 1.0))) {
{
Value z_65562 = ({ Value t147467 = get(q2_65556, NM(88), SITE(98235)); add(t147467, Value((j_65561 * 1.5))); }); const Value t147469 = listOf(({ const Value t147468[] = {K_65555, get(q2_65556, NM(64), SITE(98236)), z_65562}; call(G.foot4_2120, undefined, t147468, uint32_t(3)); })); Value x_65563 = element(t147469, 0.0); Value y_65564 = element(t147469, 1.0); Value m3_65565 = element(t147469, 2.0); bool on13_65566 = (Jmod(j_65561, 3.0) == 2.0); double w_65567 = (9.0 - (0.3 * j_65561));
(void)({ const Value t147471 = ({ const Value t147470[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_65558, undefined, t147470, uint32_t(1)); }); set(c2_65559, NM(49), t147471, SITE(98237)); t147471; });
(void)({ const Value t147472 = c2_65559; ({ const Value t147473[] = {Value((num(x_65563) - (w_65567 * num(m3_65565)))), Value((num(y_65564) - (0.16 * num(m3_65565)))), Value(((w_65567 * 2.0) * num(m3_65565))), Value(((0.3 * num(m3_65565)) + 1.0))}; invoke(t147472, NM(243), SITE(98238), t147473, uint32_t(4)); }); });
(void)({ const Value t147474 = c2_65559; invoke(t147474, NM(141), SITE(98239), nullptr, uint32_t(0)); });
{ double e_65568 = 0.0;
for (; (e_65568 < 26.0); (e_65568 = (e_65568 + 1.0))) {
{
Value px3_65569 = add(x_65563, Value(((((-w_65567) + 0.4) + ((e_65568 * ((2.0 * w_65567) - 0.8)) / 25.0)) * num(m3_65565))));
if (on13_65566) {
{
(void)({ const Value t147476 = c2_65559; ({ const Value t147477[] = {px3_65569, y_65564}; invoke(t147476, NM(148), SITE(98240), t147477, uint32_t(2)); }); });
(void)({ const Value t147478 = c2_65559; ({ const Value t147479[] = {Value((num(px3_65569) - (0.1 * num(m3_65565)))), Value((num(y_65564) - (0.5 * num(m3_65565))))}; invoke(t147478, NM(147), SITE(98241), t147479, uint32_t(2)); }); });
(void)({ const Value t147480 = c2_65559; ({ const Value t147481[] = {px3_65569, y_65564}; invoke(t147480, NM(148), SITE(98242), t147481, uint32_t(2)); }); });
(void)({ const Value t147482 = c2_65559; ({ const Value t147483[] = {add(px3_65569, Value((0.12 * num(m3_65565)))), Value((num(y_65564) - (0.46 * num(m3_65565))))}; invoke(t147482, NM(147), SITE(98243), t147483, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t147484 = c2_65559; ({ const Value t147485[] = {add(px3_65569, Value((0.26 * num(m3_65565)))), Value((num(y_65564) - (0.16 * num(m3_65565))))}; invoke(t147484, NM(148), SITE(98244), t147485, uint32_t(2)); }); });
(void)({ const Value t147486 = c2_65559; ({ const Value t147487[] = {px3_65569, Value((num(y_65564) - (0.16 * num(m3_65565)))), Value((0.26 * num(m3_65565))), Value((0.18 * num(m3_65565))), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t147486, NM(142), SITE(98245), t147487, uint32_t(7)); }); });
}
}
}
} }
if (on13_65566) {
{
(void)({ const Value t147489 = ({ const Value t147488[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_65558, undefined, t147488, uint32_t(1)); }); set(c2_65559, NM(140), t147489, SITE(98246)); t147489; });
(void)({ const double t147490 = Jmax(1.0, (0.07 * num(m3_65565))); set(c2_65559, NM(144), Value(t147490), SITE(98247)); t147490; });
(void)({ const Value t147491 = c2_65559; invoke(t147491, NM(145), SITE(98248), nullptr, uint32_t(0)); });
(void)({ const double t147492 = 0.9; set(c2_65559, NM(144), Value(t147492), SITE(98249)); t147492; });
}
} else {
{
(void)({ const Value t147494 = ({ const Value t147493[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_65558, undefined, t147493, uint32_t(1)); }); set(c2_65559, NM(49), t147494, SITE(98250)); t147494; });
(void)({ const Value t147495 = c2_65559; invoke(t147495, NM(143), SITE(98251), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_65570 = 0.0;
for (; (e_65570 < 2.0); (e_65570 = (e_65570 + 1.0))) {
(void)({ const Value t147497[] = {K_65555, Value(({ double t147498 = (num(get(q2_65556, NM(64), SITE(98252))) - 4.0); (t147498 + (e_65570 * 7.0)); })), Value((num(get(q2_65556, NM(88), SITE(98253))) - 0.4)), ({ Value t147499 = get(q2_65556, NM(92), SITE(98254)); add(t147499, Value(e_65570)); }), made(SHAPE(3), {TX(615), Value((truthy(e_65570) ? (-1.0) : 1.0))})}; call(G.farmer_2121, undefined, t147497, uint32_t(5)); });
} }
Value P14_65560 = ({ const Value t147500[] = {K_65555, ({ Value t147501 = get(T4_65557, NM(0), SITE(98255)); add(t147501, Value((1.2 * num(get(T4_65557, NM(200), SITE(98256)))))); }), get(T4_65557, NM(33), SITE(98257)), get(T4_65557, NM(200), SITE(98258)), get(T4_65557, NM(205), SITE(98259))}; call(G.pen5_2078, undefined, t147500, uint32_t(5)); });
(void)({ const Value t147502 = P14_65560; ({ const Value t147503[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t147504[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_65558, undefined, t147504, uint32_t(1)); })}; invoke(t147502, NM(461), SITE(98260), t147503, uint32_t(2)); }); });
(void)({ const Value t147505 = P14_65560; ({ const Value t147506[] = {({ const Value t147507[] = {get(q2_65556, NM(92), SITE(98261)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t147507, uint32_t(7)); }), ({ const Value t147508[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_65558, undefined, t147508, uint32_t(1)); })}; invoke(t147505, NM(211), SITE(98262), t147506, uint32_t(2)); }); });
return undefined;
}
// capeGreen 75287
Value w10824(const Call& c) { Globals& G = *now_; (void)c;     Value d_66691 = c[0]; 
return Value(({ Value t150496 = ({ const Value t150494[] = {d_66691, Value(110.0), Value(165.0)}; call(G.ease_28, undefined, t150494, uint32_t(3)); }); (num(t150496) * (1.0 - num(({ const Value t150495[] = {d_66691, Value(285.0), Value(330.0)}; call(G.ease_28, undefined, t150495, uint32_t(3)); })))); }));
}
// dry 75730
Value w10845(const Call& c) { Globals& G = *now_; (void)c;     Value d_66717 = c[0]; 
return Value(((0.2 * num(({ const Value t150514[] = {d_66717}; call(G.rainNorth_2241, undefined, t150514, uint32_t(1)); }))) - 0.4));
}
// function 76684
Value w10895(const Call& c) { (void)c;   const Value P14_66816 = c.fn->held_()[0]; const Value mat5_66817 = c.fn->held_()[1]; const Value S37_66815 = c.fn->held_()[2];   
{ double e_66820 = 0.0;
for (; (e_66820 < 8.0); (e_66820 = (e_66820 + 1.0))) {
(void)({ const Value t150797 = P14_66816; ({ const Value t150798[] = {Value(((-0.62) + (Jmod(e_66820, 4.0) * 0.4))), Value((1.24 + (double(i32(e_66820) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t150799[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_66817, undefined, t150799, uint32_t(1)); }), Value(false)}; invoke(t150797, NM(215), SITE(100198), t150798, uint32_t(5)); }); });
} }
(void)({ const Value t150800 = S37_66815; ({ const Value t150801[] = {Value((-1.3)), made(SHAPE(1666), {Value((-0.1)), Value(1.0), TX(615)})}; invoke(t150800, NM(107), SITE(100199), t150801, uint32_t(2)); }); });
return undefined;
}
// function 76859
Value w10918(const Call& c) { (void)c;     Value e_66896 = c[0]; 
return Value(!equal(e_66896, TX(7653)));
}
// bank 77172
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67092 = c[0]; Value X_67093 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t151405[] = {sd_67092, Value(1420.0), Value((num(X_67093) / 2600.0))}; call(G.noise_30, undefined, t151405, uint32_t(3)); })))));
}
// sabal 77949
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67189 = c[0]; 
double lean5_67190 = ((num(({ const Value t151532[] = {s2_67189, Value(1.0)}; call(G.hash_29, undefined, t151532, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_67191 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_67190 + 0.02)), Value(0.8)}), listed({Value((lean5_67190 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_67192 = listed({bark2_67191});
{ double i_67194 = 0.0;
for (; (i_67194 < 13.0); (i_67194 = (i_67194 + 1.0))) {
{
Value a2_67195 = ({ Value t151536 = ({ const Value t151534[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_67194 / 12.0))}; call(G.mix_26, undefined, t151534, uint32_t(3)); }); add(t151536, Value((0.12 * (num(({ const Value t151535[] = {s2_67189, Value(i_67194)}; call(G.hash_29, undefined, t151535, uint32_t(2)); })) - 0.5)))); }); double L2_67196 = (0.17 + (0.05 * num(({ const Value t151537[] = {s2_67189, Value(i_67194), Value(3.0)}; call(G.hash_29, undefined, t151537, uint32_t(3)); })))); double x_67197 = (lean5_67190 + ((std::cos(num(a2_67195)) * L2_67196) * 0.55)); double y_67198 = (0.8 + ((std::sin(num(a2_67195)) * L2_67196) * 0.55)); Value fan3_67199 = listed({listed({Value(lean5_67190), Value(0.8)})});
{ double e_67200 = 0.0;
for (; (e_67200 <= 6.0); (e_67200 = (e_67200 + 1.0))) {
{
Value b_67201 = add(a2_67195, Value(((e_67200 - 3.0) * 0.2))); double r_67202 = (L2_67196 * (truthy(double(i32(e_67200) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t151539 = fan3_67199; ({ const Value t151540[] = {listed({Value((x_67197 + ((std::cos(num(b_67201)) * r_67202) * 0.6))), Value(((y_67198 + ((std::sin(num(b_67201)) * r_67202) * 0.6)) - ((0.02 * std::fabs((e_67200 - 3.0))) * 0.3)))})}; invoke(t151539, NM(5), SITE(100629), t151540, uint32_t(1)); }); });
}
} }
(void)({ const Value t151541 = m3_67192; ({ const Value t151542[] = {fan3_67199}; invoke(t151541, NM(5), SITE(100630), t151542, uint32_t(1)); }); });
}
} }
Value g_67193 = ({ const Value t151543[] = {m3_67192}; call(G.many3_2088, undefined, t151543, uint32_t(1)); });
(void)({ const Value t151544 = bark2_67191; set(g_67193, NM(195), t151544, SITE(100631)); t151544; });
(void)({ const double t151545 = 14.0; set(g_67193, NM(1402), Value(t151545), SITE(100632)); t151545; });
(void)({ const Value t151546 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_67190 - 0.02)), Value(0.66)}), listed({Value((lean5_67190 - 0.16)), Value(0.7)}), listed({Value((lean5_67190 - 0.18)), Value(0.86)}), listed({Value(lean5_67190), Value(1.0)}), listed({Value((lean5_67190 + 0.18)), Value(0.87)}), listed({Value((lean5_67190 + 0.16)), Value(0.7)}), listed({Value((lean5_67190 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_67193, NM(312), t151546, SITE(100633)); t151546; });
return g_67193;
}
// cropduster 79848
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value K_68339 = c[0]; Value q2_68340 = c[1]; Value T4_68341 = c[2]; 
const Value t155008 = K_68339; needObject(t155008); Value c2_68342 = get(t155008, NM(110), SITE(102727)); Value D9_68343 = ({ const Value t155009[] = {({ Value t155012 = get(K_68339, NM(105), SITE(102728)); add(t155012, Value((num(({ const Value t155010 = T4_68341; ({ const Value t155011[] = {Value(1.0)}; invoke(t155010, NM(108), SITE(102729), t155011, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1876, undefined, t155009, uint32_t(1)); }); Value z_68344 = ({ Value t155013 = get(q2_68340, NM(88), SITE(102730)); add(t155013, get(D9_68343, NM(833), SITE(102731))); }); double m3_68345 = ({ Value t155014 = get(K_68339, NM(166), SITE(102732)); (num(t155014) / num(add(z_68344, get(K_68339, NM(257), SITE(102733))))); }); Value x_68346 = ({ const Value t155015 = K_68339; ({ const Value t155016[] = {({ Value t155017 = get(q2_68340, NM(64), SITE(102734)); add(t155017, get(D9_68343, NM(0), SITE(102735))); }), z_68344}; invoke(t155015, NM(268), SITE(102736), t155016, uint32_t(2)); }); }); Value y_68347 = ({ const Value t155018 = K_68339; ({ const Value t155019[] = {({ Value t155021 = ({ const Value t155020[] = {K_68339, get(q2_68340, NM(64), SITE(102737)), z_68344}; call(G.floorOf_1877, undefined, t155020, uint32_t(3)); }); add(t155021, get(D9_68343, NM(616), SITE(102738))); }), z_68344}; invoke(t155018, NM(269), SITE(102739), t155019, uint32_t(2)); }); }); Value k_68348 = ({ const Value t155022[] = {get(D9_68343, NM(167), SITE(102740)), Value(0.3)}; call(G.broad_1875, undefined, t155022, uint32_t(2)); }); Value g0_68349 = get(c2_68342, NM(163), SITE(102741));
if ((less(x_68346, Value((num(get(get(K_68339, NM(212), SITE(102742)), NM(0), SITE(102743))) - (60.0 * m3_68345))), 0) || less(x_68346, add(get(K_68339, NM(272), SITE(102744)), Value((60.0 * m3_68345))), 1))) {
return undefined;
}
if (less(get(D9_68343, NM(1170), SITE(102745)), Value(0.02), 1)) {
{
Value P15_68351 = ({ const Value t155023[] = {K_68339, x_68346, y_68347, Value((m3_68345 * 1.3)), get(T4_68341, NM(205), SITE(102746)), k_68348}; call(G.pen5_2078, undefined, t155023, uint32_t(6)); }); Value g_68352 = ({ const Value t155024 = c2_68342; ({ const Value t155025[] = {x_68346, Value(0.0), ({ const Value t155026 = P15_68351; ({ const Value t155027[] = {Value((-46.0))}; invoke(t155026, NM(90), SITE(102747), t155027, uint32_t(1)); }); }), Value(0.0)}; invoke(t155024, NM(233), SITE(102748), t155025, uint32_t(4)); }); });
(void)({ const Value t155028 = g_68352; ({ const Value t155029[] = {Value(0.0), ({ const Value t155030 = K_68339; ({ const Value t155031[] = {({ const Value t155032 = K_68339; ({ const Value t155033[] = {get(get(K_68339, NM(154), SITE(102749)), NM(246), SITE(102750)), G.WHITE15_2304, Value((0.5 * num(get(get(K_68339, NM(154), SITE(102751)), NM(231), SITE(102752)))))}; invoke(t155032, NM(199), SITE(102753), t155033, uint32_t(3)); }); }), Value((0.5 * num(get(D9_68343, NM(1170), SITE(102754)))))}; invoke(t155030, NM(198), SITE(102755), t155031, uint32_t(2)); }); })}; invoke(t155028, NM(234), SITE(102756), t155029, uint32_t(2)); }); });
(void)({ const Value t155034 = g_68352; ({ const Value t155035[] = {Value(1.0), ({ const Value t155036 = K_68339; ({ const Value t155037[] = {get(get(K_68339, NM(154), SITE(102757)), NM(246), SITE(102758)), Value(0.0)}; invoke(t155036, NM(198), SITE(102759), t155037, uint32_t(2)); }); })}; invoke(t155034, NM(234), SITE(102760), t155035, uint32_t(2)); }); });
(void)({ const Value t155038 = g_68352; set(c2_68342, NM(49), t155038, SITE(102761)); t155038; });
(void)({ const Value t155039 = c2_68342; invoke(t155039, NM(141), SITE(102762), nullptr, uint32_t(0)); });
(void)({ const Value t155040 = c2_68342; ({ const Value t155041[] = {({ const Value t155042 = P15_68351; ({ const Value t155043[] = {Value((-3.0))}; invoke(t155042, NM(90), SITE(102763), t155043, uint32_t(1)); }); }), ({ const Value t155044 = P15_68351; ({ const Value t155045[] = {Value(0.0)}; invoke(t155044, NM(207), SITE(102764), t155045, uint32_t(1)); }); })}; invoke(t155040, NM(148), SITE(102765), t155041, uint32_t(2)); }); });
(void)({ const Value t155046 = c2_68342; ({ const Value t155047[] = {({ const Value t155048 = P15_68351; ({ const Value t155049[] = {Value((-46.0))}; invoke(t155048, NM(90), SITE(102766), t155049, uint32_t(1)); }); }), ({ const Value t155050 = P15_68351; ({ const Value t155051[] = {Value((-1.0))}; invoke(t155050, NM(207), SITE(102767), t155051, uint32_t(1)); }); })}; invoke(t155046, NM(147), SITE(102768), t155047, uint32_t(2)); }); });
(void)({ const Value t155052 = c2_68342; ({ const Value t155053[] = {({ const Value t155054 = P15_68351; ({ const Value t155055[] = {Value((-46.0))}; invoke(t155054, NM(90), SITE(102769), t155055, uint32_t(1)); }); }), ({ const Value t155056 = P15_68351; ({ const Value t155057[] = {Value((-4.0))}; invoke(t155056, NM(207), SITE(102770), t155057, uint32_t(1)); }); })}; invoke(t155052, NM(147), SITE(102771), t155053, uint32_t(2)); }); });
(void)({ const Value t155058 = c2_68342; invoke(t155058, NM(146), SITE(102772), nullptr, uint32_t(0)); });
(void)({ const Value t155059 = c2_68342; invoke(t155059, NM(143), SITE(102773), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t155060 = c2_68342; invoke(t155060, NM(54), SITE(102774), nullptr, uint32_t(0)); });
(void)({ const Value t155061 = c2_68342; ({ const Value t155062[] = {x_68346, y_68347}; invoke(t155061, NM(165), SITE(102775), t155062, uint32_t(2)); }); });
(void)({ const Value t155063 = c2_68342; ({ const Value t155064[] = {Value(({ double t155065 = (less(k_68348, Value(0.0), 0) ? 1.0 : (-1.0)); (t155065 * num(get(D9_68343, NM(2835), SITE(102776)))); }))}; invoke(t155063, NM(531), SITE(102777), t155064, uint32_t(1)); }); });
Value P14_68350 = ({ const Value t155066[] = {K_68339, Value(0.0), Value(0.0), Value((m3_68345 * 1.3)), get(T4_68341, NM(205), SITE(102778)), k_68348}; call(G.pen5_2078, undefined, t155066, uint32_t(6)); });
(void)({ const double t155067 = 0.9; set(c2_68342, NM(144), Value(t155067), SITE(102779)); t155067; });
(void)({ const Value t155068 = P14_68350; ({ const Value t155069[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t155070 = T4_68341; ({ const Value t155071[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t155070, NM(143), SITE(102780), t155071, uint32_t(1)); }); })}; invoke(t155068, NM(461), SITE(102781), t155069, uint32_t(2)); }); });
(void)({ const Value t155072 = P14_68350; ({ const Value t155073[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t155074 = T4_68341; ({ const Value t155075[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t155074, NM(143), SITE(102782), t155075, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_68345)))}; invoke(t155072, NM(213), SITE(102783), t155073, uint32_t(3)); }); });
(void)({ const Value t155076 = P14_68350; ({ const Value t155077[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_68341, NM(205), SITE(102784))}; invoke(t155076, NM(213), SITE(102785), t155077, uint32_t(2)); }); });
(void)({ const Value t155078 = c2_68342; invoke(t155078, NM(61), SITE(102786), nullptr, uint32_t(0)); });
return undefined;
}
// function 80956
Value w11218(const Call& c) { (void)c;   const Value a2_68610 = c.fn->held_()[0]; const Value b_68611 = c.fn->held_()[1]; const Value n3_68612 = c.fn->held_()[2]; const Value y02_68613 = c.fn->held_()[3]; const Value y12_68614 = c.fn->held_()[4];  Value __68615 = c[0]; Value e_68616 = c[1]; 
return listed({listed({add(a2_68610, Value((((num(b_68611) - num(a2_68610)) * num(e_68616)) / num(n3_68612)))), y02_68613}), listed({add(a2_68610, Value((((num(b_68611) - num(a2_68610)) * num(e_68616)) / num(n3_68612)))), y12_68614})});
}
// function 81624
Value w11275(const Call& c) { (void)c;   const double H6_69074 = num(c.fn->held_()[0]);  Value __69077 = c[0]; Value e_69078 = c[1]; 
return listed({listed({Value((-num(f11274((num(e_69078) * 5.0), H6_69074)))), Value((num(e_69078) * 5.0))}), listed({f11274(((num(e_69078) * 5.0) + 5.0), H6_69074), Value(((num(e_69078) * 5.0) + 5.0))})});
}
// clear2 83664
Value f11459(Value K_69895, Value q2_69896, Value memo2_69893) { 
Value key7_69897 = ({ double t159456 = (num(get(q2_69896, NM(64), SITE(105212))) * 1000.0); add(Value(t159456), get(q2_69896, NM(88), SITE(105213))); });
Value v_69898 = ({ const Value t159457 = memo2_69893; ({ const Value t159458[] = {key7_69897}; invoke(t159457, NM(159), SITE(105214), t159458, uint32_t(1)); }); });
if (({ Value t159459 = v_69898; equal(t159459, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_69893, NM(160), SITE(105215)), Value(400.0), 1)) {
(void)({ const Value t159460 = memo2_69893; invoke(t159460, NM(161), SITE(105216), nullptr, uint32_t(0)); });
}
Value eye3_69899 = add(({ const Value t159461 = get(K_69895, NM(101), SITE(105217)); ({ const Value t159462[] = {get(q2_69896, NM(64), SITE(105218))}; invoke(t159461, NM(344), SITE(105219), t159462, uint32_t(1)); }); }), Value(4.6)); double foot7_69901 = ({ double t159464 = f11460(get(q2_69896, NM(88), SITE(105220)), K_69895, q2_69896, eye3_69899); (t159464 + (0.35 / num(({ Value t159463 = get(q2_69896, NM(88), SITE(105221)); add(t159463, get(K_69895, NM(257), SITE(105222))); })))); });
(void)(v_69898 = Value(true));
{ double z_69903 = 54.0;
for (; truthy(({ const bool t159467 = ({ double t159466 = z_69903; (t159466 < (num(get(q2_69896, NM(88), SITE(105223))) - 1.0)); }); !t159467 ? Value(t159467) : v_69898; })); (void)(z_69903 = (z_69903 + 3.0))) {
if ((f11460(Value(z_69903), K_69895, q2_69896, eye3_69899) > foot7_69901)) {
(void)(v_69898 = Value(false));
}
} }
(void)({ const Value t159468 = memo2_69893; ({ const Value t159469[] = {key7_69897, v_69898}; invoke(t159468, NM(162), SITE(105224), t159469, uint32_t(2)); }); });
}
}
return v_69898;
}
// dim 84631
Value w11565(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70400 = c[0]; Value q2_70401 = c[1]; Value t160325 = c[2]; if (t160325.undef()) t160325 = Value(0.6); Value k_70402 = t160325; 
return (truthy(get(B12_70400, NM(97), SITE(105716))) ? ({ const Value t160326[] = {({ const Value t160327 = q2_70401; ({ const Value t160328[] = {Value(function(w11566, "", 1, {k_70402}, 2))}; invoke(t160327, NM(41), SITE(105715), t160328, uint32_t(1)); }); })}; call(G.css3_2544, undefined, t160326, uint32_t(1)); }) : q2_70401);
}
// function 84649
Value w11570(const Call& c) { (void)c;     Value p_70427 = c[0]; 
return element(p_70427, 0.0);
}
// boat 84989
Value w11607(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70618 = c[0]; Value w_70619 = c[1]; Value h4_70620 = c[2]; Value sd_70621 = c[3]; 
Value q2_70622 = ({ Value t160861 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t160861, double(i32(num(sd_70621)) & i32(3.0))); });
(void)({ const Value t160862 = B12_70618; ({ const Value t160863[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_70622}; invoke(t160862, NM(211), SITE(105926), t160863, uint32_t(2)); }); });
(void)({ const Value t160864 = B12_70618; ({ const Value t160865[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2539, Value(0.12)}; invoke(t160864, NM(204), SITE(105927), t160865, uint32_t(3)); }); });
(void)({ const Value t160866 = B12_70618; ({ const Value t160867[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2559, Value(0.11)}; invoke(t160866, NM(204), SITE(105928), t160867, uint32_t(3)); }); });
(void)({ const Value t160868 = B12_70618; ({ const Value t160869[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t160868, NM(211), SITE(105929), t160869, uint32_t(3)); }); });
return undefined;
}
// role 87609
Value w11742(const Call& c) { (void)c;     Value q2_71035 = c[0]; Value i_71036 = c[1]; 
return (less(get(q2_71035, NM(91), SITE(106544)), Value(0.0), 1) ? i_71036 : Value((less(get(q2_71035, NM(91), SITE(106543)), Value(0.0), 0) ? ((num(get(q2_71035, NM(1565), SITE(106542))) - 1.0) - num(i_71036)) : 4.0)));
}
// cabin 87797
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71129 = c[0]; Value w_71130 = c[1]; Value h4_71131 = c[2]; Value sd_71132 = c[3]; 
(void)({ const Value t161978[] = {B12_71129, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2658, undefined, t161978, uint32_t(3)); });
(void)({ const Value t161979 = B12_71129; ({ const Value t161980[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t161981 = B12_71129; ({ const Value t161982[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t161981, NM(81), SITE(106662), t161982, uint32_t(3)); }); }), Value(0.8)}; invoke(t161979, NM(212), SITE(106663), t161980, uint32_t(6)); }); });
(void)({ const Value t161983 = B12_71129; ({ const Value t161984[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161983, NM(212), SITE(106664), t161984, uint32_t(5)); }); });
(void)({ const Value t161985 = B12_71129; ({ const Value t161986[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t161985, NM(212), SITE(106665), t161986, uint32_t(5)); }); });
{ double e_71133 = 0.0;
for (; (e_71133 < 3.0); (e_71133 = (e_71133 + 1.0))) {
{
(void)({ const Value t161988 = B12_71129; ({ const Value t161989[] = {Value((1.3 + (e_71133 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t161988, NM(212), SITE(106666), t161989, uint32_t(6)); }); });
(void)({ const Value t161990 = B12_71129; ({ const Value t161991[] = {Value((1.36 + (e_71133 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t161992 = B12_71129; ({ const Value t161993[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t161992, NM(81), SITE(106667), t161993, uint32_t(3)); }); }), Value(0.0)}; invoke(t161990, NM(212), SITE(106668), t161991, uint32_t(6)); }); });
}
} }
(void)({ const Value t161994 = B12_71129; ({ const Value t161995[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t161994, NM(212), SITE(106669), t161995, uint32_t(6)); }); });
{ double e_71134 = 0.0;
for (; (e_71134 < 6.0); (e_71134 = (e_71134 + 1.0))) {
(void)({ const Value t161997 = B12_71129; ({ const Value t161998[] = {Value(((-3.68) + (Jmod(e_71134, 3.0) * 0.6))), Value((2.75 + ((e_71134 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t161999 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t161999, Jmod(num(add(Value(e_71134), sd_71132)), 3.0)); }), Value(0.0)}; invoke(t161997, NM(212), SITE(106670), t161998, uint32_t(6)); }); });
} }
(void)({ const Value t162000 = B12_71129; ({ const Value t162001[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_71132, Value(1.4)}; invoke(t162000, NM(25), SITE(106671), t162001, uint32_t(6)); }); });
(void)({ const Value t162002 = B12_71129; ({ const Value t162003[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t162002, NM(204), SITE(106672), t162003, uint32_t(3)); }); });
(void)({ const Value t162004 = B12_71129; ({ const Value t162005[] = {TX(8040), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t162004, NM(60), SITE(106673), t162005, uint32_t(5)); }); });
(void)({ const Value t162006[] = {B12_71129, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2657, undefined, t162006, uint32_t(2)); });
return undefined;
}
// ROOF2 87941
Value w11768(const Call& c) { (void)c;     Value B12_71157 = c[0]; Value w_71158 = c[1]; Value h4_71159 = c[2]; Value sd_71160 = c[3]; 
(void)({ const Value t162039 = B12_71157; ({ const Value t162040[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t162039, NM(212), SITE(106693), t162040, uint32_t(6)); }); });
(void)({ const Value t162041 = B12_71157; ({ const Value t162042[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t162041, NM(212), SITE(106694), t162042, uint32_t(6)); }); });
{ double x_71162 = (-6.0);
for (; (x_71162 < 6.0); (void)(x_71162 = (x_71162 + 3.0))) {
(void)({ const Value t162044 = B12_71157; ({ const Value t162045[] = {listed({listed({Value(x_71162), Value(0.0)}), listed({Value(x_71162), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t162044, NM(204), SITE(106695), t162045, uint32_t(4)); }); });
} }
(void)({ const Value t162046 = B12_71157; ({ const Value t162047[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t162046, NM(204), SITE(106696), t162047, uint32_t(4)); }); });
(void)({ const Value t162048 = B12_71157; ({ const Value t162049[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t162048, NM(212), SITE(106697), t162049, uint32_t(6)); }); });
(void)({ const Value t162050 = B12_71157; ({ const Value t162051[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t162050, NM(212), SITE(106698), t162051, uint32_t(6)); }); });
double y_71161 = 1.5;
if ((Jmod(num(sd_71160), 3.0) == 0.0)) {
{
{ double x_71163 = (-4.6);
for (; (x_71163 < 4.6); (void)(x_71163 = (x_71163 + 0.5))) {
(void)({ const Value t162053 = B12_71157; ({ const Value t162054[] = {Value(x_71163), Value(y_71161), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t162053, NM(212), SITE(106699), t162054, uint32_t(6)); }); });
} }
(void)({ const Value t162055 = B12_71157; ({ const Value t162056[] = {Value((-4.7)), Value((y_71161 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t162055, NM(212), SITE(106700), t162056, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_71160), 3.0) == 1.0)) {
{
(void)({ const Value t162057 = B12_71157; ({ const Value t162058[] = {listed({listed({Value((-6.0)), Value((y_71161 + 0.32))}), listed({Value(6.0), Value((y_71161 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t162057, NM(204), SITE(106701), t162058, uint32_t(3)); }); });
(void)({ const Value t162059 = B12_71157; ({ const Value t162060[] = {listed({listed({Value((-6.0)), Value((y_71161 + 0.7))}), listed({Value(6.0), Value((y_71161 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t162059, NM(204), SITE(106702), t162060, uint32_t(3)); }); });
for (Walk t162061(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t162061.next();) { Value x_71164 = t162061.now();
(void)({ const Value t162062 = B12_71157; ({ const Value t162063[] = {x_71164, Value(y_71161), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t162062, NM(212), SITE(106703), t162063, uint32_t(5)); }); });
}
}
} else {
{ double j_71165 = 0.0;
for (; (j_71165 < 2.0); (j_71165 = (j_71165 + 1.0))) {
{ double i_71166 = 0.0;
for (; ({ double t162066 = i_71166; (t162066 < (9.0 - j_71165)); }); (i_71166 = (i_71166 + 1.0))) {
{
double x_71167 = ({ double t162067 = ((-5.0) + (i_71166 * 1.1)); (t162067 + (j_71165 * 0.55)); }); double Y_71168 = (y_71161 + (j_71165 * 0.36));
(void)({ const Value t162068 = B12_71157; ({ const Value t162069[] = {listed({listed({Value(x_71167), Value(Y_71168)}), listed({Value((x_71167 - 0.1)), Value((Y_71168 + 0.2))}), listed({Value((x_71167 + 0.1)), Value((Y_71168 + 0.38))}), listed({Value((x_71167 + 0.9)), Value((Y_71168 + 0.38))}), listed({Value((x_71167 + 1.06)), Value((Y_71168 + 0.18))}), listed({Value((x_71167 + 0.94)), Value(Y_71168)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t162068, NM(211), SITE(106704), t162069, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_71158; undefined; });
(void)({ h4_71159; undefined; });
return undefined;
}
// function 89245
Value w11852(const Call& c) { (void)c;   const Value s2_71670 = c.fn->held_()[0];  Value h4_71674 = c[0]; 
return Value((({ double t163545 = (num(s2_71670) - 170.0); less(Value(t163545), get(h4_71674, NM(75), SITE(107563)), 1); }) && ({ Value t163546 = add(s2_71670, Value(170.0)); less(t163546, get(h4_71674, NM(76), SITE(107564)), 0); })));
}
// JF 90494
Value w11941(const Call& c) { (void)c;     Value px3_72152 = c[0]; Value t164705 = c[1]; if (t164705.undef()) t164705 = Value(700.0); Value w_72153 = t164705; 
return glue({w_72153, TX(190), Value(Jmax(1.0, (Jround((num(px3_72152) * 2.0)) / 2.0))), TX(8062)});
}
// soft6 90576
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value K_72226 = c[0]; Value r_72227 = c[1]; Value q2_72228 = c[2]; Value a2_72229 = c[3]; 
Value key7_72230 = ({ const Value t164812 = ({ const Value t164810 = q2_72228; ({ const Value t164811[] = {Value(function(w11973, "", 1, {}, 2))}; invoke(t164810, NM(41), SITE(108319), t164811, uint32_t(1)); }); }); invoke(t164812, NM(42), SITE(108320), nullptr, uint32_t(0)); });
Value t_72231 = ({ const Value t164813 = G.SOFT2_2804; ({ const Value t164814[] = {key7_72230}; invoke(t164813, NM(159), SITE(108321), t164814, uint32_t(1)); }); });
if (({ Value t164815 = t_72231; equal(t164815, ({ 0.0; undefined; })); })) {
{
(void)(t_72231 = null);
Value o_72235 = (equal(Value(kindOf(globalOr(NM(31)))), TX(24)) ? null : ({ const Value t164816 = global(NM(31), SITE(108322)); ({ const Value t164817[] = {TX(310)}; invoke(t164816, NM(604), SITE(108323), t164817, uint32_t(1)); }); }));
if (truthy(o_72235)) {
{
(void)({ const double t164819 = ({ const double t164818 = 48.0; set(o_72235, NM(344), Value(t164818), SITE(108324)); t164818; }); set(o_72235, NM(51), Value(t164819), SITE(108325)); t164819; });
Value g2_72236 = ({ Value t164821; t164821 = ({ const Value t164822 = o_72235; const Value t164823 = get(t164822, NM(605), SITE(108326)); if (t164823.none()) goto L164820; ({ const Value t164824[] = {TX(311)}; call(t164823, t164822, t164824, uint32_t(1)); }); }); L164820: t164821; }); Value l_72237 = ({ Value t164826; t164826 = ({ const Value t164827 = g2_72236; if (t164827.none()) goto L164825; const Value t164828 = get(t164827, NM(244), SITE(108327)); if (t164828.none()) goto L164825; ({ const Value t164829[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t164828, t164827, t164829, uint32_t(6)); }); }); L164825: t164826; });
if (truthy(({ const Value t164833 = ({ Value t164831; t164831 = ({ const Value t164832 = l_72237; if (t164832.none()) goto L164830; get(t164832, NM(234), SITE(108328)); }); L164830: t164831; }); !truthy(t164833) ? t164833 : get(get(K_72226, NM(110), SITE(108329)), NM(2777), SITE(108330)); }))) {
{
for (Walk t164834(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t164834.next();) { const Value t164835 = listOf(t164834.now()); Value u_72238 = element(t164835, 0.0); Value v_72239 = element(t164835, 1.0);
(void)({ const Value t164836 = l_72237; ({ const Value t164837[] = {u_72238, ({ const Value t164838 = K_72226; ({ const Value t164839[] = {q2_72228, v_72239}; invoke(t164838, NM(198), SITE(108331), t164839, uint32_t(2)); }); })}; invoke(t164836, NM(234), SITE(108332), t164837, uint32_t(2)); }); });
}
(void)({ const Value t164840 = l_72237; set(g2_72236, NM(49), t164840, SITE(108333)); t164840; });
(void)({ const Value t164841 = g2_72236; ({ const Value t164842[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t164841, NM(243), SITE(108334), t164842, uint32_t(4)); }); });
(void)(t_72231 = o_72235);
}
}
}
}
if (less(get(G.SOFT2_2804, NM(160), SITE(108335)), Value(60.0), 1)) {
(void)({ const Value t164843 = G.SOFT2_2804; invoke(t164843, NM(161), SITE(108336), nullptr, uint32_t(0)); });
}
(void)({ const Value t164844 = G.SOFT2_2804; ({ const Value t164845[] = {key7_72230, t_72231}; invoke(t164844, NM(162), SITE(108337), t164845, uint32_t(2)); }); });
}
}
if (!truthy(t_72231)) {
return ({ const Value t164846[] = {K_72226, Value(0.0), Value(0.0), r_72227, q2_72228, a2_72229}; call(G.glow2_2079, undefined, t164846, uint32_t(6)); });
}
const Value t164847 = K_72226; needObject(t164847); Value c2_72232 = get(t164847, NM(110), SITE(108338)); Value g_72233 = get(c2_72232, NM(163), SITE(108339));
(void)({ const double t164848 = (num(g_72233) * Jmin(1.0, num(a2_72229))); set(c2_72232, NM(163), Value(t164848), SITE(108340)); t164848; });
(void)({ const Value t164849 = c2_72232; ({ const Value t164850[] = {t_72231, Value((-num(r_72227))), Value((-num(r_72227))), Value((2.0 * num(r_72227))), Value((2.0 * num(r_72227)))}; invoke(t164849, NM(164), SITE(108341), t164850, uint32_t(5)); }); });
(void)({ const Value t164851 = g_72233; set(c2_72232, NM(163), t164851, SITE(108342)); t164851; });
return undefined;
}
// noren 90727
Value w11990(const Call& c) { Globals& G = *now_; (void)c;     Value K_72387 = c[0]; Value P14_72388 = c[1]; Value o_72389 = restArgs(c, 2); 
return ({ const Value t165125[] = {K_72387, P14_72388, Value(function(w11991, "", 2, {o_72389}, 2))}; call(G.alive_1521, undefined, t165125, uint32_t(3)); });
}
// alley 92035
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_72795 = c[0]; Value P14_72796 = c[1]; Value r_72797 = c[2]; Value i_72798 = c[3]; Value G15_72799 = c[4]; Value X_72800 = c[5]; 
Value u_72801 = ({ const Value t165750[] = {Value(1.0)}; call(r_72797, undefined, t165750, uint32_t(1)); }); double n3_72802 = ((std::fabs(num(i_72798)) * 4.0) + 5.0);
if (less(u_72801, Value(0.06), 0)) {
{
(void)({ const Value t165751[] = {K_72795, P14_72796, r_72797, i_72798, G15_72799, X_72800}; call(G.cornershrineOr_2884, undefined, t165751, uint32_t(6)); });
return undefined;
}
}
if (less(u_72801, Value(0.3), 0)) {
(void)({ const Value t165752[] = {K_72795, P14_72796, Value(0.3), Value((num(G15_72799) - 0.8)), Value(n3_72802), X_72800, Value((2.0 + double(i32((num(({ const Value t165753[] = {Value(2.0)}; call(r_72797, undefined, t165753, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2879, undefined, t165752, uint32_t(7)); });
} else {
if (less(u_72801, Value(0.6), 0)) {
(void)({ const Value t165754[] = {K_72795, X_72800, G15_72799, Value(function(w12066, "", 0, {K_72795, P14_72796, G15_72799, Value(n3_72802), X_72800}, 2)), Value(function(w12067, "", 0, {K_72795, P14_72796, G15_72799, Value(n3_72802), X_72800}, 2))}; call(G.pair_2882, undefined, t165754, uint32_t(5)); });
} else {
(void)({ const Value t165755[] = {K_72795, X_72800, G15_72799, Value(function(w12068, "", 0, {K_72795, P14_72796, G15_72799, Value(n3_72802), X_72800}, 2)), Value(function(w12069, "", 0, {K_72795, P14_72796, G15_72799, Value(n3_72802), X_72800}, 2))}; call(G.pair_2882, undefined, t165755, uint32_t(5)); });
}
}
return undefined;
}
// function 92043
Value w12069(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72795 = c.fn->held_()[0]; const Value P14_72796 = c.fn->held_()[1]; const Value G15_72799 = c.fn->held_()[2]; const double n3_72802 = num(c.fn->held_()[3]); const Value X_72800 = c.fn->held_()[4];   
return ({ const Value t165759[] = {K_72795, P14_72796, Value((num(G15_72799) * 0.5)), Value((num(G15_72799) * 0.5)), Value((n3_72802 + 1.0)), X_72800}; call(G.townhouse2_2885, undefined, t165759, uint32_t(6)); });
}
// low9 93633
double f12112(Value x_73083, Box* l_73075) { Globals& G = *now_; 
Value e_73084 = ({ const Value t166297[] = {Value(((num(x_73083) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp_25, undefined, t166297, uint32_t(3)); }); double n3_73085 = std::floor(num(e_73084));
return (({ double t166300 = ({ Value t166299 = ({ const Value t166298[] = {element(get(l_73075->v, NM(201), SITE(109012)), n3_73085), element(get(l_73075->v, NM(201), SITE(109013)), (n3_73085 + 1.0)), Value((num(e_73084) - n3_73085))}; call(G.mix_26, undefined, t166298, uint32_t(3)); }); (num(t166299) - (num(get(l_73075->v, NM(117), SITE(109014))) * num(x_73083))); }); (t166300 - num(get(l_73075->v, NM(616), SITE(109015)))); }) - 1.0);
}
Value w12112(const Call& c) { (void)c; Box* l_73075 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12112(c[0], l_73075)); }
// brewery 94136
Value w12158(const Call& c) { Globals& G = *now_; (void)c;     Value K_73459 = c[0]; Value i_73460 = c[1]; Value T4_73461 = c[2]; 
Value P14_73462 = ({ const Value t167454[] = {K_73459, T4_73461}; call(G.at6_2906, undefined, t167454, uint32_t(2)); }); Value f3_73463 = ({ const Value t167455[] = {K_73459}; call(G.near6_2075, undefined, t167455, uint32_t(1)); }); Value s2_73464 = get(i_73460, NM(86), SITE(109620));
(void)({ const Value t167456[] = {K_73459, P14_73462, Value((-14.0)), Value(9.0), s2_73464}; call(G.storehouse_2905, undefined, t167456, uint32_t(5)); });
(void)({ const Value t167457[] = {K_73459, P14_73462, Value(6.0), Value(9.0), add(s2_73464, Value(1.0))}; call(G.storehouse_2905, undefined, t167457, uint32_t(5)); });
(void)({ const Value t167458 = P14_73462; ({ const Value t167459[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t167460[] = {G.PLASTER3_2896}; call(f3_73463, undefined, t167460, uint32_t(1)); })}; invoke(t167458, NM(212), SITE(109621), t167459, uint32_t(5)); }); });
(void)({ const Value t167461[] = {K_73459, P14_73462, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t167462[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73463, undefined, t167462, uint32_t(1)); }), s2_73464}; call(G.lattice2_2899, undefined, t167461, uint32_t(8)); });
(void)({ const Value t167463 = P14_73462; ({ const Value t167464[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t167465 = K_73459; ({ const Value t167466[] = {({ const Value t167467 = K_73459; ({ const Value t167468[] = {({ const Value t167469 = get(K_73459, NM(154), SITE(109622)); ({ const Value t167470[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t167469, NM(237), SITE(109623), t167470, uint32_t(1)); }); }), G.WARM21_2782, Value((0.8 * num(({ const Value t167471[] = {K_73459}; call(G.eve3_2801, undefined, t167471, uint32_t(1)); }))))}; invoke(t167467, NM(199), SITE(109624), t167468, uint32_t(3)); }); })}; invoke(t167465, NM(198), SITE(109625), t167466, uint32_t(1)); }); })}; invoke(t167463, NM(212), SITE(109626), t167464, uint32_t(5)); }); });
(void)({ const Value t167472[] = {K_73459, P14_73462, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2225)}; call(G.noren_2815, undefined, t167472, uint32_t(8)); });
(void)({ const Value t167473[] = {K_73459, P14_73462, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t167474[] = {element(G.TILE5_2894, 0.0)}; call(f3_73463, undefined, t167474, uint32_t(1)); }), made(SHAPE(533), {TX(146), Value(0.8), Value(0.6)})}; call(G.roof2_2810, undefined, t167473, uint32_t(8)); });
(void)({ const Value t167475 = P14_73462; ({ const Value t167476[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t167477[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_73463, undefined, t167477, uint32_t(1)); })}; invoke(t167475, NM(215), SITE(109627), t167476, uint32_t(4)); }); });
(void)({ const Value t167478 = P14_73462; ({ const Value t167479[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t167480[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_73463, undefined, t167480, uint32_t(1)); }), Value(1.0)}; invoke(t167478, NM(213), SITE(109628), t167479, uint32_t(3)); }); });
(void)({ const Value t167481 = P14_73462; ({ const Value t167482[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t167483[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_73463, undefined, t167483, uint32_t(1)); })}; invoke(t167481, NM(212), SITE(109629), t167482, uint32_t(5)); }); });
(void)({ const Value t167484[] = {K_73459, P14_73462, ({ Value t167486 = listed({TX(8119), TX(8120), TX(8121)}); element(t167486, ({ const Value t167485[] = {s2_73464, Value(3.0)}; call(G.mod2_2855, undefined, t167485, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t167487[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_73463, undefined, t167487, uint32_t(1)); })}; call(G.down2_2800, undefined, t167484, uint32_t(7)); });
if (less(({ const Value t167488 = T4_73461; ({ const Value t167489[] = {Value(2.0)}; invoke(t167488, NM(108), SITE(109630), t167489, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t167490[] = {K_73459, P14_73462, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_73464}; call(G.steam_2850, undefined, t167490, uint32_t(8)); });
}
{ double e_73465 = 0.0;
for (; (e_73465 < 4.0); (e_73465 = (e_73465 + 1.0))) {
{ double y_73466 = 0.0;
for (; ({ double t167493 = y_73466; (t167493 < (3.0 - ((e_73465 > 1.0) ? 1.0 : 0.0))); }); (y_73466 = (y_73466 + 1.0))) {
{
(void)({ const Value t167494 = P14_73462; ({ const Value t167495[] = {Value((((-4.4) + (e_73465 * 1.1)) + 7.4)), Value((y_73466 * 0.8)), Value(1.0), Value(0.78), ({ const Value t167496[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_73463, undefined, t167496, uint32_t(1)); })}; invoke(t167494, NM(212), SITE(109631), t167495, uint32_t(5)); }); });
(void)({ const Value t167497 = P14_73462; ({ const Value t167498[] = {listed({listed({listed({Value((3.0 + (e_73465 * 1.1))), Value(((y_73466 * 0.8) + 0.4))}), listed({Value((4.0 + (e_73465 * 1.1))), Value(((y_73466 * 0.8) + 0.4))})})}), ({ const Value t167499[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_73463, undefined, t167499, uint32_t(1)); }), Value(1.0)}; invoke(t167497, NM(213), SITE(109632), t167498, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// hoshigaki 95691
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value K_74530 = c[0]; Value q2_74531 = c[1]; Value T4_74532 = c[2]; 
Value P14_74533 = ({ const Value t170548[] = {K_74530, T4_74532}; call(G.at7_2945, undefined, t170548, uint32_t(2)); }); Value f3_74534 = ({ const Value t170549[] = {K_74530}; call(G.near6_2075, undefined, t170549, uint32_t(1)); });
for (Walk t170550(listed({Value((-2.4)), Value(2.4)})); t170550.next();) { Value a2_74535 = t170550.now();
(void)({ const Value t170551 = P14_74533; ({ const Value t170552[] = {listed({listed({listed({a2_74535, Value(0.0)}), listed({a2_74535, Value(2.6)})})}), ({ const Value t170553[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_74534, undefined, t170553, uint32_t(1)); }), Value(1.8)}; invoke(t170551, NM(213), SITE(111326), t170552, uint32_t(3)); }); });
}
(void)({ const Value t170554 = P14_74533; ({ const Value t170555[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t170556[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_74534, undefined, t170556, uint32_t(1)); }), Value(1.8)}; invoke(t170554, NM(213), SITE(111327), t170555, uint32_t(3)); }); });
{ double e_74536 = 0.0;
for (; (e_74536 < 11.0); (e_74536 = (e_74536 + 1.0))) {
{
double a2_74537 = ((-2.2) + (e_74536 * 0.44));
(void)({ const Value t170558 = P14_74533; ({ const Value t170559[] = {listed({listed({listed({Value(a2_74537), Value(2.5)}), listed({Value(a2_74537), Value(0.9)})})}), get(T4_74532, NM(205), SITE(111328)), Value(0.5)}; invoke(t170558, NM(213), SITE(111329), t170559, uint32_t(3)); }); });
{ double k_74538 = 0.0;
for (; (k_74538 < 5.0); (k_74538 = (k_74538 + 1.0))) {
(void)({ const Value t170561 = P14_74533; ({ const Value t170562[] = {Value(a2_74537), Value((2.2 - (k_74538 * 0.3))), Value(0.1), ({ const Value t170563[] = {({ const Value t170564[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t170565[] = {get(q2_74531, NM(92), SITE(111330)), Value(e_74536), Value(k_74538)}; call(G.hash_29, undefined, t170565, uint32_t(3)); })}; call(G.rgb4_2796, undefined, t170564, uint32_t(3)); })}; call(f3_74534, undefined, t170563, uint32_t(1)); }), Value(false)}; invoke(t170561, NM(215), SITE(111331), t170562, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// white 96138
Value w12356(const Call& c) { (void)c;     Value e_74667 = c[0]; 
return Value(less(get(e_74667, NM(307), SITE(111508)), Value(0.4), 1));
}
// build 99635
Value w12597(const Call& c) { Globals& G = *now_; (void)c;     Value K_75883 = c[0]; Value X_75884 = c[1]; Value near13_75885 = c[2]; Value s2_75886 = c[3]; 
Value n3_75887 = get(K_75883, NM(97), SITE(112975));
if ((less(s2_75886, Value(0.0), 0) && (equal(n3_75887, Value((-1.0))) || equal(n3_75887, Value(2.0))))) {
(void)({ const Value t173218 = get(G.SITES_3136, NM(17), SITE(112976)); ({ const Value t173219[] = {K_75883, X_75884, near13_75885, s2_75886}; invoke(t173218, NM(428), SITE(112977), t173219, uint32_t(4)); }); });
} else {
{
(void)({ const Value t173220[] = {K_75883, X_75884, Value((num(near13_75885) * 0.7)), s2_75886, made(SHAPE(1349), {Value((less(n3_75887, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6091, undefined, t173220, uint32_t(5)); });
if (((Jmod(num(n3_75887), 2.0) == 0.0) && less(X_75884, Value(700.0), 0))) {
(void)({ const Value t173221 = K_75883; ({ const Value t173222[] = {Value((num(X_75884) - 2.6)), Value(3.0)}; invoke(t173221, NM(2928), SITE(112978), t173222, uint32_t(2)); }); });
}
}
}
return undefined;
}
// florida 100279
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75981 = c[0]; 
return ({ Arr* t173366 = array(2); spread(t173366, (truthy(get(R3_75981, NM(2862), SITE(113082))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t173366, (truthy(get(R3_75981, NM(1548), SITE(113083))) ? G.FARS_3174 : Value(array()))); Value{t173366}; });
}
// function 101243
Value w12862(const Call& c) { (void)c;   const Value k_77088 = c.fn->held_()[0];  Value p_77101 = c[0]; Value o2_77102 = c[1]; Value y_77103 = c[2]; 
return ({ const Value t175066 = k_77088; ({ const Value t175067[] = {p_77101, o2_77102, Value((num(y_77103) - num(get(p_77101, NM(186), SITE(114158)))))}; invoke(t175066, NM(2951), SITE(114159), t175067, uint32_t(3)); }); });
}
// repaint 101484
Value w12898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t175389 = self; ({ const Value t175390[] = {({ const Value t175391 = get(self, NM(1616), SITE(114491)); invoke(t175391, NM(188), SITE(114492), nullptr, uint32_t(0)); })}; invoke(t175389, NM(427), SITE(114493), t175390, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1616), SITE(114494)), SITE(114495)))) {
(void)({ const Value t175392 = get(get(self, NM(1283), SITE(114496)), NM(286), SITE(114497)); ({ const Value t175393[] = {get(self, NM(104), SITE(114498))}; invoke(t175392, NM(2913), SITE(114499), t175393, uint32_t(1)); }); });
}
return undefined;
}
// data 102202
Value w12959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t175873[] = {get(self, NM(76), SITE(114897)), Value(0.0), Value((num(get(self, NM(97), SITE(114898))) * 32.0))}; construct(global(NM(1118), SITE(114899)), t175873, uint32_t(3)); });
}
// MID 102906
Value w12977(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3298);
}
// canopy 102913
Value w12984(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3320;
}
// meet 102918
Value w12989(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6126;
}
// call 103024
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value pos_77690 = c[0]; Value phase2_77691 = c[1]; 
return (less(phase2_77691, Value(1.0), 3) ? TX(2409) : (less(pos_77690, Value(G.WIDE8_3255), 3) ? TX(652) : (less(pos_77690, Value((-G.EARLY_3256)), 3) ? TX(2408) : (less(pos_77690, Value((-1.5)), 1) ? TX(668) : TX(1338)))));
}
// clear 103289
Value w13017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t176069 = get(self, NM(575), SITE(115050)); ({ const Value t176070[] = {Value(0.0)}; invoke(t176069, NM(143), SITE(115051), t176070, uint32_t(1)); }); });
(void)({ const Value t176071 = get(self, NM(968), SITE(115052)); ({ const Value t176072[] = {Value(0.0)}; invoke(t176071, NM(143), SITE(115053), t176072, uint32_t(1)); }); });
(void)({ const Value t176073 = get(self, NM(777), SITE(115054)); ({ const Value t176074[] = {Value(0.0)}; invoke(t176073, NM(143), SITE(115055), t176074, uint32_t(1)); }); });
(void)({ const double t176077 = ({ const double t176076 = ({ const double t176075 = 0.0; set(self, NM(2970), Value(t176075), SITE(115056)); t176075; }); set(self, NM(2971), Value(t176076), SITE(115057)); t176076; }); set(self, NM(2972), Value(t176077), SITE(115058)); t176077; });
(void)({ const Value t176078 = get(self, NM(2563), SITE(115059)); ({ const Value t176079[] = {Value(0.0)}; invoke(t176078, NM(143), SITE(115060), t176079, uint32_t(1)); }); });
return undefined;
}
// constructor 104358
Value w13058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t176467 = c[0]; if (t176467.undef()) t176467 = Value(3000.0); Value n3_77917 = t176467; 
(void)({ const Value t176469 = ({ const Value t176468[] = {Value((num(n3_77917) * 24.0))}; construct(global(NM(1705), SITE(115261)), t176468, uint32_t(1)); }); set(self, NM(76), t176469, SITE(115262)); t176469; });
(void)({ const Value t176471 = ({ const Value t176470[] = {get(self, NM(76), SITE(115263))}; construct(global(NM(490), SITE(115264)), t176470, uint32_t(1)); }); set(self, NM(166), t176471, SITE(115265)); t176471; });
(void)({ const Value t176473 = ({ const Value t176472[] = {get(self, NM(76), SITE(115266))}; construct(global(NM(1118), SITE(115267)), t176472, uint32_t(1)); }); set(self, NM(832), t176473, SITE(115268)); t176473; });
(void)({ const double t176474 = 0.0; set(self, NM(97), Value(t176474), SITE(115269)); t176474; });
return self;
}
// now 104461
Value w13068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_77952 = c[0]; 
return (equal(Value(kindOf(q2_77952)), TX(98)) ? ({ const Value t176620[] = {get(self, NM(308), SITE(115417))}; call(q2_77952, undefined, t176620, uint32_t(1)); }) : q2_77952);
}
// function 104627
Value w13101(const Call& c) { (void)c;     Value i_78151 = c[0]; 
return Value((equal(get(i_78151, NM(9), SITE(115955)), TX(40)) && !truthy(get(i_78151, NM(74), SITE(115956)))));
}
// function 104779
Value w13133(const Call& c) { (void)c;   const double s0_78222 = num(c.fn->held_()[0]); const double S03_78116 = num(c.fn->held_()[1]);  Value e_78269 = c[0]; 
return listed({Value(({ double t177359 = (num(add(Value(s0_78222), get(e_78269, NM(64), SITE(116093)))) - S03_78116); (t177359 + (0.35 * num(get(e_78269, NM(88), SITE(116094))))); })), get(e_78269, NM(167), SITE(116095))});
}
// function 104816
Value w13146(const Call& c) { (void)c;   const Value tun_78128 = c.fn->held_()[0]; const Value bri_78129 = c.fn->held_()[1]; const Value town2_78130 = c.fn->held_()[2]; const Value stops2_78131 = c.fn->held_()[3];  Value X2_78305 = c[0]; Value r_78306 = c[1]; 
return Value((((!truthy(({ const Value t177379 = tun_78128; ({ const Value t177380[] = {Value(function(w13147, "", 1, {X2_78305, r_78306}, 2))}; invoke(t177379, NM(8), SITE(116122), t177380, uint32_t(1)); }); })) && !truthy(({ const Value t177381 = bri_78129; ({ const Value t177382[] = {Value(function(w13148, "", 1, {X2_78305, r_78306}, 2))}; invoke(t177381, NM(8), SITE(116123), t177382, uint32_t(1)); }); }))) && !truthy(({ const Value t177383 = town2_78130; ({ const Value t177384[] = {Value(function(w13149, "", 1, {X2_78305, r_78306}, 2))}; invoke(t177383, NM(8), SITE(116124), t177384, uint32_t(1)); }); }))) && !truthy(({ const Value t177385 = stops2_78131; ({ const Value t177386[] = {Value(function(w13150, "", 1, {X2_78305, r_78306}, 2))}; invoke(t177385, NM(8), SITE(116125), t177386, uint32_t(1)); }); }))));
}
// function 105160
Value w13225(const Call& c) { (void)c;   const Value X_78687 = c.fn->held_()[0];  Value q3_78710 = c[0]; 
return Value((less(X_78687, Value((num(get(q3_78710, NM(64), SITE(116701))) - 14.0)), 1) && less(X_78687, add(get(q3_78710, NM(65), SITE(116702)), Value(14.0)), 0)));
}
// function 105414
Value w13267(const Call& c) { (void)c;   const Value i_78907 = c.fn->held_()[0];  Value p2_78976 = c[0]; 
return (less(get(i_78907, NM(91), SITE(117493)), Value(0.0), 0) ? Value(({ double t178730 = (-num(get(p2_78976, NM(1646), SITE(117489)))); (t178730 - num(({ const Value t178729 = get(i_78907, NM(833), SITE(117490)); truthy(t178729) ? t178729 : Value(11.0); }))); })) : ({ Value t178732 = get(p2_78976, NM(1647), SITE(117491)); add(t178732, ({ const Value t178731 = get(i_78907, NM(833), SITE(117492)); truthy(t178731) ? t178731 : Value(11.0); })); }));
}
// function 106215
Value w13355(const Call& c) { (void)c;     Value n3_79542 = c[0]; 
return Value(double(i32(num(n3_79542)) | i32(0.0)));
}
// function 106267
Value w13368(const Call& c) { (void)c;     Value __79593 = c[0]; Value i_79594 = c[1]; 
return Value(!truthy(double(i32(num(i_79594)) & i32(1.0))));
}
// c2 107351
Value f13401(Value a2_79728, Value b_79729, double t_79730) { Globals& G = *now_; 
return ({ const Value t180202[] = {({ const Value t180203[] = {a2_79728, b_79729, Value(t_79730)}; call(G.I_3411, undefined, t180203, uint32_t(3)); })}; call(G.N4_3410, undefined, t180202, uint32_t(1)); });
}
// back 108660
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79991 = c[0]; 
(void)({ const Value t181465 = P14_79991; ({ const Value t181466[] = {({ const Value t181467[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3413, undefined, t181467, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.4)}; invoke(t181465, NM(168), SITE(119254), t181466, uint32_t(4)); }); });
(void)({ const Value t181468[] = {P14_79991, Value((-30.0)), Value(176.0), Value(40.0), TX(2448)}; call(G.spare_3459, undefined, t181468, uint32_t(5)); });
(void)({ const Value t181469[] = {P14_79991, ({ const Value t181470[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3413, undefined, t181470, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one5_3456, undefined, t181469, uint32_t(5)); });
(void)({ const Value t181471 = P14_79991; ({ const Value t181472[] = {({ const Value t181473[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3413, undefined, t181473, uint32_t(4)); }), TX(2479), Value(0.55)}; invoke(t181471, NM(166), SITE(119255), t181472, uint32_t(3)); }); });
(void)({ const Value t181474[] = {P14_79991, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3457, undefined, t181474, uint32_t(6)); });
(void)({ const Value t181475 = P14_79991; ({ const Value t181476[] = {({ const Value t181477[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3413, undefined, t181477, uint32_t(5)); }), TX(2434)}; invoke(t181475, NM(166), SITE(119256), t181476, uint32_t(2)); }); });
(void)({ const Value t181478 = P14_79991; ({ const Value t181479[] = {({ const Value t181480[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3413, undefined, t181480, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t181478, NM(201), SITE(119257), t181479, uint32_t(4)); }); });
(void)({ const Value t181481[] = {P14_79991, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8401), Value(false), Value(1.2), TX(2434)}; call(G.lam_6156, undefined, t181481, uint32_t(6)); });
(void)({ const Value t181482 = P14_79991; ({ const Value t181483[] = {({ const Value t181484[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3413, undefined, t181484, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181482, NM(76), SITE(119258), t181483, uint32_t(2)); }); });
(void)({ const Value t181485[] = {P14_79991, Value(73.0), TX(1812)}; call(G.plate4_6160, undefined, t181485, uint32_t(3)); });
(void)({ const Value t181486 = P14_79991; ({ const Value t181487[] = {({ const Value t181488[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3413, undefined, t181488, uint32_t(5)); }), TX(22)}; invoke(t181486, NM(76), SITE(119259), t181487, uint32_t(2)); }); });
(void)({ const Value t181489[] = {P14_79991, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3428, undefined, t181489, uint32_t(4)); });
return undefined;
}
// trailer 109573
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80135 = c[0]; 
return f4324(({ Obj* t182476 = object(8); t182476->put(NM(117), Value(0.2)); t182476->put(NM(424), G.BOX5_3435); t182476->put(NM(104), G.ART2_3493); t182476->put(NM(636), Value(260.0)); t182476->put(NM(402), Value(80.0)); t182476->put(NM(1271), Value(26.0)); t182476->put(NM(512), Value(function(w13571, "nose", 1, {q2_80135}, 0))); copyInto(t182476, q2_80135); Value{t182476}; }));
}
// first 110054
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80208 = c[0]; Value back4_80209 = c[1]; 
if (truthy(back4_80209)) {
{
Value c2_80210 = ({ const Value t182841[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3413, undefined, t182841, uint32_t(5)); });
(void)({ const Value t182842 = P14_80208; ({ const Value t182843[] = {c2_80210, TX(2479)}; invoke(t182842, NM(166), SITE(119636), t182843, uint32_t(2)); }); });
(void)({ const Value t182844 = P14_80208; ({ const Value t182845[] = {c2_80210, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t182844, NM(201), SITE(119637), t182845, uint32_t(4)); }); });
(void)({ const Value t182846[] = {P14_80208, ({ const Value t182847[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3413, undefined, t182847, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one5_3456, undefined, t182846, uint32_t(5)); });
Value b_80211 = ({ const Value t182848[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3413, undefined, t182848, uint32_t(5)); });
(void)({ const Value t182849 = P14_80208; ({ const Value t182850[] = {b_80211, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t182849, NM(166), SITE(119638), t182850, uint32_t(2)); }); });
(void)({ const Value t182851 = P14_80208; ({ const Value t182852[] = {b_80211, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t182851, NM(201), SITE(119639), t182852, uint32_t(4)); }); });
}
}
for (Walk t182853(listed({Value(60.0)})); t182853.next();) { Value x_80212 = t182853.now();
{
(void)({ const Value t182854 = P14_80208; ({ const Value t182855[] = {({ const Value t182856[] = {Value((num(x_80212) - 7.0)), Value(296.0), add(x_80212, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3413, undefined, t182856, uint32_t(5)); }), TX(2434)}; invoke(t182854, NM(76), SITE(119640), t182855, uint32_t(2)); }); });
(void)({ const Value t182857 = P14_80208; ({ const Value t182858[] = {({ const Value t182859[] = {Value((num(x_80212) - 6.0)), Value(301.0), add(x_80212, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3413, undefined, t182859, uint32_t(5)); }), TX(1416)}; invoke(t182857, NM(76), SITE(119641), t182858, uint32_t(2)); }); });
(void)({ const Value t182860 = P14_80208; ({ const Value t182861[] = {({ const Value t182862[] = {Value((num(x_80212) - 6.0)), Value(301.0), add(x_80212, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3413, undefined, t182862, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t182860, NM(1754), SITE(119642), t182861, uint32_t(4)); }); });
}
}
if (!truthy(back4_80209)) {
(void)({ const Value t182863 = P14_80208; ({ const Value t182864[] = {({ const Value t182865[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3413, undefined, t182865, uint32_t(4)); }), TX(1436)}; invoke(t182863, NM(166), SITE(119643), t182864, uint32_t(2)); }); });
}
return undefined;
}
// moonface 111805
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80553 = c[0]; Value w_80554 = c[1]; Value v_80555 = c[2]; Value y_80556 = c[3]; Value foot7_80557 = c[4]; 
(void)f4330(P14_80553, v_80555, TX(35), made(SHAPE(1952), {Value((num(element(v_80555, 1.0)) * 0.5)), ({ const Value t184951[] = {element(v_80555, 0.0), element(v_80555, 2.0), Value(0.48)}; call(G.I_3411, undefined, t184951, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t184952 = P14_80553; ({ const Value t184953[] = {({ const Value t184954[] = {Value((num(element(v_80555, 1.0)) * 0.2)), Value((num(element(v_80555, 2.0)) - 14.0)), Value(((num(element(v_80555, 1.0)) * 0.2) + 22.0)), Value((num(element(v_80555, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3413, undefined, t184954, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t184952, NM(76), SITE(120333), t184953, uint32_t(3)); }); });
Value d_80558 = ({ const Value t184955[] = {y_80556, Value((num(w_80554) - 14.0)), add(y_80556, Value(15.0)), Value((num(w_80554) - 11.0)), Value(6.0)}; call(G.pan2_3415, undefined, t184955, uint32_t(5)); });
(void)({ const Value t184956 = P14_80553; ({ const Value t184957[] = {d_80558, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t184956, NM(166), SITE(120334), t184957, uint32_t(2)); }); });
(void)({ const Value t184958 = P14_80553; ({ const Value t184959[] = {d_80558, Value(0.6), TX(1414), Value(0.8)}; invoke(t184958, NM(168), SITE(120335), t184959, uint32_t(4)); }); });
(void)({ const Value t184960[] = {P14_80553, TX(173), ({ const Value t184961[] = {Value((num(w_80554) - 52.0)), add(y_80556, Value(3.4)), Value((num(w_80554) - 18.0)), add(y_80556, Value(11.6)), Value(3.0)}; call(G.bx_3413, undefined, t184961, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184960, uint32_t(3)); });
(void)({ const Value t184962[] = {P14_80553, TX(1838), ({ const Value t184963[] = {Value((num(w_80554) - 66.0)), add(y_80556, Value(3.4)), Value((num(w_80554) - 57.0)), add(y_80556, Value(11.6)), Value(2.0)}; call(G.bx_3413, undefined, t184963, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184962, uint32_t(3)); });
(void)({ const Value t184964[] = {P14_80553, foot7_80557, add(foot7_80557, Value(24.0)), TX(2448), Value((num(w_80554) - 2.0)), Value((num(w_80554) - 8.0))}; call(G.bump2_6159, undefined, t184964, uint32_t(6)); });
return undefined;
}
// face 111977
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80603 = c[0]; 
(void)f4363(P14_80603);
(void)({ const Value t185152 = P14_80603; ({ const Value t185153[] = {({ const Value t185154[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3413, undefined, t185154, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185152, NM(166), SITE(120395), t185153, uint32_t(3)); }); });
return undefined;
}
// nose 112081
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80620 = c[0]; 
Value d_80621 = ({ const Value t185264[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3413, undefined, t185264, uint32_t(5)); });
(void)({ const Value t185265 = P14_80620; ({ const Value t185266[] = {d_80621, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t185265, NM(166), SITE(120422), t185266, uint32_t(2)); }); });
(void)({ const Value t185267 = P14_80620; ({ const Value t185268[] = {d_80621, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t185267, NM(201), SITE(120423), t185268, uint32_t(4)); }); });
(void)({ const Value t185269 = P14_80620; ({ const Value t185270[] = {d_80621, Value(0.6), TX(1414), Value(0.8)}; invoke(t185269, NM(168), SITE(120424), t185270, uint32_t(4)); }); });
(void)({ const Value t185271 = P14_80620; ({ const Value t185272[] = {({ const Value t185273[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3414, undefined, t185273, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t185271, NM(76), SITE(120425), t185272, uint32_t(2)); }); });
(void)({ const Value t185274 = P14_80620; ({ const Value t185275[] = {({ const Value t185276[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3414, undefined, t185276, uint32_t(3)); }), TX(1557), Value(0.8)}; invoke(t185274, NM(76), SITE(120426), t185275, uint32_t(3)); }); });
(void)({ const Value t185277[] = {P14_80620, TX(173), ({ const Value t185278[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3413, undefined, t185278, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185277, uint32_t(3)); });
(void)({ const Value t185279[] = {P14_80620, TX(1838), ({ const Value t185280[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3413, undefined, t185280, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185279, uint32_t(3)); });
return undefined;
}
// bonnet 112678
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80760 = c[0]; 
Value d_80761 = ({ const Value t186170[] = {TX(8795)}; call(G.s_3542, undefined, t186170, uint32_t(1)); });
(void)({ const Value t186171 = P14_80760; ({ const Value t186172[] = {d_80761}; invoke(t186171, NM(166), SITE(120720), t186172, uint32_t(1)); }); });
(void)({ const Value t186173 = P14_80760; ({ const Value t186174[] = {d_80761, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.52)})})}; invoke(t186173, NM(201), SITE(120721), t186174, uint32_t(4)); }); });
(void)({ const Value t186175 = P14_80760; ({ const Value t186176[] = {({ const Value t186177[] = {TX(8796)}; call(G.s_3542, undefined, t186177, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186175, NM(168), SITE(120722), t186176, uint32_t(4)); }); });
(void)({ const Value t186178 = P14_80760; ({ const Value t186179[] = {({ const Value t186180[] = {TX(8797)}; call(G.s_3542, undefined, t186180, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186178, NM(168), SITE(120723), t186179, uint32_t(4)); }); });
return undefined;
}
// rear 115940
Value w13939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81609 = c[0]; 
(void)({ const Value t192937 = P14_81609; ({ const Value t192938[] = {({ const Value t192939[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3572, undefined, t192939, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2434)})})}; invoke(t192937, NM(201), SITE(123022), t192938, uint32_t(4)); }); });
(void)({ const Value t192940 = P14_81609; ({ const Value t192941[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t192940, NM(518), SITE(123023), t192941, uint32_t(3)); }); });
(void)({ const Value t192942 = P14_81609; ({ const Value t192943[] = {({ const Value t192944[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3572, undefined, t192944, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t192942, NM(201), SITE(123024), t192943, uint32_t(4)); }); });
(void)({ const Value t192945 = P14_81609; ({ const Value t192946[] = {({ const Value t192947[] = {TX(10101)}; call(G.shut_3569, undefined, t192947, uint32_t(1)); }), TX(2447)}; invoke(t192945, NM(166), SITE(123025), t192946, uint32_t(2)); }); });
(void)({ const Value t192948 = P14_81609; ({ const Value t192949[] = {({ const Value t192950[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3571, undefined, t192950, uint32_t(4)); }), TX(1414)}; invoke(t192948, NM(166), SITE(123026), t192949, uint32_t(2)); }); });
Value b_81610 = ({ const Value t192951[] = {TX(10102)}; call(G.half2_3567, undefined, t192951, uint32_t(1)); });
(void)({ const Value t192952[] = {P14_81609, b_81610, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3574, undefined, t192952, uint32_t(6)); });
(void)({ const Value t192953 = P14_81609; ({ const Value t192954[] = {({ const Value t192955[] = {TX(10103)}; call(G.half2_3567, undefined, t192955, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.25), TX(1345), Value(0.08)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t192953, NM(201), SITE(123027), t192954, uint32_t(4)); }); });
(void)({ const Value t192956 = P14_81609; ({ const Value t192957[] = {({ const Value t192958[] = {TX(10104)}; call(G.arch2_3568, undefined, t192958, uint32_t(1)); }), Value(0.7), TX(1413), Value(0.55)}; invoke(t192956, NM(168), SITE(123028), t192957, uint32_t(4)); }); });
(void)({ const Value t192959 = P14_81609; ({ const Value t192960[] = {({ const Value t192961[] = {TX(10105)}; call(G.arch2_3568, undefined, t192961, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.6)}; invoke(t192959, NM(168), SITE(123029), t192960, uint32_t(4)); }); });
(void)({ const Value t192962[] = {P14_81609, ({ const Value t192963[] = {TX(10106)}; call(G.half2_3567, undefined, t192963, uint32_t(1)); }), ({ const Value t192964[] = {TX(10107)}; call(G.half2_3567, undefined, t192964, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3576, undefined, t192962, uint32_t(5)); });
(void)({ const Value t192965 = P14_81609; ({ const Value t192966[] = {({ const Value t192967[] = {TX(10108)}; call(G.shut_3569, undefined, t192967, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t192965, NM(76), SITE(123030), t192966, uint32_t(3)); }); });
(void)({ const Value t192968 = P14_81609; ({ const Value t192969[] = {({ const Value t192970[] = {TX(10109)}; call(G.shut_3569, undefined, t192970, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.8)}; invoke(t192968, NM(168), SITE(123031), t192969, uint32_t(4)); }); });
(void)({ const Value t192971 = P14_81609; ({ const Value t192972[] = {({ const Value t192973[] = {TX(10110)}; call(G.arch2_3568, undefined, t192973, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t192971, NM(168), SITE(123032), t192972, uint32_t(4)); }); });
(void)({ const Value t192974 = P14_81609; ({ const Value t192975[] = {({ const Value t192976[] = {TX(10111)}; call(G.half2_3567, undefined, t192976, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t192974, NM(201), SITE(123033), t192975, uint32_t(4)); }); });
(void)({ const Value t192977 = P14_81609; ({ const Value t192978[] = {({ const Value t192979[] = {TX(10112)}; call(G.run4_3570, undefined, t192979, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t192977, NM(1753), SITE(123034), t192978, uint32_t(4)); }); });
(void)({ const Value t192980 = P14_81609; ({ const Value t192981[] = {({ const Value t192982[] = {TX(10113)}; call(G.half2_3567, undefined, t192982, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1748), Value(0.35)})})}; invoke(t192980, NM(201), SITE(123035), t192981, uint32_t(4)); }); });
(void)({ const Value t192983 = P14_81609; ({ const Value t192984[] = {({ const Value t192985[] = {TX(10114)}; call(G.arch2_3568, undefined, t192985, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.35)}; invoke(t192983, NM(168), SITE(123036), t192984, uint32_t(4)); }); });
(void)({ const Value t192986 = P14_81609; ({ const Value t192987[] = {({ const Value t192988[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3571, undefined, t192988, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t192986, NM(201), SITE(123037), t192987, uint32_t(4)); }); });
(void)({ const Value t192989 = P14_81609; ({ const Value t192990[] = {({ const Value t192991[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3571, undefined, t192991, uint32_t(3)); }), TX(1414)}; invoke(t192989, NM(166), SITE(123038), t192990, uint32_t(2)); }); });
(void)({ const Value t192992 = P14_81609; ({ const Value t192993[] = {({ const Value t192994[] = {TX(10115)}; call(G.shut_3569, undefined, t192994, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192992, NM(76), SITE(123039), t192993, uint32_t(2)); }); });
(void)({ const Value t192995 = P14_81609; ({ const Value t192996[] = {({ const Value t192997[] = {TX(10116)}; call(G.shut_3569, undefined, t192997, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t192995, NM(1754), SITE(123040), t192996, uint32_t(4)); }); });
(void)({ const Value t192998 = P14_81609; ({ const Value t192999[] = {TX(1838), ({ const Value t193000[] = {TX(10117)}; call(G.shut_3569, undefined, t193000, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t192998, NM(225), SITE(123041), t192999, uint32_t(3)); }); });
(void)({ const Value t193001 = P14_81609; ({ const Value t193002[] = {TX(23), ({ const Value t193003[] = {TX(10118)}; call(G.shut_3569, undefined, t193003, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t193001, NM(225), SITE(123042), t193002, uint32_t(3)); }); });
(void)({ const Value t193004 = P14_81609; ({ const Value t193005[] = {TX(148), ({ const Value t193006[] = {TX(10119)}; call(G.shut_3569, undefined, t193006, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t193004, NM(225), SITE(123043), t193005, uint32_t(3)); }); });
(void)({ const Value t193007 = P14_81609; ({ const Value t193008[] = {({ const Value t193009[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3572, undefined, t193009, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t193007, NM(76), SITE(123044), t193008, uint32_t(3)); }); });
(void)({ const Value t193010 = P14_81609; ({ const Value t193011[] = {({ const Value t193012[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3572, undefined, t193012, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t193010, NM(76), SITE(123045), t193011, uint32_t(2)); }); });
(void)({ const Value t193013 = P14_81609; ({ const Value t193014[] = {({ const Value t193015[] = {TX(10120)}; call(G.shut_3569, undefined, t193015, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t193013, NM(1754), SITE(123046), t193014, uint32_t(4)); }); });
(void)({ const Value t193016 = P14_81609; ({ const Value t193017[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t193016, NM(547), SITE(123047), t193017, uint32_t(4)); }); });
(void)({ const Value t193018 = P14_81609; ({ const Value t193019[] = {({ const Value t193020[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3572, undefined, t193020, uint32_t(5)); }), TX(1414)}; invoke(t193018, NM(166), SITE(123048), t193019, uint32_t(2)); }); });
(void)({ const Value t193021 = P14_81609; ({ const Value t193022[] = {({ const Value t193023[] = {TX(10121)}; call(G.arch2_3568, undefined, t193023, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t193021, NM(168), SITE(123049), t193022, uint32_t(4)); }); });
Value u_81611 = ({ const Value t193024[] = {TX(10122)}; call(G.half2_3567, undefined, t193024, uint32_t(1)); });
(void)({ const Value t193025 = P14_81609; ({ const Value t193026[] = {u_81611, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t193025, NM(201), SITE(123050), t193026, uint32_t(4)); }); });
(void)({ const Value t193027 = P14_81609; ({ const Value t193028[] = {u_81611, Value(0.4), TX(1414), Value(0.7)}; invoke(t193027, NM(168), SITE(123051), t193028, uint32_t(4)); }); });
(void)({ const Value t193029 = P14_81609; ({ const Value t193030[] = {({ const Value t193031[] = {TX(10123)}; call(G.arch2_3568, undefined, t193031, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193029, NM(168), SITE(123052), t193030, uint32_t(4)); }); });
(void)({ const Value t193032 = P14_81609; ({ const Value t193033[] = {({ const Value t193034[] = {TX(10124)}; call(G.run4_3570, undefined, t193034, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.65)}; invoke(t193032, NM(1753), SITE(123053), t193033, uint32_t(4)); }); });
return undefined;
}
// bars3 116979
Value w13984(const Call& c) { (void)c;     Value P14_81851 = c[0]; Value y02_81852 = c[1]; Value y12_81853 = c[2]; Value n3_81854 = c[3]; Value x_81855 = c[4]; Value t194929 = c[5]; if (t194929.undef()) t194929 = TX(2434); Value col_81856 = t194929; Value t194930 = c[6]; if (t194930.undef()) t194930 = Value(0.8); Value w_81857 = t194930; Value t194931 = c[7]; if (t194931.undef()) t194931 = Value(0.9); Value a2_81858 = t194931; 
{ double i_81859 = 0.0;
for (; less(Value(i_81859), n3_81854, 0); (i_81859 = (i_81859 + 1.0))) {
{
Value y_81860 = add(y02_81852, Value(({ double t194934 = ({ double t194933 = (num(y12_81853) - num(y02_81852)); (t194933 * i_81859); }); (t194934 / (num(n3_81854) - 1.0)); })));
(void)({ const Value t194935 = P14_81851; ({ const Value t194936[] = {glue({TX(1625), Value((-num(x_81855))), TX(25), y_81860, TX(2426), x_81855, TX(25), y_81860}), w_81857, col_81856, a2_81858}; invoke(t194935, NM(168), SITE(123685), t194936, uint32_t(4)); }); });
}
} }
return undefined;
}
// front 118927
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82344 = c[0]; 
(void)({ const Value t198230 = P14_82344; ({ const Value t198231[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t198230, NM(518), SITE(125002), t198231, uint32_t(3)); }); });
(void)({ const Value t198232 = P14_82344; ({ const Value t198233[] = {TX(11147), TX(1414)}; invoke(t198232, NM(166), SITE(125003), t198233, uint32_t(2)); }); });
(void)({ const Value t198234 = P14_82344; ({ const Value t198235[] = {TX(11148), TX(1748)}; invoke(t198234, NM(166), SITE(125004), t198235, uint32_t(2)); }); });
(void)({ const Value t198236 = P14_82344; ({ const Value t198237[] = {TX(11149), TX(1406)}; invoke(t198236, NM(76), SITE(125005), t198237, uint32_t(2)); }); });
Value O2_82345 = ({ const Value t198238[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3650, undefined, t198238, uint32_t(1)); });
(void)({ const Value t198239[] = {P14_82344, O2_82345, Value(89.2), Value(136.0), made(SHAPE(1955), {Value(0.3)})}; call(G.shell3_3654, undefined, t198239, uint32_t(5)); });
(void)({ const Value t198240[] = {P14_82344, ({ const Value t198241[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3650, undefined, t198241, uint32_t(1)); }), ({ const Value t198242[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3650, undefined, t198242, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t198240, uint32_t(6)); });
(void)({ const Value t198243 = P14_82344; ({ const Value t198244[] = {TX(11150), Value(0.9), TX(1414)}; invoke(t198243, NM(168), SITE(125006), t198244, uint32_t(3)); }); });
(void)({ const Value t198245 = P14_82344; ({ const Value t198246[] = {TX(11151), Value(0.9), TX(1414)}; invoke(t198245, NM(168), SITE(125007), t198246, uint32_t(3)); }); });
(void)({ const Value t198247 = P14_82344; ({ const Value t198248[] = {({ const Value t198249[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3650, undefined, t198249, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.45), TX(1345), Value(0.28)}), listed({Value(1.0), TX(1406), Value(0.25)})})}; invoke(t198247, NM(201), SITE(125008), t198248, uint32_t(4)); }); });
(void)({ const Value t198250 = P14_82344; ({ const Value t198251[] = {TX(11152), Value(0.5), TX(2429), Value(0.8)}; invoke(t198250, NM(1753), SITE(125009), t198251, uint32_t(4)); }); });
(void)({ const Value t198252 = P14_82344; ({ const Value t198253[] = {TX(11153), TX(1406), Value(0.5)}; invoke(t198252, NM(76), SITE(125010), t198253, uint32_t(3)); }); });
(void)({ const Value t198254 = P14_82344; ({ const Value t198255[] = {TX(11154), Value(0.8), TX(1345), Value(0.6)}; invoke(t198254, NM(1753), SITE(125011), t198255, uint32_t(4)); }); });
(void)({ const Value t198256 = P14_82344; ({ const Value t198257[] = {TX(11155), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t198256, NM(1754), SITE(125012), t198257, uint32_t(4)); }); });
(void)({ const Value t198258 = P14_82344; ({ const Value t198259[] = {({ const Value t198260[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3650, undefined, t198260, uint32_t(1)); }), TX(1436)}; invoke(t198258, NM(166), SITE(125013), t198259, uint32_t(2)); }); });
(void)({ const Value t198261 = P14_82344; ({ const Value t198262[] = {({ const Value t198263[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3650, undefined, t198263, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198261, NM(201), SITE(125014), t198262, uint32_t(4)); }); });
(void)({ const Value t198264 = P14_82344; ({ const Value t198265[] = {({ const Value t198267 = ({ const Value t198266[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3650, undefined, t198266, uint32_t(1)); }); ({ const Value t198268[] = {TX(3439), TX(26)}; invoke(t198267, NM(1515), SITE(125015), t198268, uint32_t(2)); }); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t198264, NM(168), SITE(125016), t198265, uint32_t(4)); }); });
Value g_82346 = ({ const Value t198269[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3650, undefined, t198269, uint32_t(1)); });
(void)({ const Value t198270 = P14_82344; ({ const Value t198271[] = {g_82346, TX(1414)}; invoke(t198270, NM(166), SITE(125017), t198271, uint32_t(2)); }); });
{ double y_82350 = 55.6;
for (; (y_82350 < 64.6); (void)(y_82350 = (y_82350 + 1.8))) {
(void)({ const Value t198273 = P14_82344; ({ const Value t198274[] = {glue({TX(1625), Value(((-37.0) - ((y_82350 - 56.0) * 0.2))), TX(25), Value(y_82350), TX(2426), Value((37.0 + ((y_82350 - 56.0) * 0.2))), TX(25), Value(y_82350)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t198273, NM(168), SITE(125018), t198274, uint32_t(4)); }); });
} }
(void)({ const Value t198275 = P14_82344; ({ const Value t198276[] = {g_82346, Value(0.4), TX(2429), Value(0.8)}; invoke(t198275, NM(168), SITE(125019), t198276, uint32_t(4)); }); });
Value L2_82347 = TX(11156);
(void)({ const Value t198277 = P14_82344; ({ const Value t198278[] = {L2_82347, TX(1414)}; invoke(t198277, NM(76), SITE(125020), t198278, uint32_t(2)); }); });
(void)({ const Value t198279 = P14_82344; ({ const Value t198280[] = {TX(173), L2_82347, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t198279, NM(225), SITE(125021), t198280, uint32_t(3)); }); });
if (!truthy(({ const Value t198281[] = {P14_82344, TX(173)}; call(G.on2_3656, undefined, t198281, uint32_t(2)); }))) {
{
(void)({ const Value t198282 = P14_82344; ({ const Value t198283[] = {L2_82347, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t198282, NM(1754), SITE(125022), t198283, uint32_t(4)); }); });
(void)({ const Value t198284 = P14_82344; ({ const Value t198285[] = {({ const Value t198286[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3653, undefined, t198286, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t198284, NM(76), SITE(125023), t198285, uint32_t(2)); }); });
(void)({ const Value t198287 = P14_82344; ({ const Value t198288[] = {({ const Value t198289[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3653, undefined, t198289, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1557), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t198287, NM(1754), SITE(125024), t198288, uint32_t(4)); }); });
(void)({ const Value t198290 = P14_82344; ({ const Value t198291[] = {({ const Value t198292[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3653, undefined, t198292, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t198290, NM(76), SITE(125025), t198291, uint32_t(2)); }); });
(void)({ const Value t198293 = P14_82344; ({ const Value t198294[] = {({ const Value t198295[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3653, undefined, t198295, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t198293, NM(76), SITE(125026), t198294, uint32_t(2)); }); });
(void)({ const Value t198296 = P14_82344; ({ const Value t198297[] = {({ const Value t198298[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3653, undefined, t198298, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1557), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t198296, NM(1754), SITE(125027), t198297, uint32_t(4)); }); });
(void)({ const Value t198299 = P14_82344; ({ const Value t198300[] = {({ const Value t198301[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3653, undefined, t198301, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t198299, NM(76), SITE(125028), t198300, uint32_t(2)); }); });
(void)({ const Value t198302 = P14_82344; ({ const Value t198303[] = {TX(11157), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t198302, NM(76), SITE(125029), t198303, uint32_t(3)); }); });
}
}
(void)({ const Value t198304 = P14_82344; ({ const Value t198305[] = {TX(11158), TX(1557), Value(0.3)}; invoke(t198304, NM(76), SITE(125030), t198305, uint32_t(3)); }); });
(void)({ const Value t198306 = P14_82344; ({ const Value t198307[] = {L2_82347, Value(0.5), TX(1414), Value(0.9)}; invoke(t198306, NM(1753), SITE(125031), t198307, uint32_t(4)); }); });
(void)({ const Value t198308 = P14_82344; ({ const Value t198309[] = {TX(11159), Value(0.5), TX(2429), Value(0.8)}; invoke(t198308, NM(1753), SITE(125032), t198309, uint32_t(4)); }); });
(void)({ const Value t198310 = P14_82344; ({ const Value t198311[] = {({ const Value t198312[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3650, undefined, t198312, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t198310, NM(201), SITE(125033), t198311, uint32_t(4)); }); });
(void)({ const Value t198313 = P14_82344; ({ const Value t198314[] = {TX(11160), TX(1406)}; invoke(t198313, NM(76), SITE(125034), t198314, uint32_t(2)); }); });
(void)({ const Value t198315 = P14_82344; ({ const Value t198316[] = {TX(11161), TX(1414)}; invoke(t198315, NM(76), SITE(125035), t198316, uint32_t(2)); }); });
(void)({ const Value t198317 = P14_82344; ({ const Value t198318[] = {TX(1838), TX(11162), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t198317, NM(225), SITE(125036), t198318, uint32_t(3)); }); });
{ double x_82351 = 70.4;
for (; (x_82351 < 79.0); (void)(x_82351 = (x_82351 + 1.5))) {
(void)({ const Value t198320 = P14_82344; ({ const Value t198321[] = {glue({TX(1625), Value(x_82351), TX(11163), Value(x_82351), TX(11164)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t198320, NM(1753), SITE(125037), t198321, uint32_t(4)); }); });
} }
(void)({ const Value t198322 = P14_82344; ({ const Value t198323[] = {TX(11165), TX(1414)}; invoke(t198322, NM(76), SITE(125038), t198323, uint32_t(2)); }); });
(void)({ const Value t198324 = P14_82344; ({ const Value t198325[] = {TX(11166), Value(0.4), TX(2429), Value(0.45)}; invoke(t198324, NM(1753), SITE(125039), t198325, uint32_t(4)); }); });
(void)({ const Value t198326 = P14_82344; ({ const Value t198327[] = {TX(11167), TX(1345), Value(0.3)}; invoke(t198326, NM(76), SITE(125040), t198327, uint32_t(3)); }); });
Value m3_82348 = TX(11168);
(void)({ const Value t198328 = P14_82344; ({ const Value t198329[] = {m3_82348, TX(1414)}; invoke(t198328, NM(166), SITE(125041), t198329, uint32_t(2)); }); });
(void)({ const Value t198330 = P14_82344; ({ const Value t198331[] = {TX(11169), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t198330, NM(201), SITE(125042), t198331, uint32_t(4)); }); });
{ double y_82352 = 29.8;
for (; (y_82352 < 42.6); (void)(y_82352 = (y_82352 + 1.7))) {
(void)({ const Value t198333 = P14_82344; ({ const Value t198334[] = {glue({TX(11170), Value(y_82352), TX(11171), Value(y_82352)}), Value(0.7), TX(1414), Value(0.75)}; invoke(t198333, NM(168), SITE(125043), t198334, uint32_t(4)); }); });
} }
(void)({ const Value t198335 = P14_82344; ({ const Value t198336[] = {TX(11172), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t198335, NM(76), SITE(125044), t198336, uint32_t(2)); }); });
(void)({ const Value t198337 = P14_82344; ({ const Value t198338[] = {m3_82348, Value(0.5), TX(2429), Value(0.8)}; invoke(t198337, NM(168), SITE(125045), t198338, uint32_t(4)); }); });
(void)({ const Value t198339 = P14_82344; ({ const Value t198340[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t198339, NM(547), SITE(125046), t198340, uint32_t(4)); }); });
(void)({ const Value t198341 = P14_82344; ({ const Value t198342[] = {TX(11173), TX(1414)}; invoke(t198341, NM(76), SITE(125047), t198342, uint32_t(2)); }); });
(void)({ const Value t198343 = P14_82344; ({ const Value t198344[] = {TX(11174), Value(0.8), TX(1406)}; invoke(t198343, NM(1753), SITE(125048), t198344, uint32_t(3)); }); });
(void)({ const Value t198345 = P14_82344; ({ const Value t198346[] = {TX(11175), Value(0.4), TX(2429), Value(0.5)}; invoke(t198345, NM(168), SITE(125049), t198346, uint32_t(4)); }); });
Value li_82349 = TX(11176);
(void)({ const Value t198347 = P14_82344; ({ const Value t198348[] = {li_82349, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198347, NM(166), SITE(125050), t198348, uint32_t(2)); }); });
(void)({ const Value t198349 = P14_82344; ({ const Value t198350[] = {li_82349, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t198349, NM(201), SITE(125051), t198350, uint32_t(4)); }); });
(void)({ const Value t198351 = P14_82344; ({ const Value t198352[] = {TX(11177), Value(0.5), TX(2429), Value(0.5)}; invoke(t198351, NM(1753), SITE(125052), t198352, uint32_t(4)); }); });
return undefined;
}
// function 121575
Value w14168(const Call& c) { (void)c;   const Value s2_83028 = c.fn->held_()[0];  const Value t202947 = listOf(c[0]); Value x_83032 = element(t202947, 0.0); Value y_83033 = element(t202947, 1.0); 
return glue({Value((num(s2_83028) * num(x_83032))), TX(25), y_83033});
}
// draw 123849
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83644 = c[0]; Value L2_83645 = c[1]; Value X_83646 = c[2]; 
const Value t207219 = listOf(({ const Value t207218[] = {P14_83644, L2_83645, X_83646, made(SHAPE(1961), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3732, undefined, t207218, uint32_t(4)); })); Value x_83647 = element(t207219, 0.0); Value y_83648 = element(t207219, 1.0);
(void)({ const Value t207220[] = {P14_83644, ({ const Value t207221[] = {Value((num(x_83647) * 0.52)), Value(0.0), Value((num(x_83647) * 0.36)), Value((num(y_83648) - 1.0))}; call(G.between4_3742, undefined, t207221, uint32_t(4)); }), Value(0.0), y_83648, Value(0.15)}; call(G.raise_3735, undefined, t207220, uint32_t(5)); });
(void)({ const Value t207222[] = {P14_83644, Value((num(x_83647) * 0.52)), Value((num(x_83647) * 0.36)), Value(0.0), Value((num(y_83648) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3729, undefined, t207222, uint32_t(7)); });
(void)({ const Value t207223[] = {P14_83644, ({ const Value t207224[] = {Value((num(x_83647) * 0.52)), Value(0.0), Value((num(x_83647) * 0.36)), Value((num(y_83648) - 1.0))}; call(G.two5_3740, undefined, t207224, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3734, undefined, t207223, uint32_t(4)); });
(void)({ const Value t207225[] = {P14_83644, ({ const Value t207226[] = {Value((num(x_83647) * 0.58)), Value(0.0), Value((num(x_83647) * 0.42)), Value((num(y_83648) - 1.0))}; call(G.two5_3740, undefined, t207226, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim8_3731, undefined, t207225, uint32_t(4)); });
(void)({ const Value t207227[] = {P14_83644, ({ const Value t207228[] = {Value((num(x_83647) * 0.86)), Value(0.0), Value((num(x_83647) * 0.8)), Value((num(y_83648) - 10.0)), Value(2.0)}; call(G.two5_3740, undefined, t207228, uint32_t(5)); }), Value(0.22)}; call(G.fold_3734, undefined, t207227, uint32_t(3)); });
return undefined;
}
// draw 124235
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83900 = c[0]; Value L2_83901 = c[1]; Value X_83902 = c[2]; 
double y_83903 = (num(L2_83901) - 9.0); Value q2_83904 = ({ const Value t207944[] = {Value((num(L2_83901) - 20.0))}; call(X_83902, undefined, t207944, uint32_t(1)); }); double a2_83905 = (num(q2_83904) * 0.44); double b_83906 = (num(({ const Value t207945[] = {Value(4.0)}; call(X_83902, undefined, t207945, uint32_t(1)); })) * 0.82); double c2_83907 = (num(({ const Value t207946[] = {Value((num(L2_83901) - 36.0))}; call(X_83902, undefined, t207946, uint32_t(1)); })) * 0.84);
(void)f14307(0.0, 0.7, TX(1414), 0.85, P14_83900, b_83906, c2_83907, L2_83901, a2_83905, y_83903);
if (truthy(get(get(P14_83900, NM(94), SITE(128426)), NM(361), SITE(128427)))) {
(void)f14307(0.55, 0.3, TX(1557), (truthy(({ const Value t207947[] = {P14_83900}; call(G.pale_3733, undefined, t207947, uint32_t(1)); })) ? 0.5 : 0.26), P14_83900, b_83906, c2_83907, L2_83901, a2_83905, y_83903);
}
(void)({ const Value t207948[] = {P14_83900, ({ const Value t207949[] = {Value((b_83906 * 0.7)), Value(0.0), Value((a2_83905 * 1.02)), Value((y_83903 - 3.0)), Value(1.0)}; call(G.between4_3742, undefined, t207949, uint32_t(5)); }), Value(0.0), Value(y_83903), Value(0.06)}; call(G.raise_3735, undefined, t207948, uint32_t(5)); });
(void)({ const Value t207950[] = {P14_83900, ({ const Value t207951[] = {Value((b_83906 * 0.7)), Value(0.0), Value((a2_83905 * 1.02)), Value((y_83903 - 3.0)), Value(1.0)}; call(G.two5_3740, undefined, t207951, uint32_t(5)); }), Value(0.3)}; call(G.fold_3734, undefined, t207950, uint32_t(3)); });
(void)({ const Value t207952[] = {P14_83900, Value(a2_83905), Value((num(q2_83904) * 0.84)), Value((num(L2_83901) - 34.0)), Value((num(L2_83901) - 10.0))}; call(G.lid4_3738, undefined, t207952, uint32_t(5)); });
(void)({ const Value t207953[] = {P14_83900, Value((b_83906 * 0.34)), Value(13.0)}; call(G.jets_3739, undefined, t207953, uint32_t(3)); });
return undefined;
}
// rounded 124476
Value w14355(const Call& c) { (void)c;     Value w_84087 = c[0]; Value y02_84088 = c[1]; Value y12_84089 = c[2]; Value z_84090 = c[3]; Value t208254 = c[4]; if (t208254.undef()) t208254 = Value(0.3); Value r_84091 = t208254; 
return listed({listed({Value((-num(w_84087))), y02_84088, z_84090}), listed({w_84087, y02_84088, z_84090}), listed({w_84087, Value((num(y12_84089) - ((num(y12_84089) - num(y02_84088)) * num(r_84091)))), z_84090}), listed({Value((num(w_84087) * (1.0 - (num(r_84091) * 0.6)))), y12_84089, z_84090}), listed({Value(({ double t208255 = (-num(w_84087)); (t208255 * (1.0 - (num(r_84091) * 0.6))); })), y12_84089, z_84090}), listed({Value((-num(w_84087))), Value((num(y12_84089) - ((num(y12_84089) - num(y02_84088)) * num(r_84091)))), z_84090})});
}
// fill 124677
Value w14385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84220 = c[0]; Value canvas2_84221 = c[1]; Value t208420 = c[2]; if (t208420.undef()) t208420 = Value(0.0); Value x_84222 = t208420; Value t208421 = c[3]; if (t208421.undef()) t208421 = Value(0.0); Value y_84223 = t208421; Value t208422 = c[4]; if (t208422.undef()) t208422 = Value(true); Value mips_84224 = t208422; 
Value w_84225 = get(canvas2_84221, NM(51), SITE(128639)); Value h4_84226 = get(canvas2_84221, NM(344), SITE(128640)); Value c2_84227 = ({ const Value t208423 = canvas2_84221; ({ const Value t208424[] = {TX(311)}; invoke(t208423, NM(605), SITE(128641), t208424, uint32_t(1)); }); }); double row7_84228 = Jmax(1.0, std::floor((262144.0 / num(w_84225))));
{ double a2_84229 = 0.0;
for (; less(Value(a2_84229), h4_84226, 0); (void)(a2_84229 = (a2_84229 + row7_84228))) {
{
double n3_84230 = Jmin(row7_84228, (num(h4_84226) - a2_84229)); Value d_84231 = get(({ const Value t208426 = c2_84227; ({ const Value t208427[] = {Value(0.0), Value(a2_84229), w_84225, Value(n3_84230)}; invoke(t208426, NM(1021), SITE(128642), t208427, uint32_t(4)); }); }), NM(607), SITE(128643)); Value u_84232 = ({ const Value t208428[] = {get(d_84231, NM(1643), SITE(128644))}; construct(global(NM(1644), SITE(128645)), t208428, uint32_t(1)); });
{ double i_84233 = 0.0; double j_84234 = 3.0;
for (; ({ double t208430 = i_84233; less(Value(t208430), lengthOf(u_84232, SITE(128646)), 0); }); (i_84233 = (i_84233 + 1.0)), (void)(j_84234 = (j_84234 + 4.0))) {
{
Value k_84235 = element(d_84231, j_84234);
if (equal(k_84235, Value(255.0))) {
continue;
}
if (equal(k_84235, Value(0.0))) {
{
(void)({ const double t208431 = 0.0; put(u_84232, Value(i_84233), Value(t208431)); t208431; });
continue;
}
}
(void)({ double t208433 = (j_84234 - 3.0); ({ const double t208432 = ((num(element(d_84231, (j_84234 - 3.0))) * num(k_84235)) / 255.0); put(d_84231, Value(t208433), Value(t208432)); t208432; }); });
(void)({ double t208435 = (j_84234 - 2.0); ({ const double t208434 = ((num(element(d_84231, (j_84234 - 2.0))) * num(k_84235)) / 255.0); put(d_84231, Value(t208435), Value(t208434)); t208434; }); });
(void)({ double t208437 = (j_84234 - 1.0); ({ const double t208436 = ((num(element(d_84231, (j_84234 - 1.0))) * num(k_84235)) / 255.0); put(d_84231, Value(t208437), Value(t208436)); t208436; }); });
}
} }
(void)({ const Value t208438 = self; ({ const Value t208439[] = {TX(647), get(t_84220, NM(1), SITE(128647)), ({ const Value t208440[] = {get(d_84231, NM(1643), SITE(128648))}; construct(global(NM(1118), SITE(128649)), t208440, uint32_t(1)); }), w_84225, Value(n3_84230), x_84222, add(y_84223, Value(a2_84229))}; invoke(t208438, NM(947), SITE(128650), t208439, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t208441 = get(t_84220, NM(2913), SITE(128651)); !truthy(t208441) ? t208441 : mips_84224; }))) {
(void)({ const Value t208442 = self; ({ const Value t208443[] = {TX(12870), get(t_84220, NM(1), SITE(128652))}; invoke(t208442, NM(947), SITE(128653), t208443, uint32_t(2)); }); });
}
return undefined;
}
// add10 125262
Value w14450(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_84393 = c.fn->held_()[0]; const Value T4_84396 = c.fn->held_()[1]; const Value w_84398 = c.fn->held_()[2]; const Value eye3_84397 = c.fn->held_()[3]; const Value A3_84391 = c.fn->held_()[4]; const Value l_84399 = c.fn->held_()[5];  Value id_84405 = c[0]; Value X_84406 = c[1]; Value z_84407 = c[2]; Value wide4_84408 = c[3]; Value up6_84409 = c[4]; Value down5_84410 = c[5]; Value paint4_84411 = c[6]; Value still11_84412 = c[7]; 
double d2_84413 = (num(X_84406) - num(s2_84393));
if (((d2_84413 < (-5.0)) || (d2_84413 > G.FAR9_3790))) {
return undefined;
}
Value q2_84414 = ({ const Value t209142 = get(self, NM(529), SITE(129410)); ({ const Value t209143[] = {id_84405}; invoke(t209142, NM(159), SITE(129411), t209143, uint32_t(1)); }); });
if (!truthy(q2_84414)) {
(void)({ const Value t209144 = get(self, NM(529), SITE(129412)); ({ const Value t209145[] = {id_84405, (q2_84414 = made(SHAPE(1996), {Value(1000000000.0), null, z_84407}))}; invoke(t209144, NM(162), SITE(129413), t209145, uint32_t(2)); }); });
}
(void)({ Value t209147 = q2_84414; ({ const Value t209146 = get(self, NM(97), SITE(129414)); set(t209147, NM(919), t209146, SITE(129415)); t209146; }); });
(void)({ const Value t209148 = X_84406; set(q2_84414, NM(90), t209148, SITE(129416)); t209148; });
if ((std::fabs((num(z_84407) - num(get(q2_84414, NM(88), SITE(129417))))) > 0.004)) {
{
(void)({ Value t209150 = q2_84414; ({ const double t209149 = (less(z_84407, get(q2_84414, NM(88), SITE(129418)), 1) ? (-1.0) : 1.0); set(t209150, NM(484), Value(t209149), SITE(129419)); t209149; }); });
(void)({ const Value t209151 = z_84407; set(q2_84414, NM(88), t209151, SITE(129420)); t209151; });
}
}
Value p_84415 = ({ const Value t209152 = T4_84396; ({ const Value t209153[] = {X_84406, Value(object())}; invoke(t209152, NM(6), SITE(129421), t209153, uint32_t(2)); }); }); double o_84416 = (30.0 - num(z_84407));
(void)({ Value t209156 = q2_84414; ({ const Value t209155 = ({ Value t209154 = get(p_84415, NM(0), SITE(129422)); add(t209154, Value((std::cos(num(get(p_84415, NM(75), SITE(129423)))) * o_84416))); }); set(t209156, NM(0), t209155, SITE(129424)); t209155; }); });
(void)({ Value t209160 = q2_84414; ({ const Value t209159 = ({ const Value t209157 = w_84398; ({ const Value t209158[] = {X_84406}; invoke(t209157, NM(344), SITE(129425), t209158, uint32_t(1)); }); }); set(t209160, NM(33), t209159, SITE(129426)); t209159; }); });
(void)({ Value t209163 = q2_84414; ({ const Value t209162 = ({ Value t209161 = get(p_84415, NM(88), SITE(129427)); add(t209161, Value((std::sin(num(get(p_84415, NM(75), SITE(129428)))) * o_84416))); }); set(t209163, NM(30), t209162, SITE(129429)); t209162; }); });
(void)({ Value t209168 = q2_84414; ({ const double t209167 = Jmax(3.0, ({ double t209166 = ({ Value t209164 = get(q2_84414, NM(0), SITE(129430)); (num(t209164) - num(element(eye3_84397, 0.0))); }); Jhypot(t209166, ({ Value t209165 = get(q2_84414, NM(30), SITE(129431)); (num(t209165) - num(element(eye3_84397, 2.0))); })); })); set(t209168, NM(312), Value(t209167), SITE(129432)); t209167; }); });
(void)({ const Value t209169 = global(NM(2), SITE(129433)); ({ const Value t209170[] = {q2_84414, made(SHAPE(1997), {wide4_84408, up6_84409, down5_84410, paint4_84411, still11_84412})}; invoke(t209169, NM(406), SITE(129434), t209170, uint32_t(2)); }); });
({ const Value t209171 = q2_84414; const Value t209173 = get(t209171, NM(1117), SITE(129435)); const double t209174 = (num(t209173) + 1.0); set(t209171, NM(1117), Value(t209174), SITE(129436)); t209174; });
(void)({ Value t209177 = q2_84414; ({ const double t209176 = ({ double t209175 = (Jmax(num(up6_84409), num(wide4_84408)) / num(get(q2_84414, NM(312), SITE(129437)))); (t209175 * num(get(get(A3_84391, NM(609), SITE(129438)), NM(344), SITE(129439)))); }); set(t209177, NM(1767), Value(t209176), SITE(129440)); t209176; }); });
(void)({ const Value t209178 = l_84399; ({ const Value t209179[] = {q2_84414}; invoke(t209178, NM(5), SITE(129441), t209179, uint32_t(1)); }); });
return q2_84414;
}
// P14 125719
Value w14503(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_84756 = num(c.fn->held_()[0]); const double jr_84755 = num(c.fn->held_()[1]);  Value x_84766 = c[0]; 
return listed({({ const Value t209839 = self; ({ const Value t209840[] = {x_84766, Value(jl_84756), Value(0.24)}; invoke(t209839, NM(6), SITE(129932), t209840, uint32_t(3)); }); }), ({ const Value t209841 = self; ({ const Value t209842[] = {x_84766, Value(jl_84756), Value(6.14)}; invoke(t209841, NM(6), SITE(129933), t209842, uint32_t(3)); }); }), ({ const Value t209843 = self; ({ const Value t209844[] = {x_84766, Value(jr_84755), Value(6.14)}; invoke(t209843, NM(6), SITE(129934), t209844, uint32_t(3)); }); }), ({ const Value t209845 = self; ({ const Value t209846[] = {x_84766, Value(jr_84755), Value(0.24)}; invoke(t209845, NM(6), SITE(129935), t209846, uint32_t(3)); }); })});
}
// on 127774
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value p_85956 = c[0]; Value v_85957 = c[1]; 
(void)f4409(p_85956, 0.0, 0.0, 5.0, ({ Value t213089 = get(v_85957, NM(879), SITE(132869)); (num(t213089) / num(get(v_85957, NM(2972), SITE(132870)))); }), TX(259), TX(12953));
(void)({ const Value t213090 = p_85956; ({ const Value t213091[] = {get(v_85957, NM(879), SITE(132871)), Value(0.0), Value(0.1), Value(2.2), TX(259)}; invoke(t213090, NM(2415), SITE(132872), t213091, uint32_t(5)); }); });
(void)({ const Value t213092 = p_85956; ({ const Value t213093[] = {get(G.U_107, NM(97), SITE(132873)), Value(0.0), Value(2.7), Value(1.05), TX(5514)}; invoke(t213092, NM(3092), SITE(132874), t213093, uint32_t(5)); }); });
return undefined;
}
// function 128370
Value w14751(const Call& c) { (void)c;   Box* list4_86221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_86214 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_86250 = c[0]; Value i_86251 = c[1]; 
return Value(((!truthy(i_86251) || ({ double t213725 = std::fabs(({ Value t213721 = element(a2_86250, 1.0); (num(t213721) - num(element(({ Value t213720 = list4_86221->v; element(t213720, (num(i_86251) - 1.0)); }), 1.0))); })); (t213725 > ({ double t213724 = (num(({ Value t213723 = element(a2_86250, 3.0); add(t213723, element(({ Value t213722 = list4_86221->v; element(t213722, (num(i_86251) - 1.0)); }), 3.0)); })) / 2.0); (t213724 + (num(h4_86214->v) * 0.34)); })); })) || ({ double t213728 = std::fabs(({ Value t213727 = element(a2_86250, 2.0); (num(t213727) - num(element(({ Value t213726 = list4_86221->v; element(t213726, (num(i_86251) - 1.0)); }), 2.0))); })); (t213728 > (num(h4_86214->v) * 1.2)); })));
}
// lcd 128396
Value w14752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86262 = c[0]; Value c2_86263 = c[1]; Value ink_86264 = c[2]; Value on13_86265 = c[3]; 
const Value t213729 = c2_86263; needObject(t213729); Value X_86266 = get(t213729, NM(0), SITE(133448)); Value Y_86267 = get(t213729, NM(207), SITE(133449)); Value w_86268 = get(t213729, NM(30), SITE(133450)); Value h4_86269 = get(t213729, NM(167), SITE(133451));
(void)({ const Value t213730 = p_86262; ({ const Value t213731[] = {Value((num(X_86266) - (num(w_86268) / 2.0))), Value((num(Y_86267) - (num(h4_86269) / 2.0))), w_86268, h4_86269, Value(0.3), (truthy(get(c2_86263, NM(190), SITE(133455))) ? ({ const Value t213732[] = {get(c2_86263, NM(1485), SITE(133452))}; call(ink_86264, undefined, t213732, uint32_t(1)); }) : (truthy(on13_86265) ? ({ const Value t213733[] = {get(c2_86263, NM(1485), SITE(133453)), get(c2_86263, NM(3181), SITE(133454))}; call(ink_86264, undefined, t213733, uint32_t(2)); }) : ({ const Value t213734[] = {TX(13013)}; call(ink_86264, undefined, t213734, uint32_t(1)); })))}; invoke(t213730, NM(212), SITE(133456), t213731, uint32_t(6)); }); });
(void)({ Value t213737 = get(p_86262, NM(0), SITE(133457)); ({ const Value t213736 = ({ const Value t213735[] = {TX(4818)}; call(ink_86264, undefined, t213735, uint32_t(1)); }); set(t213737, NM(140), t213736, SITE(133458)); t213736; }); });
(void)({ const double t213738 = 0.2; set(get(p_86262, NM(0), SITE(133459)), NM(144), Value(t213738), SITE(133460)); t213738; });
(void)({ const Value t213739 = get(p_86262, NM(0), SITE(133461)); invoke(t213739, NM(145), SITE(133462), nullptr, uint32_t(0)); });
(void)({ const Value t213743 = (truthy(get(c2_86263, NM(190), SITE(133465))) ? ({ const Value t213740[] = {({ const Value t213741[] = {get(c2_86263, NM(190), SITE(133463))}; call(G.rgb5_3867, undefined, t213741, uint32_t(1)); })}; call(G.css5_3868, undefined, t213740, uint32_t(1)); }) : ({ const Value t213742[] = {get(c2_86263, NM(3187), SITE(133464))}; call(ink_86264, undefined, t213742, uint32_t(1)); })); set(c2_86263, NM(156), t213743, SITE(133466)); t213743; });
return undefined;
}
// door 129243
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86724 = c[0]; 
(void)({ const Value t215017 = D9_86724; ({ const Value t215018[] = {({ const Value t215019 = D9_86724; ({ const Value t215020[] = {Value(0.0), Value(60.0)}; invoke(t215019, NM(1150), SITE(134302), t215020, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.7), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t215017, NM(201), SITE(134303), t215018, uint32_t(2)); }); });
Value I2_86725 = TX(13091);
(void)({ const Value t215021 = D9_86724; ({ const Value t215022[] = {I2_86725, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t215021, NM(166), SITE(134304), t215022, uint32_t(2)); }); });
(void)({ const Value t215023 = D9_86724; ({ const Value t215024[] = {I2_86725, Value(0.6), TX(1414), Value(0.8)}; invoke(t215023, NM(313), SITE(134305), t215024, uint32_t(4)); }); });
(void)({ const Value t215025 = D9_86724; ({ const Value t215026[] = {TX(13092), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t215025, NM(168), SITE(134306), t215026, uint32_t(4)); }); });
(void)({ const Value t215027 = D9_86724; ({ const Value t215028[] = {TX(13093), Value(0.4), TX(1414), Value(0.8)}; invoke(t215027, NM(168), SITE(134307), t215028, uint32_t(4)); }); });
(void)({ const Value t215029 = D9_86724; ({ const Value t215030[] = {TX(13094), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t215029, NM(168), SITE(134308), t215030, uint32_t(4)); }); });
(void)({ const Value t215031 = D9_86724; ({ const Value t215032[] = {({ const Value t215033 = D9_86724; ({ const Value t215034[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t215033, NM(212), SITE(134309), t215034, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(2.0)}; invoke(t215031, NM(166), SITE(134310), t215032, uint32_t(4)); }); });
(void)({ const Value t215035 = D9_86724; ({ const Value t215036[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1557), Value(0.5), Value(2.0)}; invoke(t215035, NM(168), SITE(134311), t215036, uint32_t(5)); }); });
(void)({ const Value t215037 = D9_86724; ({ const Value t215038[] = {({ const Value t215039 = D9_86724; ({ const Value t215040[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t215039, NM(40), SITE(134312), t215040, uint32_t(3)); }); }), TX(2466), Value(1.0), Value(2.0)}; invoke(t215037, NM(166), SITE(134313), t215038, uint32_t(4)); }); });
(void)({ const Value t215041[] = {D9_86724, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_3914, undefined, t215041, uint32_t(5)); });
(void)({ const Value t215042 = D9_86724; ({ const Value t215043[] = {TX(13095), Value(1.8), TX(1414), Value(1.0), Value(5.0)}; invoke(t215042, NM(168), SITE(134314), t215043, uint32_t(5)); }); });
(void)({ const Value t215044 = D9_86724; ({ const Value t215045[] = {TX(13096), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t215044, NM(168), SITE(134315), t215045, uint32_t(5)); }); });
return undefined;
}
// wall3 130275
Value w14905(const Call& c) { (void)c;     Value D9_86923 = c[0]; Value q2_86924 = c[1]; Value P14_86925 = c[2]; Value far6_86926 = c[3]; 
Value m3_86927 = (truthy(far6_86926) ? ({ const Value t216306 = get(q2_86924, NM(3199), SITE(134911)); !t216306.none() ? t216306 : get(q2_86924, NM(1080), SITE(134912)); }) : get(q2_86924, NM(1080), SITE(134913))); Value sail_86928 = (truthy(far6_86926) ? ({ const Value t216307 = get(q2_86924, NM(3200), SITE(134914)); !t216307.none() ? t216307 : get(q2_86924, NM(3201), SITE(134915)); }) : get(q2_86924, NM(3201), SITE(134916))); Value post2_86929 = (truthy(far6_86926) ? ({ const Value t216308 = get(q2_86924, NM(3202), SITE(134917)); !t216308.none() ? t216308 : get(q2_86924, NM(861), SITE(134918)); }) : get(q2_86924, NM(861), SITE(134919)));
if (truthy(get(q2_86924, NM(248), SITE(134920)))) {
return ({ const Value t216309 = q2_86924; ({ const Value t216310[] = {D9_86923, P14_86925, far6_86926}; invoke(t216309, NM(839), SITE(134921), t216310, uint32_t(3)); }); });
}
(void)({ Value t216312; t216312 = ({ const Value t216313 = q2_86924; const Value t216314 = get(t216313, NM(1297), SITE(134922)); if (t216314.none()) goto L216311; ({ const Value t216315[] = {D9_86923, P14_86925, far6_86926}; call(t216314, t216313, t216315, uint32_t(3)); }); }); L216311: t216312; });
if (truthy(m3_86927)) {
(void)({ const Value t216316 = D9_86923; ({ const Value t216317[] = {m3_86927}; invoke(t216316, NM(1080), SITE(134923), t216317, uint32_t(1)); }); });
}
(void)({ const Value t216318 = D9_86923; ({ const Value t216319[] = {get(q2_86924, NM(156), SITE(134924))}; invoke(t216318, NM(342), SITE(134925), t216319, uint32_t(1)); }); });
Value c2_86930 = get(P14_86925, NM(110), SITE(134926));
(void)({ const Value t216320 = c2_86930; invoke(t216320, NM(54), SITE(134927), nullptr, uint32_t(0)); });
(void)({ const Value t216321 = c2_86930; ({ const Value t216322[] = {({ const Value t216323[] = {get(D9_86923, NM(1768), SITE(134928))}; construct(global(NM(348), SITE(134929)), t216323, uint32_t(1)); })}; invoke(t216321, NM(262), SITE(134930), t216322, uint32_t(1)); }); });
if (truthy(get(q2_86924, NM(521), SITE(134931)))) {
(void)({ const Value t216324 = D9_86923; ({ Arr* t216325 = array(1); spread(t216325, get(q2_86924, NM(521), SITE(134932))); const Value t216325r = invoke(t216324, NM(521), SITE(134933), t216325->a, uint32_t(t216325->n)); keep(t216325); t216325r; }); });
}
(void)({ Value t216327; t216327 = ({ const Value t216328 = q2_86924; const Value t216329 = get(t216328, NM(839), SITE(134934)); if (t216329.none()) goto L216326; ({ const Value t216330[] = {D9_86923, P14_86925, far6_86926}; call(t216329, t216328, t216330, uint32_t(3)); }); }); L216326: t216327; });
(void)({ const Value t216331 = P14_86925; ({ const Value t216332[] = {get(D9_86923, NM(1768), SITE(134935)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1414), Value(1.0)}), listed({Value(0.45), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t216331, NM(201), SITE(134936), t216332, uint32_t(4)); }); });
(void)({ const Value t216333 = c2_86930; invoke(t216333, NM(61), SITE(134937), nullptr, uint32_t(0)); });
(void)({ const Value t216334 = D9_86923; ({ const Value t216335[] = {get(q2_86924, NM(3203), SITE(134938))}; invoke(t216334, NM(3203), SITE(134939), t216335, uint32_t(1)); }); });
(void)({ const Value t216336 = D9_86923; ({ const Value t216337[] = {get(q2_86924, NM(275), SITE(134940))}; invoke(t216336, NM(275), SITE(134941), t216337, uint32_t(1)); }); });
if (truthy(get(D9_86923, NM(248), SITE(134942)))) {
return ({ Value t216339; t216339 = ({ const Value t216340 = q2_86924; const Value t216341 = get(t216340, NM(1309), SITE(134943)); if (t216341.none()) goto L216338; ({ const Value t216342[] = {D9_86923, P14_86925, far6_86926}; call(t216341, t216340, t216342, uint32_t(3)); }); }); L216338: t216339; });
}
if (truthy(post2_86929)) {
(void)({ const Value t216343 = D9_86923; ({ Arr* t216344 = array(1); spread(t216344, post2_86929); const Value t216344r = invoke(t216343, NM(861), SITE(134944), t216344->a, uint32_t(t216344->n)); keep(t216344); t216344r; }); });
}
if (truthy(sail_86928)) {
(void)({ const Value t216345 = D9_86923; ({ Arr* t216346 = array(1); spread(t216346, sail_86928); const Value t216346r = invoke(t216345, NM(3201), SITE(134945), t216346->a, uint32_t(t216346->n)); keep(t216346); t216346r; }); });
}
(void)({ const Value t216347 = D9_86923; invoke(t216347, NM(3197), SITE(134946), nullptr, uint32_t(0)); });
(void)({ Value t216349; t216349 = ({ const Value t216350 = q2_86924; const Value t216351 = get(t216350, NM(1309), SITE(134947)); if (t216351.none()) goto L216348; ({ const Value t216352[] = {D9_86923, P14_86925, far6_86926}; call(t216351, t216350, t216352, uint32_t(3)); }); }); L216348: t216349; });
return undefined;
}
// X 130724
Value f14958(Value d_87164, Value cx_87128, Value fx2_87154, double w_87161, Value dir_87158, Value k_87127) { 
return add(cx_87128, Value((num(add(fx2_87154, Value(((std::cos(w_87161) * num(d_87164)) * num(dir_87158))))) * num(k_87127))));
}
// car 133741
Value w15163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88367 = c[0]; 
if (truthy(({ const Value t220549 = ({ const Value t220547 = get(self, NM(110), SITE(138404)); !truthy(t220547) ? t220547 : Value(({ Value t220546 = get(c2_88367, NM(1), SITE(138405)); !equal(t220546, ({ 0.0; undefined; })); })); }); !truthy(t220549) ? t220549 : Value(({ Value t220548 = get(get(self, NM(110), SITE(138406)), NM(1), SITE(138407)); equal(t220548, get(c2_88367, NM(1), SITE(138408))); })); }))) {
return undefined;
}
(void)({ const Value t220550 = c2_88367; set(self, NM(110), t220550, SITE(138409)); t220550; });
(void)({ const Value t220552 = ({ const Value t220551[] = {get(c2_88367, NM(1002), SITE(138410))}; call(G.hex10_4066, undefined, t220551, uint32_t(1)); }); set(self, NM(237), t220552, SITE(138411)); t220552; });
return undefined;
}
// function 133837
Value w15170(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_88401 = c.fn->held_()[0];  Value i_88405 = c[0]; 
return Value(((num(({ const Value t220726[] = {add(Value((num(n3_88401) * 7.0)), i_88405)}; call(G.rand_4065, undefined, t220726, uint32_t(1)); })) * 2.0) - 1.0));
}
// card 134255
Value w15195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88758 = c[0]; Value key7_88759 = c[1]; Value W8_88760 = c[2]; Value H6_88761 = c[3]; Value m3_88762 = c[4]; Value draw4_88763 = c[5]; Value p_88764 = c[6]; Value lit6_88765 = c[7]; Value over21_88766 = c[8]; 
Value gl_88767 = get(A3_88758, NM(286), SITE(139216)); Value g_88768 = get(gl_88767, NM(201), SITE(139217)); Value o_88769 = ({ const Value t221440 = ({ const Value t221443 = A3_88758; Value t221442 = get(t221443, NM(2326), SITE(139218)); if (!truthy(t221442)) { t221442 = Value(object()); set(t221443, NM(2326), t221442, SITE(139219)); } t221442; }); const Value t221441 = key7_88759; Value t221439 = element(t221440, t221441); if (!truthy(t221439)) { t221439 = made(SHAPE(2087), {({ const Value t221444 = gl_88767; ({ const Value t221445[] = {W8_88760, H6_88761}; invoke(t221444, NM(1302), SITE(139220), t221445, uint32_t(2)); }); }), ({ const Value t221450 = ({ const Value t221446 = global(NM(2), SITE(139221)); ({ const Value t221447[] = {({ const Value t221448 = global(NM(31), SITE(139222)); ({ const Value t221449[] = {TX(310)}; invoke(t221448, NM(604), SITE(139223), t221449, uint32_t(1)); }); }), made(SHAPE(601), {W8_88760, H6_88761})}; invoke(t221446, NM(406), SITE(139224), t221447, uint32_t(2)); }); }); ({ const Value t221451[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t221450, NM(605), SITE(139225), t221451, uint32_t(2)); }); }), Value(0.0)}); put(t221440, t221441, t221439); } t221439; });
if ((Jmod(({ const Value t221452 = o_88769; const double t221454 = num(get(t221452, NM(97), SITE(139226))); const double t221455 = (t221454 + 1.0); set(t221452, NM(97), Value(t221455), SITE(139227)); t221454; }), 2.0) == 0.0)) {
{
(void)({ const Value t221456 = get(o_88769, NM(110), SITE(139228)); ({ const Value t221457[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t221456, NM(1020), SITE(139229), t221457, uint32_t(6)); }); });
(void)({ const Value t221458 = get(o_88769, NM(110), SITE(139230)); ({ const Value t221459[] = {Value(0.0), Value(0.0), W8_88760, H6_88761}; invoke(t221458, NM(1723), SITE(139231), t221459, uint32_t(4)); }); });
(void)({ const Value t221460[] = {get(o_88769, NM(110), SITE(139232))}; call(draw4_88763, undefined, t221460, uint32_t(1)); });
(void)({ const Value t221461 = gl_88767; ({ const Value t221462[] = {get(o_88769, NM(104), SITE(139233)), get(get(o_88769, NM(110), SITE(139234)), NM(1476), SITE(139235))}; invoke(t221461, NM(143), SITE(139236), t221462, uint32_t(2)); }); });
}
}
Value e_88770 = get(A3_88758, NM(783), SITE(139237)); double x_88771 = ({ Value t221463 = element(p_88764, 0.0); (num(t221463) - num(element(e_88770, 0.0))); }); double y_88772 = ({ Value t221464 = element(p_88764, 1.0); (num(t221464) - num(element(e_88770, 1.0))); }); double z_88773 = ({ Value t221465 = element(p_88764, 2.0); (num(t221465) - num(element(e_88770, 2.0))); }); double deep4_88774 = ({ double t221466 = (x_88771 * num(element(get(A3_88758, NM(2259), SITE(139238)), 0.0))); (t221466 + (z_88773 * num(element(get(A3_88758, NM(2259), SITE(139239)), 2.0)))); });
if ((deep4_88774 < 0.3)) {
return undefined;
}
double far6_88775 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_88774))); Value X_88776 = get(A3_88758, NM(1449), SITE(139240)); double w_88777 = ((num(W8_88760) / num(m3_88762)) / 2.0); double h4_88778 = (num(H6_88761) / num(m3_88762)); Value l_88779 = ({ const Value t221468 = self; Value t221467 = get(t221468, NM(3317), SITE(139241)); if (!truthy(t221467)) { t221467 = ({ const Value t221469[] = {Value(30.0)}; construct(global(NM(490), SITE(139243)), t221469, uint32_t(1)); }); set(t221468, NM(3317), t221467, SITE(139242)); } t221467; });
double j_88780 = 0.0;
for (Walk t221470(G.CORN3_4068); t221470.next();) { const Value t221471 = listOf(t221470.now()); Value u_88781 = element(t221471, 0.0); Value v_88782 = element(t221471, 1.0);
{
double s2_88783 = (less(v_88782, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t221474 = ({ const double t221472 = j_88780; j_88780 = (t221472 + 1.0); t221472; }); ({ const double t221473 = ((x_88771 + ((num(element(X_88776, 0.0)) * num(u_88781)) * w_88777)) * far6_88775); put(l_88779, Value(t221474), Value(t221473)); t221473; }); });
(void)({ const double t221476 = ((y_88772 + (s2_88783 * h4_88778)) * far6_88775); put(l_88779, Value(({ const double t221475 = j_88780; j_88780 = (t221475 + 1.0); t221475; })), Value(t221476)); t221476; });
(void)({ double t221479 = ({ const double t221477 = j_88780; j_88780 = (t221477 + 1.0); t221477; }); ({ const double t221478 = ((z_88773 + ((num(element(X_88776, 2.0)) * num(u_88781)) * w_88777)) * far6_88775); put(l_88779, Value(t221479), Value(t221478)); t221478; }); });
(void)({ double t221482 = ({ const double t221480 = j_88780; j_88780 = (t221480 + 1.0); t221480; }); ({ const double t221481 = (0.5 + (num(u_88781) * 0.5)); put(l_88779, Value(t221482), Value(t221481)); t221481; }); });
(void)({ const double t221484 = (1.0 - s2_88783); put(l_88779, Value(({ const double t221483 = j_88780; j_88780 = (t221483 + 1.0); t221483; })), Value(t221484)); t221484; });
}
}
(void)({ const Value t221485 = g_88768; ({ const Value t221486[] = {get(g_88768, NM(1711), SITE(139244))}; invoke(t221485, NM(1712), SITE(139245), t221486, uint32_t(1)); }); });
(void)({ const Value t221487 = g_88768; ({ const Value t221488[] = {Value(false)}; invoke(t221487, NM(1713), SITE(139246), t221488, uint32_t(1)); }); });
if (truthy(over21_88766)) {
(void)({ const Value t221489 = g_88768; ({ const Value t221490[] = {get(g_88768, NM(3030), SITE(139247))}; invoke(t221489, NM(3029), SITE(139248), t221490, uint32_t(1)); }); });
}
(void)({ const Value t221491 = gl_88767; ({ const Value t221492[] = {TX(2382), made(SHAPE(602), {Value(0.0), listed({Value((truthy(lit6_88765) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t221493 = lit6_88765; truthy(t221493) ? t221493 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t221491, NM(573), SITE(139249), t221492, uint32_t(2)); }); });
(void)({ const Value t221494 = g_88768; ({ const Value t221495[] = {element(get(get(get(get(gl_88767, NM(584), SITE(139250)), NM(1690), SITE(139251)), NM(832), SITE(139252)), NM(625), SITE(139253)), 0.0), Value(0.0), Value(0.0)}; invoke(t221494, NM(3318), SITE(139254), t221495, uint32_t(3)); }); });
(void)({ const Value t221496 = g_88768; ({ const Value t221497[] = {element(get(get(get(get(gl_88767, NM(584), SITE(139255)), NM(1690), SITE(139256)), NM(832), SITE(139257)), NM(6), SITE(139258)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221496, NM(1714), SITE(139259), t221497, uint32_t(4)); }); });
(void)({ const Value t221498 = gl_88767; ({ const Value t221499[] = {get(o_88769, NM(104), SITE(139260))}; invoke(t221498, NM(899), SITE(139261), t221499, uint32_t(1)); }); });
(void)({ const Value t221500 = gl_88767; ({ const Value t221501[] = {TX(2382), l_88779, Value(30.0)}; invoke(t221500, NM(768), SITE(139262), t221501, uint32_t(3)); }); });
(void)({ const Value t221502 = g_88768; ({ const Value t221503[] = {Value(true)}; invoke(t221502, NM(1713), SITE(139263), t221503, uint32_t(1)); }); });
if (truthy(over21_88766)) {
(void)({ const Value t221504 = g_88768; ({ const Value t221505[] = {get(g_88768, NM(3030), SITE(139264))}; invoke(t221504, NM(1712), SITE(139265), t221505, uint32_t(1)); }); });
}
return undefined;
}
// function 134744
Value w15252(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t222022 = listOf(c[0]); Value r_88961 = element(t222022, 0.0); Value m3_88962 = element(t222022, 1.0); Value c2_88963 = element(t222022, 2.0); 
(void)({ const Value t222023 = null; set(self, NM(2541), t222023, SITE(139848)); t222023; });
if (!truthy(({ const Value t222024 = r_88961; invoke(t222024, NM(3334), SITE(139849), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t222026 = get(self, NM(3332), SITE(139850)); ({ const Value t222025 = G.CANNOT_20; set(t222026, NM(3333), t222025, SITE(139851)); t222025; }); });
return undefined;
}
}
(void)({ const Value t222027 = get(m3_88962, NM(71), SITE(139852)); set(self, NM(71), t222027, SITE(139853)); t222027; });
(void)({ const Value t222028 = get(c2_88963, NM(3335), SITE(139854)); set(self, NM(3335), t222028, SITE(139855)); t222028; });
(void)({ const Value t222029 = made(SHAPE(2103), {null, null, Value(false), Value(0.0)}); set(self, NM(69), t222029, SITE(139856)); t222029; });
(void)({ const Value t222031 = ({ const Value t222030[] = {get(self, NM(69), SITE(139857))}; construct(get(r_88961, NM(3336), SITE(139858)), t222030, uint32_t(1)); }); set(self, NM(1453), t222031, SITE(139859)); t222031; });
return undefined;
}
// X 135075
double f15271(Value m3_89124, double P14_89117, Value FIN_89113, Value end_89112, double W8_89118) { Globals& G = *now_; 
return (P14_89117 + ((less(m3_89124, FIN_89113, 2) ? (num(({ const Value t222641[] = {Value((num(m3_89124) / num(FIN_89113)))}; call(G.clamp21_4080, undefined, t222641, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t222642[] = {Value(({ double t222643 = (num(m3_89124) - num(FIN_89113)); (t222643 / (num(end_89112) - num(FIN_89113))); }))}; call(G.clamp21_4080, undefined, t222642, uint32_t(1)); })) * 0.2))) * W8_89118));
}
// fade 136737
Value w15475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_89669 = c[0]; Value to_89670 = c[1]; Value s2_89671 = c[2]; Value end_89672 = c[3]; 
if (!truthy(({ Value t224727; t224727 = ({ const Value t224728 = b_89669; if (t224728.none()) goto L224726; get(t224728, NM(603), SITE(142561)); }); L224726: t224727; }))) {
{
if (truthy(b_89669)) {
(void)({ const bool t224729 = true; set(b_89669, NM(2029), Value(t224729), SITE(142562)); t224729; });
}
return undefined;
}
}
Value a2_89673 = get(get(self, NM(3433), SITE(142563)), NM(3434), SITE(142564));
(void)({ const Value t224730 = get(get(b_89669, NM(603), SITE(142565)), NM(603), SITE(142566)); ({ const Value t224731[] = {to_89670, a2_89673, Value(Jmax(0.02, (num(s2_89671) / 3.0)))}; invoke(t224730, NM(3436), SITE(142567), t224731, uint32_t(3)); }); });
if (truthy(end_89672)) {
{ try {
(void)({ const Value t224733 = get(b_89669, NM(824), SITE(142568)); ({ const Value t224734[] = {add(a2_89673, Value((num(s2_89671) * 1.6)))}; invoke(t224733, NM(924), SITE(142569), t224734, uint32_t(1)); }); });
}
 catch (Thrown& t224732) { (void)t224732; 
} }
}
return undefined;
}
// function 136768
Value w15479(const Call& c) { (void)c;   const Value g_89682 = c.fn->held_()[0]; const Value s2_89681 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224776 = g_89682; invoke(t224776, NM(3371), SITE(142617), nullptr, uint32_t(0)); });
(void)({ const Value t224777 = s2_89681; invoke(t224777, NM(3371), SITE(142618), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224775) { (void)t224775; 
} }
return undefined;
}
// function 136874
Value w15498(const Call& c) { (void)c;     Value e_89731 = c[0]; 
return Value((({ double t224980 = ({ Value t224977 = ({ const Value t224973 = e_89731; ({ const Value t224974[] = {TX(1781), TX(13547), TX(1835)}; invoke(t224973, NM(6), SITE(142774), t224974, uint32_t(3)); }); }); (num(t224977) * num(({ const Value t224975 = e_89731; ({ const Value t224976[] = {Value(0.0), Value(5.0)}; invoke(t224975, NM(357), SITE(142775), t224976, uint32_t(2)); }); }))); }); (t224980 * num(add(Value(0.1), ({ const Value t224978 = e_89731; ({ const Value t224979[] = {Value(55.0), Value(165.0)}; invoke(t224978, NM(374), SITE(142776), t224979, uint32_t(2)); }); })))); }) * 0.6));
}
// function 136961
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value e_89813 = c[0]; 
return Value((({ Value t225582 = ({ const Value t225579[] = {e_89813, TX(7508), TX(13572), TX(40), TX(1887), TX(13574), TX(13570), TX(13576), TX(13577)}; call(G.at11_4146, undefined, t225579, uint32_t(9)); }); (num(t225582) * num(({ const Value t225580 = e_89813; ({ const Value t225581[] = {Value((-3.0)), Value(2.0)}; invoke(t225580, NM(357), SITE(143073), t225581, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136972
Value w15590(const Call& c) { (void)c;     Value e_89823 = c[0]; 
return Value((({ Value t225643 = ({ Value t225641 = ({ const Value t225637 = e_89823; ({ const Value t225638[] = {TX(7673)}; invoke(t225637, NM(6), SITE(143101), t225638, uint32_t(1)); }); }); add(t225641, Value((0.4 * num(({ const Value t225639 = e_89823; ({ const Value t225640[] = {TX(175)}; invoke(t225639, NM(6), SITE(143102), t225640, uint32_t(1)); }); }))))); }); (num(t225643) * num(({ Value t225642 = get(e_89823, NM(300), SITE(143103)); add(t225642, Value((0.7 * num(get(e_89823, NM(3473), SITE(143104)))))); }))); }) * 0.7));
}
// function 137066
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value e_89911 = c[0]; 
return Value(({ double t226317 = ({ double t226314 = ({ double t226312 = ({ double t226311 = ({ Value t226308 = ({ const Value t226305 = e_89911; ({ const Value t226306[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t226305, NM(374), SITE(143404), t226306, uint32_t(3)); }); }); (num(t226308) * num(({ const Value t226307[] = {get(e_89911, NM(84), SITE(143405)), Value(24.0), Value(28.0)}; call(G.up3_4144, undefined, t226307, uint32_t(3)); }))); }); (t226311 * num(({ const Value t226309 = e_89911; ({ const Value t226310[] = {Value(8.0), Value(20.0)}; invoke(t226309, NM(357), SITE(143406), t226310, uint32_t(2)); }); }))); }); (t226312 * double(less(get(e_89911, NM(82), SITE(143407)), Value(11.5), 0))); }); (t226314 * num(({ const Value t226313[] = {e_89911, TX(143), TX(1969), TX(13590), TX(13591), TX(1890)}; call(G.at11_4146, undefined, t226313, uint32_t(6)); }))); }); (t226317 * num(({ const Value t226315 = e_89911; ({ const Value t226316[] = {Value(45.0)}; invoke(t226315, NM(24), SITE(143408), t226316, uint32_t(1)); }); }))); }));
}
// up4 137118
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value x_89951 = c[0]; Value a2_89952 = c[1]; Value b_89953 = c[2]; 
Value t_89954 = ({ const Value t226371[] = {Value(({ double t226372 = (num(x_89951) - num(a2_89952)); (t226372 / (num(b_89953) - num(a2_89952))); }))}; call(G.lim4_4165, undefined, t226371, uint32_t(1)); });
return Value(({ double t226373 = (num(t_89954) * num(t_89954)); (t226373 * (3.0 - (2.0 * num(t_89954)))); }));
}
// function 137179
Value w15733(const Call& c) { (void)c;     Value e_89974 = c[0]; 
return Value((({ double t226529 = ({ Value t226526 = ({ const Value t226523 = e_89974; ({ const Value t226524[] = {TX(1835), TX(1781)}; invoke(t226523, NM(6), SITE(143502), t226524, uint32_t(2)); }); }); (num(t226526) * num(({ Value t226525 = get(e_89974, NM(300), SITE(143503)); add(t226525, get(e_89974, NM(3473), SITE(143504))); }))); }); (t226529 * num(({ const Value t226527 = e_89974; ({ const Value t226528[] = {Value(120.0), Value(235.0)}; invoke(t226527, NM(374), SITE(143505), t226528, uint32_t(2)); }); }))); }) * 0.4));
}
// function 137193
Value w15747(const Call& c) { (void)c;     Value e_89988 = c[0]; 
return Value((({ double t226649 = ({ double t226648 = ({ Value t226645 = ({ const Value t226643 = e_89988; ({ const Value t226644[] = {Value(1100.0)}; invoke(t226643, NM(183), SITE(143568), t226644, uint32_t(1)); }); }); (num(t226645) * double((less(get(e_89988, NM(82), SITE(143569)), Value(13.5), 1) && less(get(e_89988, NM(82), SITE(143570)), Value(19.0), 0)))); }); (t226648 * num(({ const Value t226646 = e_89988; ({ const Value t226647[] = {Value(2.0), Value(8.0)}; invoke(t226646, NM(357), SITE(143571), t226647, uint32_t(2)); }); }))); }); (t226649 * double(less(get(e_89988, NM(84), SITE(143572)), Value(8.0), 1))); }) * 0.7));
}
// function 137543
Value w15887(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_90199 = c.fn->held_()[0];  Value i_90212 = c[0]; 
return Value(({ double t227894 = ({ double t227893 = ({ Value t227892 = get(i_90212, NM(64), SITE(144433)); (num(t227892) - num(get(self, NM(1716), SITE(144434)))); }); Jhypot(t227893, num(get(i_90212, NM(88), SITE(144435)))); }); (t227894 < (num(b_90199) * 1.6)); }));
}
// cue 138447
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90614 = c[0]; Value wait_90615 = c[1]; Value dB_90616 = c[2]; Value t229370 = c[3]; if (t229370.undef()) t229370 = Value(object()); const Value t229371 = t229370; needObject(t229371); Value t229372 = get(t229371, NM(718), SITE(145843)); if (t229372.undef()) t229372 = Value(0.0); Value pan3_90617 = t229372; Value t229373 = get(t229371, NM(312), SITE(145844)); if (t229373.undef()) t229373 = Value(0.0); Value far6_90618 = t229373; Value t229374 = get(t229371, NM(1569), SITE(145845)); if (t229374.undef()) t229374 = null; Value rate_90619 = t229374; Value t229375 = get(t229371, NM(1995), SITE(145846)); if (t229375.undef()) t229375 = TX(26); Value group6_90620 = t229375; Value t229376 = get(t229371, NM(3417), SITE(145847)); if (t229376.undef()) t229376 = Value(1.0); Value pri_90621 = t229376; Value t229377 = get(t229371, NM(766), SITE(145848)); if (t229377.undef()) t229377 = Value(0.0); Value d_90622 = t229377; Value t229378 = get(t229371, NM(417), SITE(145849)); if (t229378.undef()) t229378 = Value(0.0); Value bend3_90623 = t229378; Value t229379 = get(t229371, NM(2224), SITE(145850)); if (t229379.undef()) t229379 = Value(false); Value radio3_90624 = t229379; 
if ((!truthy(element(get(self, NM(3385), SITE(145851)), k_90614)) || less(get(self, NM(101), SITE(145852)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t229380 = get(self, NM(424), SITE(145853)); ({ const Value t229381[] = {made(SHAPE(2201), {k_90614, add(get(self, NM(104), SITE(145854)), wait_90615), dB_90616, ({ const Value t229382[] = {pan3_90617, Value((-1.0)), Value(1.0)}; call(G.lim5_4178, undefined, t229382, uint32_t(3)); }), far6_90618, ({ const Value t229384 = rate_90619; !t229384.none() ? t229384 : Value((0.985 + (0.03 * num(({ const Value t229383 = self; invoke(t229383, NM(1250), SITE(145855), nullptr, uint32_t(0)); }))))); }), group6_90620, pri_90621, d_90622, bend3_90623, radio3_90624})}; invoke(t229380, NM(5), SITE(145856), t229381, uint32_t(1)); }); });
if (truthy(({ const Value t229386 = ({ const Value t229385 = self; invoke(t229385, NM(3438), SITE(145857), nullptr, uint32_t(0)); }); !truthy(t229386) ? t229386 : Value(equal(get(get(get(self, NM(167), SITE(145858)), NM(3433), SITE(145859)), NM(499), SITE(145860)), TX(13545))); }))) {
(void)({ const Value t229387 = self; ({ const Value t229388[] = {k_90614}; invoke(t229387, NM(1189), SITE(145861), t229388, uint32_t(1)); }); });
}
return undefined;
}
// names 139321
Value w16078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(get(self, NM(162), SITE(147058)), NM(889), SITE(147059)), Value(1.0)) ? listed({TX(1748)}) : (equal(get(get(self, NM(162), SITE(147056)), NM(889), SITE(147057)), Value(2.0)) ? listed({TX(1481)}) : listed({TX(1748), TX(1481)})));
}
// hush 139506
Value w16132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230978 = get(self, NM(167), SITE(147355)); ({ const Value t230979[] = {TX(13679)}; invoke(t230978, NM(2207), SITE(147356), t230979, uint32_t(1)); }); });
(void)({ const double t230980 = 0.0; set(self, NM(915), Value(t230980), SITE(147357)); t230980; });
return undefined;
}
// sweeps 139828
Value w16159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_91243 = c[0]; 
Value B12_91244 = get(get(self, NM(2141), SITE(147750)), NM(777), SITE(147751));
{ double i_91245 = 0.0;
for (; ({ double t231316 = i_91245; less(Value(t231316), lengthOf(B12_91244, SITE(147752)), 0); }); (void)(i_91245 = (i_91245 + 11.0))) {
if (((less(element(B12_91244, (i_91245 + 9.0)), Value(0.0), 1) && less(element(B12_91244, (i_91245 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t231317 = element(B12_91244, i_91245); (num(t231317) - num(get(m3_91243, NM(0), SITE(147753)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t231320 = i_91245; ({ const double t231319 = ({ double t231318 = (num(get(m3_91243, NM(0), SITE(147754))) - 0.5); (t231318 - (chance() * 0.16)); }); put(B12_91244, Value(t231320), Value(t231319)); t231319; }); });
(void)({ double t231322 = (i_91245 + 1.0); ({ const double t231321 = (0.02 + (chance() * 0.1)); put(B12_91244, Value(t231322), Value(t231321)); t231321; }); });
(void)({ const double t231323 = 3.0; put(B12_91244, Value((i_91245 + 9.0)), Value(t231323)); t231323; });
}
}
} }
return undefined;
}
// function 139849
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91260 = c[0]; 
return ({ const Value t231346[] = {q2_91260}; call(G.evened_131, undefined, t231346, uint32_t(1)); });
}
// dry 140928
Value w16238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_91705 = get(self, NM(102), SITE(148872));
return ({ const Value t232761 = ({ const Value t232760 = get(self, NM(1142), SITE(148873)); truthy(t232760) ? t232760 : Value(!truthy(h4_91705)); }); truthy(t232761) ? t232761 : Value(!((((((less(get(h4_91705, NM(83), SITE(148874)), Value(0.02), 1) || less(get(h4_91705, NM(468), SITE(148875)), Value(0.13), 1)) || less(get(h4_91705, NM(2727), SITE(148876)), Value(0.02), 1)) || less(get(h4_91705, NM(2707), SITE(148877)), Value(0.02), 1)) || less(get(h4_91705, NM(1236), SITE(148878)), Value(0.02), 1)) || less(get(h4_91705, NM(1162), SITE(148879)), Value(0.1), 1)) || less(get(h4_91705, NM(245), SITE(148880)), Value((-4.0)), 0))); });
}
// q_ 141089
double f16256(Value v_91869) { 
return (Jround((num(v_91869) / 10.0)) * 10.0);
}
Value w16256(const Call& c) { (void)c;  return Value(f16256(c[0])); }
// function 141174
Value w16276(const Call& c) { (void)c;     Value q2_91964 = c[0]; 
return lengthOf(get(q2_91964, NM(107), SITE(149354)), SITE(149355));
}
// air 141570
Value w16317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92185 = c[0]; 
double q2_92186 = (num(v_92185) / Jmax(6.0, num(({ const Value t233726 = get(self, NM(3593), SITE(149799)); truthy(t233726) ? t233726 : Value(20.0); }))));
return Value(({ double t233729 = ({ double t233728 = Jmin(num(get(self, NM(3590), SITE(149800))), 0.35); (t233728 * num(({ const Value t233727[] = {Value((num(v_92185) / 6.0))}; call(G.clamp24_4271, undefined, t233727, uint32_t(1)); }))); }); (t233729 + (Jmax(0.0, (num(get(self, NM(3590), SITE(149801))) - 0.35)) * Jmin(1.2, (q2_92186 * q2_92186)))); }));
}
// word_ 142327
Value w16383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92427 = c[0]; 
Value f3_92428 = get(self, NM(420), SITE(150981)); Value d_92429 = Value(function(w16384, "d", 1, {}, 2)); bool full_92430 = ({ Value t234760 = get(t_92427, NM(2275), SITE(150982)); less(t234760, Value((num(({ const Value t234759 = get(self, NM(3339), SITE(150983)); invoke(t234759, NM(1973), SITE(150984), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_92431 = add(({ const Value t234761 = get(f3_92428, NM(862), SITE(150985)); !t234761.none() ? t234761 : Value(0.0); }), Value(1.0));
Value self2_92433 = ({ const bool t234765 = !!truthy(({ Value t234763; t234763 = ({ const Value t234764 = get(self, NM(3612), SITE(150986)); if (t234764.none()) goto L234762; get(t234764, NM(77), SITE(150987)); }); L234762: t234763; })); !t234765 ? Value(t234765) : get(get(self, NM(862), SITE(150988)), NM(410), SITE(150989)); }); bool quiet3_92434 = equal(({ Value t234767; t234767 = ({ const Value t234769 = get(({ const Value t234768 = get(self, NM(3339), SITE(150990)); invoke(t234768, NM(3606), SITE(150991), nullptr, uint32_t(0)); }), NM(2217), SITE(150992)); if (t234769.none()) goto L234766; get(t234769, NM(844), SITE(150993)); }); L234766: t234767; }), Value(2.0));
if (truthy(({ const Value t234773 = ({ const Value t234772 = ({ const Value t234771 = ({ const Value t234770 = self2_92433; !truthy(t234770) ? t234770 : Value(!equal(get(f3_92428, NM(499), SITE(150994)), TX(18))); }); !truthy(t234771) ? t234771 : Value(!equal(get(f3_92428, NM(499), SITE(150995)), TX(647))); }); !truthy(t234772) ? t234772 : Value(!equal(get(f3_92428, NM(499), SITE(150996)), TX(648))); }); !truthy(t234773) ? t234773 : Value((std::fabs(num(get(t_92427, NM(1777), SITE(150997)))) > 0.5)); }))) {
return (quiet3_92434 ? null : listed({(less(get(({ const Value t234774 = get(self, NM(3339), SITE(150998)); invoke(t234774, NM(3606), SITE(150999), nullptr, uint32_t(0)); }), NM(1785), SITE(151000)), Value(0.05), 1) ? TX(13781) : TX(13782)), TX(2630)}));
}
{
Value w_92441 = ({ const Value t234779 = ({ const bool t234775 = !truthy(get(self, NM(904), SITE(151001))); !t234775 ? Value(t234775) : get(self, NM(101), SITE(151002)); }); !truthy(t234779) ? t234779 : ({ const Value t234777 = get(get(({ const Value t234776[] = {get(self, NM(101), SITE(151003))}; call(G.liveOf_1580, undefined, t234776, uint32_t(1)); }), NM(560), SITE(151004)), NM(527), SITE(151005)); ({ const Value t234778[] = {d_92429, (truthy(get(self, NM(2268), SITE(151007))) ? (truthy(get(self, NM(2299), SITE(151006))) ? TX(35) : TX(32)) : TX(26))}; invoke(t234777, NM(1494), SITE(151008), t234778, uint32_t(2)); }); }); });
if (truthy(w_92441)) {
return w_92441;
}
}
bool rest5_92435 = equal(({ Value t234781; t234781 = ({ const Value t234782 = get(f3_92428, NM(501), SITE(151009)); if (t234782.none()) goto L234780; get(t234782, NM(9), SITE(151010)); }); L234780: t234781; }), TX(18)); Value key7_92436 = ({ const Value t234787 = ({ Value t234784; t234784 = ({ const Value t234785 = get(self, NM(3339), SITE(151011)); const Value t234786 = get(t234785, NM(179), SITE(151012)); if (t234786.none()) goto L234783; call(t234786, t234785, nullptr, uint32_t(0)); }); L234783: t234784; }); truthy(t234787) ? t234787 : TX(4629); }); bool low__92437 = less(get(t_92427, NM(2284), SITE(151013)), Value(30.0), 0);
if (truthy(get(self, NM(904), SITE(151014)))) {
return (equal(get(get(self, NM(904), SITE(151017)), NM(9), SITE(151018)), TX(1153)) ? listed({TX(13783), TX(26)}) : (truthy(get(get(self, NM(904), SITE(151015)), NM(940), SITE(151016))) ? listed({TX(13784), TX(26)}) : listed({glue({TX(13785), key7_92436, TX(13786)}), TX(2630)})));
}
if ((rest5_92435 && !equal(get(f3_92428, NM(499), SITE(151019)), TX(196)))) {
{
if (equal(get(f3_92428, NM(499), SITE(151020)), TX(18))) {
return listed({glue({({ const Value t234792 = ({ Value t234789; t234789 = ({ const Value t234790 = get(self, NM(3339), SITE(151021)); const Value t234791 = get(t234790, NM(179), SITE(151022)); if (t234791.none()) goto L234788; call(t234791, t234790, nullptr, uint32_t(0)); }); L234788: t234789; }); truthy(t234792) ? t234792 : TX(3394); }), TX(13787)}), TX(2630)});
}
if (equal(get(f3_92428, NM(499), SITE(151023)), TX(3))) {
return ((less(get(f3_92428, NM(3589), SITE(151028)), Value((-3.0)), 0) && less(get(t_92427, NM(1777), SITE(151029)), Value(12.0), 1)) ? null : (less(get(f3_92428, NM(3589), SITE(151027)), Value(0.0), 1) ? listed({glue({TX(13788), f16385(get(f3_92428, NM(3589), SITE(151024)))}), TX(2630)}) : (less(get(f3_92428, NM(3589), SITE(151026)), Value((-3.0)), 0) ? listed({glue({TX(13789), f16385(get(f3_92428, NM(3589), SITE(151025))), TX(13790)}), TX(4605)}) : listed({TX(13791), TX(2630)}))));
}
if (equal(get(f3_92428, NM(499), SITE(151030)), TX(2592))) {
return listed({TX(13769), TX(2630)});
}
if (equal(get(f3_92428, NM(499), SITE(151031)), TX(13512))) {
return listed({TX(13792), TX(4605)});
}
if (truthy(({ const Value t234793 = get(get(self, NM(862), SITE(151032)), NM(410), SITE(151033)); truthy(t234793) ? t234793 : Value(less(get(f3_92428, NM(3589), SITE(151034)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(862), SITE(151035)), NM(341), SITE(151036)))) {
return null;
}
if ((((less(get(t_92427, NM(2275), SITE(151037)), Value(0.0), 1) && !low__92437) && !truthy(({ Value t234795; t234795 = ({ const Value t234796 = get(get(self, NM(101), SITE(151038)), NM(1374), SITE(151039)); if (t234796.none()) goto L234794; ({ const Value t234797[] = {get(self, NM(1716), SITE(151040)), d_92429}; invoke(t234796, NM(1494), SITE(151041), t234797, uint32_t(2)); }); }); L234794: t234795; }))) && (equal(get(f3_92428, NM(499), SITE(151042)), TX(198)) || equal(get(f3_92428, NM(499), SITE(151043)), TX(199))))) {
return listed({glue({TX(13793), (less(get(f3_92428, NM(3589), SITE(151045)), Value(15.0), 0) ? TX(4286) : f16384(get(f3_92428, NM(3589), SITE(151044)))), TX(2606), (equal(key7_92436, TX(4629)) ? TX(13794) : key7_92436), TX(13795)}), TX(26)});
}
}
}
if ((rest5_92435 && !equal(get(f3_92428, NM(499), SITE(151046)), TX(196)))) {
{
if (less(get(t_92427, NM(2275), SITE(151047)), Value(0.0), 2)) {
return (less(get(t_92427, NM(1777), SITE(151048)), Value(2.0), 0) ? listed({TX(13796), TX(2598)}) : listed({TX(13797), TX(2598)}));
}
Value h4_92442 = ({ Value t234799; t234799 = ({ const Value t234800 = get(get(self, NM(101), SITE(151049)), NM(1374), SITE(151050)); if (t234800.none()) goto L234798; ({ const Value t234801[] = {get(self, NM(1716), SITE(151051)), d_92429}; invoke(t234800, NM(1494), SITE(151052), t234801, uint32_t(2)); }); }); L234798: t234799; });
if (truthy(h4_92442)) {
return h4_92442;
}
if (low__92437) {
{
Value n4_92443 = ({ const Value t234802 = get(self, NM(101), SITE(151053)); ({ const Value t234803[] = {get(self, NM(1716), SITE(151054)), TX(17)}; invoke(t234802, NM(377), SITE(151055), t234803, uint32_t(2)); }); });
return (truthy(n4_92443) ? listed({glue({TX(13798), f16384(Value(({ Value t234804 = get(n4_92443, NM(64), SITE(151056)); (num(t234804) - num(get(self, NM(1716), SITE(151057)))); })))}), TX(4605)}) : null);
}
}
return null;
}
}
if (truthy(({ const Value t234806 = ({ const Value t234805 = get(get(self, NM(862), SITE(151058)), NM(341), SITE(151059)); !truthy(t234805) ? t234805 : Value(!truthy(get(get(self, NM(862), SITE(151060)), NM(410), SITE(151061)))); }); !truthy(t234806) ? t234806 : Value((equal(get(f3_92428, NM(499), SITE(151062)), TX(198)) || equal(get(f3_92428, NM(499), SITE(151063)), TX(199)))); }))) {
return null;
}
if (equal(get(f3_92428, NM(499), SITE(151064)), TX(646))) {
return listed({TX(13799), TX(2630)});
}
if (truthy(({ const Value t234812 = ({ const bool t234807 = equal(get(f3_92428, NM(499), SITE(151065)), TX(3)); !t234807 ? Value(t234807) : get(get(self, NM(862), SITE(151066)), NM(410), SITE(151067)); }); !truthy(t234812) ? t234812 : ({ Value t234809; t234809 = ({ const Value t234811 = get(({ const Value t234810 = get(self, NM(3339), SITE(151068)); invoke(t234810, NM(3606), SITE(151069), nullptr, uint32_t(0)); }), NM(2217), SITE(151070)); if (t234811.none()) goto L234808; get(t234811, NM(862), SITE(151071)); }); L234808: t234809; }); }))) {
return (less(get(f3_92428, NM(3589), SITE(151075)), Value(1.5), 1) ? listed({glue({TX(13800), n3_92431, TX(3237), f16385(get(f3_92428, NM(3589), SITE(151072)))}), TX(2630)}) : (less(get(f3_92428, NM(3589), SITE(151074)), Value((-1.5)), 0) ? listed({glue({TX(13789), f16385(get(f3_92428, NM(3589), SITE(151073))), TX(13801), n3_92431}), TX(4605)}) : listed({glue({TX(13802), n3_92431}), TX(2630)})));
}
if (equal(get(f3_92428, NM(499), SITE(151076)), TX(2592))) {
return listed({(truthy(({ Value t234814; t234814 = ({ const Value t234816 = get(({ const Value t234815 = get(self, NM(3339), SITE(151077)); invoke(t234815, NM(3606), SITE(151078), nullptr, uint32_t(0)); }), NM(2217), SITE(151079)); if (t234816.none()) goto L234813; get(t234816, NM(862), SITE(151080)); }); L234813: t234814; })) ? TX(13770) : TX(13803)), TX(2630)});
}
if (equal(get(f3_92428, NM(499), SITE(151081)), TX(648))) {
return listed({TX(13804), TX(2630)});
}
if ((equal(get(f3_92428, NM(499), SITE(151082)), TX(647)) && !less(get(self, NM(2005), SITE(151083)), Value(1.0), 3))) {
return listed({TX(4706), TX(2630)});
}
if (equal(get(f3_92428, NM(499), SITE(151084)), TX(13512))) {
return listed({TX(13792), TX(4605)});
}
if (less(get(t_92427, NM(2275), SITE(151085)), Value(0.0), 2)) {
return (less(get(t_92427, NM(1777), SITE(151086)), Value(2.0), 0) ? listed({TX(13796), TX(2598)}) : listed({TX(13797), TX(2598)}));
}
{
Value h4_92444 = ({ Value t234818; t234818 = ({ const Value t234819 = get(get(self, NM(101), SITE(151087)), NM(1374), SITE(151088)); if (t234819.none()) goto L234817; ({ const Value t234820[] = {get(self, NM(1716), SITE(151089)), d_92429}; invoke(t234819, NM(1494), SITE(151090), t234820, uint32_t(2)); }); }); L234817: t234818; });
if (truthy(h4_92444)) {
return h4_92444;
}
Value l_92445 = ({ Value t234822; t234822 = ({ const Value t234823 = get(get(self, NM(101), SITE(151091)), NM(63), SITE(151092)); const Value t234824 = get(t234823, NM(3623), SITE(151093)); if (t234824.none()) goto L234821; ({ const Value t234825[] = {get(self, NM(101), SITE(151094)), get(self, NM(1716), SITE(151095))}; call(t234824, t234823, t234825, uint32_t(2)); }); }); L234821: t234822; });
if (truthy(l_92445)) {
return listed({l_92445, TX(26)});
}
}
if (less(get(self, NM(2005), SITE(151096)), Value(0.0), 1)) {
return (full_92430 ? listed({TX(13804), TX(2630)}) : listed({glue({({ const Value t234826 = G.U_107; ({ const Value t234827[] = {TX(4724), get(self, NM(2005), SITE(151097))}; invoke(t234826, NM(64), SITE(151098), t234827, uint32_t(2)); }); }), TX(13805)}), TX(2630)}));
}
if (full_92430) {
return null;
}
bool low9_92438 = less(get(t_92427, NM(2284), SITE(151099)), Value(30.0), 0);
if (truthy(({ const Value t234832 = ({ Value t234829; t234829 = ({ const Value t234831 = get(({ const Value t234830 = get(self, NM(3339), SITE(151100)); invoke(t234830, NM(3606), SITE(151101), nullptr, uint32_t(0)); }), NM(2217), SITE(151102)); if (t234831.none()) goto L234828; get(t234831, NM(862), SITE(151103)); }); L234828: t234829; }); !truthy(t234832) ? t234832 : Value((equal(get(f3_92428, NM(499), SITE(151104)), TX(198)) || equal(get(f3_92428, NM(499), SITE(151105)), TX(199)))); }))) {
return listed({glue({TX(13806), (less(get(f3_92428, NM(3589), SITE(151107)), Value(15.0), 0) ? TX(4286) : f16384(get(f3_92428, NM(3589), SITE(151106)))), TX(13807), (truthy(get(self, NM(2268), SITE(151109))) ? glue({TX(13808), (truthy(get(self, NM(2299), SITE(151108))) ? TX(35) : TX(32))}) : TX(26))}), (low9_92438 ? TX(4605) : TX(26))});
}
if (((equal(get(f3_92428, NM(499), SITE(151110)), TX(198)) || equal(get(f3_92428, NM(499), SITE(151111)), TX(3))) || equal(get(f3_92428, NM(499), SITE(151112)), TX(197)))) {
return (truthy(get(get(self, NM(862), SITE(151119)), NM(410), SITE(151120))) ? (truthy(get(self, NM(3603), SITE(151113))) ? listed({TX(13804), TX(2630)}) : listed({TX(13809), TX(2630)})) : (equal(get(f3_92428, NM(499), SITE(151118)), TX(198)) ? listed({glue({TX(13806), (less(get(f3_92428, NM(3589), SITE(151115)), Value(15.0), 0) ? TX(4286) : f16384(get(f3_92428, NM(3589), SITE(151114)))), TX(13807), (truthy(get(self, NM(2268), SITE(151117))) ? glue({TX(13808), (truthy(get(self, NM(2299), SITE(151116))) ? TX(35) : TX(32))}) : TX(26))}), (low9_92438 ? TX(4605) : TX(26))}) : null));
}
if (equal(get(f3_92428, NM(499), SITE(151121)), TX(199))) {
return listed({glue({TX(13806), (less(get(f3_92428, NM(3589), SITE(151123)), Value(15.0), 0) ? TX(4286) : f16384(get(f3_92428, NM(3589), SITE(151122)))), TX(13807), (truthy(get(self, NM(2268), SITE(151125))) ? glue({TX(13808), (truthy(get(self, NM(2299), SITE(151124))) ? TX(35) : TX(32))}) : TX(26))}), (low9_92438 ? TX(4605) : TX(26))});
}
if (low9_92438) {
{
Value n4_92446 = ({ const Value t234833 = get(self, NM(101), SITE(151126)); ({ const Value t234834[] = {get(self, NM(1716), SITE(151127)), TX(17)}; invoke(t234833, NM(377), SITE(151128), t234834, uint32_t(2)); }); });
return (truthy(n4_92446) ? listed({glue({TX(13798), f16384(Value(({ Value t234835 = get(n4_92446, NM(64), SITE(151129)); (num(t234835) - num(get(self, NM(1716), SITE(151130)))); })))}), TX(4605)}) : null);
}
}
return null;
}
// constructor 142726
Value w16429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92631 = c[0]; const Value t235310 = c[1]; needObject(t235310); Value t235311 = get(t235310, NM(502), SITE(151704)); if (t235311.undef()) t235311 = Value(function(w16430, "still11", 0, {}, 2)); Value still11_92632 = t235311; Value done2_92633 = get(t235310, NM(838), SITE(151705)); 
Box* go4_92634 = box();
(void)({ const Value t235312 = el2_92631; set(self, NM(298), t235312, SITE(151706)); t235312; });
(void)({ const Value t235313 = still11_92632; set(self, NM(502), t235313, SITE(151707)); t235313; });
(void)({ const double t235314 = 0.0; set(self, NM(104), Value(t235314), SITE(151708)); t235314; });
(void)({ const double t235315 = 0.0; set(self, NM(1252), Value(t235315), SITE(151709)); t235315; });
(void)({ const Value t235320 = glue({TX(13838), ({ const Value t235318 = ({ const Value t235316 = G.TEXT_4301; ({ const Value t235317[] = {Value(function(w16431, "", 1, {}, 2))}; invoke(t235316, NM(41), SITE(151710), t235317, uint32_t(1)); }); }); ({ const Value t235319[] = {TX(26)}; invoke(t235318, NM(42), SITE(151711), t235319, uint32_t(1)); }); }), TX(13839)}); set(el2_92631, NM(2246), t235320, SITE(151712)); t235320; });
(void)({ const Value t235323 = ({ const Value t235321 = el2_92631; ({ const Value t235322[] = {TX(310)}; invoke(t235321, NM(2264), SITE(151713), t235322, uint32_t(1)); }); }); set(self, NM(110), t235323, SITE(151714)); t235323; });
(void)({ const Value t235326 = ({ const Value t235324 = get(self, NM(110), SITE(151715)); ({ const Value t235325[] = {TX(311)}; invoke(t235324, NM(605), SITE(151716), t235325, uint32_t(1)); }); }); set(self, NM(0), t235326, SITE(151717)); t235326; });
(void)({ const bool t235327 = false; set(el2_92631, NM(931), Value(t235327), SITE(151718)); t235327; });
(void)({ Value t235331 = ({ const Value t235328 = el2_92631; ({ const Value t235329[] = {TX(13840)}; invoke(t235328, NM(2264), SITE(151719), t235329, uint32_t(1)); }); }); ({ const Value t235330 = Value(function(w16432, "", 0, {el2_92631, done2_92633, self}, 2)); set(t235331, NM(3355), t235330, SITE(151720)); t235330; }); });
go4_92634->v = Value(function(w16433, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_92634), 0), self}, 2));
(void)({ const Value t235332[] = {go4_92634->v}; call(global(NM(2307), SITE(151721)), undefined, t235332, uint32_t(1)); });
return self;
}
// text 144694
Value w16699(const Call& c) { (void)c;      
return TX(13961);
}
// loan 145196
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93311 = c[0]; Value v_93312 = c[1]; 
(void)({ const Value t237161[] = {s2_93311}; call(G.free2_4494, undefined, t237161, uint32_t(1)); });
(void)(v_93312 = Value(num(v_93312)));
(void)({ const Value t237162[] = {Value(!truthy(get(s2_93311, NM(1887), SITE(153069)))), TX(14055)}; call(G.need2_4493, undefined, t237162, uint32_t(2)); });
(void)({ const Value t237163[] = {Value((!truthy(get(get(s2_93311, NM(1852), SITE(153070)), NM(3693), SITE(153071))) || ({ Value t237165 = get(get(s2_93311, NM(1852), SITE(153072)), NM(3693), SITE(153073)); less(t237165, ({ const Value t237164[] = {s2_93311}; call(G.stamp2_4429, undefined, t237164, uint32_t(1)); }), 2); }))), TX(14056)}; call(G.need2_4493, undefined, t237163, uint32_t(2)); });
(void)({ const Value t237166[] = {({ const Value t237168 = ({ const Value t237167[] = {s2_93311}; call(G.loanSizes_4506, undefined, t237167, uint32_t(1)); }); ({ const Value t237169[] = {v_93312}; invoke(t237168, NM(249), SITE(153074), t237169, uint32_t(1)); }); }), TX(14057)}; call(G.need2_4493, undefined, t237166, uint32_t(2)); });
(void)({ const Value t237170 = made(SHAPE(715), {Value(Jround((num(v_93312) * 1.12))), v_93312}); set(s2_93311, NM(1887), t237170, SITE(153075)); t237170; });
(void)f4660(s2_93311, v_93312, TX(2817));
(void)({ const Value t237171[] = {s2_93311, glue({TX(14058), ({ const Value t237172[] = {v_93312}; call(G.money_4333, undefined, t237172, uint32_t(1)); }), TX(14059)})}; call(G.note_4400, undefined, t237171, uint32_t(2)); });
return undefined;
}
// tuneLimits 145922
Value w16837(const Call& c) { (void)c;     Value car3_93474 = c[0]; 
return made(SHAPE(2322), {listed({Value(0.8), Value((truthy(get(get(car3_93474, NM(511), SITE(153606)), NM(1840), SITE(153607))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t237777 = get(get(car3_93474, NM(511), SITE(153608)), NM(1953), SITE(153609)); !truthy(t237777) ? t237777 : Value(less(({ const Value t237776 = get(car3_93474, NM(654), SITE(153610)); truthy(t237776) ? t237776 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t237778 = get(car3_93474, NM(1848), SITE(153611)); truthy(t237778) ? t237778 : Value(1.0); }), ({ const Value t237779 = get(car3_93474, NM(1848), SITE(153612)); truthy(t237779) ? t237779 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 146750
Value w16920(const Call& c) { (void)c;     Value x_93656 = c[0]; Value y_93657 = c[1]; 
return Value(({ Value t238514 = element(y_93657, 1.0); (num(t238514) - num(element(x_93656, 1.0))); }));
}
// function 147962
Value w17128(const Call& c) { (void)c;   const Value B12_94111 = c.fn->held_()[0];  Value a2_94113 = c[0]; Value b_94114 = c[1]; Value i_94115 = c[2]; 
return (({ double t240046 = ({ double t240042 = ({ Value t240040 = element(b_94114, 2.0); (num(t240040) - num(element(b_94114, 0.0))); }); (t240042 * ({ Value t240041 = element(b_94114, 3.0); (num(t240041) - num(element(b_94114, 1.0))); })); }); (t240046 > ({ double t240045 = ({ Value t240043 = element(element(B12_94111, a2_94113), 2.0); (num(t240043) - num(element(element(B12_94111, a2_94113), 0.0))); }); (t240045 * ({ Value t240044 = element(element(B12_94111, a2_94113), 3.0); (num(t240044) - num(element(element(B12_94111, a2_94113), 1.0))); })); })); }) ? i_94115 : a2_94113);
}
// function 149212
Value w17293(const Call& c) { (void)c;     Value c2_94488 = c[0]; 
return ({ const Value t240955 = c2_94488; ({ const Value t240956[] = {TX(3685), Value(function(w17294, "", 1, {c2_94488}, 2))}; invoke(t240955, NM(2107), SITE(156844), t240956, uint32_t(2)); }); });
}
// cold2 150290
Value w17485(const Call& c) { Globals& G = *now_; (void)c;     Value p_94872 = c[0]; Value t_94873 = c[1]; Value t241917 = c[2]; if (t241917.undef()) t241917 = Value(object()); Value s2_94874 = t241917; 
(void)({ const Value t241918 = p_94872; ({ const Value t241919[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t241918, NM(289), SITE(157640), t241919, uint32_t(3)); }); });
(void)({ const Value t241920 = p_94872; ({ const Value t241921[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t241922 = p_94872; ({ const Value t241923[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(14888)}), listed({Value(0.35), TX(14889)}), listed({Value(1.0), TX(14890)})}; invoke(t241922, NM(201), SITE(157641), t241923, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t241920, NM(108), SITE(157642), t241921, uint32_t(7)); }); });
(void)({ const Value t241924 = p_94872; ({ const Value t241925[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_4723, Value(0.01)}; invoke(t241924, NM(168), SITE(157643), t241925, uint32_t(3)); }); });
for (Walk t241926(listed({Value(0.62), Value(0.92)})); t241926.next();) { Value y_94875 = t241926.now();
(void)({ const Value t241927 = p_94872; ({ const Value t241928[] = {Value(0.05), y_94875, Value(0.025), Value(0.16), TX(3975), Value(1.0), Value(0.01)}; invoke(t241927, NM(108), SITE(157644), t241928, uint32_t(7)); }); });
}
if (truthy(get(s2_94874, NM(350), SITE(157645)))) {
{
(void)({ const Value t241929 = p_94872; ({ const Value t241930[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(14891), Value(1.0), Value(0.01)}; invoke(t241929, NM(108), SITE(157646), t241930, uint32_t(7)); }); });
(void)({ const Value t241931 = p_94872; ({ const Value t241932[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t241931, NM(288), SITE(157647), t241932, uint32_t(5)); }); });
for (Walk t241933(listed({Value(0.3), Value(0.55)})); t241933.next();) { Value y_94876 = t241933.now();
(void)({ const Value t241934 = p_94872; ({ const Value t241935[] = {listed({listed({Value(0.04), y_94876}), listed({Value(0.51), y_94876})}), TX(3789), Value(0.008)}; invoke(t241934, NM(168), SITE(157648), t241935, uint32_t(3)); }); });
}
(void)({ const Value t241936 = p_94872; ({ const Value t241937[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3567)}; invoke(t241936, NM(108), SITE(157649), t241937, uint32_t(5)); }); });
(void)({ const Value t241938 = p_94872; ({ const Value t241939[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(14892)}; invoke(t241938, NM(108), SITE(157650), t241939, uint32_t(5)); }); });
(void)({ const Value t241940 = p_94872; ({ const Value t241941[] = {Value(0.36), Value(0.55), Value(function(w17486, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t241940, NM(410), SITE(157651), t241941, uint32_t(5)); }); });
(void)({ const Value t241942 = p_94872; ({ const Value t241943[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(3922)}; invoke(t241942, NM(108), SITE(157652), t241943, uint32_t(5)); }); });
(void)({ const Value t241944 = p_94872; ({ const Value t241945[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(14893), Value(1.0), Value(0.01)}; invoke(t241944, NM(108), SITE(157653), t241945, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t241946 = p_94872; ({ const Value t241947[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4075), TX(3511), Value(0.0), Value(0.004)}; invoke(t241946, NM(108), SITE(157654), t241947, uint32_t(8)); }); });
(void)({ const Value t241948 = listed({TX(14894), TX(7976), TX(14895), TX(14896)}); ({ const Value t241949[] = {Value(function(w17487, "", 2, {p_94872}, 2))}; invoke(t241948, NM(12), SITE(157655), t241949, uint32_t(1)); }); });
(void)({ const Value t241950 = p_94872; ({ const Value t241951[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(3990), Value(0.005)}; invoke(t241950, NM(168), SITE(157656), t241951, uint32_t(3)); }); });
(void)({ const Value t241952 = p_94872; ({ const Value t241953[] = {Value(0.27), Value(0.775), Value(0.014), TX(3641)}; invoke(t241952, NM(94), SITE(157657), t241953, uint32_t(4)); }); });
(void)({ const Value t241954 = listed({listed({TX(1717), Value(0.36), Value(1.12), TX(1604)}), listed({TX(3641), Value(0.3), Value(1.06), TX(4804)}), listed({TX(3981), Value(0.42), Value(1.02), TX(1386)})}); ({ const Value t241955[] = {Value(function(w17488, "", 1, {p_94872}, 2))}; invoke(t241954, NM(12), SITE(157658), t241955, uint32_t(1)); }); });
(void)({ const Value t241956 = p_94872; ({ const Value t241957[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(14897), TX(3922), Value(0.0), Value(0.012)}; invoke(t241956, NM(108), SITE(157659), t241957, uint32_t(8)); }); });
(void)({ const Value t241958 = p_94872; ({ const Value t241959[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(837), {Value(1.0)})}; invoke(t241958, NM(910), SITE(157660), t241959, uint32_t(5)); }); });
(void)({ const Value t241960 = p_94872; ({ const Value t241961[] = {Value(0.18), Value(0.335), Value(0.012), TX(14898)}; invoke(t241960, NM(94), SITE(157661), t241961, uint32_t(4)); }); });
return undefined;
}
// under8 150334
Value w17491(const Call& c) { (void)c;     Value p_94890 = c[0]; 
return ({ const Value t241996 = listed({listed({Value(0.5), TX(3813), TX(14902)}), listed({Value(0.72), TX(14903), TX(14904)}), listed({Value(0.94), TX(3918), TX(14905)})}); ({ const Value t241997[] = {Value(function(w17492, "", 2, {p_94890}, 2))}; invoke(t241996, NM(12), SITE(157677), t241997, uint32_t(1)); }); });
}
// at 151062
Value w17569(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95088 = c.fn->held_()[0]; const Value t0_95090 = c.fn->held_()[1];  Value t_95091 = c[0]; 
return made(SHAPE(2436), {({ const Value t242588 = w_95088; ({ const Value t242589[] = {t_95091}; invoke(t242588, NM(6), SITE(158103), t242589, uint32_t(1)); }); }), made(SHAPE(2437), {Value(less(t_95091, add(t0_95090, Value(0.4)), 3))}), made(SHAPE(2438), {Value((less(t_95091, add(t0_95090, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_95091, add(t0_95090, Value(0.4)), 0) ? ({ double t242591 = ((-0.24) * num(({ const Value t242590[] = {Value((num(t_95091) / num(t0_95090)))}; call(G.clamp37_4720, undefined, t242590, uint32_t(1)); }))); (t242591 + (0.012 * std::sin((num(t_95091) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t242592[] = {t_95091, add(t0_95090, Value(0.4)), add(t0_95090, Value(2.0))}; call(G.S18_4725, undefined, t242592, uint32_t(3)); }))))))})});
}
// at 151126
Value w17592(const Call& c) { (void)c;   const Value h4_95145 = c.fn->held_()[0]; const Value g_95144 = c.fn->held_()[1];  Value t_95147 = c[0]; 
return made(SHAPE(2426), {({ const Value t242780 = h4_95145; ({ const Value t242781[] = {t_95147}; invoke(t242780, NM(6), SITE(158234), t242781, uint32_t(1)); }); }), listed({({ const Value t242782 = g_95144; ({ const Value t242783[] = {t_95147}; invoke(t242782, NM(6), SITE(158235), t242783, uint32_t(1)); }); })})});
}
// wiper 151685
Value w17686(const Call& c) { Globals& G = *now_; (void)c;     Value p_95409 = c[0]; Value G15_95410 = c[1]; 
Value w_95411 = ({ const Value t243530[] = {G15_95410}; call(G.screen4_4791, undefined, t243530, uint32_t(1)); });
(void)({ const Value t243531 = p_95409; ({ const Value t243532[] = {element(w_95411, 0.0), element(w_95411, 1.0), Value(function(w17687, "", 1, {}, 2)), Value((-num(element(w_95411, 2.0))))}; invoke(t243531, NM(410), SITE(158664), t243532, uint32_t(4)); }); });
return undefined;
}
// play 151693
Value w17689(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95413 = c.fn->held_()[0];  Value c2_95414 = c[0]; 
const Value t243537 = c2_95414; needObject(t243537); Value P14_95415 = get(t243537, NM(614), SITE(158666)); Value G15_95416 = get(t243537, NM(404), SITE(158667)); Value v_95417 = ({ const Value t243538[] = {d_95413}; call(G.kin2_4777, undefined, t243538, uint32_t(1)); }); Value who4_95418 = (truthy(v_95417) ? TX(2639) : TX(2620)); double a2_95419 = ({ Value t243539 = add(get(P14_95415, NM(108), SITE(158668)), Value(0.35)); Jmin(num(t243539), (num(get(P14_95415, NM(272), SITE(158669))) - 2.0)); }); Value y_95420 = ({ const Value t243540[] = {TX(2726), Value((a2_95419 + 0.9))}; construct(G.Way2_4614, t243540, uint32_t(2)); }); Value z_95421 = ({ const Value t243541[] = {who4_95418, add(get(P14_95415, NM(272), SITE(158670)), Value(0.5))}; construct(G.Way2_4614, t243541, uint32_t(2)); });
(void)({ const Value t243542 = y_95420; ({ const Value t243543[] = {Value((-1.0))}; invoke(t243542, NM(625), SITE(158671), t243543, uint32_t(1)); }); });
Value L2_95422 = (truthy(v_95417) ? listed({TX(4110), TX(4113), TX(4118)}) : listed({TX(4115)}));
(void)({ const Value t243554 = ({ const Value t243552 = ({ const Value t243550 = ({ const Value t243548 = ({ const Value t243546 = ({ const Value t243544 = z_95421; ({ const Value t243545[] = {Value((a2_95419 + 1.5)), Value(1.6)}; invoke(t243544, NM(898), SITE(158672), t243545, uint32_t(2)); }); }); ({ const Value t243547[] = {Value((-1.0))}; invoke(t243546, NM(625), SITE(158673), t243547, uint32_t(1)); }); }); ({ const Value t243549[] = {TX(48), Value((truthy(v_95417) ? 3.4 : 4.2))}; invoke(t243548, NM(902), SITE(158674), t243549, uint32_t(2)); }); }); ({ const Value t243551[] = {(truthy(v_95417) ? TX(782) : TX(459)), Value(3.0)}; invoke(t243550, NM(902), SITE(158675), t243551, uint32_t(2)); }); }); ({ const Value t243553[] = {TX(806), Value(3.4)}; invoke(t243552, NM(902), SITE(158676), t243553, uint32_t(2)); }); }); invoke(t243554, NM(65), SITE(158677), nullptr, uint32_t(0)); });
Value out8_95423 = ({ const Value t243555[] = {TX(2726), Value((a2_95419 + 0.45))}; construct(G.Way2_4614, t243555, uint32_t(2)); });
(void)({ const Value t243564 = ({ const Value t243562 = ({ const Value t243560 = ({ const Value t243558 = ({ const Value t243556 = out8_95423; ({ const Value t243557[] = {Value(1.0)}; invoke(t243556, NM(625), SITE(158678), t243557, uint32_t(1)); }); }); ({ const Value t243559[] = {TX(752), Value(4.4)}; invoke(t243558, NM(902), SITE(158679), t243559, uint32_t(2)); }); }); ({ const Value t243561[] = {TX(978), Value(3.0)}; invoke(t243560, NM(902), SITE(158680), t243561, uint32_t(2)); }); }); ({ const Value t243563[] = {TX(931), Value(5.0)}; invoke(t243562, NM(902), SITE(158681), t243563, uint32_t(2)); }); }); invoke(t243564, NM(65), SITE(158682), nullptr, uint32_t(0)); });
double len_95424 = (truthy(v_95417) ? 11.6 : 7.2);
return made(SHAPE(877), {Value(len_95424), Value(function(w17690, "view", 1, {Value(a2_95419)}, 2)), ({ const Value t243565 = L2_95422; ({ const Value t243566[] = {Value(function(w17691, "", 2, {who4_95418}, 2))}; invoke(t243565, NM(41), SITE(158683), t243566, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), Value(len_95424)})}), Value(function(w17692, "at", 1, {out8_95423, z_95421}, 2))});
}
// at 153295
Value w17811(const Call& c) { (void)c;   const Value w_95721 = c.fn->held_()[0]; const Value c2_95720 = c.fn->held_()[1];  Value t_95722 = c[0]; 
Value m3_95723 = ({ const Value t244085 = w_95721; ({ const Value t244086[] = {t_95722}; invoke(t244085, NM(6), SITE(159038), t244086, uint32_t(1)); }); });
if (less(t_95722, Value(7.0), 0)) {
(void)({ Value t244088 = get(m3_95723, NM(614), SITE(159039)); ({ const double t244087 = (0.55 + (0.2 * std::sin((num(t_95722) * 1.6)))); set(t244088, NM(578), Value(t244087), SITE(159040)); t244087; }); });
}
return made(SHAPE(2467), {m3_95723, made(SHAPE(2468), {Value(less(t_95722, Value(6.6), 1))}), (less(t_95722, Value(6.6), 0) ? listed({add(get(get(c2_95720, NM(614), SITE(159041)), NM(426), SITE(159042)), Value(0.2)), Value(1.75)}) : null)});
}
// function 153384
Value w17838(const Call& c) { (void)c;   const Value front6_95801 = c.fn->held_()[0]; const Value gone2_95802 = c.fn->held_()[1];  Value q3_95805 = c[0]; 
return Value((({ Value t244277 = element(q3_95805, 0.0); less(t244277, Value((num(front6_95801) - 0.1)), 0); }) && ({ Value t244278 = element(q3_95805, 0.0); less(t244278, add(gone2_95802, Value(0.3)), 1); })));
}
// function 153552
Value w17889(const Call& c) { (void)c;      
return Value(1.0);
}
// wetOf 153582
Value w17908(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_95963 = c[0]; Value w_95964 = c[1]; 
double r_95965 = Jmod(std::fabs((std::sin(((num(stamp3_95963) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_95966 = ({ const Value t244663[] = {w_95964}; call(G.season4_4866, undefined, t244663, uint32_t(1)); });
return Value((equal(z_95966, TX(3807)) ? ((r_95965 < 0.3) ? 2.0 : ((r_95965 < 0.45) ? 1.0 : ((r_95965 < 0.55) ? 3.0 : 0.0))) : (equal(z_95966, TX(3809)) ? ((r_95965 < 0.14) ? 1.0 : 0.0) : ((r_95965 < 0.34) ? 1.0 : ((r_95965 < 0.44) ? 3.0 : 0.0)))));
}
// part 153723
Value w17921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_95991 = c[0]; 
return ({ const Value t244756 = get(self, NM(903), SITE(159605)); const Value t244757 = k_95991; Value t244755 = element(t244756, t244757); if (!truthy(t244755)) { t244755 = ({ const Value t244758 = self; ({ const Value t244759[] = {get(self, NM(41), SITE(159606)), element(get(get(self, NM(41), SITE(159607)), NM(511), SITE(159608)), k_95991), k_95991}; invoke(t244758, NM(1023), SITE(159609), t244759, uint32_t(3)); }); }); put(t244756, t244757, t244755); } t244755; });
}
// quiet2 153889
Value w17936(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t244968[] = {G.soon_4881}; call(global(NM(1195), SITE(159788)), undefined, t244968, uint32_t(1)); });
(void)(G.until_4880 = Value(0.0));
(void)({ const Value t244969 = G.voice2_4879; invoke(t244969, NM(924), SITE(159789), nullptr, uint32_t(0)); });
return undefined;
}
// function 154172
Value w17973(const Call& c) { (void)c;   const Value v_96154 = c.fn->held_()[0]; const Value s2_96159 = c.fn->held_()[1]; const Value g_96157 = c.fn->held_()[2]; const Value p_96158 = c.fn->held_()[3];   
(void)({ const bool t245297 = true; set(v_96154, NM(908), Value(t245297), SITE(160071)); t245297; });
for (Walk t245298(listed({s2_96159, g_96157, p_96158})); t245298.next();) { Value q2_96165 = t245298.now();
{ try {
(void)({ Value t245301; t245301 = ({ const Value t245302 = q2_96165; if (t245302.none()) goto L245300; invoke(t245302, NM(3371), SITE(160072), nullptr, uint32_t(0)); }); L245300: t245301; });
}
 catch (Thrown& t245299) { (void)t245299; 
} }
}
return undefined;
}
// shows 154977
Value w18104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96540 = c[0]; 
return ({ const Value t246752 = ({ const bool t246751 = equal(({ Value t246746; t246746 = ({ const Value t246747 = v_96540; if (t246747.none()) goto L246745; get(t246747, NM(1881), SITE(161540)); }); L246745: t246746; }), TX(185)); t246751 ? Value(t246751) : ({ Value t246749; t246749 = ({ const Value t246750 = v_96540; if (t246750.none()) goto L246748; get(t246750, NM(398), SITE(161541)); }); L246748: t246749; }); }); !truthy(t246752) ? t246752 : Value(!looseEqual(get(v_96540, NM(92), SITE(161542)), null)); });
}
// S24 155111
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value t_96613 = c[0]; Value a2_96614 = c[1]; Value b_96615 = c[2]; 
return ({ const Value t247017[] = {Value(({ double t247018 = (num(t_96613) - num(a2_96614)); (t247018 / (num(b_96615) - num(a2_96614))); }))}; call(G.ease21_4915, undefined, t247017, uint32_t(1)); });
}
// function 155769
Value w18237(const Call& c) { (void)c;   const Value q2_96860 = c.fn->held_()[0];  Value c2_96861 = c[0]; 
return Value(({ Value t247550 = get(c2_96861, NM(92), SITE(162230)); equal(t247550, get(q2_96860, NM(92), SITE(162231))); }));
}
// posts 156307
Value w18311(const Call& c) { (void)c;     Value l_97206 = c[0]; 
return ({ const Value t248311 = l_97206; ({ const Value t248312[] = {Value(function(w18312, "", 1, {}, 2))}; invoke(t248311, NM(41), SITE(162636), t248312, uint32_t(1)); }); });
}
// function 157419
Value w18447(const Call& c) { Globals& G = *now_; (void)c;   const double w_97776 = num(c.fn->held_()[0]); const double h4_97777 = num(c.fn->held_()[1]); const double mouth2_97780 = num(c.fn->held_()[2]);  Value p2_97810 = c[0]; 
(void)({ const Value t250039 = p2_97810; ({ const Value t250040[] = {listed({listed({Value(((-w_97776) / 2.0)), Value((h4_97777 / 2.0))}), listed({Value((w_97776 / 2.0)), Value((h4_97777 / 2.0))}), listed({Value(((w_97776 / 2.0) - 0.012)), Value((((h4_97777 / 2.0) - 0.02) + (0.055 * mouth2_97780)))}), listed({Value((((-w_97776) / 2.0) + 0.012)), Value((((h4_97777 / 2.0) - 0.02) + (0.055 * mouth2_97780)))})}), ((mouth2_97780 > 0.4) ? TX(15588) : TX(15589)), Value(1.0), Value(0.0011)}; invoke(t250039, NM(584), SITE(164068), t250040, uint32_t(4)); }); });
(void)({ const Value t250041 = p2_97810; ({ const Value t250042[] = {listed({listed({Value((((-w_97776) / 2.0) + 0.01)), Value((((-h4_97777) / 2.0) + 0.02))}), listed({Value((((-w_97776) / 2.0) + 0.034)), Value((((-h4_97777) / 2.0) + 0.004))})}), TX(15590), Value(0.0012)}; invoke(t250041, NM(168), SITE(164069), t250042, uint32_t(3)); }); });
(void)({ const Value t250043 = p2_97810; ({ const Value t250044[] = {listed({listed({Value(((w_97776 / 2.0) - 0.03)), Value(((h4_97777 / 2.0) - 0.03))}), listed({Value(((w_97776 / 2.0) - 0.008)), Value(((h4_97777 / 2.0) - 0.05))})}), TX(15591), Value(0.0012)}; invoke(t250043, NM(168), SITE(164070), t250044, uint32_t(3)); }); });
(void)({ const Value t250045 = p2_97810; ({ const Value t250046[] = {listed({listed({Value((((-w_97776) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_97776 / 2.0) - 0.004)), Value((-0.016))})}), TX(15592), Value(0.003)}; invoke(t250045, NM(168), SITE(164071), t250046, uint32_t(3)); }); });
(void)({ const Value t250047 = p2_97810; ({ const Value t250048[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(15593), Value(0.0016)}; invoke(t250047, NM(599), SITE(164072), t250048, uint32_t(7)); }); });
(void)({ const Value t250049[] = {p2_97810, TX(3831), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(15594), Value(0.0021)}; call(G.hand3_5043, undefined, t250049, uint32_t(7)); });
return undefined;
}
// reach 157726
Value w18493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97960 = c[0]; Value a2_97961 = c[1]; 
const Value t250325 = listOf(({ const Value t250324 = ({ Value t250323 = G.SLEEVE_5064; element(t250323, get(a2_97961, NM(889), SITE(164280))); }); truthy(t250324) ? t250324 : G.YOU_5065; })); Value cloth4_97962 = element(t250325, 0.0); Value cuff2_97963 = element(t250325, 1.0); Value skin3_97964 = (equal(get(a2_97961, NM(889), SITE(164281)), TX(3318)) ? TX(15621) : TX(3887)); bool oil3_97965 = equal(cloth4_97962, TX(15610));
if (equal(get(a2_97961, NM(479), SITE(164282)), TX(62))) {
(void)({ const Value t250326 = self; ({ const Value t250327[] = {p_97960, Value((num(get(a2_97961, NM(0), SITE(164283))) - 0.03)), Value((num(get(a2_97961, NM(33), SITE(164284))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t250326, NM(129), SITE(164285), t250327, uint32_t(5)); }); });
}
if (equal(get(a2_97961, NM(479), SITE(164286)), TX(2004))) {
(void)({ const Value t250328 = self; ({ const Value t250329[] = {p_97960, Value((num(get(a2_97961, NM(0), SITE(164287))) - 0.03)), Value((num(get(a2_97961, NM(33), SITE(164288))) - 0.06))}; invoke(t250328, NM(921), SITE(164289), t250329, uint32_t(3)); }); });
}
if (equal(get(a2_97961, NM(479), SITE(164290)), TX(4368))) {
{
(void)({ const Value t250330 = p_97960; ({ const Value t250331[] = {Value((num(get(a2_97961, NM(0), SITE(164291))) - 0.004)), Value((num(get(a2_97961, NM(33), SITE(164292))) - 0.008)), Value(0.0125), TX(4027)}; invoke(t250330, NM(94), SITE(164293), t250331, uint32_t(4)); }); });
(void)({ const Value t250332 = p_97960; ({ const Value t250333[] = {Value((num(get(a2_97961, NM(0), SITE(164294))) - 0.004)), Value((num(get(a2_97961, NM(33), SITE(164295))) - 0.008)), Value(0.0085), Value(0.0), TX(15622), Value(0.0014)}; invoke(t250332, NM(94), SITE(164296), t250333, uint32_t(6)); }); });
}
}
(void)({ const Value t250334 = p_97960; ({ const Value t250335[] = {get(a2_97961, NM(0), SITE(164297)), get(a2_97961, NM(33), SITE(164298)), Value(function(w18494, "", 1, {skin3_97964, Value(oil3_97965), cloth4_97962, cuff2_97963, a2_97961}, 2)), Value(0.3)}; invoke(t250334, NM(410), SITE(164299), t250335, uint32_t(4)); }); });
return undefined;
}
// make6 158122
Value f18545(double w_98139, double h4_98140) { 
Value c2_98148 = ({ const Value t250942 = global(NM(31), SITE(164707)); ({ const Value t250943[] = {TX(310)}; invoke(t250942, NM(604), SITE(164708), t250943, uint32_t(1)); }); });
(void)({ const double t250944 = w_98139; set(c2_98148, NM(51), Value(t250944), SITE(164709)); t250944; });
(void)({ const double t250945 = h4_98140; set(c2_98148, NM(344), Value(t250945), SITE(164710)); t250945; });
return c2_98148;
}
// function 158134
Value w18548(const Call& c) { (void)c;   const Value z_98154 = c.fn->held_()[0];  Value o2_98162 = c[0]; 
return ({ Value t250954 = ({ Value t250953 = element(z_98154, o2_98162); add(t250953, element(z_98154, add(o2_98162, Value(1.0)))); }); add(t250954, element(z_98154, add(o2_98162, Value(2.0)))); });
}
// over 158609
Value w18610(const Call& c) { Globals& G = *now_; (void)c;   const double V3_98479 = num(c.fn->held_()[0]);  Value p_98500 = c[0]; Value t_98501 = c[1]; 
double g_98502 = (0.35 + (0.65 * num(({ const Value t251685[] = {Value((0.5 + (0.5 * num(({ const Value t251686[] = {Value(((num(t_98501) * 6.2) - 1.2))}; call(G.sin9_5100, undefined, t251686, uint32_t(1)); }))))), Value(1.0), ({ const Value t251687[] = {t_98501, Value(8.0), Value(8.55)}; call(G.st3_5052, undefined, t251687, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251685, uint32_t(3)); }))));
(void)({ const Value t251688 = p_98500; ({ const Value t251689[] = {Value((V3_98479 + 0.03)), Value(1.21), Value(0.055), glue({TX(15789), Value(g_98502), TX(76)}), Value(0.0)}; invoke(t251688, NM(94), SITE(165088), t251689, uint32_t(5)); }); });
(void)({ const Value t251690 = p_98500; ({ const Value t251691[] = {Value((V3_98479 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_98502))}; invoke(t251690, NM(288), SITE(165089), t251691, uint32_t(5)); }); });
(void)({ const Value t251692 = p_98500; ({ const Value t251693[] = {Value(V3_98479), Value(0.74), Value(0.07), Value(0.36), TX(15790), Value(0.0)}; invoke(t251692, NM(108), SITE(165090), t251693, uint32_t(6)); }); });
(void)({ const Value t251694 = p_98500; ({ const Value t251695[] = {Value(V3_98479), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t251694, NM(288), SITE(165091), t251695, uint32_t(5)); }); });
for (Walk t251696(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t251696.next();) { const Value t251697 = listOf(t251696.now()); Value a2_98503 = element(t251697, 0.0); Value b_98504 = element(t251697, 1.0);
{
double u_98505 = ((num(t_98501) - num(a2_98503)) / 1.5);
if (((u_98505 > 0.0) && (u_98505 < 1.0))) {
{
Value x_98506 = (less(b_98504, Value(0.0), 1) ? ({ const Value t251698[] = {Value((-3.0)), Value(14.0), Value(u_98505)}; call(G.mix38_5097, undefined, t251698, uint32_t(3)); }) : ({ const Value t251699[] = {Value(14.0), Value((-3.0)), Value(u_98505)}; call(G.mix38_5097, undefined, t251699, uint32_t(3)); }));
double z_98507 = (1.0 - num(({ const Value t251700[] = {Value((((num(add(x_98506, Value((num(b_98504) * 2.2)))) - V3_98479) + 0.7) / 0.6))}; call(G.clamp50_5096, undefined, t251700, uint32_t(1)); })));
(void)({ const Value t251701 = p_98500; ({ const Value t251702[] = {add(x_98506, Value((num(b_98504) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_98507)), Value(1.0)}; invoke(t251701, NM(288), SITE(165092), t251702, uint32_t(6)); }); });
(void)({ const Value t251703 = p_98500; ({ const Value t251704[] = {add(x_98506, Value((num(b_98504) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_98507))}; invoke(t251703, NM(288), SITE(165093), t251704, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// back 158788
Value w18638(const Call& c) { Globals& G = *now_; (void)c;     Value p_98561 = c[0]; Value w_98562 = c[1]; Value h4_98563 = c[2]; 
(void)({ const Value t251856 = p_98561; ({ const Value t251857[] = {Value((-0.1)), Value(0.0), add(w_98562, Value(0.2)), add(h4_98563, Value(0.1)), TX(15818), Value(0.0)}; invoke(t251856, NM(108), SITE(165153), t251857, uint32_t(6)); }); });
(void)({ const Value t251858 = p_98561; ({ const Value t251859[] = {Value((-0.1)), Value(0.0), add(w_98562, Value(0.2)), Value(0.8), TX(15819), Value(0.0)}; invoke(t251858, NM(108), SITE(165154), t251859, uint32_t(6)); }); });
(void)({ const Value t251860 = p_98561; ({ const Value t251861[] = {Value((-0.1)), Value(0.8), add(w_98562, Value(0.2)), Value(0.03), TX(15820), Value(0.0)}; invoke(t251860, NM(108), SITE(165155), t251861, uint32_t(6)); }); });
{ double a2_98564 = 0.4;
for (; less(Value(a2_98564), w_98562, 0); (void)(a2_98564 = (a2_98564 + 1.2))) {
(void)({ const Value t251863 = p_98561; ({ const Value t251864[] = {listed({listed({Value(a2_98564), Value(0.83)}), listed({Value(a2_98564), h4_98563})}), TX(15821), Value(0.01)}; invoke(t251863, NM(168), SITE(165156), t251864, uint32_t(3)); }); });
} }
(void)({ const Value t251865 = p_98561; ({ const Value t251866[] = {Value(0.5), Value(1.05), Value(function(w18639, "", 1, {}, 2))}; invoke(t251865, NM(410), SITE(165157), t251866, uint32_t(3)); }); });
(void)({ const Value t251867 = p_98561; ({ const Value t251868[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(15822), G.INK21_5095, Value(0.01)}; invoke(t251867, NM(108), SITE(165158), t251868, uint32_t(7)); }); });
(void)({ const Value t251869 = p_98561; ({ const Value t251870[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(15776), Value(0.014)}; invoke(t251869, NM(168), SITE(165159), t251870, uint32_t(3)); }); });
(void)({ const Value t251871 = p_98561; ({ const Value t251872[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6491), Value(0.008)}; invoke(t251871, NM(168), SITE(165160), t251872, uint32_t(3)); }); });
(void)({ const Value t251873 = p_98561; ({ const Value t251874[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6491), Value(0.008)}; invoke(t251873, NM(168), SITE(165161), t251874, uint32_t(3)); }); });
(void)({ const Value t251875[] = {p_98561, w_98562, TX(15823), Value(0.06)}; call(G.tarmac2_5116, undefined, t251875, uint32_t(4)); });
return undefined;
}
// over 159520
Value w18764(const Call& c) { (void)c;     Value p_98886 = c[0]; 
(void)({ const Value t252797 = p_98886; ({ const Value t252798[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1692), Value(0.015)}; invoke(t252797, NM(168), SITE(165503), t252798, uint32_t(3)); }); });
(void)({ const Value t252799 = p_98886; ({ const Value t252800[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t252799, NM(288), SITE(165504), t252800, uint32_t(5)); }); });
(void)({ const Value t252801 = p_98886; ({ const Value t252802[] = {Value(3.3), Value(1.94), Value(0.055), TX(15939), Value(0.0)}; invoke(t252801, NM(94), SITE(165505), t252802, uint32_t(5)); }); });
return undefined;
}
// function 159901
Value w18836(const Call& c) { (void)c;   const double id_99026 = num(c.fn->held_()[0]);  Value l_99030 = c[0]; 
return Value(equal(get(l_99030, NM(1), SITE(165952)), Value(id_99026)));
}
// under9 160451
Value w18988(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5175, NM(2191), SITE(167169))) ? TX(26) : ({ const Value t254443 = ({ Value t254441; t254441 = get(({ const Value t254442 = G.place7_5176; if (t254442.none()) goto L254440; get(t254442, NM(342), SITE(167167)); }), NM(179), SITE(167168)); L254440: t254441; }); truthy(t254443) ? t254443 : TX(26); }));
}
// nosNow 161101
Value w19035(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254845 = call(G.nosOn_5219, undefined, nullptr, uint32_t(0)); !truthy(t254845) ? t254845 : Value(less(get(G.S36_5175, NM(1785), SITE(167530)), Value(0.5), 1)); });
}
// slide2 161659
Value w19142(const Call& c) { (void)c;     Value k_99499 = c[0]; Value n3_99500 = c[1]; Value v_99501 = c[2]; Value hi_99502 = c[3]; Value t255248 = c[4]; if (t255248.undef()) t255248 = TX(26); Value note2_99503 = t255248; 
return glue({TX(13468), n3_99500, TX(13469), k_99499, TX(16356), k_99499, TX(16357), hi_99502, TX(13473), Value((less(hi_99502, Value(5.0), 1) ? 0.1 : 0.02)), TX(13496), v_99501, TX(16358), note2_99503, TX(13477)});
}
// tank 162153
Value w19256(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5175, NM(910), SITE(168611)), NM(1973), SITE(168612)), NM(260), SITE(168613));
}
// function 162156
Value w19260(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2639), {get(G.S36_5175, NM(703), SITE(168618))});
}
// levelName 162222
Value w19269(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256016[] = {get(G.S36_5175, NM(401), SITE(168633)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.levelName_3786, undefined, t256016, uint32_t(2)); });
}
// back 162435
Value w19351(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5175, NM(2230), SITE(168807))) && !truthy(G.sheet8_5305))) {
return undefined;
}
if (truthy(G.sheet8_5305)) {
(void)f5690(G.sheet8_5305, undefined);
} else {
if (truthy(call(G.open8_5357, undefined, nullptr, uint32_t(0)))) {
(void)f5669(false);
} else {
if (truthy(call(G.ended_5211, undefined, nullptr, uint32_t(0)))) {
return ({ f5669(true); (({ const Value t256245[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256245, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t256247 = equal(get(G.S36_5175, NM(296), SITE(168808)), TX(4444)); !t256247 ? Value(t256247) : ({ const Value t256246 = G.career_5355; invoke(t256246, NM(513), SITE(168809), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t256248[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256248, uint32_t(1)); });
} else {
(void)f5697(get(G.S36_5175, NM(1000), SITE(168810)));
}
}
}
}
(void)({ const Value t256249[] = {null}; call(G.point_5362, undefined, t256249, uint32_t(1)); });
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)w86, "leafwork.js:31 function"},
{(const void*)f138, "waterface.js:8 lane"},
{(const void*)f184, "germanydom.js:13 tower"},
{(const void*)w288, "road.js:124 function"},
{(const void*)f411, "road.js:220 heavens"},
{(const void*)w539, "figure.js:193 gascan"},
{(const void*)w566, "figure.js:197 handfan"},
{(const void*)w584, "figure.js:198 flute"},
{(const void*)w607, "figure.js:200 jerry"},
{(const void*)f610, "fauna.js:126 kin"},
{(const void*)w684, "wildkin.js:99 function"},
{(const void*)w1068, "stationwild.js:19 function"},
{(const void*)g1079, "stationwild.js:23 function"}, {(const void*)w1079, "stationwild.js:23 function"},
{(const void*)w1228, "stationrest.js:56 function"},
{(const void*)g1275, "stationrest.js:74 function"}, {(const void*)w1275, "stationrest.js:74 function"},
{(const void*)g1340, "stationplays.js:42 rider2"}, {(const void*)w1340, "stationplays.js:42 rider2"},
{(const void*)f1530, "carart.js:1192 at14"},
{(const void*)f1563, "carart.js:1286 at14"},
{(const void*)f1613, "carart.js:1378 kits"},
{(const void*)w1713, "weatherview.js:22 function"},
{(const void*)w1732, "shopwrecks.js:42 function"},
{(const void*)w1832, "roadpaint.js:64 function"},
{(const void*)f1879, "roadpaint.js:106 pole2"},
{(const void*)w1956, "roadview.js:330 function"},
{(const void*)f2052, "roadview.js:502 h5"},
{(const void*)f2151, "roadview.js:718 H6"},
{(const void*)w2229, "roadview.js:303 function"},
{(const void*)f2271, "roadview.js:758 edge5"},
{(const void*)f2446, "nevadaland.js:164 stucco"},
{(const void*)w2653, "asiaview.js:135 function"},
{(const void*)f2710, "asiaplaces.js:59 open10"},
{(const void*)f2719, "asiaplaces.js:77 over11"}, {(const void*)w2719, "asiaplaces.js:77 over11"},
{(const void*)w2770, "africaplaces.js:73 function"},
{(const void*)f2804, "floridaview.js:76 coastline"},
{(const void*)f2819, "floridaview.js:109 grass"},
{(const void*)w2848, "floridaview.js:331 function"},
{(const void*)f2864, "floridaplaces.js:63 done2"},
{(const void*)f2902, "floridacity.js:28 r"},
{(const void*)f2915, "moonlock.js:42 stop2"},
{(const void*)f2977, "mooncity.js:62 r"},
{(const void*)f3053, "mooncity.js:140 flood"}, {(const void*)w3053, "mooncity.js:140 flood"},
{(const void*)w3065, "mooncity.js:150 function"},
{(const void*)f3245, "dreamview.js:45 tar3"}, {(const void*)w3245, "dreamview.js:45 tar3"},
{(const void*)f3257, "dreamview.js:87 Hs"},
{(const void*)f3342, "japantokyo.js:71 half5"},
{(const void*)w3378, "japantokyo.js:138 function"},
{(const void*)f3577, "stamps.js:64 sum5"},
{(const void*)f3633, "portal.js:29 mouths"},
{(const void*)f3758, "stop.js:46 h4"},
{(const void*)w3782, "form3.js:62 function"},
{(const void*)f3826, "form3.js:137 at_"},
{(const void*)f3873, "form3.js:153 b1"},
{(const void*)w3920, "houses.js:34 body"},
{(const void*)f4018, "lines.js:23 spot6"},
{(const void*)f4070, "wetland.js:14 q2"},
{(const void*)f4151, "solid.js:21 plain8"},
{(const void*)f4152, "solid.js:22 out8"},
{(const void*)w4153, "solid.js:22 function"},
{(const void*)w4158, "solid.js:23 front"},
{(const void*)w4205, "solid.js:64 function"},
{(const void*)w4266, "solid.js:109 function"},
{(const void*)w4273, "solid.js:117 function"},
{(const void*)w4340, "traffic.js:350 function"},
{(const void*)f4443, "scene.js:231 y"},
{(const void*)f4480, "garage.js:5 wide4"},
{(const void*)w4513, "ground.js:23 function"},
{(const void*)w4517, "ground.js:30 function"},
{(const void*)f4624, "builder.js:59 restOf"},
{(const void*)w4736, "career.js:471 function"},
{(const void*)w4742, "career.js:498 function"},
{(const void*)w4810, "career.js:790 function"},
{(const void*)f4814, "career.js:795 finishLadder"},
{(const void*)w4893, "shopyard.js:8 function"},
{(const void*)w4970, "shopmarta.js:19 function"},
{(const void*)w5045, "shopollie.js:70 function"},
{(const void*)w5118, "shopdrive.js:39 function"},
{(const void*)w5163, "shophome.js:57 function"},
{(const void*)w5191, "shophome.js:68 function"},
{(const void*)w5219, "shopshed.js:23 function"},
{(const void*)f5276, "shopshed.js:189 folds2"}, {(const void*)w5276, "shopshed.js:189 folds2"},
{(const void*)w5299, "shopshed.js:219 function"},
{(const void*)w5415, "shoppaint.js:58 function"},
{(const void*)w5416, "shoppaint.js:65 function"},
{(const void*)w5427, "shopacts.js:23 function"},
{(const void*)f5524, "shoplife.js:71 visit2"},
{(const void*)w5632, "shopfilm.js:52 function"},
{(const void*)f5637, "tin.js:18 planOf"},
{(const void*)f5703, "main.js:412 fuelOff"},
{(const void*)w5885, "draw.js:59 layer"},
{(const void*)w5893, "draw.js:96 metric"},
{(const void*)w5951, "draw.js:209 draw"},
{(const void*)w6069, "dials2.js:237 max"},
{(const void*)w6153, "dials2.js:431 function"},
{(const void*)w6243, "dials.js:180 live"},
{(const void*)w6265, "dials.js:247 pos"},
{(const void*)w6268, "dials.js:256 live"},
{(const void*)w6382, "dials.js:415 back"},
{(const void*)w6433, "sightnames.js:48 function"},
{(const void*)w6442, "many.js:27 townAt"},
{(const void*)w6479, "form.js:44 setTransform"},
{(const void*)w6549, "germanyview.js:88 over"},
{(const void*)w6565, "germanyview.js:126 schnucken"},
{(const void*)w6758, "alpsview.js:158 photo"},
{(const void*)w6812, "germanysights.js:97 function"},
{(const void*)w6863, "germanyland.js:15 port"},
{(const void*)w7030, "europe.js:14 heather"},
{(const void*)w7035, "europe.js:23 juniper"},
{(const void*)w7153, "roadfast.js:46 hunt"},
{(const void*)w7163, "roadfast.js:60 function"},
{(const void*)f7266, "roadroom.js:57 at14"},
{(const void*)w7284, "roadhand.js:41 band"},
{(const void*)w7361, "figure.js:6 mid2"},
{(const void*)w7410, "figure.js:59 fiddle"},
{(const void*)w7506, "fauna.js:114 function"},
{(const void*)w7591, "roadside.js:92 bays"},
{(const void*)w7633, "stationroom.js:22 function"},
{(const void*)w7637, "stationroom.js:24 function"},
{(const void*)w7692, "roadstop.js:125 berth"},
{(const void*)w7694, "roadstop.js:126 function"},
{(const void*)w7720, "roadstop.js:180 behind"},
{(const void*)g7744, "stationlocal.js:9 function"}, {(const void*)w7744, "stationlocal.js:9 function"},
{(const void*)g7746, "stationlocal.js:10 function"}, {(const void*)w7746, "stationlocal.js:10 function"},
{(const void*)g7855, "stationplays.js:104 function"}, {(const void*)w7855, "stationplays.js:104 function"},
{(const void*)w7935, "stationlife.js:87 enter"},
{(const void*)w7985, "stationlife.js:142 function"},
{(const void*)w7986, "stationlife.js:143 end"},
{(const void*)w8017, "stationlife.js:175 function"},
{(const void*)w8078, "stationlife.js:246 packets"},
{(const void*)w8099, "stationlife.js:256 box"},
{(const void*)w8232, "paint.js:82 function"},
{(const void*)f8276, "carart.js:1293 f3"},
{(const void*)w8299, "carart.js:1332 vivid"},
{(const void*)w8353, "shopthings.js:1 jacket"},
{(const void*)w8387, "roadage.js:50 keep"},
{(const void*)w8438, "roadage.js:107 function"},
{(const void*)w8560, "clouds.js:123 byHand"},
{(const void*)f8721, "weatherview.js:83 lay2"},
{(const void*)w8729, "weatherview.js:89 puddles"},
{(const void*)w8861, "shopthings.js:139 lamp3"},
{(const void*)w8908, "shopwrecks.js:107 plan"},
{(const void*)w8941, "roaddust.js:42 function"},
{(const void*)w9050, "roadview.js:117 function"},
{(const void*)w9052, "roadview.js:121 topOf"},
{(const void*)f9080, "alpssights.js:15 leaf4"},
{(const void*)w9098, "alpssights.js:44 woodbridge"},
{(const void*)w9204, "alpsland.js:17 near23"},
{(const void*)w9247, "alpsregions.js:7 function"},
{(const void*)w9267, "alpslittles.js:4 warm5"},
{(const void*)w9438, "nevadaview.js:231 pinnacle"},
{(const void*)f9451, "nevadaview.js:254 d"},
{(const void*)f9507, "nevadaview.js:341 mat5"},
{(const void*)w9517, "nevadaland.js:6 function"},
{(const void*)w9538, "nevadaland.js:28 jeffrey"},
{(const void*)w9675, "nevadasights.js:47 natbridge"},
{(const void*)w9820, "nevadalittles.js:51 campfire"},
{(const void*)f9837, "nevadalittles.js:75 h4"},
{(const void*)w9882, "nevadalittles.js:128 snowboarders"},
{(const void*)f9967, "nevadacity.js:65 dep"},
{(const void*)w9977, "nevadacity.js:84 function"},
{(const void*)w10208, "africaview.js:13 ripple"},
{(const void*)w10251, "africaview.js:54 bathing"},
{(const void*)w10261, "africaview.js:61 tea"},
{(const void*)w10342, "africamarket.js:17 cloth"},
{(const void*)w10378, "africamarket.js:43 function"},
{(const void*)w10400, "asiaview.js:9 dayOf"},
{(const void*)w10450, "asiaview.js:77 sheen"},
{(const void*)w10540, "asiaview.js:350 fallen"},
{(const void*)w10595, "asiaplaces.js:159 function"},
{(const void*)w10647, "asiaplaces.js:212 function"},
{(const void*)w10659, "asiaplaces.js:229 cabbages"},
{(const void*)w10824, "africa.js:32 capeGreen"},
{(const void*)w10845, "africa.js:89 dry"},
{(const void*)w10895, "asiabazaar.js:25 function"},
{(const void*)w10918, "asiabazaar.js:53 function"},
{(const void*)w10965, "asia.js:38 bank"},
{(const void*)w11003, "floridaview.js:21 sabal"},
{(const void*)w11164, "floridaview.js:284 cropduster"},
{(const void*)w11218, "floridaplaces.js:142 function"},
{(const void*)w11275, "floridaplaces.js:206 function"},
{(const void*)f11459, "florida.js:152 clear2"},
{(const void*)w11565, "moontown.js:13 dim"},
{(const void*)w11570, "moontown.js:16 function"},
{(const void*)w11607, "moontown.js:65 boat"},
{(const void*)w11742, "moonlockview.js:11 role"},
{(const void*)w11760, "moonlockview.js:30 cabin"},
{(const void*)w11768, "moonlockview.js:64 ROOF2"},
{(const void*)w11852, "moonrest.js:48 function"},
{(const void*)w11941, "japankit.js:9 JF"},
{(const void*)w11972, "japankit.js:47 soft6"},
{(const void*)w11990, "japankit.js:84 noren"},
{(const void*)w12065, "japantokyo.js:155 alley"},
{(const void*)w12069, "japantokyo.js:155 function"},
{(const void*)f12112, "japanplaces.js:23 low9"}, {(const void*)w12112, "japanplaces.js:23 low9"},
{(const void*)w12158, "japanplaces.js:67 brewery"},
{(const void*)w12323, "japanlittles.js:149 hoshigaki"},
{(const void*)w12356, "japan.js:4 white"},
{(const void*)w12597, "sites.js:132 build"},
{(const void*)w12619, "backs.js:7 florida"},
{(const void*)w12862, "moon.js:150 function"},
{(const void*)w12898, "moon.js:192 repaint"},
{(const void*)w12959, "form3.js:91 data"},
{(const void*)w12977, "meet.js:1 MID"},
{(const void*)w12984, "meet.js:1 canopy"},
{(const void*)w12989, "meet.js:1 meet"},
{(const void*)w12997, "lineup.js:25 call"},
{(const void*)w13017, "loose.js:41 clear"},
{(const void*)w13058, "scene.js:18 constructor"},
{(const void*)w13068, "scene.js:28 now"},
{(const void*)w13101, "scene.js:76 function"},
{(const void*)w13133, "scene.js:91 function"},
{(const void*)w13146, "scene.js:98 function"},
{(const void*)w13225, "scene.js:167 function"},
{(const void*)w13267, "scene.js:217 function"},
{(const void*)w13355, "pen.js:20 function"},
{(const void*)w13368, "pen.js:30 function"},
{(const void*)f13401, "traffic.js:12 c2"},
{(const void*)w13495, "traffic.js:231 back"},
{(const void*)w13570, "traffic.js:345 trailer"},
{(const void*)w13604, "traffic.js:414 first"},
{(const void*)w13729, "traffic.js:628 moonface"},
{(const void*)w13745, "traffic.js:648 face"},
{(const void*)w13758, "traffic.js:658 nose"},
{(const void*)w13804, "eight.js:142 bonnet"},
{(const void*)w13939, "young.js:495 rear"},
{(const void*)w13984, "street.js:18 bars3"},
{(const void*)w14075, "icons.js:200 front"},
{(const void*)w14168, "cars3.js:381 function"},
{(const void*)w14259, "hoods.js:27 draw"},
{(const void*)w14306, "hoods.js:93 draw"},
{(const void*)w14355, "out.js:37 rounded"},
{(const void*)w14385, "maker.js:8 fill"},
{(const void*)w14450, "herd.js:13 add10"},
{(const void*)w14503, "moonview.js:90 P14"},
{(const void*)w14693, "clocks.js:73 on"},
{(const void*)w14751, "clocks.js:270 function"},
{(const void*)w14752, "clocks.js:277 lcd"},
{(const void*)w14842, "street.js:41 door"},
{(const void*)w14905, "sides.js:7 wall3"},
{(const void*)f14958, "glass.js:23 X"},
{(const void*)w15163, "crash.js:13 car"},
{(const void*)w15170, "crash.js:33 function"},
{(const void*)w15195, "crash.js:116 card"},
{(const void*)w15252, "strip.js:22 function"},
{(const void*)f15271, "strip.js:79 X"},
{(const void*)w15475, "crowd.js:287 fade"},
{(const void*)w15479, "crowd.js:290 function"},
{(const void*)w15498, "surroundlife.js:18 function"},
{(const void*)w15580, "surroundlife.js:103 function"},
{(const void*)w15590, "surroundlife.js:114 function"},
{(const void*)w15678, "surroundlife.js:202 function"},
{(const void*)w15713, "surround.js:6 up4"},
{(const void*)w15733, "surround.js:54 function"},
{(const void*)w15747, "surround.js:68 function"},
{(const void*)w15887, "surround.js:222 function"},
{(const void*)w15993, "station.js:138 cue"},
{(const void*)w16078, "announcer.js:20 names"},
{(const void*)w16132, "announcer.js:81 hush"},
{(const void*)w16159, "stage.js:67 sweeps"},
{(const void*)w16163, "stage.js:74 function"},
{(const void*)w16238, "venue.js:45 dry"},
{(const void*)f16256, "venue.js:83 q_"}, {(const void*)w16256, "venue.js:83 q_"},
{(const void*)w16276, "venue.js:98 function"},
{(const void*)w16317, "roadaid.js:13 air"},
{(const void*)w16383, "tour.js:118 word_"},
{(const void*)w16429, "hello.js:16 constructor"},
{(const void*)w16699, "career.js:467 text"},
{(const void*)w16764, "career.js:553 loan"},
{(const void*)w16837, "career.js:712 tuneLimits"},
{(const void*)w16920, "career.js:934 function"},
{(const void*)w17128, "shopcar.js:33 function"},
{(const void*)w17293, "shopollie.js:106 function"},
{(const void*)w17485, "shophome.js:27 cold2"},
{(const void*)w17491, "shophome.js:30 under8"},
{(const void*)w17569, "shophome.js:132 at"},
{(const void*)w17592, "shophome.js:139 at"},
{(const void*)w17686, "shopshed.js:102 wiper"},
{(const void*)w17689, "shopshed.js:107 play"},
{(const void*)w17811, "shoplife.js:27 at"},
{(const void*)w17838, "shoplife.js:35 function"},
{(const void*)w17889, "shoplife.js:55 function"},
{(const void*)w17908, "shoplife.js:68 wetOf"},
{(const void*)w17921, "shopvoice.js:44 part"},
{(const void*)w17936, "shopvoice.js:81 quiet2"},
{(const void*)w17973, "shopsound.js:51 function"},
{(const void*)w18104, "shopview.js:21 shows"},
{(const void*)w18134, "shopdeal.js:6 S24"},
{(const void*)w18237, "shopfilm.js:43 function"},
{(const void*)w18311, "firstplaces.js:117 posts"},
{(const void*)w18447, "firstevening.js:177 function"},
{(const void*)w18493, "tin.js:59 reach"},
{(const void*)f18545, "lastweek.js:51 make6"},
{(const void*)w18548, "lastweek.js:54 function"},
{(const void*)w18610, "weekcard.js:70 over"},
{(const void*)w18638, "weekcard.js:98 back"},
{(const void*)w18764, "weekcard.js:177 over"},
{(const void*)w18836, "careerview.js:91 function"},
{(const void*)w18988, "main.js:34 under9"},
{(const void*)w19035, "main.js:204 nosNow"},
{(const void*)w19142, "main.js:299 slide2"},
{(const void*)w19256, "main.js:406 tank"},
{(const void*)w19260, "main.js:406 function"},
{(const void*)w19269, "main.js:415 levelName"},
{(const void*)w19351, "main.js:447 back"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
