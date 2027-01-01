#include "game.hpp"
// at18 11285
Value f161(Value g_9255, double u_9256) { Globals& G = *now_; 
double j_9257 = ({ double t1508 = (num(lengthOf(g_9255, SITE(1001))) - 2.0); Jmin(t1508, double(i32((u_9256 * (num(lengthOf(g_9255, SITE(1002))) - 1.0))) | i32(0.0))); }); double v_9258 = ((u_9256 * (num(lengthOf(g_9255, SITE(1003))) - 1.0)) - j_9257);
return listed({({ const Value t1509[] = {element(element(g_9255, j_9257), 0.0), element(element(g_9255, (j_9257 + 1.0)), 0.0), Value(v_9258)}; call(G.mix3_261, undefined, t1509, uint32_t(3)); }), ({ const Value t1510[] = {element(element(g_9255, j_9257), 1.0), element(element(g_9255, (j_9257 + 1.0)), 1.0), Value(v_9258)}; call(G.mix3_261, undefined, t1510, uint32_t(3)); })});
}
// function 12821
Value w213(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9770 = c.fn->held_()[0];  Value p_9804 = c[0]; Value e_9805 = c[1]; 
return ({ const Value t2616 = c2_9770; const Value t2617 = element(t2616, (truthy(e_9805) ? TX(116) : TX(117))); ({ const Value t2618[] = {({ const Value t2619[] = {element(p_9804, 0.0), element(p_9804, 3.0), Value(0.62)}; call(G.mix3_261, undefined, t2619, uint32_t(3)); }), ({ const Value t2620[] = {element(p_9804, 1.0), element(p_9804, 4.0), Value(0.62)}; call(G.mix3_261, undefined, t2620, uint32_t(3)); })}; call(t2617, t2616, t2618, uint32_t(2)); }); });
}
// hall 16487
Value f282(Value K2_10393, Value P15_10394, Value a2_10395, double b_10396, double w_10397, double h4_10398, Value s2_10399, Value on13_10400) { Globals& G = *now_; 
if (less(get(P15_10394, NM(265), SITE(2530)), Value(2.0), 0)) {
return undefined;
}
const Value t3950 = K2_10393; needObject(t3950); Value L5_10401 = get(t3950, NM(192), SITE(2531)); Value c2_10402 = get(t3950, NM(160), SITE(2532)); Value G21_10404 = ({ const Value t3951 = c2_10402; ({ const Value t3952[] = {Value(0.0), ({ const Value t3953 = P15_10394; ({ const Value t3954[] = {Value((b_10396 + h4_10398))}; invoke(t3953, NM(271), SITE(2533), t3954, uint32_t(1)); }); }), Value(0.0), ({ const Value t3955 = P15_10394; ({ const Value t3956[] = {Value(b_10396)}; invoke(t3955, NM(271), SITE(2534), t3956, uint32_t(1)); }); })}; invoke(t3951, NM(295), SITE(2535), t3952, uint32_t(4)); }); });
(void)({ const Value t3957 = G21_10404; ({ const Value t3958[] = {Value(0.0), ({ const Value t3959 = K2_10393; ({ const Value t3960[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_10400)))}; invoke(t3959, NM(263), SITE(2536), t3960, uint32_t(2)); }); })}; invoke(t3957, NM(45), SITE(2537), t3958, uint32_t(2)); }); });
(void)({ const Value t3961 = G21_10404; ({ const Value t3962[] = {Value(0.35), ({ const Value t3963 = K2_10393; ({ const Value t3964[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_10400)))}; invoke(t3963, NM(263), SITE(2538), t3964, uint32_t(2)); }); })}; invoke(t3961, NM(45), SITE(2539), t3962, uint32_t(2)); }); });
(void)({ const Value t3965 = G21_10404; ({ const Value t3966[] = {Value(1.0), ({ const Value t3967 = K2_10393; ({ const Value t3968[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_10400)) + 0.06))}; invoke(t3967, NM(263), SITE(2540), t3968, uint32_t(2)); }); })}; invoke(t3965, NM(45), SITE(2541), t3966, uint32_t(2)); }); });
(void)({ const Value t3969 = G21_10404; set(c2_10402, NM(27), t3969, SITE(2542)); t3969; });
(void)({ const Value t3970 = c2_10402; invoke(t3970, NM(180), SITE(2543), nullptr, uint32_t(0)); });
(void)({ const Value t3971 = c2_10402; ({ const Value t3972[] = {({ const Value t3973 = P15_10394; ({ const Value t3974[] = {a2_10395}; invoke(t3973, NM(114), SITE(2544), t3974, uint32_t(1)); }); }), ({ const Value t3975 = P15_10394; ({ const Value t3976[] = {Value((b_10396 + h4_10398))}; invoke(t3975, NM(271), SITE(2545), t3976, uint32_t(1)); }); })}; invoke(t3971, NM(187), SITE(2546), t3972, uint32_t(2)); }); });
(void)({ const Value t3977 = c2_10402; ({ const Value t3978[] = {({ const Value t3979 = P15_10394; ({ const Value t3980[] = {add(a2_10395, Value(w_10397))}; invoke(t3979, NM(114), SITE(2547), t3980, uint32_t(1)); }); }), ({ const Value t3981 = P15_10394; ({ const Value t3982[] = {Value((b_10396 + h4_10398))}; invoke(t3981, NM(271), SITE(2548), t3982, uint32_t(1)); }); })}; invoke(t3977, NM(186), SITE(2549), t3978, uint32_t(2)); }); });
(void)({ const Value t3983 = c2_10402; ({ const Value t3984[] = {({ const Value t3985 = P15_10394; ({ const Value t3986[] = {add(a2_10395, Value(w_10397))}; invoke(t3985, NM(114), SITE(2550), t3986, uint32_t(1)); }); }), ({ const Value t3987 = P15_10394; ({ const Value t3988[] = {Value(b_10396)}; invoke(t3987, NM(271), SITE(2551), t3988, uint32_t(1)); }); })}; invoke(t3983, NM(186), SITE(2552), t3984, uint32_t(2)); }); });
(void)({ const Value t3989 = c2_10402; ({ const Value t3990[] = {({ const Value t3991 = P15_10394; ({ const Value t3992[] = {a2_10395}; invoke(t3991, NM(114), SITE(2553), t3992, uint32_t(1)); }); }), ({ const Value t3993 = P15_10394; ({ const Value t3994[] = {Value(b_10396)}; invoke(t3993, NM(271), SITE(2554), t3994, uint32_t(1)); }); })}; invoke(t3989, NM(186), SITE(2555), t3990, uint32_t(2)); }); });
(void)({ const Value t3995 = c2_10402; invoke(t3995, NM(185), SITE(2556), nullptr, uint32_t(0)); });
(void)({ const Value t3996 = c2_10402; invoke(t3996, NM(182), SITE(2557), nullptr, uint32_t(0)); });

{ Box* x_10421 = box(Value(1.4)); double e_10422 = 0.0;
for (bool t3997 = false;; t3997 = true) { if (t3997) { x_10421 = box(x_10421->v); (e_10422 = (e_10422 + 1.0));
(void)(x_10421->v = add(x_10421->v, Value(3.1)));
 } if (!less(x_10421->v, Value((w_10397 - 1.0)), 0)) break;
{
(void)({ double t3998 = (num(x_10421->v) - 0.5); f286(t3998, (h4_10398 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_10394, a2_10395, b_10396, K2_10393, L5_10401, on13_10400); });
Value k_10423 = ({ const Value t3999[] = {s2_10399, Value(e_10422), Value(81.0)}; call(G.hash_264, undefined, t3999, uint32_t(3)); });
if (less(k_10423, Value(0.3), 0)) {
{
(void)({ double t4000 = (num(x_10421->v) - 0.55); f286(t4000, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_10394, a2_10395, b_10396, K2_10393, L5_10401, on13_10400); });
(void)({ const Value t4001 = P15_10394; ({ const Value t4002[] = {listed({listed({listed({add(a2_10395, x_10421->v), Value(b_10396)}), listed({add(a2_10395, x_10421->v), Value((b_10396 + 2.3))})})}), f283(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K2_10393, L5_10401, on13_10400), Value(0.8)}; invoke(t4001, NM(276), SITE(2558), t4002, uint32_t(3)); }); });
}
} else {
if (less(k_10423, Value(0.52), 0)) {
{
(void)({ double t4003 = (num(x_10421->v) - 0.3); f286(t4003, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_10394, a2_10395, b_10396, K2_10393, L5_10401, on13_10400); });
(void)({ const Value t4004 = P15_10394; ({ const Value t4005[] = {({ const Value t4006 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t4007[] = {Value(function(w288, "", 1, {a2_10395, Value(reinterpret_cast<uint64_t>(x_10421), 0), Value(b_10396)}, 2))}; invoke(t4006, NM(16), SITE(2559), t4007, uint32_t(1)); }); }), f283(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K2_10393, L5_10401, on13_10400), Value(false)}; invoke(t4004, NM(275), SITE(2560), t4005, uint32_t(3)); }); });
}
} else {
if (less(k_10423, Value(0.74), 0)) {
{
(void)({ const Value t4008 = P15_10394; ({ const Value t4009[] = {add(add(a2_10395, x_10421->v), Value(0.1)), Value((b_10396 + 1.36)), Value(0.13), f283(G.SKIN2_710, MISSING, K2_10393, L5_10401, on13_10400), Value(false)}; invoke(t4008, NM(262), SITE(2561), t4009, uint32_t(5)); }); });
(void)({ double t4010 = (num(x_10421->v) - 0.12); f286(t4010, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_10394, a2_10395, b_10396, K2_10393, L5_10401, on13_10400); });
(void)({ double t4011 = (num(x_10421->v) - 1.0); f286(t4011, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_10394, a2_10395, b_10396, K2_10393, L5_10401, on13_10400); });
}
} else {
if (less(k_10423, Value(0.88), 0)) {
(void)({ Value t4012 = x_10421->v; f287(num(t4012), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_10394, a2_10395, b_10396, K2_10393, L5_10401, on13_10400); });
}
}
}
}
}
} }
return undefined;
}
// hard 20380
Value w329(const Call& c) { (void)c;   const Value F7_10651 = c.fn->held_()[0]; const Value d_10646 = c.fn->held_()[1]; Box* x_10655 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_10657 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_10654 = num(c.fn->held_()[4]); Box* over24_10658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_10652 = c.fn->held_()[6]; Box* psi_10656 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_10647 = c.fn->held_()[8]; const Value turn7_10648 = c.fn->held_()[9]; const Value calm2_10653 = c.fn->held_()[10];   
(void)f327(get(F7_10651, NM(362), SITE(2916)), d_10646, x_10655);
(void)({ double t4594 = ({ Value t4593 = f326(1.0, 1.45, d_10646); (num(t4593) * num(get(F7_10651, NM(432), SITE(2917)))); }); f324(t4594, f326(0.8, 1.5, d_10646), 0.0, F7_10651, side8_10657, d_10646, x_10655, stop2_10654, over24_10658, arcs_10652, psi_10656, L5_10647, turn7_10648, calm2_10653); });
(void)f327(get(F7_10651, NM(330), SITE(2918)), d_10646, x_10655);
return undefined;
}
// name 20724
Value w370(const Call& c) { (void)c;   const Value r_10777 = c.fn->held_()[0]; const Value c2_10775 = c.fn->held_()[1]; Box* NAMES14_10711 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f412(r_10777, get(c2_10775, NM(120), SITE(3338)), NAMES14_10711);
}
// levelOf2 20470
Value f422(Value c2_11167, Box* REG_10709, Box* seed2_10706) { Globals& G = *now_; 
Value R5_11168 = element(REG_10709->v, get(c2_11167, NM(120), SITE(3495)));
return (truthy(({ const Value t5466 = ({ const Value t5465 = get(R5_11168, NM(461), SITE(3500)); truthy(t5465) ? t5465 : get(R5_11168, NM(464), SITE(3501)); }); truthy(t5466) ? t5466 : get(R5_11168, NM(64), SITE(3502)); })) ? get(R5_11168, NM(465), SITE(3496)) : Value(({ Value t5464 = get(R5_11168, NM(465), SITE(3497)); (num(t5464) * num(({ const Value t5462[] = {Value(0.8), Value(1.25), ({ const Value t5463[] = {seed2_10706->v, Value(31.0), get(c2_11167, NM(382), SITE(3498)), get(c2_11167, NM(141), SITE(3499))}; call(G.hash_264, undefined, t5463, uint32_t(4)); })}; call(G.mix3_261, undefined, t5462, uint32_t(3)); }))); })));
}
// heavens 21103
Value f493(Value year_11376, Value day0_11377, Value t_11378, double lat2_11379, double lon_11380, double zone_11381) { Globals& G = *now_; if (missing(lon_11380)) lon_11380 = 10.0; if (missing(zone_11381)) zone_11381 = 1.0; 
Value day17_11382 = add(day0_11377, Value(std::floor((num(t_11378) / 24.0)))); double hr_11383 = (num(t_11378) - (std::floor((num(t_11378) / 24.0)) * 24.0)); double y_11384 = ({ double t5734 = ((2.0 * G.PI2_809) / 365.0); (t5734 * ((num(day17_11382) - 1.0) + ((hr_11383 - 12.0) / 24.0))); });
double eq_11385 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_11384))) - (0.032077 * std::sin(y_11384))) - (0.014615 * std::cos((2.0 * y_11384)))) - (0.040849 * std::sin((2.0 * y_11384)))));
double dec_11386 = ((((((0.006918 - (0.399912 * std::cos(y_11384))) + (0.070257 * std::sin(y_11384))) - (0.006758 * std::cos((2.0 * y_11384)))) + (0.000907 * std::sin((2.0 * y_11384)))) - (0.002697 * std::cos((3.0 * y_11384)))) + (0.00148 * std::sin((3.0 * y_11384))));
double ha_11387 = (((((((hr_11383 * 60.0) + eq_11385) + (4.0 * lon_11380)) - (60.0 * zone_11381)) / 4.0) - 180.0) * G.RAD2_810); Value sun_11388 = ({ const Value t5735[] = {Value(ha_11387), Value(dec_11386), Value(lat2_11379)}; call(G.altaz_822, undefined, t5735, uint32_t(3)); });
double d_11389 = ((num(add(Value(((num(({ const Value t5736 = global(NM(550), SITE(3723)); ({ const Value t5737[] = {year_11376, Value(0.0), Value(1.0)}; invoke(t5736, NM(551), SITE(3724), t5737, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_11382)) - 1.0) + ((hr_11383 - zone_11381) / 24.0)); double L5_11391 = f494(Value((218.316 + (13.176396 * d_11389)))); double M7_11392 = f494(Value((134.963 + (13.064993 * d_11389)))); double F7_11393 = f494(Value((93.272 + (13.22935 * d_11389)))); double lam2_11394 = (L5_11391 + ((6.289 * G.RAD2_810) * std::sin(M7_11392))); double bet_11395 = ((5.128 * G.RAD2_810) * std::sin(F7_11393)); double e_11396 = (23.439 * G.RAD2_810);
double ra_11397 = std::atan2(((std::sin(lam2_11394) * std::cos(e_11396)) - (std::tan(bet_11395) * std::sin(e_11396))), std::cos(lam2_11394)); double md_11398 = std::asin(((std::sin(bet_11395) * std::cos(e_11396)) + ((std::cos(bet_11395) * std::sin(e_11396)) * std::sin(lam2_11394)))); double lst_11399 = f494(Value(((280.46062 + (360.98564737 * d_11389)) + lon_11380)));
double g_11400 = f494(Value((357.528 + (0.9856003 * d_11389)))); double slon_11401 = ({ double t5739 = ({ double t5738 = f494(Value((280.46 + (0.9856474 * d_11389)))); (t5738 + ((1.915 * G.RAD2_810) * std::sin(g_11400))); }); (t5739 + ((0.02 * G.RAD2_810) * std::sin((2.0 * g_11400)))); }); double el2_11402 = std::acos(num(({ const Value t5740[] = {Value((std::cos(bet_11395) * std::cos((lam2_11394 - slon_11401)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t5740, uint32_t(3)); }))); bool wax_11403 = (std::sin((lam2_11394 - slon_11401)) > 0.0);
Value orbit_11404 = Value(function(w495, "orbit", 1, {Value(d_11389)}, 2)); Value E2_11405 = ({ const Value t5741[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_11404, undefined, t5741, uint32_t(1)); });
Value planets_11406 = ({ const Value t5742 = G.PLANETS_820; ({ const Value t5743[] = {Value(function(w496, "", 1, {orbit_11404, E2_11405, Value(e_11396), Value(lst_11399), Value(lat2_11379)}, 2))}; invoke(t5742, NM(16), SITE(3725), t5743, uint32_t(1)); }); });
return made(SHAPE(76), {sun_11388, ({ Obj* t5744 = object(3); copyInto(t5744, ({ const Value t5745[] = {Value((lst_11399 - ra_11397)), Value(md_11398), Value(lat2_11379)}; call(G.altaz_822, undefined, t5745, uint32_t(3)); })); t5744->put(NM(225), Value(((1.0 - std::cos(el2_11402)) / 2.0))); t5744->put(NM(554), Value(wax_11403)); Value{t5744}; }), planets_11406, Value(lst_11399), Value(lat2_11379)});
}
// when 21329
Value f503(Value C7_11508, Value d_11509, double m3_11510) { Globals& G = *now_; 
double u_11511 = ({ const double t5916 = Jsign(m3_11510); truthy(t5916) ? t5916 : 1.0; });
if (less(Value((num(element(({ const Value t5917[] = {C7_11508, Value(1.0)}; call(G.at2_860, undefined, t5917, uint32_t(2)); }), 0.0)) * u_11511)), d_11509, 2)) {
return get(C7_11508, NM(571), SITE(3877));
}
double a2_11512 = 0.0; double b_11513 = 1.0;
{ double i_11514 = 15.0;
for (; (i_11514 > 0.0); (i_11514 = (i_11514 - 1.0))) {
if (less(Value((num(element(({ const Value t5919[] = {C7_11508, Value((i_11514 / 16.0))}; call(G.at2_860, undefined, t5919, uint32_t(2)); }), 0.0)) * u_11511)), d_11509, 0)) {
{
(void)(a2_11512 = (i_11514 / 16.0));
(void)(b_11513 = (a2_11512 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_11512) && less(d_11509, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_11515 = 0.0;
for (; (i_11515 < 6.0); (i_11515 = (i_11515 + 1.0))) {
{
double c2_11516 = (({ double t5921 = a2_11512; (t5921 + b_11513); }) / 2.0);
if (less(Value((num(element(({ const Value t5922[] = {C7_11508, Value(c2_11516)}; call(G.at2_860, undefined, t5922, uint32_t(2)); }), 0.0)) * u_11511)), d_11509, 0)) {
(void)(a2_11512 = c2_11516);
} else {
(void)(b_11513 = c2_11516);
}
}
} }
return Value(({ double t5923 = b_11513; (t5923 * num(get(C7_11508, NM(571), SITE(3878)))); }));
}
// tube2 23303
Value f565(Value S37_12103, double k_12104, double dx_12105, double dy_12106, Value cut3_12107, Value m3_12108) { Globals& G = *now_; if (missing(k_12104)) k_12104 = 1.0; if (missing(dx_12105)) dx_12105 = 0.0; if (missing(dy_12106)) dy_12106 = 0.0; if (missing(cut3_12107)) cut3_12107 = Value(false); if (missing(m3_12108)) m3_12108 = Value(5.0); 
Value p_12109 = construct(global(NM(397), SITE(4280)), nullptr, uint32_t(0)); Value q2_12110 = ({ const Value t6808[] = {S37_12103, m3_12108}; call(G.fine_962, undefined, t6808, uint32_t(2)); }); double e_12111 = (num(lengthOf(q2_12110, SITE(4281))) - 1.0); Value D10_12113 = ({ const Value t6809 = q2_12110; ({ const Value t6810[] = {Value(function(w567, "", 2, {q2_12110, Value(e_12111)}, 2))}; invoke(t6809, NM(16), SITE(4282), t6810, uint32_t(1)); }); }); double T6_12114 = (M_PI / 2.0);
(void)({ const Value t6811 = q2_12110; ({ const Value t6812[] = {Value(function(w568, "", 2, {p_12109, Value(dx_12105), Value(k_12104), D10_12113, Value(T6_12114), Value(dy_12106)}, 2))}; invoke(t6811, NM(21), SITE(4283), t6812, uint32_t(1)); }); });
(void)({ const Value t6813 = p_12109; ({ const Value t6814[] = {add(element(element(q2_12110, e_12111), 0.0), Value(dx_12105)), add(element(element(q2_12110, e_12111), 1.0), Value(dy_12106)), Value((num(element(element(q2_12110, e_12111), 3.0)) * k_12104)), add(element(D10_12113, e_12111), Value(T6_12114)), Value((num(element(D10_12113, e_12111)) - T6_12114)), Value(true)}; invoke(t6813, NM(196), SITE(4284), t6814, uint32_t(6)); }); });
{ double i_12122 = e_12111;
for (; (i_12122 >= 0.0); (i_12122 = (i_12122 - 1.0))) {
(void)({ const Value t6816 = p_12109; ({ const Value t6817[] = {({ Value t6819 = add(element(element(q2_12110, i_12122), 0.0), Value(dx_12105)); add(t6819, Value(({ double t6818 = (num(element(element(q2_12110, i_12122), 3.0)) * k_12104); (t6818 * std::cos((num(element(D10_12113, i_12122)) - T6_12114))); }))); }), ({ Value t6821 = add(element(element(q2_12110, i_12122), 1.0), Value(dy_12106)); add(t6821, Value(({ double t6820 = (num(element(element(q2_12110, i_12122), 3.0)) * k_12104); (t6820 * std::sin((num(element(D10_12113, i_12122)) - T6_12114))); }))); })}; invoke(t6816, NM(186), SITE(4285), t6817, uint32_t(2)); }); });
} }
if (!truthy(cut3_12107)) {
(void)({ const Value t6822 = p_12109; ({ const Value t6823[] = {add(element(element(q2_12110, 0.0), 0.0), Value(dx_12105)), add(element(element(q2_12110, 0.0), 1.0), Value(dy_12106)), Value((num(element(element(q2_12110, 0.0), 3.0)) * k_12104)), Value((num(element(D10_12113, 0.0)) - T6_12114)), add(element(D10_12113, 0.0), Value(T6_12114)), Value(true)}; invoke(t6822, NM(196), SITE(4286), t6823, uint32_t(6)); }); });
}
(void)({ const Value t6824 = p_12109; invoke(t6824, NM(185), SITE(4287), nullptr, uint32_t(0)); });
return p_12109;
}
// parts4 26707
Value f656(Value i_12774) { Globals& G = *now_; 
if (truthy(element(G.cache_1025, i_12774))) {
return element(G.cache_1025, i_12774);
}
Value d_12775 = element(G.D2_1004, i_12774); Value a2_12776 = element(G.ART_1027, i_12774); Value ax2_12777 = get(a2_12776, NM(597), SITE(5005)); Value voids_12778 = construct(global(NM(397), SITE(5006)), nullptr, uint32_t(0)); Value c2_12780 = made(SHAPE(112), {voids_12778}); Value V5_12781 = ({ const Value t7962[] = {i_12774, d_12775}; call(G.ventsOf_989, undefined, t7962, uint32_t(2)); }); Value E2_12782 = f598(i_12774, d_12775);
for (Keys t7963(get(E2_12782, NM(590), SITE(5007))); t7963.next();) { Value k_12786 = t7963.now();
(void)({ Value t7968 = get(V5_12781, NM(590), SITE(5011)); ({ const Value t7967 = ({ const Value t7964[] = {({ Arr* t7965 = array(2); spread(t7965, ({ const Value t7966 = element(get(V5_12781, NM(590), SITE(5008)), k_12786); truthy(t7966) ? t7966 : Value(array()); })); spread(t7965, element(get(E2_12782, NM(590), SITE(5009)), k_12786)); Value{t7965}; })}; construct(global(NM(492), SITE(5010)), t7964, uint32_t(1)); }); put(t7968, k_12786, t7967); t7967; }); });
}
(void)({ const Value t7971 = ({ const Value t7969 = get(E2_12782, NM(645), SITE(5012)); ({ const Value t7970[] = {Value(function(w658, "", 1, {ax2_12777}, 2))}; invoke(t7969, NM(16), SITE(5013), t7970, uint32_t(1)); }); }); set(c2_12780, NM(645), t7971, SITE(5014)); t7971; });
(void)({ const Value t7972 = get(E2_12782, NM(253), SITE(5015)); set(c2_12780, NM(253), t7972, SITE(5016)); t7972; });
(void)({ const Value t7973 = ({ const Value t7978 = listed({({ const Value t7977[] = {get(d_12775, NM(644), SITE(5019)), get(get(V5_12781, NM(590), SITE(5020)), NM(644), SITE(5021))}; call(G.without_990, undefined, t7977, uint32_t(2)); }), get(d_12775, NM(651), SITE(5022))}); ({ const Value t7979[] = {Value(function(w659, "", 1, {ax2_12777}, 2))}; invoke(t7978, NM(16), SITE(5023), t7979, uint32_t(1)); }); }); const Value t7974 = listOf(t7973); ({ const Value t7975 = element(t7974, 0.0); set(c2_12780, NM(675), t7975, SITE(5017)); t7975; }); ({ const Value t7976 = element(t7974, 1.0); set(c2_12780, NM(676), t7976, SITE(5018)); t7976; }); t7973; });
if (truthy(lengthOf(get(V5_12781, NM(204), SITE(5024)), SITE(5025)))) {
(void)({ const Value t7982 = ({ const Value t7980 = get(V5_12781, NM(204), SITE(5026)); ({ const Value t7981[] = {Value(function(w662, "", 1, {ax2_12777}, 2))}; invoke(t7980, NM(16), SITE(5027), t7981, uint32_t(1)); }); }); set(c2_12780, NM(677), t7982, SITE(5028)); t7982; });
}
(void)({ const Value t7984 = ({ const Value t7983[] = {get(d_12775, NM(590), SITE(5029)), ax2_12777, voids_12778}; call(G.make3_1009, undefined, t7983, uint32_t(3)); }); set(c2_12780, NM(590), t7984, SITE(5030)); t7984; });
for (Walk t7985(listed({TX(363), TX(364), TX(365), TX(366), TX(367), TX(368), TX(369), TX(192), TX(370), TX(371), TX(372), TX(373), TX(374), TX(375), TX(376), TX(377), TX(378), TX(246), TX(379), TX(380), TX(381), TX(382), TX(46), TX(383), TX(384), TX(385), TX(386)})); t7985.next();) { Value k_12803 = t7985.now();
(void)({ const Value t7987 = f657((truthy(element(get(V5_12781, NM(590), SITE(5032)), k_12803)) ? ({ const Value t7986[] = {element(d_12775, k_12803), element(get(V5_12781, NM(590), SITE(5031)), k_12803)}; call(G.without_990, undefined, t7986, uint32_t(2)); }) : element(d_12775, k_12803)), ax2_12777); put(c2_12780, k_12803, t7987); t7987; });
}
Value K2_12783 = ({ const Value t7988[] = {i_12774}; call(G.kindsOf_890, undefined, t7988, uint32_t(1)); }); Value S37_12784 = ({ const Value t7989 = made(SHAPE(113), {Value(array()), Value(array()), Value(array())}); set(c2_12780, NM(594), t7989, SITE(5033)); t7989; });
for (Walk t7990(listed({listed({TX(367), TX(387)}), listed({TX(365), TX(248)}), listed({TX(366), TX(250)})})); t7990.next();) { const Value t7991 = listOf(t7990.now()); Value k_12804 = element(t7991, 0.0); Value z_12805 = element(t7991, 1.0);
{
Value real3_12806 = Value(array());
(void)({ const Value t7999 = ({ const Value t7997 = ({ const Value t7995 = ({ const Value t7992 = Value(array()); ({ const Value t7993[] = {({ const Value t7994 = element(d_12775, k_12804); truthy(t7994) ? t7994 : Value(array()); })}; invoke(t7992, NM(413), SITE(5034), t7993, uint32_t(1)); }); }); ({ const Value t7996[] = {Value(function(w665, "", 1, {}, 2))}; invoke(t7995, NM(510), SITE(5035), t7996, uint32_t(1)); }); }); ({ const Value t7998[] = {Value(function(w666, "", 1, {}, 2))}; invoke(t7997, NM(53), SITE(5036), t7998, uint32_t(1)); }); }); ({ const Value t8000[] = {Value(function(w667, "", 2, {V5_12781, k_12804, K2_12783, z_12805, d_12775, real3_12806, ax2_12777, S37_12784}, 2))}; invoke(t7999, NM(21), SITE(5037), t8000, uint32_t(1)); }); });
(void)({ const Value t8001 = (truthy(lengthOf(real3_12806, SITE(5038))) ? f657(real3_12806, ax2_12777) : null); put(S37_12784, k_12804, t8001); t8001; });
}
}
{
Value F7_12816 = ({ const Value t8002[] = {i_12774}; call(G.formsOf_897, undefined, t8002, uint32_t(1)); });
(void)({ const Value t8007 = ({ const Value t8005 = ({ const Value t8003 = F7_12816; ({ const Value t8004[] = {Value(function(w672, "", 1, {}, 2))}; invoke(t8003, NM(53), SITE(5039), t8004, uint32_t(1)); }); }); ({ const Value t8006[] = {Value(function(w673, "", 1, {ax2_12777}, 2))}; invoke(t8005, NM(16), SITE(5040), t8006, uint32_t(1)); }); }); set(S37_12784, NM(595), t8007, SITE(5041)); t8007; });
(void)({ const Value t8008 = (truthy(lengthOf(f669(TX(388), F7_12816), SITE(5042))) ? f657(f669(TX(388), F7_12816), ax2_12777) : null); set(S37_12784, NM(330), t8008, SITE(5043)); t8008; });
(void)({ const Value t8009 = (truthy(lengthOf(f669(TX(389), F7_12816), SITE(5044))) ? f657(f669(TX(389), F7_12816), ax2_12777) : null); set(S37_12784, NM(680), t8009, SITE(5045)); t8009; });
}
if (truthy(get(d_12775, NM(643), SITE(5046)))) {
{
(void)({ const Value t8010 = f559(get(d_12775, NM(643), SITE(5047))); set(c2_12780, NM(144), t8010, SITE(5048)); t8010; });
(void)({ const Value t8012 = ({ const Value t8011[] = {get(c2_12780, NM(144), SITE(5049))}; call(G.lines_965, undefined, t8011, uint32_t(1)); }); set(c2_12780, NM(643), t8012, SITE(5050)); t8012; });
}
}
if (truthy(get(d_12775, NM(681), SITE(5051)))) {
{
(void)({ const Value t8013 = f559(get(d_12775, NM(681), SITE(5052))); set(c2_12780, NM(144), t8013, SITE(5053)); t8013; });
(void)({ const Value t8015 = ({ const Value t8014[] = {get(c2_12780, NM(144), SITE(5054))}; call(G.lines_965, undefined, t8014, uint32_t(1)); }); set(c2_12780, NM(682), t8015, SITE(5055)); t8015; });
}
}
for (Walk t8016(listed({TX(390), TX(391), TX(392), TX(393)})); t8016.next();) { Value k_12824 = t8016.now();
(void)({ const Value t8018 = ({ const Value t8017[] = {element(d_12775, k_12824), ax2_12777}; call(G.kitOf3_1012, undefined, t8017, uint32_t(2)); }); put(c2_12780, k_12824, t8018); t8018; });
}
if (truthy(element(G.MOTOR_1011, i_12774))) {
{
const Value t8019 = listOf(element(G.MOTOR_1011, i_12774)); Value a3_12825 = element(t8019, 0.0); Value b_12826 = element(t8019, 1.0); Value e_12827 = element(t8019, 2.0); Value f3_12828 = element(t8019, 3.0);
for (Walk t8020(listed({TX(390), TX(391), TX(392)})); t8020.next();) { Value k_12829 = t8020.now();
for (Walk t8021(({ const Value t8022 = element(c2_12780, k_12829); truthy(t8022) ? t8022 : Value(array()); })); t8021.next();) { Value q2_12830 = t8021.now();
(void)({ const bool t8023 = ((((!equal(get(q2_12830, NM(683), SITE(5056)), TX(394)) && less(element(get(q2_12830, NM(684), SITE(5057)), 0.0), a3_12825, 3)) && less(element(get(q2_12830, NM(684), SITE(5058)), 1.0), b_12826, 3)) && less(element(get(q2_12830, NM(684), SITE(5059)), 2.0), e_12827, 2)) && less(element(get(q2_12830, NM(684), SITE(5060)), 3.0), f3_12828, 2)); set(q2_12830, NM(458), Value(t8023), SITE(5061)); t8023; });
}
}
}
}
(void)({ const Value t8026 = ({ const Value t8024 = ax2_12777; ({ const Value t8025[] = {Value(function(w674, "", 1, {}, 2))}; invoke(t8024, NM(16), SITE(5062), t8025, uint32_t(1)); }); }); set(c2_12780, NM(685), t8026, SITE(5063)); t8026; });
return ({ const Value t8027 = c2_12780; put(G.cache_1025, i_12774, t8027); t8027; });
}
// drawVehicle 28695
Value f758(Value c2_13443, Value o_13444, Value X_13445, Value Y_13446, double m3_13447, Value H6_13448) { Globals& G = *now_; 
Value tone3_13449 = get(o_13444, NM(224), SITE(6674)); Value list5_13450 = ({ Value t10139 = get(o_13444, NM(164), SITE(6675)); Value t10140 = get(o_13444, NM(758), SITE(6676)); Value t10141 = get(o_13444, NM(78), SITE(6677)); f751(t10139, t10140, t10141, get(o_13444, NM(145), SITE(6678)), H6_13448); }); Value roll5_13451 = ({ const Value t10142 = get(o_13444, NM(574), SITE(6679)); truthy(t10142) ? t10142 : Value(0.0); }); bool big4_13452 = (m3_13447 > 7.0);
(void)({ const Value t10143 = c2_13443; invoke(t10143, NM(35), SITE(6680), nullptr, uint32_t(0)); });
(void)({ const Value t10145 = ({ const Value t10144 = TX(91); set(c2_13443, NM(178), t10144, SITE(6681)); t10144; }); set(c2_13443, NM(177), t10145, SITE(6682)); t10145; });
{ double n3_13453 = (num(lengthOf(list5_13450, SITE(6683))) - 1.0);
for (; (n3_13453 >= 0.0); (n3_13453 = (n3_13453 - 1.0))) {
{
if ((({ Value t10147 = get(o_13444, NM(322), SITE(6684)); !equal(t10147, ({ 0.0; undefined; })); }) && ({ Value t10148 = get(o_13444, NM(322), SITE(6685)); !equal(t10148, Value(n3_13453)); }))) {
continue;
}
const Value t10149 = element(list5_13450, n3_13453); needObject(t10149); Value q2_13454 = get(t10149, NM(763), SITE(6686)); Value x02_13455 = get(t10149, NM(114), SITE(6687)); Value h4_13456 = get(t10149, NM(203), SITE(6688)); Value a2_13457 = get(t10149, NM(126), SITE(6689)); double w_13458 = (num(({ const Value t10150 = get(o_13444, NM(4), SITE(6690)); truthy(t10150) ? t10150 : Value(1.1); })) / m3_13447); Value pin_13459 = (truthy(n3_13453) ? get(get(element(list5_13450, 0.0), NM(763), SITE(6691)), NM(474), SITE(6692)) : null);
(void)({ const Value t10151 = c2_13443; invoke(t10151, NM(35), SITE(6693), nullptr, uint32_t(0)); });
(void)({ const Value t10152 = c2_13443; ({ const Value t10153[] = {({ const Value t10154[] = {x02_13455}; call(X_13445, undefined, t10154, uint32_t(1)); }), ({ const Value t10155[] = {h4_13456}; call(Y_13446, undefined, t10155, uint32_t(1)); })}; invoke(t10152, NM(201), SITE(6694), t10153, uint32_t(2)); }); });
(void)({ const Value t10156 = c2_13443; ({ const Value t10157[] = {Value((-num(a2_13457)))}; invoke(t10156, NM(629), SITE(6695), t10157, uint32_t(1)); }); });
(void)({ const Value t10158 = c2_13443; ({ const Value t10159[] = {Value((num(get(o_13444, NM(145), SITE(6696))) * m3_13447)), Value((-m3_13447))}; invoke(t10158, NM(176), SITE(6697), t10159, uint32_t(2)); }); });
(void)({ const Value t10160 = get(o_13444, NM(49), SITE(6698)); set(c2_13443, NM(179), t10160, SITE(6699)); t10160; });
(void)({ const double t10161 = w_13458; set(c2_13443, NM(183), Value(t10161), SITE(6700)); t10161; });
Value al_13460 = get(c2_13443, NM(30), SITE(6701));
Value night_2_13462 = ({ const Value t10162 = get(o_13444, NM(313), SITE(6702)); truthy(t10162) ? t10162 : Value(function(w760, "", 1, {}, 2)); }); Value low9_13463 = ({ const Value t10164 = get(o_13444, NM(209), SITE(6703)); truthy(t10164) ? t10164 : ({ const Value t10163[] = {TX(588)}; call(night_2_13462, undefined, t10163, uint32_t(1)); }); }); Value rub3_13464 = ({ const Value t10165[] = {TX(589)}; call(night_2_13462, undefined, t10165, uint32_t(1)); }); Value side8_13465 = ({ const Value t10166 = c2_13443; ({ const Value t10167[] = {Value(0.0), ({ const Value t10168 = get(q2_13454, NM(471), SITE(6704)); truthy(t10168) ? t10168 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t10166, NM(295), SITE(6705), t10167, uint32_t(4)); }); });
(void)({ const Value t10169 = side8_13465; ({ const Value t10170[] = {Value(0.0), get(o_13444, NM(49), SITE(6706))}; invoke(t10169, NM(45), SITE(6707), t10170, uint32_t(2)); }); });
(void)({ const Value t10171 = side8_13465; ({ const Value t10172[] = {Value(0.45), get(o_13444, NM(49), SITE(6708))}; invoke(t10171, NM(45), SITE(6709), t10172, uint32_t(2)); }); });
(void)({ const Value t10173 = side8_13465; ({ const Value t10174[] = {Value(0.85), low9_13463}; invoke(t10173, NM(45), SITE(6710), t10174, uint32_t(2)); }); });
(void)({ const Value t10175 = side8_13465; ({ const Value t10176[] = {Value(1.0), low9_13463}; invoke(t10175, NM(45), SITE(6711), t10176, uint32_t(2)); }); });
(void)({ pin_13459; undefined; });
(void)({ const Value t10177 = low9_13463; set(c2_13443, NM(179), t10177, SITE(6712)); t10177; });
(void)f759(get(q2_13454, NM(764), SITE(6713)), tone3_13449, 0.7, 0.7, c2_13443, al_13460, w_13458);
Value metal_13466 = ({ const Value t10178 = get(o_13444, NM(765), SITE(6714)); truthy(t10178) ? t10178 : get(o_13444, NM(49), SITE(6715)); });
if ((m3_13447 > 4.0)) {
{
(void)f738(c2_13443, q2_13454, night_2_13462, get(o_13444, NM(164), SITE(6716)));
(void)({ const Value t10179 = low9_13463; set(c2_13443, NM(179), t10179, SITE(6717)); t10179; });
}
}
if (truthy(get(q2_13454, NM(751), SITE(6718)))) {
{
for (Walk t10180(get(q2_13454, NM(751), SITE(6719))); t10180.next();) { const Value t10181 = listOf(t10180.now()); Value p_13474 = element(t10181, 0.0); Value col_13475 = element(t10181, 1.0); Value back6_13476 = element(t10181, 2.0);
if (truthy(back6_13476)) {
{
(void)({ const Value t10183 = ({ const Value t10182[] = {col_13475}; call(night_2_13462, undefined, t10182, uint32_t(1)); }); set(c2_13443, NM(27), t10183, SITE(6720)); t10183; });
(void)({ const Value t10184 = c2_13443; ({ const Value t10185[] = {p_13474}; invoke(t10184, NM(182), SITE(6721), t10185, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t10186(get(q2_13454, NM(4), SITE(6722))); t10186.next();) { const Value t10187 = listOf(t10186.now()); Value x_13477 = element(t10187, 0.0); Value r_13478 = element(t10187, 1.0);
{
(void)f739(c2_13443, o_13444, q2_13454, x_13477, r_13478, Value(m3_13447), Value(w_13458), night_2_13462, metal_13466, roll5_13451);
(void)({ const Value t10188 = rub3_13464; set(c2_13443, NM(179), t10188, SITE(6723)); t10188; });
(void)({ const double t10189 = (num(al_13460) * 0.7); set(c2_13443, NM(30), Value(t10189), SITE(6724)); t10189; });
(void)({ const double t10190 = (w_13458 * 0.7); set(c2_13443, NM(183), Value(t10190), SITE(6725)); t10190; });
if ((!truthy(get(q2_13454, NM(370), SITE(6726))) && big4_13452)) {
{
(void)({ const Value t10191 = c2_13443; invoke(t10191, NM(180), SITE(6727), nullptr, uint32_t(0)); });
(void)({ const Value t10192 = c2_13443; ({ const Value t10193[] = {x_13477, r_13478, r_13478, Value(0.0), Value(G.TAU14_1095)}; invoke(t10192, NM(196), SITE(6728), t10193, uint32_t(5)); }); });
(void)({ const Value t10194 = c2_13443; invoke(t10194, NM(184), SITE(6729), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10195 = al_13460; set(c2_13443, NM(30), t10195, SITE(6730)); t10195; });
}
}
if (((m3_13447 > 5.0) && !truthy(n3_13453))) {
(void)f744(c2_13443, o_13444, q2_13454, night_2_13462, m3_13447);
}
if (truthy(({ const Value t10196 = get(q2_13454, NM(766), SITE(6731)); !truthy(t10196) ? t10196 : Value((m3_13447 > 4.0)); }))) {
(void)({ const Value t10197 = get(q2_13454, NM(766), SITE(6732)); ({ const Value t10198[] = {Value(function(w761, "", 2, {c2_13443, o_13444, Value(m3_13447), Value(w_13458), night_2_13462}, 2))}; invoke(t10197, NM(21), SITE(6733), t10198, uint32_t(1)); }); });
}
if (truthy(({ const Value t10201 = get(q2_13454, NM(152), SITE(6734)); truthy(t10201) ? t10201 : ({ const bool t10200 = !truthy(n3_13453); !t10200 ? Value(t10200) : ({ Value t10199 = G.POSTS_1094; element(t10199, get(o_13444, NM(164), SITE(6735))); }); }); }))) {
(void)({ Value t10204 = ({ const Value t10203 = get(q2_13454, NM(152), SITE(6736)); truthy(t10203) ? t10203 : ({ Value t10202 = G.POSTS_1094; element(t10202, get(o_13444, NM(164), SITE(6737))); }); }); f748(c2_13443, t10204, night_2_13462, get(o_13444, NM(182), SITE(6738)), Value(w_13458)); });
}
(void)({ const Value t10205 = side8_13465; set(c2_13443, NM(179), t10205, SITE(6739)); t10205; });
if (truthy(({ const Value t10206 = get(q2_13454, NM(90), SITE(6740)); !truthy(t10206) ? t10206 : get(o_13444, NM(124), SITE(6741)); }))) {
{
(void)({ Value t10207 = get(q2_13454, NM(90), SITE(6742)); f759(t10207, get(o_13444, NM(182), SITE(6743)), MISSING, MISSING, c2_13443, al_13460, w_13458); });
(void)f759(get(q2_13454, NM(662), SITE(6744)), null, 0.7, 0.5, c2_13443, al_13460, w_13458);
}
}
(void)({ Value t10209 = get(q2_13454, NM(127), SITE(6745)); f759(t10209, (truthy(n3_13453) ? ({ const Value t10208 = get(o_13444, NM(767), SITE(6746)); truthy(t10208) ? t10208 : get(o_13444, NM(182), SITE(6747)); }) : get(o_13444, NM(182), SITE(6748))), MISSING, MISSING, c2_13443, al_13460, w_13458); });
if (truthy(get(q2_13454, NM(751), SITE(6749)))) {
{
for (Walk t10210(get(q2_13454, NM(751), SITE(6750))); t10210.next();) { const Value t10211 = listOf(t10210.now()); Value p_13481 = element(t10211, 0.0); Value col_13482 = element(t10211, 1.0); Value back6_13483 = element(t10211, 2.0);
if (!truthy(back6_13483)) {
{
(void)({ const Value t10213 = ({ const Value t10212[] = {col_13482}; call(night_2_13462, undefined, t10212, uint32_t(1)); }); set(c2_13443, NM(27), t10213, SITE(6751)); t10213; });
(void)({ const Value t10214 = c2_13443; ({ const Value t10215[] = {p_13481}; invoke(t10214, NM(182), SITE(6752), t10215, uint32_t(1)); }); });
if ((m3_13447 > 6.0)) {
{
(void)({ const Value t10216 = low9_13463; set(c2_13443, NM(179), t10216, SITE(6753)); t10216; });
(void)({ const double t10217 = (num(al_13460) * 0.6); set(c2_13443, NM(30), Value(t10217), SITE(6754)); t10217; });
(void)({ const double t10218 = (w_13458 * 0.7); set(c2_13443, NM(183), Value(t10218), SITE(6755)); t10218; });
(void)({ const Value t10219 = c2_13443; ({ const Value t10220[] = {p_13481}; invoke(t10219, NM(184), SITE(6756), t10220, uint32_t(1)); }); });
(void)({ const Value t10221 = al_13460; set(c2_13443, NM(30), t10221, SITE(6757)); t10221; });
}
}
}
}
}
}
}
if (truthy(({ const Value t10223 = ({ const Value t10222 = get(o_13444, NM(347), SITE(6758)); !truthy(t10222) ? t10222 : get(q2_13454, NM(127), SITE(6759)); }); !truthy(t10223) ? t10223 : Value((m3_13447 > 4.0)); }))) {
{
Value T6_13484 = ({ const Value t10224 = get(q2_13454, NM(471), SITE(6760)); truthy(t10224) ? t10224 : Value(1.5); }); bool box11_13485 = less(T6_13484, Value(2.6), 1); Value g_13486 = ({ const Value t10225 = c2_13443; ({ const Value t10226[] = {Value(0.0), T6_13484, Value(0.0), Value(0.25)}; invoke(t10225, NM(295), SITE(6761), t10226, uint32_t(4)); }); });
for (Walk t10227((box11_13485 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t10227.next();) { const Value t10228 = listOf(t10227.now()); Value t_13487 = element(t10228, 0.0); Value a3_13488 = element(t10228, 1.0);
(void)({ const Value t10229 = g_13486; ({ const Value t10230[] = {t_13487, glue({TX(94), get(o_13444, NM(347), SITE(6762)), TX(1), a3_13488, TX(22)})}; invoke(t10229, NM(45), SITE(6763), t10230, uint32_t(2)); }); });
}
for (Walk t10231((box11_13485 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t10231.next();) { const Value t10232 = listOf(t10231.now()); Value t_13489 = element(t10232, 0.0); Value a3_13490 = element(t10232, 1.0);
(void)({ const Value t10233 = g_13486; ({ const Value t10234[] = {t_13489, glue({TX(451), a3_13490, TX(22)})}; invoke(t10233, NM(45), SITE(6764), t10234, uint32_t(2)); }); });
}
(void)({ const Value t10235 = g_13486; set(c2_13443, NM(27), t10235, SITE(6765)); t10235; });
(void)({ const Value t10236 = c2_13443; ({ const Value t10237[] = {get(q2_13454, NM(127), SITE(6766))}; invoke(t10236, NM(182), SITE(6767), t10237, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10239 = ({ const Value t10238 = get(o_13444, NM(768), SITE(6768)); !truthy(t10238) ? t10238 : get(q2_13454, NM(127), SITE(6769)); }); !truthy(t10239) ? t10239 : Value((m3_13447 > 4.0)); }))) {
for (Walk t10240((truthy(n3_13453) ? ({ const Value t10241 = get(o_13444, NM(769), SITE(6770)); truthy(t10241) ? t10241 : get(o_13444, NM(768), SITE(6771)); }) : get(o_13444, NM(768), SITE(6772)))); t10240.next();) { Value l_13491 = t10240.now();
(void)({ Value t10243 = get(q2_13454, NM(127), SITE(6773)); double t10244 = ({ Value t10242 = get(l_13491, NM(7), SITE(6774)); (num(t10242) * num((truthy(get(l_13491, NM(347), SITE(6776))) ? Value(1.0) : get(o_13444, NM(145), SITE(6775))))); }); Value t10245 = get(l_13491, NM(8), SITE(6777)); Value t10246 = get(l_13491, NM(160), SITE(6778)); f525(c2_13443, t10243, (w_13458 * 1.5), Value(t10244), t10245, t10246, (num(al_13460) * num(get(l_13491, NM(164), SITE(6779))))); });
}
}
(void)({ const Value t10247 = side8_13465; set(c2_13443, NM(179), t10247, SITE(6780)); t10247; });
if (truthy(({ const Value t10248 = get(o_13444, NM(768), SITE(6781)); !truthy(t10248) ? t10248 : Value((m3_13447 > 4.0)); }))) {
(void)f759(get(q2_13454, NM(127), SITE(6782)), null, 0.8, MISSING, c2_13443, al_13460, w_13458);
}
if (truthy(({ const Value t10249 = get(o_13444, NM(770), SITE(6783)); !truthy(t10249) ? t10249 : Value(!truthy(n3_13453)); }))) {
(void)f764(c2_13443, o_13444, q2_13454, al_13460, w_13458);
}
if (truthy(({ const Value t10250 = get(q2_13454, NM(771), SITE(6784)); !truthy(t10250) ? t10250 : Value(!truthy(get(q2_13454, NM(305), SITE(6785)))); }))) {
(void)f759(get(q2_13454, NM(771), SITE(6786)), tone3_13449, 0.8, MISSING, c2_13443, al_13460, w_13458);
}
if (truthy(get(q2_13454, NM(772), SITE(6787)))) {
{
(void)({ const Value t10251 = c2_13443; invoke(t10251, NM(35), SITE(6788), nullptr, uint32_t(0)); });
(void)({ const Value t10252 = c2_13443; ({ const Value t10253[] = {get(q2_13454, NM(127), SITE(6789))}; invoke(t10252, NM(317), SITE(6790), t10253, uint32_t(1)); }); });
(void)({ const Value t10255 = ({ const Value t10254 = get(o_13444, NM(767), SITE(6791)); truthy(t10254) ? t10254 : metal_13466; }); set(c2_13443, NM(27), t10255, SITE(6792)); t10255; });
(void)({ const double t10256 = (num(al_13460) * 0.8); set(c2_13443, NM(30), Value(t10256), SITE(6793)); t10256; });
(void)({ const Value t10257 = c2_13443; ({ const Value t10258[] = {get(q2_13454, NM(772), SITE(6794))}; invoke(t10257, NM(182), SITE(6795), t10258, uint32_t(1)); }); });
if (truthy(get(q2_13454, NM(773), SITE(6796)))) {
{
(void)({ const Value t10259 = metal_13466; set(c2_13443, NM(27), t10259, SITE(6797)); t10259; });
(void)({ const double t10260 = (num(al_13460) * 0.4); set(c2_13443, NM(30), Value(t10260), SITE(6798)); t10260; });
(void)({ const Value t10261 = c2_13443; ({ const Value t10262[] = {get(q2_13454, NM(773), SITE(6799))}; invoke(t10261, NM(182), SITE(6800), t10262, uint32_t(1)); }); });
}
}
(void)({ const Value t10263 = c2_13443; invoke(t10263, NM(40), SITE(6801), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13454, NM(725), SITE(6802)))) {
{
(void)({ const Value t10264 = c2_13443; invoke(t10264, NM(35), SITE(6803), nullptr, uint32_t(0)); });
if (truthy(get(q2_13454, NM(127), SITE(6804)))) {
(void)({ const Value t10265 = c2_13443; ({ const Value t10266[] = {get(q2_13454, NM(127), SITE(6805))}; invoke(t10265, NM(317), SITE(6806), t10266, uint32_t(1)); }); });
}
(void)({ const Value t10268 = ({ const Value t10267 = get(o_13444, NM(725), SITE(6807)); truthy(t10267) ? t10267 : metal_13466; }); set(c2_13443, NM(27), t10268, SITE(6808)); t10268; });
(void)({ const double t10269 = (num(al_13460) * (truthy(get(o_13444, NM(725), SITE(6809))) ? 1.0 : 0.35)); set(c2_13443, NM(30), Value(t10269), SITE(6810)); t10269; });
(void)({ const Value t10270 = c2_13443; ({ const Value t10271[] = {get(q2_13454, NM(725), SITE(6811))}; invoke(t10270, NM(182), SITE(6812), t10271, uint32_t(1)); }); });
(void)({ const Value t10272 = c2_13443; invoke(t10272, NM(40), SITE(6813), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10277 = ({ const Value t10274 = get(q2_13454, NM(643), SITE(6814)); !truthy(t10274) ? t10274 : Value(!({ Value t10273 = get(o_13444, NM(164), SITE(6815)); isIn(t10273, G.RIDER_1086); })); }); !truthy(t10277) ? t10277 : Value(!truthy(({ const Value t10275 = G.FOLK_1117; ({ const Value t10276[] = {get(o_13444, NM(164), SITE(6816))}; invoke(t10275, NM(58), SITE(6817), t10276, uint32_t(1)); }); }))); }))) {
(void)({ Value t10279 = get(q2_13454, NM(643), SITE(6818)); f759(t10279, ({ const Value t10278 = get(o_13444, NM(767), SITE(6819)); truthy(t10278) ? t10278 : tone3_13449; }), 0.9, MISSING, c2_13443, al_13460, w_13458); });
}
if (truthy(({ const Value t10280 = get(q2_13454, NM(771), SITE(6820)); !truthy(t10280) ? t10280 : get(q2_13454, NM(305), SITE(6821)); }))) {
(void)f759(get(q2_13454, NM(771), SITE(6822)), tone3_13449, 0.6, MISSING, c2_13443, al_13460, w_13458);
}
if (truthy(({ const Value t10281 = get(q2_13454, NM(266), SITE(6823)); !truthy(t10281) ? t10281 : Value((m3_13447 > 4.0)); }))) {
{
Value S37_13492 = ({ const bool t10285 = (!truthy(n3_13453) && !truthy(({ const Value t10282[] = {get(o_13444, NM(164), SITE(6824))}; call(G.manned_1085, undefined, t10282, uint32_t(1)); }))); !t10285 ? Value(t10285) : ({ const Value t10283[] = {({ const Value t10284[] = {q2_13454, get(o_13444, NM(164), SITE(6825))}; call(G.nameOf_1115, undefined, t10284, uint32_t(2)); }), q2_13454}; call(G.closed_973, undefined, t10283, uint32_t(2)); }); }); Value T6_13493 = (truthy(S37_13492) ? Value(({ Value t10286 = get(q2_13454, NM(471), SITE(6826)); Jmin(num(t10286), (num(add((truthy(element(S37_13492, 7.0)) ? element(element(S37_13492, 7.0), 0.0) : element(S37_13492, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t10287 = get(q2_13454, NM(471), SITE(6827)); truthy(t10287) ? t10287 : Value(1.5); })); Value g_13494 = ({ const Value t10288 = c2_13443; ({ const Value t10289[] = {Value(0.0), T6_13493, Value(0.0), Value((truthy(S37_13492) ? (num(T6_13493) - 0.73) : (num(T6_13493) * 0.5)))}; invoke(t10288, NM(295), SITE(6828), t10289, uint32_t(4)); }); });
for (Walk t10290(G.PANE_1030); t10290.next();) { const Value t10291 = listOf(t10290.now()); Value t_13495 = element(t10291, 0.0); Value h5_13496 = element(t10291, 1.0);
(void)({ const Value t10292 = g_13494; ({ const Value t10293[] = {t_13495, ({ const Value t10294[] = {h5_13496}; call(night_2_13462, undefined, t10294, uint32_t(1)); })}; invoke(t10292, NM(45), SITE(6829), t10293, uint32_t(2)); }); });
}
(void)({ const Value t10295 = g_13494; set(c2_13443, NM(27), t10295, SITE(6830)); t10295; });
(void)({ const Value t10296 = c2_13443; ({ const Value t10297[] = {get(q2_13454, NM(266), SITE(6831))}; invoke(t10296, NM(182), SITE(6832), t10297, uint32_t(1)); }); });
if (truthy(({ const Value t10299 = ({ const Value t10298 = S37_13492; !truthy(t10298) ? t10298 : Value((m3_13447 > 14.0)); }); !truthy(t10299) ? t10299 : Value(!truthy(get(o_13444, NM(757), SITE(6833)))); }))) {
(void)({ Value t10301 = get(q2_13454, NM(266), SITE(6834)); f594(c2_13443, t10301, ({ const Value t10300[] = {get(q2_13454, NM(774), SITE(6835)), S37_13492, Value(false)}; call(G.fromSide_985, undefined, t10300, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_13447 > 8.0)) {
{
(void)f741(c2_13443, q2_13454, night_2_13462, o_13444);
if (!truthy(n3_13453)) {
(void)({ Value t10302 = get(o_13444, NM(164), SITE(6836)); Value t10303 = get(o_13444, NM(182), SITE(6837)); f742(c2_13443, t10302, night_2_13462, t10303, w_13458, equal(q2_13454, G.CAB_1099)); });
}
}
}
if ((!truthy(n3_13453) && ({ Value t10304 = get(o_13444, NM(164), SITE(6838)); isIn(t10304, G.RIDER_1086); }))) {
(void)f747(c2_13443, o_13444, night_2_13462, low9_13463, w_13458, m3_13447);
}
if (truthy(({ const Value t10305 = get(q2_13454, NM(204), SITE(6839)); !truthy(t10305) ? t10305 : Value((m3_13447 > 5.0)); }))) {
(void)f759(get(q2_13454, NM(204), SITE(6840)), null, 0.7, 0.5, c2_13443, al_13460, w_13458);
}
if (truthy(({ const Value t10310 = ({ const Value t10308 = ({ const bool t10306 = !truthy(n3_13453); !t10306 ? Value(t10306) : get(o_13444, NM(775), SITE(6841)); }); !truthy(t10308) ? t10308 : ({ const Value t10307 = get(q2_13454, NM(776), SITE(6842)); truthy(t10307) ? t10307 : get(q2_13454, NM(279), SITE(6843)); }); }); !truthy(t10310) ? t10310 : ({ Value t10309 = G.LOADS_1114; element(t10309, get(o_13444, NM(775), SITE(6844))); }); }))) {
{
(void)({ const Value t10311 = c2_13443; invoke(t10311, NM(180), SITE(6845), nullptr, uint32_t(0)); });
Value R5_13497 = ({ const Value t10312 = get(q2_13454, NM(776), SITE(6846)); truthy(t10312) ? t10312 : get(q2_13454, NM(279), SITE(6847)); }); Value solid3_13498 = ({ const Value t10313 = G.LOADS_1114; const Value t10314 = element(t10313, get(o_13444, NM(775), SITE(6848))); ({ const Value t10315[] = {c2_13443, element(R5_13497, 0.0), element(R5_13497, 1.0), ({ const Value t10316 = element(R5_13497, 2.0); !t10316.none() ? t10316 : get(q2_13454, NM(471), SITE(6849)); })}; call(t10314, t10313, t10315, uint32_t(4)); }); });
if (truthy(solid3_13498)) {
{
(void)({ const Value t10317 = (equal(get(o_13444, NM(775), SITE(6850)), TX(591)) ? TX(590) : tone3_13449); set(c2_13443, NM(27), t10317, SITE(6851)); t10317; });
(void)({ const Value t10318 = c2_13443; invoke(t10318, NM(182), SITE(6852), nullptr, uint32_t(0)); });
}
}
(void)({ const double t10319 = (w_13458 * 0.85); set(c2_13443, NM(183), Value(t10319), SITE(6853)); t10319; });
(void)({ const Value t10320 = get(o_13444, NM(49), SITE(6854)); set(c2_13443, NM(179), t10320, SITE(6855)); t10320; });
(void)({ const double t10321 = (num(al_13460) * 0.9); set(c2_13443, NM(30), Value(t10321), SITE(6856)); t10321; });
(void)({ const Value t10322 = c2_13443; invoke(t10322, NM(184), SITE(6857), nullptr, uint32_t(0)); });
(void)({ const Value t10323 = al_13460; set(c2_13443, NM(30), t10323, SITE(6858)); t10323; });
}
}
double px3_13467 = (1.0 / m3_13447);
if (truthy(({ const Value t10327 = ({ const Value t10326 = ({ const Value t10324 = get(o_13444, NM(277), SITE(6859)); !truthy(t10324) ? t10324 : Value((m3_13447 > 5.0)); }); !truthy(t10326) ? t10326 : Value((({ Value t10325 = get(q2_13454, NM(752), SITE(6860)); (num(t10325) - num(get(q2_13454, NM(694), SITE(6861)))); }) > 6.4)); }); !truthy(t10327) ? t10327 : Value(!truthy(get(q2_13454, NM(370), SITE(6862)))); }))) {
{ Value e_13504 = add(get(q2_13454, NM(694), SITE(6863)), Value(1.1)); double k_13505 = Jround(((({ Value t10329 = get(q2_13454, NM(752), SITE(6864)); (num(t10329) - num(get(q2_13454, NM(694), SITE(6865)))); }) - 2.2) / 2.9)); double j_13506 = 0.0;
for (; (j_13506 <= k_13505); (j_13506 = (j_13506 + 1.0))) {
(void)f762(add(e_13504, Value((({ double t10331 = j_13506; (t10331 * (({ Value t10330 = get(q2_13454, NM(752), SITE(6866)); (num(t10330) - num(get(q2_13454, NM(694), SITE(6867)))); }) - 2.2)); }) / k_13505))), Value(1.02), TX(592), 1.8, 1.4, c2_13443, px3_13467);
} }
}
if (truthy(({ const Value t10333 = get(q2_13454, NM(703), SITE(6868)); !truthy(t10333) ? t10333 : Value(({ double t10332 = n3_13453; (t10332 == (num(lengthOf(list5_13450, SITE(6869))) - 1.0)); })); }))) {
{
if (truthy(get(o_13444, NM(704), SITE(6870)))) {
(void)({ Value t10334 = element(get(q2_13454, NM(703), SITE(6871)), 0.0); f757(c2_13443, t10334, element(get(q2_13454, NM(703), SITE(6872)), 1.0), Jmax(0.3, (8.5 / m3_13447)), TX(593)); });
}
if (truthy(({ const Value t10338 = ({ const Value t10335 = get(o_13444, NM(704), SITE(6873)); truthy(t10335) ? t10335 : get(o_13444, NM(277), SITE(6874)); }); truthy(t10338) ? t10338 : Value(!truthy(({ const bool t10337 = (m3_13447 > 8.0); !t10337 ? Value(t10337) : ({ const Value t10336[] = {q2_13454}; call(G.glazed_1070, undefined, t10336, uint32_t(1)); }); }))); }))) {
(void)({ Value t10339 = add(element(get(q2_13454, NM(703), SITE(6875)), 0.0), Value(px3_13467)); Value t10340 = element(get(q2_13454, NM(703), SITE(6876)), 1.0); Value t10341 = (truthy(get(o_13444, NM(704), SITE(6878))) ? TX(439) : (truthy(get(o_13444, NM(277), SITE(6877))) ? TX(594) : TX(595))); double t10342 = (truthy(get(o_13444, NM(704), SITE(6879))) ? 2.8 : 2.0); f762(t10339, t10340, t10341, t10342, Jmax((truthy(get(o_13444, NM(704), SITE(6880))) ? 3.4 : 2.0), (0.16 * m3_13447)), c2_13443, px3_13467); });
}
if (truthy(get(o_13444, NM(777), SITE(6881)))) {
{
Value y_13507 = ({ Value t10345 = element(get(q2_13454, NM(703), SITE(6882)), 1.0); add(t10345, Value((truthy(({ const Value t10344 = get(q2_13454, NM(127), SITE(6883)); !truthy(t10344) ? t10344 : ({ const Value t10343[] = {q2_13454}; call(G.glazed_1070, undefined, t10343, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f757(c2_13443, element(get(q2_13454, NM(703), SITE(6884)), 0.0), y_13507, Jmax(0.22, (6.0 / m3_13447)), TX(596));
(void)f762(add(element(get(q2_13454, NM(703), SITE(6885)), 0.0), Value(px3_13467)), y_13507, TX(597), 3.0, 2.8, c2_13443, px3_13467);
}
}
if (truthy(get(o_13444, NM(670), SITE(6886)))) {
(void)({ Value t10346 = add(element(get(q2_13454, NM(703), SITE(6887)), 0.0), Value((px3_13467 * 0.6))); double t10347 = Jmax(0.45, (num(element(get(q2_13454, NM(703), SITE(6888)), 1.0)) - 0.28)); f762(t10346, Value(t10347), get(o_13444, NM(670), SITE(6889)), 1.6, 2.4, c2_13443, px3_13467); });
}
}
}
if (truthy(({ const bool t10348 = !truthy(n3_13453); !t10348 ? Value(t10348) : get(q2_13454, NM(287), SITE(6890)); }))) {
{
if (truthy(get(o_13444, NM(709), SITE(6891)))) {
(void)({ Value t10349 = element(get(q2_13454, NM(287), SITE(6892)), 0.0); f757(c2_13443, t10349, element(get(q2_13454, NM(287), SITE(6893)), 1.0), Jmax(0.55, (13.0 / m3_13447)), TX(598)); });
}
if (truthy(({ const Value t10350 = get(o_13444, NM(277), SITE(6894)); truthy(t10350) ? t10350 : get(o_13444, NM(709), SITE(6895)); }))) {
(void)({ Value t10351 = element(get(q2_13454, NM(287), SITE(6896)), 0.0); Value t10352 = element(get(q2_13454, NM(287), SITE(6897)), 1.0); Value t10353 = (truthy(get(o_13444, NM(709), SITE(6898))) ? TX(398) : TX(599)); double t10354 = (truthy(get(o_13444, NM(709), SITE(6899))) ? 4.0 : 2.6); f762(t10351, t10352, t10353, t10354, (truthy(get(o_13444, NM(709), SITE(6900))) ? 4.0 : 2.8), c2_13443, px3_13467); });
}
if (truthy(get(o_13444, NM(777), SITE(6901)))) {
{
(void)({ double t10355 = (num(element(get(q2_13454, NM(287), SITE(6902)), 0.0)) - 0.12); f757(c2_13443, Value(t10355), Value((num(element(get(q2_13454, NM(287), SITE(6903)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_13447)), TX(596)); });
(void)({ double t10356 = (num(element(get(q2_13454, NM(287), SITE(6904)), 0.0)) - 0.12); f762(Value(t10356), Value((num(element(get(q2_13454, NM(287), SITE(6905)), 1.0)) - 0.14)), TX(597), 3.0, 2.8, c2_13443, px3_13467); });
}
}
if (truthy(get(q2_13454, NM(706), SITE(6906)))) {
(void)({ Value t10357 = element(get(q2_13454, NM(706), SITE(6907)), 0.0); Value t10358 = element(get(q2_13454, NM(706), SITE(6908)), 1.0); f762(t10357, t10358, ((Jmod((num(get(o_13444, NM(154), SITE(6909))) * 2.0), 1.0) < 0.4) ? TX(600) : TX(601)), 3.2, 2.6, c2_13443, px3_13467); });
}
}
}
(void)({ const Value t10359 = c2_13443; invoke(t10359, NM(40), SITE(6910), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t10360 = c2_13443; invoke(t10360, NM(40), SITE(6911), nullptr, uint32_t(0)); });
return undefined;
}
// corn 35288
Value w866(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12297 = (num(x_14211) - 0.02); double t12298 = (num(y_14212) - 0.02); f847(Value(t12297), Value(t12298), 0.05, 0.2, ({ const Value t12296[] = {TX(718)}; call(tint4_14203, undefined, t12296, uint32_t(1)); }), undefined, area5_14206); });
}
// headAt 35960
Value f951(Value f3_14432, Box* c2_14292, Value N9_14359, Value face7_14366, double squeeze2_14365, double hs_14357, Value ha_14360) { 
(void)({ const Value t13136 = c2_14292->v; invoke(t13136, NM(35), SITE(8635), nullptr, uint32_t(0)); });
(void)({ const Value t13137 = c2_14292->v; ({ const Value t13138[] = {element(N9_14359, 0.0), element(N9_14359, 1.0)}; invoke(t13137, NM(201), SITE(8636), t13138, uint32_t(2)); }); });
if (truthy(face7_14366)) {
{
(void)({ const Value t13139 = c2_14292->v; ({ const Value t13140[] = {Value(0.03), Value(0.02)}; invoke(t13139, NM(201), SITE(8637), t13140, uint32_t(2)); }); });
(void)({ const Value t13141 = c2_14292->v; ({ const Value t13142[] = {Value((squeeze2_14365 * hs_14357)), Value(hs_14357)}; invoke(t13141, NM(176), SITE(8638), t13142, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t13143 = c2_14292->v; ({ const Value t13144[] = {ha_14360}; invoke(t13143, NM(629), SITE(8639), t13144, uint32_t(1)); }); });
(void)({ const Value t13145 = c2_14292->v; ({ const Value t13146[] = {Value((hs_14357 * squeeze2_14365)), Value(hs_14357)}; invoke(t13145, NM(176), SITE(8640), t13146, uint32_t(2)); }); });
}
}
(void)call(f3_14432, undefined, nullptr, uint32_t(0));
(void)({ const Value t13147 = c2_14292->v; invoke(t13147, NM(40), SITE(8641), nullptr, uint32_t(0)); });
return undefined;
}
// ring 37543
Value w1000(const Call& c) { (void)c;   const bool fine2_14844 = truthy(c.fn->held_()[0]); const Value al_14841 = c.fn->held_()[1]; const double edge7_14845 = num(c.fn->held_()[2]); Box* c2_14831 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_14835 = c.fn->held_()[4]; const double lw_14842 = num(c.fn->held_()[5]);   
if (!fine2_14844) {
return undefined;
}
(void)({ Value t14995 = c2_14831->v; ({ const double t14994 = (num(al_14841) * edge7_14845); set(t14995, NM(30), Value(t14994), SITE(9804)); t14994; }); });
(void)({ Value t14998 = c2_14831->v; ({ const Value t14997 = ({ const Value t14996 = get(o_14835, NM(49), SITE(9805)); truthy(t14996) ? t14996 : TX(920); }); set(t14998, NM(179), t14997, SITE(9806)); t14997; }); });
(void)({ const double t14999 = (lw_14842 * 2.0); set(c2_14831->v, NM(183), Value(t14999), SITE(9807)); t14999; });
(void)({ const Value t15000 = c2_14831->v; invoke(t15000, NM(184), SITE(9808), nullptr, uint32_t(0)); });
(void)({ const Value t15001 = al_14841; set(c2_14831->v, NM(30), t15001, SITE(9809)); t15001; });
return undefined;
}
// function 39562
Value w1066(const Call& c) { (void)c;   const Value c2_15383 = c.fn->held_()[0];  const Value t17012 = listOf(c[0]); Value V5_15441 = element(t17012, 0.0); Value x_15442 = element(t17012, 1.0); Value y_15443 = element(t17012, 2.0); Value e_15444 = c[1]; 
return ({ const Value t17013 = c2_15383; const Value t17014 = element(t17013, (truthy(e_15444) ? TX(116) : TX(117))); ({ const Value t17015[] = {({ const Value t17016 = V5_15441; ({ const Value t17017[] = {x_15442}; invoke(t17016, NM(114), SITE(11037), t17017, uint32_t(1)); }); }), ({ const Value t17018 = V5_15441; ({ const Value t17019[] = {y_15443, x_15442}; invoke(t17018, NM(271), SITE(11038), t17019, uint32_t(2)); }); })}; call(t17014, t17013, t17015, uint32_t(2)); }); });
}
// function 39589
Value w1076(const Call& c) { Globals& G = *now_; (void)c;   const double light5_15464 = num(c.fn->held_()[0]);  Value v_15468 = c[0]; 
return ({ const Value t17039[] = {Value(255.0), Value((num(v_15468) * light5_15464))}; call(G.min6_1503, undefined, t17039, uint32_t(2)); });
}
// shopCard 40465
Value f1130(Value K2_15797, Value i_15798, double shop2_15799, Value level2_15800, Value hush2_15801) { Globals& G = *now_; 
const Value t17560 = K2_15797; needObject(t17560); Value css12_15802 = get(t17560, NM(263), SITE(11412)); Value mixc17_15803 = get(t17560, NM(264), SITE(11413)); Value L5_15804 = get(t17560, NM(192), SITE(11414)); Value line10_15805 = get(t17560, NM(49), SITE(11415)); Value c2_15806 = get(t17560, NM(160), SITE(11416)); Value world_15807 = get(t17560, NM(150), SITE(11417)); Value ink2_15808 = ({ const Value t17561[] = {({ const Value t17562[] = {line10_15805, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15803, undefined, t17562, uint32_t(3)); }), Value(0.9)}; call(css12_15802, undefined, t17561, uint32_t(2)); }); Value box11_15809 = f1117(K2_15797, i_15798, ink2_15808, level2_15800); Value look7_15810 = ({ const Value t17563 = get(get(world_15807, NM(79), SITE(11418)), NM(561), SITE(11419)); truthy(t17563) ? t17563 : Value(object()); }); Value own9_15811 = ({ const Value t17568 = ({ const Value t17567 = ({ Value t17565 = G.LOOK3_1551; element(t17565, ({ const Value t17564[] = {get(get(world_15807, NM(79), SITE(11420)), NM(50), SITE(11421)), i_15798}; call(G.kindOf_647, undefined, t17564, uint32_t(2)); })); }); truthy(t17567) ? t17567 : ({ Value t17566 = G.LOOK3_1551; element(t17566, get(i_15798, NM(122), SITE(11422))); }); }); truthy(t17568) ? t17568 : get(G.LOOK3_1551, NM(561), SITE(11423)); }); Value T6_15812 = ({ const Value t17569[] = {K2_15797, i_15798, look7_15810, ink2_15808}; call(G.tint_1536, undefined, t17569, uint32_t(4)); });
(void)({ const Value t17570 = Value(function(w1131, "", 1, {world_15807, i_15798, K2_15797, T6_15812, box11_15809, hush2_15801}, 2)); set(T6_15812, NM(430), t17570, SITE(11424)); t17570; });
(void)({ const bool t17571 = !equal(level2_15800, ({ 0.0; undefined; })); set(T6_15812, NM(442), Value(t17571), SITE(11425)); t17571; });
(void)({ const Value t17572 = c2_15806; invoke(t17572, NM(35), SITE(11426), nullptr, uint32_t(0)); });
if (truthy(shop2_15799)) {
(void)({ const Value t17577 = ({ const Value t17576 = ({ const Value t17575 = ({ Value t17574 = G.KINDS4_1528; element(t17574, ({ const Value t17573[] = {get(get(world_15807, NM(79), SITE(11427)), NM(50), SITE(11428)), i_15798}; call(G.kindOf_647, undefined, t17573, uint32_t(2)); })); }); truthy(t17575) ? t17575 : get(look7_15810, NM(388), SITE(11429)); }); truthy(t17576) ? t17576 : get(own9_15811, NM(388), SITE(11430)); }); ({ const Value t17578[] = {K2_15797, i_15798, ({ const Value t17579[] = {get(G.AT2_1533, NM(388), SITE(11431))}; call(box11_15809, undefined, t17579, uint32_t(1)); }), T6_15812}; call(t17577, undefined, t17578, uint32_t(4)); }); });
} else {
(void)({ const Value t17581 = ({ const Value t17580 = get(look7_15810, NM(517), SITE(11432)); truthy(t17580) ? t17580 : G.price_7106; }); ({ const Value t17582[] = {K2_15797, i_15798, ({ const Value t17583[] = {Value(26.3)}; call(box11_15809, undefined, t17583, uint32_t(1)); }), T6_15812, Value((-58.0))}; call(t17581, undefined, t17582, uint32_t(5)); }); });
}
(void)({ const Value t17584 = c2_15806; invoke(t17584, NM(40), SITE(11433), nullptr, uint32_t(0)); });
return undefined;
}
// function 41275
Value w1185(const Call& c) { Globals& G = *now_; (void)c;   const Value r_15984 = c.fn->held_()[0]; const Value look7_15982 = c.fn->held_()[1]; const Value kinds4_15989 = c.fn->held_()[2]; const Value K2_15970 = c.fn->held_()[3]; const Value i_15971 = c.fn->held_()[4]; const Value box11_15980 = c.fn->held_()[5]; const Value out10_15981 = c.fn->held_()[6]; const Value c2_15972 = c.fn->held_()[7]; const Value ink2_15979 = c.fn->held_()[8];  Value x_16042 = c[0]; Value q2_16043 = c[1]; 
if (({ Value t18133 = f1161(add(Value(50.0), q2_16043), i_15971); less(t18133, ({ const Value t18132 = get(look7_15982, NM(759), SITE(11808)); truthy(t18132) ? t18132 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t18135 = listOf(element(kinds4_15989, double(i32(({ Value t18134 = f1161(add(Value(60.0), q2_16043), i_15971); (num(t18134) * num(lengthOf(kinds4_15989, SITE(11809)))); })) | i32(0.0)))); Value name_16044 = element(t18135, 0.0); Value lo_16045 = element(t18135, 1.0); Value hi_16046 = element(t18135, 2.0); Value h4_16047 = ({ const Value t18136[] = {({ const Value t18137[] = {lo_16045, hi_16046, f1161(add(Value(70.0), q2_16043), i_15971)}; call(G.mix3_261, undefined, t18137, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_260, undefined, t18136, uint32_t(3)); }); Value X_16048 = add(x_16042, Value((1.6 * (num(f1161(add(Value(80.0), q2_16043), i_15971)) - 0.5)))); double z_16049 = (27.2 - (1.2 * num(f1161(add(Value(90.0), q2_16043), i_15971))));
double e_16050 = (num(h4_16047) * num(({ const Value t18138[] = {get(K2_15970, NM(304), SITE(11810)), name_16044}; call(G.reach3_1578, undefined, t18138, uint32_t(2)); })));
(void)({ Value t18139 = add(TX(591), q2_16043); double t18140 = (num(X_16048) - e_16050); Value t18141 = add(X_16048, Value(e_16050)); double t18142 = (num(h4_16047) * 1.25); f1164(t18139, Value(z_16049), t18140, t18141, t18142, Value(function(w1186, "", 2, {name_16044, X_16048, h4_16047, q2_16043, i_15971}, 2)), MISSING, box11_15980, out10_15981, c2_15972, K2_15970, i_15971, ink2_15979); });
return undefined;
}
// board 41437
Value f1201(Value K2_16157, Value B13_16158, Value look7_16159, Value P15_16160, Value r_16161) { Globals& G = *now_; 
double x_16162 = G.BOARD2_1566;
for (Walk t18368(listed({Value((-0.95)), Value(0.95)})); t18368.next();) { Value q2_16163 = t18368.now();
(void)({ const Value t18369 = B13_16158; ({ const Value t18370[] = {Value((num(add(Value(x_16162), q2_16163)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t18371[] = {({ const Value t18372 = get(look7_16159, NM(823), SITE(11972)); ({ const Value t18373[] = {Value(function(w1202, "", 1, {}, 2))}; invoke(t18372, NM(16), SITE(11973), t18373, uint32_t(1)); }); })}; call(P15_16160, undefined, t18371, uint32_t(1)); })}; invoke(t18369, NM(245), SITE(11974), t18370, uint32_t(5)); }); });
}
(void)({ const Value t18374 = B13_16158; ({ const Value t18375[] = {Value((x_16162 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t18376[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_16160, undefined, t18376, uint32_t(1)); })}; invoke(t18374, NM(245), SITE(11975), t18375, uint32_t(5)); }); });
(void)({ const Value t18377 = B13_16158; ({ const Value t18378[] = {listed({listed({Value((x_16162 - 0.8)), Value(0.85)}), listed({Value((x_16162 - 0.8)), Value(1.5)}), listed({Value((x_16162 - 0.3)), Value(1.72)}), listed({Value((x_16162 + 0.2)), Value(1.4)}), listed({Value((x_16162 + 0.8)), Value(1.6)}), listed({Value((x_16162 + 0.8)), Value(0.85)})}), ({ const Value t18379[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_16160, undefined, t18379, uint32_t(1)); }), Value(false)}; invoke(t18377, NM(307), SITE(11976), t18378, uint32_t(3)); }); });
(void)({ const Value t18380 = B13_16158; ({ const Value t18381[] = {listed({listed({listed({Value((x_16162 - 0.8)), Value(1.2)}), listed({Value((x_16162 - 0.2)), Value(1.05)}), listed({Value((x_16162 + 0.3)), Value(1.3)}), listed({Value((x_16162 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t18380, NM(276), SITE(11977), t18381, uint32_t(4)); }); });
(void)({ const Value t18382 = B13_16158; ({ const Value t18383[] = {add(Value((x_16162 - 0.5)), ({ const Value t18384[] = {Value(12.0)}; call(r_16161, undefined, t18384, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t18385 = K2_16157; ({ const Value t18386[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t18385, NM(263), SITE(11978), t18386, uint32_t(2)); }); })}; invoke(t18382, NM(262), SITE(11979), t18383, uint32_t(4)); }); });
(void)({ const Value t18387 = B13_16158; ({ const Value t18388[] = {listed({listed({Value((x_16162 - 1.2)), Value(2.16)}), listed({Value(x_16162), Value(2.55)}), listed({Value((x_16162 + 1.2)), Value(2.16)})}), ({ const Value t18389[] = {get(look7_16159, NM(279), SITE(11980))}; call(P15_16160, undefined, t18389, uint32_t(1)); })}; invoke(t18387, NM(307), SITE(11981), t18388, uint32_t(2)); }); });
return undefined;
}
// function 41777
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16226 = c[0]; 
Value a2_16227 = ({ const Value t18805 = S37_16226; ({ const Value t18806[] = {({ const Value t18807 = S37_16226; ({ const Value t18808[] = {TX(40), TX(1246), TX(1023)}; invoke(t18807, NM(1090), SITE(12130), t18808, uint32_t(3)); }); }), ({ const Value t18809 = S37_16226; ({ const Value t18810[] = {TX(13), TX(9)}; invoke(t18809, NM(1090), SITE(12131), t18810, uint32_t(2)); }); })}; invoke(t18805, NM(1091), SITE(12132), t18806, uint32_t(2)); }); });
(void)({ const double t18811 = 1.0; set(a2_16227, NM(167), Value(t18811), SITE(12133)); t18811; });
(void)({ const Value t18812 = TX(1288); set(a2_16227, NM(58), t18812, SITE(12134)); t18812; });
(void)({ const Value t18814 = ({ const Value t18813 = TX(1289); set(a2_16227, NM(144), t18813, SITE(12135)); t18813; }); set(a2_16227, NM(496), t18814, SITE(12136)); t18814; });
(void)(co_await Each{({ const Value t18815 = a2_16227; ({ const Value t18816[] = {get(S37_16226, NM(7), SITE(12137)), get(S37_16226, NM(139), SITE(12138)), made(SHAPE(263), {Value(true), Value(0.9)})}; invoke(t18815, NM(1089), SITE(12139), t18816, uint32_t(3)); }); })});
Value c2_16228 = ({ const Value t18817 = S37_16226; ({ const Value t18818[] = {TX(1288), add(get(S37_16226, NM(7), SITE(12140)), Value(0.7)), get(S37_16226, NM(139), SITE(12141))}; invoke(t18817, NM(719), SITE(12142), t18818, uint32_t(3)); }); });
(void)({ const Value t18819 = ({ 0.0; undefined; }); set(a2_16227, NM(58), t18819, SITE(12143)); t18819; });
(void)({ const double t18820 = 0.0; set(a2_16227, NM(496), Value(t18820), SITE(12144)); t18820; });
{ double i_16229 = 0.0;
for (; (i_16229 < 5.0); (i_16229 = (i_16229 + 1.0))) {
{
(void)(co_await Each{({ const Value t18822 = a2_16227; ({ const Value t18823[] = {TX(216), Value(1.3), made(SHAPE(264), {Value(1.0), TX(1163)})}; invoke(t18822, NM(1093), SITE(12145), t18823, uint32_t(3)); }); })});
(void)({ const Value t18824 = S37_16226; ({ const Value t18825[] = {TX(1290), Value((-20.0)), c2_16228}; invoke(t18824, NM(1075), SITE(12146), t18825, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18826 = a2_16227; ({ const Value t18827[] = {TX(1037), Value(1.6)}; invoke(t18826, NM(1093), SITE(12147), t18827, uint32_t(2)); }); })});
(void)({ const bool t18828 = true; set(c2_16228, NM(1097), Value(t18828), SITE(12148)); t18828; });
(void)({ const Value t18829 = TX(1288); set(a2_16227, NM(58), t18829, SITE(12149)); t18829; });
(void)({ const Value t18831 = ({ const Value t18830 = TX(1289); set(a2_16227, NM(144), t18830, SITE(12150)); t18830; }); set(a2_16227, NM(496), t18831, SITE(12151)); t18831; });
(void)(co_await Each{({ const Value t18832 = a2_16227; ({ const Value t18833[] = {Value(6.0), made(SHAPE(265), {Value(true)})}; invoke(t18832, NM(388), SITE(12152), t18833, uint32_t(2)); }); })});
(void)({ const Value t18834 = ({ 0.0; undefined; }); set(a2_16227, NM(58), t18834, SITE(12153)); t18834; });
(void)({ const double t18835 = 0.0; set(a2_16227, NM(496), Value(t18835), SITE(12154)); t18835; });
(void)(co_await Each{({ const Value t18836 = a2_16227; ({ const Value t18837[] = {TX(1113), Value(2.0)}; invoke(t18836, NM(1093), SITE(12155), t18837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18838 = a2_16227; invoke(t18838, NM(590), SITE(12156), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42258
Value w1301(const Call& c) { (void)c;   const Value S37_16393 = c.fn->held_()[0];  Value a2_16400 = c[0]; 
const Value t19852 = listOf(f1300(S37_16393)); Value p_16401 = element(t19852, 0.0); Value q2_16402 = element(t19852, 1.0);
return ({ const Value t19853 = a2_16400; ({ const Value t19854[] = {p_16401, ({ const Value t19855 = S37_16393; ({ const Value t19856[] = {Value(5.0), Value(10.0)}; invoke(t19855, NM(146), SITE(12843), t19856, uint32_t(2)); }); }), made(SHAPE(169), {q2_16402})}; invoke(t19853, NM(1093), SITE(12844), t19854, uint32_t(3)); }); });
}
// function 42386
Value w1324(const Call& c) { (void)c;   const Value S37_16439 = c.fn->held_()[0];  Value h4_16446 = c[0]; Value i_16447 = c[1]; 
return ({ const Value t20146 = h4_16446; ({ const Value t20147[] = {({ Value t20148 = add(get(S37_16439, NM(7), SITE(13060)), Value(2.0)); add(t20148, Value((num(i_16447) * 1.3))); }), Value((num(get(S37_16439, NM(139), SITE(13061))) - 0.05)), made(SHAPE(258), {Value(2.4)})}; invoke(t20146, NM(1089), SITE(13062), t20147, uint32_t(3)); }); });
}
// function 42759
static Sleeper g1390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_16200 = c.fn->held_()[0]; Value S37_16585 = c[0]; 
Value l_16586 = ({ const Value t20968 = listed({Value(0.0), Value(1.0)}); ({ const Value t20969[] = {Value(function(w1391, "", 1, {S37_16585, KIMONO_16200}, 2))}; invoke(t20968, NM(16), SITE(13616), t20969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20970 = S37_16585; ({ const Value t20971[] = {({ const Value t20972 = element(l_16586, 0.0); ({ const Value t20973[] = {add(get(S37_16585, NM(7), SITE(13617)), Value(0.5)), get(S37_16585, NM(139), SITE(13618))}; invoke(t20972, NM(1089), SITE(13619), t20973, uint32_t(2)); }); }), ({ const Value t20974 = element(l_16586, 1.0); ({ const Value t20975[] = {Value((num(get(S37_16585, NM(7), SITE(13620))) - 0.5)), get(S37_16585, NM(139), SITE(13621))}; invoke(t20974, NM(1089), SITE(13622), t20975, uint32_t(2)); }); })}; invoke(t20970, NM(300), SITE(13623), t20971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20976 = element(l_16586, 0.0); ({ const Value t20977[] = {TX(974), Value(3.0)}; invoke(t20976, NM(1093), SITE(13624), t20977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20978 = S37_16585; ({ const Value t20979[] = {({ const Value t20980 = element(l_16586, 0.0); ({ const Value t20981[] = {TX(1349), Value(4.0)}; invoke(t20980, NM(1093), SITE(13625), t20981, uint32_t(2)); }); }), ({ const Value t20982 = element(l_16586, 1.0); ({ const Value t20983[] = {TX(1317), Value(4.0)}; invoke(t20982, NM(1093), SITE(13626), t20983, uint32_t(2)); }); })}; invoke(t20978, NM(300), SITE(13627), t20979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20984[] = {S37_16585, element(l_16586, 0.0), element(l_16586, 1.0), Value(8.0)}; call(G.chat_7138, undefined, t20984, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20985 = S37_16585; ({ const Value t20986[] = {({ const Value t20987 = element(l_16586, 0.0); ({ const Value t20988[] = {Value(1.0)}; invoke(t20987, NM(590), SITE(13628), t20988, uint32_t(1)); }); }), ({ const Value t20989 = element(l_16586, 1.0); ({ const Value t20990[] = {Value(1.0)}; invoke(t20989, NM(590), SITE(13629), t20990, uint32_t(1)); }); })}; invoke(t20985, NM(300), SITE(13630), t20986, uint32_t(2)); }); })});
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42980
Value w1423(const Call& c) { (void)c;   const Value S37_16651 = c.fn->held_()[0];  Value b_16654 = c[0]; Value i_16655 = c[1]; 
return ({ const Value t21503 = b_16654; ({ const Value t21504[] = {({ Value t21505 = add(get(S37_16651, NM(7), SITE(13930)), Value(1.5)); add(t21505, Value((num(i_16655) * 0.7))); }), get(S37_16651, NM(139), SITE(13931))}; invoke(t21503, NM(1089), SITE(13932), t21504, uint32_t(2)); }); });
}
// function 44062
Value w1545(const Call& c) { (void)c;   const Value b_16926 = c.fn->held_()[0]; const Value z_16923 = c.fn->held_()[1];  Value q2_16930 = c[0]; Value i_16931 = c[1]; 
return ({ const Value t23782 = q2_16930; ({ const Value t23783[] = {({ Value t23784 = add(get(b_16926, NM(7), SITE(15545)), Value(0.7)); add(t23784, Value((num(i_16931) * 0.8))); }), z_16923}; invoke(t23782, NM(1089), SITE(15546), t23783, uint32_t(2)); }); });
}
// function 44305
static Sleeper g1567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16995 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t24153 = S37_16995; ({ const Value t24154[] = {Value(0.1)}; invoke(t24153, NM(1030), SITE(15752), t24154, uint32_t(1)); }); })});
co_return undefined;
}
Value w1567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44560
Value w1608(const Call& c) { (void)c;     Value q2_17096 = c[0]; 
return Value(({ const bool t24725 = true; set(q2_17096, NM(1097), Value(t24725), SITE(16114)); t24725; }));
}
// bring 45288
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17333 = c[0]; Value a2_17334 = c[1]; Value x_17335 = c[2]; 
Value b_17336 = ({ const Value t26295 = S37_17333; ({ const Value t26296[] = {TX(1638), get(a2_17334, NM(7), SITE(17123)), Value((num(get(S37_17333, NM(139), SITE(17124))) - 0.05)), made(SHAPE(347), {Value(true)})}; invoke(t26295, NM(719), SITE(17125), t26296, uint32_t(4)); }); }); Value q2_17337 = ({ const Value t26297[] = {S37_17333, a2_17334, b_17336}; call(G.wheel2_1613, undefined, t26297, uint32_t(3)); });
(void)({ const double t26298 = 1.0; set(a2_17334, NM(710), Value(t26298), SITE(17126)); t26298; });
(void)({ const Value t26299 = TX(1279); set(a2_17334, NM(144), t26299, SITE(17127)); t26299; });
(void)(co_await Each{({ const Value t26300 = a2_17334; ({ const Value t26301[] = {add(x_17335, Value((less(x_17335, get(a2_17334, NM(7), SITE(17128)), 0) ? 0.5 : (-0.5)))), get(S37_17333, NM(139), SITE(17129)), made(SHAPE(263), {Value(true), Value(0.95)})}; invoke(t26300, NM(1089), SITE(17130), t26301, uint32_t(3)); }); })});
(void)({ const bool t26302 = false; set(q2_17337, NM(132), Value(t26302), SITE(17131)); t26302; });
(void)({ const double t26303 = 0.0; set(b_17336, NM(1139), Value(t26303), SITE(17132)); t26303; });
(void)({ const double t26304 = 0.0; set(a2_17334, NM(710), Value(t26304), SITE(17133)); t26304; });
(void)({ const Value t26305 = TX(70); set(a2_17334, NM(144), t26305, SITE(17134)); t26305; });
co_return b_17336;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46719
Value w1710(const Call& c) { (void)c;     Value a2_17475 = c[0]; 
return Value(({ const double t27103 = (-1.0); set(a2_17475, NM(145), Value(t27103), SITE(17660)); t27103; }));
}
// function 49668
Value w1809(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17857 = c.fn->held_()[0]; const double ph_17868 = num(c.fn->held_()[1]); const double S37_17867 = num(c.fn->held_()[2]); const Value k_17858 = c.fn->held_()[3]; const Value duty_17869 = c.fn->held_()[4]; const bool moving_17864 = truthy(c.fn->held_()[5]); const Value run9_17865 = c.fn->held_()[6]; const Value legs_17873 = c.fn->held_()[7]; const Value gait_17866 = c.fn->held_()[8]; const Value lift6_17871 = c.fn->held_()[9];  const Value t28511 = listOf(c[0]); Value X_17885 = element(t28511, 0.0); Value H6_17886 = element(t28511, 1.0); Value T6_17887 = element(t28511, 2.0); Value t_17888 = element(t28511, 3.0); Value i_17889 = c[1]; 
if (truthy(get(q2_17857, NM(1166), SITE(18759)))) {
{
double u2_17896 = (ph_17868 + (truthy(i_17889) ? 0.5 : 0.0)); double A4_17897 = (((S37_17867 / num(k_17858)) * num(duty_17869)) / 2.0); const Value t28513 = listOf((moving_17864 ? ({ const Value t28512[] = {Value(u2_17896), duty_17869, Value(A4_17897), Value((num(H6_17886) * (truthy(run9_17865) ? 0.42 : 0.2)))}; call(G.foot2_1688, undefined, t28512, uint32_t(4)); }) : listed({Value((truthy(i_17889) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_17898 = element(t28513, 0.0); Value up7_17899 = element(t28513, 1.0); double kx2_17900 = ({ Value t28514 = add(X_17885, Value((num(fx3_17898) * 0.35))); (num(t28514) - (num(H6_17886) * (0.1 + (less(up7_17899, Value(0.0), 1) ? ((0.55 * num(up7_17899)) / num(H6_17886)) : 0.0)))); }); double ky2_17901 = ({ Value t28516 = add(up7_17899, Value((num(H6_17886) * 0.34))); Jmax(num(t28516), ({ double t28515 = (num(H6_17886) * 0.5); (t28515 + (num(up7_17899) * 0.35)); })); });
(void)({ const Value t28517 = legs_17873; ({ const Value t28518[] = {listed({i_17889, listed({listed({Value((num(X_17885) - 0.02)), add(H6_17886, Value(0.04)), T6_17887}), listed({({ Value t28519 = add(X_17885, Value(((kx2_17900 - num(X_17885)) * 0.45))); add(t28519, Value((num(H6_17886) * 0.07))); }), Value((num(add(H6_17886, Value(ky2_17901))) / 2.0)), Value((num(T6_17887) * 0.6))}), listed({Value(kx2_17900), Value(ky2_17901), Value((num(t_17888) * 1.25))}), listed({add(X_17885, fx3_17898), add(up7_17899, Value(0.03)), t_17888}), listed({({ Value t28520 = add(X_17885, fx3_17898); add(t28520, Value((truthy(get(q2_17857, NM(34), SITE(18760))) ? 0.16 : 0.07))); }), add(up7_17899, Value(0.012)), Value((num(t_17888) * 0.5))})})})}; invoke(t28517, NM(2), SITE(18761), t28518, uint32_t(1)); }); });
return undefined;
}
}
Value u_17890 = add(Value(ph_17868), element(element(G.STEP4_1681, gait_17866), i_17889)); bool hind_17891 = less(i_17889, Value(2.0), 0); double A3_17892 = ({ double t28521 = (((S37_17867 / num(k_17858)) * num(duty_17869)) / 2.0); Jmin(t28521, (num(H6_17886) * (truthy(run9_17865) ? 0.62 : 0.42))); }); const Value t28525 = listOf(((moving_17864 && less(lift6_17871, Value(0.02), 0)) ? ({ const Value t28522[] = {u_17890, duty_17869, Value(A3_17892), Value((num(H6_17886) * (truthy(run9_17865) ? 0.34 : (truthy(get(q2_17857, NM(1167), SITE(18762))) ? 0.1 : 0.16))))}; call(G.foot2_1688, undefined, t28522, uint32_t(4)); }) : listed({Value((hind_17891 ? ({ double t28523 = ((-0.05) * num(H6_17886)); (t28523 - (num(lift6_17871) * 0.1)); }) : ({ double t28524 = (0.03 * num(H6_17886)); (t28524 + (num(lift6_17871) * 0.06)); }))), Value(0.0)}))); Value fx2_17893 = element(t28525, 0.0); Value up6_17894 = element(t28525, 1.0); double b_17895 = (num(up6_17894) / num(H6_17886));
if (truthy(get(q2_17857, NM(1167), SITE(18763)))) {
{
(void)({ const Value t28526 = legs_17873; ({ const Value t28527[] = {listed({i_17889, listed({listed({X_17885, H6_17886, T6_17887}), listed({({ Value t28529 = ({ Value t28528 = add(X_17885, Value((num(fx2_17893) * 0.5))); add(t28528, Value(((hind_17891 ? 0.03 : (-0.02)) * num(H6_17886)))); }); add(t28529, Value(((b_17895 * (hind_17891 ? 0.1 : 0.5)) * num(H6_17886)))); }), Value(({ double t28530 = (num(H6_17886) * 0.52); (t28530 + (num(up6_17894) * 0.6)); })), Value((num(add(T6_17887, t_17888)) / 2.0))}), listed({add(X_17885, fx2_17893), add(up6_17894, Value((0.1 * num(H6_17886)))), t_17888}), listed({add(add(X_17885, fx2_17893), Value(0.02)), up6_17894, Value((num(t_17888) * 1.12))})})})}; invoke(t28526, NM(2), SITE(18764), t28527, uint32_t(1)); }); });
return undefined;
}
}
if (hind_17891) {
(void)({ const Value t28531 = legs_17873; ({ const Value t28532[] = {listed({i_17889, listed({listed({X_17885, H6_17886, T6_17887}), listed({({ Value t28533 = add(X_17885, Value((num(fx2_17893) * 0.4))); add(t28533, Value((num(H6_17886) * 0.05))); }), Value(({ double t28534 = (num(H6_17886) * 0.7); (t28534 + (num(up6_17894) * 0.3)); })), Value((num(T6_17887) * 0.72))}), listed({Value(({ Value t28535 = add(X_17885, Value((num(fx2_17893) * 0.72))); (num(t28535) - (num(H6_17886) * (0.09 + (0.3 * b_17895)))); })), Value(({ double t28536 = (num(H6_17886) * 0.44); (t28536 + (num(up6_17894) * 0.75)); })), Value((num(t_17888) * 1.5))}), listed({Value(({ Value t28537 = add(X_17885, fx2_17893); (num(t28537) - ((num(H6_17886) * 0.02) * b_17895)); })), add(up6_17894, Value((num(H6_17886) * 0.1))), t_17888}), listed({add(add(X_17885, fx2_17893), Value(0.03)), up6_17894, Value((num(t_17888) * 1.25))})})})}; invoke(t28531, NM(2), SITE(18765), t28532, uint32_t(1)); }); });
} else {
(void)({ const Value t28538 = legs_17873; ({ const Value t28539[] = {listed({i_17889, listed({listed({X_17885, H6_17886, T6_17887}), listed({({ Value t28540 = add(X_17885, Value((num(fx2_17893) * 0.42))); add(t28540, Value(((num(H6_17886) * 0.5) * b_17895))); }), Value(({ double t28541 = (num(H6_17886) * 0.5); (t28541 + (num(up6_17894) * 0.62)); })), Value((num(t_17888) * 1.5))}), listed({Value(({ Value t28542 = add(X_17885, fx2_17893); (num(t28542) - ((num(H6_17886) * 0.16) * b_17895)); })), add(up6_17894, Value((num(H6_17886) * 0.11))), t_17888}), listed({add(add(X_17885, fx2_17893), Value(0.03)), up6_17894, Value((num(t_17888) * 1.25))})})})}; invoke(t28538, NM(2), SITE(18766), t28539, uint32_t(1)); }); });
}
return undefined;
}
// leg3 49682
Value f1810(Value l_17902, Value c2_17851) { 
(void)({ const Value t28543 = c2_17851; invoke(t28543, NM(180), SITE(18767), nullptr, uint32_t(0)); });
for (Walk t28544(l_17902); t28544.next();) { const Value t28545 = listOf(t28544.now()); Value a2_17903 = element(t28545, 0.0); Value b_17904 = element(t28545, 1.0); Value t_17905 = element(t28545, 2.0);
(void)({ const Value t28546 = c2_17851; ({ const Value t28547[] = {Value((num(a2_17903) - (num(t_17905) / 2.0))), b_17904}; invoke(t28546, NM(186), SITE(18768), t28547, uint32_t(2)); }); });
}
{ double i_17906 = (num(lengthOf(l_17902, SITE(18769))) - 1.0);
for (; (i_17906 >= 0.0); (i_17906 = (i_17906 - 1.0))) {
(void)({ const Value t28549 = c2_17851; ({ const Value t28550[] = {({ Value t28551 = element(element(l_17902, i_17906), 0.0); add(t28551, Value((num(element(element(l_17902, i_17906), 2.0)) / 2.0))); }), element(element(l_17902, i_17906), 1.0)}; invoke(t28549, NM(186), SITE(18770), t28550, uint32_t(2)); }); });
} }
(void)({ const Value t28552 = c2_17851; invoke(t28552, NM(185), SITE(18771), nullptr, uint32_t(0)); });
return undefined;
}
// tiles 51119
static Sleeper g1841(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_1739)) {
co_return undefined;
}
Value f3_18122 = ({ const Value t29132 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t29133[] = {Value(function(w1842, "", 1, {}, 2))}; invoke(t29132, NM(16), SITE(19330), t29133, uint32_t(1)); }); }); Value g_18123 = ({ const Value t29134 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t29135[] = {Value(function(w1843, "", 1, {}, 2))}; invoke(t29134, NM(16), SITE(19331), t29135, uint32_t(1)); }); }); Value a2_18124 = ({ const Value t29136[] = {Value(({ double t29137 = G.N2_1734; (t29137 * G.N2_1734); }))}; construct(global(NM(549), SITE(19332)), t29136, uint32_t(1)); }); Value b_18125 = ({ const Value t29138[] = {Value(({ double t29139 = G.N2_1734; (t29139 * G.N2_1734); }))}; construct(global(NM(549), SITE(19333)), t29138, uint32_t(1)); });
{ double y_18128 = 0.0;
for (; ({ double t29141 = y_18128; (t29141 < G.N2_1734); }); (y_18128 = (y_18128 + 1.0))) {
{
{ double x_18129 = 0.0;
for (; ({ double t29143 = x_18129; (t29143 < G.N2_1734); }); (x_18129 = (x_18129 + 1.0))) {
{
double u_18130 = ({ double t29144 = x_18129; (t29144 / G.N2_1734); }); double v_18131 = ({ double t29145 = y_18128; (t29145 / G.N2_1734); }); double i_18132 = ({ double t29147 = ({ double t29146 = y_18128; (t29146 * G.N2_1734); }); (t29147 + x_18129); });
double s2_18133 = 0.0; double k_18134 = 1.0;
for (Walk t29148(f3_18122); t29148.next();) { Value q2_18135 = t29148.now();
{
(void)(s2_18133 = ({ double t29151 = s2_18133; (t29151 + ({ double t29150 = k_18134; (t29150 * num(({ const Value t29149[] = {Value(u_18130), Value(v_18131)}; call(q2_18135, undefined, t29149, uint32_t(2)); }))); })); }));
(void)(k_18134 = (k_18134 * 0.54));
}
}
(void)({ const double t29152 = (s2_18133 * 1.25); put(a2_18124, Value(i_18132), Value(t29152)); t29152; });
(void)({ const Value t29165 = ({ const Value t29153[] = {Value((1.0 - (({ double t29164 = ({ double t29160 = (0.56 * num(({ const Value t29154 = g_18123; const Value t29155 = element(t29154, Value(0.0)); ({ const Value t29156[] = {Value(u_18130), Value(v_18131)}; call(t29155, t29154, t29156, uint32_t(2)); }); }))); (t29160 + (0.29 * num(({ const Value t29157 = g_18123; const Value t29158 = element(t29157, Value(1.0)); ({ const Value t29159[] = {Value(u_18130), Value(v_18131)}; call(t29158, t29157, t29159, uint32_t(2)); }); })))); }); (t29164 + (0.15 * num(({ const Value t29161 = g_18123; const Value t29162 = element(t29161, Value(2.0)); ({ const Value t29163[] = {Value(u_18130), Value(v_18131)}; call(t29162, t29161, t29163, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_260, undefined, t29153, uint32_t(1)); }); put(b_18125, Value(i_18132), t29165); t29165; });
}
} }
if (({ double t29166 = y_18128; (t29166 == (G.N2_1734 - 1.0)); })) {
{
(void)(G.F3_1738 = a2_18124);
(void)(G.G8_1739 = b_18125);
}
}
(void)(co_await Rest{Value(G.N2_1734)});
}
} }
co_return undefined;
}
Value w1841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// top3 53147
double f1893(Value X_19117, double G21_19100, double zz_19098, Value H6_19079, Value z_19082, Value eye5_19101, Value land2_19095) { Globals& G = *now_; 
double u_19118 = (num(X_19117) / G21_19100); double i_19119 = std::floor(u_19118); double t_19120 = (u_19118 - i_19119); double k2_19121 = ((t_19120 * t_19120) * (3.0 - (2.0 * t_19120)));
return ({ Value t30838 = ({ Value t30835 = add(add(({ const Value t30833[] = {f1892(i_19119, z_19082, H6_19079, land2_19095, G21_19100, zz_19098), f1892((i_19119 + 1.0), z_19082, H6_19079, land2_19095, G21_19100, zz_19098), Value(k2_19121)}; call(G.mix3_261, undefined, t30833, uint32_t(3)); }), Value(34.0)), Value((zz_19098 * 0.008))); add(t30835, Value(((6.0 + (zz_19098 * 0.0012)) * num(({ const Value t30834[] = {get(H6_19079, NM(137), SITE(20251)), Value(3450.0), Value((num(X_19117) / 900.0)), z_19082}; call(G.noise_265, undefined, t30834, uint32_t(4)); }))))); }); Jmin(num(t30838), ({ double t30837 = ((num(eye5_19101) - 5.0) - (zz_19098 * 0.0035)); (t30837 + (400.0 * num(({ const Value t30836[] = {Value(zz_19098), Value(1100.0), Value(2600.0)}; call(G.ease_263, undefined, t30836, uint32_t(3)); })))); })); });
}
// liveAt 53901
Value f1899(Value place9_19141, Value done2_19142, Value get_19143, Value now4_19144) { Globals& G = *now_; if (missing(now4_19144)) now4_19144 = ({ const Value t30855 = global(NM(550), SITE(20270)); invoke(t30855, NM(586), SITE(20271), nullptr, uint32_t(0)); }); 
Value q2_19145 = ({ const Value t30856 = G.asked2_1848; ({ const Value t30857[] = {get(place9_19141, NM(65), SITE(20272))}; invoke(t30856, NM(197), SITE(20273), t30857, uint32_t(1)); }); });
if ((!truthy(q2_19145) || ({ double t30858 = (num(now4_19144) - num(get(q2_19145, NM(54), SITE(20274)))); (t30858 >= G.EVERY4_1831); }))) {
(void)({ const Value t30859 = G.asked2_1848; ({ const Value t30860[] = {get(place9_19141, NM(65), SITE(20275)), (q2_19145 = made(SHAPE(383), {now4_19144, ({ const Value t30861[] = {place9_19141, get_19143}; call(G.fetchLive_7190, undefined, t30861, uint32_t(2)); })}))}; invoke(t30859, NM(200), SITE(20276), t30860, uint32_t(2)); }); });
}
(void)({ const Value t30862 = get(q2_19145, NM(1295), SITE(20277)); ({ const Value t30863[] = {done2_19142}; invoke(t30862, NM(1296), SITE(20278), t30863, uint32_t(1)); }); });
return undefined;
}
// function 55042
Value w1919(const Call& c) { (void)c;     Value a2_19257 = c[0]; Value b_19258 = c[1]; 
return (({ Value t31047 = element(b_19258, 0.0); less(t31047, element(a2_19257, 0.0), 1); }) ? b_19258 : a2_19257);
}
// function 57993
Value w1997(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_19797 = c.fn->held_()[0]; const Value world_19783 = c.fn->held_()[1];  Value X_19813 = c[0]; 
return Value(({ Value t32340 = f1992(X_19813, world_19783); (num(t32340) - G.OURS_269); }));
}
// e0 58163
double f2018(Value X_19961, Value world_19937, Value noise4_19946, Value sd_19950, Value calm2_19956) { Globals& G = *now_; 
return ({ double t32531 = ({ double t32529 = (num(({ const Value t32525[] = {({ const Value t32526 = world_19937; ({ const Value t32527[] = {X_19961}; invoke(t32526, NM(147), SITE(21254), t32527, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t32525, uint32_t(1)); })) - 0.25); (t32529 - (0.55 * num(({ const Value t32528[] = {sd_19950, Value(1741.0), Value((num(X_19961) / 7.0))}; call(noise4_19946, undefined, t32528, uint32_t(3)); })))); }); (t32531 - ((0.3 * num(({ const Value t32530[] = {sd_19950, Value(1742.0), Value((num(X_19961) / 1.9))}; call(noise4_19946, undefined, t32530, uint32_t(3)); }))) * num(calm2_19956))); });
}
Value w2018(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; const Value noise4_19946 = c.fn->held_()[1]; const Value sd_19950 = c.fn->held_()[2]; const Value calm2_19956 = c.fn->held_()[3]; return Value(f2018(c[0], world_19937, noise4_19946, sd_19950, calm2_19956)); }
// function 63949
Value w2273(const Call& c) { (void)c;   const double lit8_22119 = num(c.fn->held_()[0]); const Value dark5_22153 = c.fn->held_()[1];  Value v2_22170 = c[0]; 
return Value(({ double t37103 = (num(v2_22170) * lit8_22119); (t37103 * (truthy(dark5_22153) ? 0.8 : 1.12)); }));
}
// function 64255
Value w2305(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37601 = c2_21661->v; invoke(t37601, NM(182), SITE(24046), nullptr, uint32_t(0)); });
}
// r 65562
Value w2397(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21663 = c.fn->held_()[0]; Box* i_23124 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23144 = c[0]; 
return ({ const Value t39634[] = {get(world_21663, NM(137), SITE(25168)), add(Value(964.0), n3_23144), i_23124->v}; call(G.hash_264, undefined, t39634, uint32_t(3)); });
}
// function 65843
Value w2424(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23354 = c[0]; Value i_23355 = c[1]; 
return ({ const Value t40272 = c2_21661->v; const Value t40273 = element(t40272, (truthy(i_23355) ? TX(116) : TX(117))); ({ const Value t40274[] = {element(p_23354, 0.0), Value(({ Value t40275 = element(p_23354, 1.0); (num(t40275) - num(element(p_23354, 2.0))); }))}; call(t40273, t40272, t40274, uint32_t(2)); }); });
}
// ride6 66772
Value f2488(Value o_23760, Value z_23761, Value H6_23762, Value world_21663, Box* f3_21682, Box* dz_21674, Box* PX_21697, Value box11_21662, Box* right2_21696, Box* PY_21698, Box* vel_21670, Box* headlamp_21921, Box* glare2_21735, Box* thick_21737, Box* c2_21661, Box* L5_21718, Box* time_21676, Box* own9_21669, Box* mo_21668, Box* veh_21919, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Box* need3_21726, Box* bore2_21725, Box* SOFT10_21721, Box* onGround_21724, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* land2_21679, Box* v_21671, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* line10_21757, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* near14_21805, Box* clearOf_21812, Box* kit__21768, Box* eye5_21690, Box* note2_21766, Box* rests_21665, Box* facing_21705, Box* w_21666) { Globals& G = *now_; if (missing(H6_23762)) H6_23762 = get(world_21663, NM(42), SITE(26165)); 
double m3_23763 = (num(f3_21682->v) / num(add(z_23761, dz_21674->v))); Value x_23764 = f2528(get(o_23760, NM(78), SITE(26166)), z_23761, carX_21692, s2_21684, f3_21682, dz_21674); double W9_23765 = (num(get(o_23760, NM(59), SITE(26167))) * m3_23763);
if ((less(x_23764, Value(({ Value t41288 = get(box11_21662, NM(7), SITE(26168)); (num(t41288) - (truthy(get(o_23760, NM(780), SITE(26169))) ? (9.0 * m3_23763) : W9_23765)); })), 0) || less(x_23764, add(right2_21696->v, Value((truthy(get(o_23760, NM(780), SITE(26170))) ? (9.0 * m3_23763) : W9_23765))), 1))) {
return undefined;
}
double y_23766 = f2529(({ const Value t41289[] = {get(o_23760, NM(78), SITE(26171))}; call(H6_23762, undefined, t41289, uint32_t(1)); }), z_23761, yh_21694, H0_21691, f3_21682, dz_21674); double rel_23767 = ((std::fabs((num(vel_21670->v) - ({ Value t41290 = get(o_23760, NM(145), SITE(26172)); (num(t41290) * num(get(o_23760, NM(188), SITE(26173)))); }))) * 0.012) * m3_23763); double a2_23768 = (1.0 / (1.0 + (rel_23767 / 30.0))); Value beam2_23769 = ((f2538(o_23760) || (less(get(o_23760, NM(153), SITE(26174)), Value(2.0), 1) && !truthy(get(o_23760, NM(1097), SITE(26175))))) ? Value(0.0) : f2539(o_23760, L5_21718, world_21663, need3_21726));
if (less(beam2_23769, Value(0.01), 1)) {
(void)({ Value t41295 = add(x_23764, Value(((({ Value t41291 = get(o_23760, NM(145), SITE(26176)); (num(t41291) * num(get(o_23760, NM(59), SITE(26177)))); }) * 0.48) * m3_23763))); Value t41296 = get(o_23760, NM(145), SITE(26178)); double t41297 = (({ double t41292 = (0.035 * (0.1 + (0.9 * num(glare2_21735->v)))); (t41292 + (0.26 * num(thick_21737->v))); }) * num(beam2_23769)); f2503(t41295, Value(y_23766), Value(m3_23763), t41296, Value(t41297), Value(20.0), z_23761, ({ Value t41294 = get(o_23760, NM(78), SITE(26179)); add(t41294, Value((({ Value t41293 = get(o_23760, NM(145), SITE(26180)); (num(t41293) * num(get(o_23760, NM(59), SITE(26181)))); }) * 0.48))); }), H6_23762, world_21663, PY_21698, yh_21694, H0_21691, f3_21682, dz_21674, c2_21661); });
}
(void)f2483(x_23764, y_23766, W9_23765, z_23761, get(o_23760, NM(145), SITE(26182)), f3_21682, dz_21674, world_21663, L5_21718, bore2_21725, SOFT10_21721, onGround_21724, s2_21684, carX_21692, PX_21697, PY_21698, c2_21661, yh_21694, H0_21691);
(void)({ Value t41302 = c2_21661->v; double t41303 = std::atan((({ Value t41300 = ({ const Value t41298[] = {add(get(o_23760, NM(78), SITE(26183)), Value(1.0))}; call(H6_23762, undefined, t41298, uint32_t(1)); }); (num(t41300) - num(({ const Value t41299[] = {Value((num(get(o_23760, NM(78), SITE(26184))) - 1.0))}; call(H6_23762, undefined, t41299, uint32_t(1)); }))); }) / 2.0)); Value t41304 = get(L5_21718->v, NM(224), SITE(26185)); f769(t41302, o_23760, x_23764, y_23766, m3_23763, t41303, t41304, time_21676->v, ((less(get(o_23760, NM(145), SITE(26186)), Value(0.0), 1) && less(get(o_23760, NM(78), SITE(26187)), own9_21669->v, 1)) && ({ Value t41301 = get(o_23760, NM(78), SITE(26188)); less(t41301, add(own9_21669->v, Value(50.0)), 0); }))); });
(void)({ Value t41306; t41306 = ({ const Value t41307 = mo_21668->v; if (t41307.none()) goto L41305; ({ const Value t41308[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), o_23760, x_23764, Value(y_23766), Value(m3_23763), Value(less(beam2_23769, Value(0.3), 1))}; invoke(t41307, NM(1565), SITE(26189), t41308, uint32_t(6)); }); }); L41305: t41306; });
(void)({ Value t41310; t41310 = ({ const Value t41311 = get(world_21663, NM(79), SITE(26190)); const Value t41312 = get(t41311, NM(1566), SITE(26191)); if (t41312.none()) goto L41309; ({ const Value t41313[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), o_23760, x_23764, Value(y_23766), Value(m3_23763), z_23761}; call(t41312, t41311, t41313, uint32_t(6)); }); }); L41309: t41310; });
if ((std::fabs(num(({ const Value t41314 = get(o_23760, NM(1264), SITE(26192)); truthy(t41314) ? t41314 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t41315 = c2_21661->v; invoke(t41315, NM(35), SITE(26193), nullptr, uint32_t(0)); });
(void)({ Value t41316 = get(o_23760, NM(145), SITE(26194)); Value t41317 = get(o_23760, NM(1264), SITE(26195)); Value t41318 = get(o_23760, NM(188), SITE(26196)); f2487(t41316, t41317, t41318, x_23764, y_23766, get(o_23760, NM(59), SITE(26197)), c2_21661, eye5_21690); });
(void)f2490(o_23760, z_23761, H6_23762, Value(less(beam2_23769, Value(0.5), 1)), note2_21766, c2_21661, rests_21665, f3_21682, dz_21674, world_21663, tone3_21761, L5_21718, airy2_21759, pale2_21756, time_21676, PX_21697, PY_21698, mo_21668, need3_21726, carX_21692, s2_21684, yh_21694, H0_21691, facing_21705, sunX_21703, w_21666, near14_21805, st6_21664, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768);
(void)({ const Value t41319 = c2_21661->v; invoke(t41319, NM(40), SITE(26198), nullptr, uint32_t(0)); });
}
} else {
(void)f2490(o_23760, z_23761, H6_23762, Value(less(beam2_23769, Value(0.5), 1)), note2_21766, c2_21661, rests_21665, f3_21682, dz_21674, world_21663, tone3_21761, L5_21718, airy2_21759, pale2_21756, time_21676, PX_21697, PY_21698, mo_21668, need3_21726, carX_21692, s2_21684, yh_21694, H0_21691, facing_21705, sunX_21703, w_21666, near14_21805, st6_21664, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768);
}
if (less(beam2_23769, Value(0.01), 1)) {
(void)({ Value t41322 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t41323 = add(x_23764, Value(((({ Value t41320 = get(o_23760, NM(145), SITE(26199)); (num(t41320) * num(get(o_23760, NM(59), SITE(26200)))); }) * 0.47) * m3_23763))); Value t41324 = G.LAMP5_2168; f2130(t41322, t41323, (y_23766 - (0.66 * m3_23763)), (4.2 * m3_23763), t41324, ({ double t41321 = (0.8 * num(beam2_23769)); (t41321 * (0.2 + (0.8 * num(glare2_21735->v)))); })); });
}
if ((rel_23767 > 7.0)) {
{
(void)({ Value t41332 = c2_21661->v; ({ const Value t41331 = ({ const Value t41325[] = {({ const Value t41326[] = {({ const Value t41327 = L5_21718->v; ({ const Value t41328[] = {({ const Value t41329[] = {({ const Value t41330 = get(o_23760, NM(297), SITE(26201)); truthy(t41330) ? t41330 : TX(1991); })}; call(G.hex3_2022, undefined, t41329, uint32_t(1)); })}; invoke(t41327, NM(297), SITE(26202), t41328, uint32_t(1)); }); }), get(L5_21718->v, NM(303), SITE(26203)), Value(0.35)}; call(G.mixc2_2024, undefined, t41326, uint32_t(3)); }), Value((0.3 * (1.0 - a2_23768)))}; call(G.css2_2023, undefined, t41325, uint32_t(2)); }); set(t41332, NM(179), t41331, SITE(26204)); t41331; }); });
(void)({ const double t41333 = 1.0; set(c2_21661->v, NM(183), Value(t41333), SITE(26205)); t41333; });
(void)({ const Value t41334 = c2_21661->v; invoke(t41334, NM(180), SITE(26206), nullptr, uint32_t(0)); });
for (Walk t41335(listed({Value(0.35), Value(0.8)})); t41335.next();) { Value e_23770 = t41335.now();
{
(void)({ const Value t41336 = c2_21661->v; ({ const Value t41337[] = {Value(((num(x_23764) - (W9_23765 / 2.0)) - rel_23767)), Value((y_23766 - (num(e_23770) * m3_23763)))}; invoke(t41336, NM(187), SITE(26207), t41337, uint32_t(2)); }); });
(void)({ const Value t41338 = c2_21661->v; ({ const Value t41339[] = {Value((num(x_23764) - (W9_23765 / 2.0))), Value((y_23766 - (num(e_23770) * m3_23763)))}; invoke(t41338, NM(186), SITE(26208), t41339, uint32_t(2)); }); });
(void)({ const Value t41340 = c2_21661->v; ({ const Value t41341[] = {add(x_23764, Value((W9_23765 / 2.0))), Value((y_23766 - (num(e_23770) * m3_23763)))}; invoke(t41340, NM(187), SITE(26209), t41341, uint32_t(2)); }); });
(void)({ const Value t41342 = c2_21661->v; ({ const Value t41343[] = {add(add(x_23764, Value((W9_23765 / 2.0))), Value(rel_23767)), Value((y_23766 - (num(e_23770) * m3_23763)))}; invoke(t41342, NM(186), SITE(26210), t41343, uint32_t(2)); }); });
}
}
(void)({ const Value t41344 = c2_21661->v; invoke(t41344, NM(184), SITE(26211), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2488(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_21662 = c.fn->held_()[4]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_21726 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_21725 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT10_21721 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_21724 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_21664 = c.fn->held_()[25]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_21690 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_21665 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_21705 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2488(c[0], c[1], c[2], world_21663, f3_21682, dz_21674, PX_21697, box11_21662, right2_21696, PY_21698, vel_21670, headlamp_21921, glare2_21735, thick_21737, c2_21661, L5_21718, time_21676, own9_21669, mo_21668, veh_21919, carX_21692, s2_21684, yh_21694, H0_21691, need3_21726, bore2_21725, SOFT10_21721, onGround_21724, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, land2_21679, v_21671, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, near14_21805, clearOf_21812, kit__21768, eye5_21690, note2_21766, rests_21665, facing_21705, w_21666)); }
// keep4 63098
Value f2562(Value key7_24154, Value x_24155, Value y_24156, Value m3_24157, Value b_24158, Value paint4_24159, Value mk_24160, Value STILL2_21770, Box* c2_21661, Value still__21771, Value box11_21662, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* right2_21696, Value world_21663, Box* land2_21679, Box* s2_21684, Box* v_21671, Box* vel_21670, Box* f3_21682, Box* k_21681, Box* dz_21674, Box* PX_21697, Box* PY_21698, Box* H0_21691, Box* yh_21694, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* L5_21718, Box* line10_21757, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { 

return (truthy(STILL2_21770) ? ({ const Value t42197 = STILL2_21770; ({ const Value t42198[] = {c2_21661->v, key7_24154, x_24155, y_24156, m3_24157, b_24158, still__21771, Value(function(w2564, "", 1, {st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0), paint4_24159, mk_24160}, 2)), Value(function(w2565, "", 1, {mk_24160, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2)), Value(((num(y_24156) - num(get(box11_21662, NM(8), SITE(26695)))) / num(m3_24157)))}; invoke(t42197, NM(334), SITE(26696), t42198, uint32_t(10)); }); }) : f2563(f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), paint4_24159, mk_24160));
}
Value w2562(const Call& c) { (void)c; const Value STILL2_21770 = c.fn->held_()[0]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__21771 = c.fn->held_()[2]; const Value box11_21662 = c.fn->held_()[3]; const Value st6_21664 = c.fn->held_()[4]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_21663 = c.fn->held_()[13]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2562(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_21770, c2_21661, still__21771, box11_21662, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)); }
// land_2 65947
bool f2614(double i_24423, Value P15_21799, Value V5_21800) { 
return ((({ Value t42499 = element(P15_21799, i_24423); (num(t42499) - num(element(V5_21800, i_24423))); }) > (-0.3)) || less(element(V5_21800, i_24423), Value(1.0), 2));
}
// line10 67446
Value f2656(Value l_24631, Value c2_24612, Value x_24616, double a2_24621, Value b_24622, Value w_24618, double base11_24637, Box* lo_24632, double span7_24636, Value h4_24619, Value air_24634) { 
return ({ const Value t42948 = l_24631; ({ const Value t42949[] = {Value(function(w2657, "", 2, {c2_24612, x_24616, Value(a2_24621), b_24622, w_24618, Value(base11_24637), Value(reinterpret_cast<uint64_t>(lo_24632), 0), Value(span7_24636), h4_24619, air_24634}, 2))}; invoke(t42948, NM(21), SITE(27269), t42949, uint32_t(1)); }); });
}
// heartIn2 69190
Value f2694(Value K2_24856, Value t_24857) { Globals& G = *now_; 
for (Walk t43286(({ const Value t43287[] = {get(K2_24856, NM(150), SITE(27484)), t_24857}; call(G.heartsOf2_2302, undefined, t43287, uint32_t(2)); })); t43286.next();) { Value q2_24858 = t43286.now();
{
double m3_24859 = ({ Value t43289 = get(K2_24856, NM(202), SITE(27485)); (num(t43289) / num(({ Value t43288 = get(q2_24858, NM(139), SITE(27486)); add(t43288, get(K2_24856, NM(314), SITE(27487))); }))); }); Value X_24860 = ({ const Value t43290 = K2_24856; ({ const Value t43291[] = {get(q2_24858, NM(78), SITE(27488)), get(q2_24858, NM(139), SITE(27489))}; invoke(t43290, NM(323), SITE(27490), t43291, uint32_t(2)); }); });
if ((equal(get(q2_24858, NM(116), SITE(27496)), TX(2016)) ? (std::fabs(({ Value t43292 = get(q2_24858, NM(78), SITE(27491)); (num(t43292) - num(get(K2_24856, NM(78), SITE(27492)))); })) < 1100.0) : (less(X_24860, add(get(K2_24856, NM(327), SITE(27493)), Value((40.0 * m3_24859))), 0) && less(X_24860, Value((num(get(get(K2_24856, NM(113), SITE(27494)), NM(7), SITE(27495))) - (170.0 * m3_24859))), 1)))) {
(void)({ const Value t43296 = ({ const Value t43295 = ({ Value t43293 = G.sights4_2243; element(t43293, get(q2_24858, NM(116), SITE(27497))); }); truthy(t43295) ? t43295 : ({ Value t43294 = get(G.view2_702, NM(1473), SITE(27498)); element(t43294, get(q2_24858, NM(116), SITE(27499))); }); }); ({ const Value t43297[] = {K2_24856, q2_24858, made(SHAPE(489), {X_24860, add(({ const Value t43298 = K2_24856; ({ const Value t43299[] = {({ const Value t43300 = get(K2_24856, NM(79), SITE(27500)); ({ const Value t43301[] = {add(get(q2_24858, NM(78), SITE(27501)), Value(4.0)), get(q2_24858, NM(139), SITE(27502))}; invoke(t43300, NM(54), SITE(27503), t43301, uint32_t(2)); }); }), get(q2_24858, NM(139), SITE(27504))}; invoke(t43298, NM(324), SITE(27505), t43299, uint32_t(2)); }); }), Value(2.0)), Value(m3_24859), ({ const Value t43302[] = {K2_24856}; call(G.near_536, undefined, t43302, uint32_t(1)); }), get(K2_24856, NM(269), SITE(27506)), ({ const Value t43303 = K2_24856; ({ const Value t43304[] = {get(K2_24856, NM(392), SITE(27507))}; invoke(t43303, NM(263), SITE(27508), t43304, uint32_t(1)); }); }), Value(function(w2695, "r", 1, {K2_24856, q2_24858}, 2)), Value(function(w2696, "lit", 0, {K2_24856}, 2))})}; call(t43296, undefined, t43297, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 72499
Value w2785(const Call& c) { (void)c;   const Value on13_25477 = c.fn->held_()[0]; const Value i0_25466 = c.fn->held_()[1]; const Value dx_25469 = c.fn->held_()[2];  Value i_25478 = c[0]; 
return Value(less(({ const Value t44579[] = {Value((num(add(i0_25466, i_25478)) * num(dx_25469)))}; call(on13_25477, undefined, t44579, uint32_t(1)); }), Value(0.6), 1));
}
// function 72596
Value w2796(const Call& c) { (void)c;   const Value d_25594 = c.fn->held_()[0];  Value i_25597 = c[0]; 
return Value(less(element(d_25594, i_25597), Value(0.03), 1));
}
// function 72869
Value w2822(const Call& c) { Globals& G = *now_; (void)c;   const Value z_25745 = c.fn->held_()[0]; const double X_25743 = num(c.fn->held_()[1]); const Value w_25744 = c.fn->held_()[2];  Value q2_25747 = c[0]; 
return Value((((equal(get(q2_25747, NM(57), SITE(28598)), TX(204)) && ({ Value t45064 = get(q2_25747, NM(139), SITE(28599)); less(t45064, Value((num(z_25745) - 25.0)), 1); })) && ({ Value t45068 = add(Value(X_25743), w_25744); less(t45068, Value(({ Value t45067 = get(q2_25747, NM(78), SITE(28600)); (num(t45067) - num(({ const Value t45066 = ({ Value t45065 = G.HALF3_2450; element(t45065, get(q2_25747, NM(116), SITE(28601))); }); truthy(t45066) ? t45066 : Value(50.0); }))); })), 1); })) && less(Value(X_25743), ({ Value t45071 = get(q2_25747, NM(78), SITE(28602)); add(t45071, ({ const Value t45070 = ({ Value t45069 = G.HALF3_2450; element(t45069, get(q2_25747, NM(116), SITE(28603))); }); truthy(t45070) ? t45070 : Value(50.0); })); }), 0)));
}
// function 73767
Value w2860(const Call& c) { (void)c;   const Value c2_25927 = c.fn->held_()[0];   
return ({ const Value t45668 = c2_25927; invoke(t45668, NM(182), SITE(28920), nullptr, uint32_t(0)); });
}
// graze 78673
Value f2924(Value K2_26411, Value q2_26412, Value T6_26413, Value kind3_26414, Value n3_26415, double wide4_26416, Value o_26417) { Globals& G = *now_; if (missing(o_26417)) o_26417 = Value(object()); 
double dir_26418 = (less(({ const Value t46638 = T6_26413; ({ const Value t46639[] = {Value(31.0)}; invoke(t46638, NM(158), SITE(29538), t46639, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_26419 = box(Value(0.0));
for (bool t46640 = false;; t46640 = true) { if (t46640) { j_26419 = box(j_26419->v); (j_26419->v = Value((num(j_26419->v) + 1.0)));
 } if (!less(j_26419->v, n3_26415, 0)) break;
{
Value r_26420 = Value(function(w2925, "r", 1, {q2_26412, Value(reinterpret_cast<uint64_t>(j_26419), 0)}, 2)); Value k_26421 = (truthy(({ const Value t46642 = global(NM(175), SITE(29540)); ({ const Value t46643[] = {kind3_26414}; invoke(t46642, NM(1574), SITE(29541), t46643, uint32_t(1)); }); })) ? element(kind3_26414, ({ Value t46641 = j_26419->v; Jmod(num(t46641), num(lengthOf(kind3_26414, SITE(29539)))); })) : kind3_26414); Value X02_26422 = ({ Value t46645 = ({ Value t46644 = get(q2_26412, NM(78), SITE(29542)); add(t46644, Value((((num(add(j_26419->v, Value(0.5))) / num(n3_26415)) - 0.5) * wide4_26416))); }); add(t46645, Value(((((num(f2925(Value(1.0), q2_26412, j_26419)) - 0.5) * wide4_26416) / num(n3_26415)) * 0.7))); }); Value z_26423 = ({ Value t46647 = get(q2_26412, NM(139), SITE(29543)); add(t46647, Value(({ double t46646 = (num(f2925(Value(2.0), q2_26412, j_26419)) - 0.5); (t46646 * (less(get(q2_26412, NM(139), SITE(29545)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_26412, NM(139), SITE(29544))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_26424 = (13.0 + (12.0 * num(f2925(Value(3.0), q2_26412, j_26419)))); Value u_26425 = ({ double t46648 = (num(get(K2_26411, NM(154), SITE(29546))) / P15_26424); add(Value(t46648), f2925(Value(4.0), q2_26412, j_26419)); }); double i_26426 = std::floor(num(u_26425)); double t_26427 = (num(u_26425) - i_26426); double W9_26428 = 0.34; Value st6_26429 = ({ const Value t46649 = get(o_26417, NM(441), SITE(29547)); !t46649.none() ? t46649 : Value(2.4); }); double dn_26430 = ((Jmod(i_26426, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_26431 = ({ double t46650 = (((Jmod(i_26426, 8.0) < 4.0) ? Jmod(i_26426, 8.0) : (8.0 - Jmod(i_26426, 8.0))) * num(st6_26429)); (t46650 - (2.0 * num(st6_26429))); }); Value go4_26432 = ({ const Value t46651[] = {Value(t_26427), Value(0.0), Value(W9_26428)}; call(G.ease_263, undefined, t46651, uint32_t(3)); }); Value X_26433 = add(X02_26422, Value((dir_26418 * (base11_26431 + ((dn_26430 * num(go4_26432)) * num(st6_26429)))))); bool on13_26434 = (t_26427 < W9_26428);
double d_26435 = ((dir_26418 * dn_26430) * ((less(f2925(Value(5.0), q2_26412, j_26419), Value(0.22), 0) && !truthy(get(o_26417, NM(1650), SITE(29548)))) ? (-1.0) : 1.0)); bool back6_26436 = !(d_26435 == (dir_26418 * dn_26430));
if (!truthy(({ const Value t46652[] = {K2_26411, X_26433, z_26423}; call(G.sees_2633, undefined, t46652, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t46653 = K2_26411; ({ const Value t46654[] = {k_26421, X_26433, z_26423, ({ Obj* t46655 = object(6); t46655->put(NM(145), Value(d_26435)); t46655->put(NM(142), (on13_26434 ? Value(((num(go4_26432) * num(st6_26429)) * (back6_26436 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t46655->put(NM(950), Value((on13_26434 ? 0.12 : (truthy(get(o_26417, NM(614), SITE(29549))) ? 0.0 : (less(f2925(Value((6.0 + Jmod(i_26426, 5.0))), q2_26412, j_26419), Value(0.72), 0) ? ({ Value t46658 = ({ const Value t46656[] = {Value(t_26427), Value(W9_26428), Value((W9_26428 + 0.14))}; call(G.ease_263, undefined, t46656, uint32_t(3)); }); (num(t46658) * num(({ const Value t46657[] = {Value(t_26427), Value(1.0), Value(0.9)}; call(G.ease_263, undefined, t46657, uint32_t(3)); }))); }) : 0.06))))); t46655->put(NM(943), Value(({ double t46659 = (num(get(K2_26411, NM(154), SITE(29550))) * 1.3); (t46659 + (num(j_26419->v) * 2.0)); }))); t46655->put(NM(164), Value(({ Value t46663 = ({ const Value t46660 = get(o_26417, NM(164), SITE(29551)); truthy(t46660) ? t46660 : Value(1.0); }); (num(t46663) * (({ Value t46662 = f2925(Value(9.0), q2_26412, j_26419); less(t46662, ({ const Value t46661 = get(o_26417, NM(1011), SITE(29552)); !t46661.none() ? t46661 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2925(Value(10.0), q2_26412, j_26419)))))); }))); copyInto(t46655, ({ const Value t46669 = ({ Value t46665; t46665 = ({ const Value t46666 = o_26417; const Value t46667 = get(t46666, NM(1132), SITE(29553)); if (t46667.none()) goto L46664; ({ const Value t46668[] = {j_26419->v, r_26420}; call(t46667, t46666, t46668, uint32_t(2)); }); }); L46664: t46665; }); truthy(t46669) ? t46669 : Value(object()); })); Value{t46655}; })}; invoke(t46653, NM(1114), SITE(29554), t46654, uint32_t(4)); }); });
}
} }
return undefined;
}
// tint4 81722
Value f3029(Value q2_27167, Value mixc17_27151, Value L5_27149, double air_27153) { 
return ({ const Value t48213[] = {({ const Value t48214[] = {({ const Value t48215 = L5_27149; ({ const Value t48216[] = {q2_27167}; invoke(t48215, NM(297), SITE(30514), t48216, uint32_t(1)); }); }), get(L5_27149, NM(303), SITE(30515)), Value(air_27153)}; call(mixc17_27151, undefined, t48214, uint32_t(3)); }), get(L5_27149, NM(79), SITE(30516)), Value((0.18 * (1.0 - num(get(L5_27149, NM(293), SITE(30517))))))}; call(mixc17_27151, undefined, t48213, uint32_t(3)); });
}
// function 82095
Value w3066(const Call& c) { (void)c;   const Value c2_27457 = c.fn->held_()[0];  Value p_27482 = c[0]; Value i_27483 = c[1]; 
return ({ const Value t48834 = c2_27457; const Value t48835 = element(t48834, (truthy(i_27483) ? TX(116) : TX(117))); ({ const Value t48836[] = {element(p_27482, 0.0), element(p_27482, 1.0)}; call(t48835, t48834, t48836, uint32_t(2)); }); });
}
// H6 82165
Value f3079(Value X_27543, Value world_27524) { 
return ({ const Value t48956 = world_27524; ({ const Value t48957[] = {X_27543}; invoke(t48956, NM(42), SITE(30970), t48957, uint32_t(1)); }); });
}
// H6 92467
double f3271(double X_29401, Value sd_29389, Value F7_29388, Value n3_29371) { Globals& G = *now_; 
Value q2_29402 = f3270(X_29401, sd_29389, n3_29371, F7_29388);
return (less(q2_29402, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t52897[] = {sd_29389, Value(1767.0), Value(std::floor((X_29401 / num(F7_29388))))}; call(G.hash_264, undefined, t52897, uint32_t(3)); })))) : (less(q2_29402, Value(0.74), 0) ? 0.5 : 0.0));
}
// rider6 92840
Value f3300(Value K2_29675, Value X_29676, Value z_29677, Value seed2_29678, double dir_29679, double w_29680, Value T6_29681, bool crouch_29682) { Globals& G = *now_; 
const Value t53565 = listOf(({ const Value t53564[] = {K2_29675, X_29676, z_29677}; call(G.foot4_2754, undefined, t53564, uint32_t(3)); })); Value x_29683 = element(t53565, 0.0); Value y_29684 = element(t53565, 1.0); Value m3_29685 = element(t53565, 2.0); Value P15_29686 = ({ const Value t53566[] = {K2_29675, x_29683, Value((num(y_29684) - (crouch_29682 ? ((0.06 * std::sin((w_29680 * 2.0))) * num(m3_29685)) : 0.0))), m3_29685, ({ const Value t53567 = get(T6_29681, NM(49), SITE(33426)); truthy(t53567) ? t53567 : get(T6_29681, NM(269), SITE(33427)); }), Value(dir_29679)}; call(G.pen5_2707, undefined, t53566, uint32_t(6)); }); Value f3_29687 = ({ const Value t53568 = get(T6_29681, NM(270), SITE(33428)); truthy(t53568) ? t53568 : get(T6_29681, NM(182), SITE(33429)); }); Value q2_29688 = ({ Value t53569 = G.LOUD_3050; element(t53569, Jmod(double(i32(num(seed2_29678)) & i32(1023.0)), 8.0)); });
(void)({ const Value t53570 = K2_29675; ({ const Value t53571[] = {TX(1335), X_29676, z_29677, made(SHAPE(526), {Value(dir_29679), Value(w_29680), Value(0.0), ({ Value t53572 = listed({TX(2226), TX(1337), TX(2227), TX(2228)}); element(t53572, Jmod(double(i32(num(seed2_29678)) & i32(1023.0)), 4.0)); }), TX(2229), add(Value((num(get(K2_29675, NM(154), SITE(33430))) * 2.0)), seed2_29678)})}; invoke(t53570, NM(1114), SITE(33431), t53571, uint32_t(4)); }); });
(void)({ const Value t53573 = P15_29686; ({ const Value t53574[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t53575[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_29687, undefined, t53575, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_29685))))}; invoke(t53573, NM(276), SITE(33432), t53574, uint32_t(3)); }); });
(void)({ const Value t53576 = P15_29686; ({ const Value t53577[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t53578[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_29687, undefined, t53578, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_29685))))}; invoke(t53576, NM(276), SITE(33433), t53577, uint32_t(3)); }); });
(void)({ const Value t53579 = P15_29686; ({ const Value t53580[] = {(crouch_29682 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t53581[] = {q2_29688}; call(f3_29687, undefined, t53581, uint32_t(1)); })}; invoke(t53579, NM(275), SITE(33434), t53580, uint32_t(2)); }); });
const Value t53582 = listOf((crouch_29682 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_29689 = element(t53582, 0.0); Value b_29690 = element(t53582, 1.0);
(void)({ const Value t53583 = P15_29686; ({ const Value t53584[] = {a2_29689, b_29690, Value(0.13), ({ const Value t53585[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_29687, undefined, t53585, uint32_t(1)); })}; invoke(t53583, NM(262), SITE(33435), t53584, uint32_t(4)); }); });
(void)({ const Value t53586 = P15_29686; ({ const Value t53587[] = {listed({listed({Value((num(a2_29689) - 0.16)), add(b_29690, Value(0.02))}), listed({Value((num(a2_29689) - 0.1)), add(b_29690, Value(0.18))}), listed({add(a2_29689, Value(0.1)), add(b_29690, Value(0.18))}), listed({add(a2_29689, Value(0.15)), add(b_29690, Value(0.04))}), listed({add(a2_29689, Value(0.28)), add(b_29690, Value(0.02))})}), ({ const Value t53588[] = {({ Value t53589 = G.LOUD_3050; element(t53589, Jmod((double(i32(num(seed2_29678)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_29687, undefined, t53588, uint32_t(1)); })}; invoke(t53586, NM(275), SITE(33436), t53587, uint32_t(2)); }); });
(void)({ const Value t53590 = P15_29686; ({ const Value t53591[] = {listed({listed({listed({Value((num(a2_29689) - 0.3)), Value((num(b_29690) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t53592[] = {q2_29688}; call(f3_29687, undefined, t53592, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_29685))))}; invoke(t53590, NM(276), SITE(33437), t53591, uint32_t(3)); }); });
return undefined;
}
// function 95925
Value w3335(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_29964 = c.fn->held_()[0];  Value e_29967 = c[0]; 
return ({ Obj* t54378 = object(3); copyInto(t54378, e_29967); t54378->put(NM(930), ({ const Value t54379[] = {Value(((num(get(e_29967, NM(54), SITE(33984))) - num(s2_29964)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_260, undefined, t54379, uint32_t(3)); })); t54378->put(NM(1076), Value(({ Value t54380 = get(e_29967, NM(1076), SITE(33985)); (num(t54380) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_29967, NM(54), SITE(33986))) - num(s2_29964)))) / 8.0)))); }))); Value{t54378}; });
}
// function 97445
Value w3358(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_30121 = c.fn->held_()[0];  Value B13_30129 = c[0]; 
return ({ const Value t54683 = G.TOWER3_3173; const Value t54684 = element(t54683, get(D10_30121, NM(57), SITE(34203))); ({ const Value t54685[] = {B13_30129, get(D10_30121, NM(4), SITE(34204)), get(D10_30121, NM(203), SITE(34205)), get(D10_30121, NM(1704), SITE(34206))}; call(t54684, t54683, t54685, uint32_t(4)); }); });
}
// pave 98814
Value f3511(Value K2_31094, Value h4_31095) { Globals& G = *now_; 
const Value t57078 = K2_31094; needObject(t57078); Value c2_31096 = get(t57078, NM(160), SITE(35630)); Value PX_31097 = get(t57078, NM(323), SITE(35631)); Value PY_31098 = get(t57078, NM(324), SITE(35632)); Value world_31099 = get(t57078, NM(150), SITE(35633)); Value bot_31100 = get(t57078, NM(321), SITE(35634)); Value L5_31101 = get(t57078, NM(192), SITE(35635));
if (({ double t57081 = ({ Value t57079 = get(h4_31095, NM(127), SITE(35636)); Jmin(num(t57079), num(get(K2_31094, NM(149), SITE(35637)))); }); (t57081 <= ({ Value t57080 = get(h4_31095, NM(126), SITE(35638)); Jmax(num(t57080), num(get(K2_31094, NM(148), SITE(35639)))); })); })) {
return undefined;
}
if (equal(get(h4_31095, NM(57), SITE(35640)), TX(364))) {
{
(void)({ const Value t57082 = c2_31096; invoke(t57082, NM(35), SITE(35641), nullptr, uint32_t(0)); });
for (Walk t57083(get(K2_31094, NM(218), SITE(35642))); t57083.next();) { Value q2_31102 = t57083.now();
{
if ((((!equal(get(q2_31102, NM(57), SITE(35643)), TX(41)) && !equal(get(q2_31102, NM(57), SITE(35644)), TX(42))) || ({ Value t57084 = get(q2_31102, NM(78), SITE(35645)); less(t57084, get(h4_31095, NM(126), SITE(35646)), 0); })) || ({ Value t57085 = get(q2_31102, NM(78), SITE(35647)); less(t57085, get(h4_31095, NM(127), SITE(35648)), 1); }))) {
continue;
}
double R5_31103 = 222.0; double n3_31104 = 74.0;
if ((({ Value t57086 = add(get(q2_31102, NM(78), SITE(35649)), Value(R5_31103)); less(t57086, get(K2_31094, NM(148), SITE(35650)), 0); }) || ({ double t57087 = (num(get(q2_31102, NM(78), SITE(35651))) - R5_31103); less(Value(t57087), get(K2_31094, NM(149), SITE(35652)), 1); }))) {
continue;
}
(void)({ const Value t57088 = c2_31096; invoke(t57088, NM(180), SITE(35653), nullptr, uint32_t(0)); });
(void)({ const Value t57089 = c2_31096; ({ const Value t57090[] = {Value((num(get(get(K2_31094, NM(113), SITE(35654)), NM(7), SITE(35655))) - 40.0)), Value((num(get(get(K2_31094, NM(113), SITE(35656)), NM(8), SITE(35657))) - 40.0)), Value((({ Value t57091 = get(K2_31094, NM(327), SITE(35658)); (num(t57091) - num(get(get(K2_31094, NM(113), SITE(35659)), NM(7), SITE(35660)))); }) + 80.0)), Value(((num(bot_31100) - num(get(get(K2_31094, NM(113), SITE(35661)), NM(8), SITE(35662)))) + 80.0))}; invoke(t57089, NM(245), SITE(35663), t57090, uint32_t(4)); }); });
(void)({ const Value t57092 = c2_31096; ({ const Value t57093[] = {({ const Value t57094[] = {Value((num(get(q2_31102, NM(78), SITE(35664))) - R5_31103)), Value(28.2)}; call(PX_31097, undefined, t57094, uint32_t(2)); }), ({ const Value t57095[] = {({ const Value t57096 = world_31099; ({ const Value t57097[] = {Value((num(get(q2_31102, NM(78), SITE(35665))) - R5_31103))}; invoke(t57096, NM(42), SITE(35666), t57097, uint32_t(1)); }); }), Value(28.2)}; call(PY_31098, undefined, t57095, uint32_t(2)); })}; invoke(t57092, NM(187), SITE(35667), t57093, uint32_t(2)); }); });
{ double i_31108 = 0.0;
for (; (i_31108 <= n3_31104); (i_31108 = (i_31108 + 1.0))) {
(void)f3512(Value(({ double t57099 = (num(get(q2_31102, NM(78), SITE(35668))) - R5_31103); (t57099 + (((2.0 * R5_31103) * i_31108) / n3_31104)); })), 28.2, c2_31096, PX_31097, PY_31098, world_31099);
} }
{ double i_31109 = n3_31104;
for (; (i_31109 >= 0.0); (i_31109 = (i_31109 - 1.0))) {
{
double d_31110 = ((-R5_31103) + (((2.0 * R5_31103) * i_31109) / n3_31104));
(void)({ Value t57102 = add(get(q2_31102, NM(78), SITE(35669)), Value(d_31110)); f3512(t57102, Jmin(28.2, num(({ const Value t57101[] = {Value(d_31110)}; call(G.tarmac_1467, undefined, t57101, uint32_t(1)); }))), c2_31096, PX_31097, PY_31098, world_31099); });
}
} }
(void)({ const Value t57103 = c2_31096; invoke(t57103, NM(185), SITE(35670), nullptr, uint32_t(0)); });
(void)({ const Value t57104 = c2_31096; ({ const Value t57105[] = {TX(288)}; invoke(t57104, NM(317), SITE(35671), t57105, uint32_t(1)); }); });
}
}
}
}
{
double a2_31111 = ({ Value t57106 = get(h4_31095, NM(126), SITE(35672)); Jmax(num(t57106), num(get(K2_31094, NM(148), SITE(35673)))); }); double b_31112 = ({ Value t57107 = get(h4_31095, NM(127), SITE(35674)); Jmin(num(t57107), num(get(K2_31094, NM(149), SITE(35675)))); });
if ((b_31112 <= a2_31111)) {
return undefined;
}
double zb_31113 = ({ double t57109 = Jmax(4.0, ({ double t57108 = (4.6 * num(get(K2_31094, NM(202), SITE(35676)))); (t57108 / Jmax(1.0, (num(bot_31100) - num(get(K2_31094, NM(814), SITE(35677)))))); })); (t57109 - num(get(K2_31094, NM(314), SITE(35678)))); }); Value col_31114 = ({ Value t57110 = made(SHAPE(565), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t57110, get(h4_31095, NM(57), SITE(35679))); }); double n3_31115 = Jmax(2.0, std::ceil(((b_31112 - a2_31111) / 8.0)));
(void)({ const Value t57111 = c2_31096; invoke(t57111, NM(180), SITE(35680), nullptr, uint32_t(0)); });
{ double i_31117 = 0.0;
for (; (i_31117 <= n3_31115); (i_31117 = (i_31117 + 1.0))) {
{
Value X_31118 = ({ const Value t57113[] = {Value(a2_31111), Value(b_31112), Value((i_31117 / n3_31115))}; call(G.mix3_261, undefined, t57113, uint32_t(3)); });
(void)({ const Value t57114 = c2_31096; ({ const Value t57115[] = {({ const Value t57116[] = {X_31118, Value(28.1)}; call(PX_31097, undefined, t57116, uint32_t(2)); }), ({ const Value t57117[] = {add(({ const Value t57118 = world_31099; ({ const Value t57119[] = {X_31118}; invoke(t57118, NM(42), SITE(35681), t57119, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31098, undefined, t57117, uint32_t(2)); })}; invoke(t57114, NM(186), SITE(35682), t57115, uint32_t(2)); }); });
}
} }
(void)({ const Value t57120 = c2_31096; ({ const Value t57121[] = {({ const Value t57122[] = {Value(b_31112), Value(zb_31113)}; call(PX_31097, undefined, t57122, uint32_t(2)); }), add(bot_31100, Value(2.0))}; invoke(t57120, NM(186), SITE(35683), t57121, uint32_t(2)); }); });
(void)({ const Value t57123 = c2_31096; ({ const Value t57124[] = {({ const Value t57125[] = {Value(a2_31111), Value(zb_31113)}; call(PX_31097, undefined, t57125, uint32_t(2)); }), add(bot_31100, Value(2.0))}; invoke(t57123, NM(186), SITE(35684), t57124, uint32_t(2)); }); });
(void)({ const Value t57126 = c2_31096; invoke(t57126, NM(185), SITE(35685), nullptr, uint32_t(0)); });
(void)({ const Value t57133 = ({ const Value t57127 = K2_31094; ({ const Value t57128[] = {({ const Value t57129 = K2_31094; ({ const Value t57130[] = {({ const Value t57131 = L5_31101; ({ const Value t57132[] = {col_31114}; invoke(t57131, NM(297), SITE(35686), t57132, uint32_t(1)); }); }), get(L5_31101, NM(79), SITE(35687)), Value(0.12)}; invoke(t57129, NM(264), SITE(35688), t57130, uint32_t(3)); }); })}; invoke(t57127, NM(263), SITE(35689), t57128, uint32_t(1)); }); }); set(c2_31096, NM(27), t57133, SITE(35690)); t57133; });
(void)({ const Value t57134 = c2_31096; invoke(t57134, NM(182), SITE(35691), nullptr, uint32_t(0)); });
(void)({ const Value t57135 = c2_31096; invoke(t57135, NM(35), SITE(35692), nullptr, uint32_t(0)); });
(void)({ const Value t57136 = c2_31096; invoke(t57136, NM(317), SITE(35693), nullptr, uint32_t(0)); });
for (Walk t57137(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t57139 = made(SHAPE(565), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t57139, get(h4_31095, NM(57), SITE(35694))); })})})); t57137.next();) { const Value t57138 = listOf(t57137.now()); Value z0_31119 = element(t57138, 0.0); Value z1_31120 = element(t57138, 1.0); Value q2_31121 = element(t57138, 2.0);
{
if (less(add(z1_31120, get(K2_31094, NM(314), SITE(35695))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t57140 = c2_31096; invoke(t57140, NM(180), SITE(35696), nullptr, uint32_t(0)); });
(void)({ const Value t57141 = c2_31096; ({ const Value t57142[] = {({ const Value t57143[] = {Value(a2_31111), z0_31119}; call(PX_31097, undefined, t57143, uint32_t(2)); }), ({ const Value t57144[] = {({ const Value t57145 = world_31099; ({ const Value t57146[] = {Value(a2_31111)}; invoke(t57145, NM(42), SITE(35697), t57146, uint32_t(1)); }); }), z0_31119}; call(PY_31098, undefined, t57144, uint32_t(2)); })}; invoke(t57141, NM(187), SITE(35698), t57142, uint32_t(2)); }); });
{ double i_31122 = 1.0;
for (; (i_31122 <= n3_31115); (i_31122 = (i_31122 + 1.0))) {
{
Value X_31123 = ({ const Value t57148[] = {Value(a2_31111), Value(b_31112), Value((i_31122 / n3_31115))}; call(G.mix3_261, undefined, t57148, uint32_t(3)); });
(void)({ const Value t57149 = c2_31096; ({ const Value t57150[] = {({ const Value t57151[] = {X_31123, z0_31119}; call(PX_31097, undefined, t57151, uint32_t(2)); }), ({ const Value t57152[] = {({ const Value t57153 = world_31099; ({ const Value t57154[] = {X_31123}; invoke(t57153, NM(42), SITE(35699), t57154, uint32_t(1)); }); }), z0_31119}; call(PY_31098, undefined, t57152, uint32_t(2)); })}; invoke(t57149, NM(186), SITE(35700), t57150, uint32_t(2)); }); });
}
} }
{ double i_31124 = n3_31115;
for (; (i_31124 >= 0.0); (i_31124 = (i_31124 - 1.0))) {
{
Value X_31125 = ({ const Value t57156[] = {Value(a2_31111), Value(b_31112), Value((i_31124 / n3_31115))}; call(G.mix3_261, undefined, t57156, uint32_t(3)); });
(void)({ const Value t57157 = c2_31096; ({ const Value t57158[] = {({ const Value t57159[] = {X_31125, z1_31120}; call(PX_31097, undefined, t57159, uint32_t(2)); }), ({ const Value t57160[] = {({ const Value t57161 = world_31099; ({ const Value t57162[] = {X_31125}; invoke(t57161, NM(42), SITE(35701), t57162, uint32_t(1)); }); }), z1_31120}; call(PY_31098, undefined, t57160, uint32_t(2)); })}; invoke(t57157, NM(186), SITE(35702), t57158, uint32_t(2)); }); });
}
} }
(void)({ const Value t57163 = c2_31096; invoke(t57163, NM(185), SITE(35703), nullptr, uint32_t(0)); });
(void)({ const Value t57170 = ({ const Value t57164 = K2_31094; ({ const Value t57165[] = {({ const Value t57166 = K2_31094; ({ const Value t57167[] = {({ const Value t57168 = L5_31101; ({ const Value t57169[] = {q2_31121}; invoke(t57168, NM(297), SITE(35704), t57169, uint32_t(1)); }); }), get(L5_31101, NM(79), SITE(35705)), Value(0.14)}; invoke(t57166, NM(264), SITE(35706), t57167, uint32_t(3)); }); })}; invoke(t57164, NM(263), SITE(35707), t57165, uint32_t(1)); }); }); set(c2_31096, NM(27), t57170, SITE(35708)); t57170; });
(void)({ const Value t57171 = c2_31096; invoke(t57171, NM(182), SITE(35709), nullptr, uint32_t(0)); });
}
}
double calm2_31116 = (1.0 - num(({ const Value t57172[] = {Value((num(get(K2_31094, NM(398), SITE(35710))) / 1.1))}; call(G.clamp4_260, undefined, t57172, uint32_t(1)); })));
if ((calm2_31116 > 0.04)) {
{
(void)({ const Value t57173 = c2_31096; invoke(t57173, NM(180), SITE(35711), nullptr, uint32_t(0)); });
{ double X_31126 = (std::ceil((a2_31111 / 3.0)) * 3.0);
for (; (X_31126 < b_31112); (void)(X_31126 = (X_31126 + 3.0))) {
{
(void)({ const Value t57175 = c2_31096; ({ const Value t57176[] = {({ const Value t57177[] = {Value(X_31126), Value(28.0)}; call(PX_31097, undefined, t57177, uint32_t(2)); }), ({ const Value t57178[] = {({ const Value t57179 = world_31099; ({ const Value t57180[] = {Value(X_31126)}; invoke(t57179, NM(42), SITE(35712), t57180, uint32_t(1)); }); }), Value(28.0)}; call(PY_31098, undefined, t57178, uint32_t(2)); })}; invoke(t57175, NM(187), SITE(35713), t57176, uint32_t(2)); }); });
(void)({ const Value t57181 = c2_31096; ({ const Value t57182[] = {({ const Value t57183[] = {Value(X_31126), Value(24.7)}; call(PX_31097, undefined, t57183, uint32_t(2)); }), ({ const Value t57184[] = {({ const Value t57185 = world_31099; ({ const Value t57186[] = {Value(X_31126)}; invoke(t57185, NM(42), SITE(35714), t57186, uint32_t(1)); }); }), Value(24.7)}; call(PY_31098, undefined, t57184, uint32_t(2)); })}; invoke(t57181, NM(186), SITE(35715), t57182, uint32_t(2)); }); });
}
} }
(void)({ const Value t57189 = ({ const Value t57187 = K2_31094; ({ const Value t57188[] = {get(K2_31094, NM(49), SITE(35716)), Value((0.2 * calm2_31116))}; invoke(t57187, NM(263), SITE(35717), t57188, uint32_t(2)); }); }); set(c2_31096, NM(179), t57189, SITE(35718)); t57189; });
(void)({ const double t57190 = 0.8; set(c2_31096, NM(183), Value(t57190), SITE(35719)); t57190; });
(void)({ const Value t57191 = c2_31096; invoke(t57191, NM(184), SITE(35720), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57192 = c2_31096; invoke(t57192, NM(40), SITE(35721), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31095, NM(57), SITE(35722)), TX(364))) {
(void)({ const Value t57193 = c2_31096; invoke(t57193, NM(40), SITE(35723), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 99055
Value w3546(const Call& c) { (void)c;     Value q2_31287 = c[0]; 
return q2_31287;
}
// fronts13 102011
Value f3673(Value K2_32345) { Globals& G = *now_; 
Box* mat5_32362 = box();
if (!truthy(({ const Value t59693[] = {K2_32345, TX(61)}; call(G.either2_3372, undefined, t59693, uint32_t(2)); }))) {
return undefined;
}
const Value t59694 = K2_32345; needObject(t59694); Value world_32346 = get(t59694, NM(150), SITE(37282)); Value right2_32347 = get(t59694, NM(327), SITE(37283)); Value box11_32348 = get(t59694, NM(113), SITE(37284)); Value PX_32349 = get(t59694, NM(323), SITE(37285)); Value PY_32350 = get(t59694, NM(324), SITE(37286)); Value f3_32351 = get(t59694, NM(202), SITE(37287)); Value dz_32352 = get(t59694, NM(314), SITE(37288)); Value s2_32353 = get(t59694, NM(78), SITE(37289)); Value around2_32354 = get(t59694, NM(218), SITE(37290)); Value clearOf_32355 = get(t59694, NM(332), SITE(37291)); Value c2_32356 = get(t59694, NM(160), SITE(37292)); Value L5_32357 = get(t59694, NM(192), SITE(37293)); double z_32358 = 60.0; double m3_32359 = (num(f3_32351) / num(add(Value(z_32358), dz_32352))); double G21_32360 = 21.0; Value ink2_32361 = ({ const Value t59695 = K2_32345; ({ const Value t59696[] = {get(K2_32345, NM(49), SITE(37294)), Value(0.7)}; invoke(t59695, NM(263), SITE(37295), t59696, uint32_t(2)); }); }); mat5_32362->v = Value(function(w3674, "mat5", 1, {K2_32345, Value(reinterpret_cast<uint64_t>(mat5_32362), 0)}, 2));
(void)({ const Value t59697 = Value(function(w3675, "", 1, {K2_32345, L5_32357}, 2)); set(mat5_32362->v, NM(1731), t59697, SITE(37296)); t59697; });
{ Box* i_32365 = box(Value((std::floor(((num(s2_32353) - ((({ Value t59700 = ({ const Value t59699[] = {s2_32353, Value(z_32358)}; call(PX_32349, undefined, t59699, uint32_t(2)); }); (num(t59700) - num(get(box11_32348, NM(7), SITE(37297)))); }) + 60.0) / m3_32359)) / G21_32360)) - 1.0)));
for (bool t59698 = false;; t59698 = true) { if (t59698) { i_32365 = box(i_32365->v); (i_32365->v = Value((num(i_32365->v) + 1.0)));
 } if (!({ Value t59702 = i_32365->v; less(t59702, Value(std::ceil((num(add(s2_32353, Value((((num(right2_32347) - num(({ const Value t59701[] = {s2_32353, Value(z_32358)}; call(PX_32349, undefined, t59701, uint32_t(2)); }))) + 40.0) / m3_32359)))) / G21_32360))), 2); })) break;
{
double X_32366 = (num(i_32365->v) * G21_32360); Value r_32367 = Value(function(w3676, "r", 1, {world_32346, Value(reinterpret_cast<uint64_t>(i_32365), 0)}, 2)); Value t_32368 = ({ const Value t59703[] = {K2_32345, Value(X_32366)}; call(G.homeAt_380, undefined, t59703, uint32_t(2)); });
if (truthy(({ const bool t59707 = ((!truthy(t_32368) || less(f3676(Value(0.0), world_32346, i_32365), Value(0.92), 1)) || !truthy(({ const Value t59704[] = {Value((X_32366 + (G21_32360 / 2.0))), Value(28.0)}; call(clearOf_32355, undefined, t59704, uint32_t(2)); }))); t59707 ? Value(t59707) : ({ const Value t59705 = around2_32354; ({ const Value t59706[] = {Value(function(w3677, "", 1, {Value(X_32366), Value(G21_32360)}, 2))}; invoke(t59705, NM(56), SITE(37298), t59706, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t59708 = 0.9; set(c2_32356, NM(183), Value(t59708), SITE(37299)); t59708; });
(void)({ const Value t59709 = ink2_32361; set(c2_32356, NM(179), t59709, SITE(37300)); t59709; });
Value P15_32369 = ({ const Value t59710[] = {K2_32345, ({ const Value t59711[] = {Value(X_32366), Value(z_32358)}; call(PX_32349, undefined, t59711, uint32_t(2)); }), add(({ const Value t59712[] = {({ const Value t59713 = world_32346; ({ const Value t59714[] = {Value((X_32366 + (G21_32360 / 2.0)))}; invoke(t59713, NM(42), SITE(37301), t59714, uint32_t(1)); }); }), Value(z_32358)}; call(PY_32350, undefined, t59712, uint32_t(2)); }), Value(2.0)), Value(m3_32359), ink2_32361}; call(G.pen5_2707, undefined, t59710, uint32_t(5)); });
(void)({ Value t59716 = i_32365->v; f3678(K2_32345, P15_32369, r_32367, mat5_32362->v, num(t59716), G21_32360, ({ Value t59715 = G.SIGNS_3393; element(t59715, Jmod((Jmod((num(i_32365->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3673(const Call& c) { (void)c;  return Value(f3673(c[0])); }
// function 102913
Value w3694(const Call& c) { (void)c;   const Value c2_32422 = c.fn->held_()[0]; const Value x_32433 = c.fn->held_()[1]; const double u_32434 = num(c.fn->held_()[2]); const Value far8_32429 = c.fn->held_()[3]; const Value base11_32437 = c.fn->held_()[4];  Value r_32471 = c[0]; Value i_32472 = c[1]; 
return ({ const Value t60011 = c2_32422; const Value t60012 = element(t60011, (truthy(i_32472) ? TX(116) : TX(117))); ({ const Value t60013[] = {add(x_32433, Value((num(r_32471) * u_32434))), Value((f3690((f3691(r_32471, far8_32429) - 380.0), base11_32437, u_32434) - 0.3))}; call(t60012, t60011, t60013, uint32_t(2)); }); });
}
// function 104179
Value w3822(const Call& c) { (void)c;   const double G21_33416 = num(c.fn->held_()[0]);  Value e_33436 = c[0]; 
return listed({listed({Value(0.0), e_33436}), listed({Value(G21_33416), e_33436})});
}
// function 109735
Value w3988(const Call& c) { (void)c;     Value q2_34744 = c[0]; 
return Value((truthy(get(q2_34744, NM(1766), SITE(40209))) ? 1.0 : 0.0));
}
// brush 110114
Value w4041(const Call& c) { Globals& G = *now_; (void)c;     Value sc_35264 = c[0]; Value out10_35265 = c[1]; Value S03_35266 = c[2]; Value S110_35267 = c[3]; Value all6_35268 = c[4]; const Value t66334 = c[5]; needObject(t66334); Value tun_35269 = get(t66334, NM(1775), SITE(40683)); Value bri_35270 = get(t66334, NM(1776), SITE(40684)); Value town2_35271 = get(t66334, NM(130), SITE(40685)); Value stops2_35272 = get(t66334, NM(1777), SITE(40686)); Value rl2_35273 = c[6]; 
Value w_35274 = get(sc_35264, NM(4), SITE(40687)); Value sd_35275 = get(w_35274, NM(137), SITE(40688)); Value was_35276 = ({ const Value t66335 = get(out10_35265, NM(1771), SITE(40689)); truthy(t66335) ? t66335 : Value(0.0); }); Value keep4_35277 = ({ const Value t66344 = ({ const Value t66338 = ({ const Value t66337 = out10_35265; Value t66336 = get(t66337, NM(710), SITE(40690)); if (!truthy(t66336)) { t66336 = construct(global(NM(439), SITE(40692)), nullptr, uint32_t(0)); set(t66337, NM(710), t66336, SITE(40691)); } t66336; }); ({ const Value t66339[] = {S03_35266}; invoke(t66338, NM(197), SITE(40693), t66339, uint32_t(1)); }); }); truthy(t66344) ? t66344 : ({ const Value t66342 = ({ const Value t66340 = get(out10_35265, NM(710), SITE(40694)); ({ const Value t66341[] = {S03_35266, f4028(sc_35264, S03_35266, S110_35267)}; invoke(t66340, NM(200), SITE(40695), t66341, uint32_t(2)); }); }); ({ const Value t66343[] = {S03_35266}; invoke(t66342, NM(197), SITE(40696), t66343, uint32_t(1)); }); }); }); Value look7_35278 = ({ Value t66346 = (less(get(sc_35264, NM(358), SITE(40697)), Value(0.25), 1) ? TX(2238) : TX(2)); add(t66346, ({ const Value t66345 = get(get(sc_35264, NM(152), SITE(40698)), NM(1459), SITE(40699)); truthy(t66345) ? t66345 : TX(2); })); });
for (Walk t66347(bri_35270); t66347.next();) { Value b_35279 = t66347.now();
{
if (truthy(({ const Value t66350 = ({ const Value t66349 = ({ const Value t66348 = get(b_35279, NM(399), SITE(40700)); truthy(t66348) ? t66348 : Value(less(get(b_35279, NM(489), SITE(40701)), Value(7.0), 0)); }); truthy(t66349) ? t66349 : Value(less(S110_35267, Value((num(get(b_35279, NM(78), SITE(40702))) - 45.0)), 0)); }); truthy(t66350) ? t66350 : Value(less(S03_35266, add(get(b_35279, NM(76), SITE(40703)), Value(45.0)), 1)); }))) {
continue;
}
const Value t66354 = listOf(({ const Value t66351 = w_35274; ({ const Value t66352[] = {Value((num(({ Value t66353 = get(b_35279, NM(78), SITE(40704)); add(t66353, get(b_35279, NM(76), SITE(40705))); })) / 2.0))}; invoke(t66351, NM(444), SITE(40706), t66352, uint32_t(1)); }); })); Value ra_35280 = element(t66354, 0.0); Value rb_35281 = element(t66354, 1.0); Value rt_35282 = element(t66354, 2.0); Value L5_35283 = ({ Value t66357 = G.BRUSH_3726; element(t66357, (truthy(({ const bool t66356 = equal(get(get(w_35274, NM(79), SITE(40709)), NM(50), SITE(40710)), TX(79)); !t66356 ? Value(t66356) : get(({ Value t66355 = get(get(sc_35264, NM(79), SITE(40711)), NM(400), SITE(40712)); element(t66355, (less(rt_35282, Value(0.5), 0) ? ra_35280 : rb_35281)); }), NM(1660), SITE(40713)); })) ? TX(1193) : get(get(w_35274, NM(79), SITE(40707)), NM(50), SITE(40708)))); });
{ Box* j_35284 = box(Value(0.0)); double d_35285 = 3.6;
for (bool t66359 = false;; t66359 = true) { if (t66359) { j_35284 = box(j_35284->v); (j_35284->v = Value((num(j_35284->v) + 1.0)));
(void)(d_35285 = ({ double t66358 = d_35285; (t66358 + (1.8 + (d_35285 * 0.1))); }));
 } if (!(d_35285 < 27.0)) break;
for (Walk t66360(listed({Value((-1.0)), Value(1.0)})); t66360.next();) { Value side8_35286 = t66360.now();
{
double G21_35287 = (1.8 + (d_35285 * 0.07));
{ Box* i_35288 = box(Value(std::ceil((Jmax(num(S03_35266), (num(get(b_35279, NM(78), SITE(40714))) - 45.0)) / G21_35287))));
for (bool t66361 = false;; t66361 = true) { if (t66361) { i_35288 = box(i_35288->v); (i_35288->v = Value((num(i_35288->v) + 1.0)));
 } if (!({ double t66362 = (num(i_35288->v) * G21_35287); (t66362 < Jmin(num(S110_35267), num(add(get(b_35279, NM(76), SITE(40715)), Value(45.0))))); })) break;
{
if (((num(({ const Value t66363 = get(out10_35265, NM(1771), SITE(40716)); truthy(t66363) ? t66363 : Value(0.0); })) - num(was_35276)) > 1000.0)) {
return undefined;
}
Value r_35289 = Value(function(w4042, "r", 1, {sd_35275, Value(reinterpret_cast<uint64_t>(i_35288), 0), Value(reinterpret_cast<uint64_t>(j_35284), 0), side8_35286}, 2)); double X_35290 = ({ double t66365 = (num(S110_35267) - 0.01); Jmin(t66365, (num(({ Value t66364 = i_35288->v; add(t66364, Value((0.9 * num(f4042(Value(0.0), sd_35275, i_35288, j_35284, side8_35286))))); })) * G21_35287)); }); double D10_35291 = ({ double t66366 = d_35285; (t66366 + ((num(f4042(Value(1.0), sd_35275, i_35288, j_35284, side8_35286)) - 0.3) * 1.4)); }); double away3_35292 = ({ double t66367 = (num(get(b_35279, NM(78), SITE(40717))) - X_35290); Jmax(t66367, (X_35290 - num(get(b_35279, NM(76), SITE(40718))))); }); double z_35293 = ((less(side8_35286, Value(0.0), 0) ? 36.0 : 49.0) + D10_35291);
if (truthy(({ const Value t66384 = ({ const Value t66382 = ({ const Value t66379 = ({ const bool t66375 = (((away3_35292 < 1.5) && (D10_35291 < 7.0)) || ({ Value t66372 = f4042(Value(2.0), sd_35275, i_35288, j_35284, side8_35286); less(t66372, Value(({ double t66371 = (0.9 * (1.0 - num(({ const Value t66368[] = {Value(away3_35292), Value(25.0), Value(45.0)}; call(G.ease_263, undefined, t66368, uint32_t(3)); })))); (t66371 * num(({ const Value t66369[] = {({ const Value t66370[] = {sd_35275, Value(1731.0), Value((X_35290 / 13.0)), Value((z_35293 / 9.0))}; call(G.noise2_266, undefined, t66370, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_263, undefined, t66369, uint32_t(3)); }))); })), 1); })); t66375 ? Value(t66375) : ({ const Value t66373 = tun_35269; ({ const Value t66374[] = {Value(function(w4043, "", 1, {Value(X_35290)}, 2))}; invoke(t66373, NM(56), SITE(40719), t66374, uint32_t(1)); }); }); }); truthy(t66379) ? t66379 : ({ const bool t66378 = less(side8_35286, Value(0.0), 1); !t66378 ? Value(t66378) : ({ const Value t66376 = stops2_35272; ({ const Value t66377[] = {Value(function(w4044, "", 1, {Value(X_35290)}, 2))}; invoke(t66376, NM(56), SITE(40720), t66377, uint32_t(1)); }); }); }); }); truthy(t66382) ? t66382 : ({ const Value t66380 = town2_35271; ({ const Value t66381[] = {Value(function(w4045, "", 1, {Value(X_35290)}, 2))}; invoke(t66380, NM(56), SITE(40721), t66381, uint32_t(1)); }); }); }); truthy(t66384) ? t66384 : ({ const Value t66383[] = {keep4_35277, Value(X_35290), Value(D10_35291), side8_35286}; call(G.held3_3725, undefined, t66383, uint32_t(4)); }); }))) {
continue;
}
Value p_35294 = ({ const Value t66385 = sc_35264; ({ const Value t66386[] = {Value(X_35290), out10_35265}; invoke(t66385, NM(194), SITE(40722), t66386, uint32_t(2)); }); }); Value o_35295 = add((less(side8_35286, Value(0.0), 0) ? get(p_35294, NM(1764), SITE(40723)) : get(p_35294, NM(1765), SITE(40724))), Value(D10_35291)); Value h4_35296 = ({ const Value t66387 = sc_35264; ({ const Value t66388[] = {p_35294, side8_35286, o_35295, Value(X_35290)}; invoke(t66387, NM(1228), SITE(40725), t66388, uint32_t(4)); }); }); double hx7_35297 = (num(({ const Value t66389 = sc_35264; ({ const Value t66390[] = {({ const Value t66391 = sc_35264; ({ const Value t66392[] = {Value((X_35290 + 2.0)), out10_35265}; invoke(t66391, NM(194), SITE(40726), t66392, uint32_t(2)); }); }), side8_35286, o_35295, Value((X_35290 + 2.0))}; invoke(t66389, NM(1228), SITE(40727), t66390, uint32_t(4)); }); })) - num(h4_35296)); double hd_35298 = (num(({ const Value t66393 = sc_35264; ({ const Value t66394[] = {p_35294, side8_35286, add(o_35295, Value(2.0)), Value(X_35290)}; invoke(t66393, NM(1228), SITE(40728), t66394, uint32_t(4)); }); })) - num(h4_35296)); Value at18_35299 = f4063(get(sc_35264, NM(79), SITE(40729)), b_35279, z_35293, side8_35286);
if (truthy(({ const Value t66407 = ({ const bool t66404 = (((Jhypot(hx7_35297, hd_35298) > 3.0) || ((!equal(at18_35299, null) && (std::fabs((X_35290 - num(at18_35299))) < 9.0)) && ({ double t66395 = (num(get(p_35294, NM(221), SITE(40730))) - num(h4_35296)); (t66395 > (num(get(b_35279, NM(489), SITE(40731))) * 0.5)); }))) || !equal(({ const Value t66396 = sc_35264; ({ const Value t66397[] = {Value(X_35290), ({ const Value t66398 = sc_35264; ({ const Value t66399[] = {p_35294, Value((num(side8_35286) * num(o_35295)))}; invoke(t66398, NM(1772), SITE(40732), t66399, uint32_t(2)); }); }), h4_35296}; invoke(t66396, NM(1579), SITE(40733), t66397, uint32_t(3)); }); }), null)); t66404 ? Value(t66404) : ({ const Value t66403 = ({ const bool t66400 = less(side8_35286, Value(0.0), 0); !t66400 ? Value(t66400) : lengthOf(rl2_35273, SITE(40734)); }); !truthy(t66403) ? t66403 : Value(less(({ const Value t66401 = get(sc_35264, NM(664), SITE(40735)); ({ const Value t66402[] = {rl2_35273, Value(X_35290), add(Value(30.0), o_35295)}; invoke(t66401, NM(199), SITE(40736), t66402, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t66407) ? t66407 : get(({ const Value t66405 = sc_35264; ({ const Value t66406[] = {Value(X_35290), Value(z_35293), h4_35296, side8_35286}; invoke(t66405, NM(1769), SITE(40737), t66406, uint32_t(4)); }); }), NM(312), SITE(40738)); }))) {
continue;
}
Value hb_35300 = ({ const Value t66408 = sc_35264; ({ const Value t66409[] = {p_35294, side8_35286, o_35295, Value(X_35290)}; invoke(t66408, NM(1774), SITE(40739), t66409, uint32_t(4)); }); });
if (equal(hb_35300, null)) {
continue;
}
Value u_35301 = f4042(Value(4.0), sd_35275, i_35288, j_35284, side8_35286); const Value t66412 = listOf(({ const Value t66410 = L5_35283; ({ const Value t66411[] = {Value(function(w4046, "", 1, {u_35301}, 2))}; invoke(t66410, NM(381), SITE(40740), t66411, uint32_t(1)); }); })); Value name_35302 = element(t66412, 0.0); Value low9_35303 = element(t66412, 2.0);
for (Walk t66413(((Jhypot(hx7_35297, hd_35298) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t66413.next();) { Value cross6_35309 = t66413.now();
(void)({ Value t66418 = get(sc_35264, NM(152), SITE(40741)); double t66419 = ({ double t66415 = (num(low9_35303) * (1.0 + (0.9 * num(f4042(Value(5.0), sd_35275, i_35288, j_35284, side8_35286))))); (t66415 * (0.75 + (0.5 * num(({ const Value t66414[] = {Value(D10_35291), Value(4.0), Value(14.0)}; call(G.ease_263, undefined, t66414, uint32_t(3)); }))))); }); double t66420 = (truthy(({ const Value t66416 = G.SHRUB_3719; ({ const Value t66417[] = {name_35302}; invoke(t66416, NM(58), SITE(40742), t66417, uint32_t(1)); }); })) ? 0.16 : (equal(name_35302, TX(2461)) ? 0.1 : 0.04)); f4032(out10_35265, all6_35268, t66418, p_35294, side8_35286, o_35295, Value(X_35290), hb_35300, (hx7_35297 * 1.5), (hd_35298 * 1.5), name_35302, t66419, Value(t66420), r_35289, num(i_35288->v), look7_35278, cross6_35309, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 110495
Value w4092(const Call& c) { (void)c;   const Value A3_35678 = c.fn->held_()[0]; const Value N9_35590 = c.fn->held_()[1];  Value l_35679 = c[0]; Value i_35680 = c[1]; 
return ({ const Value t67106 = l_35679; ({ const Value t67107[] = {Value(function(w4093, "", 2, {l_35679, A3_35678, i_35680, N9_35590}, 2))}; invoke(t67106, NM(16), SITE(41211), t67107, uint32_t(1)); }); });
}
// wordCard 111241
Value f4192(Value K2_36156, Value i_36157) { Globals& G = *now_; 
Value q2_36158 = ({ const Value t67844[] = {get(K2_36156, NM(150), SITE(41880)), i_36157}; call(G.wordFor_3798, undefined, t67844, uint32_t(2)); }); Value H6_36159 = ({ const Value t67845 = get(K2_36156, NM(150), SITE(41881)); ({ const Value t67846[] = {get(i_36157, NM(78), SITE(41882))}; invoke(t67845, NM(42), SITE(41883), t67846, uint32_t(1)); }); });
if (truthy(q2_36158)) {
(void)f244(K2_36156, ({ const Value t67849 = f1117(K2_36156, i_36157, ({ const Value t67847 = K2_36156; ({ const Value t67848[] = {get(K2_36156, NM(49), SITE(41884)), Value(0.0)}; invoke(t67847, NM(263), SITE(41885), t67848, uint32_t(2)); }); }), H6_36159); ({ const Value t67850[] = {Value(25.0)}; call(t67849, undefined, t67850, uint32_t(1)); }); }), q2_36158);
}
return undefined;
}
// wet7 111984
double f4225(double y_36428, Value B13_36393) { Globals& G = *now_; 
return (less(get(B13_36393, NM(1805), SITE(42134)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t68348[] = {Value(y_36428), Value(0.0), Value(1.6)}; call(G.ease_263, undefined, t68348, uint32_t(3)); }))))));
}
// function 112461
Value w4290(const Call& c) { (void)c;   const Value r_36947 = c.fn->held_()[0]; const Value q2_36946 = c.fn->held_()[1];  Value x_36951 = c[0]; Value y_36952 = c[1]; 
return Value(({ double t69137 = (num(x_36951) - num(y_36952)); (t69137 * Jsign(({ Value t69136 = element(r_36947, 1.0); (num(t69136) - num(element(q2_36946, 1.0))); }))); }));
}
// function 112677
Value w4311(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_37124 = num(c.fn->held_()[0]); const Value wide4_37112 = c.fn->held_()[1]; const Value sd_37100 = c.fn->held_()[2]; const Value X_37110 = c.fn->held_()[3]; const Value e_37113 = c.fn->held_()[4]; const double n3_37114 = num(c.fn->held_()[5]); const Value sc_37093 = c.fn->held_()[6]; const Value at18_37098 = c.fn->held_()[7]; const Value p_37109 = c.fn->held_()[8]; const Value side8_37105 = c.fn->held_()[9]; const Value H6_37122 = c.fn->held_()[10]; const double k_37123 = num(c.fn->held_()[11]); const double up6_37125 = num(c.fn->held_()[12]); const double away3_37120 = num(c.fn->held_()[13]); const double lit8_37127 = num(c.fn->held_()[14]); const Value more8_37128 = c.fn->held_()[15];  const Value t69331 = listOf(c[0]); Value h4_37129 = element(t69331, 0.0); Value out10_37130 = element(t69331, 1.0); Value light5_37131 = element(t69331, 2.0); Value col_37132 = element(t69331, 3.0); Value air_37133 = element(t69331, 4.0); Value j_37134 = c[1]; 
double v_37135 = ({ double t69334 = (num(h4_37129) - (less(j_37134, Value(2.0), 0) ? cap5_37124 : 0.0)); (t69334 + (truthy(j_37134) ? ({ double t69333 = (num(wide4_37112) * 17.0); (t69333 * num(({ const Value t69332[] = {sd_37100, add(Value(2020.0), j_37134), Value((num(X_37110) / 140.0))}; call(G.noise_265, undefined, t69332, uint32_t(3)); }))); }) : 0.0)); }); double o_37136 = ({ double t69339 = ({ double t69336 = (num(e_37113) - (num(out10_37130) * (0.7 + (0.6 * n3_37114)))); (t69336 - ((190.0 * n3_37114) * num(({ const Value t69335[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_37134) / 7.0)))}; call(G.mix3_261, undefined, t69335, uint32_t(3)); })))); }); (t69339 - ((less(j_37134, Value(1.0), 1) && less(j_37134, Value(9.0), 0)) ? ({ double t69338 = (num(wide4_37112) * 24.0); (t69338 * num(({ const Value t69337[] = {sd_37100, add(Value(2010.0), j_37134), Value((num(X_37110) / 210.0))}; call(G.noise_265, undefined, t69337, uint32_t(3)); }))); }) : 0.0)); }); Value c2_37137 = ({ const Value t69340 = sc_37093; ({ const Value t69341[] = {col_37132, Value((truthy(double(i32(num(j_37134)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t69340, NM(310), SITE(42627), t69341, uint32_t(2)); }); }); double tone3_37138 = (1.0 + (0.16 * num(({ const Value t69342[] = {sd_37100, add(Value(2040.0), j_37134), Value((num(X_37110) / 330.0))}; call(G.noise_265, undefined, t69342, uint32_t(3)); }))));
Value g_37139 = ({ const Value t69343[] = {p_37109, Value((num(side8_37105) * o_37136)), Value((num(add(H6_37122, Value((((v_37135 - G.EYE4_3881) * k_37123) * up6_37125)))) - ((1.0 - up6_37125) * 420.0)))}; call(at18_37098, undefined, t69343, uint32_t(3)); });
return made(SHAPE(660), {((away3_37120 > 1.0) ? listed({({ Value t69344 = element(g_37139, 0.0); add(t69344, Value(((num(get(p_37109, NM(160), SITE(42628))) * num(side8_37105)) * away3_37120))); }), element(g_37139, 1.0), ({ Value t69345 = element(g_37139, 2.0); add(t69345, Value(((num(get(p_37109, NM(146), SITE(42629))) * num(side8_37105)) * away3_37120))); })}) : g_37139), ({ const Value t69346 = c2_37137; ({ const Value t69347[] = {Value(function(w4312, "", 2, {Value(lit8_37127), light5_37131, Value(tone3_37138), air_37133, more8_37128}, 2))}; invoke(t69346, NM(16), SITE(42630), t69347, uint32_t(1)); }); }), listed({({ const Value t69348[] = {X_37110}; call(G.toFro2_3886, undefined, t69348, uint32_t(1)); }), Value((v_37135 * 0.9))})});
}
// function 113114
Value w4349(const Call& c) { (void)c;     Value q2_37581 = c[0]; 
return Value(equal(Value(kindOf(element(q2_37581, 0.0))), TX(112)));
}
// function 114966
Value w4375(const Call& c) { (void)c;     Value s2_37725 = c[0]; Value i_37726 = c[1]; 
return i_37726;
}
// function 115243
Value w4415(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_37850 = c.fn->held_()[0]; const Value ys_37867 = c.fn->held_()[1];  Value y_37881 = c[0]; Value i_37882 = c[1]; 
return listed({y_37881, ({ const Value t70993 = ({ const Value t70992[] = {get(r4_37850, NM(254), SITE(44042)), (equal(i_37882, Value(0.0)) ? add(get(r4_37850, NM(257), SITE(44043)), Value(0.02)) : (equal(i_37882, Value((num(lengthOf(ys_37867, SITE(44045))) - 1.0))) ? Value((num(get(r4_37850, NM(258), SITE(44044))) - 0.02)) : y_37881))}; call(G.span5_3954, undefined, t70992, uint32_t(2)); }); truthy(t70993) ? t70993 : listed({get(r4_37850, NM(255), SITE(44046)), get(r4_37850, NM(256), SITE(44047))}); })});
}
// uv 115413
Value f4454(Value a2_38103, Value y_38104, Value b_38105, Box* B13_37841, Value s2_37829, Value U2_37819, Value sx_38098, Value c0_37813, Value c1_37814, Value card5_37808, double W9_37817, double T6_37818) { 
double t_38106 = ({ double t71180 = (num(b_38105) - num(B13_37841->v)); Jmod(t71180, (2.0 * num(get(s2_37829, NM(4), SITE(44161))))); });
if (({ double t71181 = t_38106; less(Value(t71181), get(s2_37829, NM(4), SITE(44162)), 1); })) {
(void)(t_38106 = ({ double t71182 = (2.0 * num(get(s2_37829, NM(4), SITE(44163)))); (t71182 - t_38106); }));
}
return f4406(((less(sx_38098, Value(0.0), 1) ? less(get(s2_37829, NM(255), SITE(44166)), c0_37813, 0) : less(get(s2_37829, NM(256), SITE(44167)), c1_37814, 2)) ? Value(({ Value t71183 = get(s2_37829, NM(256), SITE(44164)); (num(t71183) - t_38106); })) : ({ Value t71184 = get(s2_37829, NM(255), SITE(44165)); add(t71184, Value(t_38106)); })), y_38104, card5_37808, W9_37817, T6_37818);
}
Value w4454(const Call& c) { (void)c; Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_37829 = c.fn->held_()[1]; const Value U2_37819 = c.fn->held_()[2]; const Value sx_38098 = c.fn->held_()[3]; const Value c0_37813 = c.fn->held_()[4]; const Value c1_37814 = c.fn->held_()[5]; const Value card5_37808 = c.fn->held_()[6]; const double W9_37817 = num(c.fn->held_()[7]); const double T6_37818 = num(c.fn->held_()[8]); return Value(f4454(c[0], c[1], c[2], B13_37841, s2_37829, U2_37819, sx_38098, c0_37813, c1_37814, card5_37808, W9_37817, T6_37818)); }
// kiosk 116712
Value w4581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38884 = c[0]; const Value t72419 = c[1]; needObject(t72419); Value X_38885 = get(t72419, NM(114), SITE(45175)); Value d_38886 = get(t72419, NM(248), SITE(45176)); 
(void)({ const Value t72420 = K2_38884; ({ const Value t72421[] = {add(X_38885, Value(1.7)), d_38886}; invoke(t72420, NM(54), SITE(45177), t72421, uint32_t(2)); }); });
double W9_38887 = 3.4; Value D10_38888 = add(d_38886, Value(2.0)); double y_38889 = 2.35;
(void)({ const Value t72422 = K2_38884; ({ const Value t72423[] = {X_38885, add(X_38885, Value(W9_38887)), Value(0.0), Value(y_38889), D10_38888, ({ const Value t72424[] = {get(G.C3_4040, NM(823), SITE(45178)), Value(0.55)}; call(G.dim11_4039, undefined, t72424, uint32_t(2)); })}; invoke(t72422, NM(367), SITE(45179), t72423, uint32_t(6)); }); });
(void)({ const Value t72425 = K2_38884; ({ const Value t72426[] = {X_38885, add(d_38886, Value(0.1)), D10_38888, Value(0.0), Value(y_38889), ({ const Value t72427[] = {get(G.C3_4040, NM(72), SITE(45180)), Value(0.8)}; call(G.dim11_4039, undefined, t72427, uint32_t(2)); })}; invoke(t72425, NM(115), SITE(45181), t72426, uint32_t(6)); }); });
(void)({ const Value t72428 = K2_38884; ({ const Value t72429[] = {add(X_38885, Value(W9_38887)), add(d_38886, Value(0.1)), D10_38888, Value(0.0), Value(y_38889), ({ const Value t72430[] = {get(G.C3_4040, NM(72), SITE(45182)), Value(0.72)}; call(G.dim11_4039, undefined, t72430, uint32_t(2)); })}; invoke(t72428, NM(115), SITE(45183), t72429, uint32_t(6)); }); });
(void)({ const Value t72431 = K2_38884; ({ const Value t72432[] = {X_38885, add(X_38885, Value(W9_38887)), d_38886, add(d_38886, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4040, NM(72), SITE(45184))}; invoke(t72431, NM(113), SITE(45185), t72432, uint32_t(7)); }); });
{ double i_38890 = 1.0;
for (; (i_38890 < 9.0); (i_38890 = (i_38890 + 1.0))) {
(void)({ const Value t72434 = K2_38884; ({ const Value t72435[] = {Value((num(add(X_38885, Value(((i_38890 * W9_38887) / 9.0)))) - 0.012)), add(add(X_38885, Value(((i_38890 * W9_38887) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_38886) - 0.012)), ({ const Value t72436[] = {get(G.C3_4040, NM(72), SITE(45186)), Value(0.72)}; call(G.dim11_4039, undefined, t72436, uint32_t(2)); })}; invoke(t72434, NM(367), SITE(45187), t72435, uint32_t(6)); }); });
} }
(void)({ const Value t72437 = K2_38884; ({ const Value t72438[] = {Value((num(X_38885) - 0.08)), add(add(X_38885, Value(W9_38887)), Value(0.08)), Value((num(d_38886) - 0.1)), add(d_38886, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4040, NM(823), SITE(45188))}; invoke(t72437, NM(113), SITE(45189), t72438, uint32_t(7)); }); });
for (Walk t72439(listed({Value(1.38), Value(1.78)})); t72439.next();) { Value h4_38891 = t72439.now();
{
(void)({ const Value t72440 = K2_38884; ({ const Value t72441[] = {add(X_38885, Value(0.1)), Value((num(add(X_38885, Value(W9_38887))) - 0.1)), Value((num(h4_38891) - 0.04)), h4_38891, Value((num(D10_38888) - 0.3)), ({ const Value t72442[] = {get(G.C3_4040, NM(823), SITE(45190)), Value(0.8)}; call(G.dim11_4039, undefined, t72442, uint32_t(2)); })}; invoke(t72440, NM(367), SITE(45191), t72441, uint32_t(6)); }); });
{ double i_38892 = 0.0;
for (; (i_38892 < 15.0); (i_38892 = (i_38892 + 1.0))) {
if ((std::fabs((i_38892 - 9.0)) > 1.5)) {
{
(void)({ const Value t72444 = K2_38884; ({ const Value t72445[] = {({ Value t72446 = add(X_38885, Value(0.2)); add(t72446, Value((i_38892 * 0.21))); }), ({ Value t72447 = add(X_38885, Value(0.33)); add(t72447, Value((i_38892 * 0.21))); }), h4_38891, add(h4_38891, Value(0.17)), Value((num(D10_38888) - 0.31)), get(G.C3_4040, NM(1852), SITE(45192))}; invoke(t72444, NM(367), SITE(45193), t72445, uint32_t(6)); }); });
(void)({ const Value t72448 = K2_38884; ({ const Value t72449[] = {({ Value t72450 = add(X_38885, Value(0.2)); add(t72450, Value((i_38892 * 0.21))); }), ({ Value t72451 = add(X_38885, Value(0.33)); add(t72451, Value((i_38892 * 0.21))); }), add(h4_38891, Value(0.15)), add(h4_38891, Value(0.18)), Value((num(D10_38888) - 0.32)), get(G.C3_4040, NM(861), SITE(45194))}; invoke(t72448, NM(367), SITE(45195), t72449, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72452(listed({Value(0.0), Value(1.0), Value(2.0)})); t72452.next();) { Value i_38893 = t72452.now();
(void)({ const Value t72453 = K2_38884; ({ const Value t72454[] = {({ Value t72455 = add(X_38885, Value(0.3)); add(t72455, Value((num(i_38893) * 0.2))); }), ({ Value t72456 = add(X_38885, Value(0.43)); add(t72456, Value((num(i_38893) * 0.2))); }), Value(1.06), Value(1.23), add(d_38886, Value(0.1)), get(G.C3_4040, NM(1852), SITE(45196))}; invoke(t72453, NM(367), SITE(45197), t72454, uint32_t(6)); }); });
}
{
Value x_38894 = add(X_38885, Value(2.24)); Value e_38895 = add(d_38886, Value(1.05));
(void)f4582((-0.2), 0.2, 0.95, 1.5, get(G.C3_4040, NM(1853), SITE(45198)), MISSING, K2_38884, x_38894, e_38895);
(void)f4582((-0.05), 0.05, 1.48, 1.6, ({ const Value t72457[] = {get(G.C3_4040, NM(90), SITE(45199)), Value(1.2)}; call(G.dim11_4039, undefined, t72457, uint32_t(2)); }), MISSING, K2_38884, x_38894, e_38895);
(void)({ const Value t72458 = K2_38884; ({ const Value t72459[] = {x_38894, Value(1.68), Value(0.12), Value((num(e_38895) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t72458, NM(262), SITE(45200), t72459, uint32_t(5)); }); });
(void)f4582((-0.13), 0.13, 1.72, 1.82, get(G.C3_4040, NM(109), SITE(45201)), 0.02, K2_38884, x_38894, e_38895);
(void)f4582((-0.24), (-0.02), 1.71, 1.745, ({ const Value t72460[] = {get(G.C3_4040, NM(109), SITE(45202)), Value(0.8)}; call(G.dim11_4039, undefined, t72460, uint32_t(2)); }), 0.03, K2_38884, x_38894, e_38895);
(void)f4582((-0.2), (-0.13), 1.1, 1.42, ({ const Value t72461[] = {get(G.C3_4040, NM(1853), SITE(45203)), Value(0.8)}; call(G.dim11_4039, undefined, t72461, uint32_t(2)); }), 0.02, K2_38884, x_38894, e_38895);
}
{ double i_38903 = 0.0;
for (; (i_38903 < 10.0); (i_38903 = (i_38903 + 1.0))) {
{
double a2_38904 = ({ double t72463 = (num(X_38885) - 0.15); (t72463 + ((i_38903 * (W9_38887 + 0.3)) / 10.0)); }); double b_38905 = (a2_38904 + ((W9_38887 + 0.3) / 10.0)); Value c2_38906 = (truthy(double(i32(i_38903) & i32(1.0))) ? get(G.C3_4040, NM(1410), SITE(45204)) : get(G.C3_4040, NM(24), SITE(45205)));
(void)({ const Value t72464 = K2_38884; ({ const Value t72465[] = {Value(a2_38904), Value(b_38905), Value((num(d_38886) - 0.75)), add(d_38886, Value(0.5)), Value(2.2), Value(2.62), c2_38906}; invoke(t72464, NM(462), SITE(45206), t72465, uint32_t(7)); }); });
(void)({ const Value t72466 = K2_38884; ({ const Value t72467[] = {Value(a2_38904), Value(b_38905), Value(2.04), Value(2.2), Value((num(d_38886) - 0.75)), ({ const Value t72468[] = {c2_38906, Value(0.92)}; call(G.dim11_4039, undefined, t72468, uint32_t(2)); })}; invoke(t72466, NM(367), SITE(45207), t72467, uint32_t(6)); }); });
}
} }
(void)({ const Value t72469 = K2_38884; ({ const Value t72470[] = {add(X_38885, Value(0.55)), Value((num(add(X_38885, Value(W9_38887))) - 0.55)), Value(2.62), Value(3.1), add(d_38886, Value(0.1)), get(G.C3_4040, NM(1410), SITE(45208))}; invoke(t72469, NM(367), SITE(45209), t72470, uint32_t(6)); }); });
(void)({ const Value t72471 = K2_38884; ({ const Value t72472[] = {TX(2559), add(X_38885, Value((W9_38887 / 2.0))), Value(2.72), add(d_38886, Value(0.08)), Value(0.28), get(G.C3_4040, NM(24), SITE(45210))}; invoke(t72471, NM(1854), SITE(45211), t72472, uint32_t(6)); }); });
(void)({ const Value t72473 = K2_38884; ({ const Value t72474[] = {add(X_38885, Value(0.55)), add(d_38886, Value(0.1)), add(d_38886, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t72475[] = {get(G.C3_4040, NM(1410), SITE(45212)), Value(0.8)}; call(G.dim11_4039, undefined, t72475, uint32_t(2)); })}; invoke(t72473, NM(115), SITE(45213), t72474, uint32_t(6)); }); });
(void)({ const Value t72476 = K2_38884; ({ const Value t72477[] = {Value((num(add(X_38885, Value(W9_38887))) - 0.55)), add(d_38886, Value(0.1)), add(d_38886, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t72478[] = {get(G.C3_4040, NM(1410), SITE(45214)), Value(0.8)}; call(G.dim11_4039, undefined, t72478, uint32_t(2)); })}; invoke(t72476, NM(115), SITE(45215), t72477, uint32_t(6)); }); });
(void)({ const Value t72479 = K2_38884; ({ const Value t72480[] = {add(X_38885, Value(0.22)), add(X_38885, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_38886) - 0.02)), get(G.C3_4040, NM(890), SITE(45216))}; invoke(t72479, NM(367), SITE(45217), t72480, uint32_t(6)); }); });
(void)({ const Value t72481 = K2_38884; ({ const Value t72482[] = {TX(2560), add(X_38885, Value(0.91)), Value(0.57), Value((num(d_38886) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t72481, NM(1854), SITE(45218), t72482, uint32_t(6)); }); });
(void)({ const Value t72483 = K2_38884; ({ const Value t72484[] = {add(X_38885, Value(2.0)), add(X_38885, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_38886) - 0.02)), get(G.C3_4040, NM(890), SITE(45219))}; invoke(t72483, NM(367), SITE(45220), t72484, uint32_t(6)); }); });
(void)({ const Value t72485 = K2_38884; ({ const Value t72486[] = {TX(2561), add(X_38885, Value(2.5)), Value(0.57), Value((num(d_38886) - 0.03)), Value(0.15), get(G.C3_4040, NM(24), SITE(45221))}; invoke(t72485, NM(1854), SITE(45222), t72486, uint32_t(6)); }); });
(void)({ const Value t72487 = get(K2_38884, NM(288), SITE(45223)); ({ const Value t72488[] = {made(SHAPE(685), {add(X_38885, Value((W9_38887 / 2.0))), add(d_38886, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t72487, NM(2), SITE(45224), t72488, uint32_t(1)); }); });
return undefined;
}
// function 117944
Value w4723(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_39765 = c.fn->held_()[0]; const Value C7_39764 = c.fn->held_()[1]; const Value sd_39761 = c.fn->held_()[2]; const Value side8_39768 = c.fn->held_()[3]; const double z_39770 = num(c.fn->held_()[4]); const Value far8_39772 = c.fn->held_()[5]; const Value sc_39755 = c.fn->held_()[6]; const Value near14_39773 = c.fn->held_()[7]; const Value at18_39758 = c.fn->held_()[8];  Value p_39776 = c[0]; Value i_39777 = c[1]; 
Value X_39778 = get(p_39776, NM(78), SITE(46214)); double q2_39779 = ({ Value t74073 = element(on13_39765, i_39777); (num(t74073) * num(({ const Value t74071 = C7_39764; ({ const Value t74072[] = {sd_39761, (less(side8_39768, Value(0.0), 0) ? X_39778 : add(X_39778, Value(40000.0))), Value(z_39770)}; invoke(t74071, NM(61), SITE(46215), t74072, uint32_t(3)); }); }))); });
if (truthy(({ const bool t74074 = (q2_39779 < 0.02); t74074 ? Value(t74074) : get(p_39776, NM(1775), SITE(46216)); }))) {
return null;
}
Value e_39780 = (less(side8_39768, Value(0.0), 0) ? get(p_39776, NM(1764), SITE(46217)) : get(p_39776, NM(1765), SITE(46218))); Value o_39781 = add(e_39780, far8_39772);
if (({ double t74076 = std::fabs(num(({ const Value t74075[] = {p_39776, Value((num(side8_39768) * num(o_39781)))}; call(G.bow2_3681, undefined, t74075, uint32_t(2)); }))); (t74076 < (num(o_39781) * 0.7)); })) {
return null;
}
double deep4_39782 = ({ double t74079 = (q2_39779 * num(element(get(C7_39764, NM(159), SITE(46219)), z_39770))); (t74079 * (0.72 + (0.5 * num(({ const Value t74077[] = {add(sd_39761, get(C7_39764, NM(214), SITE(46220))), add(Value(1610.0), ({ const Value t74078[] = {Value(z_39770)}; call(G.rowOf2_3695, undefined, t74078, uint32_t(1)); })), Value((num(X_39778) / ((z_39770 * 0.09) + 20.0)))}; call(G.noise_265, undefined, t74077, uint32_t(3)); }))))); }); Value h1_39783 = ({ const Value t74080 = sc_39755; ({ const Value t74081[] = {p_39776, side8_39768, add(e_39780, far8_39772), X_39778}; invoke(t74080, NM(1228), SITE(46221), t74081, uint32_t(4)); }); }); Value h0_39784 = ({ const Value t74082 = sc_39755; ({ const Value t74083[] = {p_39776, side8_39768, add(e_39780, near14_39773), X_39778}; invoke(t74082, NM(1228), SITE(46222), t74083, uint32_t(4)); }); }); double rise_39785 = (num(h1_39783) - num(h0_39784));
if ((rise_39785 < 12.0)) {
return null;
}
Value u_39786 = ({ const Value t74084[] = {Value(((deep4_39782 / rise_39785) + ((0.05 * q2_39779) * num(add(Value(1.0), ({ const Value t74085[] = {add(sd_39761, get(C7_39764, NM(214), SITE(46223))), Value(1618.0), Value((num(X_39778) / ((z_39770 * 0.05) + 14.0)))}; call(G.noise_265, undefined, t74085, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_260, undefined, t74084, uint32_t(3)); }); Value d_39787 = ({ const Value t74086[] = {far8_39772, near14_39773, u_39786}; call(G.mix3_261, undefined, t74086, uint32_t(3)); }); double foot8_39788 = (num(h1_39783) - (rise_39785 * num(u_39786)));
double h22_39789 = (num(h1_39783) - (1.5 * num(u_39786))); double H6_39790 = ((h22_39789 - foot8_39788) + 2.0); Value n3_39791 = get(C7_39764, NM(316), SITE(46224)); Value e__39792 = Value(array()); Value o2_39793 = Value(array());
{ double j_39794 = 0.0;
for (; less(Value(j_39794), n3_39791, 0); (j_39794 = (j_39794 + 1.0))) {
{
double y02_39796 = ((foot8_39788 - 2.0) + (H6_39790 * f4724(j_39794, n3_39791, sd_39761, C7_39764, X_39778, z_39770))); double y12_39797 = ((foot8_39788 - 2.0) + (H6_39790 * f4724((j_39794 + 1.0), n3_39791, sd_39761, C7_39764, X_39778, z_39770))); double o__39799 = (num(d_39787) - f4725(j_39794, H6_39790, n3_39791, sd_39761, C7_39764, X_39778, z_39770));
(void)({ const Value t74088 = o2_39793; ({ const Value t74089[] = {Value(o__39799), Value((o__39799 + Jmin(3.0, (H6_39790 * 0.03))))}; invoke(t74088, NM(2), SITE(46225), t74089, uint32_t(2)); }); });
(void)({ const Value t74090 = e__39792; ({ const Value t74091[] = {({ const Value t74092[] = {p_39776, Value((num(side8_39768) * num(add(e_39780, Value(o__39799))))), Value(y02_39796)}; call(at18_39758, undefined, t74092, uint32_t(3)); }), ({ const Value t74093[] = {p_39776, Value((num(side8_39768) * num(add(add(e_39780, Value(o__39799)), Value(Jmin(3.0, (H6_39790 * 0.03))))))), Value((({ double t74094 = j_39794; (t74094 == (num(n3_39791) - 1.0)); }) ? h22_39789 : y12_39797))}; call(at18_39758, undefined, t74093, uint32_t(3)); })}; invoke(t74090, NM(2), SITE(46226), t74091, uint32_t(2)); }); });
}
} }
return made(SHAPE(704), {X_39778, Value(h22_39789), Value((foot8_39788 - 2.0)), e__39792, o2_39793, ({ const Value t74095[] = {p_39776, Value((num(side8_39768) * num(o_39781))), add(h1_39783, Value(0.4))}; call(at18_39758, undefined, t74095, uint32_t(3)); }), Value(q2_39779)});
}
// add11 121228
Value f4791(double i_40165, Value w_40166, Value d_40167, Value n3_40168, Value p_40169, Value more8_40170, double least_40171, Value one9_40080, Value D10_40068) { if (missing(more8_40170)) more8_40170 = one9_40080; if (missing(least_40171)) least_40171 = 0.16; 
if ((less(w_40166, Value(0.01), 0) || less(element(D10_40068, (i_40165 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_40172 = (f4779(Value(i_40165), p_40169, Value(least_40171), D10_40068) * num(w_40166));
if ((k_40172 < 0.01)) {
return undefined;
}
double x_40173 = (num(element(element(d_40167, 0.0), n3_40168)) * k_40172); double y_40174 = (num(element(element(d_40167, 1.0), n3_40168)) * k_40172); double z_40175 = (num(element(element(d_40167, 2.0), n3_40168)) * k_40172);
{ double e_40176 = 0.0;
for (; ({ double t74604 = e_40176; less(Value(t74604), lengthOf(more8_40170, SITE(46474)), 0); }); (e_40176 = (e_40176 + 1.0))) {
{
Value o_40177 = add(Value(i_40165), element(more8_40170, e_40176));
(void)({ const Value t74605 = D10_40068; const Value t74606 = o_40177; const Value t74607 = element(t74605, t74606); const Value t74608 = add(t74607, Value(x_40173)); put(t74605, t74606, t74608); t74608; });
(void)({ const Value t74609 = D10_40068; const Value t74610 = add(o_40177, Value(1.0)); const Value t74611 = element(t74609, t74610); const Value t74612 = add(t74611, Value(y_40174)); put(t74609, t74610, t74612); t74612; });
(void)({ const Value t74613 = D10_40068; const Value t74614 = add(o_40177, Value(2.0)); const Value t74615 = element(t74613, t74614); const Value t74616 = add(t74615, Value(z_40175)); put(t74613, t74614, t74616); t74616; });
}
} }
return undefined;
}
// function 121249
Value w4792(const Call& c) { (void)c;   const Value b_40197 = c.fn->held_()[0];  Value v_40199 = c[0]; Value e_40200 = c[1]; 
return Value((num(element(b_40197, e_40200)) - num(v_40199)));
}
// deep4 121400
double f4825(Value q2_40352, double k_40331) { 
return (({ Value t74791 = element(q2_40352, 1.0); (num(t74791) - num(element(q2_40352, 0.0))); }) / k_40331);
}
// put7 121709
Value f4868(Value p_40611, Value uv_40612, Value k_40613, Value m3_40614, Value n3_40615, Value V5_40445, Value len3_40404) { 
return ({ const Value t75884 = V5_40445; ({ const Value t75885[] = {Value((num(element(p_40611, 0.0)) / 100.0)), Value((num(element(p_40611, 1.0)) / 100.0)), Value((({ double t75886 = (num(len3_40404) / 2.0); (t75886 - num(element(p_40611, 2.0))); }) / 100.0)), element(uv_40612, 0.0), element(uv_40612, 1.0), k_40613, m3_40614, element(n3_40615, 0.0), element(n3_40615, 1.0), Value((-num(element(n3_40615, 2.0))))}; invoke(t75884, NM(2), SITE(47267), t75885, uint32_t(10)); }); });
}
Value w4868(const Call& c) { (void)c; const Value V5_40445 = c.fn->held_()[0]; const Value len3_40404 = c.fn->held_()[1]; return Value(f4868(c[0], c[1], c[2], c[3], c[4], V5_40445, len3_40404)); }
// function 122000
Value w4942(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_40404 = c.fn->held_()[0]; const Value E2_40389 = c.fn->held_()[1]; const Value wheelsF_40419 = c.fn->held_()[2]; const Value wheels2_40418 = c.fn->held_()[3]; const Value w_40402 = c.fn->held_()[4]; const Value skin4_40673 = c.fn->held_()[5]; const Value X__40672 = c.fn->held_()[6]; const Value big4_40392 = c.fn->held_()[7]; const Value feet4_40415 = c.fn->held_()[8]; const Value put7_40446 = c.fn->held_()[9]; const Value W9_40646 = c.fn->held_()[10]; const Value V5_40445 = c.fn->held_()[11]; const double kS_40406 = num(c.fn->held_()[12]); const double S37_40398 = num(c.fn->held_()[13]); const double sideY_40407 = num(c.fn->held_()[14]); const double TT_40400 = num(c.fn->held_()[15]);  Value a2_40960 = c[0]; 
bool rear2_40961 = ({ Value t76230 = get(a2_40960, NM(7), SITE(47419)); less(t76230, Value((num(len3_40404) / 2.0)), 0); }); Value pl_40962 = ({ const Value t76231[] = {get(E2_40389, NM(483), SITE(47420)), Value((num(get(a2_40960, NM(7), SITE(47421))) / num(len3_40404)))}; call(G.line4_4187, undefined, t76231, uint32_t(2)); }); bool out10_40963 = less(pl_40962, Value(0.8), 0); Value from3_40964 = (truthy(({ const bool t76232 = !rear2_40961; !t76232 ? Value(t76232) : lengthOf(wheelsF_40419, SITE(47422)); })) ? wheelsF_40419 : wheels2_40418); double near14_40965 = num(({ const Value t76233 = global(NM(14), SITE(47423)); ({ Arr* t76234 = array(1); spread(t76234, ({ const Value t76235 = from3_40964; ({ const Value t76236[] = {Value(function(w4943, "", 1, {a2_40960}, 2))}; invoke(t76235, NM(16), SITE(47424), t76236, uint32_t(1)); }); })); const Value t76234r = invoke(t76233, NM(252), SITE(47425), t76234->a, uint32_t(t76234->n)); keep(t76234); t76234r; }); })); Value all6_40966 = ({ const Value t76237 = from3_40964; ({ const Value t76238[] = {Value(function(w4944, "", 1, {a2_40960, Value(near14_40965)}, 2))}; invoke(t76237, NM(53), SITE(47426), t76238, uint32_t(1)); }); }); Value one9_40967 = ({ const Value t76241 = ({ const Value t76239 = all6_40966; ({ const Value t76240[] = {Value(function(w4945, "", 2, {}, 2)), null}; invoke(t76239, NM(429), SITE(47427), t76240, uint32_t(2)); }); }); truthy(t76241) ? t76241 : listed({Value(((num(w_40402) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t76242((truthy(({ const bool t76243 = (out10_40963 && rear2_40961); !t76243 ? Value(t76243) : lengthOf(all6_40966, SITE(47428)); })) ? all6_40966 : listed({one9_40967}))); t76242.next();) { Value wr_40972 = t76242.now();
{
Value tyre2_40973 = element(wr_40972, 2.0); double o_40974 = ({ double t76247 = (({ double t76245 = ((num(w_40402) / 2.0) - 1.5); Jmin(t76245, num(({ Value t76244 = element(wr_40972, 0.0); add(t76244, Value((num(element(wr_40972, 2.0)) / 2.0))); }))); }) * num((out10_40963 ? Value(1.0) : pl_40962))); Jmax(t76247, (truthy(skin4_40673) ? (num(({ double t76246 = (num(get(a2_40960, NM(158), SITE(47429))) * 1.3); f4903(Value(t76246), get(a2_40960, NM(7), SITE(47430)), W9_40646, E2_40389, len3_40404); })) - 1.5) : 0.0)); }); Value r_40975 = get(a2_40960, NM(158), SITE(47431)); double G21_40976 = (truthy(({ const Value t76248 = big4_40392; !truthy(t76248) ? t76248 : Value(out10_40963); })) ? 40.0 : 14.0);
(void)({ const Value t76249 = feet4_40415; ({ const Value t76250[] = {listed({Value((({ Value t76251 = get(a2_40960, NM(7), SITE(47432)); (num(t76251) - (num(len3_40404) / 2.0)); }) / 100.0)), Value(((o_40974 - (num(tyre2_40973) / 2.0)) / 100.0)), Value((num(tyre2_40973) / 100.0))})}; invoke(t76249, NM(2), SITE(47433), t76250, uint32_t(1)); }); });
for (Walk t76252(listed({Value(1.0), Value((-1.0))})); t76252.next();) { Value sx_40977 = t76252.now();
{ double e_40978 = 0.0;
for (; (e_40978 < G21_40976); (e_40978 = (e_40978 + 1.0))) {
{
double A3_40979 = (((e_40978 / G21_40976) * 2.0) * M_PI); double B13_40980 = ((((e_40978 + 1.0) / G21_40976) * 2.0) * M_PI); Value q2_40982 = listed({f4946(A3_40979, o_40974, sx_40977, r_40975, a2_40960), f4946(B13_40980, o_40974, sx_40977, r_40975, a2_40960), f4946(B13_40980, (o_40974 - num(tyre2_40973)), sx_40977, r_40975, a2_40960), f4946(A3_40979, (o_40974 - num(tyre2_40973)), sx_40977, r_40975, a2_40960)}); Value l_40984 = listed({listed({element(q2_40982, 0.0), f4947(A3_40979)}), listed({element(q2_40982, 1.0), f4947(B13_40980)}), listed({element(q2_40982, 2.0), f4947(B13_40980)}), listed({element(q2_40982, 0.0), f4947(A3_40979)}), listed({element(q2_40982, 2.0), f4947(B13_40980)}), listed({element(q2_40982, 3.0), f4947(A3_40979)})});
for (Walk t76254(l_40984); t76254.next();) { const Value t76255 = listOf(t76254.now()); Value p_40988 = element(t76255, 0.0); Value nn_40989 = element(t76255, 1.0);
(void)f4868(p_40988, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_40989, V5_40445, len3_40404);
}
for (Walk t76256(listed({f4946(A3_40979, o_40974, sx_40977, r_40975, a2_40960), f4946(B13_40980, o_40974, sx_40977, r_40975, a2_40960), listed({Value((num(sx_40977) * o_40974)), r_40975, get(a2_40960, NM(7), SITE(47434))})})); t76256.next();) { Value p_40990 = t76256.now();
(void)({ Value t76258 = ({ Value t76257 = element(p_40990, 2.0); f4866(t76257, element(p_40990, 1.0), kS_40406, S37_40398, sideY_40407, TT_40400); }); f4868(p_40990, t76258, Value(0.0), Value(0.0), listed({sx_40977, Value(0.0), Value(0.0)}), V5_40445, len3_40404); });
}
for (Walk t76259(listed({f4946(A3_40979, (o_40974 - num(tyre2_40973)), sx_40977, r_40975, a2_40960), f4946(B13_40980, (o_40974 - num(tyre2_40973)), sx_40977, r_40975, a2_40960), listed({Value((num(sx_40977) * (o_40974 - num(tyre2_40973)))), r_40975, get(a2_40960, NM(7), SITE(47435))})})); t76259.next();) { Value p_40991 = t76259.now();
(void)({ Value t76260 = listed({Value(0.0), Value(0.0)}); f4868(p_40991, t76260, Value(4.0), Value(0.0), listed({Value((-num(sx_40977))), Value(0.0), Value(0.0)}), V5_40445, len3_40404); });
}
}
} }
}
}
}
return undefined;
}
// P15 122006
Value f4946(double t_40985, double x_40986, Value sx_40977, Value r_40975, Value a2_40960) { 
return listed({Value((num(sx_40977) * x_40986)), add(r_40975, Value((num(r_40975) * std::sin(t_40985)))), ({ Value t76264 = get(a2_40960, NM(7), SITE(47438)); add(t76264, Value((num(r_40975) * std::cos(t_40985)))); })});
}
// function 122887
Value w5037(const Call& c) { (void)c;     Value p_41532 = c[0]; 
return element(p_41532, 0.0);
}
// podend 127072
Value f5080(Value P15_41750) { Globals& G = *now_; 
Value d_41751 = ({ const Value t77466[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_4225, undefined, t77466, uint32_t(7)); });
(void)({ const Value t77467[] = {P15_41750, d_41751, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_4266, undefined, t77467, uint32_t(5)); });
(void)({ const Value t77468 = P15_41750; ({ const Value t77469[] = {TX(2686), Value(1.6), TX(246), Value(0.9)}; invoke(t77468, NM(204), SITE(47946), t77469, uint32_t(4)); }); });
(void)({ const Value t77470 = P15_41750; ({ const Value t77471[] = {({ const Value t77472[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_4223, undefined, t77472, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t77470, NM(202), SITE(47947), t77471, uint32_t(3)); }); });
(void)({ const Value t77473 = P15_41750; ({ const Value t77474[] = {({ const Value t77475[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_4223, undefined, t77475, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t77473, NM(202), SITE(47948), t77474, uint32_t(3)); }); });
return undefined;
}
// roof5 145916
Value f5171(Value P15_42426, Value i_42427, double room9_42428, Value side8_42429) { 
double e_42430 = 47.4; double s2_42431 = (equal(side8_42429, TX(9)) ? 1.0 : (-1.0)); double y_42432 = (e_42430 + 2.6);
if ((room9_42428 < (e_42430 - 1.0))) {
return undefined;
}

(void)({ const Value t78809 = P15_42426; ({ const Value t78810[] = {glue({TX(2731), Value((e_42430 - 0.5)), TX(2732), Value((e_42430 + 0.4)), TX(2733), Value((e_42430 + 0.6)), TX(2734), Value((e_42430 + 0.6)), TX(2735), Value((e_42430 + 0.6)), TX(2736), Value((e_42430 + 0.4)), TX(2737), Value((e_42430 - 0.5)), TX(266)}), Value((e_42430 - 1.0)), Value((e_42430 + 34.0)), listed({listed({Value(0.0), TX(2634)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t78809, NM(266), SITE(48897), t78810, uint32_t(4)); }); });
for (Walk t78811(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t78811.next();) { const Value t78812 = listOf(t78811.now()); Value a2_42436 = element(t78812, 0.0); Value b_42437 = element(t78812, 1.0);
{
Value v_42438 = f5172(a2_42436, b_42437, s2_42431, y_42432);
(void)({ const Value t78813 = P15_42426; ({ const Value t78814[] = {v_42438, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t78813, NM(202), SITE(48898), t78814, uint32_t(2)); }); });
(void)({ const Value t78815 = P15_42426; ({ const Value t78816[] = {v_42438, Value(y_42432), Value((y_42432 + 14.0)), listed({listed({Value(0.0), TX(246), Value(0.42)}), listed({Value(0.16), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.34)})})}; invoke(t78815, NM(266), SITE(48899), t78816, uint32_t(4)); }); });
(void)({ const Value t78817 = P15_42426; ({ const Value t78818[] = {v_42438, Value(0.5), TX(246), Value(0.75)}; invoke(t78817, NM(204), SITE(48900), t78818, uint32_t(4)); }); });
(void)({ const Value t78819 = P15_42426; ({ const Value t78820[] = {glue({TX(264), Value(((num(a2_42436) - 3.0) * s2_42431)), TX(1), Value((y_42432 + 1.5)), TX(245), Value((num(add(b_42437, Value(3.0))) * s2_42431)), TX(1), Value((y_42432 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t78819, NM(204), SITE(48901), t78820, uint32_t(4)); }); });
(void)({ const Value t78821 = P15_42426; ({ const Value t78822[] = {glue({TX(264), Value(((num(a2_42436) - 6.0) * s2_42431)), TX(1), Value((y_42432 + 13.4)), TX(245), Value((num(add(b_42437, Value(6.0))) * s2_42431)), TX(1), Value((y_42432 + 13.4))}), Value(0.9), TX(246), Value(0.6)}; invoke(t78821, NM(204), SITE(48902), t78822, uint32_t(4)); }); });
}
}
return undefined;
}
// function 151961
Value w5256(const Call& c) { (void)c;   const Value q2_43015 = c.fn->held_()[0];  Value a2_43018 = c[0]; Value v_43019 = c[1]; Value i_43020 = c[2]; 
return add(a2_43018, Value((num(v_43019) * num(element(q2_43015, i_43020)))));
}
// door4 165056
Value f5391(Value s2_43909, Value c2_43910, Box* cap5_43771, Box* stamp3_43753, Box* die2_43759) { Globals& G = *now_; 
if (truthy(({ const Value t81502 = get(c2_43910, NM(2126), SITE(50981)); truthy(t81502) ? t81502 : Value((less(get(c2_43910, NM(141), SITE(50982)), Value((-10.0)), 1) && !truthy(({ const Value t81500 = ({ Arr* t81495 = array(2); spread(t81495, ({ const Value t81496 = global(NM(51), SITE(50983)); ({ const Value t81497[] = {G.KITS_126}; invoke(t81496, NM(1374), SITE(50984), t81497, uint32_t(1)); }); })); spread(t81495, ({ const Value t81498 = global(NM(51), SITE(50985)); ({ const Value t81499[] = {G.DOOMED_127}; invoke(t81498, NM(1374), SITE(50986), t81499, uint32_t(1)); }); })); Value{t81495}; }); ({ const Value t81501[] = {Value(function(w5392, "", 1, {c2_43910}, 2))}; invoke(t81500, NM(56), SITE(50987), t81501, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_43911 = ({ const Value t81503[] = {get(c2_43910, NM(141), SITE(50988))}; call(G.kitOf_128, undefined, t81503, uint32_t(1)); }); Value off3_43912 = (!truthy(f5417(s2_43909, c2_43910, stamp3_43753)) ? TX(3048) : TX(2));
if (truthy(k_43911)) {
return listed({made(SHAPE(814), {TX(2), listed({made(SHAPE(815), {TX(3049), listed({TX(1467), Value(toStr(get(c2_43910, NM(50), SITE(50989))))}), glue({({ const Value t81504[] = {get(element(G.KITS_126, k_43911), NM(1269), SITE(50990))}; call(cap5_43771->v, undefined, t81504, uint32_t(1)); }), TX(3050)}), off3_43912})})})});
}
Value l_43913 = ({ const Value t81507 = ({ const Value t81505 = global(NM(51), SITE(50991)); ({ const Value t81506[] = {G.KITS_126}; invoke(t81505, NM(479), SITE(50992), t81506, uint32_t(1)); }); }); ({ const Value t81508[] = {Value(function(w5393, "", 1, {c2_43910, s2_43909}, 2))}; invoke(t81507, NM(53), SITE(50993), t81508, uint32_t(1)); }); }); Value d_43914 = f5428(s2_43909, c2_43910, die2_43759); Value more8_43915 = ({ const Value t81511 = ({ const Value t81509 = global(NM(51), SITE(50994)); ({ const Value t81510[] = {G.KITS_126}; invoke(t81509, NM(479), SITE(50995), t81510, uint32_t(1)); }); }); ({ const Value t81512[] = {Value(function(w5394, "", 1, {c2_43910, s2_43909}, 2))}; invoke(t81511, NM(56), SITE(50996), t81512, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_43913, SITE(50997))) && !truthy(d_43914)) && !truthy(more8_43915))) {
return Value(array());
}
return listed({made(SHAPE(814), {TX(2), listed({made(SHAPE(815), {TX(3049), listed({TX(1467), Value(toStr(get(c2_43910, NM(50), SITE(50998))))}), ({ const Value t81518 = ({ const Value t81516 = ({ Arr* t81513 = array(2); spread(t81513, ({ const Value t81514 = l_43913; ({ const Value t81515[] = {Value(function(w5395, "", 1, {}, 2))}; invoke(t81514, NM(16), SITE(50999), t81515, uint32_t(1)); }); })); spread(t81513, (truthy(d_43914) ? listed({get(element(G.DOOMED_127, d_43914), NM(65), SITE(51000))}) : Value(array()))); Value{t81513}; }); ({ const Value t81517[] = {TX(3001)}; invoke(t81516, NM(17), SITE(51001), t81517, uint32_t(1)); }); }); truthy(t81518) ? t81518 : TX(3051); }), off3_43912})})})});
}
Value w5391(const Call& c) { (void)c; Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_43759 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5391(c[0], c[1], cap5_43771, stamp3_43753, die2_43759)); }
// function 165090
Value w5405(const Call& c) { (void)c;   Box* ch2_43760 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_43944 = c.fn->held_()[1]; const Value c2_43941 = c.fn->held_()[2]; const Value k_43942 = c.fn->held_()[3]; const Value s2_43940 = c.fn->held_()[4]; const Value off3_43946 = c.fn->held_()[5];  Value f3_43952 = c[0]; 
return ({ const Value t81643[] = {get(element(get(q2_43944, NM(131), SITE(51112)), f3_43952), NM(65), SITE(51113)), listed({TX(1467), get(c2_43941, NM(50), SITE(51114)), k_43942, f3_43952}), made(SHAPE(822), {get(element(get(q2_43944, NM(131), SITE(51115)), f3_43952), NM(517), SITE(51116)), get(element(get(q2_43944, NM(131), SITE(51117)), f3_43952), NM(516), SITE(51118)), (less(lengthOf(f5413(s2_43940), SITE(51119)), Value(1.0), 1) ? TX(3095) : off3_43946)})}; call(ch2_43760->v, undefined, t81643, uint32_t(3)); });
}
// scene3 166337
Value f5544(Value s2_44368, Value when2_44369, Value x_44370) { Globals& G = *now_; if (missing(x_44370)) x_44370 = Value(object()); 
Value W9_44371 = get(s2_44368, NM(2016), SITE(52015)); Value q2_44372 = ({ Obj* t82540 = object(5); t82540->put(NM(78), s2_44368); t82540->put(NM(957), W9_44371); t82540->put(NM(202), ({ const Value t82544 = ({ Value t82542; t82542 = ({ const Value t82543 = get(s2_44368, NM(2156), SITE(52016)); if (t82543.none()) goto L82541; get(t82543, NM(202), SITE(52017)); }); L82541: t82542; }); truthy(t82544) ? t82544 : Value(object()); })); t82540->put(NM(1833), Value(!!truthy(({ Value t82546; t82546 = ({ const Value t82547 = get(s2_44368, NM(2156), SITE(52018)); if (t82547.none()) goto L82545; get(t82547, NM(49), SITE(52019)); }); L82545: t82546; })))); copyInto(t82540, x_44370); Value{t82540}; }); Value k_44373 = ({ const Value t82550 = ({ const Value t82548 = global(NM(51), SITE(52020)); ({ const Value t82549[] = {G.BEATS_5431}; invoke(t82548, NM(479), SITE(52021), t82549, uint32_t(1)); }); }); ({ const Value t82551[] = {Value(function(w5545, "", 1, {W9_44371, when2_44369, q2_44372}, 2))}; invoke(t82550, NM(381), SITE(52022), t82551, uint32_t(1)); }); });
return (truthy(k_44373) ? made(SHAPE(856), {k_44373, ({ const Value t82552 = element(G.BEATS_5431, k_44373); ({ const Value t82553[] = {q2_44372}; invoke(t82552, NM(276), SITE(52023), t82553, uint32_t(1)); }); })}) : null);
}
// function 166772
Value w5588(const Call& c) { (void)c;   const Value s2_44513 = c.fn->held_()[0];  Value c2_44524 = c[0]; 
return ({ Value t83016 = get(s2_44513, NM(2235), SITE(52478)); ({ const Value t83015 = Value(object()); put(t83016, c2_44524, t83015); t83015; }); });
}
// function 168492
Value w5687(const Call& c) { Globals& G = *now_; (void)c;     Value i_44892 = c[0]; 
return ({ const Value t84228 = ({ Value t84226; t84226 = element(({ const Value t84227 = element(G.T5_5468, i_44892); if (t84227.none()) goto L84225; get(t84227, NM(1989), SITE(53502)); }), 2.0); L84225: t84226; }); !t84228.none() ? t84228 : Value(99.0); });
}
// dim15 170413
Value f5841(Value c2_45422, Value d_45411) { Globals& G = *now_; 
return ({ const Value t86434[] = {({ const Value t86435 = c2_45422; ({ const Value t86436[] = {Value(function(w5842, "", 1, {d_45411}, 2))}; invoke(t86435, NM(16), SITE(55693), t86436, uint32_t(1)); }); })}; call(G.css9_5737, undefined, t86434, uint32_t(1)); });
}
Value w5841(const Call& c) { (void)c; const Value d_45411 = c.fn->held_()[0]; return Value(f5841(c[0], d_45411)); }
// function 170666
Value w5892(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45572 = c[0]; 
(void)({ const Value t86769[] = {p2_45572, made(SHAPE(968), {Value(1.0), ({ const Value t86770 = get(s2_45492, NM(2367), SITE(55883)); !t86770.none() ? t86770 : Value(3.0); })})}; call(G.pizza_1925, undefined, t86769, uint32_t(2)); });
return undefined;
}
// put7 171163
Value f5913(Value id_45683, Value x_45684, double y_45685, Value on13_45686, Value more8_45687, Value W9_45674) { Globals& G = *now_; 
const Value t87030 = listOf(({ const Value t87029 = ({ const Value t87028 = ({ Value t87021; t87021 = ({ const Value t87022 = more8_45687; if (t87022.none()) goto L87020; get(t87022, NM(198), SITE(56068)); }); L87020: t87021; }); truthy(t87028) ? t87028 : ({ Value t87027 = G.SIZE4_5763; element(t87027, ({ const Value t87026 = ({ Value t87024; t87024 = ({ const Value t87025 = more8_45687; if (t87025.none()) goto L87023; get(t87025, NM(2357), SITE(56069)); }); L87023: t87024; }); truthy(t87026) ? t87026 : id_45683; })); }); }); truthy(t87029) ? t87029 : listed({Value(0.3), Value(0.3)}); })); Value w_45688 = element(t87030, 0.0); Value h4_45689 = element(t87030, 1.0);
(void)({ const Value t87031 = W9_45674; ({ const Value t87032[] = {({ Obj* t87033 = object(7); t87033->put(NM(50), id_45683); t87033->put(NM(7), x_45684); t87033->put(NM(8), Value(y_45685)); t87033->put(NM(4), w_45688); t87033->put(NM(203), h4_45689); t87033->put(NM(132), on13_45686); copyInto(t87033, more8_45687); Value{t87033}; })}; invoke(t87031, NM(2), SITE(56070), t87032, uint32_t(1)); }); });
return undefined;
}
// function 171579
Value w5953(const Call& c) { Globals& G = *now_; (void)c;   const double X_45818 = num(c.fn->held_()[0]); const double fl_45822 = num(c.fn->held_()[1]); const Value t_45824 = c.fn->held_()[2]; const Value y_45828 = c.fn->held_()[3]; const Value f3_45825 = c.fn->held_()[4]; const Value HITS_45823 = c.fn->held_()[5];  Value p_45829 = c[0]; 
Value old3_45830 = ({ const Value t87279[] = {Value((X_45818 + 0.1)), Value(fl_45822), ({ const Value t87280[] = {t_45824, Value(1.15), Value(1.75)}; call(G.S16_5785, undefined, t87280, uint32_t(3)); })}; call(G.mix21_5782, undefined, t87279, uint32_t(3)); });
if (less(t_45824, Value(1.15), 0)) {
(void)({ const Value t87281 = p_45829; ({ const Value t87282[] = {old3_45830, y_45828, Value(function(w5954, "", 1, {}, 2)), Value((less(t_45824, Value(0.75), 1) ? ((-0.08) * num(f3_45825)) : ({ double t87287 = (0.03 * std::sin(((num(t_45824) - 0.16) * 60.0))); (t87287 * num(({ const Value t87283 = global(NM(14), SITE(56233)); ({ Arr* t87284 = array(1); spread(t87284, ({ const Value t87285 = HITS_45823; ({ const Value t87286[] = {Value(function(w5955, "", 1, {t_45824}, 2))}; invoke(t87285, NM(16), SITE(56234), t87286, uint32_t(1)); }); })); const Value t87284r = invoke(t87283, NM(251), SITE(56235), t87284->a, uint32_t(t87284->n)); keep(t87284); t87284r; }); }))); })))}; invoke(t87281, NM(419), SITE(56236), t87282, uint32_t(4)); }); });
} else {
(void)({ const Value t87288 = p_45829; ({ const Value t87289[] = {old3_45830, Value(0.02), Value(function(w5956, "", 1, {}, 2)), Value((-0.08))}; invoke(t87288, NM(419), SITE(56237), t87289, uint32_t(4)); }); });
}
if (less(t_45824, Value(1.7), 1)) {
(void)({ const Value t87290 = p_45829; ({ const Value t87291[] = {Value((X_45818 + 0.1)), y_45828, Value(function(w5957, "", 1, {}, 2))}; invoke(t87290, NM(419), SITE(56238), t87291, uint32_t(3)); }); });
}
return undefined;
}
// at 171605
Value w5966(const Call& c) { (void)c;   const Value at18_45851 = c.fn->held_()[0]; const Value a2_45849 = c.fn->held_()[1]; const Value c2_45835 = c.fn->held_()[2]; const double T1_45850 = num(c.fn->held_()[3]); const Value y02_45845 = c.fn->held_()[4]; const double y12_45846 = num(c.fn->held_()[5]); const bool swap3_45841 = truthy(c.fn->held_()[6]); const Value X_45844 = c.fn->held_()[7]; const double end2_45847 = num(c.fn->held_()[8]); const double mx_45848 = num(c.fn->held_()[9]); const Value up6_45843 = c.fn->held_()[10]; const Value i1_45839 = c.fn->held_()[11]; const Value i2_45840 = c.fn->held_()[12];  Value t_45867 = c[0]; 
if (less(t_45867, Value(8.7), 0)) {
return f5959(t_45867, T1_45850, y02_45845, y12_45846, swap3_45841, X_45844, end2_45847, c2_45835, mx_45848, up6_45843, i1_45839, i2_45840);
}
Value q2_45868 = ({ const Value t87341 = a2_45849; ({ const Value t87342[] = {t_45867}; invoke(t87341, NM(54), SITE(56264), t87342, uint32_t(1)); }); });
for (Walk t87343(get(q2_45868, NM(2376), SITE(56265))); t87343.next();) { Value m3_45869 = t87343.now();
if (equal(get(m3_45869, NM(731), SITE(56266)), TX(3117))) {
(void)({ const Value t87344 = get(c2_45835, NM(731), SITE(56267)); set(m3_45869, NM(731), t87344, SITE(56268)); t87344; });
}
}
return q2_45868;
}
// function 172050
Value w6003(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45998 = c[0]; 
return ({ const Value t87721 = p2_45998; ({ const Value t87722[] = {TX(4330), G.SHEET3_5814}; invoke(t87721, NM(248), SITE(56453), t87722, uint32_t(2)); }); });
}
// function 172186
Value w6016(const Call& c) { Globals& G = *now_; (void)c;     Value p4_46031 = c[0]; 
return ({ const Value t87832[] = {p4_46031, Value(0.1), TX(4346)}; call(G.spanner_1921, undefined, t87832, uint32_t(3)); });
}
// function 172757
Value w6046(const Call& c) { (void)c;     Value q3_46164 = c[0]; 
return listed({get(q3_46164, NM(50), SITE(56628)), q3_46164});
}
// function 173731
Value w6135(const Call& c) { (void)c;     Value p2_46426 = c[0]; 
(void)({ const Value t89091 = p2_46426; ({ const Value t89092[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4557), Value(1.0), Value(0.006)}; invoke(t89091, NM(158), SITE(57168), t89092, uint32_t(7)); }); });
(void)({ const Value t89093 = p2_46426; ({ const Value t89094[] = {Value(0.1), Value(0.14), Value(0.065), TX(4558), Value(0.0)}; invoke(t89093, NM(143), SITE(57169), t89094, uint32_t(5)); }); });
(void)({ const Value t89095 = p2_46426; ({ const Value t89096[] = {TX(4559), Value(0.1), Value(0.125), Value(0.042), TX(4183)}; invoke(t89095, NM(153), SITE(57170), t89096, uint32_t(5)); }); });
(void)({ const Value t89097 = p2_46426; ({ const Value t89098[] = {TX(4560), Value(0.1), Value(0.02), Value(0.032), TX(4449)}; invoke(t89097, NM(153), SITE(57171), t89098, uint32_t(5)); }); });
return undefined;
}
// function 174293
Value w6173(const Call& c) { Globals& G = *now_; (void)c;   const Value u_46539 = c.fn->held_()[0]; const Value n3_46544 = c.fn->held_()[1]; const double x_46540 = num(c.fn->held_()[2]); const Value t_46542 = c.fn->held_()[3]; const double y_46541 = num(c.fn->held_()[4]);  const Value t89402 = listOf(c[0]); Value a2_46546 = element(t89402, 0.0); Value b_46547 = element(t89402, 1.0); Value i_46548 = c[1]; 
Value e_46549 = ({ const Value t89403[] = {Value(({ double t89404 = (num(u_46539) * 1.6); (t89404 - ((1.0 - (less(i_46548, Value(9.0), 0) ? (num(i_46548) / 8.0) : ((num(n3_46544) - num(i_46548)) / 5.0))) * 0.6)); }))}; call(G.clamp48_5934, undefined, t89403, uint32_t(1)); }); double g_46550 = ((num(i_46548) * num(G.TAU75_5936)) / num(n3_46544)); Value f3_46551 = ({ const Value t89405[] = {e_46549}; call(G.ease20_5935, undefined, t89405, uint32_t(1)); });
return listed({({ Value t89408 = ({ const Value t89406[] = {a2_46546, Value((x_46540 + (0.17 * std::cos(g_46550)))), f3_46551}; call(G.mix25_5933, undefined, t89406, uint32_t(3)); }); add(t89408, Value((({ double t89407 = ((0.02 * std::sin(num(add(Value((num(t_46542) * 7.0)), i_46548)))) * num(u_46539)); (t89407 * (1.0 - num(u_46539))); }) * 4.0))); }), ({ Value t89410 = ({ const Value t89409[] = {b_46547, Value(((y_46541 - 0.16) + ((0.3 * std::sin(g_46550)) * 0.8))), f3_46551}; call(G.mix25_5933, undefined, t89409, uint32_t(3)); }); add(t89410, Value((0.34 * std::sin((M_PI * num(f3_46551)))))); })});
}
// ribbon 175274
Value f6330(Value c2_46997, Value d_46998) { Globals& G = *now_; 
const Value t90282 = c2_46997; needObject(t90282); Value P15_46999 = get(t90282, NM(832), SITE(57908)); Value G21_47000 = get(t90282, NM(468), SITE(57909)); Value v_47001 = ({ const Value t90283[] = {d_46998}; call(G.kin4_5942, undefined, t90283, uint32_t(1)); }); Value who3_47002 = (truthy(v_47001) ? TX(3033) : TX(3014)); Value m3_47003 = f6207(G21_47000); Value X_47004 = add(get(G21_47000, NM(752), SITE(57910)), Value(0.45)); double c1_47005 = 4.6; double c22_47006 = 8.2; double len3_47007 = (truthy(v_47001) ? 16.0 : 14.6); Value z_47008 = ({ const Value t90284[] = {who3_47002, add(X_47004, Value(0.7))}; construct(G.Way2_5779, t90284, uint32_t(2)); }); Value y_47009 = ({ const Value t90285[] = {TX(3117), add(X_47004, Value(0.02))}; construct(G.Way2_5779, t90285, uint32_t(2)); });
(void)({ const Value t90298 = ({ const Value t90296 = ({ const Value t90294 = ({ const Value t90292 = ({ const Value t90290 = ({ const Value t90288 = ({ const Value t90286 = z_47008; ({ const Value t90287[] = {Value(1.0)}; invoke(t90286, NM(838), SITE(57911), t90287, uint32_t(1)); }); }); ({ const Value t90289[] = {TX(70), Value(2.4)}; invoke(t90288, NM(1093), SITE(57912), t90289, uint32_t(2)); }); }); ({ const Value t90291[] = {Value((-1.0))}; invoke(t90290, NM(838), SITE(57913), t90291, uint32_t(1)); }); }); ({ const Value t90293[] = {TX(67), Value(2.4)}; invoke(t90292, NM(1093), SITE(57914), t90293, uint32_t(2)); }); }); ({ const Value t90295[] = {TX(70), Value(3.4)}; invoke(t90294, NM(1093), SITE(57915), t90295, uint32_t(2)); }); }); ({ const Value t90297[] = {TX(67), Value(40.0)}; invoke(t90296, NM(1093), SITE(57916), t90297, uint32_t(2)); }); }); invoke(t90298, NM(76), SITE(57917), nullptr, uint32_t(0)); });
(void)({ const Value t90311 = ({ const Value t90309 = ({ const Value t90307 = ({ const Value t90305 = ({ const Value t90303 = ({ const Value t90301 = ({ const Value t90299 = y_47009; ({ const Value t90300[] = {Value(1.0)}; invoke(t90299, NM(838), SITE(57918), t90300, uint32_t(1)); }); }); ({ const Value t90302[] = {TX(1300), Value(2.4)}; invoke(t90301, NM(1093), SITE(57919), t90302, uint32_t(2)); }); }); ({ const Value t90304[] = {Value((-1.0))}; invoke(t90303, NM(838), SITE(57920), t90304, uint32_t(1)); }); }); ({ const Value t90306[] = {TX(70), Value(3.0)}; invoke(t90305, NM(1093), SITE(57921), t90306, uint32_t(2)); }); }); ({ const Value t90308[] = {TX(1113), Value(5.0)}; invoke(t90307, NM(1093), SITE(57922), t90308, uint32_t(2)); }); }); ({ const Value t90310[] = {TX(1346), Value(40.0)}; invoke(t90309, NM(1093), SITE(57923), t90310, uint32_t(2)); }); }); invoke(t90311, NM(76), SITE(57924), nullptr, uint32_t(0)); });
return made(SHAPE(1020), {Value(len3_47007), listed({Value(c1_47005), Value(c22_47006)}), (truthy(v_47001) ? listed({Value(9.2)}) : null), Value((len3_47007 - 0.3)), Value(function(w6331, "view", 1, {Value(c1_47005), Value(c22_47006), v_47001, m3_47003, G21_47000, P15_46999}, 2)), (truthy(v_47001) ? listed({listed({Value(0.8), TX(3033), TX(4716)}), listed({Value(5.0), TX(3033), TX(4717)}), listed({Value(11.0), TX(3033), TX(4718)})}) : ({ Arr* t90312 = array(2); spread(t90312, (equal(get(d_46998, NM(164), SITE(57925)), TX(669)) ? listed({listed({Value(0.8), TX(3014), TX(4719)})}) : Value(array()))); t90312->push(listed({Value(9.0), TX(3014), TX(4720)})); Value{t90312}; })), listed({listed({Value(0.1), TX(4669), Value(0.0), Value(0.5), Value((truthy(v_47001) ? 8.7 : len3_47007))})}), Value(function(w6332, "at", 1, {v_47001, z_47008, y_47009, d_46998, Value(c22_47006), G21_47000, m3_47003, X_47004}, 0))});
}
// pads 175570
Value f6378(Value c2_47233) { Globals& G = *now_; 
Value w_47234 = get(get(c2_47233, NM(468), SITE(58207)), NM(387), SITE(58208)); Value cx_47235 = ({ Value t90742 = get(w_47234, NM(7), SITE(58209)); add(t90742, Value((equal(get(get(c2_47233, NM(468), SITE(58210)), NM(57), SITE(58211)), TX(675)) ? 0.1 : (-0.06)))); }); Value cy_47236 = add(get(w_47234, NM(158), SITE(58212)), Value(0.1)); Value mx_47237 = add(({ Value t90743 = get(w_47234, NM(7), SITE(58213)); add(t90743, get(w_47234, NM(158), SITE(58214))); }), Value(0.26));
return made(SHAPE(973), {TX(4359), listed({Value((num(get(w_47234, NM(7), SITE(58215))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_47233, NM(731), SITE(58216)), TX(4359)})}), ({ Arr* t90744 = array(3); spread(t90744, ({ const Value t90745[] = {({ const Value t90746[] = {Value(0.02), Value(0.7)}; call(G.backs2_5774, undefined, t90746, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t90745, uint32_t(2)); })); t90744->push(listed({Value(1.72), TX(4770)})); spread(t90744, ({ const Value t90747[] = {({ const Value t90748[] = {Value(3.12), Value(3.9)}; call(G.backs2_5774, undefined, t90748, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t90747, uint32_t(2)); })); Value{t90744}; }), Value(function(w6379, "at", 1, {cx_47235, cy_47236, c2_47233, mx_47237}, 0))});
}
// function 175887
Value w6460(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_47537 = num(c.fn->held_()[0]); const double y02_47523 = num(c.fn->held_()[1]); const double y12_47524 = num(c.fn->held_()[2]); const Value t_47530 = c.fn->held_()[3]; const Value y_47535 = c.fn->held_()[4]; const double F7_47521 = num(c.fn->held_()[5]);  Value p2_47541 = c[0]; 
return ({ const Value t91257[] = {p2_47541, Value((num((truthy(jack2_47537) ? ({ const Value t91258[] = {Value(y02_47523), Value(y12_47524), ({ const Value t91259[] = {t_47530, Value(7.9), Value(8.4)}; call(G.S21_5996, undefined, t91259, uint32_t(3)); })}; call(G.mix27_5992, undefined, t91258, uint32_t(3)); }) : y_47535)) - F7_47521))}; call(G.boxjack_1915, undefined, t91257, uint32_t(2)); });
}
// planOf3 181070
Value f6590(Value raced3_48090, Value cups2_48091) { Globals& G = *now_; 
Value P15_48092 = made(SHAPE(1159), {Value(array()), listed({listed({Value(0.0), TX(3117)})}), Value(array()), listed({listed({Value(2.4), TX(4898), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_48093 = get(P15_48092, NM(1508), SITE(59261));
Box* t_48094 = box(Value(0.55));
(void)({ const Value t92253 = H6_48093; ({ const Value t92254[] = {({ Arr* t92255 = array(3); t92255->push(Value(0.1)); spread(t92255, G.OFF5_6251); t92255->push(TX(4899)); Value{t92255}; })}; invoke(t92253, NM(2), SITE(59262), t92254, uint32_t(1)); }); });
{ double n3_48095 = ({ double t92257 = G.WEEKS2_6253; (t92257 - G.LEFT3_6254); });
for (; ({ double t92258 = n3_48095; (t92258 < G.WEEKS2_6253); }); (n3_48095 = (n3_48095 + 1.0))) {
{
const Value t92260 = listOf(({ const Value t92259[] = {Value(n3_48095)}; call(G.cell2_6257, undefined, t92259, uint32_t(1)); })); Value x_48096 = element(t92260, 0.0); Value y_48097 = element(t92260, 1.0); Value W9_48098 = element(t92260, 2.0); Value h4_48099 = element(t92260, 3.0); double a2_48100 = (num(W9_48098) * 0.3); double b_48101 = (num(h4_48099) * 0.28);
(void)({ const Value t92261 = H6_48093; ({ const Value t92262[] = {listed({t_48094->v, Value((num(x_48096) - a2_48100)), add(y_48097, Value(b_48101)), TX(4899)}), listed({add(t_48094->v, Value(0.15)), add(x_48096, Value(a2_48100)), Value((num(y_48097) - b_48101)), TX(4899)}), listed({add(t_48094->v, Value(0.24)), add(x_48096, Value(a2_48100)), add(y_48097, Value(b_48101)), TX(4899)}), listed({add(t_48094->v, Value(0.39)), Value((num(x_48096) - a2_48100)), Value((num(y_48097) - b_48101)), TX(4899)})}; invoke(t92261, NM(2), SITE(59263), t92262, uint32_t(4)); }); });
(void)({ const Value t92263 = get(P15_48092, NM(505), SITE(59264)); ({ const Value t92264[] = {listed({t_48094->v, Value(n3_48095)})}; invoke(t92263, NM(2), SITE(59265), t92264, uint32_t(1)); }); });
(void)({ const Value t92265 = get(P15_48092, NM(2308), SITE(59266)); ({ const Value t92266[] = {listed({t_48094->v, TX(4789), Value(4.0), Value(0.75), Value(0.0), add(t_48094->v, Value(0.16))}), listed({add(t_48094->v, Value(0.24)), TX(4789), Value(3.0), Value(0.75), Value(0.0), add(t_48094->v, Value(0.4))})}; invoke(t92265, NM(2), SITE(59267), t92266, uint32_t(2)); }); });
(void)(t_48094->v = ({ Value t92267 = t_48094->v; add(t92267, Value(G.STEP18_6255)); }));
}
} }
(void)(t_48094->v = add(t_48094->v, Value(0.05)));
(void)({ const Value t92268 = H6_48093; ({ const Value t92269[] = {({ Arr* t92270 = array(3); t92270->push(t_48094->v); spread(t92270, G.OFF5_6251); t92270->push(Value(0.0)); Value{t92270}; })}; invoke(t92268, NM(2), SITE(59268), t92269, uint32_t(1)); }); });
if (truthy(raced3_48090)) {
{
(void)({ const Value t92271 = H6_48093; ({ const Value t92272[] = {({ Arr* t92273 = array(3); t92273->push(add(t_48094->v, Value(0.05))); spread(t92273, G.OFF5_6251); t92273->push(TX(4900)); Value{t92273}; }), listed({add(t_48094->v, Value(0.7)), add(element(G.NAIL_6250, 0.0), Value(0.004)), add(element(G.NAIL_6250, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_48094->v, Value(1.0)), add(element(G.NAIL_6250, 0.0), Value(0.05)), add(element(G.NAIL_6250, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t92274 = array(3); t92274->push(add(t_48094->v, Value(1.4))); spread(t92274, G.OFF5_6251); t92274->push(Value(0.0)); Value{t92274}; })}; invoke(t92271, NM(2), SITE(59269), t92272, uint32_t(4)); }); });
(void)({ const Value t92275 = add(t_48094->v, Value(0.7)); set(P15_48092, NM(2466), t92275, SITE(59270)); t92275; });
(void)({ const Value t92276 = get(P15_48092, NM(2308), SITE(59271)); ({ const Value t92277[] = {listed({get(P15_48092, NM(2466), SITE(59272)), TX(1043), Value(2.0), Value(0.9)}), listed({add(get(P15_48092, NM(2466), SITE(59273)), Value(0.05)), TX(4678), Value((-5.0)), Value(0.9)})}; invoke(t92276, NM(2), SITE(59274), t92277, uint32_t(2)); }); });
(void)(t_48094->v = add(t_48094->v, Value(1.4)));
}
}
if (truthy(cups2_48091)) {
{
(void)({ const Value t92278 = H6_48093; ({ const Value t92279[] = {({ Arr* t92280 = array(3); t92280->push(add(t_48094->v, Value(0.1))); spread(t92280, G.OFF5_6251); t92280->push(TX(977)); Value{t92280}; }), listed({add(t_48094->v, Value(1.1)), add(element(G.CUP_6252, 0.0), Value(0.04)), add(element(G.CUP_6252, 1.0), Value(0.012)), TX(977)}), listed({add(t_48094->v, Value(1.3)), add(element(G.CUP_6252, 0.0), Value(0.04)), element(G.CUP_6252, 1.0), Value(0.0)}), listed({add(t_48094->v, Value(1.55)), add(element(G.CUP_6252, 0.0), Value(0.1)), add(element(G.CUP_6252, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t92281 = array(3); t92281->push(add(t_48094->v, Value(2.1))); spread(t92281, G.OFF5_6251); t92281->push(Value(0.0)); Value{t92281}; })}; invoke(t92278, NM(2), SITE(59275), t92279, uint32_t(5)); }); });
(void)({ const Value t92282 = add(t_48094->v, Value(1.3)); set(P15_48092, NM(200), t92282, SITE(59276)); t92282; });
(void)({ const Value t92283 = get(P15_48092, NM(2308), SITE(59277)); ({ const Value t92284[] = {listed({get(P15_48092, NM(200), SITE(59278)), TX(4673), Value((-2.0)), Value(0.4)})}; invoke(t92283, NM(2), SITE(59279), t92284, uint32_t(1)); }); });
(void)(t_48094->v = add(t_48094->v, Value(2.1)));
(void)({ const Value t92285 = t_48094->v; set(P15_48092, NM(1282), t92285, SITE(59280)); t92285; });
(void)({ const Value t92286 = G.FIRE_6259; ({ const Value t92287[] = {Value(function(w6591, "", 2, {P15_48092, Value(reinterpret_cast<uint64_t>(t_48094), 0)}, 2))}; invoke(t92286, NM(21), SITE(59281), t92287, uint32_t(1)); }); });
(void)({ const Value t92288 = get(P15_48092, NM(2308), SITE(59282)); ({ const Value t92289[] = {listed({add(t_48094->v, Value(0.7)), TX(1140), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t92288, NM(2), SITE(59283), t92289, uint32_t(1)); }); });
(void)(t_48094->v = add(t_48094->v, Value(5.6)));
}
} else {
{
(void)({ const Value t92290 = get(P15_48092, NM(2308), SITE(59284)); ({ const Value t92291[] = {listed({add(t_48094->v, Value(0.9)), TX(4649), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t92290, NM(2), SITE(59285), t92291, uint32_t(1)); }); });
(void)(t_48094->v = add(t_48094->v, Value(2.2)));
}
}
(void)({ const double t92292 = Jmax(num(t_48094->v), 8.4); set(P15_48092, NM(76), Value(t92292), SITE(59286)); t92292; });
return P15_48092;
}
// nail 183022
Value f6603(Value x_48184, Value y_48185, Value p_48169) { 
return ({ const Value t92500 = p_48169; ({ const Value t92501[] = {x_48184, y_48185, Value(0.0062), Value(0.005), TX(4979), Value(0.0)}; invoke(t92500, NM(247), SITE(59473), t92501, uint32_t(6)); }); });
}
// function 190127
Value w6703(const Call& c) { (void)c;     Value q2_48482 = c[0]; 
return get(q2_48482, NM(141), SITE(60779));
}
// wander 191006
Value f6721(Value t_48588, double dt_48589) { Globals& G = *now_; 
for (Walk t94534(({ const Value t94535 = G.venue_6801; ({ const Value t94536[] = {t_48588, Value(dt_48589), made(SHAPE(1209), {get(get(get(G.S36_6506, NM(1099), SITE(61670)), NM(1443), SITE(61671)), NM(1808), SITE(61672)), Value((equal(get(G.S36_6506, NM(348), SITE(61673)), TX(39)) && less(get(t_48588, NM(2498), SITE(61674)), Value(0.0), 1))), Value(function(w6722, "send", 2, {}, 2))})}; invoke(t94535, NM(2590), SITE(61675), t94536, uint32_t(3)); }); })); t94534.next();) { Value n3_48592 = t94534.now();
{
Value a2_48593 = ({ Value t94538; t94538 = ({ const Value t94539 = get(get(G.venue_6801, NM(595), SITE(61676)), NM(2149), SITE(61677)); if (t94539.none()) goto L94537; get(t94539, NM(65), SITE(61678)); }); L94537: t94538; });
if (equal(n3_48592, TX(1279))) {
(void)({ const Value t94540 = G.pa_6488; ({ const Value t94541[] = {Value(1.0), TX(1279)}; invoke(t94540, NM(1135), SITE(61679), t94541, uint32_t(2)); }); });
} else {
if (equal(n3_48592, TX(1705))) {
(void)({ const Value t94542 = G.pa_6488; ({ const Value t94543[] = {Value(1.0), TX(1705)}; invoke(t94542, NM(1135), SITE(61680), t94543, uint32_t(2)); }); });
} else {
(void)({ const Value t94544 = G.pa_6488; ({ const Value t94545[] = {Value((equal(n3_48592, TX(152)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t94548 = (equal(n3_48592, TX(152)) ? TX(152) : a2_48593); !truthy(t94548) ? t94548 : ({ const Value t94546 = G.pa_6488; ({ const Value t94547[] = {(equal(n3_48592, TX(152)) ? TX(152) : a2_48593)}; invoke(t94546, NM(58), SITE(61681), t94547, uint32_t(1)); }); }); })) ? (equal(n3_48592, TX(152)) ? TX(152) : a2_48593) : TX(5288))}; invoke(t94544, NM(1135), SITE(61682), t94545, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// Clocks 21
Value w6749(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_233;
}
// tell 276
Value w6781(const Call& c) { Globals& G = *now_; (void)c;     Value y_48690 = c[0]; Value t95059 = c[1]; if (t95059.undef()) t95059 = Value(8.0); Value r_48691 = t95059; 
double n3_48692 = Jround((num(global(NM(10), SITE(62221))) - num(y_48690))); double q2_48693 = Jround(num(r_48691));
if ((std::fabs((n3_48692 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_48692);
(void)({ const Value t95060 = get(get(global(NM(5), SITE(62222)), NM(6), SITE(62223)), NM(22), SITE(62224)); ({ const Value t95061[] = {TX(5314), add(Value(n3_48692), TX(8))}; invoke(t95060, NM(23), SITE(62225), t95061, uint32_t(2)); }); });
}
}
if (!(q2_48693 == G.edge_44)) {
{
(void)(G.edge_44 = q2_48693);
(void)({ const Value t95062 = get(get(global(NM(5), SITE(62226)), NM(6), SITE(62227)), NM(22), SITE(62228)); ({ const Value t95063[] = {TX(5315), add(Value(q2_48693), TX(8))}; invoke(t95062, NM(23), SITE(62229), t95063, uint32_t(2)); }); });
}
}
return undefined;
}
// label 507
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value x_48768 = c[0]; Value t_48769 = c[1]; Value px3_48770 = c[2]; Value py2_48771 = c[3]; Value t95320 = c[4]; if (t95320.undef()) t95320 = Value(11.0); Value size2_48772 = t95320; Value t95321 = c[5]; if (t95321.undef()) t95321 = get(G.C_30, NM(280), SITE(62509)); Value color_48773 = t95321; Value t95322 = c[6]; if (t95322.undef()) t95322 = TX(13); Value align_48774 = t95322; Value t95323 = c[7]; if (t95323.undef()) t95323 = Value(500.0); Value w_48775 = t95323; 
(void)({ const Value t95325 = ({ const Value t95324[] = {size2_48772, w_48775}; call(G.F_31, undefined, t95324, uint32_t(2)); }); set(x_48768, NM(26), t95325, SITE(62510)); t95325; });
(void)({ const Value t95326 = color_48773; set(x_48768, NM(27), t95326, SITE(62511)); t95326; });
(void)({ const Value t95327 = align_48774; set(x_48768, NM(31), t95327, SITE(62512)); t95327; });
(void)({ const Value t95328[] = {x_48768, t_48769, px3_48770, py2_48771}; call(G.ink_54, undefined, t95328, uint32_t(4)); });
(void)({ const Value t95329 = TX(13); set(x_48768, NM(31), t95329, SITE(62513)); t95329; });
return undefined;
}
// pos 1124
double f6915(Value q2_49200, Value low9_49188, Value top3_49185, Value cw_49150) { Globals& G = *now_; 
return (num(({ const Value t96201[] = {Value(({ double t96202 = (num(q2_49200) - num(low9_49188)); (t96202 / (num(top3_49185) - num(low9_49188))); }))}; call(G.clamp_34, undefined, t96201, uint32_t(1)); })) * num(cw_49150));
}
// max 2860
Value w7075(const Call& c) { (void)c;     Value r_50250 = c[0]; 
return Value((std::ceil(((num(r_50250) * 1.1) / 1000.0)) * 1000.0));
}
// function 2904
Value w7079(const Call& c) { (void)c;   const Value p_50276 = c.fn->held_()[0]; const Value v_50279 = c.fn->held_()[1]; const Value on13_50284 = c.fn->held_()[2];  const Value t98849 = listOf(c[0]); Value x02_50285 = element(t98849, 0.0); Value y_50286 = element(t98849, 1.0); Value c2_50287 = element(t98849, 2.0); Value i_50288 = c[1]; 
Value x_50289 = (truthy(({ const bool t98850 = ((6.0 * num(get(p_50276, NM(164), SITE(65017)))) <= 5.0); !t98850 ? Value(t98850) : i_50288; })) ? Value((num(x02_50285) - 10.0)) : x02_50285);
(void)({ const Value t98851 = p_50276; ({ const Value t98852[] = {x_50289, y_50286, Value(8.6), TX(4796)}; invoke(t98851, NM(262), SITE(65018), t98852, uint32_t(4)); }); });
(void)({ const Value t98853 = p_50276; ({ const Value t98854[] = {x_50289, y_50286, Value(7.0), c2_50287, ({ const Value t98855 = get(v_50279, NM(231), SITE(65019)); truthy(t98855) ? t98855 : element(on13_50284, i_50288); }), TX(5920)}; invoke(t98853, NM(287), SITE(65020), t98854, uint32_t(6)); }); });
return undefined;
}
// function 4583
Value w7191(const Call& c) { (void)c;   const Value g_51026 = c.fn->held_()[0];  Value s2_51027 = c[0]; 
return ({ const Value t100355 = g_51026; ({ Arr* t100356 = array(1); spread(t100356, s2_51027); const Value t100356r = invoke(t100355, NM(45), SITE(65924), t100356->a, uint32_t(t100356->n)); keep(t100356); t100356r; }); });
}
// oilP 4889
Value w7239(const Call& c) { (void)c;     Value t_51279 = c[0]; 
return Value((num(({ const Value t100811 = get(t_51279, NM(2650), SITE(66229)); truthy(t100811) ? t100811 : Value(0.0); })) / 8.0));
}
// X 6115
Value w7336(const Call& c) { (void)c;     Value f3_51794 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_51794))));
}
// live 6133
Value w7341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51809 = c[0]; Value S37_51810 = c[1]; Value D10_51811 = c[2]; Value v_51812 = c[3]; 
(void)({ const Value t102684[] = {Value(34.0), Value(function(w7342, "", 2, {v_51812, S37_51810, p_51809, self}, 2))}; call(G.rowOf_171, undefined, t102684, uint32_t(2)); });
double k_51813 = (truthy(get(v_51812, NM(231), SITE(67420))) ? 1.0 : (truthy(get(v_51812, NM(132), SITE(67419))) ? ({ Value t102685 = get(v_51812, NM(1959), SITE(67416)); (num(t102685) / num(get(get(D10_51811, NM(1099), SITE(67417)), NM(2489), SITE(67418)))); }) : 0.0));
(void)({ const Value t102686[] = {Value(20.0), Value(function(w7343, "", 2, {Value(k_51813), p_51809, self}, 2))}; call(G.rowOf_171, undefined, t102686, uint32_t(2)); });
(void)({ const Value t102687 = p_51809; ({ const Value t102688[] = {get(v_51812, NM(1072), SITE(67421)), Value(38.0), Value(30.0), Value(29.0), TX(6443), TX(6441), made(SHAPE(1294), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t102687, NM(2694), SITE(67422), t102688, uint32_t(7)); }); });
(void)({ const Value t102689 = p_51809; ({ const Value t102690[] = {get(v_51812, NM(2695), SITE(67423)), Value(32.0), Value(55.0), Value(9.0), TX(6439)}; invoke(t102689, NM(39), SITE(67424), t102690, uint32_t(5)); }); });
(void)({ const Value t102691 = p_51809; ({ const Value t102692[] = {get(v_51812, NM(38), SITE(67425)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t102693 = v_51812; ({ const Value t102694[] = {TX(6443), TX(6444)}; invoke(t102693, NM(269), SITE(67426), t102694, uint32_t(2)); }); }), TX(6441), made(SHAPE(1329), {Value(0.2)})}; invoke(t102691, NM(2694), SITE(67427), t102692, uint32_t(7)); }); });
return undefined;
}
// setCar 6836
Value w7420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_52121 = c[0]; Value t103652 = c[1]; if (t103652.undef()) t103652 = Value(1.0); Value limiter_52122 = t103652; 
(void)({ const Value t103653 = car3_52121; set(self, NM(1099), t103653, SITE(68069)); t103653; });
(void)({ const Value t103654 = limiter_52122; set(self, NM(2719), t103654, SITE(68070)); t103654; });
Value D10_52123 = ({ const Value t103661 = (truthy(get(self, NM(138), SITE(68073))) ? G.PLAIN_168 : ({ const Value t103660 = ({ const Value t103659 = ({ const Value t103655 = G.EXTRA_172; ({ const Value t103656[] = {Value(function(w7421, "", 1, {self}, 2))}; invoke(t103655, NM(381), SITE(68071), t103656, uint32_t(1)); }); }); truthy(t103659) ? t103659 : ({ Value t103658 = G.DIALS_170; element(t103658, ({ const Value t103657[] = {get(car3_52121, NM(141), SITE(68072))}; call(G.bodyOf_123, undefined, t103657, uint32_t(1)); })); }); }); truthy(t103660) ? t103660 : G.PLAIN_168; })); set(self, NM(248), t103661, SITE(68074)); t103661; }); Value red_52124 = get(car3_52121, NM(1973), SITE(68075));
Value major_52125 = ({ const Value t103667 = ({ Value t103663; t103663 = ({ const Value t103664 = D10_52123; const Value t103665 = get(t103664, NM(2710), SITE(68076)); if (t103665.none()) goto L103662; ({ const Value t103666[] = {red_52124}; call(t103665, t103664, t103666, uint32_t(1)); }); }); L103662: t103663; }); truthy(t103667) ? t103667 : Value((less(red_52124, Value(12500.0), 1) ? 2000.0 : (less(red_52124, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_52126 = ({ const Value t103668 = get(D10_52123, NM(1612), SITE(68077)); truthy(t103668) ? t103668 : Value((less(red_52124, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_52127 = (truthy(({ const bool t103671 = ({ Value t103670 = ({ const Value t103669[] = {get(car3_52121, NM(141), SITE(68078))}; call(G.bodyOf_123, undefined, t103669, uint32_t(1)); }); !equal(t103670, get(car3_52121, NM(141), SITE(68079))); }); !t103671 ? Value(t103671) : Value(Jmod(num(major_52125), num(by3_52126))); })) ? Value(100.0) : by3_52126); Value max12_52128 = ({ const Value t103677 = ({ Value t103673; t103673 = ({ const Value t103674 = D10_52123; const Value t103675 = get(t103674, NM(251), SITE(68080)); if (t103675.none()) goto L103672; ({ const Value t103676[] = {red_52124, limiter_52122}; call(t103675, t103674, t103676, uint32_t(2)); }); }); L103672: t103673; }); truthy(t103677) ? t103677 : Value((std::ceil(((num(red_52124) * Jmax(1.1, (num(limiter_52122) * 1.05))) / num(major_52125))) * num(major_52125))); }); Value sc_52129 = ({ const Value t103678 = get(D10_52123, NM(1208), SITE(68081)); truthy(t103678) ? t103678 : Value(object()); });
(void)({ const Value t103688 = ({ Obj* t103679 = object(11); t103679->put(NM(7), Value(0.0)); t103679->put(NM(8), Value(0.0)); t103679->put(NM(158), Value(80.0)); t103679->put(NM(2685), Value((-130.0))); t103679->put(NM(2686), Value(130.0)); copyInto(t103679, sc_52129); t103679->put(NM(476), ({ const Value t103685 = ({ Value t103681; t103681 = ({ const Value t103682 = sc_52129; const Value t103683 = get(t103682, NM(476), SITE(68082)); if (t103683.none()) goto L103680; ({ const Value t103684[] = {red_52124}; call(t103683, t103682, t103684, uint32_t(1)); }); }); L103680: t103681; }); truthy(t103685) ? t103685 : null; })); t103679->put(NM(2710), major_52125); t103679->put(NM(2690), mult_52127); t103679->put(NM(251), max12_52128); t103679->put(NM(24), ({ const Value t103687 = ({ Value t103686 = G.RED_181; element(t103686, get(car3_52121, NM(141), SITE(68083))); }); truthy(t103687) ? t103687 : red_52124; })); Value{t103679}; }); set(self, NM(804), t103688, SITE(68084)); t103688; });
(void)({ const Value t103689 = max12_52128; set(self, NM(251), t103689, SITE(68085)); t103689; });
(void)({ const bool t103690 = true; set(get(self, NM(78), SITE(68086)), NM(2536), Value(t103690), SITE(68087)); t103690; });
(void)({ const double t103691 = 0.0; set(self, NM(463), Value(t103691), SITE(68088)); t103691; });
(void)({ const Value t103692 = get(self, NM(949), SITE(68089)); invoke(t103692, NM(199), SITE(68090), nullptr, uint32_t(0)); });
(void)({ const Value t103693 = get(self, NM(771), SITE(68091)); set(self, NM(355), t103693, SITE(68092)); t103693; });
(void)({ const Value t103694 = get(self, NM(138), SITE(68093)); set(self, NM(2720), t103694, SITE(68094)); t103694; });
return undefined;
}
// side8 7736
Value f7514(Value v_52618, Value p_52617) { 
(void)({ const Value t104691 = listed({listed({TX(5910), Value(((num(get(v_52618, NM(1579), SITE(69151))) - 40.0) / 90.0)), Value(less(get(v_52618, NM(1579), SITE(69152)), Value(116.0), 1)), Value((-1.0))}), listed({TX(242), get(v_52618, NM(478), SITE(69153)), Value(less(get(v_52618, NM(478), SITE(69154)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t104692[] = {Value(function(w7515, "", 1, {p_52617}, 2))}; invoke(t104691, NM(21), SITE(69155), t104692, uint32_t(1)); }); });
return undefined;
}
// mid 8460
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value l_53063 = c[0]; Value f3_53064 = c[1]; 
if (!truthy(lengthOf(l_53063, SITE(70169)))) {
return Value(0.0);
}
Value a2_53065 = ({ const Value t105724 = ({ const Value t105723 = l_53063; invoke(t105723, NM(232), SITE(70170), nullptr, uint32_t(0)); }); ({ const Value t105725[] = {Value(function(w7602, "", 2, {}, 2))}; invoke(t105724, NM(68), SITE(70171), t105725, uint32_t(1)); }); });
return ({ const Value t105726[] = {element(a2_53065, ({ double t105727 = (num(lengthOf(a2_53065, SITE(70172))) - 1.0); Jmin(t105727, double(i32((num(lengthOf(a2_53065, SITE(70173))) * num(f3_53064))) | i32(0.0))); }))}; call(G.r1_240, undefined, t105726, uint32_t(1)); });
}
// mixc 8842
Value w7661(const Call& c) { (void)c;     Value a2_53201 = c[0]; Value b_53202 = c[1]; Value k_53203 = c[2]; 
return ({ const Value t106245 = a2_53201; ({ const Value t106246[] = {Value(function(w7662, "", 2, {b_53202, k_53203}, 2))}; invoke(t106245, NM(16), SITE(70667), t106246, uint32_t(1)); }); });
}
// r 8863
double f7667(double n3_53232, Value seed2_53219) { 
double v_53233 = (std::sin(((num(seed2_53219) * 12.9898) + (n3_53232 * 78.233))) * 43758.5453);
return (v_53233 - std::floor(v_53233));
}
// dots 9682
Value w7741(const Call& c) { (void)c;     Value n3_53734 = c[0]; Value by3_53735 = c[1]; 
Value s2_53736 = Value(toStr(Value(Jround(num(n3_53734)))));
return (less(lengthOf(s2_53736, SITE(71404)), Value(3.0), 1) ? ({ Value t107232 = add(({ const Value t107228 = s2_53736; ({ const Value t107229[] = {Value(0.0), Value((num(lengthOf(s2_53736, SITE(71400))) - 3.0))}; invoke(t107228, NM(232), SITE(71401), t107229, uint32_t(2)); }); }), by3_53735); add(t107232, ({ const Value t107230 = s2_53736; ({ const Value t107231[] = {Value((num(lengthOf(s2_53736, SITE(71402))) - 3.0))}; invoke(t107230, NM(232), SITE(71403), t107231, uint32_t(1)); }); })); }) : s2_53736);
}
// function 13204
Value w7967(const Call& c) { (void)c;     Value __54756 = c[0]; Value e_54757 = c[1]; 
return listed({Value((3.4 + (num(e_54757) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// lamp 14538
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55540 = c[0]; Value off3_55541 = c[1]; Value a2_55542 = c[2]; Value t111423 = c[3]; if (t111423.undef()) t111423 = G.WARM7_684; Value col_55543 = t111423; 
return ({ const Value t111424 = K2_55540; ({ const Value t111425[] = {({ const Value t111426 = get(K2_55540, NM(192), SITE(74162)); ({ const Value t111427[] = {off3_55541}; invoke(t111426, NM(297), SITE(74163), t111427, uint32_t(1)); }); }), col_55543, a2_55542}; invoke(t111424, NM(264), SITE(74164), t111425, uint32_t(3)); }); });
}
// function 15079
Value w8193(const Call& c) { (void)c;   const Value c2_55795 = c.fn->held_()[0];  Value p_55813 = c[0]; 
return ({ const Value t112071 = c2_55795; ({ const Value t112072[] = {({ Value t112073 = element(p_55813, 0.0); add(t112073, Value((num(element(p_55813, 2.0)) / 2.0))); }), element(p_55813, 1.0)}; invoke(t112071, NM(186), SITE(74619), t112072, uint32_t(2)); }); });
}
// heap 16641
Value w8274(const Call& c) { (void)c;     Value K2_56451 = c[0]; Value i_56452 = c[1]; Value T6_56453 = c[2]; 
Value P15_56454 = f139(K2_56451, T6_56453, made(SHAPE(1421), {Value(1.0), Value(0.0)})); double h4_56455 = (62.0 + (26.0 * num(({ const Value t114089 = T6_56453; ({ const Value t114090[] = {Value(1.0)}; invoke(t114089, NM(158), SITE(76114), t114090, uint32_t(1)); }); })))); double W9_56456 = (270.0 + (90.0 * num(({ const Value t114091 = T6_56453; ({ const Value t114092[] = {Value(2.0)}; invoke(t114091, NM(158), SITE(76115), t114092, uint32_t(1)); }); })))); Value l_56457 = listed({listed({Value((-W9_56456)), Value((-14.0))}), listed({Value(((-W9_56456) * 0.72)), Value((h4_56455 * 0.28))}), listed({Value(((-W9_56456) * 0.55)), Value((h4_56455 * 0.3))}), listed({Value(((-W9_56456) * 0.3)), Value((h4_56455 * 0.82))}), listed({Value(((-W9_56456) * 0.2)), Value((h4_56455 * 0.97))}), listed({Value((-20.0)), Value(h4_56455)}), listed({Value((W9_56456 * 0.16)), Value(h4_56455)}), listed({Value((W9_56456 * 0.34)), Value((h4_56455 * 0.7))}), listed({Value((W9_56456 * 0.5)), Value((h4_56455 * 0.66))}), listed({Value((W9_56456 * 0.76)), Value((h4_56455 * 0.2))}), listed({Value(W9_56456), Value((-14.0))})});
(void)({ const Value t114093 = P15_56454; ({ const Value t114094[] = {l_56457, ({ const Value t114095 = K2_56451; ({ const Value t114096[] = {({ const Value t114097 = K2_56451; ({ const Value t114098[] = {({ const Value t114099 = K2_56451; ({ const Value t114100[] = {get(i_56452, NM(139), SITE(76116)), ({ const Value t114101 = K2_56451; ({ const Value t114102[] = {({ const Value t114103 = get(K2_56451, NM(192), SITE(76117)); ({ const Value t114104[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t114103, NM(297), SITE(76118), t114104, uint32_t(1)); }); })}; invoke(t114101, NM(310), SITE(76119), t114102, uint32_t(1)); }); })}; invoke(t114099, NM(313), SITE(76120), t114100, uint32_t(2)); }); }), get(get(K2_56451, NM(192), SITE(76121)), NM(79), SITE(76122)), Value((0.5 * (1.0 - num(get(get(K2_56451, NM(192), SITE(76123)), NM(293), SITE(76124))))))}; invoke(t114097, NM(264), SITE(76125), t114098, uint32_t(3)); }); })}; invoke(t114095, NM(263), SITE(76126), t114096, uint32_t(1)); }); })}; invoke(t114093, NM(275), SITE(76127), t114094, uint32_t(2)); }); });
(void)({ const Value t114105 = P15_56454; ({ const Value t114106[] = {listed({listed({Value((W9_56456 * 0.16)), Value(h4_56455)}), listed({Value((W9_56456 * 0.34)), Value((h4_56455 * 0.7))}), listed({Value((W9_56456 * 0.5)), Value((h4_56455 * 0.66))}), listed({Value((W9_56456 * 0.76)), Value((h4_56455 * 0.2))}), listed({Value(W9_56456), Value((-14.0))}), listed({Value((W9_56456 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t114105, NM(280), SITE(76128), t114106, uint32_t(2)); }); });
(void)({ const Value t114107 = P15_56454; ({ const Value t114108[] = {listed({listed({listed({Value(((-W9_56456) * 0.72)), Value((h4_56455 * 0.2))}), listed({Value(((-W9_56456) * 0.1)), Value((h4_56455 * 0.5))}), listed({Value((W9_56456 * 0.3)), Value((h4_56455 * 0.5))})}), listed({listed({Value((W9_56456 * 0.5)), Value((h4_56455 * 0.4))}), listed({Value(((-W9_56456) * 0.05)), Value((h4_56455 * 0.72))}), listed({Value(((-W9_56456) * 0.2)), Value((h4_56455 * 0.95))})})}), ({ const Value t114109 = K2_56451; ({ const Value t114110[] = {({ const Value t114111 = K2_56451; ({ const Value t114112[] = {get(i_56452, NM(139), SITE(76129)), ({ const Value t114113 = get(K2_56451, NM(192), SITE(76130)); ({ const Value t114114[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t114113, NM(297), SITE(76131), t114114, uint32_t(1)); }); })}; invoke(t114111, NM(313), SITE(76132), t114112, uint32_t(2)); }); }), Value(0.8)}; invoke(t114109, NM(263), SITE(76133), t114110, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_56453, NM(265), SITE(76134))))))}; invoke(t114107, NM(276), SITE(76135), t114108, uint32_t(3)); }); });
double k_56458 = double(i32((num(({ const Value t114115 = T6_56453; ({ const Value t114116[] = {Value(3.0)}; invoke(t114115, NM(158), SITE(76136), t114116, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_56459 = (-6.0);
if ((k_56458 == 0.0)) {
{
(void)({ const Value t114117 = P15_56454; ({ const Value t114118[] = {listed({listed({Value((a2_56459 - 28.0)), Value(h4_56455)}), listed({Value(a2_56459), Value((h4_56455 + 50.0))})}), listed({listed({Value((a2_56459 + 28.0)), Value(h4_56455)}), listed({Value(a2_56459), Value((h4_56455 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t114117, NM(286), SITE(76137), t114118, uint32_t(5)); }); });
(void)({ const Value t114119 = P15_56454; ({ const Value t114120[] = {listed({listed({listed({Value((a2_56459 - 28.0)), Value(h4_56455)}), listed({Value(a2_56459), Value((h4_56455 + 50.0))}), listed({Value((a2_56459 + 28.0)), Value(h4_56455)}), listed({Value((a2_56459 - 28.0)), Value(h4_56455)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_56453, NM(265), SITE(76138))))))}; invoke(t114119, NM(276), SITE(76139), t114120, uint32_t(3)); }); });
}
} else {
if ((k_56458 == 1.0)) {
{
(void)({ const Value t114121 = P15_56454; ({ const Value t114122[] = {listed({listed({Value((a2_56459 - 8.0)), Value((h4_56455 - 2.0))}), listed({Value((a2_56459 - 8.6)), Value((h4_56455 + 15.0))}), listed({Value((a2_56459 + 8.0)), Value((h4_56455 + 14.0))}), listed({Value((a2_56459 + 8.4)), Value((h4_56455 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t114121, NM(275), SITE(76140), t114122, uint32_t(2)); }); });
}
} else {
{
Value q2_56460 = Value(array());
{ double e_56461 = 0.0;
for (; (e_56461 <= 26.0); (e_56461 = (e_56461 + 1.0))) {
{
double u_56462 = (e_56461 / 26.0);
(void)({ const Value t114124 = q2_56460; ({ const Value t114125[] = {listed({Value(((a2_56459 - 21.0) + (42.0 * u_56462))), Value(((h4_56455 + 3.0) + ((15.0 * std::fabs(std::sin((u_56462 * 7.2)))) * (0.4 + (0.6 * u_56462)))))})}; invoke(t114124, NM(2), SITE(76141), t114125, uint32_t(1)); }); });
}
} }
(void)({ const Value t114126 = P15_56454; ({ const Value t114127[] = {listed({q2_56460, ({ const Value t114128 = q2_56460; ({ const Value t114129[] = {Value(function(w8275, "", 1, {}, 2))}; invoke(t114128, NM(16), SITE(76142), t114129, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_56453, NM(265), SITE(76143))))))}; invoke(t114126, NM(276), SITE(76144), t114127, uint32_t(3)); }); });
(void)({ const Value t114130 = P15_56454; ({ const Value t114131[] = {listed({listed({listed({Value((a2_56459 - 14.0)), Value(h4_56455)}), listed({Value((a2_56459 - 14.0)), Value((h4_56455 + 11.0))})}), listed({listed({Value((a2_56459 + 2.0)), Value(h4_56455)}), listed({Value((a2_56459 + 2.0)), Value((h4_56455 + 10.0))})}), listed({listed({Value((a2_56459 + 17.0)), Value(h4_56455)}), listed({Value((a2_56459 + 17.0)), Value((h4_56455 + 15.0))})})}), get(P15_56454, NM(269), SITE(76145)), Value(0.7)}; invoke(t114130, NM(276), SITE(76146), t114131, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_56451, NM(192), SITE(76147)), NM(378), SITE(76148)), Value((-4.0)), 1) && less(get(T6_56453, NM(265), SITE(76149)), Value(0.3), 1))) {
{ double e_56465 = 0.0;
for (; (e_56465 < 5.0); (e_56465 = (e_56465 + 1.0))) {
{
(void)({ Value t114137 = get(K2_56451, NM(160), SITE(76151)); ({ const Value t114136 = ({ const Value t114133 = T6_56453; ({ const Value t114134[] = {({ Value t114135 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t114135, Jmod(e_56465, 3.0)); })}; invoke(t114133, NM(270), SITE(76150), t114134, uint32_t(1)); }); }); set(t114137, NM(27), t114136, SITE(76152)); t114136; }); });
(void)({ const Value t114138 = get(K2_56451, NM(160), SITE(76153)); ({ const Value t114139[] = {({ const Value t114140 = P15_56454; ({ const Value t114141[] = {Value(({ double t114143 = ((-40.0) + (e_56465 * 13.0)); (t114143 + (5.0 * std::sin(({ double t114142 = (num(get(K2_56451, NM(154), SITE(76154))) * 0.05); (t114142 + (e_56465 * 2.0)); })))); }))}; invoke(t114140, NM(114), SITE(76155), t114141, uint32_t(1)); }); }), ({ const Value t114144 = P15_56454; ({ const Value t114145[] = {Value((h4_56455 + 1.8))}; invoke(t114144, NM(271), SITE(76156), t114145, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_56453, NM(265), SITE(76157)))))), Value(Jmax(1.5, (1.8 * num(get(T6_56453, NM(265), SITE(76158))))))}; invoke(t114138, NM(46), SITE(76159), t114139, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t114146 = P15_56454; ({ const Value t114147[] = {Value(a2_56459), Value((h4_56455 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t114146, NM(289), SITE(76160), t114147, uint32_t(5)); }); });
return undefined;
}
// glass 18090
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57342 = c[0]; Value r_57343 = c[1]; Value s2_57344 = c[2]; 
{ double e_57345 = 0.0;
for (; (e_57345 < 3.0); (e_57345 = (e_57345 + 1.0))) {
{
double a2_57346 = ((-34.0) + (e_57345 * 24.0)); double f3_57347 = (5.0 + double(i32((num(({ const Value t116720[] = {s2_57344, Value(e_57345)}; call(G.hash_264, undefined, t116720, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_57348 = (17.0 + (4.0 * num(({ const Value t116721[] = {s2_57344, Value(e_57345), Value(2.0)}; call(G.hash_264, undefined, t116721, uint32_t(3)); })))); Value q2_57349 = ({ Value t116722 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t116722, Jmod(num(add(Value(e_57345), s2_57344)), 3.0)); });
(void)({ const Value t116723 = P15_57342; ({ const Value t116724[] = {Value(a2_57346), Value((-1.0)), Value(w_57348), Value(((f3_57347 * 3.6) + 1.0)), q2_57349}; invoke(t116723, NM(113), SITE(77664), t116724, uint32_t(5)); }); });
(void)({ const Value t116725 = P15_57342; ({ const Value t116726[] = {Value((a2_57346 + 0.8)), Value(1.0), Value(5.0), Value(f3_57347), Value((w_57348 / 5.0)), Value(3.6), Value(((w_57348 / 5.0) - 0.9)), Value(2.5), add(s2_57344, Value(e_57345)), made(SHAPE(505), {Value(0.8)})}; invoke(t116725, NM(284), SITE(77665), t116726, uint32_t(10)); }); });
}
} }
return undefined;
}
// mat5 18135
Value f8387(Value q2_57381, Value a2_57382, Value css12_57376, Value mixc17_57377, Value K2_57374, Value z_57375, Value L5_57378, double dark5_57379) { if (missing(a2_57382)) a2_57382 = Value(1.0); 
return ({ const Value t116790[] = {({ const Value t116791[] = {({ const Value t116792 = K2_57374; ({ const Value t116793[] = {z_57375, ({ const Value t116794 = L5_57378; ({ const Value t116795[] = {q2_57381}; invoke(t116794, NM(297), SITE(77722), t116795, uint32_t(1)); }); })}; invoke(t116792, NM(313), SITE(77723), t116793, uint32_t(2)); }); }), get(L5_57378, NM(79), SITE(77724)), Value(dark5_57379)}; call(mixc17_57377, undefined, t116791, uint32_t(3)); }), a2_57382}; call(css12_57376, undefined, t116790, uint32_t(2)); });
}
Value w8387(const Call& c) { (void)c; const Value css12_57376 = c.fn->held_()[0]; const Value mixc17_57377 = c.fn->held_()[1]; const Value K2_57374 = c.fn->held_()[2]; const Value z_57375 = c.fn->held_()[3]; const Value L5_57378 = c.fn->held_()[4]; const double dark5_57379 = num(c.fn->held_()[5]); return Value(f8387(c[0], c[1], css12_57376, mixc17_57377, K2_57374, z_57375, L5_57378, dark5_57379)); }
// panes 18185
Value w8405(const Call& c) { (void)c;     Value c2_57444 = c[0]; Value walls2_57445 = c[1]; Value X_57446 = c[2]; Value Y_57447 = c[3]; Value m3_57448 = c[4]; Value dim15_57449 = c[5]; Value t116909 = c[6]; if (t116909.undef()) t116909 = Value(true); Value barns_57450 = t116909; 
Value pane10_57451 = Value(array()); Value gate3_57452 = Value(array());
(void)({ const Value t116910 = walls2_57445; ({ const Value t116911[] = {Value(function(w8406, "", 2, {barns_57450, gate3_57452, pane10_57451}, 2))}; invoke(t116910, NM(21), SITE(77801), t116911, uint32_t(1)); }); });
for (Walk t116912(listed({listed({pane10_57451, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_57452, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t116912.next();) { const Value t116913 = listOf(t116912.now()); Value l_57464 = element(t116913, 0.0); Value q2_57465 = element(t116913, 1.0);
{
(void)({ const Value t116914 = c2_57444; invoke(t116914, NM(180), SITE(77802), nullptr, uint32_t(0)); });
for (Walk t116915(l_57464); t116915.next();) { const Value t116916 = listOf(t116915.now()); Value a2_57466 = element(t116916, 0.0); Value b_57467 = element(t116916, 1.0); Value w_57468 = element(t116916, 2.0); Value H6_57469 = element(t116916, 3.0);
(void)({ const Value t116917 = c2_57444; ({ const Value t116918[] = {({ const Value t116919[] = {a2_57466}; call(X_57446, undefined, t116919, uint32_t(1)); }), ({ const Value t116920[] = {add(b_57467, H6_57469)}; call(Y_57447, undefined, t116920, uint32_t(1)); }), Value((num(w_57468) * num(m3_57448))), Value((num(H6_57469) * num(m3_57448)))}; invoke(t116917, NM(245), SITE(77803), t116918, uint32_t(4)); }); });
}
(void)({ const Value t116922 = ({ const Value t116921[] = {q2_57465}; call(dim15_57449, undefined, t116921, uint32_t(1)); }); set(c2_57444, NM(27), t116922, SITE(77804)); t116922; });
(void)({ const Value t116923 = c2_57444; invoke(t116923, NM(182), SITE(77805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// storknest 19496
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57829 = c[0]; Value q2_57830 = c[1]; Value T6_57831 = c[2]; 
Value P15_57832 = f139(K2_57829, T6_57831, undefined); Value doy_57833 = ({ const Value t117742[] = {K2_57829}; call(G.doyOf_474, undefined, t117742, uint32_t(1)); }); bool here3_57834 = (less(doy_57833, Value(84.0), 1) && less(doy_57833, Value(238.0), 0));
(void)({ const Value t117743 = P15_57832; ({ const Value t117744[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_57831, NM(265), SITE(78343))))))}; invoke(t117743, NM(276), SITE(78344), t117744, uint32_t(3)); }); });
(void)({ const Value t117745 = P15_57832; ({ const Value t117746[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t117745, NM(275), SITE(78345), t117746, uint32_t(2)); }); });
(void)({ const Value t117747 = P15_57832; ({ const Value t117748[] = {({ const Value t117749 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t117750[] = {Value(function(w8495, "", 1, {}, 2))}; invoke(t117749, NM(16), SITE(78346), t117750, uint32_t(1)); }); }), get(P15_57832, NM(269), SITE(78347)), Value(0.7)}; invoke(t117747, NM(276), SITE(78348), t117748, uint32_t(3)); }); });
if (!here3_57834) {
return undefined;
}
for (Walk t117751(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t117751.next();) { const Value t117752 = listOf(t117751.now()); Value a2_57836 = element(t117752, 0.0); Value d_57837 = element(t117752, 1.0);
{
(void)({ const Value t117753 = P15_57832; ({ const Value t117754[] = {listed({listed({listed({a2_57836, Value(9.4)}), listed({a2_57836, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t117753, NM(276), SITE(78349), t117754, uint32_t(3)); }); });
(void)({ const Value t117755 = P15_57832; ({ const Value t117756[] = {a2_57836, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t117755, NM(278), SITE(78350), t117756, uint32_t(5)); }); });
(void)({ const Value t117757 = P15_57832; ({ const Value t117758[] = {listed({listed({Value((num(a2_57836) - (0.42 * num(d_57837)))), Value(10.2)}), listed({Value((num(a2_57836) - (0.72 * num(d_57837)))), Value(10.0)}), listed({Value((num(a2_57836) - (0.2 * num(d_57837)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t117757, NM(275), SITE(78351), t117758, uint32_t(3)); }); });
(void)({ const Value t117759 = P15_57832; ({ const Value t117760[] = {listed({listed({listed({add(a2_57836, Value((0.3 * num(d_57837)))), Value(10.3)}), listed({add(a2_57836, Value((0.36 * num(d_57837)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t117759, NM(276), SITE(78352), t117760, uint32_t(3)); }); });
(void)({ const Value t117761 = P15_57832; ({ const Value t117762[] = {listed({listed({listed({add(a2_57836, Value((0.38 * num(d_57837)))), Value(10.78)}), listed({add(a2_57836, Value((0.85 * num(d_57837)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t117761, NM(276), SITE(78353), t117762, uint32_t(3)); }); });
}
}
return undefined;
}
// combine 19723
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57958 = c[0]; Value q2_57959 = c[1]; Value T6_57960 = c[2]; 
Value doy_57961 = ({ const Value t118110[] = {K2_57958}; call(G.doyOf_474, undefined, t118110, uint32_t(1)); }); bool on13_57962 = (less(doy_57961, Value(186.0), 1) && less(doy_57961, Value(236.0), 0));
Value g_57963 = ({ const Value t118111[] = {K2_57958, Value(70.0), Value(1.5), Value((num(({ const Value t118112 = T6_57960; ({ const Value t118113[] = {Value(1.0)}; invoke(t118112, NM(158), SITE(78590), t118113, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t118111, uint32_t(4)); }); Value X_57964 = ((on13_57962 && less(get(get(K2_57958, NM(151), SITE(78594)), NM(529), SITE(78595)), Value(0.3), 0)) ? ({ Value t118114 = get(q2_57959, NM(78), SITE(78591)); add(t118114, get(g_57963, NM(7), SITE(78592))); }) : get(q2_57959, NM(78), SITE(78593))); Value d_57965 = (on13_57962 ? get(g_57963, NM(145), SITE(78596)) : Value(1.0)); const Value t118117 = listOf(({ const Value t118115 = T6_57960; ({ const Value t118116[] = {X_57964}; invoke(t118115, NM(54), SITE(78597), t118116, uint32_t(1)); }); })); Value x_57966 = element(t118117, 0.0); Value y_57967 = element(t118117, 1.0); Value P15_57968 = ({ Value t118119 = ({ Obj* t118118 = object(3); copyInto(t118118, T6_57960); t118118->put(NM(7), x_57966); t118118->put(NM(8), y_57967); Value{t118118}; }); f139(K2_57958, t118119, made(SHAPE(260), {d_57965})); }); Value col_57969 = ({ Value t118120 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t118120, Jmod(std::fabs(num(get(q2_57959, NM(141), SITE(78598)))), 3.0)); });
(void)({ const Value t118121 = T6_57960; ({ const Value t118122[] = {x_57966, y_57967, Value(4.0)}; invoke(t118121, NM(341), SITE(78599), t118122, uint32_t(3)); }); });
if (!on13_57962) {
{
(void)({ const Value t118123 = K2_57958; ({ const Value t118124[] = {made(SHAPE(507), {TX(1944), get(q2_57959, NM(78), SITE(78600)), Value(1.0), Value(0.0), Value(4.4), TX(6934), Value(0.0), Value(1.0), Value(true)}), get(q2_57959, NM(139), SITE(78601)), get(T6_57960, NM(1545), SITE(78602))}; invoke(t118123, NM(1583), SITE(78603), t118124, uint32_t(3)); }); });
(void)({ const Value t118125 = P15_57968; ({ const Value t118126[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t118125, NM(113), SITE(78604), t118126, uint32_t(5)); }); });
for (Walk t118127(listed({Value((-8.0)), Value((-4.0))})); t118127.next();) { Value a2_57970 = t118127.now();
(void)({ const Value t118128 = P15_57968; ({ const Value t118129[] = {a2_57970, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t118128, NM(262), SITE(78605), t118129, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t118130 = P15_57968; ({ const Value t118131[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_57969}; invoke(t118130, NM(275), SITE(78606), t118131, uint32_t(2)); }); });
(void)({ const Value t118132 = P15_57968; ({ const Value t118133[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t118132, NM(113), SITE(78607), t118133, uint32_t(5)); }); });
(void)({ const Value t118134 = P15_57968; ({ const Value t118135[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t118134, NM(262), SITE(78608), t118135, uint32_t(4)); }); });
(void)({ const Value t118136 = P15_57968; ({ const Value t118137[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t118136, NM(262), SITE(78609), t118137, uint32_t(4)); }); });
(void)({ const Value t118138 = P15_57968; ({ const Value t118139[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t118138, NM(262), SITE(78610), t118139, uint32_t(4)); }); });
(void)({ const Value t118140 = P15_57968; ({ const Value t118141[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t118140, NM(275), SITE(78611), t118141, uint32_t(2)); }); });
(void)({ const Value t118142 = P15_57968; ({ const Value t118143[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t118142, NM(262), SITE(78612), t118143, uint32_t(4)); }); });
{ double e_57971 = 0.0;
for (; (e_57971 < 3.0); (e_57971 = (e_57971 + 1.0))) {
{
double u_57972 = ({ double t118146 = (num(get(K2_57958, NM(154), SITE(78613))) * 2.0); (t118146 + (({ double t118145 = e_57971; (t118145 * G.TAU7_464); }) / 3.0)); });
(void)({ const Value t118147 = P15_57968; ({ const Value t118148[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_57972) * 0.75))), Value((1.1 + (std::sin(u_57972) * 0.75)))})})}), get(P15_57968, NM(269), SITE(78614)), Value(1.0)}; invoke(t118147, NM(276), SITE(78615), t118148, uint32_t(3)); }); });
}
} }
{ double e_57973 = 0.0;
for (; (e_57973 < 7.0); (e_57973 = (e_57973 + 1.0))) {
{
Value u_57974 = ({ Value t118150 = get(K2_57958, NM(154), SITE(78616)); f61(t118150, 0.4, e_57973, Value(7.0), undefined); });
(void)({ Value t118161 = get(K2_57958, NM(160), SITE(78617)); Value t118162 = ({ const Value t118151 = P15_57968; ({ const Value t118152[] = {Value(((-4.0) - (num(u_57974) * 7.0)))}; invoke(t118151, NM(114), SITE(78618), t118152, uint32_t(1)); }); }); Value t118163 = ({ const Value t118153 = P15_57968; ({ const Value t118154[] = {Value((1.0 + (num(u_57974) * 1.6)))}; invoke(t118153, NM(271), SITE(78619), t118154, uint32_t(1)); }); }); double t118164 = ({ double t118155 = (0.3 + (1.5 * num(u_57974))); (t118155 * num(get(T6_57960, NM(265), SITE(78620)))); }); Value t118165 = ({ const Value t118156 = K2_57958; ({ const Value t118157[] = {get(get(K2_57958, NM(192), SITE(78621)), NM(303), SITE(78622)), ({ const Value t118158 = get(K2_57958, NM(192), SITE(78623)); ({ const Value t118159[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t118158, NM(297), SITE(78624), t118159, uint32_t(1)); }); }), Value(0.7)}; invoke(t118156, NM(264), SITE(78625), t118157, uint32_t(3)); }); }); double t118166 = ({ double t118160 = (0.3 * (1.0 - num(u_57974))); (t118160 * Jmin(1.0, (num(u_57974) * 8.0))); }); f69(t118161, t118162, t118163, t118164, t118165, Value(t118166), Value(e_57973)); });
}
} }
return undefined;
}
// slip 21131
Value w8565(const Call& c) { Globals& G = *now_; (void)c;     Value d_58165 = c[0]; 
return ({ const Value t118616[] = {Value((num(get(G.STOP_824, NM(131), SITE(78876))) - std::fabs(num(d_58165)))), Value(0.0), Value(({ Value t118617 = get(G.STOP_824, NM(131), SITE(78877)); (num(t118617) - num(get(G.STOP_824, NM(543), SITE(78878)))); }))}; call(G.ease_263, undefined, t118616, uint32_t(3)); });
}
// carried 21365
Value w8583(const Call& c) { Globals& G = *now_; (void)c;     Value o_58248 = c[0]; 
return (truthy(({ const Value t118729[] = {o_58248}; call(G.isLoaded_865, undefined, t118729, uint32_t(1)); })) ? ({ const Value t118728[] = {Value(std::fabs(num(get(o_58248, NM(50), SITE(78912)))))}; call(G.loadOf_863, undefined, t118728, uint32_t(1)); }) : null);
}
// function 21725
Value w8618(const Call& c) { (void)c;   const Value i_58359 = c.fn->held_()[0];  Value t_58360 = c[0]; 
Value m3_58361 = ({ const Value t118927 = t_58360; ({ const Value t118928[] = {regex(TX(6972), "")}; invoke(t118927, NM(641), SITE(78982), t118928, uint32_t(1)); }); });
if (!truthy(m3_58361)) {
throw Thrown{({ const Value t118929[] = {add(add(add(TX(6973), i_58359), TX(2919)), t_58360)}; call(global(NM(1598), SITE(78983)), undefined, t118929, uint32_t(1)); })};
}
return listed({element(m3_58361, 2.0), made(SHAPE(1466), {(truthy(element(m3_58361, 1.0)) ? TX(241) : (equal(element(m3_58361, 3.0), TX(339)) ? TX(6974) : (equal(element(m3_58361, 3.0), TX(878)) ? TX(6975) : TX(395)))), Value(({ double t118930 = (truthy(element(m3_58361, 4.0)) ? num(element(m3_58361, 4.0)) : 1.0); (t118930 * (equal(element(m3_58361, 3.0), TX(321)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_58361, 3.0), TX(346)))})});
}
// function 23556
Value w8720(const Call& c) { (void)c;     Value q2_58755 = c[0]; 
return Value(!equal(get(q2_58755, NM(115), SITE(79358)), Value(1.0)));
}
// apart2 26852
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58984 = c[0]; Value b_58985 = c[1]; 
Value p_58986 = ({ const Value t120142[] = {a2_58984}; call(G.rgb3_1043, undefined, t120142, uint32_t(1)); }); Value q2_58987 = ({ const Value t120143[] = {b_58985}; call(G.rgb3_1043, undefined, t120143, uint32_t(1)); });
return Value(({ double t120147 = ({ Value t120144 = element(p_58986, 0.0); (num(t120144) - num(element(q2_58987, 0.0))); }); double t120148 = ({ Value t120145 = element(p_58986, 1.0); (num(t120145) - num(element(q2_58987, 1.0))); }); Jhypot({t120147, t120148, ({ Value t120146 = element(p_58986, 2.0); (num(t120146) - num(element(q2_58987, 2.0))); })}); }));
}
// function 26862
Value w8812(const Call& c) { (void)c;     Value z_59007 = c[0]; 
return ({ const Value t120175 = z_59007; ({ const Value t120176[] = {Value(2.0)}; invoke(t120175, NM(195), SITE(79673), t120176, uint32_t(1)); }); });
}
// function 28365
Value w8832(const Call& c) { (void)c;     Value q2_59049 = c[0]; Value i_59050 = c[1]; 
return listed({get(q2_59049, NM(755), SITE(79704)), get(q2_59049, NM(139), SITE(79705)), add(i_59050, Value(2.0))});
}
// cop 29839
Value w8922(const Call& c) { (void)c;     Value T6_59316 = c[0]; Value t120873 = c[1]; if (t120873.undef()) t120873 = get(get(T6_59316, NM(2880), SITE(80242)), NM(122), SITE(80243)); Value look7_59317 = t120873; 
return made(SHAPE(1506), {element(element(get(get(T6_59316, NM(2880), SITE(80244)), NM(1503), SITE(80245)), 0.0), 0.0), look7_59317, get(get(T6_59316, NM(2880), SITE(80246)), NM(73), SITE(80247)), Value(true), ({ const Value t120874 = element(made(SHAPE(1507), {TX(7085), TX(7086), TX(617), TX(7087), TX(7087), TX(7088), TX(7087), TX(7088), TX(7089), TX(617), TX(7090), TX(7088)}), look7_59317); truthy(t120874) ? t120874 : TX(7091); })});
}
// mine2 30773
Value w9017(const Call& c) { Globals& G = *now_; (void)c;     Value T6_59777 = c[0]; Value t122152 = c[1]; if (t122152.undef()) t122152 = get(T6_59777, NM(505), SITE(81605)); Value q2_59778 = t122152; 
return made(SHAPE(1528), {Value(true), get(T6_59777, NM(78), SITE(81606)), ({ double t122155 = (-num(({ const Value t122153[] = {q2_59778, get(T6_59777, NM(590), SITE(81607))}; call(G.oursAt_277, undefined, t122153, uint32_t(2)); }))); add(Value(t122155), ({ const Value t122154 = get(T6_59777, NM(272), SITE(81608)); truthy(t122154) ? t122154 : Value(0.0); })); }), (truthy(get(T6_59777, NM(420), SITE(81611))) ? get(get(T6_59777, NM(420), SITE(81609)), NM(805), SITE(81610)) : Value(0.0)), Value(((num(get(T6_59777, NM(59), SITE(81612))) / 2.0) - 0.1)), Value((num(({ const Value t122156[] = {T6_59777}; call(G.halfOf_1216, undefined, t122156, uint32_t(1)); })) - 0.02))});
}
// past 32301
Value w9142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60593 = c[0]; Value c2_60594 = c[1]; Value more8_60595 = c[2]; 
return Value(({ double t124280 = ({ double t124278 = ({ Value t124277 = get(o_60593, NM(78), SITE(83775)); (num(t124277) - num(get(c2_60594, NM(78), SITE(83776)))); }); (t124278 * num(get(o_60593, NM(145), SITE(83777)))); }); less(Value(t124280), add(Value((num(({ Value t124279 = get(o_60593, NM(59), SITE(83778)); add(t124279, get(c2_60594, NM(59), SITE(83779))); })) / 2.0)), more8_60595), 1); }));
}
// home 32894
Value w9197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60819 = c[0]; Value lane3_60820 = c[1]; Value q2_60821 = c[2]; 
double edge7_60822 = (equal(get(o_60819, NM(164), SITE(84556)), TX(2110)) ? 0.4 : 0.0);
return (less(get(o_60819, NM(145), SITE(84560)), Value(0.0), 1) ? ({ const Value t125040 = lane3_60820; truthy(t125040) ? t125040 : Value((-edge7_60822)); }) : Value(((truthy(get(o_60819, NM(2919), SITE(84559))) ? (num(lane3_60820) - num(get(q2_60821, NM(265), SITE(84557)))) : Jmin((-1.0), (num(lane3_60820) - num(get(q2_60821, NM(265), SITE(84558)))))) - edge7_60822)));
}
// over 33052
Value w9209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_60904 = c[0]; 
return (truthy(({ const Value t125324 = get(self, NM(505), SITE(84845)); !truthy(t125324) ? t125324 : Value(less(out10_60904, Value(0.0), 1)); })) ? Value((num(({ const Value t125323[] = {get(self, NM(505), SITE(84844)), out10_60904}; call(G.oursAt_277, undefined, t125323, uint32_t(2)); })) / 3.7)) : out10_60904);
}
// place_ 33286
Value w9231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61018 = c[0]; 
return (equal(a2_61018, Value(99.0)) ? get(get(self, NM(1508), SITE(85300)), NM(558), SITE(85301)) : (less(a2_61018, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t125681 = self; ({ const Value t125682[] = {get(self, NM(78), SITE(85302)), get(self, NM(188), SITE(85303))}; invoke(t125681, NM(392), SITE(85304), t125682, uint32_t(2)); }); })))) : a2_61018));
}
// clear 34041
Value w9257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61301 = c[0]; Value v_61302 = c[1]; 
Value l_61303 = get(self, NM(204), SITE(86872));
{ double i_61304 = (num(lengthOf(l_61303, SITE(86873))) - 1.0);
for (; (i_61304 >= 0.0); (i_61304 = (i_61304 - 1.0))) {
{
Value o_61305 = element(l_61303, i_61304); double d_61306 = (num(get(o_61305, NM(78), SITE(86874))) - num(s2_61301));
if (truthy(({ const Value t126863 = ({ const Value t126862 = ({ const bool t126861 = less(get(o_61305, NM(145), SITE(86875)), Value(0.0), 0); t126861 ? Value(t126861) : get(o_61305, NM(562), SITE(86876)); }); truthy(t126862) ? t126862 : Value(less(get(o_61305, NM(54), SITE(86877)), Value(0.4), 0)); }); truthy(t126863) ? t126863 : get(o_61305, NM(803), SITE(86878)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1508), SITE(86879)), NM(132), SITE(86880))) && (d_61306 > (G.SIGHT_1272 + 20.0))) && less(v_61302, add(get(o_61305, NM(188), SITE(86881)), Value(2.0)), 1)) && ((d_61306 / (num(v_61302) - num(get(o_61305, NM(188), SITE(86882))))) < 6.0))) {
{
for (Walk t126864(l_61303); t126864.next();) { Value q2_61307 = t126864.now();
if (((((!equal(q2_61307, o_61305) && less(get(q2_61307, NM(145), SITE(86883)), Value(0.0), 1)) && less(get(q2_61307, NM(54), SITE(86884)), Value(0.5), 0)) && !truthy(get(q2_61307, NM(562), SITE(86885)))) && ({ double t126868 = std::fabs(({ Value t126865 = get(q2_61307, NM(78), SITE(86886)); (num(t126865) - num(get(o_61305, NM(78), SITE(86887)))); })); (t126868 < ({ double t126867 = ((num(({ Value t126866 = get(q2_61307, NM(59), SITE(86888)); add(t126866, get(o_61305, NM(59), SITE(86889))); })) / 2.0) + 12.0); (t126867 + ((num(v_61302) - num(get(o_61305, NM(188), SITE(86890)))) * 0.5)); })); }))) {
{
(void)({ const Value t126869 = l_61303; ({ const Value t126870[] = {Value(i_61304), Value(1.0)}; invoke(t126869, NM(344), SITE(86891), t126870, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t126871(l_61303); t126871.next();) { Value o_61308 = t126871.now();
{
(void)({ const double t126872 = 0.0; set(o_61308, NM(2), Value(t126872), SITE(86892)); t126872; });
if (truthy(({ const Value t126874 = ({ const bool t126873 = less(get(o_61308, NM(145), SITE(86893)), Value(0.0), 0); t126873 ? Value(t126873) : get(o_61308, NM(562), SITE(86894)); }); truthy(t126874) ? t126874 : Value(less(get(o_61308, NM(54), SITE(86895)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(590), SITE(86896)), Value(0.6), 1) || less(get(self, NM(1278), SITE(86897)), Value(7.0), 1))) {
{
if ((((less(get(o_61308, NM(78), SITE(86898)), s2_61301, 1) && less(get(self, NM(590), SITE(86899)), Value(0.6), 1)) && less(v_61302, get(o_61308, NM(188), SITE(86900)), 1)) && (({ double t126875 = (num(get(o_61308, NM(78), SITE(86901))) - num(s2_61301)); (t126875 / (num(v_61302) - num(get(o_61308, NM(188), SITE(86902))))); }) < 6.0))) {
(void)({ const double t126876 = 5.0; set(o_61308, NM(2), Value(t126876), SITE(86903)); t126876; });
}
continue;
}
}
double d_61309 = (num(get(o_61308, NM(78), SITE(86904))) - num(s2_61301));
if ((((d_61309 > 0.0) && less(v_61302, get(o_61308, NM(188), SITE(86905)), 1)) && ((d_61309 / (num(v_61302) - num(get(o_61308, NM(188), SITE(86906))))) < 6.0))) {
(void)({ const double t126877 = 5.0; set(o_61308, NM(2), Value(t126877), SITE(86907)); t126877; });
} else {
if (((std::fabs(d_61309) < ((num(({ Value t126878 = get(o_61308, NM(59), SITE(86908)); add(t126878, get(self, NM(59), SITE(86909))); })) / 2.0) + 9.0)) && ({ Value t126879 = get(o_61308, NM(2646), SITE(86910)); equal(t126879, ({ 0.0; undefined; })); }))) {
(void)({ const double t126883 = (((((d_61309 > 0.0) || ({ Value t126880 = get(o_61308, NM(188), SITE(86911)); less(t126880, add(v_61302, Value(4.0)), 1); })) && ({ Value t126881 = get(o_61308, NM(109), SITE(86912)); less(t126881, add(v_61302, Value(3.0)), 1); })) && ({ Value t126882 = get(o_61308, NM(2491), SITE(86913)); less(t126882, Value((num(v_61302) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_61308, NM(2), Value(t126883), SITE(86914)); t126883; });
}
}
}
}
return undefined;
}
// things3 34094
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value more8_61313 = c[0]; 
for (Keys t126885(more8_61313); t126885.next();) { Value k_61314 = t126885.now();
if (!truthy(element(G.LIFE_1287, k_61314))) {
(void)({ Value t126889 = G.LIFE_1287; ({ const Value t126888 = (G.DOM2_1285 ? made(SHAPE(1562), {(truthy(get(element(more8_61313, k_61314), NM(127), SITE(86917))) ? ({ const Value t126886[] = {get(element(more8_61313, k_61314), NM(127), SITE(86916))}; call(G.P4_1284, undefined, t126886, uint32_t(1)); }) : null), (truthy(get(element(more8_61313, k_61314), NM(204), SITE(86919))) ? ({ const Value t126887[] = {get(element(more8_61313, k_61314), NM(204), SITE(86918))}; call(G.P4_1284, undefined, t126887, uint32_t(1)); }) : null)}) : element(more8_61313, k_61314)); put(t126889, k_61314, t126888); t126888; }); });
}
}
return undefined;
}
// peak 34139
Value w9261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61319 = c[0]; 
Value p_61320 = ({ const Value t126901 = get(self, NM(2647), SITE(86931)); ({ const Value t126902[] = {i_61319}; invoke(t126901, NM(197), SITE(86932), t126902, uint32_t(1)); }); });
if (!truthy(p_61320)) {
{
if (less(get(get(self, NM(2647), SITE(86933)), NM(198), SITE(86934)), Value(80.0), 1)) {
(void)({ const Value t126903 = get(self, NM(2647), SITE(86935)); invoke(t126903, NM(199), SITE(86936), nullptr, uint32_t(0)); });
}
(void)({ const Value t126904 = get(self, NM(2647), SITE(86937)); ({ const Value t126905[] = {i_61319, (p_61320 = ({ Value t126906 = get(self, NM(1704), SITE(86938)); Value t126907 = get(self, NM(146), SITE(86939)); Value t126908 = get(self, NM(121), SITE(86940)); f800(t126906, t126907, i_61319, t126908, get(self, NM(267), SITE(86941))); }))}; invoke(t126904, NM(200), SITE(86942), t126905, uint32_t(2)); }); });
}
}
return p_61320;
}
// fiddle 34559
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value t_61430 = c[0]; 
return made(SHAPE(1584), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t127069[] = {Value((num(t_61430) * 8.0))}; call(G.sin2_1299, undefined, t127069, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t127070[] = {Value((num(t_61430) * 8.0))}; call(G.sin2_1299, undefined, t127070, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t127071[] = {Value((num(t_61430) * 4.0))}; call(G.sin2_1299, undefined, t127071, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t127072[] = {Value(0.0), ({ const Value t127073[] = {Value((num(t_61430) * 8.0))}; call(G.sin2_1299, undefined, t127073, uint32_t(1)); })}; call(G.max2_1302, undefined, t127072, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// kiss 34607
Value w9354(const Call& c) { (void)c;      
return made(SHAPE(1579), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// golf 34617
Value w9361(const Call& c) { Globals& G = *now_; (void)c;     Value t_61472 = c[0]; 
double u_61473 = Jmod(num(t_61472), 5.0); double a2_61474 = ({ Value t127137 = ({ const Value t127135[] = {Value(u_61473), Value(0.8), Value(1.8)}; call(G.ease3_1309, undefined, t127135, uint32_t(3)); }); (num(t127137) * (1.0 - num(({ const Value t127136[] = {Value(u_61473), Value(2.1), Value(2.3)}; call(G.ease3_1309, undefined, t127136, uint32_t(3)); })))); }); double b_61475 = ({ Value t127140 = ({ const Value t127138[] = {Value(u_61473), Value(2.1), Value(2.5)}; call(G.ease3_1309, undefined, t127138, uint32_t(3)); }); (num(t127140) * (1.0 - num(({ const Value t127139[] = {Value(u_61473), Value(3.6), Value(4.4)}; call(G.ease3_1309, undefined, t127139, uint32_t(3)); })))); });
return made(SHAPE(1573), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_61474)) + (0.25 * b_61475))), Value((((-0.4) + (0.55 * a2_61474)) + (0.6 * b_61475)))}), listed({Value(((0.28 - (0.5 * a2_61474)) + (0.25 * b_61475))), Value((((-0.38) + (0.5 * a2_61474)) + (0.58 * b_61475)))}), Value((0.25 - (0.4 * b_61475)))});
}
// reach_ 35765
Value w9409(const Call& c) { (void)c;     Value q2_61587 = c[0]; Value run9_61588 = c[1]; Value duty_61589 = c[2]; 
return Value(({ double t127350 = ({ Value t127349 = get(q2_61587, NM(441), SITE(87042)); (num(t127349) * (truthy(run9_61588) ? 1.4 : 1.25)); }); (t127350 * num(add(duty_61589, Value(0.36)))); }));
}
// x 38790
double f9476(Value i_61877, Value n3_61869, double m3_61871) { Globals& G = *now_; 
return ({ double t127821 = (({ Value t127820 = add(Value((num(n3_61869) * m3_61871)), i_61877); (num(t127820) - G.PAD_1430); }) + 0.5); (t127821 * G.STEP3_1429); });
}
// function 38898
Value w9498(const Call& c) { (void)c;     Value q2_61985 = c[0]; 
return ({ Arr* t128065 = array(3); t128065->push(element(q2_61985, 0.0)); t128065->push(Value((num(element(q2_61985, 1.0)) * 0.06))); spread(t128065, ({ const Value t128066 = q2_61985; ({ const Value t128067[] = {Value(2.0)}; invoke(t128066, NM(232), SITE(87488), t128067, uint32_t(1)); }); })); Value{t128065}; });
}
// hand 39464
static Sleeper g9582(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_62228 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t128723 = S37_62228; ({ const Value t128724[] = {({ const Value t128725 = S37_62228; ({ const Value t128726[] = {Value(12.0), Value(70.0)}; invoke(t128725, NM(146), SITE(88052), t128726, uint32_t(2)); }); })}; invoke(t128723, NM(1030), SITE(88053), t128724, uint32_t(1)); }); })});
if (truthy(get(self, NM(3038), SITE(88054)))) {
continue;
}
Value a2_62229 = ({ const Value t128727 = S37_62228; ({ const Value t128728[] = {({ Obj* t128729 = object(5); copyInto(t128729, ({ const Value t128730 = S37_62228; ({ const Value t128731[] = {({ const Value t128732 = S37_62228; ({ const Value t128733[] = {TX(1069), TX(1246), TX(1023)}; invoke(t128732, NM(1090), SITE(88055), t128733, uint32_t(3)); }); })}; invoke(t128730, NM(731), SITE(88056), t128731, uint32_t(1)); }); })); t128729->put(NM(58), ({ 0.0; undefined; })); t128729->put(NM(104), Value(0.0)); t128729->put(NM(632), Value(0.0)); t128729->put(NM(848), TX(1678)); Value{t128729}; }), get(get(self, NM(254), SITE(88057)), NM(110), SITE(88058)), add(get(G.IN_1512, NM(694), SITE(88059)), Value(0.1))}; invoke(t128727, NM(486), SITE(88060), t128728, uint32_t(3)); }); });
(void)({ const bool t128734 = true; set(a2_62229, NM(419), Value(t128734), SITE(88061)); t128734; });
if (truthy(({ const Value t128735 = S37_62228; ({ const Value t128736[] = {Value(0.65)}; invoke(t128735, NM(254), SITE(88062), t128736, uint32_t(1)); }); }))) {
{
(void)({ const Value t128737 = TX(60); set(a2_62229, NM(58), t128737, SITE(88063)); t128737; });
(void)({ const Value t128738 = TX(1289); set(a2_62229, NM(496), t128738, SITE(88064)); t128738; });
(void)({ const Value t128739 = TX(788); set(a2_62229, NM(171), t128739, SITE(88065)); t128739; });
{ Value i_62230 = ({ const Value t128741 = S37_62228; ({ const Value t128742[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t128741, NM(1090), SITE(88066), t128742, uint32_t(3)); }); });
for (; truthy(({ const double t128743 = num(i_62230); i_62230 = Value((t128743 - 1.0)); t128743; })); ) {
{
Value q2_62231 = ({ const Value t128744 = self; ({ const Value t128745[] = {S37_62228}; invoke(t128744, NM(1005), SITE(88067), t128745, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128746 = a2_62229; ({ const Value t128747[] = {get(q2_62231, NM(7), SITE(88068)), get(q2_62231, NM(139), SITE(88069)), made(SHAPE(1623), {Value(true), Value(true)})}; invoke(t128746, NM(1089), SITE(88070), t128747, uint32_t(3)); }); })});
(void)({ const Value t128748 = ({ 0.0; undefined; }); set(a2_62229, NM(58), t128748, SITE(88071)); t128748; });
(void)({ const double t128749 = 0.0; set(a2_62229, NM(496), Value(t128749), SITE(88072)); t128749; });
{ Value n3_62232 = ({ const Value t128751 = S37_62228; ({ const Value t128752[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t128751, NM(1090), SITE(88073), t128752, uint32_t(3)); }); });
for (; truthy(({ const double t128753 = num(n3_62232); n3_62232 = Value((t128753 - 1.0)); t128753; })); ) {
{
(void)(co_await Each{({ const Value t128754 = a2_62229; ({ const Value t128755[] = {TX(216), ({ const Value t128756 = S37_62228; ({ const Value t128757[] = {Value(1.0), Value(2.0)}; invoke(t128756, NM(146), SITE(88074), t128757, uint32_t(2)); }); })}; invoke(t128754, NM(1093), SITE(88075), t128755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128758 = a2_62229; ({ const Value t128759[] = {TX(828), ({ const Value t128760 = S37_62228; ({ const Value t128761[] = {Value(0.8), Value(1.6)}; invoke(t128760, NM(146), SITE(88076), t128761, uint32_t(2)); }); })}; invoke(t128758, NM(1093), SITE(88077), t128759, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t128762 = TX(980); set(a2_62229, NM(58), t128762, SITE(88078)); t128762; });
{ Value i_62233 = ({ const Value t128764 = S37_62228; ({ const Value t128765[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t128764, NM(1090), SITE(88079), t128765, uint32_t(3)); }); });
for (; truthy(({ const double t128766 = num(i_62233); i_62233 = Value((t128766 - 1.0)); t128766; })); ) {
{
Value q2_62234 = ({ const Value t128767 = self; ({ const Value t128768[] = {S37_62228}; invoke(t128767, NM(1005), SITE(88080), t128768, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128769 = a2_62229; ({ const Value t128770[] = {get(q2_62234, NM(7), SITE(88081)), get(q2_62234, NM(139), SITE(88082)), made(SHAPE(1624), {Value(true), Value(0.8)})}; invoke(t128769, NM(1089), SITE(88083), t128770, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128771 = a2_62229; ({ const Value t128772[] = {TX(205), ({ const Value t128773 = S37_62228; ({ const Value t128774[] = {Value(4.0), Value(9.0)}; invoke(t128773, NM(146), SITE(88084), t128774, uint32_t(2)); }); }), made(SHAPE(169), {TX(980)})}; invoke(t128771, NM(1093), SITE(88085), t128772, uint32_t(3)); }); })});
}
} }
(void)({ const Value t128775 = ({ 0.0; undefined; }); set(a2_62229, NM(58), t128775, SITE(88086)); t128775; });
}
}
(void)(co_await Each{({ const Value t128776 = a2_62229; ({ const Value t128777[] = {get(get(self, NM(254), SITE(88087)), NM(110), SITE(88088)), add(get(G.IN_1512, NM(694), SITE(88089)), Value(0.1)), made(SHAPE(1622), {Value(true)})}; invoke(t128776, NM(1089), SITE(88090), t128777, uint32_t(3)); }); })});
(void)({ const bool t128778 = true; set(a2_62229, NM(1097), Value(t128778), SITE(88091)); t128778; });
}
} }
co_return undefined;
}
Value w9582(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9582(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40053
Value w9607(const Call& c) { (void)c;     Value v_62415 = c[0]; 
return Value((num(v_62415) * 0.8));
}
// function 41077
Value w9694(const Call& c) { (void)c;   const Value K2_62807 = c.fn->held_()[0]; const Value g_62809 = c.fn->held_()[1]; const Value z_62810 = c.fn->held_()[2];   
return ({ const Value t130719 = K2_62807; ({ const Value t130720[] = {g_62809, z_62810}; invoke(t130719, NM(1582), SITE(89501), t130720, uint32_t(2)); }); });
}
// function 41492
Value w9712(const Call& c) { (void)c;   const Value S37_62866 = c.fn->held_()[0]; const Value v_62872 = c.fn->held_()[1];  Value c2_62882 = c[0]; 
return ({ const Value t130917 = Value(function(w9713, "", 0, {S37_62866, c2_62882, v_62872}, 0)); call(t130917, undefined, nullptr, uint32_t(0)); });
}
// function 46192
static Sleeper g9813(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63159 = c[0]; 
Value a2_63160 = ({ const Value t132699 = S37_63159; ({ const Value t132700[] = {TX(1035), TX(13)}; invoke(t132699, NM(1091), SITE(90929), t132700, uint32_t(2)); }); }); Value b_63161 = ({ const Value t132701 = S37_63159; ({ const Value t132702[] = {TX(1035), TX(9)}; invoke(t132701, NM(1091), SITE(90930), t132702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t132703 = S37_63159; ({ const Value t132704[] = {({ const Value t132705 = a2_63160; ({ const Value t132706[] = {Value((num(get(S37_63159, NM(7), SITE(90931))) - 0.5)), get(S37_63159, NM(139), SITE(90932)), made(SHAPE(322), {Value(function(w9814, "stop", 0, {}, 2))})}; invoke(t132705, NM(1089), SITE(90933), t132706, uint32_t(3)); }); }), ({ const Value t132707 = b_63161; ({ const Value t132708[] = {add(get(S37_63159, NM(7), SITE(90934)), Value(0.5)), get(S37_63159, NM(139), SITE(90935))}; invoke(t132707, NM(1089), SITE(90936), t132708, uint32_t(2)); }); })}; invoke(t132703, NM(300), SITE(90937), t132704, uint32_t(2)); }); })});
Value j_63162 = get(get(S37_63159, NM(586), SITE(90938)), NM(79), SITE(90939));
(void)(co_await Each{({ const Value t132709 = S37_63159; ({ const Value t132710[] = {({ const Value t132711 = a2_63160; ({ const Value t132712[] = {(equal(j_63162, TX(79)) ? TX(1384) : ({ const Value t132713 = S37_63159; ({ const Value t132714[] = {TX(1468), TX(1473), TX(1317)}; invoke(t132713, NM(1090), SITE(90940), t132714, uint32_t(3)); }); })), Value(2.0)}; invoke(t132711, NM(1093), SITE(90941), t132712, uint32_t(2)); }); }), ({ const Value t132715 = b_63161; ({ const Value t132716[] = {(equal(j_63162, TX(79)) ? TX(1384) : TX(1468)), Value(2.0)}; invoke(t132715, NM(1093), SITE(90942), t132716, uint32_t(2)); }); })}; invoke(t132709, NM(300), SITE(90943), t132710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132717[] = {S37_63159, a2_63160, b_63161, ({ const Value t132718 = S37_63159; ({ const Value t132719[] = {Value(10.0), Value(26.0)}; invoke(t132718, NM(146), SITE(90944), t132719, uint32_t(2)); }); })}; call(G.chat_7138, undefined, t132717, uint32_t(4)); })});
(void)(co_await Each{({ const Value t132720 = S37_63159; ({ const Value t132721[] = {({ const Value t132722 = a2_63160; ({ const Value t132723[] = {TX(1317), Value(1.4)}; invoke(t132722, NM(1093), SITE(90945), t132723, uint32_t(2)); }); }), ({ const Value t132724 = b_63161; ({ const Value t132725[] = {TX(1317), Value(1.4)}; invoke(t132724, NM(1093), SITE(90946), t132725, uint32_t(2)); }); })}; invoke(t132720, NM(300), SITE(90947), t132721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132726 = S37_63159; ({ const Value t132727[] = {({ const Value t132728 = a2_63160; ({ const Value t132729[] = {Value(1.0)}; invoke(t132728, NM(590), SITE(90948), t132729, uint32_t(1)); }); }), ({ const Value t132730 = b_63161; ({ const Value t132731[] = {Value((-1.0))}; invoke(t132730, NM(590), SITE(90949), t132731, uint32_t(1)); }); })}; invoke(t132726, NM(300), SITE(90950), t132727, uint32_t(2)); }); })});
co_return undefined;
}
Value w9813(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9813(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 47613
Value w9900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63445 = c[0]; 
return Value(less(({ const Value t134013 = self; invoke(t134013, NM(158), SITE(91938), nullptr, uint32_t(0)); }), q2_63445, 0));
}
// all 47749
static Sleeper g9917(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_63510 = restArgs(c, 0); 
Value l_63511 = ({ const Value t134242 = gens_63510; ({ const Value t134243[] = {Value(function(w9918, "", 1, {self}, 2))}; invoke(t134242, NM(16), SITE(92112), t134243, uint32_t(1)); }); });
while (truthy(({ const Value t134244 = l_63511; ({ const Value t134245[] = {Value(function(w9919, "", 1, {}, 2))}; invoke(t134244, NM(56), SITE(92113), t134245, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w9917(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9917(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 48011
Value w9951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_63610 = c[0]; Value spot6_63611 = c[1]; 
Value S37_63612 = ({ const Value t134675[] = {self, p_63610, spot6_63611}; construct(G.Scene_1660, t134675, uint32_t(3)); });
(void)({ const Value t134676 = self; ({ const Value t134677[] = {S37_63612, ({ const Value t134678 = p_63610; ({ const Value t134679[] = {S37_63612}; invoke(t134678, NM(1065), SITE(92537), t134679, uint32_t(1)); }); })}; invoke(t134676, NM(362), SITE(92538), t134677, uint32_t(2)); }); });
return S37_63612;
}
// glider 49027
Value w10123(const Call& c) { (void)c;     Value c2_64478 = c[0]; Value x_64479 = c[1]; Value y_64480 = c[2]; Value m3_64481 = c[3]; Value d_64482 = c[4]; Value o_64483 = c[5]; 
double k_64484 = Jmax(num(m3_64481), 0.55);
(void)({ const Value t136316 = ({ const Value t136314 = o_64483; ({ const Value t136315[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t136314, NM(194), SITE(93769), t136315, uint32_t(1)); }); }); set(c2_64478, NM(27), t136316, SITE(93770)); t136316; });
(void)({ const Value t136317 = get(o_64483, NM(269), SITE(93771)); set(c2_64478, NM(179), t136317, SITE(93772)); t136317; });
(void)({ const double t136318 = 0.7; set(c2_64478, NM(183), Value(t136318), SITE(93773)); t136318; });
(void)({ const Value t136319 = c2_64478; invoke(t136319, NM(35), SITE(93774), nullptr, uint32_t(0)); });
(void)({ const Value t136320 = c2_64478; ({ const Value t136321[] = {x_64479, y_64480}; invoke(t136320, NM(201), SITE(93775), t136321, uint32_t(2)); }); });
(void)({ const Value t136322 = c2_64478; ({ const Value t136323[] = {Value((num(d_64482) * k_64484)), Value(k_64484)}; invoke(t136322, NM(176), SITE(93776), t136323, uint32_t(2)); }); });
(void)({ const Value t136324 = c2_64478; invoke(t136324, NM(180), SITE(93777), nullptr, uint32_t(0)); });
(void)({ const Value t136325 = c2_64478; ({ const Value t136326[] = {Value(3.2), Value(0.0)}; invoke(t136325, NM(187), SITE(93778), t136326, uint32_t(2)); }); });
(void)({ const Value t136327 = c2_64478; ({ const Value t136328[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t136327, NM(243), SITE(93779), t136328, uint32_t(4)); }); });
(void)({ const Value t136329 = c2_64478; ({ const Value t136330[] = {Value((-3.6)), Value((-0.1))}; invoke(t136329, NM(186), SITE(93780), t136330, uint32_t(2)); }); });
(void)({ const Value t136331 = c2_64478; ({ const Value t136332[] = {Value((-4.0)), Value((-1.3))}; invoke(t136331, NM(186), SITE(93781), t136332, uint32_t(2)); }); });
(void)({ const Value t136333 = c2_64478; ({ const Value t136334[] = {Value((-3.3)), Value((-1.3))}; invoke(t136333, NM(186), SITE(93782), t136334, uint32_t(2)); }); });
(void)({ const Value t136335 = c2_64478; ({ const Value t136336[] = {Value((-2.9)), Value(0.1)}; invoke(t136335, NM(186), SITE(93783), t136336, uint32_t(2)); }); });
(void)({ const Value t136337 = c2_64478; ({ const Value t136338[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t136337, NM(243), SITE(93784), t136338, uint32_t(4)); }); });
(void)({ const Value t136339 = c2_64478; invoke(t136339, NM(182), SITE(93785), nullptr, uint32_t(0)); });
(void)({ const Value t136340 = c2_64478; invoke(t136340, NM(180), SITE(93786), nullptr, uint32_t(0)); });
double w_64485 = (2.0 + (7.0 * num(({ const Value t136341 = get(o_64483, NM(391), SITE(93787)); truthy(t136341) ? t136341 : Value(0.15); }))));
(void)({ const Value t136342 = c2_64478; ({ const Value t136343[] = {Value(0.9), Value((-0.3))}; invoke(t136342, NM(187), SITE(93788), t136343, uint32_t(2)); }); });
(void)({ const Value t136344 = c2_64478; ({ const Value t136345[] = {Value((0.6 - (w_64485 * 0.15))), Value(((-0.3) - (w_64485 * 0.35)))}; invoke(t136344, NM(186), SITE(93789), t136345, uint32_t(2)); }); });
(void)({ const Value t136346 = c2_64478; ({ const Value t136347[] = {Value(0.0), Value((-0.2))}; invoke(t136346, NM(186), SITE(93790), t136347, uint32_t(2)); }); });
(void)({ const Value t136348 = c2_64478; ({ const Value t136349[] = {Value((0.2 + (w_64485 * 0.1))), Value((w_64485 * 0.28))}; invoke(t136348, NM(186), SITE(93791), t136349, uint32_t(2)); }); });
(void)({ const Value t136350 = c2_64478; invoke(t136350, NM(185), SITE(93792), nullptr, uint32_t(0)); });
(void)({ const Value t136351 = c2_64478; invoke(t136351, NM(182), SITE(93793), nullptr, uint32_t(0)); });
(void)({ const Value t136352 = c2_64478; invoke(t136352, NM(40), SITE(93794), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 50046
Value w10142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_64599 = c[0]; 
(void)({ const Value t136803 = w_64599; set(self, NM(4), t136803, SITE(94094)); t136803; });
(void)({ const Value t136804 = null; set(self, NM(153), t136804, SITE(94095)); t136804; });
(void)({ const double t136805 = 0.0; set(self, NM(78), Value(t136805), SITE(94096)); t136805; });
(void)({ const double t136806 = 0.0; set(self, NM(188), Value(t136806), SITE(94097)); t136806; });
(void)({ const Value t136807 = construct(global(NM(439), SITE(94098)), nullptr, uint32_t(0)); set(self, NM(975), t136807, SITE(94099)); t136807; });
(void)({ const Value t136808 = construct(global(NM(439), SITE(94100)), nullptr, uint32_t(0)); set(self, NM(1033), t136808, SITE(94101)); t136808; });
(void)({ const Value t136809 = construct(global(NM(439), SITE(94102)), nullptr, uint32_t(0)); set(self, NM(983), t136809, SITE(94103)); t136809; });
(void)({ const double t136810 = 0.0; set(self, NM(1558), Value(t136810), SITE(94104)); t136810; });
(void)({ const double t136811 = 0.0; set(self, NM(224), Value(t136811), SITE(94105)); t136811; });
return self;
}
// function 51514
Value w10387(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_65531 = num(c.fn->held_()[0]); const Value W9_65526 = c.fn->held_()[1]; const Value s2_65530 = c.fn->held_()[2]; const Value ph_65528 = c.fn->held_()[3]; const Value bow4_65532 = c.fn->held_()[4]; const Value tilt2_65533 = c.fn->held_()[5]; const Value steps3_65534 = c.fn->held_()[6];  Value x_65535 = c[0]; Value y_65536 = c[1]; 
double u_65537 = ({ double t138505 = (num(x_65535) - mid5_65531); (t138505 / (num(W9_65526) * 0.5)); }); Value m3_65538 = ({ const Value t138506[] = {add(Value((num(x_65535) * 0.22)), s2_65530), Value(({ double t138507 = (num(y_65536) * 0.3); (t138507 + (num(ph_65528) * 0.01)); }))}; call(G.fb_1746, undefined, t138506, uint32_t(2)); }); Value n3_65539 = ({ const Value t138508[] = {({ Value t138509 = add(Value((num(x_65535) * 0.9)), s2_65530); add(t138509, Value((0.2 * num(m3_65538)))); }), Value((num(y_65536) * 1.1))}; call(G.fb_1746, undefined, t138508, uint32_t(2)); }); Value f3_65540 = ({ const Value t138510[] = {Value(({ double t138511 = (num(x_65535) * 2.6); (t138511 + (0.3 * num(n3_65539))); })), add(Value((num(y_65536) * 2.2)), s2_65530)}; call(G.fb_1746, undefined, t138510, uint32_t(2)); }); Value e_65541 = ({ const Value t138512[] = {Value((num(x_65535) * 6.5)), add(Value((num(y_65536) * 4.0)), s2_65530)}; call(G.fb_1746, undefined, t138512, uint32_t(2)); }); double base11_65542 = ({ double t138514 = ({ double t138513 = (0.44 - (num(bow4_65532) * Jpow(std::fabs(u_65537), 1.7))); (t138513 + (num(tilt2_65533) * u_65537)); }); (t138514 + (0.05 * num(m3_65538))); }); double rag_65543 = ({ double t138519 = ({ double t138516 = ({ double t138515 = (0.044 * num(n3_65539)); (t138515 + (0.04 * num(f3_65540))); }); (t138516 + (0.008 * num(e_65541))); }); (t138519 * (1.0 + (1.1 * num(({ const Value t138517[] = {Value((0.5 + (1.6 * num(({ const Value t138518[] = {add(Value((num(x_65535) * 0.35)), s2_65530), Value(3.3)}; call(G.fb_1746, undefined, t138518, uint32_t(2)); })))))}; call(G.clamp4_260, undefined, t138517, uint32_t(1)); }))))); }); double d_65544 = ((num(y_65536) - base11_65542) - rag_65543); Value t_65545 = ({ const Value t138520[] = {Value(((num(y_65536) - base11_65542) / Jmax(0.1, (0.92 - base11_65542))))}; call(G.clamp4_260, undefined, t138520, uint32_t(1)); }); double w_65546 = ({ double t138522 = ({ double t138521 = (((num(steps3_65534) * M_PI) * 2.0) * Jpow(num(t_65545), 0.8)); (t138521 + (1.8 * num(m3_65538))); }); (t138522 + (0.8 * num(n3_65539))); }); double step5_65547 = (0.5 + (0.5 * std::sin(w_65546)));
(void)(G.A_1748 = Value((({ Value t138526 = ({ const Value t138523[] = {Value(d_65544), Value((-0.03)), Value(0.06)}; call(G.ease_263, undefined, t138523, uint32_t(3)); }); (num(t138526) * (1.0 - num(({ const Value t138524[] = {({ Value t138525 = add(y_65536, Value((0.1 * num(m3_65538)))); add(t138525, Value((0.05 * num(n3_65539)))); }), Value(0.62), Value(0.98)}; call(G.ease_263, undefined, t138524, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_65547)))));
(void)(G.A_1748 = Value(({ Value t138532 = G.A_1748; Jmax(num(t138532), ({ double t138531 = ({ double t138529 = (0.3 * num(({ const Value t138527[] = {Value(d_65544), Value((-0.16)), Value(0.02)}; call(G.ease_263, undefined, t138527, uint32_t(3)); }))); (t138529 * num(({ const Value t138528[] = {Value((0.4 + (1.6 * num(f3_65540))))}; call(G.clamp4_260, undefined, t138528, uint32_t(1)); }))); }); (t138531 * (1.0 - num(({ const Value t138530[] = {y_65536, Value(0.5), Value(0.9)}; call(G.ease_263, undefined, t138530, uint32_t(3)); })))); })); })));
(void)(G.H2_1749 = Value(({ double t138534 = ({ double t138533 = ((0.055 * step5_65547) * (1.0 - (0.5 * num(t_65545)))); (t138533 + (0.02 * num(n3_65539))); }); (t138534 + (0.012 * num(f3_65540))); })));
(void)(G.O_1750 = ({ const Value t138535[] = {Value(({ double t138539 = (({ double t138538 = (1.05 - (0.8 * num(({ const Value t138536[] = {t_65545, Value(0.06), Value(0.4)}; call(G.ease_263, undefined, t138536, uint32_t(3)); })))); (t138538 + (0.5 * num(({ const Value t138537[] = {t_65545, Value(0.5), Value(1.0)}; call(G.ease_263, undefined, t138537, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_65547))); (t138539 + (0.12 * num(n3_65539))); }))}; call(G.clamp4_260, undefined, t138535, uint32_t(1)); }));
return undefined;
}
// relight 52612
static Sleeper g10459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t139413(({ Arr* t139414 = array(1); spread(t139414, ({ const Value t139415 = get(self, NM(418), SITE(95356)); invoke(t139415, NM(1374), SITE(95357), nullptr, uint32_t(0)); })); Value{t139414}; })); t139413.next();) { Value q2_66081 = t139413.now();
{
if ((((!truthy(get(q2_66081, NM(126), SITE(95358))) || !truthy(get(q2_66081, NM(866), SITE(95359)))) || ({ Value t139416 = get(q2_66081, NM(3094), SITE(95360)); !equal(t139416, get(self, NM(146), SITE(95361))); })) || !truthy(get(q2_66081, NM(242), SITE(95362))))) {
continue;
}
(void)({ const Value t139417 = made(SHAPE(1732), {q2_66081, Value(0.0)}); set(self, NM(3085), t139417, SITE(95363)); t139417; });
(void)({ const Value t139418 = self; ({ const Value t139419[] = {q2_66081}; invoke(t139418, NM(269), SITE(95364), t139419, uint32_t(1)); }); });
Value h4_66082 = get(self, NM(1825), SITE(95365)); Value now4_66083 = ({ Arr* t139420 = array(6); spread(t139420, ({ const Value t139421 = get(self, NM(3088), SITE(95366)); ({ const Value t139422[] = {Value(function(w10460, "", 2, {}, 2))}; invoke(t139421, NM(53), SITE(95367), t139422, uint32_t(1)); }); })); t139420->push(Value((90.0 * num(get(h4_66082, NM(1203), SITE(95368)))))); t139420->push(Value((90.0 * num(get(h4_66082, NM(1204), SITE(95369)))))); t139420->push(Value((90.0 * num(get(h4_66082, NM(1205), SITE(95370)))))); t139420->push(Value((200.0 * num(get(h4_66082, NM(828), SITE(95371)))))); t139420->push(Value((200.0 * num(get(h4_66082, NM(1206), SITE(95372)))))); Value{t139420}; });
Value u_66084 = ({ const Value t139423 = self; ({ const Value t139424[] = {q2_66081, Value(true)}; invoke(t139423, NM(408), SITE(95373), t139424, uint32_t(2)); }); });
if (truthy(({ const Value t139430 = ({ const Value t139427 = ({ const Value t139426 = get(q2_66081, NM(3096), SITE(95374)); !truthy(t139426) ? t139426 : Value(({ Value t139425 = get(get(q2_66081, NM(3096), SITE(95375)), NM(329), SITE(95376)); equal(t139425, get(q2_66081, NM(126), SITE(95377))); })); }); !truthy(t139427) ? t139427 : Value((std::fabs((num(u_66084) - num(get(q2_66081, NM(578), SITE(95378))))) < 0.02)); }); !truthy(t139430) ? t139430 : ({ const Value t139428 = now4_66083; ({ const Value t139429[] = {Value(function(w10461, "", 2, {q2_66081}, 2))}; invoke(t139428, NM(331), SITE(95379), t139429, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t139431 = null; set(self, NM(3085), t139431, SITE(95380)); t139431; });
continue;
}
}
(void)({ const Value t139432 = now4_66083; set(q2_66081, NM(3096), t139432, SITE(95381)); t139432; });
(void)({ const Value t139433 = get(q2_66081, NM(126), SITE(95382)); set(now4_66083, NM(329), t139433, SITE(95383)); t139433; });
Value img_66085 = ({ const Value t139434 = self; ({ const Value t139435[] = {q2_66081}; invoke(t139434, NM(890), SITE(95384), t139435, uint32_t(1)); }); });
if (truthy(img_66085)) {
{
(void)({ const Value t139436[] = {get(q2_66081, NM(126), SITE(95385)), get(q2_66081, NM(127), SITE(95386)), u_66084, get(img_66085, NM(596), SITE(95387)), get(self, NM(3088), SITE(95388)), get(self, NM(1825), SITE(95389)), Value(0.0), Value(({ Value t139437 = get(q2_66081, NM(821), SITE(95390)); (num(t139437) * num(get(q2_66081, NM(1215), SITE(95391)))); }))}; call(G.tint3_7175, undefined, t139436, uint32_t(8)); });
(void)({ const Value t139438 = self; ({ const Value t139439[] = {q2_66081, made(SHAPE(1733), {q2_66081, img_66085, get(get(self, NM(3085), SITE(95392)), NM(146), SITE(95393)), u_66084})}; invoke(t139438, NM(594), SITE(95394), t139439, uint32_t(2)); }); });
}
}
(void)({ const Value t139440 = null; set(self, NM(3085), t139440, SITE(95395)); t139440; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w10459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g10459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// barrel 54268
Value w10554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_66565 = c[0]; Value col_66566 = c[1]; Value y_66567 = c[2]; Value t141130 = c[3]; if (t141130.undef()) t141130 = Value(0.0); Value lid6_66568 = t141130; 
(void)({ const Value t141131 = col_66566; set(c2_66565, NM(27), t141131, SITE(96947)); t141131; });
(void)({ const Value t141132 = c2_66565; invoke(t141132, NM(180), SITE(96948), nullptr, uint32_t(0)); });
(void)({ const Value t141133 = c2_66565; ({ const Value t141134[] = {Value((-0.24)), add(y_66567, Value(0.06))}; invoke(t141133, NM(187), SITE(96949), t141134, uint32_t(2)); }); });
(void)({ const Value t141135 = c2_66565; ({ const Value t141136[] = {Value((-0.31)), add(y_66567, Value(1.0))}; invoke(t141135, NM(186), SITE(96950), t141136, uint32_t(2)); }); });
(void)({ const Value t141137 = c2_66565; ({ const Value t141138[] = {Value(0.31), add(y_66567, Value(1.0))}; invoke(t141137, NM(186), SITE(96951), t141138, uint32_t(2)); }); });
(void)({ const Value t141139 = c2_66565; ({ const Value t141140[] = {Value(0.24), add(y_66567, Value(0.06))}; invoke(t141139, NM(186), SITE(96952), t141140, uint32_t(2)); }); });
(void)({ const Value t141141 = c2_66565; invoke(t141141, NM(185), SITE(96953), nullptr, uint32_t(0)); });
(void)({ const Value t141142 = c2_66565; invoke(t141142, NM(182), SITE(96954), nullptr, uint32_t(0)); });
(void)({ const Value t141143 = c2_66565; invoke(t141143, NM(184), SITE(96955), nullptr, uint32_t(0)); });
(void)({ const Value t141144 = c2_66565; invoke(t141144, NM(35), SITE(96956), nullptr, uint32_t(0)); });
(void)({ const Value t141145 = c2_66565; ({ const Value t141146[] = {Value((-0.33)), add(y_66567, Value(1.0))}; invoke(t141145, NM(201), SITE(96957), t141146, uint32_t(2)); }); });
(void)({ const Value t141147 = c2_66565; ({ const Value t141148[] = {Value((num(lid6_66568) * 1.9))}; invoke(t141147, NM(629), SITE(96958), t141148, uint32_t(1)); }); });
(void)({ const Value t141149 = c2_66565; ({ const Value t141150[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t141149, NM(46), SITE(96959), t141150, uint32_t(4)); }); });
(void)({ const Value t141151 = c2_66565; invoke(t141151, NM(40), SITE(96960), nullptr, uint32_t(0)); });
(void)({ const Value t141152 = c2_66565; invoke(t141152, NM(180), SITE(96961), nullptr, uint32_t(0)); });
(void)({ const Value t141153 = c2_66565; ({ const Value t141154[] = {Value((-0.2)), add(y_66567, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_1862)}; invoke(t141153, NM(196), SITE(96962), t141154, uint32_t(5)); }); });
(void)({ const Value t141155 = c2_66565; invoke(t141155, NM(182), SITE(96963), nullptr, uint32_t(0)); });
(void)({ const Value t141156 = c2_66565; invoke(t141156, NM(184), SITE(96964), nullptr, uint32_t(0)); });
return undefined;
}
// front 55629
Value w10662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67406 = c[0]; Value A3_67407 = c[1]; 
(void)({ const Value t143224 = self; ({ const Value t143225[] = {K2_67406}; invoke(t143224, NM(122), SITE(98676), t143225, uint32_t(1)); }); });
if (((({ Value t143226 = get(get(K2_67406, NM(152), SITE(98677)), NM(57), SITE(98678)); !equal(t143226, ({ 0.0; undefined; })); }) && !truthy(get(get(K2_67406, NM(151), SITE(98679)), NM(491), SITE(98680)))) && less(get(get(K2_67406, NM(151), SITE(98681)), NM(134), SITE(98682)), Value(0.03), 1))) {
{
Value g_67429 = ({ const Value t143227 = self; ({ const Value t143228[] = {made(SHAPE(1755), {Value(true), get(get(K2_67406, NM(152), SITE(98683)), NM(57), SITE(98684))})}; invoke(t143227, NM(296), SITE(98685), t143228, uint32_t(1)); }); });
if (truthy(({ Value t143230; t143230 = ({ const Value t143231 = g_67429; if (t143231.none()) goto L143229; get(t143231, NM(4), SITE(98686)); }); L143229: t143230; }))) {
{
const Value t143232 = K2_67406; needObject(t143232); Value c3_67430 = get(t143232, NM(160), SITE(98687)); Value H6_67431 = get(get(self, NM(4), SITE(98688)), NM(42), SITE(98689));
(void)({ const Value t143233 = c3_67430; invoke(t143233, NM(35), SITE(98690), nullptr, uint32_t(0)); });
(void)({ const Value t143234 = c3_67430; ({ const Value t143235[] = {get(A3_67407, NM(1248), SITE(98691)), get(A3_67407, NM(1606), SITE(98692))}; invoke(t143234, NM(201), SITE(98693), t143235, uint32_t(2)); }); });
(void)({ const Value t143236 = c3_67430; ({ const Value t143237[] = {Value((-std::atan((({ Value t143240 = ({ const Value t143238[] = {add(get(K2_67406, NM(1023), SITE(98694)), Value(1.3))}; call(H6_67431, undefined, t143238, uint32_t(1)); }); (num(t143240) - num(({ const Value t143239[] = {Value((num(get(K2_67406, NM(1023), SITE(98695))) - 1.3))}; call(H6_67431, undefined, t143239, uint32_t(1)); }))); }) / 2.6))))}; invoke(t143236, NM(629), SITE(98696), t143237, uint32_t(1)); }); });
(void)({ const Value t143241 = get(self, NM(604), SITE(98697)); ({ const Value t143242[] = {K2_67406, get(g_67429, NM(4), SITE(98698)), get(A3_67407, NM(1023), SITE(98699)), Value((0.5 + (0.5 * std::sin(({ Value t143245 = ({ const Value t143243 = get(self, NM(604), SITE(98700)); ({ const Value t143244[] = {get(K2_67406, NM(151), SITE(98701))}; invoke(t143243, NM(1000), SITE(98702), t143244, uint32_t(1)); }); }); (num(t143245) * G.TAU28_1871); }))))), ({ const Value t143246[] = {get(get(K2_67406, NM(151), SITE(98703)), NM(134), SITE(98704)), Value(0.03), Value(0.1)}; call(G.ease_263, undefined, t143246, uint32_t(3)); })}; invoke(t143241, NM(3149), SITE(98705), t143242, uint32_t(5)); }); });
(void)({ const Value t143247 = c3_67430; invoke(t143247, NM(40), SITE(98706), nullptr, uint32_t(0)); });
}
}
}
}
const Value t143248 = K2_67406; needObject(t143248); Value c2_67408 = get(t143248, NM(160), SITE(98707)); Value box11_67409 = get(t143248, NM(113), SITE(98708)); Value t143249 = get(t143248, NM(4), SITE(98709)); if (t143249.undef()) t143249 = get(box11_67409, NM(4), SITE(98710)); Value w_67410 = t143249; Value right2_67411 = get(t143248, NM(327), SITE(98711)); Value css12_67412 = get(t143248, NM(263), SITE(98712)); Value mixc17_67413 = get(t143248, NM(264), SITE(98713)); Value L5_67414 = get(t143248, NM(192), SITE(98714)); Value here3_67415 = get(t143248, NM(151), SITE(98715)); Value f3_67416 = get(t143248, NM(202), SITE(98716)); Value dz_67417 = get(t143248, NM(314), SITE(98717)); Value time_67418 = get(t143248, NM(154), SITE(98718)); Value WHITE36_67419 = get(t143248, NM(1187), SITE(98719)); Value LAMP10_67420 = get(t143248, NM(1406), SITE(98720)); Value PX_67421 = get(t143248, NM(323), SITE(98721)); Value PY_67422 = get(t143248, NM(324), SITE(98722)); Value world_67423 = get(t143248, NM(150), SITE(98723)); Value bot_67424 = get(t143248, NM(321), SITE(98724)); Value yh_67425 = get(t143248, NM(814), SITE(98725)); Value h4_67426 = get(box11_67409, NM(203), SITE(98726)); Value W_2_67427 = get(box11_67409, NM(4), SITE(98727));
(void)({ w_67410; undefined; });
(void)({ const Value t143250 = self; ({ const Value t143251[] = {K2_67406, A3_67407}; invoke(t143250, NM(3160), SITE(98728), t143251, uint32_t(2)); }); });
Value V5_67428 = get(here3_67415, NM(205), SITE(98729));
if ((less(V5_67428, Value(1500.0), 0) && !truthy(get(here3_67415, NM(491), SITE(98730))))) {
{
Value k_67432 = ({ const Value t143252[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_67428)))))}; call(G.clamp4_260, undefined, t143252, uint32_t(1)); }); Value col_67433 = get(L5_67414, NM(303), SITE(98731));
Value g_67434 = ({ const Value t143253 = c2_67408; ({ const Value t143254[] = {get(box11_67409, NM(7), SITE(98732)), Value(0.0), right2_67411, Value(0.0)}; invoke(t143253, NM(295), SITE(98733), t143254, uint32_t(4)); }); });
Value near14_67435 = ({ const Value t143255[] = {Value((({ Value t143256 = get(A3_67407, NM(1248), SITE(98734)); (num(t143256) - num(get(box11_67409, NM(7), SITE(98735)))); }) / num(W_2_67427))), Value(0.1), Value(0.9)}; call(G.clamp4_260, undefined, t143255, uint32_t(3)); });
(void)({ const Value t143257 = g_67434; ({ const Value t143258[] = {Value(0.0), ({ const Value t143259[] = {col_67433, Value((0.62 * num(k_67432)))}; call(css12_67412, undefined, t143259, uint32_t(2)); })}; invoke(t143257, NM(45), SITE(98736), t143258, uint32_t(2)); }); });
(void)({ const Value t143260 = g_67434; ({ const Value t143261[] = {Value(Jmax(0.0, (num(near14_67435) - 0.22))), ({ const Value t143262[] = {col_67433, Value((0.3 * num(k_67432)))}; call(css12_67412, undefined, t143262, uint32_t(2)); })}; invoke(t143260, NM(45), SITE(98737), t143261, uint32_t(2)); }); });
(void)({ const Value t143263 = g_67434; ({ const Value t143264[] = {near14_67435, ({ const Value t143265[] = {col_67433, Value((0.16 * num(k_67432)))}; call(css12_67412, undefined, t143265, uint32_t(2)); })}; invoke(t143263, NM(45), SITE(98738), t143264, uint32_t(2)); }); });
(void)({ const Value t143266 = g_67434; ({ const Value t143267[] = {Value(Jmin(1.0, num(add(near14_67435, Value(0.28))))), ({ const Value t143268[] = {col_67433, Value((0.36 * num(k_67432)))}; call(css12_67412, undefined, t143268, uint32_t(2)); })}; invoke(t143266, NM(45), SITE(98739), t143267, uint32_t(2)); }); });
(void)({ const Value t143269 = g_67434; ({ const Value t143270[] = {Value(1.0), ({ const Value t143271[] = {col_67433, Value((0.74 * num(k_67432)))}; call(css12_67412, undefined, t143271, uint32_t(2)); })}; invoke(t143269, NM(45), SITE(98740), t143270, uint32_t(2)); }); });
(void)({ const Value t143272 = g_67434; set(c2_67408, NM(27), t143272, SITE(98741)); t143272; });
(void)({ const Value t143273 = c2_67408; ({ const Value t143274[] = {get(box11_67409, NM(7), SITE(98742)), get(box11_67409, NM(8), SITE(98743)), W_2_67427, h4_67426}; invoke(t143273, NM(46), SITE(98744), t143274, uint32_t(4)); }); });
if (less(get(here3_67415, NM(857), SITE(98745)), Value(0.05), 1)) {
{
Value y_67436 = ({ const Value t143275 = get(K2_67406, NM(321), SITE(98746)); !t143275.none() ? t143275 : add(get(box11_67409, NM(8), SITE(98747)), h4_67426); }); Value y02_67437 = ({ const Value t143276[] = {get(here3_67415, NM(42), SITE(98748)), Value(27.5)}; call(PY_67422, undefined, t143276, uint32_t(2)); });
(void)({ const Value t143280 = ({ const Value t143277[] = {({ const Value t143278 = L5_67414; ({ const Value t143279[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t143278, NM(297), SITE(98749), t143279, uint32_t(1)); }); }), Value((0.34 * num(get(here3_67415, NM(857), SITE(98750)))))}; call(css12_67412, undefined, t143277, uint32_t(2)); }); set(c2_67408, NM(27), t143280, SITE(98751)); t143280; });
(void)({ const Value t143281 = c2_67408; ({ const Value t143282[] = {get(box11_67409, NM(7), SITE(98752)), y02_67437, W_2_67427, Value(Jmax(0.0, (num(add(get(box11_67409, NM(8), SITE(98753)), h4_67426)) - num(y02_67437))))}; invoke(t143281, NM(46), SITE(98754), t143282, uint32_t(4)); }); });
(void)({ y_67436; undefined; });
}
}
if ((less(get(here3_67415, NM(1209), SITE(98755)), Value(0.2), 1) || less(get(here3_67415, NM(210), SITE(98756)), Value(0.1), 1))) {
{
Value lump2_67438 = (less(get(here3_67415, NM(210), SITE(98759)), Value(0.1), 1) ? get(here3_67415, NM(210), SITE(98757)) : ({ const Value t143283[] = {get(here3_67415, NM(1209), SITE(98758)), Value(0.2), Value(0.8)}; call(G.ease_263, undefined, t143283, uint32_t(3)); })); Value col2_67439 = ({ const Value t143284[] = {get(L5_67414, NM(303), SITE(98760)), (less(get(here3_67415, NM(210), SITE(98762)), Value(0.1), 1) ? get(L5_67414, NM(13), SITE(98761)) : WHITE36_67419), Value((less(get(here3_67415, NM(210), SITE(98764)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_67414, NM(293), SITE(98763))))))}; call(mixc17_67413, undefined, t143284, uint32_t(3)); });
{ double i_67440 = 0.0;
for (; (i_67440 < 7.0); (i_67440 = (i_67440 + 1.0))) {
{
double G21_67441 = (80.0 + (50.0 * num(({ const Value t143286[] = {Value(26.0), Value(i_67440)}; call(G.hash_264, undefined, t143286, uint32_t(2)); })))); const Value t143291 = listOf(({ const Value t143287[] = {({ const Value t143288[] = {Value(22.0), Value(i_67440)}; call(G.hash_264, undefined, t143288, uint32_t(2)); }), Value(G21_67441), Value(({ Value t143290 = ({ Value t143289 = get(self, NM(78), SITE(98765)); add(t143289, Value((num(get(self, NM(1264), SITE(98766))) * 0.6))); }); (num(t143290) - (num(time_67418) * 0.4)); }))}; call(G.pass_1868, undefined, t143287, uint32_t(3)); })); Value d_67442 = element(t143291, 0.0); Value j_67443 = element(t143291, 1.0); double X_67444 = ((num(d_67442) - (G21_67441 / 2.0)) + 12.0); double z_67445 = (15.0 + (26.0 * num(({ const Value t143292[] = {Value(21.0), Value(i_67440), j_67443}; call(G.hash_264, undefined, t143292, uint32_t(3)); })))); double m3_67446 = (num(f3_67416) / num(add(Value(z_67445), dz_67417))); Value x_67447 = add(get(A3_67407, NM(1248), SITE(98767)), Value((X_67444 * m3_67446))); Value y_67448 = ({ const Value t143293[] = {({ Value t143295 = add(get(here3_67415, NM(42), SITE(98768)), Value(1.2)); add(t143295, Value((2.6 * num(({ const Value t143294[] = {Value(23.0), Value(i_67440), j_67443}; call(G.hash_264, undefined, t143294, uint32_t(3)); }))))); }), Value(z_67445)}; call(PY_67422, undefined, t143293, uint32_t(2)); });
(void)({ double t143298 = ((12.0 + (18.0 * num(({ const Value t143296[] = {Value(24.0), Value(i_67440), j_67443}; call(G.hash_264, undefined, t143296, uint32_t(3)); })))) * m3_67446); double t143299 = ((1.4 + (2.6 * num(({ const Value t143297[] = {Value(25.0), Value(i_67440), j_67443}; call(G.hash_264, undefined, t143297, uint32_t(3)); })))) * m3_67446); f1914(c2_67408, x_67447, y_67448, Value(t143298), Value(t143299), col2_67439, Value((0.3 * num(lump2_67438)))); });
}
} }
}
}
if (truthy(({ const Value t143300 = get(A3_67407, NM(288), SITE(98769)); !truthy(t143300) ? t143300 : Value(!truthy(get(K2_67406, NM(1577), SITE(98770)))); }))) {
{
Value x_67449 = ({ Value t143302 = get(A3_67407, NM(1248), SITE(98771)); add(t143302, Value(({ double t143301 = (num(get(A3_67407, NM(59), SITE(98772))) * 0.48); (t143301 * num(get(A3_67407, NM(1023), SITE(98773)))); }))); }); double y_67450 = ({ Value t143303 = get(A3_67407, NM(1606), SITE(98774)); (num(t143303) - (0.7 * num(get(A3_67407, NM(1023), SITE(98775))))); });
(void)({ Value t143305 = add(x_67449, Value((1.2 * num(get(A3_67407, NM(1023), SITE(98776)))))); double t143306 = (3.4 * num(get(A3_67407, NM(1023), SITE(98777)))); double t143307 = (1.8 * num(get(A3_67407, NM(1023), SITE(98778)))); f1914(c2_67408, t143305, Value(y_67450), Value(t143306), Value(t143307), LAMP10_67420, Value(({ double t143304 = (0.5 * num(k_67432)); (t143304 * (0.35 + (0.65 * num(get(L5_67414, NM(224), SITE(98779)))))); }))); });
for (Walk t143308(get(A3_67407, NM(1148), SITE(98780))); t143308.next();) { Value o_67451 = t143308.now();
if ((less(get(o_67451, NM(145), SITE(98781)), Value(0.0), 0) && !truthy(get(o_67451, NM(742), SITE(98782))))) {
{
Value z_67452 = ({ const Value t143309 = A3_67407; ({ const Value t143310[] = {o_67451}; invoke(t143309, NM(1513), SITE(98783), t143310, uint32_t(1)); }); }); double m3_67453 = (num(f3_67416) / num(add(z_67452, dz_67417)));
(void)({ Value t143317 = ({ const Value t143311[] = {Value(({ Value t143312 = get(o_67451, NM(78), SITE(98784)); (num(t143312) - (num(get(o_67451, NM(59), SITE(98785))) * 0.5)); })), z_67452}; call(PX_67421, undefined, t143311, uint32_t(2)); }); Value t143318 = ({ const Value t143313[] = {add(({ const Value t143314 = world_67423; ({ const Value t143315[] = {get(o_67451, NM(78), SITE(98786))}; invoke(t143314, NM(42), SITE(98787), t143315, uint32_t(1)); }); }), Value(0.7)), z_67452}; call(PY_67422, undefined, t143313, uint32_t(2)); }); f1914(c2_67408, t143317, t143318, Value((3.2 * m3_67453)), Value((2.0 * m3_67453)), LAMP10_67420, Value(({ double t143316 = (0.55 * num(k_67432)); (t143316 * (0.35 + (0.65 * num(get(L5_67414, NM(224), SITE(98788)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_67415, NM(491), SITE(98789)))) {
{
if (less(get(here3_67415, NM(134), SITE(98790)), Value(0.015), 1)) {
(void)({ const Value t143319 = self; ({ const Value t143320[] = {K2_67406, A3_67407}; invoke(t143319, NM(1950), SITE(98791), t143320, uint32_t(2)); }); });
}
if (less(get(here3_67415, NM(1332), SITE(98792)), Value(0.03), 1)) {
(void)({ const Value t143321 = self; ({ const Value t143322[] = {K2_67406, A3_67407}; invoke(t143321, NM(2954), SITE(98793), t143322, uint32_t(2)); }); });
}
if (less(get(here3_67415, NM(210), SITE(98794)), Value(0.06), 1)) {
(void)({ const Value t143323 = self; ({ const Value t143324[] = {K2_67406}; invoke(t143323, NM(3161), SITE(98795), t143324, uint32_t(1)); }); });
}
(void)({ const Value t143325 = self; ({ const Value t143326[] = {K2_67406, A3_67407}; invoke(t143325, NM(3162), SITE(98796), t143326, uint32_t(2)); }); });
}
}
return undefined;
}
// hand7 56658
Value f10757(double u_68094, double l_68095, double w_68096, Value c2_68097, Value p_68088) { Globals& G = *now_; if (missing(c2_68097)) c2_68097 = G.INK4_1883; 
return ({ const Value t144628 = p_68088; ({ const Value t144629[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_68094 * G.TAU29_1879)) * l_68095)), Value((std::cos((u_68094 * G.TAU29_1879)) * l_68095))})}), c2_68097, Value(w_68096)}; invoke(t144628, NM(204), SITE(99617), t144629, uint32_t(3)); }); });
}
// function 56712
Value w10764(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_68104 = c.fn->held_()[0]; const Value f3_68105 = c.fn->held_()[1]; const Value d_68106 = c.fn->held_()[2]; const Value w_68107 = c.fn->held_()[3];  Value p2_68119 = c[0]; 
return ({ const Value t144703[] = {p2_68119, s2_68104, f3_68105, d_68106, w_68107}; call(G.head2_1938, undefined, t144703, uint32_t(5)); });
}
// function 57028
Value w10818(const Call& c) { (void)c;   const double L5_68248 = num(c.fn->held_()[0]); const Value R5_68246 = c.fn->held_()[1]; const bool late3_68249 = truthy(c.fn->held_()[2]);  Value p2_68254 = c[0]; 
{ double a2_68255 = (-0.3);
for (; (a2_68255 < (L5_68248 + 0.4)); (void)(a2_68255 = (a2_68255 + 0.55))) {
(void)({ const Value t145001 = p2_68254; ({ const Value t145002[] = {Value(a2_68255), Value((0.12 + (num(call(R5_68246, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f10817(TX(7555), TX(7556), late3_68249), Value(0.0)}; invoke(t145001, NM(143), SITE(99842), t145002, uint32_t(5)); }); });
} }
(void)({ const Value t145003 = p2_68254; ({ const Value t145004[] = {Value(0.0), Value(0.0), Value(L5_68248), Value(0.2), f10817(TX(7557), TX(7558), late3_68249), Value(0.0)}; invoke(t145003, NM(158), SITE(99843), t145004, uint32_t(6)); }); });
for (Walk t145005(listed({listed({Value(0.5), TX(7559), TX(7560)}), listed({Value(1.35), TX(1848), TX(2)}), listed({Value(2.2), TX(4870), TX(7561)})})); t145005.next();) { const Value t145006 = listOf(t145005.now()); Value a2_68256 = element(t145006, 0.0); Value c2_68257 = element(t145006, 1.0); Value t_68258 = element(t145006, 2.0);
(void)({ const Value t145007 = p2_68254; ({ const Value t145008[] = {a2_68256, Value(0.18), Value(function(w10819, "", 1, {c2_68257, t_68258, Value(late3_68249)}, 2))}; invoke(t145007, NM(419), SITE(99844), t145008, uint32_t(3)); }); });
}
(void)({ const Value t145009 = p2_68254; ({ const Value t145010[] = {Value((L5_68248 * 0.56)), Value(0.2), Value(function(w10820, "", 1, {Value(late3_68249)}, 2))}; invoke(t145009, NM(419), SITE(99845), t145010, uint32_t(3)); }); });
(void)({ const Value t145011 = p2_68254; ({ const Value t145012[] = {Value((L5_68248 - 0.75)), Value(0.2), Value(function(w10821, "", 1, {}, 2))}; invoke(t145011, NM(419), SITE(99846), t145012, uint32_t(3)); }); });
{ double a2_68262 = 0.0;
for (; (a2_68262 < L5_68248); (void)(a2_68262 = (a2_68262 + 0.28))) {
{
Value c2_68263 = ({ Value t145014 = listed({TX(7559), TX(4943), TX(4870)}); element(t145014, Jmod(Jround((a2_68262 / 0.28)), 3.0)); });
(void)({ const Value t145015 = p2_68254; ({ const Value t145016[] = {listed({listed({Value(a2_68262), Value((1.52 + (0.05 * std::sin((a2_68262 * 2.0)))))}), listed({Value((a2_68262 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_68262 * 2.0)))))}), listed({Value((a2_68262 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_68262 * 2.0)))))})}), f10817(c2_68263, TX(7562), late3_68249), Value(0.0)}; invoke(t145015, NM(254), SITE(99847), t145016, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 57201
Value w10839(const Call& c) { (void)c;     Value n3_68324 = c[0]; 
return made(SHAPE(104), {Value((2.44 + (num(n3_68324) * 0.228))), Value(1.02)});
}
// mixc2 58598
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value a2_68686 = c[0]; Value b_68687 = c[1]; Value t_68688 = c[2]; 
return listed({({ const Value t145861[] = {element(a2_68686, 0.0), element(b_68687, 0.0), t_68688}; call(G.mix3_261, undefined, t145861, uint32_t(3)); }), ({ const Value t145862[] = {element(a2_68686, 1.0), element(b_68687, 1.0), t_68688}; call(G.mix3_261, undefined, t145862, uint32_t(3)); }), ({ const Value t145863[] = {element(a2_68686, 2.0), element(b_68687, 2.0), t_68688}; call(G.mix3_261, undefined, t145863, uint32_t(3)); })});
}
// bar 59818
Value w10964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_68947 = c[0]; Value y02_68948 = c[1]; Value d0_68949 = c[2]; Value X12_68950 = c[3]; Value y12_68951 = c[4]; Value d1_68952 = c[5]; Value w_68953 = c[6]; Value c2_68954 = c[7]; Value k_68955 = c[8]; 
(void)({ const Value t146360 = self; ({ const Value t146361[] = {listed({listed({X02_68947, y02_68948, d0_68949}), listed({X12_68950, y12_68951, d1_68952}), listed({X12_68950, add(y12_68951, w_68953), d1_68952}), listed({X02_68947, add(y02_68948, w_68953), d0_68949})}), c2_68954, k_68955}; invoke(t146360, NM(838), SITE(100737), t146361, uint32_t(3)); }); });
return undefined;
}
// lamp 59841
Value w10968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68980 = c[0]; Value d_68981 = c[1]; Value y_68982 = c[2]; Value t146400 = c[3]; if (t146400.undef()) t146400 = Value(object()); Value o_68983 = t146400; 
(void)({ const Value t146401 = get(self, NM(288), SITE(100755)); ({ const Value t146402[] = {({ Obj* t146403 = object(8); t146403->put(NM(114), X_68980); t146403->put(NM(248), d_68981); t146403->put(NM(8), y_68982); t146403->put(NM(158), Value(4.6)); t146403->put(NM(160), listed({Value(1.0), Value(0.95), Value(0.84)})); t146403->put(NM(126), Value(0.85)); t146403->put(NM(1438), Value(4.4)); copyInto(t146403, o_68983); Value{t146403}; })}; invoke(t146401, NM(2), SITE(100756), t146402, uint32_t(1)); }); });
return undefined;
}
// seat 60091
Value w10997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69187 = c[0]; Value d_69188 = c[1]; Value c2_69189 = c[2]; Value t146805 = c[3]; if (t146805.undef()) t146805 = Value(1.0); Value full_69190 = t146805; 
(void)({ const Value t146806 = self; ({ const Value t146807[] = {X_69187, d_69188}; invoke(t146806, NM(54), SITE(100976), t146807, uint32_t(2)); }); });
for (Walk t146808(listed({Value((-0.2)), Value(0.2)})); t146808.next();) { Value q2_69191 = t146808.now();
{
(void)({ const Value t146809 = self; ({ const Value t146810[] = {add(X_69187, q2_69191), d_69188, Value(0.0), Value(0.42), Value(0.045), ({ const Value t146811[] = {c2_69189, Value(0.8)}; call(G.dim_2106, undefined, t146811, uint32_t(2)); })}; invoke(t146809, NM(498), SITE(100977), t146810, uint32_t(6)); }); });
(void)({ const Value t146812 = self; ({ const Value t146813[] = {add(X_69187, q2_69191), add(d_69188, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t146814[] = {c2_69189, Value(0.7)}; call(G.dim_2106, undefined, t146814, uint32_t(2)); })}; invoke(t146812, NM(498), SITE(100978), t146813, uint32_t(6)); }); });
}
}
(void)({ const Value t146815 = self; ({ const Value t146816[] = {Value((num(X_69187) - 0.24)), add(X_69187, Value(0.24)), Value((num(d_69188) - 0.02)), add(d_69188, Value(0.42)), Value(0.42), Value(0.42), c2_69189}; invoke(t146815, NM(462), SITE(100979), t146816, uint32_t(7)); }); });
(void)({ const Value t146817 = self; ({ const Value t146818[] = {Value((num(X_69187) - 0.24)), add(X_69187, Value(0.24)), Value(0.46), Value(0.86), add(d_69188, Value(0.42)), ({ const Value t146819[] = {c2_69189, Value(0.92)}; call(G.dim_2106, undefined, t146819, uint32_t(2)); })}; invoke(t146817, NM(367), SITE(100980), t146818, uint32_t(6)); }); });
if (truthy(full_69190)) {
(void)({ const Value t146820 = self; ({ const Value t146821[] = {X_69187, add(d_69188, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t146820, NM(1424), SITE(100981), t146821, uint32_t(4)); }); });
}
return undefined;
}
// crowdOn 60467
Value w11026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_69461 = c[0]; Value X12_69462 = c[1]; Value d_69463 = c[2]; Value y_69464 = c[3]; 
{ Value X_69465 = add(X02_69461, Value(0.3));
for (; less(X_69465, X12_69462, 0); (void)(X_69465 = add(X_69465, Value(0.62)))) {
if (({ Value t147406 = ({ const Value t147404 = self; invoke(t147404, NM(158), SITE(101234), nullptr, uint32_t(0)); }); less(t147406, Value((0.82 * num(({ const Value t147405 = get(self, NM(563), SITE(101235)); !t147405.none() ? t147405 : Value(1.0); })))), 0); })) {
(void)({ const Value t147407 = self; ({ const Value t147408[] = {({ Value t147410 = X_69465; add(t147410, Value((0.12 * (num(({ const Value t147409 = self; invoke(t147409, NM(158), SITE(101236), nullptr, uint32_t(0)); })) - 0.5)))); }), d_69463, y_69464, Value(1.0)}; invoke(t147407, NM(1424), SITE(101237), t147408, uint32_t(4)); }); });
}
} }
return undefined;
}
// up 61003
Value w11079(const Call& c) { (void)c;     Value X_69785 = c[0]; 
return (less(X_69785, Value(150.0), 0) ? TX(7628) : TX(1893));
}
// h4 68513
Value f11273(Value q2_71073, Value T6_71068, Value p_71069) { Globals& G = *now_; 
return ({ const Value t151675[] = {({ double t151676 = (num(get(T6_71068, NM(266), SITE(103631))) * 7.0); add(Value(t151676), get(p_71069, NM(141), SITE(103632))); }), Value(double(i32(num(get(T6_71068, NM(139), SITE(103633)))) | i32(0.0))), q2_71073}; call(G.hash_264, undefined, t151675, uint32_t(3)); });
}
Value w11273(const Call& c) { (void)c; const Value T6_71068 = c.fn->held_()[0]; const Value p_71069 = c.fn->held_()[1]; return Value(f11273(c[0], T6_71068, p_71069)); }
// has4 68944
Value w11330(const Call& c) { (void)c;     Value K2_71334 = c[0]; Value k_71335 = c[1]; 
return ({ const Value t152322 = element(({ Value t152320 = get(K2_71334, NM(400), SITE(103990)); element(t152320, get(K2_71334, NM(401), SITE(103991))); }), k_71335); truthy(t152322) ? t152322 : element(({ Value t152321 = get(K2_71334, NM(400), SITE(103992)); element(t152321, get(K2_71334, NM(403), SITE(103993))); }), k_71335); });
}
// bath 69278
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value e_71526 = c[0]; 
return ({ const bool t152693 = (less(get(e_71526, NM(359), SITE(104254)), Value(160.0), 1) && less(get(e_71526, NM(359), SITE(104255)), Value(250.0), 0)); !t152693 ? Value(t152693) : ({ const Value t152692[] = {e_71526}; call(G.day2_2308, undefined, t152692, uint32_t(1)); }); });
}
// summitcross 69888
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71780 = c[0]; Value q2_71781 = c[1]; Value T6_71782 = c[2]; 
Value P15_71783 = f139(K2_71780, T6_71782, undefined);
(void)({ const Value t153173 = P15_71783; ({ const Value t153174[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t153173, NM(275), SITE(104555), t153174, uint32_t(2)); }); });
(void)({ const Value t153175 = P15_71783; ({ const Value t153176[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t153175, NM(113), SITE(104556), t153176, uint32_t(5)); }); });
(void)({ const Value t153177 = P15_71783; ({ const Value t153178[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t153177, NM(113), SITE(104557), t153178, uint32_t(5)); }); });
(void)({ const Value t153179 = P15_71783; ({ const Value t153180[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t153179, NM(113), SITE(104558), t153180, uint32_t(5)); }); });
if (truthy(({ const Value t153181[] = {K2_71780}; call(G.out4_2323, undefined, t153181, uint32_t(1)); }))) {
{
(void)({ const Value t153182[] = {K2_71780, q2_71781, Value((-2.3)), made(SHAPE(1395), {TX(1224), TX(2117), Value(1.0), TX(81)})}; call(G.one3_2326, undefined, t153182, uint32_t(4)); });
(void)({ const Value t153183[] = {K2_71780, q2_71781, Value(2.6), made(SHAPE(1824), {Value((-1.0)), TX(1317), TX(81)}), Value(1.0)}; call(G.one3_2326, undefined, t153183, uint32_t(5)); });
}
}
return undefined;
}
// night_ 71068
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72173 = c[0]; Value r_72174 = c[1]; Value t153932 = c[2]; if (t153932.undef()) t153932 = Value(1.0); Value from3_72175 = t153932; Value t153933 = c[3]; if (t153933.undef()) t153933 = Value((-5.0)); Value to2_72176 = t153933; 
return ({ const Value t153934[] = {get(get(K2_72173, NM(192), SITE(104975)), NM(378), SITE(104976)), r_72174, from3_72175, to2_72176, Value(1.2)}; call(G.lampAt_2059, undefined, t153934, uint32_t(5)); });
}
// function 71385
Value w11557(const Call& c) { (void)c;   const Value K2_72347 = c.fn->held_()[0]; const Value i_72348 = c.fn->held_()[1]; Box* e_72364 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_72350 = c.fn->held_()[3];   
return ({ const Value t154650 = K2_72347; ({ const Value t154651[] = {TX(1335), ({ Value t154654 = ({ Value t154652 = add(get(i_72348, NM(78), SITE(105402)), Value(24.0)); add(t154652, Value((num(e_72364->v) * 6.0))); }); add(t154654, Value((2.0 * std::sin(num(({ double t154653 = (num(get(K2_72347, NM(154), SITE(105403))) * 0.05); add(Value(t154653), e_72364->v); })))))); }), Value((num(get(i_72348, NM(139), SITE(105404))) - 1.0)), made(SHAPE(1839), {Value((less(({ const Value t154655[] = {add(Value(70.0), e_72364->v)}; call(r_72350, undefined, t154655, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t154656 = (num(get(K2_72347, NM(154), SITE(105405))) * 0.2); (t154656 + (num(e_72364->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t154657 = listed({TX(7824), TX(7825), TX(7826)}); element(t154657, e_72364->v); }), TX(925), ({ double t154658 = (num(get(K2_72347, NM(154), SITE(105406))) * 1.3); add(Value(t154658), e_72364->v); })})}; invoke(t154650, NM(1114), SITE(105407), t154651, uint32_t(4)); }); });
}
// at7 71655
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72516 = c[0]; Value q2_72517 = c[1]; Value T6_72518 = c[2]; 
return ({ const Value t155293[] = {K2_72516, get(T6_72518, NM(7), SITE(105826)), get(T6_72518, NM(8), SITE(105827)), get(T6_72518, NM(265), SITE(105828)), get(T6_72518, NM(269), SITE(105829)), Value((less(({ const Value t155294 = T6_72518; ({ const Value t155295[] = {Value(41.0)}; invoke(t155294, NM(158), SITE(105830), t155295, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2359, undefined, t155293, uint32_t(6)); });
}
// plot 72030
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72816 = c[0]; Value i_72817 = c[1]; 
double b_72818 = std::floor((num(i_72817) / 16.0)); Value l_72819 = f2753(sd_72816, b_72818); Value k_72820 = element(l_72819, (num(i_72817) - (b_72818 * 16.0))); double N9_72821 = (equal(k_72820, Value(0.0)) ? 9.0 : 4.0); Value all6_72822 = lengthOf(({ const Value t156108 = l_72819; ({ const Value t156109[] = {Value(function(w11634, "", 1, {k_72820}, 2))}; invoke(t156108, NM(53), SITE(106405), t156109, uint32_t(1)); }); }), SITE(106406)); Value o_72823 = lengthOf(({ const Value t156112 = ({ const Value t156110 = l_72819; ({ const Value t156111[] = {Value(0.0), Value((num(i_72817) - (b_72818 * 16.0)))}; invoke(t156110, NM(232), SITE(106407), t156111, uint32_t(2)); }); }); ({ const Value t156113[] = {Value(function(w11635, "", 1, {k_72820}, 2))}; invoke(t156112, NM(53), SITE(106408), t156113, uint32_t(1)); }); }), SITE(106409)); double at18_72824 = ((N9_72821 == 9.0) ? Jmod((Jmod(num(add(o_72823, Value((b_72818 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_72822, Value(1.0)) ? (1.0 + double(i32(b_72818) & i32(1.0))) : (equal(o_72823, Value((num(all6_72822) - 1.0))) ? 3.0 : Jmod(num(o_72823), 3.0))));
return made(SHAPE(1847), {element(element(G.KIND11_2406, k_72820), 0.0), element(element(G.KIND11_2406, k_72820), 1.0), Value((less(k_72820, Value(2.0), 0) ? 6.0 : ((equal(k_72820, Value(3.0)) || equal(k_72820, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at18_72824 + 0.5) / N9_72821))});
}
// function 72196
Value w11639(const Call& c) { (void)c;     const Value t156161 = listOf(c[0]); Value k_72840 = element(t156161, 0.0); Value g_72841 = element(t156161, 1.0); 
return listed({k_72840, Value(function(w11640, "", 3, {g_72841}, 2))});
}
// flat3 72278
Value w11658(const Call& c) { (void)c;     Value r_72915 = c[0]; Value rough_72916 = c[1]; 
return Value(function(w11659, "", 5, {rough_72916, r_72915}, 2));
}
// ponderosa 72380
Value w11680(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156452[] = {Value(6.0), G.jeffrey_2431}; call(G.set5_2426, undefined, t156452, uint32_t(2)); });
}
// floorOf 74111
Value w11774(const Call& c) { (void)c;     Value K2_73310 = c[0]; Value X_73311 = c[1]; Value z_73312 = c[2]; 
double h4_73313 = (-1000000000.0);
{ double e_73314 = (-3.0);
for (; (e_73314 <= 3.0); (e_73314 = (e_73314 + 1.0))) {
(void)(h4_73313 = ({ double t156862 = h4_73313; Jmax(t156862, num(({ const Value t156860 = get(K2_73310, NM(79), SITE(106804)); ({ const Value t156861[] = {add(X_73311, Value((e_73314 * 60.0))), z_73312}; invoke(t156860, NM(54), SITE(106805), t156861, uint32_t(2)); }); }))); }));
} }
return Value(h4_73313);
}
// function 74511
Value w11823(const Call& c) { (void)c;     Value v_73622 = c[0]; 
return Value((num(v_73622) * 0.93));
}
// fossilhall 75395
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74135 = c[0]; Value i_74136 = c[1]; Value T6_74137 = c[2]; 
Value P15_74138 = ({ const Value t159133[] = {K2_74135, T6_74137}; call(G.kit3_2511, undefined, t159133, uint32_t(2)); }); Value q2_74139 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t159134 = P15_74138; ({ const Value t159135[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_74139}; invoke(t159134, NM(113), SITE(108143), t159135, uint32_t(5)); }); });
(void)({ const Value t159136 = P15_74138; ({ const Value t159137[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t159136, NM(113), SITE(108144), t159137, uint32_t(5)); }); });
(void)({ const Value t159138 = P15_74138; ({ const Value t159139[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t159140 = K2_74135; ({ const Value t159141[] = {({ const Value t159142 = K2_74135; ({ const Value t159143[] = {({ const Value t159144 = get(K2_74135, NM(192), SITE(108145)); ({ const Value t159145[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t159144, NM(297), SITE(108146), t159145, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t159146 = get(K2_74135, NM(192), SITE(108147)); ({ const Value t159147[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t159146, NM(132), SITE(108148), t159147, uint32_t(4)); }); }))))}; invoke(t159142, NM(264), SITE(108149), t159143, uint32_t(3)); }); })}; invoke(t159140, NM(263), SITE(108150), t159141, uint32_t(1)); }); })}; invoke(t159138, NM(275), SITE(108151), t159139, uint32_t(2)); }); });
(void)({ const Value t159148 = P15_74138; ({ const Value t159149[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t159148, NM(113), SITE(108152), t159149, uint32_t(5)); }); });
Value b_74140 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t159150 = P15_74138; ({ const Value t159151[] = {({ Arr* t159152 = array(4); t159152->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t159152->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t159152->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t159152, ({ const Value t159153 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t159154[] = {Value(function(w11901, "", 1, {}, 2))}; invoke(t159153, NM(16), SITE(108153), t159154, uint32_t(1)); }); })); Value{t159152}; }), b_74140, Value(Jmax(1.4, (0.3 * num(get(P15_74138, NM(265), SITE(108154))))))}; invoke(t159150, NM(276), SITE(108155), t159151, uint32_t(3)); }); });
(void)({ const Value t159155 = P15_74138; ({ const Value t159156[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_74140, Value(false)}; invoke(t159155, NM(275), SITE(108156), t159156, uint32_t(3)); }); });
(void)({ const Value t159157 = P15_74138; ({ const Value t159158[] = {({ const Value t159159 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t159160[] = {Value(function(w11902, "", 1, {}, 2))}; invoke(t159159, NM(16), SITE(108157), t159160, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t159157, NM(276), SITE(108158), t159158, uint32_t(3)); }); });
(void)({ const Value t159161 = P15_74138; ({ const Value t159162[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_74136, NM(137), SITE(108159))}; invoke(t159161, NM(284), SITE(108160), t159162, uint32_t(9)); }); });
(void)({ const Value t159163 = P15_74138; ({ const Value t159164[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t159163, NM(113), SITE(108161), t159164, uint32_t(5)); }); });
(void)({ const Value t159165 = P15_74138; ({ const Value t159166[] = {TX(8183), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t159165, NM(39), SITE(108162), t159166, uint32_t(5)); }); });
(void)({ const Value t159167 = P15_74138; ({ const Value t159168[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t159167, NM(276), SITE(108163), t159168, uint32_t(3)); }); });
(void)({ const Value t159169 = P15_74138; ({ const Value t159170[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t159169, NM(275), SITE(108164), t159170, uint32_t(2)); }); });
(void)({ const Value t159171 = K2_74135; ({ const Value t159172[] = {made(SHAPE(507), {TX(8169), Value((num(get(i_74136, NM(78), SITE(108165))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(8170), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74136, NM(139), SITE(108166))) - 1.0)), Value(function(w11903, "", 1, {K2_74135, i_74136}, 2))}; invoke(t159171, NM(1583), SITE(108167), t159172, uint32_t(3)); }); });
(void)({ const Value t159173[] = {K2_74135, i_74136, Value((num(get(i_74136, NM(139), SITE(108168))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1869), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1869), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1869), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1814), {Value((-1.0)), Value(2.0), TX(649)})})})}; call(G.people3_2517, undefined, t159173, uint32_t(4)); });
return undefined;
}
// prairiedogs 76636
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74931 = c[0]; Value q2_74932 = c[1]; Value T6_74933 = c[2]; 
Value P15_74934 = f139(K2_74931, T6_74933, undefined); Value hide_74935 = ({ const Value t161095[] = {Value(std::sin(num(({ double t161096 = (num(get(K2_74931, NM(154), SITE(109397))) * 0.17); add(Value(t161096), get(q2_74932, NM(141), SITE(109398))); })))), Value(0.86), Value(0.95)}; call(G.ease_263, undefined, t161095, uint32_t(3)); });
{ double e_74936 = 0.0;
for (; (e_74936 < 6.0); (e_74936 = (e_74936 + 1.0))) {
{
Value a2_74937 = ({ double t161100 = ((e_74936 - 2.5) * 1.7); add(Value(t161100), ({ const Value t161098 = T6_74933; ({ const Value t161099[] = {Value(e_74936)}; invoke(t161098, NM(158), SITE(109399), t161099, uint32_t(1)); }); })); }); bool up6_74938 = (std::sin(({ double t161101 = (num(get(K2_74931, NM(154), SITE(109400))) * 0.3); (t161101 + (e_74936 * 2.0)); })) > 0.3);
(void)({ const Value t161102 = P15_74934; ({ const Value t161103[] = {listed({listed({Value((num(a2_74937) - 0.6)), Value(0.0)}), listed({Value((num(a2_74937) - 0.25)), Value(0.2)}), listed({add(a2_74937, Value(0.25)), Value(0.2)}), listed({add(a2_74937, Value(0.6)), Value(0.0)})}), ({ const Value t161104 = K2_74931; ({ const Value t161105[] = {({ const Value t161106 = get(K2_74931, NM(192), SITE(109401)); ({ const Value t161107[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t161106, NM(297), SITE(109402), t161107, uint32_t(1)); }); }), Value(0.5)}; invoke(t161104, NM(310), SITE(109403), t161105, uint32_t(2)); }); })}; invoke(t161102, NM(275), SITE(109404), t161103, uint32_t(2)); }); });
if ((less(hide_74935, Value(0.5), 0) || (e_74936 == 1.0))) {
(void)({ const Value t161108 = K2_74931; ({ const Value t161109[] = {((up6_74938 || (e_74936 == 1.0)) ? TX(6850) : TX(1093)), add(add(get(q2_74932, NM(78), SITE(109405)), a2_74937), Value(0.1)), get(q2_74932, NM(139), SITE(109406)), made(SHAPE(1918), {Value((truthy(double(i32(e_74936) & i32(1.0))) ? 1.0 : (-1.0))), TX(8272), Value(0.72), Value(({ Value t161112 = element(({ const Value t161110 = T6_74933; ({ const Value t161111[] = {add(get(q2_74932, NM(78), SITE(109407)), a2_74937)}; invoke(t161110, NM(54), SITE(109408), t161111, uint32_t(1)); }); }), 1.0); (num(t161112) - (0.14 * num(get(T6_74933, NM(265), SITE(109409))))); }))})}; invoke(t161108, NM(1114), SITE(109410), t161109, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// outlets 77326
Value w12117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75383 = c[0]; Value i_75384 = c[1]; Value T6_75385 = c[2]; 
Value P15_75386 = ({ const Value t162346[] = {K2_75383, T6_75385}; call(G.kit4_2553, undefined, t162346, uint32_t(2)); }); Value q2_75387 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_75388 = 0.0;
for (; (e_75388 < 6.0); (e_75388 = (e_75388 + 1.0))) {
{
double a2_75389 = ((-48.0) + (e_75388 * 16.0)); double h4_75390 = (6.0 + (2.0 * num(({ const Value t162348[] = {get(i_75384, NM(137), SITE(110162)), Value(e_75388)}; call(G.hash_264, undefined, t162348, uint32_t(2)); }))));
(void)({ const Value t162349 = P15_75386; ({ const Value t162350[] = {Value(a2_75389), Value((-3.0)), Value(16.0), Value((h4_75390 + 3.0)), element(q2_75387, Jmod(e_75388, 3.0))}; invoke(t162349, NM(113), SITE(110163), t162350, uint32_t(5)); }); });
(void)({ const Value t162351 = P15_75386; ({ const Value t162352[] = {Value((a2_75389 - 0.3)), Value(h4_75390), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t162351, NM(113), SITE(110164), t162352, uint32_t(5)); }); });
(void)({ const Value t162353 = P15_75386; ({ const Value t162354[] = {Value((a2_75389 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t162355 = get(i_75384, NM(137), SITE(110165)); add(t162355, Value(e_75388)); }), made(SHAPE(497), {Value(1.0), Value(0.8)})}; invoke(t162353, NM(284), SITE(110166), t162354, uint32_t(10)); }); });
(void)({ const Value t162356 = P15_75386; ({ const Value t162357[] = {({ Value t162359 = listed({TX(8299), TX(8300), TX(8301), TX(2218), TX(8302), TX(8303)}); element(t162359, Jmod(num(({ double t162358 = e_75388; add(Value(t162358), get(i_75384, NM(137), SITE(110167))); })), 6.0)); }), Value((a2_75389 + 8.0)), Value((h4_75390 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t162356, NM(39), SITE(110168), t162357, uint32_t(5)); }); });
}
} }
(void)({ const Value t162360 = P15_75386; ({ const Value t162361[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t162360, NM(113), SITE(110169), t162361, uint32_t(5)); }); });
(void)({ const Value t162362 = P15_75386; ({ const Value t162363[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t162364 = P15_75386; ({ const Value t162365[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t162364, NM(279), SITE(110170), t162365, uint32_t(1)); }); })}; invoke(t162362, NM(275), SITE(110171), t162363, uint32_t(2)); }); });
for (Walk t162366(listed({listed({Value((-34.0)), TX(2194), TX(2104)}), listed({Value((-27.0)), TX(2100), TX(720), Value((-1.0))}), listed({Value((-14.0)), TX(1639), TX(7817)}), listed({Value(8.0), TX(671), TX(723)}), listed({Value(16.0), TX(2194), TX(2101), Value((-1.0))}), listed({Value(30.0), TX(2100), TX(6878)})})); t162366.next();) { const Value t162367 = listOf(t162366.now()); Value d_75391 = element(t162367, 0.0); Value k_75392 = element(t162367, 1.0); Value paint4_75393 = element(t162367, 2.0); Value dir_75394 = element(t162367, 3.0);
(void)({ const Value t162368 = K2_75383; ({ const Value t162369[] = {made(SHAPE(507), {k_75392, add(get(i_75384, NM(78), SITE(110172)), d_75391), ({ const Value t162370 = dir_75394; truthy(t162370) ? t162370 : Value(1.0); }), Value(0.0), Value(4.7), paint4_75393, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_75384, NM(139), SITE(110173))) - 1.0)), Value(function(w12118, "", 1, {K2_75383, i_75384}, 2))}; invoke(t162368, NM(1583), SITE(110174), t162369, uint32_t(3)); }); });
}
for (Walk t162371(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t162371.next();) { Value a2_75396 = t162371.now();
(void)({ const Value t162372[] = {P15_75386, a2_75396, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_75396)) & i32(15.0)))}; call(G.palm2_2237, undefined, t162372, uint32_t(5)); });
}
return undefined;
}
// function 77389
Value w12125(const Call& c) { (void)c;   const double a2_75435 = num(c.fn->held_()[0]); const double w_75436 = num(c.fn->held_()[1]);  Value __75438 = c[0]; Value e_75439 = c[1]; 
return listed({listed({Value(a2_75435), Value((3.0 + (num(e_75439) * 0.5)))}), listed({Value((a2_75435 + w_75436)), Value((3.0 + (num(e_75439) * 0.5)))})});
}
// function 78402
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75835 = c[0]; 
return ({ const Value t163049[] = {s2_75835, made(SHAPE(1927), {Value(0.3), Value(0.44)})}; call(G.round6_2595, undefined, t163049, uint32_t(2)); });
}
// each 78845
Value w12280(const Call& c) { (void)c;     Value j_76092 = c[0]; 
return made(SHAPE(1949), {Value(equal(j_76092, Value(0.0)))});
}
// on13 78901
Value f12292(Value q3_76152, Value c2_76144, Value e_76146) { 
(void)({ const Value t163553 = c2_76144; invoke(t163553, NM(180), SITE(110780), nullptr, uint32_t(0)); });
(void)({ const Value t163554 = e_76146; ({ const Value t163555[] = {Value(function(w12293, "", 2, {c2_76144}, 2))}; invoke(t163554, NM(21), SITE(110781), t163555, uint32_t(1)); }); });
(void)({ const Value t163556 = c2_76144; invoke(t163556, NM(185), SITE(110782), nullptr, uint32_t(0)); });
(void)({ const Value t163557 = q3_76152; set(c2_76144, NM(27), t163557, SITE(110783)); t163557; });
(void)({ const Value t163558 = c2_76144; invoke(t163558, NM(182), SITE(110784), nullptr, uint32_t(0)); });
return undefined;
}
// bakkie 79090
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76291 = c[0]; Value q2_76292 = c[1]; Value T6_76293 = c[2]; 
(void)({ const Value t164038[] = {K2_76291, q2_76292, made(SHAPE(1961), {TX(1641), get(q2_76292, NM(78), SITE(111070)), Value((less(({ const Value t164039 = T6_76293; ({ const Value t164040[] = {Value(1.0)}; invoke(t164039, NM(158), SITE(111071), t164040, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t164043 = listed({TX(723), TX(8374), TX(8375)}); element(t164043, double(i32((num(({ const Value t164041 = T6_76293; ({ const Value t164042[] = {Value(2.0)}; invoke(t164041, NM(158), SITE(111072), t164042, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t164046 = listed({TX(7757), TX(8376), TX(3923)}); element(t164046, double(i32((num(({ const Value t164044 = T6_76293; ({ const Value t164045[] = {Value(3.0)}; invoke(t164044, NM(158), SITE(111073), t164045, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2644, undefined, t164038, uint32_t(3)); });
(void)({ const Value t164047 = K2_76291; ({ const Value t164048[] = {add(get(q2_76292, NM(78), SITE(111074)), Value(3.4)), get(q2_76292, NM(139), SITE(111075)), ({ Obj* t164049 = object(3); copyInto(t164049, ({ const Value t164050 = K2_76291; ({ const Value t164051[] = {get(q2_76292, NM(141), SITE(111076))}; invoke(t164050, NM(379), SITE(111077), t164051, uint32_t(1)); }); })); t164049->put(NM(104), Value(2.0)); t164049->put(NM(105), TX(8377)); Value{t164049}; })}; invoke(t164047, NM(157), SITE(111078), t164048, uint32_t(3)); }); });
return undefined;
}
// function 79249
Value w12340(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_76407 = c.fn->held_()[0]; const Value q2_76408 = c.fn->held_()[1]; const Value T6_76409 = c.fn->held_()[2];   
{ double j_76414 = 0.0;
for (; (j_76414 < 2.0); (j_76414 = (j_76414 + 1.0))) {
(void)({ const Value t164436 = K2_76407; ({ const Value t164437[] = {Value(({ double t164438 = (num(get(q2_76408, NM(78), SITE(111319))) - 1.5); (t164438 + (j_76414 * 3.0)); })), get(q2_76408, NM(139), SITE(111320)), ({ Obj* t164439 = object(3); copyInto(t164439, ({ const Value t164440 = K2_76407; ({ const Value t164441[] = {({ Value t164442 = get(q2_76408, NM(141), SITE(111321)); add(t164442, Value(j_76414)); })}; invoke(t164440, NM(379), SITE(111322), t164441, uint32_t(1)); }); })); t164439->put(NM(144), TX(1224)); t164439->put(NM(145), Value((truthy(j_76414) ? (-1.0) : 1.0))); Value{t164439}; })}; invoke(t164436, NM(157), SITE(111323), t164437, uint32_t(3)); }); });
} }
(void)({ const Value t164443[] = {K2_76407, q2_76408, made(SHAPE(1956), {({ Value t164446 = listed({TX(2100), TX(2194), TX(1639)}); element(t164446, double(i32((num(({ const Value t164444 = T6_76409; ({ const Value t164445[] = {Value(3.0)}; invoke(t164444, NM(158), SITE(111324), t164445, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_76408, NM(78), SITE(111325)), Value(6.0)), Value(4.8), TX(8385)})}; call(G.van_2644, undefined, t164443, uint32_t(3)); });
return undefined;
}
// reed2 81541
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77555 = c[0]; 
Value m3_77556 = Value(array());
{ double i_77557 = 0.0;
for (; (i_77557 < 11.0); (i_77557 = (i_77557 + 1.0))) {
{
double a2_77558 = ({ double t167671 = ((-0.62) + ((1.24 * i_77557) / 10.0)); (t167671 + (0.12 * (num(({ const Value t167670[] = {s2_77555, Value(i_77557)}; call(G.hash_264, undefined, t167670, uint32_t(2)); })) - 0.5))); }); double L5_77559 = (0.62 + (0.3 * num(({ const Value t167672[] = {s2_77555, Value(i_77557), Value(2.0)}; call(G.hash_264, undefined, t167672, uint32_t(3)); })))); double x_77560 = (std::sin(a2_77558) * L5_77559); double y_77561 = (std::cos(a2_77558) * L5_77559);
(void)({ const Value t167673 = m3_77556; ({ const Value t167674[] = {listed({listed({Value(((a2_77558 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_77560 * 0.55) - 0.008)), Value((y_77561 * 0.62))}), listed({Value((x_77560 * 1.12)), Value(y_77561)}), listed({Value(((x_77560 * 0.55) + 0.014)), Value((y_77561 * 0.6))}), listed({Value(((a2_77558 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t167673, NM(2), SITE(113369), t167674, uint32_t(1)); }); });
if ((Jmod(i_77557, 3.0) == 1.0)) {
(void)({ const Value t167675 = m3_77556; ({ const Value t167676[] = {({ const Value t167677[] = {add(s2_77555, Value(i_77557)), Value((x_77560 * 0.8)), Value(Jmin(0.97, (y_77561 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2721, undefined, t167677, uint32_t(7)); }), ({ const Value t167678[] = {Value((a2_77558 * 0.08)), Value(0.0), Value((x_77560 * 0.8)), Value((y_77561 + 0.06)), Value(0.005)}; call(G.stick3_2718, undefined, t167678, uint32_t(5)); })}; invoke(t167675, NM(2), SITE(113370), t167676, uint32_t(2)); }); });
}
}
} }
return ({ const Value t167679[] = {m3_77556}; call(G.many3_2717, undefined, t167679, uint32_t(1)); });
}
// function 84746
Value w12765(const Call& c) { (void)c;   const Value a2_78933 = c.fn->held_()[0];  Value __78934 = c[0]; Value e_78935 = c[1]; 
return listed({listed({add(Value((num(a2_78933) - 4.0)), e_78935), Value(0.15)}), listed({add(Value((num(a2_78933) - 4.0)), e_78935), Value(1.0)})});
}
// folk4 86773
Value f12930(Value X_80173, Value z_80174, Value q2_80175, Value c2_80168, Value P15_80166, Value K2_80163) { 
(void)({ const Value t175247 = c2_80168; invoke(t175247, NM(35), SITE(118057), nullptr, uint32_t(0)); });
(void)({ const Value t175248 = c2_80168; ({ const Value t175249[] = {Value(0.0), Value(({ double t175256 = (num(({ const Value t175250 = P15_80166; ({ const Value t175251[] = {Value(0.0)}; invoke(t175250, NM(271), SITE(118058), t175251, uint32_t(1)); }); })) - 1.0); (t175256 - num(({ const Value t175252 = K2_80163; ({ const Value t175253[] = {({ const Value t175254 = get(K2_80163, NM(79), SITE(118059)); ({ const Value t175255[] = {X_80173, z_80174}; invoke(t175254, NM(54), SITE(118060), t175255, uint32_t(2)); }); }), z_80174}; invoke(t175252, NM(324), SITE(118061), t175253, uint32_t(2)); }); }))); }))}; invoke(t175248, NM(201), SITE(118062), t175249, uint32_t(2)); }); });
(void)({ const Value t175257 = K2_80163; ({ const Value t175258[] = {X_80173, z_80174, q2_80175}; invoke(t175257, NM(157), SITE(118063), t175258, uint32_t(3)); }); });
(void)({ const Value t175259 = c2_80168; invoke(t175259, NM(40), SITE(118064), nullptr, uint32_t(0)); });
return undefined;
}
// function 88776
Value w13083(const Call& c) { (void)c;     Value e_80749 = c[0]; 
return Value(!equal(e_80749, TX(1027)));
}
// day12 88945
Value w13110(const Call& c) { (void)c;     Value e_80865 = c[0]; 
return Value(less(get(e_80865, NM(224), SITE(119022)), Value(0.6), 0));
}
// without2 89011
Value w13134(const Call& c) { (void)c;     Value l_80946 = c[0]; Value k_80947 = restArgs(c, 1); 
return ({ const Value t176969 = l_80946; ({ const Value t176970[] = {Value(function(w13135, "", 1, {k_80947}, 2))}; invoke(t176969, NM(53), SITE(119033), t176970, uint32_t(1)); }); });
}
// species 89071
Value w13138(const Call& c) { (void)c;     Value r_80950 = c[0]; 
return (less(r_80950, Value(0.34), 0) ? listed({TX(7921), Value(7.0), Value(13.0)}) : (less(r_80950, Value(0.5), 0) ? listed({TX(8631), Value(7.0), Value(12.0)}) : (less(r_80950, Value(0.72), 0) ? listed({TX(1394), Value(2.6), Value(4.6)}) : (less(r_80950, Value(0.84), 0) ? listed({TX(7624), Value(6.0), Value(11.0)}) : listed({TX(8632), Value(8.0), Value(14.0)})))));
}
// species 89167
Value w13141(const Call& c) { (void)c;     Value r_80954 = c[0]; 
return (less(r_80954, Value(0.44), 0) ? listed({TX(8632), Value(13.0), Value(25.0)}) : (less(r_80954, Value(0.6), 0) ? listed({TX(8633), Value(11.0), Value(18.0)}) : (less(r_80954, Value(0.74), 0) ? listed({TX(7624), Value(8.0), Value(14.0)}) : (less(r_80954, Value(0.86), 0) ? listed({TX(1394), Value(2.6), Value(5.0)}) : (less(r_80954, Value(0.94), 0) ? listed({TX(7921), Value(8.0), Value(14.0)}) : listed({TX(8634), Value(1.2), Value(2.6)}))))));
}
// function 89790
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value K0_80974 = c[0]; 
Value K2_80975 = ({ const Value t176986[] = {K0_80974}; call(G.onPavement_2674, undefined, t176986, uint32_t(1)); }); Value t_80976 = ({ const Value t176987 = get(K2_80975, NM(218), SITE(119042)); ({ const Value t176988[] = {Value(function(w13159, "", 1, {K2_80975}, 2))}; invoke(t176987, NM(381), SITE(119043), t176988, uint32_t(1)); }); }); Value look7_80977 = ({ const Value t176993 = t_80976; !truthy(t176993) ? t176993 : get(({ Value t176992 = get(K2_80975, NM(400), SITE(119044)); element(t176992, get(({ const Value t176989 = get(K2_80975, NM(150), SITE(119045)); ({ const Value t176990[] = {Value((num(({ Value t176991 = get(t_80976, NM(78), SITE(119046)); add(t176991, get(t_80976, NM(76), SITE(119047))); })) / 2.0))}; invoke(t176989, NM(118), SITE(119048), t176990, uint32_t(1)); }); }), NM(120), SITE(119049))); }), NM(122), SITE(119050)); });
if ((equal(look7_80977, TX(2124)) || equal(look7_80977, TX(8537)))) {
(void)({ const Value t176994[] = {K2_80975, look7_80977}; call(G.fronts10_2905, undefined, t176994, uint32_t(2)); });
} else {
(void)({ const Value t176995 = G.more4_2811; ({ const Value t176996[] = {K2_80975}; invoke(t176995, NM(1479), SITE(119051), t176996, uint32_t(1)); }); });
}
return undefined;
}
// citrustower 90958
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81578 = c[0]; Value i_81579 = c[1]; Value T6_81580 = c[2]; 
Value P15_81581 = ({ const Value t178751[] = {K2_81578, i_81579, T6_81580}; call(G.begin_2952, undefined, t178751, uint32_t(3)); }); Value q2_81582 = ({ const Value t178752 = T6_81580; ({ const Value t178753[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t178752, NM(270), SITE(120082), t178753, uint32_t(1)); }); });
(void)({ const Value t178754 = P15_81581; ({ const Value t178755[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t178756 = T6_81580; ({ const Value t178757[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t178756, NM(270), SITE(120083), t178757, uint32_t(1)); }); })}; invoke(t178754, NM(113), SITE(120084), t178755, uint32_t(5)); }); });
(void)({ const Value t178758 = P15_81581; ({ const Value t178759[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_81582}; invoke(t178758, NM(113), SITE(120085), t178759, uint32_t(5)); }); });
(void)({ const Value t178760 = P15_81581; ({ const Value t178761[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t178762 = T6_81580; ({ const Value t178763[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t178762, NM(270), SITE(120086), t178763, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_81581, NM(265), SITE(120087))))))}; invoke(t178760, NM(276), SITE(120088), t178761, uint32_t(3)); }); });
(void)({ const Value t178764 = P15_81581; ({ const Value t178765[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t178766 = T6_81580; ({ const Value t178767[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t178766, NM(270), SITE(120089), t178767, uint32_t(1)); }); })}; invoke(t178764, NM(113), SITE(120090), t178765, uint32_t(5)); }); });
(void)({ const Value t178768 = P15_81581; ({ const Value t178769[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_81582}; invoke(t178768, NM(113), SITE(120091), t178769, uint32_t(5)); }); });
(void)({ const Value t178770 = P15_81581; ({ const Value t178771[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t178770, NM(276), SITE(120092), t178771, uint32_t(1)); }); });
(void)({ const Value t178772[] = {K2_81578, P15_81581, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_81578, NM(154), SITE(120093))) * 2.0)))))}; call(G.lampRow_2763, undefined, t178772, uint32_t(5)); });
(void)({ const Value t178773[] = {K2_81578, P15_81581, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM17_2942}; call(G.lampRow_2763, undefined, t178773, uint32_t(4)); });
return undefined;
}
// function 91317
Value w13280(const Call& c) { (void)c;     Value __81815 = c[0]; Value e_81816 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_81816) * 0.175))), Value((1.6 - (num(e_81816) * 0.025)))}), listed({Value(((-0.7) + (num(e_81816) * 0.175))), Value((2.5 - (num(e_81816) * 0.025)))})});
}
// heron 91581
Value w13309(const Call& c) { (void)c;     Value K2_82036 = c[0]; Value q2_82037 = c[1]; Value T6_82038 = c[2]; 
(void)({ const Value t180095 = K2_82036; ({ const Value t180096[] = {TX(8738), get(q2_82037, NM(78), SITE(120931)), get(q2_82037, NM(139), SITE(120932)), made(SHAPE(1843), {Value((less(({ const Value t180097 = T6_82038; ({ const Value t180098[] = {Value(1.0)}; invoke(t180097, NM(158), SITE(120933), t180098, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t180099 = T6_82038; ({ const Value t180100[] = {Value(2.0)}; invoke(t180099, NM(158), SITE(120934), t180100, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8739) : TX(8740))})}; invoke(t180095, NM(1114), SITE(120935), t180096, uint32_t(4)); }); });
return undefined;
}
// grandhotel 93200
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82687 = c[0]; Value i_82688 = c[1]; Value T6_82689 = c[2]; 
Value P15_82690 = ({ const Value t181933[] = {K2_82687, i_82688, T6_82689}; call(G.PT3_3017, undefined, t181933, uint32_t(3)); }); const Value t181934 = T6_82689; needObject(t181934); Value mat5_82691 = get(t181934, NM(270), SITE(122032)); Value wall6_82692 = ({ const Value t181935[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_82691, undefined, t181935, uint32_t(1)); }); Value tile2_82693 = ({ const Value t181936[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_82691, undefined, t181936, uint32_t(1)); }); Value terra_82694 = ({ const Value t181937[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_82691, undefined, t181937, uint32_t(1)); }); Value dk_82695 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t181938 = P15_82690; ({ const Value t181939[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_82692}; invoke(t181938, NM(113), SITE(122033), t181939, uint32_t(5)); }); });
(void)({ const Value t181940 = P15_82690; ({ const Value t181941[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_82693}; invoke(t181940, NM(275), SITE(122034), t181941, uint32_t(2)); }); });
(void)({ const Value t181942[] = {K2_82687, P15_82690, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_82695, Value(double(i32(num(get(i_82688, NM(137), SITE(122035)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3025, undefined, t181942, uint32_t(12)); });
{ double e_82696 = 0.0;
for (; (e_82696 < 17.0); (e_82696 = (e_82696 + 1.0))) {
{
double x_82697 = ((-40.0) + (e_82696 * 5.0));
if ((std::fabs(x_82697) < 7.0)) {
continue;
}
(void)({ const Value t181944 = P15_82690; ({ const Value t181945[] = {listed({listed({Value((x_82697 - 1.6)), Value(0.2)}), listed({Value((x_82697 - 1.6)), Value(2.6)}), listed({Value((x_82697 - 1.5)), Value(4.2), Value(x_82697), Value(4.3)}), listed({Value((x_82697 + 1.5)), Value(4.2), Value((x_82697 + 1.6)), Value(2.6)}), listed({Value((x_82697 + 1.6)), Value(0.2)})}), ({ const Value t181946 = K2_82687; ({ const Value t181947[] = {({ const Value t181948 = K2_82687; ({ const Value t181949[] = {({ const Value t181950 = get(K2_82687, NM(192), SITE(122036)); ({ const Value t181951[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t181950, NM(297), SITE(122037), t181951, uint32_t(1)); }); }), G.WARM18_3009, Value((0.6 * num(get(get(K2_82687, NM(192), SITE(122038)), NM(224), SITE(122039)))))}; invoke(t181948, NM(264), SITE(122040), t181949, uint32_t(3)); }); })}; invoke(t181946, NM(263), SITE(122041), t181947, uint32_t(1)); }); })}; invoke(t181944, NM(522), SITE(122042), t181945, uint32_t(2)); }); });
}
} }
(void)({ const Value t181952 = P15_82690; ({ const Value t181953[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_82694, Value(false)}; invoke(t181952, NM(113), SITE(122043), t181953, uint32_t(6)); }); });
(void)({ const Value t181954 = P15_82690; ({ const Value t181955[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_82692}; invoke(t181954, NM(113), SITE(122044), t181955, uint32_t(5)); }); });
(void)({ const Value t181956 = P15_82690; ({ const Value t181957[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_82694}; invoke(t181956, NM(522), SITE(122045), t181957, uint32_t(2)); }); });
(void)({ const Value t181958 = P15_82690; ({ const Value t181959[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t181960 = K2_82687; ({ const Value t181961[] = {({ const Value t181962 = K2_82687; ({ const Value t181963[] = {({ const Value t181964 = get(K2_82687, NM(192), SITE(122046)); ({ const Value t181965[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t181964, NM(297), SITE(122047), t181965, uint32_t(1)); }); }), G.WARM18_3009, Value((0.75 * num(get(get(K2_82687, NM(192), SITE(122048)), NM(224), SITE(122049)))))}; invoke(t181962, NM(264), SITE(122050), t181963, uint32_t(3)); }); })}; invoke(t181960, NM(263), SITE(122051), t181961, uint32_t(1)); }); })}; invoke(t181958, NM(522), SITE(122052), t181959, uint32_t(2)); }); });
(void)({ const Value t181966 = P15_82690; ({ const Value t181967[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_82693}; invoke(t181966, NM(522), SITE(122053), t181967, uint32_t(2)); }); });
(void)({ const Value t181968 = P15_82690; ({ const Value t181969[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_82692}; invoke(t181968, NM(113), SITE(122054), t181969, uint32_t(5)); }); });
(void)({ const Value t181970 = P15_82690; ({ const Value t181971[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_82693}; invoke(t181970, NM(275), SITE(122055), t181971, uint32_t(2)); }); });
for (Walk t181972(listed({Value((-1.0)), Value(1.0)})); t181972.next();) { Value d_82698 = t181972.now();
{
double x_82699 = (num(d_82698) * 17.0);
(void)({ const Value t181973 = P15_82690; ({ const Value t181974[] = {Value((x_82699 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_82692}; invoke(t181973, NM(113), SITE(122056), t181974, uint32_t(5)); }); });
(void)({ const Value t181975 = P15_82690; ({ const Value t181976[] = {Value((x_82699 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t181977[] = {K2_82687, Value(0.1)}; call(G.dark2_3018, undefined, t181977, uint32_t(2)); }), Value(false)}; invoke(t181975, NM(113), SITE(122057), t181976, uint32_t(6)); }); });
{ double e_82700 = 0.0;
for (; (e_82700 < 5.0); (e_82700 = (e_82700 + 1.0))) {
(void)({ const Value t181979 = P15_82690; ({ const Value t181980[] = {Value((x_82699 - 0.8)), Value((6.0 + (e_82700 * 5.6))), Value(1.6), Value(2.6), ({ const Value t181981[] = {K2_82687, ({ const Value t181982[] = {get(i_82688, NM(137), SITE(122058)), Value(e_82700), d_82698}; call(G.hash_264, undefined, t181982, uint32_t(3)); })}; call(G.pane3_2706, undefined, t181981, uint32_t(2)); }), Value(false)}; invoke(t181979, NM(113), SITE(122059), t181980, uint32_t(6)); }); });
} }
(void)({ const Value t181983 = P15_82690; ({ const Value t181984[] = {Value((x_82699 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_82694}; invoke(t181983, NM(113), SITE(122060), t181984, uint32_t(5)); }); });
(void)({ const Value t181985 = P15_82690; ({ const Value t181986[] = {listed({listed({Value((x_82699 - 1.8)), Value(34.4)}), listed({Value((x_82699 - 1.8)), Value(36.0)}), listed({Value(x_82699), Value(38.0), Value((x_82699 + 1.8)), Value(36.0)}), listed({Value((x_82699 + 1.8)), Value(34.4)})}), ({ const Value t181987[] = {K2_82687, Value(0.3)}; call(G.pane3_2706, undefined, t181987, uint32_t(2)); })}; invoke(t181985, NM(522), SITE(122061), t181986, uint32_t(2)); }); });
(void)({ const Value t181988 = P15_82690; ({ const Value t181989[] = {listed({listed({Value((x_82699 - 3.8)), Value(38.0)}), listed({Value((x_82699 - 1.6)), Value(43.0)}), listed({Value(x_82699), Value(48.6)}), listed({Value((x_82699 + 1.6)), Value(43.0)}), listed({Value((x_82699 + 3.8)), Value(38.0)})}), tile2_82693}; invoke(t181988, NM(275), SITE(122062), t181989, uint32_t(2)); }); });
(void)({ const Value t181990 = P15_82690; ({ const Value t181991[] = {listed({listed({listed({Value(x_82699), Value(48.6)}), listed({Value(x_82699), Value(50.6)})})}), ({ const Value t181992[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_82691, undefined, t181992, uint32_t(1)); }), Value(1.1)}; invoke(t181990, NM(276), SITE(122063), t181991, uint32_t(3)); }); });
}
}
if (less(get(get(K2_82687, NM(192), SITE(122064)), NM(224), SITE(122065)), Value(0.01), 1)) {
for (Walk t181993(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t181993.next();) { Value x_82701 = t181993.now();
(void)({ const Value t181994[] = {K2_82687, ({ const Value t181995 = P15_82690; ({ const Value t181996[] = {x_82701}; invoke(t181995, NM(114), SITE(122066), t181996, uint32_t(1)); }); }), ({ const Value t181997 = P15_82690; ({ const Value t181998[] = {Value(34.0)}; invoke(t181997, NM(271), SITE(122067), t181998, uint32_t(1)); }); }), Value((13.0 * num(get(P15_82690, NM(265), SITE(122068))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_82687, NM(192), SITE(122069)), NM(224), SITE(122070)))))}; call(G.glow3_2708, undefined, t181994, uint32_t(6)); });
}
}
for (Walk t181999(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t181999.next();) { Value x_82702 = t181999.now();
(void)({ double t182002 = double(i32(num(add(get(i_82688, NM(137), SITE(122071)), x_82702))) & i32(1023.0)); Value t182003 = ({ const Value t182000 = T6_82689; ({ const Value t182001[] = {G.LEAF2_3012}; invoke(t182000, NM(270), SITE(122072), t182001, uint32_t(1)); }); }); f3226(K2_82687, P15_82690, x_82702, Value(12.0), Value(t182002), t182003, (truthy(double(i32(num(x_82702)) & i32(4.0))) ? TX(2187) : TX(2197))); });
}
(void)({ const Value t182004[] = {K2_82687, P15_82690, ({ const Value t182005 = global(NM(175), SITE(122073)); ({ const Value t182006[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13419, "", 2, {}, 2))}; invoke(t182005, NM(131), SITE(122074), t182006, uint32_t(2)); }); }), G.WARM18_3009, Value(1.0), Value(2.0)}; call(G.lampRow_2763, undefined, t182004, uint32_t(6)); });
return undefined;
}
// species 95290
Value w13616(const Call& c) { (void)c;     Value r_83733 = c[0]; 
return (less(r_83733, Value(0.5), 0) ? listed({TX(2188), Value(9.0), Value(14.0)}) : (less(r_83733, Value(0.84), 0) ? listed({TX(2197), Value(6.0), Value(11.0)}) : listed({TX(2187), Value(9.0), Value(13.0)})));
}
// row3 95659
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value x_83776 = c[0]; Value n3_83777 = c[1]; Value t185057 = c[2]; if (t185057.undef()) t185057 = Value(G.ROOM9_3112); Value d_83778 = t185057; 
return ({ const Value t185058 = global(NM(175), SITE(123774)); ({ const Value t185059[] = {made(SHAPE(12), {add(n3_83777, Value(1.0))}), Value(function(w13640, "", 2, {x_83776, d_83778}, 2))}; invoke(t185058, NM(131), SITE(123775), t185059, uint32_t(2)); }); });
}
// glass 95964
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83845 = c[0]; const Value t185155 = c[1]; needObject(t185155); Value put7_83846 = get(t185155, NM(486), SITE(123855)); Value r_83847 = get(t185155, NM(158), SITE(123856)); Value name_83848 = get(t185155, NM(65), SITE(123857)); Value fuel2_83849 = get(t185155, NM(478), SITE(123858)); Value seed2_83850 = get(t185155, NM(137), SITE(123859)); 
double R5_83851 = ({ Value t185159 = ({ const Value t185156[] = {Value((((num(get(c2_83845, NM(192), SITE(123860))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_260, undefined, t185156, uint32_t(3)); }); (num(t185159) * num(({ const Value t185157[] = {Value(0.7), Value(1.0), ({ const Value t185158[] = {seed2_83850, Value(7010.0), get(c2_83845, NM(50), SITE(123861))}; call(G.hash_264, undefined, t185158, uint32_t(3)); })}; call(G.mix3_261, undefined, t185157, uint32_t(3)); }))); }); double zc_83852 = (0.3 * R5_83851); double half6_83853 = std::sqrt(((R5_83851 * R5_83851) - Jpow((zc_83852 - 31.0), 2.0))); double cx_83854 = (num(get(c2_83845, NM(192), SITE(123862))) / 2.0);
(void)({ const Value t185160[] = {TX(61), Value(((cx_83854 - half6_83853) + 98.0)), made(SHAPE(2053), {TX(2), Value((num(add(add(get(c2_83845, NM(129), SITE(123863)), Value(cx_83854)), Value(half6_83853))) - 98.0)), Value(true)})}; call(put7_83846, undefined, t185160, uint32_t(3)); });
Value d_83855 = ({ const Value t185161[] = {TX(678), Value((cx_83854 - half6_83853)), made(SHAPE(2054), {Value((2.0 * half6_83853)), add(add(get(c2_83845, NM(129), SITE(123864)), Value(cx_83854)), Value(half6_83853)), add(get(c2_83845, NM(129), SITE(123865)), Value(cx_83854)), Value(zc_83852), Value(R5_83851), Value((0.36 * R5_83851)), Value(half6_83853), call(name_83848, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t185162[] = {seed2_83850, Value(7003.0), get(c2_83845, NM(50), SITE(123866))}; call(G.hash_264, undefined, t185162, uint32_t(3)); })))))})}; call(put7_83846, undefined, t185161, uint32_t(3)); });
(void)({ Value t185166 = ({ const Value t185163 = get(c2_83845, NM(418), SITE(123868)); ({ const Value t185164[] = {Value(function(w13662, "", 1, {}, 2))}; invoke(t185163, NM(381), SITE(123869), t185164, uint32_t(1)); }); }); ({ const Value t185165 = get(d_83855, NM(65), SITE(123867)); set(t185166, NM(65), t185165, SITE(123870)); t185165; }); });
(void)({ const Value t185167 = d_83855; set(c2_83845, NM(1021), t185167, SITE(123871)); t185167; });
(void)({ const Value t185168 = f3312(d_83855, TX(364)); set(d_83855, NM(3283), t185168, SITE(123872)); t185168; });
for (Walk t185169(listed({listed({Value(0.0), Value(((cx_83854 - half6_83853) - 1250.0))}), listed({Value(1.0), Value(((cx_83854 + half6_83853) + 1250.0))})})); t185169.next();) { const Value t185170 = listOf(t185169.now()); Value i_83857 = element(t185170, 0.0); Value x_83858 = element(t185170, 1.0);
if ((less(x_83858, Value(120.0), 1) && less(x_83858, Value((num(get(c2_83845, NM(192), SITE(123873))) - 60.0)), 0))) {
{
Value what_83859 = (truthy(i_83857) ? ({ Value t185172 = listed({TX(8883), TX(8884), TX(7928)}); element(t185172, double(i32((num(({ const Value t185171[] = {seed2_83850, Value(7015.0), get(c2_83845, NM(50), SITE(123874))}; call(G.hash_264, undefined, t185171, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8885));
(void)({ const Value t185173[] = {TX(204), x_83858, made(SHAPE(56), {what_83859, Value((truthy(i_83857) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t185174[] = {seed2_83850, Value(7014.0), get(c2_83845, NM(50), SITE(123875))}; call(G.hash_264, undefined, t185174, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t185175[] = {seed2_83850, add(Value(7016.0), i_83857), get(c2_83845, NM(50), SITE(123876))}; call(G.hash_264, undefined, t185175, uint32_t(3)); }))))), TX(2)})}; call(put7_83846, undefined, t185173, uint32_t(3)); });
}
}
}
(void)({ const Value t185176[] = {Value((cx_83854 + ({ double t185178 = ((less(call(r_83847, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_83853); (t185178 * num(({ const Value t185177[] = {Value(0.34), Value(0.55), call(r_83847, undefined, nullptr, uint32_t(0))}; call(G.mix3_261, undefined, t185177, uint32_t(3)); }))); }))), TX(364)}; call(fuel2_83849, undefined, t185176, uint32_t(2)); });
return d_83855;
}
// levelled 96034
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value w_83917 = c[0]; Value X_83918 = c[1]; Value z_83919 = c[2]; 
double q2_83920 = 0.0;
for (Walk t185274(listed({X_83918, Value((num(X_83918) - 1200.0)), add(X_83918, Value(1200.0))})); t185274.next();) { Value s2_83921 = t185274.now();
{
Value d_83922 = get(({ const Value t185275[] = {w_83917, s2_83921}; call(G.chapter_3137, undefined, t185275, uint32_t(2)); }), NM(1021), SITE(123947));
if (truthy(d_83922)) {
(void)(q2_83920 = ({ double t185278 = q2_83920; Jmax(t185278, (1.0 - num(({ const Value t185276[] = {Value(({ double t185277 = (num(X_83918) - num(get(d_83922, NM(654), SITE(123948)))); Jhypot(t185277, (num(z_83919) - num(get(d_83922, NM(1727), SITE(123949))))); })), add(get(d_83922, NM(121), SITE(123950)), Value(10.0)), add(get(d_83922, NM(121), SITE(123951)), Value(260.0))}; call(G.ease_263, undefined, t185276, uint32_t(3)); })))); }));
}
}
}
return Value(q2_83920);
}
// parasol 96939
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84488 = c[0]; Value w_84489 = c[1]; Value h4_84490 = c[2]; Value sd_84491 = c[3]; 
Value q2_84492 = ({ Value t186459 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t186459, Jmod(num(sd_84491), 3.0)); });
(void)({ const Value t186460 = B13_84488; ({ const Value t186461[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE20_3176, Value(0.06)}; invoke(t186460, NM(49), SITE(124458), t186461, uint32_t(3)); }); });
(void)({ const Value t186462 = B13_84488; ({ const Value t186463[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_84492}; invoke(t186462, NM(275), SITE(124459), t186463, uint32_t(2)); }); });
(void)({ const Value t186464 = B13_84488; ({ const Value t186465[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t186464, NM(275), SITE(124460), t186465, uint32_t(3)); }); });
(void)({ const Value t186466 = B13_84488; ({ const Value t186467[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t186466, NM(113), SITE(124461), t186467, uint32_t(6)); }); });
return undefined;
}
// pong 97147
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84609 = c[0]; 
(void)({ const Value t186766 = E2_84609; ({ const Value t186767[] = {TX(8935), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t186766, NM(486), SITE(124683), t186767, uint32_t(5)); }); });
if (less(get(E2_84609, NM(1094), SITE(124684)), Value(0.25), 0)) {
return undefined;
}
double T6_84610 = 1.1; Value b_84611 = ({ const Value t186768[] = {get(E2_84609, NM(153), SITE(124685)), Value(T6_84610)}; call(G.flight2_3198, undefined, t186768, uint32_t(2)); }); double l_84612 = double(i32(num(get(b_84611, NM(146), SITE(124686)))) & i32(1.0)); Value u_84613 = (truthy(l_84612) ? Value((1.0 - num(get(b_84611, NM(578), SITE(124687))))) : get(b_84611, NM(578), SITE(124688)));
(void)({ const Value t186769 = E2_84609; ({ const Value t186770[] = {Value(1.0), Value((-1.9)), made(SHAPE(2076), {TX(4208), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t186769, NM(731), SITE(124689), t186770, uint32_t(3)); }); });
(void)({ const Value t186771 = E2_84609; ({ const Value t186772[] = {Value(2.0), Value(1.9), made(SHAPE(2076), {TX(4208), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t186771, NM(731), SITE(124690), t186772, uint32_t(3)); }); });
(void)({ const Value t186773[] = {E2_84609, ({ const Value t186774[] = {Value((-1.5)), Value(1.5), u_84613}; call(G.mix3_261, undefined, t186774, uint32_t(3)); }), add(Value(0.95), get(b_84611, NM(203), SITE(124691))), G.WHITE20_3176, Value(0.045)}; call(G.ball3_3201, undefined, t186773, uint32_t(5)); });
return undefined;
}
// tubesAt 97397
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_84692 = c[0]; Value z_84693 = c[1]; Value time_84694 = c[2]; Value t186946 = c[3]; if (t186946.undef()) t186946 = Value(2.0); Value many4_84695 = t186946; 
Value a2_84696 = ({ const Value t186947 = Q6_84692; ({ const Value t186948[] = {z_84693}; invoke(t186947, NM(126), SITE(124814), t186948, uint32_t(1)); }); }); Value b_84697 = ({ const Value t186949 = Q6_84692; ({ const Value t186950[] = {z_84693}; invoke(t186949, NM(127), SITE(124815), t186950, uint32_t(1)); }); }); double T6_84698 = (num(add(Value(700.0), b_84697)) - num(a2_84696)); double n3_84699 = Jmax(1.0, Jround((T6_84698 / 1600.0))); Value l_84700 = Value(array());
{ double j_84701 = 0.0;
for (; less(Value(j_84701), many4_84695, 0); (j_84701 = (j_84701 + 1.0))) {
{ double i_84702 = 0.0;
for (; (i_84702 < n3_84699); (i_84702 = (i_84702 + 1.0))) {
{
double u_84703 = (num(({ const Value t186953[] = {({ Value t186955 = ({ Value t186954 = add(time_84694, Value((j_84701 * 23.0))); add(t186954, Value(Jmod(num(get(Q6_84692, NM(137), SITE(124816))), 40.0))); }); add(t186955, Value((((i_84702 * T6_84698) / n3_84699) / 34.0))); }), Value(34.0), Value(T6_84698)}; call(G.flow_3215, undefined, t186953, uint32_t(3)); })) - 300.0);
(void)({ const Value t186956 = l_84700; ({ const Value t186957[] = {made(SHAPE(2084), {(truthy(double(i32(j_84701) & i32(1.0))) ? Value((num(b_84697) - u_84703)) : add(a2_84696, Value(u_84703))), Value((truthy(double(i32(j_84701) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_84701)})}; invoke(t186956, NM(2), SITE(124817), t186957, uint32_t(1)); }); });
}
} }
} }
return l_84700;
}
// half6 99047
double f13895(Value z_84851, Value q2_84835) { 
return std::sqrt(Jmax(0.0, ({ double t187207 = ({ Value t187205 = get(q2_84835, NM(121), SITE(125024)); (num(t187205) * num(get(q2_84835, NM(121), SITE(125025)))); }); (t187207 - Jpow(({ double t187206 = (60.0 - num(z_84851)); (t187206 - num(get(q2_84835, NM(1727), SITE(125026)))); }), 2.0)); })));
}
// function 99051
Value w13902(const Call& c) { (void)c;      
return Value(0.0);
}
// brushes 99743
Value w13933(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84990 = c[0]; Value w_84991 = c[1]; Value h4_84992 = c[2]; Value sd_84993 = c[3]; 
(void)({ const Value t187566[] = {B13_84990, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3295, undefined, t187566, uint32_t(3)); });
for (Walk t187567(listed({Value((-3.6)), Value(3.6)})); t187567.next();) { Value x_84994 = t187567.now();
{
(void)({ const Value t187568 = B13_84990; ({ const Value t187569[] = {Value((num(x_84994) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t187568, NM(113), SITE(125191), t187569, uint32_t(6)); }); });
{ double y_84995 = 0.3;
for (; (y_84995 < 5.4); (void)(y_84995 = (y_84995 + 0.3))) {
(void)({ const Value t187571 = B13_84990; ({ const Value t187572[] = {Value((num(x_84994) - 0.8)), Value(y_84995), Value(1.6), Value(0.16), ({ Value t187573 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t187573, double(i32(std::floor((y_84995 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t187571, NM(113), SITE(125192), t187572, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t187574 = B13_84990; ({ const Value t187575[] = {TX(8959), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t187574, NM(39), SITE(125193), t187575, uint32_t(5)); }); });
(void)({ const Value t187576 = B13_84990; ({ const Value t187577[] = {(truthy(Jmod(num(sd_84993), 2.0)) ? TX(8960) : TX(8961)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t187576, NM(39), SITE(125194), t187577, uint32_t(5)); }); });
{ double e_84996 = 0.0;
for (; (e_84996 < 6.0); (e_84996 = (e_84996 + 1.0))) {
(void)({ const Value t187579 = B13_84990; ({ const Value t187580[] = {Value(((-1.7) + (e_84996 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t187579, NM(262), SITE(125195), t187580, uint32_t(5)); }); });
} }
(void)({ const Value t187581[] = {B13_84990, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3294, undefined, t187581, uint32_t(2)); });
return undefined;
}
// suburb 103991
Value w14246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86679 = c[0]; Value P15_86680 = c[1]; Value r_86681 = c[2]; Value i_86682 = c[3]; Value G21_86683 = c[4]; Value X_86684 = c[5]; 
Value u_86685 = ({ const Value t191356[] = {Value(1.0)}; call(r_86681, undefined, t191356, uint32_t(1)); }); double n3_86686 = ((std::fabs(num(i_86682)) * 4.0) + 7.0);
if (less(u_86685, Value(0.14), 0)) {
(void)({ const Value t191357[] = {K2_86679, P15_86680, Value(0.5), Value((num(G21_86683) - 2.0)), Value(n3_86686), X_86684, Value((3.0 + double(i32((num(({ const Value t191358[] = {Value(2.0)}; call(r_86681, undefined, t191358, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3515, undefined, t191357, uint32_t(7)); });
} else {
if (less(u_86685, Value(0.24), 0)) {
{
(void)f3803(K2_86679, P15_86680, 0.4, (num(G21_86683) - 0.8), n3_86686, X_86684);
}
} else {
if (less(u_86685, Value(0.3), 0)) {
{
(void)({ const Value t191359[] = {K2_86679, P15_86680, Value(0.0), Value((num(G21_86683) * 0.6)), Value(n3_86686), X_86684}; call(G.oldshop_3517, undefined, t191359, uint32_t(6)); });
(void)f3765(K2_86679, P15_86680, Value((num(G21_86683) * 0.68)), Value(n3_86686), MISSING);
}
} else {
{
(void)({ const Value t191360[] = {K2_86679, P15_86680, Value(0.4), Value((num(G21_86683) - 0.8)), Value(n3_86686), X_86684}; call(G.villa_3522, undefined, t191360, uint32_t(6)); });
}
}
}
}
return undefined;
}
// villa 104026
Value w14249(const Call& c) { Globals& G = *now_; (void)c;     Value l_86694 = restArgs(c, 0); 
return ({ Arr* t191363 = array(3); t191363->push(TX(7672)); t191363->push(G.villa__7559); spread(t191363, l_86694); const Value t191363r = call(G.whole_3494, undefined, t191363->a, uint32_t(t191363->n)); keep(t191363); t191363r; });
}
// function 105952
Value w14325(const Call& c) { (void)c;   const Value d_87245 = c.fn->held_()[0];  Value q2_87249 = c[0]; 
return Value((less(d_87245, element(q2_87249, 0.0), 3) && less(d_87245, element(q2_87249, 1.0), 0)));
}
// brewery 106085
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87338 = c[0]; Value i_87339 = c[1]; Value T6_87340 = c[2]; 
Value P15_87341 = ({ const Value t193053[] = {K2_87338, T6_87340}; call(G.at9_3543, undefined, t193053, uint32_t(2)); }); Value f3_87342 = ({ const Value t193054[] = {K2_87338}; call(G.near6_2704, undefined, t193054, uint32_t(1)); }); Value s2_87343 = get(i_87339, NM(137), SITE(128172));
(void)({ const Value t193055[] = {K2_87338, P15_87341, Value((-14.0)), Value(9.0), s2_87343}; call(G.storehouse_3542, undefined, t193055, uint32_t(5)); });
(void)({ const Value t193056[] = {K2_87338, P15_87341, Value(6.0), Value(9.0), add(s2_87343, Value(1.0))}; call(G.storehouse_3542, undefined, t193056, uint32_t(5)); });
(void)({ const Value t193057 = P15_87341; ({ const Value t193058[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t193059[] = {G.PLASTER4_3533}; call(f3_87342, undefined, t193059, uint32_t(1)); })}; invoke(t193057, NM(113), SITE(128173), t193058, uint32_t(5)); }); });
(void)({ const Value t193060[] = {K2_87338, P15_87341, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t193061[] = {element(G.WOOD4_3532, 1.0)}; call(f3_87342, undefined, t193061, uint32_t(1)); }), s2_87343}; call(G.lattice2_3536, undefined, t193060, uint32_t(8)); });
(void)({ const Value t193062 = P15_87341; ({ const Value t193063[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t193064 = K2_87338; ({ const Value t193065[] = {({ const Value t193066 = K2_87338; ({ const Value t193067[] = {({ const Value t193068 = get(K2_87338, NM(192), SITE(128174)); ({ const Value t193069[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t193068, NM(297), SITE(128175), t193069, uint32_t(1)); }); }), G.WARM24_3417, Value((0.8 * num(({ const Value t193070[] = {K2_87338}; call(G.eve3_3436, undefined, t193070, uint32_t(1)); }))))}; invoke(t193066, NM(264), SITE(128176), t193067, uint32_t(3)); }); })}; invoke(t193064, NM(263), SITE(128177), t193065, uint32_t(1)); }); })}; invoke(t193062, NM(113), SITE(128178), t193063, uint32_t(5)); }); });
(void)({ const Value t193071[] = {K2_87338, P15_87341, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2373)}; call(G.noren_3450, undefined, t193071, uint32_t(8)); });
(void)({ const Value t193072[] = {K2_87338, P15_87341, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t193073[] = {element(G.TILE5_3531, 0.0)}; call(f3_87342, undefined, t193073, uint32_t(1)); }), made(SHAPE(609), {TX(190), Value(0.8), Value(0.6)})}; call(G.roof2_3445, undefined, t193072, uint32_t(8)); });
(void)({ const Value t193074 = P15_87341; ({ const Value t193075[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t193076[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_87342, undefined, t193076, uint32_t(1)); })}; invoke(t193074, NM(262), SITE(128179), t193075, uint32_t(4)); }); });
(void)({ const Value t193077 = P15_87341; ({ const Value t193078[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t193079[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_87342, undefined, t193079, uint32_t(1)); }), Value(1.0)}; invoke(t193077, NM(276), SITE(128180), t193078, uint32_t(3)); }); });
(void)({ const Value t193080 = P15_87341; ({ const Value t193081[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t193082[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_87342, undefined, t193082, uint32_t(1)); })}; invoke(t193080, NM(113), SITE(128181), t193081, uint32_t(5)); }); });
(void)({ const Value t193083[] = {K2_87338, P15_87341, ({ Value t193085 = listed({TX(9037), TX(9038), TX(9039)}); element(t193085, ({ const Value t193084[] = {s2_87343, Value(3.0)}; call(G.mod2_3490, undefined, t193084, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t193086[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_87342, undefined, t193086, uint32_t(1)); })}; call(G.down2_3435, undefined, t193083, uint32_t(7)); });
if (less(({ const Value t193087 = T6_87340; ({ const Value t193088[] = {Value(2.0)}; invoke(t193087, NM(158), SITE(128182), t193088, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t193089[] = {K2_87338, P15_87341, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_87343}; call(G.steam_3485, undefined, t193089, uint32_t(8)); });
}
{ double e_87344 = 0.0;
for (; (e_87344 < 4.0); (e_87344 = (e_87344 + 1.0))) {
{ double y_87345 = 0.0;
for (; ({ double t193092 = y_87345; (t193092 < (3.0 - ((e_87344 > 1.0) ? 1.0 : 0.0))); }); (y_87345 = (y_87345 + 1.0))) {
{
(void)({ const Value t193093 = P15_87341; ({ const Value t193094[] = {Value((((-4.4) + (e_87344 * 1.1)) + 7.4)), Value((y_87345 * 0.8)), Value(1.0), Value(0.78), ({ const Value t193095[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_87342, undefined, t193095, uint32_t(1)); })}; invoke(t193093, NM(113), SITE(128183), t193094, uint32_t(5)); }); });
(void)({ const Value t193096 = P15_87341; ({ const Value t193097[] = {listed({listed({listed({Value((3.0 + (e_87344 * 1.1))), Value(((y_87345 * 0.8) + 0.4))}), listed({Value((4.0 + (e_87344 * 1.1))), Value(((y_87345 * 0.8) + 0.4))})})}), ({ const Value t193098[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_87342, undefined, t193098, uint32_t(1)); }), Value(1.0)}; invoke(t193096, NM(276), SITE(128184), t193097, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 109473
Value w14658(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89075 = c.fn->held_()[0]; const double n3_89077 = num(c.fn->held_()[1]); const double z_89076 = num(c.fn->held_()[2]); const Value q2_89074 = c.fn->held_()[3]; const double high4_89079 = num(c.fn->held_()[4]); const double k_89080 = num(c.fn->held_()[5]);  Value K2_89083 = c[0]; 
(void)eraseName(c2_89075, NM(317));
Value land2_89084 = get(K2_89083, NM(79), SITE(130709)); Value keep4_89085 = get(land2_89084, NM(1071), SITE(130710)); Value slot_89086 = element(get(K2_89083, NM(1480), SITE(130711)), n3_89077); double i0_89087 = Jround((num(get(K2_89083, NM(78), SITE(130712))) / num(slot_89086))); Value id_89088 = ({ const Value t197426[] = {Value(512.0)}; construct(global(NM(1366), SITE(130713)), t197426, uint32_t(1)); }); Value v_89089 = ({ const Value t197428 = ({ const Value t197427[] = {Value(512.0)}; construct(global(NM(175), SITE(130714)), t197427, uint32_t(1)); }); ({ const Value t197429[] = {null}; invoke(t197428, NM(182), SITE(130715), t197429, uint32_t(1)); }); });
{ double i_89101 = (i0_89087 - 256.0);
for (; (i_89101 < (i0_89087 + 256.0)); (i_89101 = (i_89101 + 1.0))) {
(void)({ double t197432 = double(i32(i_89101) & i32(511.0)); ({ const double t197431 = i_89101; put(id_89088, Value(t197432), Value(t197431)); t197431; }); });
} }
Value H6_89090 = ({ const Value t197433 = land2_89084; ({ const Value t197434[] = {get(K2_89083, NM(78), SITE(130716)), Value(z_89076)}; invoke(t197433, NM(54), SITE(130717), t197434, uint32_t(2)); }); });
(void)({ const Value t197435 = made(SHAPE(2155), {get(K2_89083, NM(78), SITE(130718)), H6_89090, get(q2_89074, NM(65), SITE(130719)), Value(high4_89079), Value((num(add(get(q2_89074, NM(1090), SITE(130720)), Value(0.5))) / 4.0)), get(q2_89074, NM(382), SITE(130721))}); put(v_89089, Value(double(i32(i0_89087) & i32(511.0))), t197435); t197435; });
(void)({ const Value t197438 = ({ const Value t197436 = get(K2_89083, NM(825), SITE(130722)); ({ const Value t197437[] = {Value(function(w14659, "", 0, {id_89088, v_89089}, 2))}; invoke(t197436, NM(16), SITE(130723), t197437, uint32_t(1)); }); }); set(land2_89084, NM(1071), t197438, SITE(130724)); t197438; });
Value x_89091 = ({ const Value t197439 = K2_89083; ({ const Value t197440[] = {get(K2_89083, NM(78), SITE(130725)), Value(z_89076)}; invoke(t197439, NM(323), SITE(130726), t197440, uint32_t(2)); }); }); Value y_89092 = add(({ const Value t197441 = K2_89083; ({ const Value t197442[] = {H6_89090, Value(z_89076)}; invoke(t197441, NM(324), SITE(130727), t197442, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t197443 = c2_89075; ({ const Value t197444[] = {Value(k_89080), Value(0.0), Value(0.0), Value(k_89080), Value(({ double t197445 = (G.TREE_3684 / 2.0); (t197445 - (num(x_89091) * k_89080)); })), Value(({ double t197446 = (G.TREE_3684 * 0.97); (t197446 - (num(y_89092) * k_89080)); }))}; invoke(t197443, NM(577), SITE(130728), t197444, uint32_t(6)); }); });
Value L5_89093 = get(K2_89083, NM(192), SITE(130729)); Value P15_89094 = get(L5_89093, NM(297), SITE(130730)); Value Q6_89095 = get(L5_89093, NM(225), SITE(130731)); Value S37_89096 = get(L5_89093, NM(341), SITE(130732)); Value W9_89097 = ({ const Value t197447[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_89094, undefined, t197447, uint32_t(1)); });
(void)({ const Value t197448 = Value(function(w14662, "", 1, {}, 2)); set(L5_89093, NM(297), t197448, SITE(130733)); t197448; });
(void)({ const Value t197449 = Value(function(w14663, "", 1, {Q6_89095, W9_89097}, 2)); set(L5_89093, NM(225), t197449, SITE(130734)); t197449; });
(void)({ const Value t197450 = Value(function(w14664, "", 1, {S37_89096, W9_89097}, 2)); set(L5_89093, NM(341), t197450, SITE(130735)); t197450; });
Value faces3_89099 = ({ const Value t197452 = ({ Value t197451 = get(K2_89083, NM(304), SITE(130736)); element(t197451, get(q2_89074, NM(65), SITE(130737))); }); truthy(t197452) ? t197452 : Value(array()); }); Value as_89100 = ({ const Value t197453 = faces3_89099; invoke(t197453, NM(232), SITE(130738), nullptr, uint32_t(0)); });
(void)({ const Value t197454 = as_89100; ({ const Value t197455[] = {Value(function(w14665, "", 2, {faces3_89099}, 2))}; invoke(t197454, NM(21), SITE(130739), t197455, uint32_t(1)); }); });
{ Finally fin_197456([&] {
(void)({ const Value t197457 = as_89100; ({ const Value t197458[] = {Value(function(w14666, "", 2, {faces3_89099}, 2))}; invoke(t197457, NM(21), SITE(130740), t197458, uint32_t(1)); }); });
(void)({ const Value t197459 = keep4_89085; set(land2_89084, NM(1071), t197459, SITE(130741)); t197459; });
(void)({ const Value t197460 = P15_89094; set(L5_89093, NM(297), t197460, SITE(130742)); t197460; });
(void)({ const Value t197461 = Q6_89095; set(L5_89093, NM(225), t197461, SITE(130743)); t197461; });
(void)({ const Value t197462 = S37_89096; set(L5_89093, NM(341), t197462, SITE(130744)); t197462; });
});
{
(void)({ const Value t197463 = K2_89083; ({ const Value t197464[] = {Value(n3_89077), Value(z_89076)}; invoke(t197463, NM(250), SITE(130745), t197464, uint32_t(2)); }); });
Value big4_89110 = ({ const Value t197466 = ({ Value t197465 = get(K2_89083, NM(304), SITE(130746)); element(t197465, add(get(q2_89074, NM(65), SITE(130747)), TX(118))); }); truthy(t197466) ? t197466 : faces3_89099; }); Value g_89111 = ({ const bool t197468 = (equal(element(get(q2_89074, NM(1553), SITE(130748)), 0.0), TX(2238)) && !equal(get(q2_89074, NM(65), SITE(130749)), TX(1921))); !t197468 ? Value(t197468) : element(big4_89110, std::floor(({ double t197467 = (num(add(get(q2_89074, NM(1090), SITE(130750)), Value(0.5))) / 4.0); (t197467 * num(lengthOf(big4_89110, SITE(130751)))); }))); });
if (truthy(({ const Value t197469 = g_89111; !truthy(t197469) ? t197469 : get(g_89111, NM(273), SITE(130752)); }))) {
{
(void)({ const Value t197470 = TX(9151); set(c2_89075, NM(27), t197470, SITE(130753)); t197470; });
double tall2_89112 = ({ Value t197475 = ({ const Value t197471 = K2_89083; ({ const Value t197472[] = {H6_89090, Value(z_89076)}; invoke(t197471, NM(324), SITE(130754), t197472, uint32_t(2)); }); }); (num(t197475) - num(({ const Value t197473 = K2_89083; ({ const Value t197474[] = {add(H6_89090, Value(high4_89079)), Value(z_89076)}; invoke(t197473, NM(324), SITE(130755), t197474, uint32_t(2)); }); }))); });
for (Walk t197476(get(g_89111, NM(273), SITE(130756))); t197476.next();) { Value l_89113 = t197476.now();
{
(void)({ const Value t197477 = c2_89075; invoke(t197477, NM(180), SITE(130757), nullptr, uint32_t(0)); });
(void)({ const Value t197478 = K2_89083; ({ const Value t197479[] = {c2_89075, l_89113, x_89091, y_89092, Value(tall2_89112)}; invoke(t197478, NM(307), SITE(130758), t197479, uint32_t(5)); }); });
(void)({ const Value t197480 = c2_89075; invoke(t197480, NM(182), SITE(130759), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// lodge 110835
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89341 = c[0]; Value sc_89342 = c[1]; Value L5_89343 = c[2]; Value i_89344 = c[3]; 
const Value t197779 = T6_89341; needObject(t197779); Value a2_89345 = get(t197779, NM(126), SITE(130943)); Value box11_89346 = get(t197779, NM(113), SITE(130944)); Value m3_89347 = get(i_89344, NM(78), SITE(130945)); Value M7_89348 = get(G.THATCH2_650, NM(433), SITE(130946)); Value R5_89349 = get(G.THATCH2_650, NM(220), SITE(130947)); Value reed3_89350 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_89353 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r_89361 = 0.0;
for (; (r_89361 < 2.0); (r_89361 = (r_89361 + 1.0))) {
{
const Value t197781 = listOf(element(R5_89349, r_89361)); Value x02_89362 = element(t197781, 0.0); Value o0_89363 = element(t197781, 1.0); Value y02_89364 = element(t197781, 2.0); const Value t197782 = listOf(element(R5_89349, (r_89361 + 1.0))); Value x12_89365 = element(t197782, 0.0); Value o1_89366 = element(t197782, 1.0); Value y12_89367 = element(t197782, 2.0); double N9_89368 = 6.0;
for (Walk t197783(listed({Value((-1.0)), Value(1.0)})); t197783.next();) { Value e_89369 = t197783.now();
{
{ double n3_89370 = 0.0;
for (; (n3_89370 < N9_89368); (n3_89370 = (n3_89370 + 1.0))) {
{
double u_89371 = (((n3_89370 / N9_89368) * 2.0) - 1.0); double v_89372 = ((((n3_89370 + 1.0) / N9_89368) * 2.0) - 1.0); Value c2_89373 = f14724(({ const Value t197785[] = {reed3_89350, Value(({ double t197788 = f14725(({ double t197787 = ({ double t197786 = n3_89370; (t197786 + (r_89361 * 7.0)); }); (t197787 + (less(e_89369, Value(0.0), 1) ? 3.0 : 0.0)); })); (t197788 * (less(e_89369, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim5_3774, undefined, t197785, uint32_t(2)); }), sc_89342);
(void)({ const Value t197789 = L5_89343; ({ const Value t197790[] = {({ const Value t197791[] = {add(m3_89347, Value((u_89371 * num(x02_89362)))), add(M7_89348, Value((num(e_89369) * num(o0_89363)))), y02_89364}; call(a2_89345, undefined, t197791, uint32_t(3)); }), ({ const Value t197792[] = {add(m3_89347, Value((v_89372 * num(x02_89362)))), add(M7_89348, Value((num(e_89369) * num(o0_89363)))), y02_89364}; call(a2_89345, undefined, t197792, uint32_t(3)); }), ({ const Value t197793[] = {add(m3_89347, Value((v_89372 * num(x12_89365)))), add(M7_89348, Value((num(e_89369) * num(o1_89366)))), y12_89367}; call(a2_89345, undefined, t197793, uint32_t(3)); }), ({ const Value t197794[] = {add(m3_89347, Value((u_89371 * num(x12_89365)))), add(M7_89348, Value((num(e_89369) * num(o1_89366)))), y12_89367}; call(a2_89345, undefined, t197794, uint32_t(3)); }), c2_89373, Value(3.0)}; invoke(t197789, NM(1437), SITE(130948), t197790, uint32_t(6)); }); });
}
} }
{ double n3_89374 = 0.0;
for (; (n3_89374 < 3.0); (n3_89374 = (n3_89374 + 1.0))) {
{
double u_89375 = (((n3_89374 / 3.0) * 2.0) - 1.0); double v_89376 = ((((n3_89374 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t197796 = L5_89343; ({ const Value t197797[] = {({ const Value t197798[] = {add(m3_89347, Value((num(e_89369) * num(x02_89362)))), add(M7_89348, Value((u_89375 * num(o0_89363)))), y02_89364}; call(a2_89345, undefined, t197798, uint32_t(3)); }), ({ const Value t197799[] = {add(m3_89347, Value((num(e_89369) * num(x02_89362)))), add(M7_89348, Value((v_89376 * num(o0_89363)))), y02_89364}; call(a2_89345, undefined, t197799, uint32_t(3)); }), ({ const Value t197800[] = {add(m3_89347, Value((num(e_89369) * num(x12_89365)))), add(M7_89348, Value((v_89376 * num(o1_89366)))), y12_89367}; call(a2_89345, undefined, t197800, uint32_t(3)); }), ({ const Value t197801[] = {add(m3_89347, Value((num(e_89369) * num(x12_89365)))), add(M7_89348, Value((u_89375 * num(o1_89366)))), y12_89367}; call(a2_89345, undefined, t197801, uint32_t(3)); }), f14724(({ const Value t197802[] = {reed3_89350, Value(({ double t197804 = f14725((({ double t197803 = n3_89374; (t197803 + (r_89361 * 5.0)); }) + 2.0)); (t197804 * (less(e_89369, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim5_3774, undefined, t197802, uint32_t(2)); }), sc_89342), Value(3.0)}; invoke(t197796, NM(1437), SITE(130949), t197797, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t197805 = listOf(element(R5_89349, 0.0)); Value x_89354 = element(t197805, 0.0); Value o_89355 = element(t197805, 1.0); Value y_89356 = element(t197805, 2.0); double f3_89357 = (num(y_89356) - 0.34); Value d_89358 = listed({listed({Value((-num(x_89354))), Value((-num(o_89355)))}), listed({x_89354, Value((-num(o_89355)))}), listed({x_89354, o_89355}), listed({Value((-num(x_89354))), o_89355})});
{ double n3_89377 = 0.0;
for (; (n3_89377 < 4.0); (n3_89377 = (n3_89377 + 1.0))) {
{
Value p_89378 = element(d_89358, n3_89377); Value q2_89379 = element(d_89358, Jmod((n3_89377 + 1.0), 4.0));
(void)({ const Value t197807 = L5_89343; ({ const Value t197808[] = {({ const Value t197809[] = {add(m3_89347, element(p_89378, 0.0)), add(M7_89348, element(p_89378, 1.0)), Value(f3_89357)}; call(a2_89345, undefined, t197809, uint32_t(3)); }), ({ const Value t197810[] = {add(m3_89347, element(q2_89379, 0.0)), add(M7_89348, element(q2_89379, 1.0)), Value(f3_89357)}; call(a2_89345, undefined, t197810, uint32_t(3)); }), ({ const Value t197811[] = {add(m3_89347, element(q2_89379, 0.0)), add(M7_89348, element(q2_89379, 1.0)), y_89356}; call(a2_89345, undefined, t197811, uint32_t(3)); }), ({ const Value t197812[] = {add(m3_89347, element(p_89378, 0.0)), add(M7_89348, element(p_89378, 1.0)), y_89356}; call(a2_89345, undefined, t197812, uint32_t(3)); }), ({ const Value t197813[] = {reed3_89350, Value((truthy(double(i32(n3_89377) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim5_3774, undefined, t197813, uint32_t(2)); }), Value(3.0)}; invoke(t197807, NM(1437), SITE(130950), t197808, uint32_t(6)); }); });
}
} }
(void)({ const Value t197814[] = {T6_89341, L5_89343, m3_89347, listed({listed({x_89354, Value((num(M7_89348) - num(o_89355)))}), listed({x_89354, add(M7_89348, o_89355)}), listed({Value((-num(x_89354))), add(M7_89348, o_89355)}), listed({Value((-num(x_89354))), Value((num(M7_89348) - num(o_89355)))})}), Value(function(w14726, "", 0, {Value(f3_89357)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_89354))), x_89354, Value((num(M7_89348) - num(o_89355))), add(M7_89348, o_89355)}), Value(10.0)}; call(G.soffit_3779, undefined, t197814, uint32_t(8)); });
(void)({ const Value t197815[] = {Value(((num(m3_89347) - num(element(element(R5_89349, 2.0), 0.0))) - 0.3)), add(add(m3_89347, element(element(R5_89349, 2.0), 0.0)), Value(0.3)), Value((num(M7_89348) - 0.5)), add(M7_89348, Value(0.5)), Value((num(element(element(R5_89349, 2.0), 2.0)) - 0.3)), add(element(element(R5_89349, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_89346, undefined, t197815, uint32_t(7)); });
for (Walk t197816(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t197816.next();) { Value s2_89380 = t197816.now();
{
(void)({ const Value t197817[] = {Value((num(add(m3_89347, s2_89380)) - 0.16)), add(add(m3_89347, s2_89380), Value(0.16)), Value((G.P13_3773 - 0.16)), Value((G.P13_3773 + 0.16)), Value(0.15), Value(f3_89357), wood5_89353}; call(box11_89346, undefined, t197817, uint32_t(7)); });
for (Walk t197818(listed({Value((-1.0)), Value(1.0)})); t197818.next();) { Value e_89381 = t197818.now();
(void)({ const Value t197819[] = {L5_89343, a2_89345, listed({add(m3_89347, s2_89380), Value(G.P13_3773), Value(2.6)}), listed({add(m3_89347, s2_89380), Value(({ double t197820 = G.P13_3773; (t197820 + (num(e_89381) * 1.7)); })), Value(f3_89357)}), Value(0.07), wood5_89353}; call(G.strut_3777, undefined, t197819, uint32_t(6)); });
}
}
}
return Value(f3_89357);
}
// function 110922
Value w14737(const Call& c) { (void)c;   const double y2_89468 = num(c.fn->held_()[0]);   
return Value(y2_89468);
}
// swept 110963
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89523 = c[0]; Value sc_89524 = c[1]; Value L5_89525 = c[2]; Value i_89526 = c[3]; 
const Value t198045 = T6_89523; needObject(t198045); Value a2_89527 = get(t198045, NM(126), SITE(131071)); Value box11_89528 = get(t198045, NM(113), SITE(131072)); Value m3_89529 = get(i_89526, NM(78), SITE(131073)); Value S37_89530 = G.SWEPT_648; Value X_89531 = get(S37_89530, NM(1792), SITE(131074)); Value cream_89532 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_89533 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_89548 = 0.0;
for (; ({ double t198047 = n3_89548; (t198047 < (num(lengthOf(X_89531, SITE(131075))) - 1.0)); }); (n3_89548 = (n3_89548 + 1.0))) {
{
Value x_89549 = element(X_89531, n3_89548); Value z_89550 = element(X_89531, (n3_89548 + 1.0)); Value p_89551 = ({ const Value t198048 = S37_89530; ({ const Value t198049[] = {x_89549}; invoke(t198048, NM(218), SITE(131076), t198049, uint32_t(1)); }); }); Value q2_89552 = ({ const Value t198050 = S37_89530; ({ const Value t198051[] = {z_89550}; invoke(t198050, NM(218), SITE(131077), t198051, uint32_t(1)); }); }); Value r_89553 = ({ const Value t198052 = S37_89530; ({ const Value t198053[] = {x_89549}; invoke(t198052, NM(363), SITE(131078), t198053, uint32_t(1)); }); }); Value t_89554 = ({ const Value t198054 = S37_89530; ({ const Value t198055[] = {z_89550}; invoke(t198054, NM(363), SITE(131079), t198055, uint32_t(1)); }); });
(void)({ const Value t198056 = L5_89525; ({ const Value t198057[] = {f14745(x_89549, p_89551, get(S37_89530, NM(227), SITE(131080)), a2_89527, m3_89529, S37_89530), f14745(x_89549, r_89553, get(S37_89530, NM(227), SITE(131081)), a2_89527, m3_89529, S37_89530), f14745(z_89550, t_89554, get(S37_89530, NM(227), SITE(131082)), a2_89527, m3_89529, S37_89530), f14745(z_89550, q2_89552, get(S37_89530, NM(227), SITE(131083)), a2_89527, m3_89529, S37_89530), ({ const Value t198058 = sc_89524; ({ const Value t198059[] = {cream_89532}; invoke(t198058, NM(310), SITE(131084), t198059, uint32_t(1)); }); }), Value(3.0)}; invoke(t198056, NM(1437), SITE(131085), t198057, uint32_t(6)); }); });
(void)({ const Value t198060[] = {T6_89523, L5_89525, m3_89529, listed({listed({z_89550, q2_89552}), listed({z_89550, t_89554}), listed({x_89549, r_89553}), listed({x_89549, p_89551})}), Value(function(w14746, "", 2, {S37_89530}, 2)), ({ const Value t198061[] = {cream_89532, Value(0.8)}; call(G.dim5_3774, undefined, t198061, uint32_t(2)); }), listed({get(S37_89530, NM(568), SITE(131086)), get(S37_89530, NM(76), SITE(131087)), Value(5.4), Value(19.4)})}; call(G.soffit_3779, undefined, t198060, uint32_t(7)); });
(void)({ const Value t198062 = L5_89525; ({ const Value t198063[] = {f14745(z_89550, q2_89552, undefined, a2_89527, m3_89529, S37_89530), f14745(x_89549, p_89551, undefined, a2_89527, m3_89529, S37_89530), f14745(x_89549, p_89551, get(S37_89530, NM(227), SITE(131088)), a2_89527, m3_89529, S37_89530), f14745(z_89550, q2_89552, get(S37_89530, NM(227), SITE(131089)), a2_89527, m3_89529, S37_89530), ({ const Value t198064[] = {red_89533, Value(0.82)}; call(G.dim5_3774, undefined, t198064, uint32_t(2)); }), Value(G.UNDER2_3776)}; invoke(t198062, NM(1437), SITE(131090), t198063, uint32_t(6)); }); });
(void)({ const Value t198065 = L5_89525; ({ const Value t198066[] = {f14745(x_89549, r_89553, undefined, a2_89527, m3_89529, S37_89530), f14745(z_89550, t_89554, undefined, a2_89527, m3_89529, S37_89530), f14745(z_89550, t_89554, get(S37_89530, NM(227), SITE(131091)), a2_89527, m3_89529, S37_89530), f14745(x_89549, r_89553, get(S37_89530, NM(227), SITE(131092)), a2_89527, m3_89529, S37_89530), ({ const Value t198067[] = {red_89533, Value((less(x_89549, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim5_3774, undefined, t198067, uint32_t(2)); }), Value(G.UNDER2_3776)}; invoke(t198065, NM(1437), SITE(131093), t198066, uint32_t(6)); }); });
}
} }
(void)({ const Value t198068 = L5_89525; ({ const Value t198069[] = {({ Value t198072 = get(S37_89530, NM(76), SITE(131094)); f14745(t198072, ({ const Value t198070 = S37_89530; ({ const Value t198071[] = {get(S37_89530, NM(76), SITE(131095))}; invoke(t198070, NM(218), SITE(131096), t198071, uint32_t(1)); }); }), undefined, a2_89527, m3_89529, S37_89530); }), ({ Value t198075 = get(S37_89530, NM(76), SITE(131097)); f14745(t198075, ({ const Value t198073 = S37_89530; ({ const Value t198074[] = {get(S37_89530, NM(76), SITE(131098))}; invoke(t198073, NM(363), SITE(131099), t198074, uint32_t(1)); }); }), undefined, a2_89527, m3_89529, S37_89530); }), ({ Value t198078 = get(S37_89530, NM(76), SITE(131100)); Value t198079 = ({ const Value t198076 = S37_89530; ({ const Value t198077[] = {get(S37_89530, NM(76), SITE(131101))}; invoke(t198076, NM(363), SITE(131102), t198077, uint32_t(1)); }); }); f14745(t198078, t198079, get(S37_89530, NM(227), SITE(131103)), a2_89527, m3_89529, S37_89530); }), ({ Value t198082 = get(S37_89530, NM(76), SITE(131104)); Value t198083 = ({ const Value t198080 = S37_89530; ({ const Value t198081[] = {get(S37_89530, NM(76), SITE(131105))}; invoke(t198080, NM(218), SITE(131106), t198081, uint32_t(1)); }); }); f14745(t198082, t198083, get(S37_89530, NM(227), SITE(131107)), a2_89527, m3_89529, S37_89530); }), ({ const Value t198084[] = {red_89533, Value(0.74)}; call(G.dim5_3774, undefined, t198084, uint32_t(2)); }), Value(G.UNDER2_3776)}; invoke(t198068, NM(1437), SITE(131108), t198069, uint32_t(6)); }); });
(void)({ const Value t198085 = L5_89525; ({ const Value t198086[] = {({ Value t198089 = get(S37_89530, NM(568), SITE(131109)); f14745(t198089, ({ const Value t198087 = S37_89530; ({ const Value t198088[] = {get(S37_89530, NM(568), SITE(131110))}; invoke(t198087, NM(218), SITE(131111), t198088, uint32_t(1)); }); }), undefined, a2_89527, m3_89529, S37_89530); }), ({ Value t198092 = get(S37_89530, NM(568), SITE(131112)); f14745(t198092, ({ const Value t198090 = S37_89530; ({ const Value t198091[] = {get(S37_89530, NM(568), SITE(131113))}; invoke(t198090, NM(363), SITE(131114), t198091, uint32_t(1)); }); }), undefined, a2_89527, m3_89529, S37_89530); }), ({ Value t198095 = get(S37_89530, NM(568), SITE(131115)); Value t198096 = ({ const Value t198093 = S37_89530; ({ const Value t198094[] = {get(S37_89530, NM(568), SITE(131116))}; invoke(t198093, NM(363), SITE(131117), t198094, uint32_t(1)); }); }); f14745(t198095, t198096, get(S37_89530, NM(227), SITE(131118)), a2_89527, m3_89529, S37_89530); }), ({ Value t198099 = get(S37_89530, NM(568), SITE(131119)); Value t198100 = ({ const Value t198097 = S37_89530; ({ const Value t198098[] = {get(S37_89530, NM(568), SITE(131120))}; invoke(t198097, NM(218), SITE(131121), t198098, uint32_t(1)); }); }); f14745(t198099, t198100, get(S37_89530, NM(227), SITE(131122)), a2_89527, m3_89529, S37_89530); }), ({ const Value t198101[] = {red_89533, Value(0.9)}; call(G.dim5_3774, undefined, t198101, uint32_t(2)); }), Value(G.UNDER2_3776)}; invoke(t198085, NM(1437), SITE(131123), t198086, uint32_t(6)); }); });
for (Walk t198102(listed({Value(0.16), Value(0.5), Value(0.84)})); t198102.next();) { Value u_89557 = t198102.now();
{ double n3_89558 = 0.0;
for (; ({ double t198104 = n3_89558; (t198104 < (num(lengthOf(X_89531, SITE(131124))) - 1.0)); }); (n3_89558 = (n3_89558 + 1.0))) {
{
Value x_89559 = element(X_89531, n3_89558); Value z_89560 = element(X_89531, (n3_89558 + 1.0));
(void)({ const Value t198105[] = {L5_89525, listed({f14747(z_89560, (-0.1), S37_89530, a2_89527, m3_89529, u_89557), f14747(z_89560, 0.1, S37_89530, a2_89527, m3_89529, u_89557), f14747(x_89559, 0.1, S37_89530, a2_89527, m3_89529, u_89557), f14747(x_89559, (-0.1), S37_89530, a2_89527, m3_89529, u_89557)})}; call(G.pane4_3786, undefined, t198105, uint32_t(2)); });
}
} }
}
Value A3_89535 = listed({Value((num(m3_89529) - 15.2)), Value((G.P13_3773 - 0.3)), Value(0.15)}); Value B13_89536 = listed({Value((num(m3_89529) - 15.2)), Value((G.P13_3773 + 0.3)), Value(0.15)}); Value C7_89537 = listed({Value((num(m3_89529) - 16.6)), Value((G.P13_3773 - 0.7)), ({ const Value t198106 = S37_89530; ({ const Value t198107[] = {Value((-16.6)), Value((G.P13_3773 - 0.7))}; invoke(t198106, NM(203), SITE(131125), t198107, uint32_t(2)); }); })}); Value D10_89538 = listed({Value((num(m3_89529) - 14.4)), Value((G.P13_3773 + 0.5)), ({ const Value t198108 = S37_89530; ({ const Value t198109[] = {Value((-14.4)), Value((G.P13_3773 + 0.5))}; invoke(t198108, NM(203), SITE(131126), t198109, uint32_t(2)); }); })});
(void)({ const Value t198110[] = {L5_89525, a2_89527, A3_89535, C7_89537, Value(0.1), cream_89532}; call(G.strut_3777, undefined, t198110, uint32_t(6)); });
(void)({ const Value t198111[] = {L5_89525, a2_89527, B13_89536, D10_89538, Value(0.1), cream_89532}; call(G.strut_3777, undefined, t198111, uint32_t(6)); });
{ double n3_89571 = 0.0;
for (; (n3_89571 < 5.0); (n3_89571 = (n3_89571 + 1.0))) {
{
double u_89572 = (n3_89571 / 5.0); double v_89573 = ((n3_89571 + 1.0) / 5.0);
(void)({ const Value t198113[] = {L5_89525, a2_89527, ({ Value t198114 = (truthy(double(i32(n3_89571) & i32(1.0))) ? A3_89535 : B13_89536); f14748(t198114, (truthy(double(i32(n3_89571) & i32(1.0))) ? C7_89537 : D10_89538), u_89572); }), ({ Value t198115 = (truthy(double(i32(n3_89571) & i32(1.0))) ? B13_89536 : A3_89535); f14748(t198115, (truthy(double(i32(n3_89571) & i32(1.0))) ? D10_89538 : C7_89537), v_89573); }), Value(0.035), ({ const Value t198116[] = {cream_89532, Value(0.86)}; call(G.dim5_3774, undefined, t198116, uint32_t(2)); })}; call(G.strut_3777, undefined, t198113, uint32_t(6)); });
}
} }
for (Walk t198117(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t198117.next();) { Value x_89574 = t198117.now();
(void)({ const Value t198118[] = {Value((num(add(m3_89529, x_89574)) - 0.09)), add(add(m3_89529, x_89574), Value(0.09)), Value((G.P13_3773 - 0.09)), Value((G.P13_3773 + 0.09)), Value(0.15), ({ const Value t198119 = S37_89530; ({ const Value t198120[] = {x_89574, Value(G.P13_3773)}; invoke(t198119, NM(203), SITE(131127), t198120, uint32_t(2)); }); }), cream_89532}; call(box11_89528, undefined, t198118, uint32_t(7)); });
}
double s2_89540 = (num(m3_89529) - 31.0); double o_89541 = 27.6; Value g_89542 = ({ const Value t198121 = T6_89523; ({ const Value t198122[] = {Value(s2_89540), Value(o_89541)}; invoke(t198121, NM(614), SITE(131128), t198122, uint32_t(2)); }); });
for (Walk t198123(listed({Value((-0.9)), Value(0.9)})); t198123.next();) { Value x_89581 = t198123.now();
(void)({ const Value t198124[] = {Value(s2_89540), Value((s2_89540 + 0.18)), Value((num(add(Value(o_89541), x_89581)) - 0.09)), add(add(Value(o_89541), x_89581), Value(0.09)), Value((num(g_89542) - 0.3)), add(g_89542, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_89528, undefined, t198124, uint32_t(7)); });
}
(void)f14750((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_89525, a2_89527, s2_89540, o_89541, g_89542);
(void)f14750((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_89525, a2_89527, s2_89540, o_89541, g_89542);

(void)f14751((-0.05), 1.0, a2_89527, s2_89540, o_89541, g_89542, red_89533, L5_89525);
(void)f14751(0.24, 0.7, a2_89527, s2_89540, o_89541, g_89542, red_89533, L5_89525);
return null;
}
// nose2 111770
Value f14835(double g_90050, double N9_90051, double y02_90052, double y12_90053, double w2_90054, Value c3_90055, double h4_89996, Value L5_89990, double near14_89998, double back6_89999, Value m3_89995, Value U2_89993, Value V5_89994) { 
double a2_90056 = (g_90050 * (h4_89996 - N9_90051)); double z_90057 = (g_90050 * h4_89996); double q2_90058 = (g_90050 * (h4_89996 - (N9_90051 * 0.42))); double y2_90059 = (y12_90053 - ((y12_90053 - y02_90052) * 0.34));
for (Walk t198826(listed({listed({Value(a2_90056), Value(q2_90058), Value(y12_90053), Value(y2_90059)}), listed({Value(q2_90058), Value(z_90057), Value(y2_90059), Value((y02_90052 + 0.5))})})); t198826.next();) { const Value t198827 = listOf(t198826.now()); Value u0_90060 = element(t198827, 0.0); Value u1_90061 = element(t198827, 1.0); Value a1_90062 = element(t198827, 2.0); Value b1_90063 = element(t198827, 3.0);
{
double lo_90064 = 1.0;
(void)({ const Value t198828 = L5_89990; ({ const Value t198829[] = {f14827(u0_90060, Value(lo_90064), Value((near14_89998 * w2_90054)), m3_89995, U2_89993, V5_89994), f14827(u1_90061, Value(lo_90064), Value((near14_89998 * w2_90054)), m3_89995, U2_89993, V5_89994), f14827(u1_90061, b1_90063, Value(((near14_89998 * w2_90054) * 0.96)), m3_89995, U2_89993, V5_89994), f14827(u0_90060, a1_90062, Value((near14_89998 * w2_90054)), m3_89995, U2_89993, V5_89994), c3_90055, Value(3.0)}; invoke(t198828, NM(1437), SITE(131545), t198829, uint32_t(6)); }); });
(void)({ const Value t198830 = L5_89990; ({ const Value t198831[] = {f14827(u0_90060, a1_90062, Value((-w2_90054)), m3_89995, U2_89993, V5_89994), f14827(u0_90060, a1_90062, Value(w2_90054), m3_89995, U2_89993, V5_89994), f14827(u1_90061, b1_90063, Value((w2_90054 * 0.96)), m3_89995, U2_89993, V5_89994), f14827(u1_90061, b1_90063, Value(((-w2_90054) * 0.96)), m3_89995, U2_89993, V5_89994), f14828(c3_90055, 1.04), Value(3.0)}; invoke(t198830, NM(1437), SITE(131546), t198831, uint32_t(6)); }); });
}
}
if ((back6_89999 == g_90050)) {
(void)({ const Value t198832 = L5_89990; ({ const Value t198833[] = {f14827(Value(z_90057), Value(1.0), Value((-w2_90054)), m3_89995, U2_89993, V5_89994), f14827(Value(z_90057), Value(1.0), Value(w2_90054), m3_89995, U2_89993, V5_89994), f14827(Value(z_90057), Value((y02_90052 + 0.5)), Value((w2_90054 * 0.96)), m3_89995, U2_89993, V5_89994), f14827(Value(z_90057), Value((y02_90052 + 0.5)), Value(((-w2_90054) * 0.96)), m3_89995, U2_89993, V5_89994), f14828(c3_90055, 0.82), Value(3.0)}; invoke(t198832, NM(1437), SITE(131547), t198833, uint32_t(6)); }); });
}
return undefined;
}
// function 113334
Value w14908(const Call& c) { (void)c;   const Value s2_90369 = c.fn->held_()[0];  Value i_90370 = c[0]; 
return Value((less(s2_90369, Value((num(get(i_90370, NM(78), SITE(131957))) - 6.0)), 1) && less(s2_90369, add(get(i_90370, NM(76), SITE(131958)), Value(6.0)), 0)));
}
// front 114069
Value w15064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_91239 = c[0]; Value i_91240 = c[1]; Value out10_91241 = c[2]; Value paint4_91242 = c[3]; 
Value Q6_91243 = ({ const Value t200575[] = {get(get(self, NM(152), SITE(132641)), NM(4), SITE(132642)), get(i_91240, NM(763), SITE(132643)), get(i_91240, NM(115), SITE(132644))}; call(G.place32_3255, undefined, t200575, uint32_t(3)); }); Value sum5_91244 = (({ Value t200577 = get(get(i_91240, NM(763), SITE(132651)), NM(126), SITE(132652)); !equal(t200577, ({ 0.0; undefined; })); }) ? ({ Value t200576 = get(get(i_91240, NM(763), SITE(132645)), NM(126), SITE(132646)); add(t200576, get(get(i_91240, NM(763), SITE(132647)), NM(127), SITE(132648))); }) : Value((2.0 * num(get(get(i_91240, NM(763), SITE(132649)), NM(654), SITE(132650)))))); Value X2_91245 = add((less(get(i_91240, NM(115), SITE(132655)), Value(0.0), 0) ? get(i_91240, NM(114), SITE(132653)) : Value(((num(sum5_91244) - num(get(i_91240, NM(114), SITE(132654)))) - 50.0))), Value(25.0)); Value g_91246 = ({ const Value t200578 = get(get(self, NM(152), SITE(132656)), NM(4), SITE(132657)); ({ const Value t200579[] = {({ const Value t200580 = Q6_91243; ({ const Value t200581[] = {X2_91245}; invoke(t200580, NM(78), SITE(132658), t200581, uint32_t(1)); }); })}; invoke(t200578, NM(42), SITE(132659), t200579, uint32_t(1)); }); }); Value flat12_91247 = ({ const Value t200582 = global(NM(51), SITE(132660)); ({ const Value t200583[] = {({ const Value t200584 = global(NM(51), SITE(132661)); ({ const Value t200585[] = {Q6_91243}; invoke(t200584, NM(1595), SITE(132662), t200585, uint32_t(1)); }); }), made(SHAPE(2178), {Value(function(w15065, "ground", 0, {g_91246}, 2))})}; invoke(t200582, NM(470), SITE(132663), t200583, uint32_t(2)); }); });
(void)({ const Value t200587 = ({ const Value t200586[] = {made(SHAPE(2179), {X2_91245, Value(60.0), add(g_91246, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_91240, NM(1953), SITE(132664)))), Value(25.2)}), Value(function(w15066, "", 1, {g_91246, flat12_91247, X2_91245, self}, 2))}; call(paint4_91242, undefined, t200586, uint32_t(2)); }); set(i_91240, NM(1794), t200587, SITE(132665)); t200587; });
if (!truthy(get(i_91240, NM(1794), SITE(132666)))) {
return undefined;
}
Value T6_91248 = ({ const Value t200594 = ({ Value t200589; t200589 = ({ const Value t200590 = get(get(i_91240, NM(1794), SITE(132667)), NM(367), SITE(132668)); if (t200590.none()) goto L200588; get(t200590, NM(448), SITE(132669)); }); L200588: t200589; }); truthy(t200594) ? t200594 : ({ Value t200592; t200592 = ({ const Value t200593 = get(i_91240, NM(1953), SITE(132670)); if (t200593.none()) goto L200591; get(t200593, NM(448), SITE(132671)); }); L200591: t200592; }); });
if (truthy(({ const Value t200599 = ({ const Value t200595 = T6_91248; !truthy(t200595) ? t200595 : Value(!truthy(lengthOf(get(T6_91248, NM(370), SITE(132672)), SITE(132673)))); }); !truthy(t200599) ? t200599 : Value((({ Value t200598 = lengthOf(({ const Value t200596 = get(T6_91248, NM(203), SITE(132674)); ({ const Value t200597[] = {Value(function(w15068, "", 1, {}, 2))}; invoke(t200596, NM(53), SITE(132675), t200597, uint32_t(1)); }); }), SITE(132676)); (num(t200598) * num(get(T6_91248, NM(441), SITE(132677)))); }) < 3.0)); }))) {
{
(void)({ const Value t200600 = get(i_91240, NM(1794), SITE(132678)); invoke(t200600, NM(508), SITE(132679), nullptr, uint32_t(0)); });
(void)({ const Value t200601 = null; set(i_91240, NM(1794), t200601, SITE(132680)); t200601; });
(void)({ const bool t200602 = true; set(i_91240, NM(1844), Value(t200602), SITE(132681)); t200602; });
return undefined;
}
}
(void)({ const Value t200603 = get(self, NM(224), SITE(132682)); set(i_91240, NM(146), t200603, SITE(132683)); t200603; });
(void)({ Value t200605 = get(i_91240, NM(1794), SITE(132684)); ({ const Value t200604 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t200605, NM(225), t200604, SITE(132685)); t200604; }); });
if (truthy(get(get(i_91240, NM(1794), SITE(132686)), NM(367), SITE(132687)))) {
(void)({ const Value t200606 = get(get(i_91240, NM(1794), SITE(132688)), NM(367), SITE(132689)); set(i_91240, NM(1953), t200606, SITE(132690)); t200606; });
}
(void)({ Value t200608 = get(i_91240, NM(1794), SITE(132692)); ({ const Value t200607 = get(i_91240, NM(1953), SITE(132691)); set(t200608, NM(367), t200607, SITE(132693)); t200607; }); });
(void)({ const Value t200609 = sc_91239; ({ const Value t200610[] = {i_91240, out10_91241}; invoke(t200609, NM(1436), SITE(132694), t200610, uint32_t(2)); }); });
return undefined;
}
// function 114170
Value w15116(const Call& c) { (void)c;   const Value o_91416 = c.fn->held_()[0];  Value f3_91420 = c[0]; 
return Value((num(({ const Value t200803[] = {f3_91420}; call(o_91416, undefined, t200803, uint32_t(1)); })) - 1.15));
}
// function 114595
Value w15180(const Call& c) { Globals& G = *now_; (void)c;   Box* i_91776 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_91777 = c[0]; 
return ({ const Value t201365[] = {i_91776->v, B13_91777}; call(G.lockHull_3311, undefined, t201365, uint32_t(2)); });
}
// function 114602
Value w15183(const Call& c) { (void)c;   const Value D10_91763 = c.fn->held_()[0];  Value __91783 = c[0]; Value i_91784 = c[1]; 
return ({ Value t201370 = add(TX(9181), i_91784); f15179(t201370, 1.5, 0.0, 0.52, 50.0, f15181(1.5, 0.52, add(TX(9182), add(i_91784, Value(1.0))), undefined), undefined, D10_91763); });
}
// free4 119148
bool f15499(Value X2_93182, Value r_93183, Value tun_92923, Value bri_92924, Value town2_92925, Value stops2_92926) { 
return (((!truthy(({ const Value t204309 = tun_92923; ({ const Value t204310[] = {Value(function(w15500, "", 1, {X2_93182, r_93183}, 2))}; invoke(t204309, NM(56), SITE(135724), t204310, uint32_t(1)); }); })) && !truthy(({ const Value t204311 = bri_92924; ({ const Value t204312[] = {Value(function(w15501, "", 1, {X2_93182, r_93183}, 2))}; invoke(t204311, NM(56), SITE(135725), t204312, uint32_t(1)); }); }))) && !truthy(({ const Value t204313 = town2_92925; ({ const Value t204314[] = {Value(function(w15502, "", 1, {X2_93182, r_93183}, 2))}; invoke(t204313, NM(56), SITE(135726), t204314, uint32_t(1)); }); }))) && !truthy(({ const Value t204315 = stops2_92926; ({ const Value t204316[] = {Value(function(w15503, "", 1, {X2_93182, r_93183}, 2))}; invoke(t204315, NM(56), SITE(135727), t204316, uint32_t(1)); }); })));
}
Value w15499(const Call& c) { (void)c; const Value tun_92923 = c.fn->held_()[0]; const Value bri_92924 = c.fn->held_()[1]; const Value town2_92925 = c.fn->held_()[2]; const Value stops2_92926 = c.fn->held_()[3]; return Value(f15499(c[0], c[1], tun_92923, bri_92924, town2_92925, stops2_92926)); }
// o 119161
double f15504(Value q2_93196, Value e_93194) { 
return (num(e_93194) * num(add((less(e_93194, Value(0.0), 0) ? get(q2_93196, NM(1764), SITE(135735)) : get(q2_93196, NM(1765), SITE(135736))), Value(0.5))));
}
// add11 119688
Value f15603(Value o_93787, Value out10_93769) { 
return ({ const Value t205498 = get(out10_93769, NM(418), SITE(136727)); ({ const Value t205499[] = {o_93787}; invoke(t205498, NM(2), SITE(136728), t205499, uint32_t(1)); }); });
}
// function 122698
Value w15829(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95008 = c.fn->held_()[0];  Value s2_95011 = c[0]; 
return ({ const Value t208157[] = {K2_95008, listed({Value(172.0), Value(104.0), Value((num(s2_95011) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_95011) * 34.0))}), Value(1.2), G.DARK13_4196}; call(G.rod2_4211, undefined, t208157, uint32_t(5)); });
}
// nose 123099
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95149 = c[0]; 
(void)f5033(P15_95149, TX(9249), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t208452 = P15_95149; ({ const Value t208453[] = {({ const Value t208454[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov3_4224, undefined, t208454, uint32_t(3)); }), Value(0.5), TX(2656), Value(0.8)}; invoke(t208452, NM(579), SITE(139383), t208453, uint32_t(4)); }); });
(void)({ const Value t208455 = P15_95149; ({ const Value t208456[] = {TX(1999), TX(9250)}; invoke(t208455, NM(287), SITE(139384), t208456, uint32_t(2)); }); });
Value d_95150 = ({ const Value t208457[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_4225, undefined, t208457, uint32_t(7)); });
(void)({ const Value t208458[] = {P15_95149, d_95150, Value(55.0), Value(65.0)}; call(G.hole2_4248, undefined, t208458, uint32_t(4)); });
(void)({ const Value t208459[] = {P15_95149, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_4247, undefined, t208459, uint32_t(6)); });
(void)({ const Value t208460[] = {P15_95149, ({ const Value t208461[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_4225, undefined, t208461, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_4248, undefined, t208460, uint32_t(4)); });
(void)({ const Value t208462 = P15_95149; ({ const Value t208463[] = {({ const Value t208464[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov3_4224, undefined, t208464, uint32_t(4)); }), TX(246)}; invoke(t208462, NM(127), SITE(139385), t208463, uint32_t(2)); }); });
(void)f5043(P15_95149, 66.0, 32.0, 3.5);
return undefined;
}
// lid 123360
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95189 = c[0]; 
(void)({ const Value t208694[] = {P15_95189, G.WAGON_4253, ({ const Value t208695 = get(get(P15_95189, NM(143), SITE(139451)), NM(770), SITE(139452)); truthy(t208695) ? t208695 : TX(607); })}; call(G.livery_4256, undefined, t208694, uint32_t(3)); });
return undefined;
}
// back 124357
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95370 = c[0]; 
(void)({ const Value t209792 = P15_95370; ({ const Value t209793[] = {({ const Value t209794[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_4223, undefined, t209794, uint32_t(5)); }), Value(0.8), TX(2629), Value(0.8)}; invoke(t209792, NM(204), SITE(139771), t209793, uint32_t(4)); }); });
(void)({ const Value t209795 = P15_95370; ({ const Value t209796[] = {({ const Value t209797[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_4223, undefined, t209797, uint32_t(5)); }), TX(2634)}; invoke(t209795, NM(127), SITE(139772), t209796, uint32_t(2)); }); });
(void)({ const Value t209798[] = {P15_95370, Value(20.0), Value(104.0), Value(36.0), TX(2656)}; call(G.spare_4269, undefined, t209798, uint32_t(5)); });
(void)({ const Value t209799[] = {P15_95370, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(9339), Value(true), Value(1.2), TX(2634)}; call(G.lam_7763, undefined, t209799, uint32_t(6)); });
(void)({ const Value t209800 = P15_95370; ({ const Value t209801[] = {({ const Value t209802[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_4223, undefined, t209802, uint32_t(5)); }), TX(2634)}; invoke(t209800, NM(202), SITE(139773), t209801, uint32_t(2)); }); });
(void)({ const Value t209803[] = {P15_95370, Value(92.0), TX(2650), Value((-46.0))}; call(G.plate5_7767, undefined, t209803, uint32_t(4)); });
(void)({ const Value t209804 = P15_95370; ({ const Value t209805[] = {({ const Value t209806[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_4223, undefined, t209806, uint32_t(5)); }), TX(2655), Value(0.8)}; invoke(t209804, NM(202), SITE(139774), t209805, uint32_t(3)); }); });
(void)({ const Value t209807 = P15_95370; ({ const Value t209808[] = {TX(9348), Value(2.6), TX(2634), Value(1.0)}; invoke(t209807, NM(204), SITE(139775), t209808, uint32_t(4)); }); });
(void)({ const Value t209809[] = {P15_95370, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_4238, undefined, t209809, uint32_t(4)); });
return undefined;
}
// back 125147
Value w16025(const Call& c) { (void)c;     Value P15_95504 = c[0]; 
(void)f5064(P15_95504, 1.0);
(void)f5054(P15_95504, 104.0, undefined);
return undefined;
}
// flat9 126414
Value w16121(const Call& c) { (void)c;     Value q2_95770 = c[0]; 
return ({ Obj* t211964 = object(7); t211964->put(NM(4), get(q2_95770, NM(4), SITE(140438))); t211964->put(NM(203), get(q2_95770, NM(203), SITE(140439))); t211964->put(NM(849), ({ const Value t211965 = get(q2_95770, NM(849), SITE(140440)); truthy(t211965) ? t211965 : Value(100.0); })); t211964->put(NM(582), Value(true)); copyInto(t211964, ({ const Value t211966 = get(q2_95770, NM(1720), SITE(140441)); truthy(t211966) ? t211966 : Value(object()); })); t211964->put(NM(758), get(q2_95770, NM(758), SITE(140442))); t211964->put(NM(387), get(q2_95770, NM(387), SITE(140443))); Value{t211964}; });
}
// front 126599
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95795 = c[0]; 
Value sk_95796 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_95795, NM(143), SITE(140562)), NM(757), SITE(140563)))) {
{
(void)({ const Value t212258 = P15_95795; ({ const Value t212259[] = {TX(9488), Value(10.4), sk_95796, Value(1.0)}; invoke(t212258, NM(204), SITE(140564), t212259, uint32_t(4)); }); });
(void)({ const Value t212260 = P15_95795; ({ const Value t212261[] = {TX(9489), Value(10.4), sk_95796, Value(1.0)}; invoke(t212260, NM(204), SITE(140565), t212261, uint32_t(4)); }); });
(void)({ const Value t212262 = P15_95795; ({ const Value t212263[] = {({ const Value t212264[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_4223, undefined, t212264, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t212262, NM(202), SITE(140566), t212263, uint32_t(2)); }); });
(void)({ const Value t212265 = P15_95795; ({ const Value t212266[] = {({ const Value t212267[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_4223, undefined, t212267, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t212265, NM(202), SITE(140567), t212266, uint32_t(2)); }); });
(void)({ const Value t212268 = P15_95795; ({ const Value t212269[] = {TX(9490), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t212268, NM(204), SITE(140568), t212269, uint32_t(4)); }); });
(void)({ const Value t212270 = P15_95795; ({ const Value t212271[] = {TX(9491), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t212270, NM(204), SITE(140569), t212271, uint32_t(4)); }); });
(void)({ const Value t212272[] = {P15_95795, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(403)}; call(G.trunk2_4329, undefined, t212272, uint32_t(6)); });
(void)({ const Value t212273 = P15_95795; ({ const Value t212274[] = {TX(9492), Value(0.6), TX(246), Value(0.6)}; invoke(t212273, NM(204), SITE(140570), t212274, uint32_t(4)); }); });
}
}
(void)({ const Value t212275[] = {P15_95795, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4323, undefined, t212275, uint32_t(4)); });
(void)({ const Value t212276 = P15_95795; ({ const Value t212277[] = {TX(9493), Value(2.2), TX(2685), Value(1.0)}; invoke(t212276, NM(579), SITE(140571), t212277, uint32_t(4)); }); });
(void)({ const Value t212278 = P15_95795; ({ const Value t212279[] = {TX(9494), Value(3.6), TX(2685), Value(1.0)}; invoke(t212278, NM(204), SITE(140572), t212279, uint32_t(4)); }); });
(void)({ const Value t212280 = P15_95795; ({ const Value t212281[] = {TX(9479), Value(2.8), TX(2634), Value(1.0)}; invoke(t212280, NM(204), SITE(140573), t212281, uint32_t(4)); }); });
(void)({ const Value t212282[] = {P15_95795, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(403), Value(7.6), sk_95796}; call(G.arm_4328, undefined, t212282, uint32_t(7)); });
(void)({ const Value t212283 = P15_95795; ({ const Value t212284[] = {TX(9495), Value(2.4), TX(2634), Value(1.0)}; invoke(t212283, NM(579), SITE(140574), t212284, uint32_t(4)); }); });
(void)({ const Value t212285 = P15_95795; ({ const Value t212286[] = {({ const Value t212287[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_4224, undefined, t212287, uint32_t(3)); }), TX(246)}; invoke(t212285, NM(202), SITE(140575), t212286, uint32_t(2)); }); });
(void)({ const Value t212288 = P15_95795; ({ const Value t212289[] = {({ const Value t212290[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_4224, undefined, t212290, uint32_t(3)); }), TX(1705)}; invoke(t212288, NM(202), SITE(140576), t212289, uint32_t(2)); }); });
if (truthy(get(get(P15_95795, NM(143), SITE(140577)), NM(225), SITE(140578)))) {
(void)({ const Value t212291 = P15_95795; ({ const Value t212292[] = {({ const Value t212293[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_4224, undefined, t212293, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t212291, NM(202), SITE(140579), t212292, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_95795, NM(143), SITE(140580)), NM(757), SITE(140581)))) {
{
(void)({ const Value t212294 = P15_95795; ({ const Value t212295[] = {({ const Value t212296[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_4223, undefined, t212296, uint32_t(5)); }), sk_95796}; invoke(t212294, NM(202), SITE(140582), t212295, uint32_t(2)); }); });
(void)({ const Value t212297 = P15_95795; ({ const Value t212298[] = {({ const Value t212299[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_4224, undefined, t212299, uint32_t(4)); }), sk_95796}; invoke(t212297, NM(202), SITE(140583), t212298, uint32_t(2)); }); });
(void)({ const Value t212300 = P15_95795; ({ const Value t212301[] = {({ const Value t212302[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_4223, undefined, t212302, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t212300, NM(202), SITE(140584), t212301, uint32_t(2)); }); });
}
}
(void)f5077(P15_95795, 157.0, 1.0);
return undefined;
}
// nose 127260
Value w16176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95926 = c[0]; 
(void)({ const Value t212997 = P15_95926; ({ const Value t212998[] = {({ const Value t212999[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_4223, undefined, t212999, uint32_t(5)); }), TX(2672)}; invoke(t212997, NM(202), SITE(140824), t212998, uint32_t(2)); }); });
(void)({ const Value t213000 = P15_95926; ({ const Value t213001[] = {({ const Value t213002[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_4223, undefined, t213002, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t213000, NM(266), SITE(140825), t213001, uint32_t(4)); }); });
(void)({ Value t213004 = ({ const Value t213003[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_4223, undefined, t213003, uint32_t(5)); }); f5033(P15_95926, t213004, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t213005 = P15_95926; ({ const Value t213006[] = {TX(1999), ({ const Value t213007[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_4223, undefined, t213007, uint32_t(5)); })}; invoke(t213005, NM(287), SITE(140826), t213006, uint32_t(2)); }); });
(void)({ const Value t213008 = P15_95926; ({ const Value t213009[] = {({ const Value t213010[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_4223, undefined, t213010, uint32_t(5)); }), TX(2685), Value(0.9)}; invoke(t213008, NM(202), SITE(140827), t213009, uint32_t(3)); }); });
return undefined;
}
// nose 127342
Value w16184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95937 = c[0]; 
(void)({ Value t213085 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f5051(P15_95937, t213085, made(SHAPE(745), {Value(1.0), Value(2.8)})); });
Value d_95938 = ({ const Value t213086[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_4225, undefined, t213086, uint32_t(5)); });
(void)({ const Value t213087 = P15_95937; ({ const Value t213088[] = {d_95938, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t213087, NM(202), SITE(140846), t213088, uint32_t(2)); }); });
(void)({ const Value t213089[] = {P15_95937, TX(216), ({ const Value t213090[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx3_4223, undefined, t213090, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213089, uint32_t(3)); });
(void)({ const Value t213091[] = {P15_95937, TX(1999), ({ const Value t213092[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx3_4223, undefined, t213092, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213091, uint32_t(3)); });
(void)({ const Value t213093[] = {P15_95937, ({ const Value t213094[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx3_4223, undefined, t213094, uint32_t(4)); }), Value(function(w16185, "", 0, {P15_95937}, 2))}; call(G.inside9_4230, undefined, t213093, uint32_t(3)); });
(void)({ const Value t213095 = P15_95937; ({ const Value t213096[] = {({ const Value t213097[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx3_4223, undefined, t213097, uint32_t(5)); }), TX(2685)}; invoke(t213095, NM(202), SITE(140847), t213096, uint32_t(2)); }); });
for (Walk t213098(listed({Value(58.0)})); t213098.next();) { Value x_95939 = t213098.now();
(void)({ const Value t213099 = P15_95937; ({ const Value t213100[] = {glue({TX(264), x_95939, TX(9443), add(x_95939, Value(18.0)), TX(9537)}), Value(5.0), TX(2656), Value(1.0)}; invoke(t213099, NM(579), SITE(140848), t213100, uint32_t(4)); }); });
}
(void)f5083(P15_95937);
return undefined;
}
// rear 127880
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96060 = c[0]; 
Value B13_96061 = ({ const Value t213798[] = {G.S22_4362, TX(9649)}; call(G.hull4_4356, undefined, t213798, uint32_t(2)); });
(void)({ const Value t213799 = P15_96060; ({ const Value t213800[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t213799, NM(754), SITE(141077), t213800, uint32_t(3)); }); });
(void)({ const Value t213801 = P15_96060; ({ const Value t213802[] = {({ const Value t213803[] = {TX(9650)}; call(G.m_4355, undefined, t213803, uint32_t(1)); }), TX(246)}; invoke(t213801, NM(202), SITE(141078), t213802, uint32_t(2)); }); });
(void)({ const Value t213804 = P15_96060; ({ const Value t213805[] = {B13_96061}; invoke(t213804, NM(202), SITE(141079), t213805, uint32_t(1)); }); });
(void)({ const Value t213806[] = {P15_96060, B13_96061, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round11_4359, undefined, t213806, uint32_t(6)); });
(void)({ const Value t213807 = P15_96060; ({ const Value t213808[] = {({ const Value t213809[] = {TX(9651)}; call(G.m_4355, undefined, t213809, uint32_t(1)); }), TX(246)}; invoke(t213807, NM(202), SITE(141080), t213808, uint32_t(2)); }); });
(void)({ const Value t213810 = P15_96060; ({ const Value t213811[] = {({ const Value t213812[] = {TX(9652)}; call(G.m_4355, undefined, t213812, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t213810, NM(266), SITE(141081), t213811, uint32_t(4)); }); });
(void)({ const Value t213813 = P15_96060; ({ const Value t213814[] = {({ const Value t213815[] = {TX(9653)}; call(G.s_4354, undefined, t213815, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t213813, NM(1923), SITE(141082), t213814, uint32_t(4)); }); });
(void)({ const Value t213816 = P15_96060; ({ const Value t213817[] = {TX(9654), Value(0.5), TX(246), Value(0.9)}; invoke(t213816, NM(579), SITE(141083), t213817, uint32_t(4)); }); });
(void)({ const Value t213818 = P15_96060; ({ const Value t213819[] = {({ const Value t213820[] = {TX(9655)}; call(G.s_4354, undefined, t213820, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.45), TX(293), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t213818, NM(1923), SITE(141084), t213819, uint32_t(4)); }); });
(void)({ const Value t213821 = P15_96060; ({ const Value t213822[] = {({ const Value t213823[] = {TX(9656)}; call(G.s_4354, undefined, t213823, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.7)}; invoke(t213821, NM(579), SITE(141085), t213822, uint32_t(4)); }); });
(void)({ const Value t213824 = P15_96060; ({ const Value t213825[] = {TX(9657), Value(0.3), TX(2629), Value(0.4)}; invoke(t213824, NM(579), SITE(141086), t213825, uint32_t(4)); }); });
(void)({ const Value t213826 = P15_96060; ({ const Value t213827[] = {({ const Value t213828[] = {TX(9658)}; call(G.s_4354, undefined, t213828, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t213826, NM(1923), SITE(141087), t213827, uint32_t(4)); }); });
Value K2_96062 = ({ const Value t213829[] = {TX(9659)}; call(G.m_4355, undefined, t213829, uint32_t(1)); });
(void)({ const Value t213830 = P15_96060; ({ const Value t213831[] = {K2_96062, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(0.7), TX(293), Value(0.32)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t213830, NM(266), SITE(141088), t213831, uint32_t(4)); }); });
(void)({ const Value t213832 = P15_96060; ({ const Value t213833[] = {({ const Value t213834[] = {TX(9660)}; call(G.s_4354, undefined, t213834, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t213832, NM(204), SITE(141089), t213833, uint32_t(4)); }); });
(void)({ const Value t213835 = P15_96060; ({ const Value t213836[] = {({ const Value t213837[] = {TX(9661)}; call(G.s_4354, undefined, t213837, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.5)}; invoke(t213835, NM(204), SITE(141090), t213836, uint32_t(4)); }); });
(void)({ const Value t213838 = P15_96060; ({ const Value t213839[] = {TX(377), ({ const Value t213840[] = {TX(9662)}; call(G.m_4355, undefined, t213840, uint32_t(1)); }), TX(9213)}; invoke(t213838, NM(287), SITE(141091), t213839, uint32_t(3)); }); });
Value G21_96063 = ({ const Value t213841[] = {TX(9663)}; call(G.s_4354, undefined, t213841, uint32_t(1)); });
(void)({ const Value t213842 = P15_96060; ({ const Value t213843[] = {G21_96063, TX(246)}; invoke(t213842, NM(127), SITE(141092), t213843, uint32_t(2)); }); });
{ double q2_96066 = 0.0;
for (; (q2_96066 < 15.0); (q2_96066 = (q2_96066 + 1.0))) {
for (Walk t213845(listed({Value(1.0), Value((-1.0))})); t213845.next();) { Value e_96067 = t213845.now();
{
double x_96068 = (34.0 + (q2_96066 * 2.1)); double y02_96069 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_96068 - 31.0)) * 0.88))); double y12_96070 = 81.6;
if (((y12_96070 - y02_96069) > 1.0)) {
(void)({ const Value t213846 = P15_96060; ({ const Value t213847[] = {glue({TX(264), Value(x_96068), TX(1), Value((less(e_96067, Value(0.0), 1) ? y02_96069 : y12_96070)), TX(245), Value(Jmin(66.0, (x_96068 + ((y12_96070 - y02_96069) * 0.7)))), TX(1), Value((less(e_96067, Value(0.0), 1) ? y12_96070 : y02_96069))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t213846, NM(579), SITE(141093), t213847, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t213848 = P15_96060; ({ const Value t213849[] = {G21_96063, Value(0.35), TX(2629), Value(0.8)}; invoke(t213848, NM(579), SITE(141094), t213849, uint32_t(4)); }); });
(void)({ const Value t213850 = P15_96060; ({ const Value t213851[] = {({ const Value t213852[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring4_4357, undefined, t213852, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t213850, NM(127), SITE(141095), t213851, uint32_t(2)); }); });
(void)({ const Value t213853 = P15_96060; ({ const Value t213854[] = {TX(47), ({ const Value t213855[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring4_4357, undefined, t213855, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t213853, NM(287), SITE(141096), t213854, uint32_t(3)); }); });
{ double q2_96071 = 0.0;
for (; (q2_96071 < 24.0); (q2_96071 = (q2_96071 + 1.0))) {
{
double a2_96072 = ((q2_96071 * M_PI) / 12.0); double c2_96073 = std::cos(a2_96072); double t_96074 = std::sin(a2_96072);
(void)({ const Value t213857 = P15_96060; ({ const Value t213858[] = {({ const Value t213859[] = {Value((72.4 + (c2_96073 * 5.4))), Value((81.0 + (t_96074 * 5.4))), Value(0.42)}; call(G.ring4_4357, undefined, t213859, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t213857, NM(127), SITE(141097), t213858, uint32_t(3)); }); });
}
} }
(void)({ const Value t213860 = P15_96060; ({ const Value t213861[] = {TX(1999), ({ const Value t213862[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring4_4357, undefined, t213862, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t213860, NM(287), SITE(141098), t213861, uint32_t(3)); }); });
(void)({ const Value t213863 = P15_96060; ({ const Value t213864[] = {TX(2648), ({ const Value t213865[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring4_4357, undefined, t213865, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t213863, NM(287), SITE(141099), t213864, uint32_t(3)); }); });
(void)({ const Value t213866 = P15_96060; ({ const Value t213867[] = {({ const Value t213868[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring4_4357, undefined, t213868, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t213866, NM(579), SITE(141100), t213867, uint32_t(4)); }); });
(void)({ const Value t213869[] = {P15_96060, B13_96061, Value(65.0), Value(74.0), TX(293), Value(0.34)}; call(G.band5_4360, undefined, t213869, uint32_t(6)); });
(void)({ const Value t213870 = P15_96060; ({ const Value t213871[] = {({ const Value t213872[] = {TX(9664)}; call(G.m_4355, undefined, t213872, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t213870, NM(266), SITE(141101), t213871, uint32_t(4)); }); });
(void)({ const Value t213873 = P15_96060; ({ const Value t213874[] = {({ const Value t213875[] = {TX(9665)}; call(G.s_4354, undefined, t213875, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.65)}; invoke(t213873, NM(204), SITE(141102), t213874, uint32_t(4)); }); });
(void)({ const Value t213876 = P15_96060; ({ const Value t213877[] = {({ const Value t213878[] = {TX(9666)}; call(G.s_4354, undefined, t213878, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t213876, NM(579), SITE(141103), t213877, uint32_t(4)); }); });
(void)({ const Value t213879 = P15_96060; ({ const Value t213880[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t213879, NM(670), SITE(141104), t213880, uint32_t(4)); }); });
Value U2_96064 = ({ const Value t213881[] = {TX(9667)}; call(G.m_4355, undefined, t213881, uint32_t(1)); });
(void)({ const Value t213882 = P15_96060; ({ const Value t213883[] = {U2_96064, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1913), Value(0.55)}), listed({Value(0.6), TX(371), Value(0.55)}), listed({Value(1.0), TX(371), Value(0.15)})})}; invoke(t213882, NM(266), SITE(141105), t213883, uint32_t(4)); }); });
(void)({ const Value t213884 = P15_96060; ({ const Value t213885[] = {({ const Value t213886[] = {TX(9668)}; call(G.s_4354, undefined, t213886, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.45)}; invoke(t213884, NM(579), SITE(141106), t213885, uint32_t(4)); }); });
(void)({ const Value t213887 = P15_96060; ({ const Value t213888[] = {({ const Value t213889[] = {TX(9669)}; call(G.s_4354, undefined, t213889, uint32_t(1)); }), TX(246)}; invoke(t213887, NM(127), SITE(141107), t213888, uint32_t(2)); }); });
(void)({ const Value t213890 = P15_96060; ({ const Value t213891[] = {({ const Value t213892[] = {TX(9670)}; call(G.s_4354, undefined, t213892, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t213890, NM(1923), SITE(141108), t213891, uint32_t(4)); }); });
{ double x_96075 = 27.0;
for (; (x_96075 < 60.0); (void)(x_96075 = (x_96075 + 2.2))) {
(void)({ const Value t213894 = P15_96060; ({ const Value t213895[] = {glue({TX(264), Value(x_96075), TX(1), Value(((x_96075 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_96075 - 41.0) * 1.0))))), TX(245), Value((x_96075 + 1.0)), TX(1), Value((39.0 + ((x_96075 - 27.0) * 0.16)))}), Value(0.25), TX(246), Value(0.7)}; invoke(t213894, NM(579), SITE(141109), t213895, uint32_t(4)); }); });
} }
(void)({ const Value t213896 = P15_96060; ({ const Value t213897[] = {({ const Value t213898[] = {TX(9671)}; call(G.s_4354, undefined, t213898, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t213896, NM(579), SITE(141110), t213897, uint32_t(4)); }); });
for (Walk t213899(listed({Value(20.4), Value(32.6), Value(45.0)})); t213899.next();) { Value x_96076 = t213899.now();
(void)({ const Value t213900 = P15_96060; ({ const Value t213901[] = {glue({TX(264), x_96076, TX(1), Value((less(x_96076, Value(40.0), 1) ? 30.0 : 35.0)), TX(245), Value((num(x_96076) * 0.98)), TX(9672)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t213900, NM(579), SITE(141111), t213901, uint32_t(4)); }); });
}
(void)({ const Value t213902 = P15_96060; ({ const Value t213903[] = {({ const Value t213904[] = {TX(9673)}; call(G.s_4354, undefined, t213904, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213902, NM(127), SITE(141112), t213903, uint32_t(2)); }); });
(void)({ const Value t213905 = P15_96060; ({ const Value t213906[] = {({ const Value t213907[] = {TX(9674)}; call(G.s_4354, undefined, t213907, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t213905, NM(127), SITE(141113), t213906, uint32_t(2)); }); });
(void)({ const Value t213908 = P15_96060; ({ const Value t213909[] = {({ const Value t213910[] = {TX(9674)}; call(G.s_4354, undefined, t213910, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(46), Value(0.9)}), listed({Value(0.5), TX(46), Value(0.0)}), listed({Value(1.0), TX(46), Value(0.5)})})}; invoke(t213908, NM(1923), SITE(141114), t213909, uint32_t(4)); }); });
(void)({ const Value t213911 = P15_96060; ({ const Value t213912[] = {({ const Value t213913[] = {TX(9675)}; call(G.s_4354, undefined, t213913, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.7)}; invoke(t213911, NM(579), SITE(141115), t213912, uint32_t(4)); }); });
Value O2_96065 = ({ const Value t213914[] = {TX(9676)}; call(G.m_4355, undefined, t213914, uint32_t(1)); });
(void)({ const Value t213915 = P15_96060; ({ const Value t213916[] = {({ const Value t213917[] = {TX(9677)}; call(G.m_4355, undefined, t213917, uint32_t(1)); })}; invoke(t213915, NM(202), SITE(141116), t213916, uint32_t(1)); }); });
(void)({ const Value t213918 = P15_96060; ({ const Value t213919[] = {({ const Value t213920[] = {TX(9677)}; call(G.m_4355, undefined, t213920, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.35), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.25)})})}; invoke(t213918, NM(266), SITE(141117), t213919, uint32_t(4)); }); });
(void)({ const Value t213921 = P15_96060; ({ const Value t213922[] = {O2_96065, TX(246)}; invoke(t213921, NM(202), SITE(141118), t213922, uint32_t(2)); }); });
(void)({ const Value t213923 = P15_96060; ({ const Value t213924[] = {O2_96065, Value(0.35), TX(2629), Value(0.8)}; invoke(t213923, NM(204), SITE(141119), t213924, uint32_t(4)); }); });
for (Walk t213925(listed({Value(0.0), Value(11.6)})); t213925.next();) { Value x_96077 = t213925.now();
{
(void)({ const Value t213926 = P15_96060; ({ const Value t213927[] = {x_96077, Value(37.4), Value(5.2), Value(5.2), Value(less(x_96077, Value(0.0), 1))}; invoke(t213926, NM(932), SITE(141120), t213927, uint32_t(5)); }); });
(void)({ const Value t213928 = P15_96060; const Value t213929 = element(t213928, (truthy(x_96077) ? TX(9218) : TX(2510))); ({ const Value t213930[] = {({ const Value t213931[] = {x_96077, Value(37.4), Value(4.9)}; call(G.ring4_4357, undefined, t213931, uint32_t(3)); }), Value(0.5), TX(2655), Value(0.9)}; call(t213929, t213928, t213930, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 129876
double f16310(double j_96621, double k3_96619, double k2_96618, Value p_96602, Value k_96617, Value A3_96609, Value q2_96603, Value B13_96610) { 
return ({ double t217913 = ({ double t217912 = ({ double t217911 = ((((2.0 * k3_96619) - (3.0 * k2_96618)) + 1.0) * num(element(p_96602, j_96621))); (t217911 + ({ Value t217910 = add(Value((k3_96619 - (2.0 * k2_96618))), k_96617); (num(t217910) * num(element(A3_96609, j_96621))); })); }); (t217912 + (((3.0 * k2_96618) - (2.0 * k3_96619)) * num(element(q2_96603, j_96621)))); }); (t217913 + ((k3_96619 - k2_96618) * num(element(B13_96610, j_96621)))); });
}
// shell3 133831
Value w16485(const Call& c) { (void)c;     Value P15_97550 = c[0]; Value d_97551 = c[1]; Value hw_97552 = c[2]; Value h4_97553 = c[3]; Value t225278 = c[4]; if (t225278.undef()) t225278 = Value(object()); const Value t225279 = t225278; needObject(t225279); Value t225280 = get(t225279, NM(247), SITE(145127)); if (t225280.undef()) t225280 = Value(0.16); Value e_97554 = t225280; Value t225281 = get(t225279, NM(115), SITE(145128)); if (t225281.undef()) t225281 = Value(0.5); Value side8_97555 = t225281; Value t225282 = get(t225279, NM(432), SITE(145129)); if (t225282.undef()) t225282 = Value(0.42); Value lo_97556 = t225282; Value t225283 = get(t225279, NM(13), SITE(145130)); if (t225283.undef()) t225283 = Value(0.28); Value top3_97557 = t225283; 
(void)({ const Value t225284 = P15_97550; ({ const Value t225285[] = {d_97551}; invoke(t225284, NM(202), SITE(145131), t225285, uint32_t(1)); }); });
(void)({ const Value t225286 = P15_97550; ({ const Value t225287[] = {d_97551, Value((-num(hw_97552))), hw_97552, listed({listed({Value(0.0), TX(1913), side8_97555}), listed({e_97554, TX(1913), Value(0.0)}), listed({Value((1.0 - num(e_97554))), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), side8_97555})})}; invoke(t225286, NM(1922), SITE(145132), t225287, uint32_t(4)); }); });
(void)({ const Value t225288 = P15_97550; ({ const Value t225289[] = {d_97551, Value(0.0), Value((num(h4_97553) * num(lo_97556))), listed({listed({Value(0.0), TX(1913), Value(0.85)}), listed({Value(0.45), TX(1913), Value(0.4)}), listed({Value(1.0), TX(1913), Value(0.0)})})}; invoke(t225288, NM(266), SITE(145133), t225289, uint32_t(4)); }); });
(void)({ const Value t225290 = P15_97550; ({ const Value t225291[] = {d_97551, Value((num(h4_97553) * 0.5)), h4_97553, listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), top3_97557})})}; invoke(t225290, NM(266), SITE(145134), t225291, uint32_t(4)); }); });
(void)({ const Value t225292 = P15_97550; ({ const Value t225293[] = {d_97551, Value(0.5), TX(2629), Value(0.5)}; invoke(t225292, NM(204), SITE(145135), t225293, uint32_t(4)); }); });
return undefined;
}
// draw 135012
Value w16538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97837 = c[0]; 
Value d_97838 = TX(12290);
(void)({ const Value t227365 = P15_97837; ({ const Value t227366[] = {d_97838, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t227365, NM(202), SITE(145931), t227366, uint32_t(2)); }); });
(void)({ const Value t227367 = P15_97837; ({ const Value t227368[] = {d_97838, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t227367, NM(266), SITE(145932), t227368, uint32_t(4)); }); });
(void)({ const Value t227369 = P15_97837; ({ const Value t227370[] = {d_97838, Value(0.45), TX(246), Value(0.8)}; invoke(t227369, NM(204), SITE(145933), t227370, uint32_t(4)); }); });
(void)({ const Value t227371[] = {P15_97837, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_4475, undefined, t227371, uint32_t(5)); });
Value p_97839 = TX(12291);
(void)({ const Value t227372 = P15_97837; ({ const Value t227373[] = {p_97839, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t227372, NM(202), SITE(145934), t227373, uint32_t(2)); }); });
(void)({ const Value t227374 = P15_97837; ({ const Value t227375[] = {p_97839, Value(0.35), TX(246), Value(0.8)}; invoke(t227374, NM(204), SITE(145935), t227375, uint32_t(4)); }); });
{ double i_97840 = (-3.0);
for (; (i_97840 < 4.0); (i_97840 = (i_97840 + 1.0))) {
(void)({ const Value t227377 = P15_97837; ({ const Value t227378[] = {glue({TX(264), Value(((-2.6) + (i_97840 * 0.3))), TX(1), Value((i_97840 * 0.9)), TX(245), Value((4.0 - (std::fabs(i_97840) * 0.4))), TX(1), Value(((i_97840 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t227377, NM(204), SITE(145936), t227378, uint32_t(4)); }); });
} }
return undefined;
}
// dim13 139142
Value w16693(const Call& c) { (void)c;     Value P15_98910 = c[0]; Value d_98911 = c[1]; Value w_98912 = c[2]; Value a2_98913 = c[3]; 
if (!truthy(get(get(P15_98910, NM(143), SITE(148683)), NM(409), SITE(148684)))) {
(void)({ const Value t234782 = P15_98910; ({ const Value t234783[] = {d_98911, w_98912, TX(246), a2_98913}; invoke(t234782, NM(579), SITE(148685), t234783, uint32_t(4)); }); });
}
return undefined;
}
// draw 139427
Value w16736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99151 = c[0]; Value L5_99152 = c[1]; Value X_99153 = c[2]; 
const Value t235309 = listOf(({ const Value t235308[] = {P15_99151, L5_99152, X_99153, made(SHAPE(2286), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_4553, undefined, t235308, uint32_t(4)); })); Value x_99154 = element(t235309, 0.0); Value y_99155 = element(t235309, 1.0);
(void)({ const Value t235310[] = {P15_99151, ({ const Value t235311[] = {Value((num(x_99154) * 0.8)), Value(0.0), Value((num(x_99154) * 0.3)), y_99155, Value(3.0)}; call(G.between4_4564, undefined, t235311, uint32_t(5)); }), Value(0.0), y_99155, Value(0.1)}; call(G.raise_4556, undefined, t235310, uint32_t(5)); });
(void)({ const Value t235312[] = {P15_99151, ({ const Value t235313[] = {Value((num(x_99154) * 0.8)), Value(0.0), Value((num(x_99154) * 0.3)), y_99155, Value(3.0)}; call(G.two8_4562, undefined, t235313, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_4555, undefined, t235312, uint32_t(4)); });
(void)({ const Value t235314[] = {P15_99151, ({ const Value t235315[] = {Value((num(x_99154) * 1.55)), Value(0.0), Value((num(x_99154) * 1.62)), y_99155, Value(4.0)}; call(G.two8_4562, undefined, t235315, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_4555, undefined, t235314, uint32_t(4)); });
(void)({ const Value t235316[] = {P15_99151, Value((num(x_99154) * 1.62)), Value((num(x_99154) * 1.7)), Value(0.0), add(L5_99152, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2282), {Value(4.0)})}; call(G.wing2_4551, undefined, t235316, uint32_t(8)); });
(void)({ const Value t235317 = P15_99151; ({ const Value t235318[] = {glue({TX(264), ({ const Value t235319[] = {Value((num(x_99154) * 0.3))}; call(G.N5_4549, undefined, t235319, uint32_t(1)); }), TX(1), ({ const Value t235320[] = {add(y_99155, Value(10.0))}; call(G.N5_4549, undefined, t235320, uint32_t(1)); }), TX(245), ({ const Value t235321[] = {Value((num(x_99154) * 0.95))}; call(G.N5_4549, undefined, t235321, uint32_t(1)); }), TX(1), ({ const Value t235322[] = {add(y_99155, Value(4.0))}; call(G.N5_4549, undefined, t235322, uint32_t(1)); }), TX(245), ({ const Value t235323[] = {Value((num(x_99154) * 0.88))}; call(G.N5_4549, undefined, t235323, uint32_t(1)); }), TX(1), ({ const Value t235324[] = {add(y_99155, Value(8.0))}; call(G.N5_4549, undefined, t235324, uint32_t(1)); }), TX(245), ({ const Value t235325[] = {Value((num(x_99154) * 0.34))}; call(G.N5_4549, undefined, t235325, uint32_t(1)); }), TX(1), ({ const Value t235326[] = {add(y_99155, Value(13.0))}; call(G.N5_4549, undefined, t235326, uint32_t(1)); }), TX(266)}), TX(246), Value(0.85)}; invoke(t235317, NM(127), SITE(148799), t235318, uint32_t(3)); }); });
return undefined;
}
// full 140449
Value w16888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99741 = c[0]; Value t236707 = c[1]; if (t236707.undef()) t236707 = Value(1500.0); Value far8_99742 = t236707; 
double b_99743 = (less(far8_99742, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_99744 = std::floor(((num(s2_99741) - b_99743) / 100.0));
for (; ({ double t236709 = k_99744; (t236709 < std::floor((num(add(s2_99741, far8_99742)) / 100.0))); }); (k_99744 = (k_99744 + 1.0))) {
if (!truthy(({ const Value t236710 = get(self, NM(218), SITE(149733)); ({ const Value t236711[] = {Value(k_99744)}; invoke(t236710, NM(58), SITE(149734), t236711, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_99745 = std::floor(((num(s2_99741) - b_99743) / 200.0));
for (; ({ double t236713 = k_99745; (t236713 < std::floor((num(add(s2_99741, far8_99742)) / 200.0))); }); (k_99745 = (k_99745 + 1.0))) {
if (!truthy(({ const Value t236714 = get(self, NM(823), SITE(149735)); ({ const Value t236715[] = {Value(k_99745)}; invoke(t236714, NM(58), SITE(149736), t236715, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t236717; t236717 = element(({ const Value t236718 = get(self, NM(347), SITE(149737)); if (t236718.none()) goto L236716; get(t236718, NM(164), SITE(149738)); }), 0.0); L236716: t236717; })));
}
// wagon 140771
Value w16933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_99943 = c[0]; Value f3_99944 = c[1]; Value r_99945 = c[2]; Value e_99946 = c[3]; Value j_99947 = c[4]; Value m3_99948 = c[5]; 
Value L5_99949 = get(self, NM(192), SITE(150088)); Value d_99950 = listed({Value(({ Value t237113 = element(f3_99944, 0.0); (num(t237113) - num(element(r_99945, 0.0))); })), Value(({ Value t237114 = element(f3_99944, 1.0); (num(t237114) - num(element(r_99945, 1.0))); })), Value(({ Value t237115 = element(f3_99944, 2.0); (num(t237115) - num(element(r_99945, 2.0))); }))}); double len3_99951 = ({ const double t237117 = ({ Value t237116 = element(d_99950, 0.0); Jhypot(num(t237116), num(element(d_99950, 2.0))); }); truthy(t237117) ? t237117 : 1.0; }); Value U2_99952 = ({ const Value t237118 = d_99950; ({ const Value t237119[] = {Value(function(w16934, "", 1, {Value(len3_99951)}, 2))}; invoke(t237118, NM(16), SITE(150089), t237119, uint32_t(1)); }); }); Value V5_99953 = listed({Value((-num(element(U2_99952, 2.0)))), Value(0.0), element(U2_99952, 0.0)}); Value C7_99954 = ({ const Value t237120 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t237121[] = {Value(function(w16935, "", 1, {f3_99944, r_99945}, 2))}; invoke(t237120, NM(16), SITE(150090), t237121, uint32_t(1)); }); }); double h4_99955 = (len3_99951 / 2.0); double near14_99957 = ((({ double t237124 = ({ Value t237122 = element(C7_99954, 0.0); (num(t237122) * num(element(V5_99953, 0.0))); }); (t237124 + ({ Value t237123 = element(C7_99954, 2.0); (num(t237123) * num(element(V5_99953, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_99958 = get(self, NM(2857), SITE(150091)); double back6_99959 = ((({ double t237127 = ({ Value t237125 = element(C7_99954, 0.0); (num(t237125) * num(element(U2_99952, 0.0))); }); (t237127 + ({ Value t237126 = element(C7_99954, 2.0); (num(t237126) * num(element(U2_99952, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_99960 = get(S37_99943, NM(4), SITE(150092)); bool tram2_99961 = equal(S37_99943, G.TRAM_4626); Value body3_99962 = (tram2_99961 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_99963 = (tram2_99961 ? (truthy(j_99947) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_99964 = add(Value(3.0), m3_99948); bool far8_99965 = (({ Value t237128 = element(C7_99954, 0.0); Jhypot(num(t237128), num(element(C7_99954, 2.0))); }) > 420.0);
double end2_99967 = (equal(e_99946, Value(0.0)) ? 1.0 : (equal(e_99946, Value((num(get(S37_99943, NM(146), SITE(150093))) - 1.0))) ? (-1.0) : 0.0)); double y2_99968 = (num(get(S37_99943, NM(258), SITE(150094))) - 0.55);
(void)f16937((-h4_99955), h4_99955, get(S37_99943, NM(257), SITE(150095)), Value(y2_99968), body3_99962, undefined, MISSING, k_99964, L5_99949, near14_99957, W9_99960, C7_99954, U2_99952, V5_99953);
(void)({ const Value t237129 = L5_99949; ({ const Value t237130[] = {f16936((-h4_99955), Value(y2_99968), Value((near14_99957 * num(W9_99960))), C7_99954, U2_99952, V5_99953), f16936(h4_99955, Value(y2_99968), Value((near14_99957 * num(W9_99960))), C7_99954, U2_99952, V5_99953), ({ Value t237131 = get(S37_99943, NM(258), SITE(150096)); f16936(h4_99955, t237131, Value(((near14_99957 * num(W9_99960)) * 0.72)), C7_99954, U2_99952, V5_99953); }), ({ Value t237132 = get(S37_99943, NM(258), SITE(150097)); f16936((-h4_99955), t237132, Value(((near14_99957 * num(W9_99960)) * 0.72)), C7_99954, U2_99952, V5_99953); }), ({ const Value t237133[] = {body3_99962, Value(1.05)}; call(G.sh2_4624, undefined, t237133, uint32_t(2)); }), k_99964}; invoke(t237129, NM(1437), SITE(150098), t237130, uint32_t(6)); }); });
(void)({ const Value t237134 = L5_99949; ({ const Value t237135[] = {({ Value t237136 = get(S37_99943, NM(258), SITE(150099)); f16936((-h4_99955), t237136, Value(((-num(W9_99960)) * 0.72)), C7_99954, U2_99952, V5_99953); }), ({ Value t237137 = get(S37_99943, NM(258), SITE(150100)); f16936(h4_99955, t237137, Value(((-num(W9_99960)) * 0.72)), C7_99954, U2_99952, V5_99953); }), ({ Value t237138 = get(S37_99943, NM(258), SITE(150101)); f16936(h4_99955, t237138, Value((num(W9_99960) * 0.72)), C7_99954, U2_99952, V5_99953); }), ({ Value t237139 = get(S37_99943, NM(258), SITE(150102)); f16936((-h4_99955), t237139, Value((num(W9_99960) * 0.72)), C7_99954, U2_99952, V5_99953); }), ({ const Value t237140[] = {body3_99962, Value(0.92)}; call(G.sh2_4624, undefined, t237140, uint32_t(2)); }), k_99964}; invoke(t237134, NM(1437), SITE(150103), t237135, uint32_t(6)); }); });
(void)({ Value t237141 = add(get(S37_99943, NM(257), SITE(150104)), Value(0.1)); f16937((-h4_99955), h4_99955, t237141, add(get(S37_99943, NM(257), SITE(150105)), Value(0.62)), band7_99963, k_99964, 0.015, k_99964, L5_99949, near14_99957, W9_99960, C7_99954, U2_99952, V5_99953); });
Value y02_99969 = add(get(S37_99943, NM(257), SITE(150106)), Value(1.0)); double y12_99970 = (y2_99968 - 0.08);
if (far8_99965) {
(void)f16937(((-h4_99955) + 0.5), (h4_99955 - 0.5), y02_99969, Value(y12_99970), PANE4_99958, Value(2.0), 0.015, k_99964, L5_99949, near14_99957, W9_99960, C7_99954, U2_99952, V5_99953);
} else {
{ double u_99985 = ((-h4_99955) + 0.5);
for (; ((u_99985 + 1.5) < h4_99955); (void)(u_99985 = (u_99985 + 1.75))) {
(void)({ double t237143 = u_99985; f16937(t237143, Jmin((h4_99955 - 0.4), (u_99985 + 1.55)), y02_99969, Value(y12_99970), PANE4_99958, Value(2.0), 0.015, k_99964, L5_99949, near14_99957, W9_99960, C7_99954, U2_99952, V5_99953); });
} }
}
double g_99971 = (back6_99959 * h4_99955);
(void)({ Value t237145 = get(S37_99943, NM(257), SITE(150107)); f16938(t237145, Value(y2_99968), W9_99960, W9_99960, ({ const Value t237144[] = {body3_99962, Value(0.86)}; call(G.sh2_4624, undefined, t237144, uint32_t(2)); }), k_99964, MISSING, L5_99949, g_99971, back6_99959, C7_99954, U2_99952, V5_99953); });
(void)({ Value t237147 = get(S37_99943, NM(258), SITE(150108)); double t237148 = (num(W9_99960) * 0.72); f16938(Value(y2_99968), t237147, W9_99960, Value(t237148), ({ const Value t237146[] = {body3_99962, Value(0.86)}; call(G.sh2_4624, undefined, t237146, uint32_t(2)); }), k_99964, MISSING, L5_99949, g_99971, back6_99959, C7_99954, U2_99952, V5_99953); });
if ((end2_99967 == back6_99959)) {
{
(void)({ Value t237150 = add(get(S37_99943, NM(257), SITE(150109)), Value(0.1)); Value t237151 = add(get(S37_99943, NM(257), SITE(150110)), Value(0.62)); f16938(t237150, t237151, W9_99960, W9_99960, ({ const Value t237149[] = {band7_99963, Value(0.86)}; call(G.sh2_4624, undefined, t237149, uint32_t(2)); }), k_99964, 0.015, L5_99949, g_99971, back6_99959, C7_99954, U2_99952, V5_99953); });
(void)({ Value t237152 = add(y02_99969, Value(0.1)); double t237153 = (num(W9_99960) * 0.82); double t237154 = (num(W9_99960) * 0.82); f16938(t237152, Value(y12_99970), Value(t237153), Value(t237154), listed({Value(70.0), Value(82.0), Value(92.0)}), k_99964, 0.015, L5_99949, g_99971, back6_99959, C7_99954, U2_99952, V5_99953); });
Value lit8_99993 = ((back6_99959 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t237155(listed({Value((-1.0)), Value(1.0)})); t237155.next();) { Value v_99994 = t237155.now();
{
(void)({ const Value t237156 = L5_99949; ({ const Value t237157[] = {({ Value t237158 = add(get(S37_99943, NM(257), SITE(150111)), Value(0.68)); f16936((g_99971 + (back6_99959 * 0.03)), t237158, Value(((num(v_99994) * num(W9_99960)) * 0.5)), C7_99954, U2_99952, V5_99953); }), ({ Value t237159 = add(get(S37_99943, NM(257), SITE(150112)), Value(0.68)); f16936((g_99971 + (back6_99959 * 0.03)), t237159, Value(((num(v_99994) * num(W9_99960)) * 0.82)), C7_99954, U2_99952, V5_99953); }), ({ Value t237160 = add(get(S37_99943, NM(257), SITE(150113)), Value(0.9)); f16936((g_99971 + (back6_99959 * 0.03)), t237160, Value(((num(v_99994) * num(W9_99960)) * 0.82)), C7_99954, U2_99952, V5_99953); }), ({ Value t237161 = add(get(S37_99943, NM(257), SITE(150114)), Value(0.9)); f16936((g_99971 + (back6_99959 * 0.03)), t237161, Value(((num(v_99994) * num(W9_99960)) * 0.5)), C7_99954, U2_99952, V5_99953); }), lit8_99993, Value(2.0)}; invoke(t237156, NM(1437), SITE(150115), t237157, uint32_t(6)); }); });
(void)({ const Value t237162 = get(self, NM(288), SITE(150116)); ({ const Value t237163[] = {listed({({ Value t237164 = add(get(S37_99943, NM(257), SITE(150117)), Value(0.79)); f16936((g_99971 + (back6_99959 * 0.06)), t237164, Value(((num(v_99994) * num(W9_99960)) * 0.66)), C7_99954, U2_99952, V5_99953); }), ({ const Value t237165 = lit8_99993; ({ const Value t237166[] = {Value(function(w16939, "", 1, {}, 2))}; invoke(t237165, NM(16), SITE(150118), t237166, uint32_t(1)); }); }), Value(((back6_99959 > 0.0) ? 0.8 : 0.45))})}; invoke(t237162, NM(2), SITE(150119), t237163, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// beside5 142701
Value w17072(const Call& c) { Globals& G = *now_; (void)c;     Value w_100900 = c[0]; Value s2_100901 = c[1]; Value A3_100902 = c[2]; 
double k_100903 = std::floor((num(s2_100901) / G.LOT_4738)); Value S37_100904 = get(A3_100902, NM(1254), SITE(152172));
if ((equal(({ Value t239546; t239546 = ({ const Value t239547 = S37_100904; if (t239547.none()) goto L239545; get(t239547, NM(164), SITE(152173)); }); L239545: t239546; }), Value(k_100903)) && equal(get(S37_100904, NM(4), SITE(152174)), w_100900))) {
return S37_100904;
}
Value n3_100905 = ({ const Value t239548 = made(SHAPE(2356), {Value(k_100903), w_100900, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_100902, NM(1254), t239548, SITE(152175)); t239548; }); Value id_100906 = get(get(w_100900, NM(79), SITE(152176)), NM(50), SITE(152177)); double a2_100907 = ((num(s2_100901) - G.BACK5_4737) - 6.0); Value b_100908 = add(s2_100901, Value(G.LOT_4738)); Value G21_100909 = element(G.GROWS_4736, id_100906);
if ((!truthy(G21_100909) || !truthy(element(G.TOWN3_4734, id_100906)))) {
return n3_100905;
}
Value shut3_100910 = ({ Arr* t239549 = array(2); spread(t239549, ({ const Value t239550 = w_100900; ({ const Value t239551[] = {Value(a2_100907), b_100908, TX(48)}; invoke(t239550, NM(75), SITE(152178), t239551, uint32_t(3)); }); })); spread(t239549, ({ const Value t239552 = w_100900; ({ const Value t239553[] = {Value(a2_100907), b_100908, TX(65)}; invoke(t239552, NM(75), SITE(152179), t239553, uint32_t(3)); }); })); Value{t239549}; });
(void)({ const Value t239554 = element(G21_100909, 2.0); set(n3_100905, NM(72), t239554, SITE(152180)); t239554; });
(void)({ const Value t239555 = element(G21_100909, 3.0); set(n3_100905, NM(3561), t239555, SITE(152181)); t239555; });
Value rows5_100912 = f33(w_100900, Value(a2_100907), b_100908);
for (Walk t239556(rows5_100912); t239556.next();) { Value t_100920 = t239556.now();
{
Value type_100921 = ({ const Value t239561 = ({ const Value t239560 = get(t_100920, NM(122), SITE(152182)); truthy(t239560) ? t239560 : get(({ const Value t239557 = w_100900; ({ const Value t239558[] = {Value((({ double t239559 = Jmax(num(get(t_100920, NM(126), SITE(152183))), a2_100907); (t239559 + Jmin(num(get(t_100920, NM(127), SITE(152184))), num(b_100908))); }) / 2.0))}; invoke(t239557, NM(118), SITE(152185), t239558, uint32_t(1)); }); }), NM(120), SITE(152186)); }); truthy(t239561) ? t239561 : TX(2); }); Value H6_100922 = (truthy(({ const Value t239562 = G.HIGH3_4735; ({ const Value t239563[] = {type_100921}; invoke(t239562, NM(231), SITE(152187), t239563, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4732}) : element(G.TOWN3_4734, id_100906)); Value g_100923 = ({ const Value t239564[] = {get(t_100920, NM(122), SITE(152188))}; call(G.lotOf_378, undefined, t239564, uint32_t(1)); });
(void)({ const Value t239565 = element(H6_100922, 2.0); set(n3_100905, NM(1159), t239565, SITE(152189)); t239565; });
{ double i_100924 = std::floor((Jmax(num(get(t_100920, NM(126), SITE(152190))), a2_100907) / num(g_100923)));
for (; ({ double t239567 = (i_100924 * num(g_100923)); (t239567 < Jmin(num(get(t_100920, NM(127), SITE(152191))), num(b_100908))); }); (i_100924 = (i_100924 + 1.0))) {
for (Walk t239568(listed({Value((-1.0)), Value(1.0)})); t239568.next();) { Value side8_100925 = t239568.now();
{
double p_100926 = ({ Value t239569 = get(t_100920, NM(126), SITE(152192)); Jmax(num(t239569), (i_100924 * num(g_100923))); }); double q2_100927 = ({ Value t239570 = get(t_100920, NM(127), SITE(152193)); Jmin(num(t239570), num(add(Value((i_100924 * num(g_100923))), g_100923))); });
if (truthy(({ const Value t239573 = ({ const bool t239571 = ((q2_100927 - p_100926) < 3.0); t239571 ? Value(t239571) : f17073(((p_100926 + q2_100927) / 2.0), shut3_100910); }); truthy(t239573) ? t239573 : Value(less(({ const Value t239572[] = {get(w_100900, NM(137), SITE(152194)), Value(881.0), Value(i_100924), side8_100925}; call(G.hash_264, undefined, t239572, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t239574 = get(n3_100905, NM(117), SITE(152195)); ({ const Value t239575[] = {listed({Value(p_100926), Value(q2_100927), side8_100925, ({ const Value t239576[] = {element(H6_100922, 0.0), element(H6_100922, 1.0), ({ const Value t239577[] = {get(w_100900, NM(137), SITE(152196)), Value(882.0), Value(i_100924), side8_100925}; call(G.hash_264, undefined, t239577, uint32_t(4)); })}; call(G.mix3_261, undefined, t239576, uint32_t(3)); }), Value(double(i32((num(({ const Value t239578[] = {get(w_100900, NM(137), SITE(152197)), Value(883.0), Value(i_100924), side8_100925}; call(G.hash_264, undefined, t239578, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t239574, NM(2), SITE(152198), t239575, uint32_t(1)); }); });
}
}
} }
{ double X_100928 = (std::ceil((Jmax(num(get(t_100920, NM(126), SITE(152199))), a2_100907) / 35.0)) * 35.0);
for (; ({ double t239580 = X_100928; (t239580 < Jmin(num(get(t_100920, NM(127), SITE(152200))), num(b_100908))); }); (void)(X_100928 = (X_100928 + 35.0))) {
(void)({ const Value t239581 = get(n3_100905, NM(288), SITE(152201)); ({ const Value t239582[] = {Value(X_100928)}; invoke(t239581, NM(2), SITE(152202), t239582, uint32_t(1)); }); });
} }
}
}
const Value t239585 = listOf(({ const Value t239583 = w_100900; ({ const Value t239584[] = {Value((num(s2_100901) - 40.0))}; invoke(t239583, NM(444), SITE(152203), t239584, uint32_t(1)); }); })); Value ra_100913 = element(t239585, 0.0); Value rb_100914 = element(t239585, 1.0); Value u_100915 = element(t239585, 2.0); Value R5_100916 = get(get(w_100900, NM(79), SITE(152204)), NM(435), SITE(152205)); double thick_100917 = Jmin(1.0, num(({ const Value t239586[] = {({ const Value t239590 = ({ Value t239588; t239588 = ({ const Value t239589 = element(R5_100916, ra_100913); if (t239589.none()) goto L239587; get(t239589, NM(250), SITE(152206)); }); L239587: t239588; }); truthy(t239590) ? t239590 : Value(0.0); }), ({ const Value t239594 = ({ Value t239592; t239592 = ({ const Value t239593 = element(R5_100916, rb_100914); if (t239593.none()) goto L239591; get(t239593, NM(250), SITE(152207)); }); L239591: t239592; }); truthy(t239594) ? t239594 : Value(0.0); }), u_100915}; call(G.mix3_261, undefined, t239586, uint32_t(3)); })));
{ double i_100929 = std::floor((a2_100907 / 8.0));
for (; less(Value((i_100929 * 8.0)), b_100908, 0); (i_100929 = (i_100929 + 1.0))) {
for (Walk t239596(listed({Value((-1.0)), Value(1.0)})); t239596.next();) { Value side8_100930 = t239596.now();
{ double r_100931 = 0.0;
for (; (r_100931 < 2.0); (r_100931 = (r_100931 + 1.0))) {
{
double X_100932 = (num(({ double t239599 = i_100929; add(Value(t239599), ({ const Value t239598[] = {get(w_100900, NM(137), SITE(152208)), Value((884.0 + r_100931)), Value(i_100929), side8_100930}; call(G.hash_264, undefined, t239598, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t239604 = ({ const bool t239601 = less(({ const Value t239600[] = {get(w_100900, NM(137), SITE(152209)), Value((886.0 + r_100931)), Value(i_100929), side8_100930}; call(G.hash_264, undefined, t239600, uint32_t(4)); }), Value((thick_100917 * 0.92)), 1); t239601 ? Value(t239601) : f17073(X_100932, shut3_100910); }); truthy(t239604) ? t239604 : ({ const Value t239602 = rows5_100912; ({ const Value t239603[] = {Value(function(w17075, "", 1, {Value(X_100932)}, 2))}; invoke(t239602, NM(56), SITE(152210), t239603, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t239605 = get(n3_100905, NM(250), SITE(152211)); ({ const Value t239606[] = {listed({Value(X_100932), side8_100930, Value(({ double t239608 = (7.0 + (13.0 * r_100931)); (t239608 + (8.0 * num(({ const Value t239607[] = {get(w_100900, NM(137), SITE(152212)), Value((888.0 + r_100931)), Value(i_100929), side8_100930}; call(G.hash_264, undefined, t239607, uint32_t(4)); })))); })), ({ const Value t239609[] = {element(G21_100909, 0.0), element(G21_100909, 1.0), ({ const Value t239610[] = {get(w_100900, NM(137), SITE(152213)), Value((890.0 + r_100931)), Value(i_100929), side8_100930}; call(G.hash_264, undefined, t239610, uint32_t(4)); })}; call(G.mix3_261, undefined, t239609, uint32_t(3)); })})}; invoke(t239605, NM(2), SITE(152214), t239606, uint32_t(1)); }); });
}
} }
}
} }
return n3_100905;
}
// function 143159
Value w17098(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_101012 = c[0]; 
return ({ const Value t239844 = get(self, NM(1795), SITE(152403)); ({ const Value t239845[] = {({ Obj* t239846 = object(2); copyInto(t239846, q2_101012); t239846->put(NM(152), ({ const Value t239847 = self; ({ const Value t239848[] = {get(q2_101012, NM(152), SITE(152404)), get(q2_101012, NM(442), SITE(152405))}; invoke(t239847, NM(667), SITE(152406), t239848, uint32_t(2)); }); })); Value{t239846}; })}; invoke(t239844, NM(3508), SITE(152407), t239845, uint32_t(1)); }); });
}
// sure 143313
Value w17121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_101009 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_101134 = c[0]; Value f3_101135 = c[1]; 
{ try {
return call(f3_101135, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t240075) { (void)t240075; Value e_101136 = t240075.v;
Value T6_101137 = ({ const Value t240077 = _Ahead_101009->v; Value t240076 = get(t240077, NM(2196), SITE(152542)); if (!truthy(t240076)) { t240076 = construct(global(NM(439), SITE(152544)), nullptr, uint32_t(0)); set(t240077, NM(2196), t240076, SITE(152543)); } t240076; }); Value k_101138 = ({ Value t240078 = add(name_101134, TX(2919)); add(t240078, get(e_101136, NM(2771), SITE(152545))); }); Value n3_101139 = ({ const Value t240081 = ({ const Value t240079 = T6_101137; ({ const Value t240080[] = {k_101138}; invoke(t240079, NM(197), SITE(152546), t240080, uint32_t(1)); }); }); truthy(t240081) ? t240081 : Value(0.0); });
(void)({ const Value t240082 = T6_101137; ({ const Value t240083[] = {k_101138, add(n3_101139, Value(1.0))}; invoke(t240082, NM(200), SITE(152547), t240083, uint32_t(2)); }); });
if (!truthy(n3_101139)) {
(void)({ const Value t240084 = global(NM(2462), SITE(152548)); ({ const Value t240085[] = {TX(2872), k_101138, ({ const Value t240091 = ({ const Value t240089 = ({ const Value t240087 = ({ const Value t240086 = get(e_101136, NM(1599), SITE(152549)); truthy(t240086) ? t240086 : TX(2); }); ({ const Value t240088[] = {TX(2006)}; invoke(t240087, NM(20), SITE(152550), t240088, uint32_t(1)); }); }); ({ const Value t240090[] = {Value(1.0), Value(4.0)}; invoke(t240089, NM(232), SITE(152551), t240090, uint32_t(2)); }); }); ({ const Value t240092[] = {TX(235)}; invoke(t240091, NM(17), SITE(152552), t240092, uint32_t(1)); }); })}; invoke(t240084, NM(32), SITE(152553), t240085, uint32_t(3)); }); });
}
return null;
} }
}
// O2 143444
Value f17127(Value q2_101244, Value ex_101184, Value ey_101185, Value ez_101186) { 
return listed({Value((num(get(q2_101244, NM(7), SITE(153322))) - num(ex_101184))), Value((num(get(q2_101244, NM(8), SITE(153323))) - num(ey_101185))), Value((num(get(q2_101244, NM(139), SITE(153324))) - num(ez_101186)))});
}
Value w17127(const Call& c) { (void)c; const Value ex_101184 = c.fn->held_()[0]; const Value ey_101185 = c.fn->held_()[1]; const Value ez_101186 = c.fn->held_()[2]; return Value(f17127(c[0], ex_101184, ey_101185, ez_101186)); }
// bodies 143714
Value w17160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_101311 = c[0]; Value far8_101312 = c[1]; Value K2_101313 = c[2]; Value L5_101314 = c[3]; Value lit8_101315 = c[4]; Value O2_101316 = c[5]; Value seen2_101317 = c[6]; Value roofed3_101318 = c[7]; 
Value gl_101319 = get(self, NM(339), SITE(153412)); Value g_101320 = get(gl_101319, NM(266), SITE(153413)); Value sun_101321 = get(get(K2_101313, NM(347), SITE(153414)), NM(292), SITE(153415)); double a2_101323 = Jmax(0.02, std::sin(num(get(sun_101321, NM(350), SITE(153416)))));
(void)({ const Value t240977 = g_101320; ({ const Value t240978[] = {get(g_101320, NM(1800), SITE(153417))}; invoke(t240977, NM(1951), SITE(153418), t240978, uint32_t(1)); }); });
(void)({ const Value t240979 = gl_101319; ({ const Value t240980[] = {TX(1010), made(SHAPE(2370), {Value(0.0), seen2_101317, Value(0.0), listed({Value(({ double t240981 = std::sin(num(get(sun_101321, NM(353), SITE(153419)))); (t240981 * std::cos(num(get(sun_101321, NM(350), SITE(153420))))); })), Value(a2_101323), Value(({ double t240982 = (-std::cos(num(get(sun_101321, NM(353), SITE(153421))))); (t240982 * std::cos(num(get(sun_101321, NM(350), SITE(153422))))); }))}), Value((truthy(roofed3_101318) ? 0.0 : ({ double t240984 = Jmin(1.0, num(get(L5_101314, NM(311), SITE(153423)))); (t240984 * num(({ const Value t240983[] = {Value(std::sin(num(get(sun_101321, NM(350), SITE(153424))))), Value((-0.02)), Value(0.06)}; call(G.ease_263, undefined, t240983, uint32_t(3)); }))); }))), listed({Value(f17161(0.0, L5_101314)), Value(f17161(1.0, L5_101314)), Value(f17161(2.0, L5_101314))}), listed({Value(f17161(3.0, L5_101314)), Value(f17161(4.0, L5_101314)), Value(f17161(5.0, L5_101314))})})}; invoke(t240979, NM(797), SITE(153425), t240980, uint32_t(2)); }); });

{ Value n3_101330 = lengthOf(near14_101311, SITE(153426));
for (; truthy(({ const double t240986 = num(n3_101330); n3_101330 = Value((t240986 - 1.0)); t240986; })); ) {
{
Value q2_101331 = element(near14_101311, n3_101330);
bool on13_101332 = false;
for (Walk t240987(get(q2_101331, NM(418), SITE(153427))); t240987.next();) { Value i_101333 = t240987.now();
if (truthy(({ Value t240989; t240989 = ({ const Value t240990 = i_101333; if (t240990.none()) goto L240988; get(t240990, NM(482), SITE(153428)); }); L240988: t240989; }))) {
{
if (!on13_101332) {
{
(void)({ const Value t240991 = gl_101319; ({ const Value t240992[] = {TX(660), ({ const Value t240993[] = {q2_101331}; call(O2_101316, undefined, t240993, uint32_t(1)); })}; invoke(t240991, NM(200), SITE(153429), t240992, uint32_t(2)); }); });
(void)(on13_101332 = true);
}
}
(void)f17162(i_101333, gl_101319, lit8_101315);
}
}
}
}
} }
Value edge7_101325 = ({ const Value t240994 = near14_101311; ({ const Value t240995[] = {Value(function(w17164, "", 1, {K2_101313, seen2_101317}, 2))}; invoke(t240994, NM(53), SITE(153430), t240995, uint32_t(1)); }); });
if (truthy(lengthOf(edge7_101325, SITE(153431)))) {
{
(void)({ const Value t240996 = gl_101319; ({ const Value t240997[] = {TX(13797), Value(1.0)}; invoke(t240996, NM(200), SITE(153432), t240997, uint32_t(2)); }); });

(void)({ const Value t240998 = g_101320; ({ const Value t240999[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t240998, NM(3593), SITE(153433), t240999, uint32_t(4)); }); });
(void)f17166(edge7_101325, gl_101319, O2_101316, lit8_101315);
(void)({ const Value t241000 = g_101320; ({ const Value t241001[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t241000, NM(3593), SITE(153434), t241001, uint32_t(4)); }); });
(void)({ const Value t241002 = g_101320; ({ const Value t241003[] = {get(g_101320, NM(1800), SITE(153435))}; invoke(t241002, NM(1801), SITE(153436), t241003, uint32_t(1)); }); });
(void)({ const Value t241004 = g_101320; ({ const Value t241005[] = {get(g_101320, NM(3535), SITE(153437))}; invoke(t241004, NM(3536), SITE(153438), t241005, uint32_t(1)); }); });
(void)f17166(edge7_101325, gl_101319, O2_101316, lit8_101315);
(void)({ const Value t241006 = g_101320; ({ const Value t241007[] = {get(g_101320, NM(1800), SITE(153439))}; invoke(t241006, NM(1951), SITE(153440), t241007, uint32_t(1)); }); });
(void)({ const Value t241008 = gl_101319; ({ const Value t241009[] = {TX(13797), Value(0.0)}; invoke(t241008, NM(200), SITE(153441), t241009, uint32_t(2)); }); });
}
}
(void)({ const Value t241010 = gl_101319; ({ const Value t241011[] = {TX(13798), Value(1000000.0)}; invoke(t241010, NM(200), SITE(153442), t241011, uint32_t(2)); }); });
for (Walk t241012(far8_101312); t241012.next();) { Value q2_101339 = t241012.now();
{
(void)({ const Value t241013 = gl_101319; ({ const Value t241014[] = {TX(660), ({ const Value t241015 = self; ({ const Value t241016[] = {q2_101339, get(self, NM(633), SITE(153443))}; invoke(t241015, NM(3602), SITE(153444), t241016, uint32_t(2)); }); })}; invoke(t241013, NM(200), SITE(153445), t241014, uint32_t(2)); }); });
(void)f17162(q2_101339, gl_101319, lit8_101315);
}
}
(void)({ const Value t241017 = g_101320; ({ const Value t241018[] = {get(g_101320, NM(1800), SITE(153446))}; invoke(t241017, NM(1801), SITE(153447), t241018, uint32_t(1)); }); });
return undefined;
}
// ground 144308
Value w17233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_101841 = c[0]; Value t242073 = c[1]; if (t242073.undef()) t242073 = Value(1.0); Value a2_101842 = t242073; 
Value e_101843 = Value(array()); Value down5_101844 = ({ const Value t242074[] = {get(self, NM(953), SITE(154262))}; call(G.list3_4768, undefined, t242074, uint32_t(1)); });
{ Value u_101846 = get(self, NM(3627), SITE(154263));
for (; less(u_101846, Value(100.0), 0); (void)(u_101846 = add(u_101846, Value(4.0)))) {
(void)({ const Value t242076 = e_101843; ({ const Value t242077[] = {listed({u_101846, ({ const Value t242078 = self; ({ const Value t242079[] = {u_101846}; invoke(t242078, NM(13), SITE(154264), t242079, uint32_t(1)); }); }), Value(({ Value t242080 = u_101846; equal(t242080, get(self, NM(3627), SITE(154265))); }))})}; invoke(t242076, NM(2), SITE(154266), t242077, uint32_t(1)); }); });
} }
Value d_101845 = ({ const Value t242081[] = {({ const Value t242090 = ({ Arr* t242082 = array(5); spread(t242082, e_101843); t242082->push(listed({Value(100.0), ({ const Value t242083 = self; ({ const Value t242084[] = {Value(100.0)}; invoke(t242083, NM(13), SITE(154267), t242084, uint32_t(1)); }); }), Value(true)})); t242082->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t242082->push(listed({element(({ const Value t242085 = down5_101844; ({ const Value t242086[] = {Value((-1.0))}; invoke(t242085, NM(54), SITE(154268), t242086, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t242082, ({ const Value t242089 = ({ const Value t242087 = down5_101844; ({ const Value t242088[] = {Value(1.0)}; invoke(t242087, NM(232), SITE(154269), t242088, uint32_t(1)); }); }); invoke(t242089, NM(222), SITE(154270), nullptr, uint32_t(0)); })); Value{t242082}; }); ({ const Value t242091[] = {Value(function(w17234, "", 1, {self}, 2))}; invoke(t242090, NM(16), SITE(154271), t242091, uint32_t(1)); }); }), Value(true)}; call(G.curve4_4769, undefined, t242081, uint32_t(2)); });
(void)({ const Value t242092 = d_101845; set(self, NM(1935), t242092, SITE(154272)); t242092; });
(void)({ const Value t242093 = get(self, NM(832), SITE(154273)); ({ const Value t242094[] = {d_101845, col_101841, a2_101842}; invoke(t242093, NM(202), SITE(154274), t242094, uint32_t(3)); }); });
return d_101845;
}
// function 146931
Value w17441(const Call& c) { (void)c;     Value p_102712 = c[0]; 
return element(p_102712, 0.0);
}
// leaves 148026
Value w17524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_103028 = c[0]; Value t_103029 = c[1]; 
if (!truthy(get(self, NM(465), SITE(156995)))) {
return undefined;
}
Value g_103030 = get(self, NM(3379), SITE(156996)); Value X_103031 = get(self, NM(255), SITE(156997)); Value c2_103032 = get(self, NM(2154), SITE(156998)); Value hot3_103033 = ({ const Value t246191 = ({ const Value t246189 = self; ({ const Value t246190[] = {t_103029}; invoke(t246189, NM(3700), SITE(156999), t246190, uint32_t(1)); }); }); truthy(t246191) ? t246191 : Value(less(get(t_103029, NM(1282), SITE(157000)), Value(0.02), 1)); }); double w_103034 = (truthy(hot3_103033) ? 1.35 : (truthy(({ const Value t246192 = c2_103032; !truthy(t246192) ? t246192 : Value(equal(get(c2_103032, NM(2122), SITE(157001)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_103036 = get(self, NM(1034), SITE(157002)); bool wing3_103037 = equal(get(get(self, NM(160), SITE(157003)), NM(590), SITE(157004)), TX(370)); const Value t246195 = listOf((wing3_103037 ? ({ const Value t246193 = self; ({ const Value t246194[] = {element(get(self, NM(756), SITE(157005)), 0.0), element(get(self, NM(756), SITE(157006)), 1.0)}; invoke(t246193, NM(605), SITE(157007), t246194, uint32_t(2)); }); }) : get(self, NM(756), SITE(157008)))); Value sx_103038 = element(t246195, 0.0); Value sy_103039 = element(t246195, 1.0); Value how_103040 = (truthy(({ const Value t246201 = ({ const Value t246200 = ({ const Value t246199 = ({ const bool t246198 = equal(get(get(self, NM(160), SITE(157011)), NM(590), SITE(157012)), TX(2594)); !t246198 ? Value(t246198) : ({ const Value t246196 = G.LOOSE2_4860; ({ const Value t246197[] = {get(self, NM(141), SITE(157013))}; invoke(t246196, NM(58), SITE(157014), t246197, uint32_t(1)); }); }); }); !truthy(t246199) ? t246199 : Value(less(get(self, NM(465), SITE(157015)), Value(1.0), 1)); }); !truthy(t246200) ? t246200 : Value(!truthy(c2_103032)); }); !truthy(t246201) ? t246201 : Value(less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(254) : get(get(self, NM(160), SITE(157009)), NM(590), SITE(157010))); Value q2_103041 = Value(array()); Value F7_103042 = listed({Value(0.0), Value(G.AN_4863), Value(0.0)}); Value loose3_103043 = ({ const Value t246208 = ({ const Value t246207 = ({ const Value t246206 = ({ const Value t246205 = ({ const Value t246204 = ({ const Value t246202 = G.LOOSE2_4860; ({ const Value t246203[] = {get(self, NM(141), SITE(157016))}; invoke(t246202, NM(58), SITE(157017), t246203, uint32_t(1)); }); }); !truthy(t246204) ? t246204 : Value(less(get(self, NM(465), SITE(157018)), Value(1.0), 1)); }); !truthy(t246205) ? t246205 : Value(!truthy(c2_103032)); }); !truthy(t246206) ? t246206 : Value(!truthy(hot3_103033)); }); !truthy(t246207) ? t246207 : Value(!equal(how_103040, TX(2594))); }); !truthy(t246208) ? t246208 : Value(!!truthy(get(self, NM(1028), SITE(157019)))); }); bool jam_103044 = (equal(how_103040, TX(2387)) || (((!!truthy(c2_103032) && equal(get(c2_103032, NM(2122), SITE(157020)), Value(2.0))) && (equal(how_103040, TX(2594)) || equal(how_103040, TX(254)))) && less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_103045 = (equal(how_103040, TX(2594)) && !jam_103044);
Value a2_103046 = ({ const Value t246209 = self; ({ const Value t246210[] = {add(X_103031, sx_103038), Value((((equal(how_103040, TX(13783)) || equal(how_103040, TX(370))) || far8_103045) ? 0.0 : 1.0))}; invoke(t246209, NM(681), SITE(157021), t246210, uint32_t(2)); }); });
(void)({ const bool t246211 = false; set(get(self, NM(2027), SITE(157022)), NM(681), Value(t246211), SITE(157023)); t246211; });
double floor9_103047 = Jmax(0.1, (num(sy_103039) - 0.34));
if (equal(how_103040, TX(4162))) {
(void)({ const Value t246212 = q2_103041; ({ const Value t246213[] = {({ const Value t246214[] = {X_103031, listed({({ const Value t246215[] = {Value(0.0), sx_103038, sy_103039, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_103039) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_103039) - 0.06)), Value(20.0)}), TX(8386), TX(8386), Value(0.0)}; call(G.key3_4889, undefined, t246215, uint32_t(10)); }), ({ const Value t246216[] = {Value(f17525(0.5, w_103034)), add(sx_103038, Value(0.05)), add(sy_103039, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14069), TX(14069), Value(0.0)}; call(G.key3_4889, undefined, t246216, uint32_t(10)); }), ({ const Value t246217[] = {Value(f17525(1.1, w_103034)), add(sx_103038, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14067), TX(14067), Value(20.0)}; call(G.key3_4889, undefined, t246217, uint32_t(10)); }), ({ const Value t246218[] = {Value(f17525(1.7, w_103034)), add(sx_103038, Value(0.1)), Value((G.STAND2_4867 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2249), TX(2249), Value(60.0)}; call(G.key3_4889, undefined, t246218, uint32_t(10)); }), ({ const Value t246219[] = {Value(f17525(2.05, w_103034)), add(sx_103038, Value(0.04)), Value((G.STAND2_4867 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2983), TX(2983), Value(90.0)}; call(G.key3_4889, undefined, t246219, uint32_t(10)); }), ({ const Value t246220[] = {Value(f17525(2.4, w_103034)), sx_103038, Value(G.STAND2_4867), Value(0.0), Value(5.0), F7_103042, F7_103042, TX(2249), TX(2249), Value(90.0)}; call(G.key3_4889, undefined, t246220, uint32_t(10)); })}), Value(true)}; call(G.clip_4904, undefined, t246214, uint32_t(3)); })}; invoke(t246212, NM(2), SITE(157024), t246213, uint32_t(1)); }); });
} else {
if (equal(how_103040, TX(13783))) {
{
double fl_103049 = Jmax(0.08, (num(sy_103039) - 0.22)); Value e_103050 = get(get(self, NM(160), SITE(157025)), NM(13), SITE(157026)); Value st6_103051 = add(sx_103038, Value(0.3));
(void)({ const Value t246221 = q2_103041; ({ const Value t246222[] = {({ const Value t246223[] = {X_103031, listed({({ const Value t246224[] = {Value(0.0), sx_103038, sy_103039, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_103049 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_103049 + 0.14)), Value(20.0)}), TX(8386), TX(8386), Value(0.0), Value(0.0)}; call(G.key3_4889, undefined, t246224, uint32_t(11)); }), ({ const Value t246225[] = {Value(f17525(0.8, w_103034)), add(sx_103038, Value(0.08)), add(sy_103039, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_103049 + G.AN_4863)), Value(0.0)}), listed({Value(0.36), Value((fl_103049 + G.AN_4863)), Value(0.0)}), TX(14069), TX(14069), Value(0.0), Value(0.0)}; call(G.key3_4889, undefined, t246225, uint32_t(11)); }), ({ const Value t246226[] = {Value(f17525(1.5, w_103034)), add(sx_103038, Value(0.25)), Value((fl_103049 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_103049 + G.AN_4863)), Value(0.0)}), listed({Value(0.08), Value((fl_103049 + G.AN_4863)), Value(0.0)}), TX(14067), TX(14067), Value(0.0), Value(0.0)}; call(G.key3_4889, undefined, t246226, uint32_t(11)); }), ({ const Value t246227[] = {Value(f17525(2.0, w_103034)), add(sx_103038, Value(0.29)), Value((fl_103049 + G.STAND2_4867)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_103049 + G.AN_4863)), Value(0.0)}), listed({Value(0.0), Value((fl_103049 + G.AN_4863)), Value(0.0)}), TX(2249), TX(2249), Value(20.0), Value(0.0)}; call(G.key3_4889, undefined, t246227, uint32_t(11)); }), ({ const Value t246228[] = {Value(f17525(2.6, w_103034)), add(sx_103038, Value(0.26)), add(e_103050, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_103050) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_103050) - 0.2)), Value(0.0)}), TX(14069), TX(14069), Value(88.0)}; call(G.key3_4889, undefined, t246228, uint32_t(10)); }), ({ const Value t246229[] = {Value(f17525(3.1, w_103034)), st6_103051, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4863), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(363), TX(363), Value(90.0)}; call(G.key3_4889, undefined, t246229, uint32_t(10)); }), ({ const Value t246230[] = {Value(f17525(3.7, w_103034)), st6_103051, Value(G.STAND2_4867), Value(0.0), Value(4.0), F7_103042, F7_103042, TX(2249), TX(2249), Value(90.0)}; call(G.key3_4889, undefined, t246230, uint32_t(10)); })}), Value(true)}; call(G.clip_4904, undefined, t246223, uint32_t(3)); })}; invoke(t246221, NM(2), SITE(157027), t246222, uint32_t(1)); }); });
}
} else {
if ((equal(how_103040, TX(2695)) || equal(how_103040, TX(370)))) {
{
const Value t246234 = listOf((wing3_103037 ? ({ const Value t246231 = self; ({ const Value t246232[] = {Value((num(element(d_103036, 0.0)) - 0.35)), element(d_103036, 2.0)}; invoke(t246231, NM(605), SITE(157028), t246232, uint32_t(2)); }); }) : listed({Value((num(({ Value t246233 = element(d_103036, 0.0); add(t246233, element(d_103036, 1.0)); })) / 2.0)), element(d_103036, 2.0)}))); Value wx_103052 = element(t246234, 0.0); Value wy_103053 = element(t246234, 1.0); Value f3_103054 = wy_103053; double n3_103055 = Jmax(1.0, Jround(((num(f3_103054) - 0.1) / 0.4))); Value x_103056 = wx_103052; Value k0_103057 = (equal(how_103040, TX(370)) ? listed({({ const Value t246235[] = {Value(0.0), sx_103038, add(sy_103039, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_103054, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_103054, Value(0.1)), Value(0.0)}), TX(8386), TX(8386), Value(0.0), Value(0.0)}; call(G.key3_4889, undefined, t246235, uint32_t(11)); }), ({ const Value t246236[] = {Value(f17525(0.7, w_103034)), sx_103038, add(sy_103039, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_103054, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_103054, Value(0.1)), Value(0.0)}), TX(2340), TX(2340), Value(0.0), Value(0.0)}; call(G.key3_4889, undefined, t246236, uint32_t(11)); }), ({ const Value t246237[] = {Value(f17525(1.5, w_103034)), Value((num(sx_103038) - 0.05)), add(add(f3_103054, Value(G.STAND2_4867)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_103054, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_103054, Value(0.19)), Value(0.0)}), TX(14067), TX(14067), Value(0.0), Value(0.0)}; call(G.key3_4889, undefined, t246237, uint32_t(11)); }), ({ const Value t246238[] = {Value(f17525(2.1, w_103034)), Value((num(sx_103038) - 0.1)), add(add(f3_103054, Value(G.STAND2_4867)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_103054, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_103054, Value(0.32)), Value(0.0)}), TX(2249), TX(2249), Value(60.0), Value(0.0)}; call(G.key3_4889, undefined, t246238, uint32_t(11)); }), ({ const Value t246239[] = {Value(f17525(2.7, w_103034)), Value((num(sx_103038) - 0.12)), Value((num(add(f3_103054, Value(G.STAND2_4867))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), listed({Value(0.05), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), TX(2983), TX(2983), Value(90.0), Value(1.0)}; call(G.key3_4889, undefined, t246239, uint32_t(11)); }), ({ const Value t246240[] = {Value(f17525(3.4, w_103034)), x_103056, Value((num(add(f3_103054, Value(G.STAND2_4867))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), listed({Value(0.0), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), TX(2983), TX(2983), Value(180.0), Value(1.0)}; call(G.key3_4889, undefined, t246240, uint32_t(11)); }), ({ const Value t246241[] = {Value(f17525(3.9, w_103034)), x_103056, Value((num(add(f3_103054, Value(G.STAND2_4867))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), listed({Value(0.0), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), TX(2983), TX(2983), Value(268.0), Value(1.0)}; call(G.key3_4889, undefined, t246241, uint32_t(11)); })}) : listed({({ const Value t246242[] = {Value(0.0), sx_103038, sy_103039, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_103054, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_103054, Value(0.1)), Value(0.0)}), TX(8386), TX(8386), Value(0.0)}; call(G.key3_4889, undefined, t246242, uint32_t(10)); }), ({ const Value t246243[] = {Value(f17525(0.8, w_103034)), add(sx_103038, Value(0.05)), sy_103039, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_103054, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_103054, Value(0.1)), Value(0.0)}), TX(254), TX(254), Value(45.0)}; call(G.key3_4889, undefined, t246243, uint32_t(10)); }), ({ const Value t246244[] = {Value(f17525(1.5, w_103034)), x_103056, add(f3_103054, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), listed({Value(0.06), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), TX(2340), TX(2983), Value(180.0)}; call(G.key3_4889, undefined, t246244, uint32_t(10)); }), ({ const Value t246245[] = {Value(f17525(2.0, w_103034)), x_103056, Value((num(add(f3_103054, Value(G.STAND2_4867))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), listed({Value(0.0), add(f3_103054, Value(G.AN_4863)), Value(0.0)}), TX(2340), TX(2340), Value(268.0)}; call(G.key3_4889, undefined, t246245, uint32_t(10)); })}));
double tt_103058 = (equal(how_103040, TX(370)) ? 3.9 : 2.0);
{ double i_103059 = 1.0;
for (; (i_103059 <= n3_103055); (i_103059 = (i_103059 + 1.0))) {
{
double y_103060 = (num(f3_103054) * (1.0 - (i_103059 / n3_103055))); double yy_103061 = (num(f3_103054) * (1.0 - ((i_103059 - 1.0) / n3_103055))); Value dn_103062 = listed({Value(0.0), Value((y_103060 + G.AN_4863)), Value((-8.0))}); Value st6_103063 = listed({Value(0.12), Value((yy_103061 + G.AN_4863)), Value((-8.0))}); double o_103064 = Jmod(i_103059, 2.0);
(void)(tt_103058 = (tt_103058 + 0.42));
(void)({ const Value t246247 = k0_103057; ({ const Value t246248[] = {({ const Value t246249[] = {Value(f17525(tt_103058, w_103034)), x_103056, Value(((y_103060 + G.STAND2_4867) - 0.1)), Value(9.0), Value(18.0), (truthy(o_103064) ? dn_103062 : st6_103063), (truthy(o_103064) ? st6_103063 : dn_103062), (truthy(o_103064) ? TX(2340) : TX(369)), (truthy(o_103064) ? TX(369) : TX(2340)), Value(270.0)}; call(G.key3_4889, undefined, t246249, uint32_t(10)); })}; invoke(t246247, NM(2), SITE(157029), t246248, uint32_t(1)); }); });
(void)(tt_103058 = (tt_103058 + 0.32));
(void)({ const Value t246250 = k0_103057; ({ const Value t246251[] = {({ const Value t246252[] = {Value(f17525(tt_103058, w_103034)), x_103056, Value(((y_103060 + G.STAND2_4867) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_103060 + G.AN_4863)), Value(0.0)}), listed({Value(0.0), Value((y_103060 + G.AN_4863)), Value(0.0)}), TX(2340), TX(2340), Value(270.0)}; call(G.key3_4889, undefined, t246252, uint32_t(10)); })}; invoke(t246250, NM(2), SITE(157030), t246251, uint32_t(1)); }); });
}
} }
(void)({ const Value t246253 = k0_103057; ({ const Value t246254[] = {({ const Value t246255[] = {Value(f17525((tt_103058 + 0.5), w_103034)), x_103056, Value(G.STAND2_4867), Value(0.0), Value(4.0), F7_103042, F7_103042, TX(2249), TX(2249), Value(270.0)}; call(G.key3_4889, undefined, t246255, uint32_t(10)); })}; invoke(t246253, NM(2), SITE(157031), t246254, uint32_t(1)); }); });
(void)({ const Value t246256 = q2_103041; ({ const Value t246257[] = {({ const Value t246258[] = {X_103031, k0_103057, Value(true)}; call(G.clip_4904, undefined, t246258, uint32_t(3)); }), ({ const Value t246259[] = {Value(180.0), Value(0.5)}; call(G.turn5_4901, undefined, t246259, uint32_t(2)); })}; invoke(t246256, NM(2), SITE(157032), t246257, uint32_t(2)); }); });
if (equal(how_103040, TX(2695))) {
(void)({ const double t246260 = 1.0; set(self, NM(3674), Value(t246260), SITE(157033)); t246260; });
} else {
(void)({ const bool t246261 = true; set(self, NM(399), Value(t246261), SITE(157034)); t246261; });
}
(void)({ const double t246262 = 0.25; set(a2_103046, NM(3659), Value(t246262), SITE(157035)); t246262; });
}
} else {
if (equal(how_103040, TX(675))) {
{
Value S37_103065 = sy_103039; Value x_103066 = sx_103038; Value l_103067 = get(get(self, NM(160), SITE(157036)), NM(605), SITE(157037)); Value W9_103068 = get(get(self, NM(160), SITE(157038)), NM(219), SITE(157039));
(void)({ const Value t246263 = q2_103041; ({ const Value t246264[] = {({ const Value t246265[] = {X_103031, listed({({ const Value t246266[] = {Value(0.0), x_103066, S37_103065, l_103067, Value(((-num(l_103067)) * 0.4)), listed({Value(0.2), Value((num(S37_103065) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_103065) - 0.53)), Value((-10.0))}), W9_103068, W9_103068, Value(0.0)}; call(G.key3_4889, undefined, t246266, uint32_t(10)); }), ({ const Value t246267[] = {Value(0.6), add(x_103066, Value(0.06)), S37_103065, Value((num(l_103067) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4863), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4863), Value((-10.0))}), TX(8386), TX(8386), Value(0.0)}; call(G.key3_4889, undefined, t246267, uint32_t(10)); }), ({ const Value t246268[] = {Value(1.2), add(x_103066, Value(0.1)), Value(({ double t246269 = G.STAND2_4867; Jmax(t246269, num(add(S37_103065, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4863), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4863 + 0.1)), Value((-30.0))}), TX(8386), TX(14069), Value(0.0)}; call(G.key3_4889, undefined, t246268, uint32_t(10)); }), ({ const Value t246270[] = {Value(1.75), add(x_103066, Value(0.08)), Value((G.STAND2_4867 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4863), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(8386), TX(14069), Value(0.0)}; call(G.key3_4889, undefined, t246270, uint32_t(10)); }), ({ const Value t246271[] = {Value(2.25), add(x_103066, Value(0.04)), Value((G.STAND2_4867 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4863), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(8386), TX(2249), Value(0.0)}; call(G.key3_4889, undefined, t246271, uint32_t(10)); }), ({ const Value t246272[] = {Value(2.7), add(x_103066, Value(0.02)), Value(G.STAND2_4867), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4863), Value(0.0)}), F7_103042, TX(2249), TX(2249), Value(0.0)}; call(G.key3_4889, undefined, t246272, uint32_t(10)); })}), Value(true)}; call(G.clip_4904, undefined, t246265, uint32_t(3)); })}; invoke(t246263, NM(2), SITE(157040), t246264, uint32_t(1)); }); });
}
} else {
if (jam_103044) {
{
double y_103069 = ({ Value t246273 = element(d_103036, 3.0); (num(t246273) - (equal(how_103040, TX(2387)) ? 0.18 : 0.3)); }); double m3_103070 = ((num(({ Value t246274 = element(d_103036, 0.0); add(t246274, element(d_103036, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t246275 = q2_103041; ({ const Value t246276[] = {({ const Value t246277[] = {TX(70), Value(0.7)}; call(G.act_4902, undefined, t246277, uint32_t(2)); }), ({ const Value t246278[] = {X_103031, listed({({ const Value t246279[] = {Value(0.0), Value(m3_103070), Value(y_103069), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_103069 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_103069 + 0.04)), Value(60.0)}), TX(14069), TX(14069), Value(90.0)}; call(G.key3_4889, undefined, t246279, uint32_t(10)); }), ({ const Value t246280[] = {Value(f17525(0.6, w_103034)), Value(m3_103070), Value((y_103069 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_103069 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_103069 - 0.18)), Value(20.0)}), TX(14069), TX(14069), Value(90.0)}; call(G.key3_4889, undefined, t246280, uint32_t(10)); }), ({ const Value t246281[] = {Value(f17525(1.3, w_103034)), Value(m3_103070), Value((y_103069 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_103069 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_103069 - 0.48))), Value(0.0)}), TX(14069), TX(14069), Value(90.0)}; call(G.key3_4889, undefined, t246281, uint32_t(10)); }), ({ const Value t246282[] = {Value(f17525(1.75, w_103034)), Value(m3_103070), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4863), Value(0.0)}), listed({Value(0.02), Value(G.AN_4863), Value(0.0)}), TX(2983), TX(2983), Value(90.0)}; call(G.key3_4889, undefined, t246282, uint32_t(10)); }), ({ const Value t246283[] = {Value(f17525(2.4, w_103034)), Value(m3_103070), Value(G.STAND2_4867), Value(0.0), Value(4.0), F7_103042, F7_103042, TX(2249), TX(2249), Value(90.0)}; call(G.key3_4889, undefined, t246283, uint32_t(10)); })}), Value(true)}; call(G.clip_4904, undefined, t246278, uint32_t(3)); })}; invoke(t246275, NM(2), SITE(157041), t246276, uint32_t(2)); }); });
(void)({ const double t246284 = 0.7; set(a2_103046, NM(1030), Value(t246284), SITE(157042)); t246284; });
(void)({ const double t246285 = 0.35; set(a2_103046, NM(3659), Value(t246285), SITE(157043)); t246285; });
}
} else {
{
double f3_103071 = (far8_103045 ? (-90.0) : 90.0); double L5_103072 = (far8_103045 ? 0.0 : 1.0); Value x_103073 = add(element(d_103036, 0.0), Value(0.42)); Value fe_103074 = listed({Value(0.62), Value(floor9_103047), Value(20.0)}); Value fr_103075 = listed({Value(0.56), Value(floor9_103047), Value(20.0)});
(void)({ const Value t246286 = q2_103041; ({ const Value t246287[] = {({ const Value t246288[] = {X_103031, listed({({ const Value t246289[] = {Value(0.0), sx_103038, sy_103039, Value((-16.0)), Value(6.0), fe_103074, fr_103075, TX(8386), TX(8386), Value(0.0), Value(L5_103072)}; call(G.key3_4889, undefined, t246289, uint32_t(11)); }), ({ const Value t246290[] = {Value(f17525(0.6, w_103034)), sx_103038, sy_103039, Value((-10.0)), Value(4.0), fe_103074, fr_103075, TX(8386), TX(254), Value((f3_103071 * 0.17)), Value(L5_103072)}; call(G.key3_4889, undefined, t246290, uint32_t(11)); }), ({ const Value t246291[] = {Value(f17525(1.3, w_103034)), add(sx_103038, Value(0.04)), sy_103039, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4863 + 0.02)), Value(0.0)}), TX(254), TX(254), Value((f3_103071 * 0.9)), Value(L5_103072)}; call(G.key3_4889, undefined, t246291, uint32_t(11)); }), ({ const Value t246292[] = {Value(f17525(1.9, w_103034)), ({ const Value t246293[] = {sx_103038, x_103073, Value(0.4)}; call(G.mix13_4849, undefined, t246293, uint32_t(3)); }), add(sy_103039, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4863), Value(0.0)}), listed({Value(0.32), Value(G.AN_4863), Value(0.0)}), TX(14066), TX(14069), Value(f3_103071), Value(L5_103072)}; call(G.key3_4889, undefined, t246292, uint32_t(11)); }), ({ const Value t246294[] = {Value(f17525(2.45, w_103034)), x_103073, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4863), Value(0.0)}), listed({Value(0.1), Value(G.AN_4863), Value(0.0)}), TX(14066), TX(2983), Value(f3_103071), Value(L5_103072)}; call(G.key3_4889, undefined, t246294, uint32_t(11)); }), ({ const Value t246295[] = {Value(f17525(3.0, w_103034)), x_103073, Value(G.STAND2_4867), Value(0.0), Value(4.0), F7_103042, F7_103042, TX(2249), TX(2249), Value(f3_103071), Value(L5_103072)}; call(G.key3_4889, undefined, t246295, uint32_t(11)); })}), Value(true)}; call(G.clip_4904, undefined, t246288, uint32_t(3)); })}; invoke(t246286, NM(2), SITE(157044), t246287, uint32_t(1)); }); });
(void)({ const double t246296 = f17525(1.25, w_103034); set(a2_103046, NM(1150), Value(t246296), SITE(157045)); t246296; });
if (!far8_103045) {
(void)({ const double t246297 = 1.0; set(self, NM(3674), Value(t246297), SITE(157046)); t246297; });
} else {
{
Value end2_103076 = (truthy(({ const Value t246298 = c2_103032; truthy(t246298) ? t246298 : Value(less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_103030, NM(703), SITE(157047))) - 0.55)) : add(get(g_103030, NM(752), SITE(157048)), Value(0.55)));
(void)({ const Value t246299 = q2_103041; ({ const Value t246300[] = {({ const Value t246301[] = {Value(function(w17526, "", 1, {}, 2))}; call(G.call2_4903, undefined, t246301, uint32_t(1)); }), (truthy(hot3_103033) ? ({ const Value t246302[] = {add(X_103031, end2_103076), Value(3.2)}; call(G.run5_4900, undefined, t246302, uint32_t(2)); }) : ({ const Value t246303[] = {add(X_103031, end2_103076)}; call(G.walk3_4898, undefined, t246303, uint32_t(1)); })), ({ const Value t246304[] = {Value(function(w17527, "", 1, {}, 2))}; call(G.call2_4903, undefined, t246304, uint32_t(1)); })}; invoke(t246299, NM(2), SITE(157049), t246300, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_103043)) {
{
(void)({ const bool t246305 = true; set(self, NM(1521), Value(t246305), SITE(157050)); t246305; });
(void)({ const Value t246306 = q2_103041; ({ const Value t246307[] = {({ const Value t246308[] = {TX(70), Value(0.5)}; call(G.act_4902, undefined, t246308, uint32_t(2)); }), ({ const Value t246309[] = {TX(214), Value(1.3)}; call(G.act_4902, undefined, t246309, uint32_t(2)); }), ({ const Value t246310[] = {(less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14074) : TX(1346)), Value(1.5)}; call(G.act_4902, undefined, t246310, uint32_t(2)); })}; invoke(t246306, NM(2), SITE(157051), t246307, uint32_t(3)); }); });
}
}
(void)({ const Value t246311 = a2_103046; ({ const Value t246312[] = {({ Arr* t246313 = array(2); spread(t246313, q2_103041); spread(t246313, ({ const Value t246314 = self; ({ const Value t246315[] = {why_103028, t_103029, hot3_103033}; invoke(t246314, NM(1404), SITE(157052), t246315, uint32_t(3)); }); })); Value{t246313}; })}; invoke(t246311, NM(3702), SITE(157053), t246312, uint32_t(1)); }); });
if (truthy(hot3_103033)) {
(void)({ const Value t246316 = self; ({ const Value t246317[] = {X_103031}; invoke(t246316, NM(3703), SITE(157054), t246317, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t246319 = ({ const Value t246318 = c2_103032; !truthy(t246318) ? t246318 : Value(equal(get(c2_103032, NM(2122), SITE(157055)), Value(2.0))); }); !truthy(t246319) ? t246319 : Value(less(get(self, NM(465), SITE(157056)), Value(1.0), 1)); }))) {
(void)({ const Value t246320 = self; ({ const Value t246321[] = {X_103031, Value(true)}; invoke(t246320, NM(3703), SITE(157057), t246321, uint32_t(2)); }); });
}
}
return undefined;
}
// function 148092
Value w17530(const Call& c) { (void)c;     Value s2_103099 = c[0]; 
(void)({ const bool t246519 = false; set(s2_103099, NM(642), Value(t246519), SITE(157123)); t246519; });
(void)({ const Value t246520 = TX(2747); set(s2_103099, NM(58), t246520, SITE(157124)); t246520; });
return undefined;
}
// awake 152489
Value w17910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2505), SITE(163058)), Value(0.004), 1) && less(get(self, NM(3864), SITE(163059)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3863), SITE(163060)), SITE(163061)), Value(0.0), 1)));
}
// function 153331
Value w17998(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_105372 = c.fn->held_()[0];  Value c2_105376 = c[0]; 
return ({ const Value t253830 = ({ const Value t253827 = get(c2_105376, NM(50), SITE(164271)); ({ const Value t253828[] = {kind3_105372}; invoke(t253827, NM(380), SITE(164272), t253828, uint32_t(1)); }); }); !truthy(t253830) ? t253830 : Value(({ Value t253829 = get(c2_105376, NM(50), SITE(164273)); !equal(t253829, get(self, NM(3942), SITE(164274))); })); });
}
// airy 153445
Value w18012(const Call& c) { Globals& G = *now_; (void)c;     Value e_105420 = c[0]; Value a2_105421 = c[1]; Value b_105422 = c[2]; 
return Value(({ Value t254001 = ({ const Value t253999[] = {get(e_105420, NM(302), SITE(164433)), a2_105421, b_105422}; call(G.up3_5052, undefined, t253999, uint32_t(3)); }); (num(t254001) * (1.0 - num(({ const Value t254000[] = {get(e_105420, NM(302), SITE(164434)), Value(9.0), Value(12.0)}; call(G.up3_5052, undefined, t254000, uint32_t(3)); })))); }));
}
// function 153503
Value w18064(const Call& c) { Globals& G = *now_; (void)c;     Value e_105474 = c[0]; 
return Value(({ double t254437 = ({ double t254434 = ({ Value t254431 = ({ const Value t254429[] = {e_105474, TX(8116), TX(14452), TX(14450), TX(8863)}; call(G.at15_5054, undefined, t254429, uint32_t(5)); }); (num(t254431) * (truthy(({ const Value t254430 = get(e_105474, NM(1404), SITE(164650)); truthy(t254430) ? t254430 : Value(less(get(e_105474, NM(134), SITE(164651)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t254434 * num(({ Value t254433 = ({ Value t254432 = get(e_105474, NM(352), SITE(164652)); add(t254432, get(e_105474, NM(732), SITE(164653))); }); add(t254433, Value((0.5 * num(get(e_105474, NM(293), SITE(164654)))))); }))); }); (t254437 * num(({ const Value t254435 = e_105474; ({ const Value t254436[] = {Value(95.0), Value(255.0)}; invoke(t254435, NM(438), SITE(164655), t254436, uint32_t(2)); }); }))); }));
}
// function 153557
Value w18115(const Call& c) { (void)c;     Value e_105525 = c[0]; 
return Value((({ Value t254746 = ({ const Value t254742 = e_105525; ({ const Value t254743[] = {TX(3617), TX(66)}; invoke(t254742, NM(54), SITE(164800), t254743, uint32_t(2)); }); }); (num(t254746) * num(({ const Value t254744 = e_105525; ({ const Value t254745[] = {Value(0.0), Value(5.0)}; invoke(t254744, NM(405), SITE(164801), t254745, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153558
Value w18116(const Call& c) { Globals& G = *now_; (void)c;     Value e_105526 = c[0]; 
return Value(({ Value t254750 = ({ const Value t254747[] = {e_105526, TX(1193), TX(211), TX(8582)}; call(G.at15_5054, undefined, t254747, uint32_t(4)); }); (num(t254750) * num(({ const Value t254748 = e_105526; ({ const Value t254749[] = {Value((-1.0)), Value(5.0)}; invoke(t254748, NM(405), SITE(164802), t254749, uint32_t(2)); }); }))); }));
}
// function 153601
Value w18155(const Call& c) { Globals& G = *now_; (void)c;     Value e_105565 = c[0]; 
return Value(({ double t255094 = ({ double t255092 = ({ Value t255089 = ({ const Value t255086 = e_105565; ({ const Value t255087[] = {TX(3617)}; invoke(t255086, NM(54), SITE(164946), t255087, uint32_t(1)); }); }); (num(t255089) * num(({ Value t255088 = get(e_105565, NM(3949), SITE(164947)); add(t255088, get(e_105565, NM(293), SITE(164948))); }))); }); (t255092 * (equal(get(e_105565, NM(79), SITE(164950)), TX(146)) ? (0.4 * num(({ const Value t255090 = e_105565; ({ const Value t255091[] = {Value(95.0), Value(300.0)}; invoke(t255090, NM(438), SITE(164949), t255091, uint32_t(2)); }); }))) : 0.8)); }); (t255094 * num(({ const Value t255093[] = {e_105565, Value(5.8), Value(17.8)}; call(G.hours_5055, undefined, t255093, uint32_t(3)); }))); }));
}
// function 153625
Value w18178(const Call& c) { Globals& G = *now_; (void)c;     Value e_105588 = c[0]; 
return Value(({ double t255269 = ({ double t255266 = ({ Value t255264 = ({ Value t255263 = ({ const Value t255260[] = {e_105588, TX(131), TX(6892), TX(188)}; call(G.at15_5054, undefined, t255260, uint32_t(4)); }); add(t255263, ({ const Value t255261 = e_105588; ({ const Value t255262[] = {TX(6771), Value(3000.0)}; invoke(t255261, NM(2379), SITE(165025), t255262, uint32_t(2)); }); })); }); (num(t255264) * (equal(get(e_105588, NM(2079), SITE(165026)), Value(6.0)) ? 1.0 : 0.0)); }); (t255266 * num(({ const Value t255265[] = {e_105588, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5055, undefined, t255265, uint32_t(4)); }))); }); (t255269 * (1.0 - num(({ const Value t255267 = e_105588; ({ const Value t255268[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t255267, NM(438), SITE(165027), t255268, uint32_t(3)); }); })))); }));
}
// function 153632
Value w18184(const Call& c) { (void)c;     Value e_105594 = c[0]; 
return Value((equal(get(e_105594, NM(430), SITE(165050)), TX(1931)) ? 0.8 : (equal(get(e_105594, NM(430), SITE(165049)), TX(2245)) ? 0.2 : 0.0)));
}
// function 153797
Value w18288(const Call& c) { (void)c;     Value e_105706 = c[0]; 
return Value((({ Value t255869 = ({ const Value t255865 = e_105706; ({ const Value t255866[] = {TX(2044)}; invoke(t255865, NM(54), SITE(165336), t255866, uint32_t(1)); }); }); (num(t255869) * num(({ const Value t255867 = e_105706; ({ const Value t255868[] = {Value((-1.0)), Value(5.0)}; invoke(t255867, NM(405), SITE(165337), t255868, uint32_t(2)); }); }))); }) * 1.6));
}
// function 153815
Value w18306(const Call& c) { (void)c;     Value e_105724 = c[0]; 
return Value((({ Value t255976 = ({ const Value t255972 = e_105724; ({ const Value t255973[] = {TX(218), TX(666), TX(8393)}; invoke(t255972, NM(54), SITE(165396), t255973, uint32_t(3)); }); }); (num(t255976) * num(({ const Value t255974 = e_105724; ({ const Value t255975[] = {Value((-1.0)), Value(4.0)}; invoke(t255974, NM(405), SITE(165397), t255975, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153841
Value w18329(const Call& c) { (void)c;     Value e_105747 = c[0]; 
return Value(({ double t256123 = ({ double t256122 = ({ Value t256119 = ({ const Value t256115 = e_105747; ({ const Value t256116[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t256115, NM(438), SITE(165479), t256116, uint32_t(3)); }); }); (num(t256119) * ({ double t256118 = ({ double t256117 = (num(get(e_105747, NM(732), SITE(165480))) * 1.8); (t256117 + (num(get(e_105747, NM(3949), SITE(165481))) * 1.4)); }); (t256118 + (0.25 * num(get(e_105747, NM(134), SITE(165482))))); })); }); (t256122 * num(({ const Value t256120 = e_105747; ({ const Value t256121[] = {TX(1996), TX(66)}; invoke(t256120, NM(54), SITE(165483), t256121, uint32_t(2)); }); }))); }); (t256123 * double(less(get(e_105747, NM(135), SITE(165484)), Value(17.0), 1))); }));
}
// function 153857
Value w18344(const Call& c) { (void)c;     Value e_105762 = c[0]; 
return Value((({ double t256230 = ({ Value t256227 = ({ const Value t256223 = e_105762; ({ const Value t256224[] = {TX(14451), TX(2185)}; invoke(t256223, NM(54), SITE(165539), t256224, uint32_t(2)); }); }); (num(t256227) * num(({ const Value t256225 = e_105762; ({ const Value t256226[] = {Value((-2.0)), Value(3.0)}; invoke(t256225, NM(405), SITE(165540), t256226, uint32_t(2)); }); }))); }); (t256230 * num(add(Value(0.3), ({ const Value t256228 = e_105762; ({ const Value t256229[] = {Value(35.0), Value(200.0)}; invoke(t256228, NM(438), SITE(165541), t256229, uint32_t(2)); }); })))); }) * 1.4));
}
// function 154166
Value w18416(const Call& c) { (void)c;   const Value spl_105922 = c.fn->held_()[0];  Value q2_105932 = c[0]; 
return Value((({ Value t257108 = get(q2_105932, NM(3974), SITE(166270)); less(t257108, Value((num(spl_105922) - 9.0)), 1); }) && less(get(q2_105932, NM(3974), SITE(166271)), Value(40.0), 1)));
}
// murmur 154206
Value w18422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_105941 = c[0]; 
Value t_105942 = get(self, NM(153), SITE(166281)); Value e_105943 = get(self, NM(247), SITE(166282));
if (truthy(({ const Value t257121 = ({ const Value t257120 = ({ const bool t257119 = (less(t_105942, get(self, NM(581), SITE(166283)), 0) || less(kmh_105941, Value(40.0), 1)); t257119 ? Value(t257119) : get(e_105943, NM(491), SITE(166284)); }); truthy(t257120) ? t257120 : Value(less(get(self, NM(3038), SITE(166285)), t_105942, 1)); }); truthy(t257121) ? t257121 : Value(less(get(e_105943, NM(134), SITE(166286)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_105944 = Value(array());
double sum5_105945 = 0.0;
for (Keys t257122(G.VOX_5080); t257122.next();) { Value v2_105957 = t257122.now();
{
Value m4_105958 = element(element(G.VOX_5080, v2_105957), 7.0);
if (truthy(({ const Value t257126 = ({ const Value t257124 = ({ const Value t257123 = get(m4_105958, NM(1542), SITE(166287)); truthy(t257123) ? t257123 : get(m4_105958, NM(3968), SITE(166288)); }); truthy(t257124) ? t257124 : get(m4_105958, NM(3696), SITE(166289)); }); truthy(t257126) ? t257126 : Value(!truthy(({ const Value t257125 = get(m4_105958, NM(3970), SITE(166290)); truthy(t257125) ? t257125 : get(m4_105958, NM(731), SITE(166291)); }))); }))) {
continue;
}
double w_105959 = ({ double t257129 = std::sqrt(num(({ const Value t257127 = self; ({ const Value t257128[] = {v2_105957}; invoke(t257127, NM(2067), SITE(166292), t257128, uint32_t(1)); }); }))); (t257129 * (truthy(get(m4_105958, NM(731), SITE(166293))) ? 0.5 : 1.0)); });
if ((w_105959 > 0.1)) {
{
(void)({ const Value t257130 = W9_105944; ({ const Value t257131[] = {listed({v2_105957, Value(w_105959)})}; invoke(t257130, NM(2), SITE(166294), t257131, uint32_t(1)); }); });
(void)(sum5_105945 = (sum5_105945 + w_105959));
}
}
}
}
(void)({ const Value t257137 = add(t_105942, Value(({ double t257136 = ({ double t257134 = (({ double t257133 = (1.2 + (6.5 * Jpow(num(({ const Value t257132 = self; invoke(t257132, NM(1347), SITE(166295), nullptr, uint32_t(0)); })), 1.5))); (t257133 * (less(get(e_105943, NM(352), SITE(166296)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t257134 * (1.0 + (2.5 * num(get(e_105943, NM(757), SITE(166297)))))); }); (t257136 / num(({ const Value t257135[] = {Value((sum5_105945 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5073, undefined, t257135, uint32_t(3)); }))); }))); set(self, NM(581), t257137, SITE(166298)); t257137; });
if (!truthy(lengthOf(W9_105944, SITE(166299)))) {
return undefined;
}
double q2_105946 = ({ Value t257139 = ({ const Value t257138 = self; invoke(t257138, NM(1347), SITE(166300), nullptr, uint32_t(0)); }); (num(t257139) * sum5_105945); }); Value v_105947 = element(element(W9_105944, 0.0), 0.0);
for (Walk t257140(W9_105944); t257140.next();) { const Value t257141 = listOf(t257140.now()); Value n3_105960 = element(t257141, 0.0); Value w_105961 = element(t257141, 1.0);
if (((q2_105946 = (q2_105946 - num(w_105961))) <= 0.0)) {
{
(void)(v_105947 = n3_105960);
break;
}
}
}
Value V5_105948 = ({ Value t257142 = G.VOX_5080; element(t257142, v_105947); }); Value m3_105949 = element(V5_105948, 7.0); Value old3_105950 = Value(function(w18423, "old3", 1, {t_105942, self}, 2)); Value L5_105951 = ({ const Value t257145 = ({ const Value t257143 = self; ({ const Value t257144[] = {v_105947}; invoke(t257143, NM(3029), SITE(166301), t257144, uint32_t(1)); }); }); ({ const Value t257146[] = {Value(function(w18424, "", 1, {old3_105950}, 2))}; invoke(t257145, NM(53), SITE(166302), t257146, uint32_t(1)); }); });
if (({ Value t257147 = lengthOf(L5_105951, SITE(166303)); less(t257147, Value((truthy(get(m3_105949, NM(1650), SITE(166304))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_105952 = element(L5_105951, double(i32(({ Value t257149 = ({ const Value t257148 = self; invoke(t257148, NM(1347), SITE(166305), nullptr, uint32_t(0)); }); (num(t257149) * num(lengthOf(L5_105951, SITE(166306)))); })) | i32(0.0))); double want_105953 = (13.0 + (13.0 * Jpow(num(({ const Value t257150 = self; invoke(t257150, NM(1347), SITE(166307), nullptr, uint32_t(0)); })), 1.4))); double z_105954 = ({ double t257153 = (truthy(get(m3_105949, NM(731), SITE(166308))) ? 3000.0 : 1300.0); Jmin(t257153, ({ Value t257152 = element(element(V5_105948, 2.0), 1.0); (num(t257152) * (1.1 + (1.6 * num(({ const Value t257151 = self; invoke(t257151, NM(1347), SITE(166309), nullptr, uint32_t(0)); }))))); })); }); Value x_105955 = ({ Value t257155 = get(self, NM(1864), SITE(166310)); add(t257155, Value((z_105954 * ((2.4 * num(({ const Value t257154 = self; invoke(t257154, NM(1347), SITE(166311), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_105956 = Jmin(want_105953, num(({ const Value t257156 = self; ({ const Value t257157[] = {element(V5_105948, 1.0), x_105955, Value(z_105954), ({ const Value t257158 = get(m3_105949, NM(203), SITE(166312)); truthy(t257158) ? t257158 : Value(0.0); })}; invoke(t257156, NM(3974), SITE(166313), t257157, uint32_t(4)); }); })));
if ((spl_105956 < 11.0)) {
return undefined;
}
(void)({ const Value t257159 = get(self, NM(3094), SITE(166314)); ({ const Value t257160[] = {k_105952, t_105942}; invoke(t257159, NM(200), SITE(166315), t257160, uint32_t(2)); }); });
(void)({ const Value t257161 = get(self, NM(143), SITE(166316)); ({ const Value t257162[] = {made(SHAPE(2508), {k_105952, add(v_105947, TX(346)), x_105955, Value(z_105954), ({ const Value t257163 = get(m3_105949, NM(203), SITE(166317)); truthy(t257163) ? t257163 : Value(0.0); }), Value(0.0), Value(spl_105956), Value((0.95 + (0.1 * num(({ const Value t257164 = self; invoke(t257164, NM(1347), SITE(166318), nullptr, uint32_t(0)); }))))), null})}; invoke(t257161, NM(1065), SITE(166319), t257162, uint32_t(1)); }); });
(void)({ Value t257166; t257166 = ({ const Value t257167 = self; const Value t257168 = get(t257167, NM(2091), SITE(166320)); if (t257168.none()) goto L257165; ({ const Value t257169[] = {made(SHAPE(2509), {t_105942, k_105952, v_105947, Value(spl_105956), Value((num(x_105955) - num(get(self, NM(1864), SITE(166321))))), Value(z_105954), ({ const Value t257170 = get(self, NM(143), SITE(166322)); ({ const Value t257171[] = {k_105952}; invoke(t257170, NM(96), SITE(166323), t257171, uint32_t(1)); }); }), kmh_105941, Value(1.0)})}; call(t257168, t257167, t257169, uint32_t(1)); }); }); L257165: t257166; });
return undefined;
}
// breeze 155514
Value w18558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106509 = c[0]; 
Value e_106510 = get(get(self, NM(3992), SITE(168264)), NM(247), SITE(168265)); Value c2_106511 = get(self, NM(2164), SITE(168266));
if (!truthy(e_106510)) {
return undefined;
}
Value q2_106512 = get(self, NM(4031), SITE(168267));
if ((!truthy(q2_106512) || !equal(get(q2_106512, NM(329), SITE(168268)), c2_106511))) {
(void)(q2_106512 = ({ const Value t259180 = ({ const Value t259178 = self; ({ const Value t259179[] = {c2_106511}; invoke(t259178, NM(4032), SITE(168269), t259179, uint32_t(1)); }); }); set(self, NM(4031), t259180, SITE(168270)); t259180; }));
}

double leaf4_106514 = ({ Value t259186 = ({ const Value t259181 = e_106510; ({ const Value t259182[] = {TX(1996), TX(8632), TX(2185)}; invoke(t259181, NM(54), SITE(168271), t259182, uint32_t(3)); }); }); (num(t259186) * (truthy(({ const Value t259185 = ({ const Value t259183 = e_106510; ({ const Value t259184[] = {Value(118.0), Value(300.0)}; invoke(t259183, NM(438), SITE(168272), t259184, uint32_t(2)); }); }); truthy(t259185) ? t259185 : Value(!equal(get(e_106510, NM(79), SITE(168273)), TX(36))); })) ? 1.0 : 0.35)); }); Value w_106515 = get(e_106510, NM(302), SITE(168274)); Value t_106516 = ({ Value t259190 = get(self, NM(153), SITE(168275)); add(t259190, ({ const Value t259188 = self; Value t259187 = get(t259188, NM(1333), SITE(168276)); if (t259187.none()) { t259187 = Value((5000.0 * num(({ const Value t259189 = self; invoke(t259189, NM(1347), SITE(168278), nullptr, uint32_t(0)); })))); set(t259188, NM(1333), t259187, SITE(168277)); } t259187; })); }); double hand7_106519 = (truthy(get(self, NM(1846), SITE(168279))) ? (1.0 - num(({ const Value t259191[] = {Value(((num(w_106515) - 4.0) / 3.0))}; call(G.lim5_5086, undefined, t259191, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t259192[] = {Value(((num(w_106515) - 8.0) / 6.0))}; call(G.lim5_5086, undefined, t259192, uint32_t(1)); }))))); bool moon3_106520 = equal(get(self, NM(79), SITE(168280)), TX(536)); double all6_106521 = (truthy(get(self, NM(1088), SITE(168288))) ? 0.0 : (moon3_106520 ? ({ Value t259194 = ({ const Value t259193[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3992), SITE(168281)), NM(635), SITE(168282))))))}; call(G.db2_5087, undefined, t259193, uint32_t(1)); }); (num(t259194) * num(get(self, NM(1024), SITE(168283)))); }) : ({ double t259199 = (num(({ const Value t259195[] = {Value(({ double t259198 = ({ double t259197 = ((-41.0) + (9.0 * num(({ const Value t259196[] = {Value((num(w_106515) / 6.0))}; call(G.lim5_5086, undefined, t259196, uint32_t(1)); })))); (t259197 - (4.0 * num(get(e_106510, NM(352), SITE(168284))))); }); (t259198 + (8.0 * num(get(get(self, NM(3992), SITE(168285)), NM(635), SITE(168286))))); }))}; call(G.db2_5087, undefined, t259195, uint32_t(1)); })) * hand7_106519); (t259199 * num(get(self, NM(1024), SITE(168287)))); })));
(void)({ const Value t259200 = get(get(q2_106512, NM(431), SITE(168289)), NM(3931), SITE(168290)); ({ const Value t259201[] = {Value((moon3_106520 ? 90.0 : (truthy(leaf4_106514) ? 520.0 : 230.0))), a2_106509, Value(2.0)}; invoke(t259200, NM(3913), SITE(168291), t259201, uint32_t(3)); }); });
(void)({ const Value t259202 = get(get(q2_106512, NM(432), SITE(168292)), NM(3931), SITE(168293)); ({ const Value t259203[] = {Value(((moon3_106520 ? 420.0 : (truthy(leaf4_106514) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f18560(1.0, 3.1, t_106516)))))), a2_106509, Value(0.6)}; invoke(t259202, NM(3913), SITE(168294), t259203, uint32_t(3)); }); });
(void)({ Value t259206 = get(q2_106512, NM(488), SITE(168295)); f18559(t259206, ((all6_106521 * 0.55) * num(({ const Value t259204[] = {Value(({ double t259205 = ((-4.0) + (12.0 * f18561(2.0, 6.1, t_106516))); (t259205 + (4.0 * num(f18560(3.0, 1.7, t_106516)))); }))}; call(G.db2_5087, undefined, t259204, uint32_t(1)); }))), 0.2, a2_106509); });
(void)({ Value t259209 = get(q2_106512, NM(204), SITE(168296)); f18559(t259209, ((all6_106521 * 0.75) * num(({ const Value t259207[] = {Value(({ double t259208 = ((-3.0) + (11.0 * f18561(4.0, 7.3, t_106516))); (t259208 + (3.0 * num(f18560(5.0, 0.9, t_106516)))); }))}; call(G.db2_5087, undefined, t259207, uint32_t(1)); }))), 0.18, a2_106509); });
(void)({ Value t259212 = get(q2_106512, NM(158), SITE(168297)); f18559(t259212, ((all6_106521 * 0.75) * num(({ const Value t259210[] = {Value(({ double t259211 = ((-3.0) + (11.0 * f18561(6.0, 8.7, t_106516))); (t259211 + (3.0 * num(f18560(7.0, 1.1, t_106516)))); }))}; call(G.db2_5087, undefined, t259210, uint32_t(1)); }))), 0.18, a2_106509); });
(void)({ Value t259219 = get(q2_106512, NM(376), SITE(168298)); f18559(t259219, ({ double t259218 = ({ double t259215 = (all6_106521 * (moon3_106520 ? 0.06 : (truthy(leaf4_106514) ? 1.5 : (truthy(({ const Value t259213 = e_106510; ({ const Value t259214[] = {TX(1855), TX(226), TX(1852), TX(237)}; invoke(t259213, NM(54), SITE(168299), t259214, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t259215 * (truthy(get(e_106510, NM(3960), SITE(168300))) ? 0.1 : 1.0)); }); (t259218 * num(({ const Value t259216[] = {Value(({ double t259217 = ((-8.0) + (15.0 * f18561(4.0, 7.3, t_106516))); (t259217 + (6.0 * num(f18560(9.0, 0.7, t_106516)))); }))}; call(G.db2_5087, undefined, t259216, uint32_t(1)); }))); }), 0.15, a2_106509); });
return undefined;
}
// level2 155596
Value w18571(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_106584 = num(c.fn->held_()[0]);  Value spl_106592 = c[0]; 
return Value(({ Value t259431 = ({ const Value t259430[] = {Value(((((-18.0) + (0.7 * (num(spl_106592) - 45.0))) + 8.0) + ear_106584))}; call(G.db2_5087, undefined, t259430, uint32_t(1)); }); (num(t259431) * num(get(self, NM(1024), SITE(168501)))); }));
}
// lim6 155668
Value w18574(const Call& c) { (void)c;     Value v_106611 = c[0]; Value a2_106612 = c[1]; Value b_106613 = c[2]; 
return Value(Jmax(num(a2_106612), Jmin(num(b_106613), num(v_106611))));
}
// function 156051
Value w18634(const Call& c) { (void)c;   Box* i_106791 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t260042 = listOf(c[0]); Value c2_106792 = element(t260042, 1.0); 
return Value(({ Value t260044 = ({ const Value t260043 = element(c2_106792, 5.0); truthy(t260043) ? t260043 : Value(0.0); }); equal(t260044, i_106791->v); }));
}
// function 156965
Value w18759(const Call& c) { (void)c;   const Value n3_107259 = c.fn->held_()[0];  Value m3_107260 = c[0]; Value q2_107261 = c[1]; 
Value v_107262 = (truthy(n3_107259) ? Value(({ Value t261378 = element(q2_107261, 1.0); f18751(t261378, element(q2_107261, 0.0)); })) : element(q2_107261, 1.0));
return (less(v_107262, element(m3_107260, 1.0), 1) ? listed({element(q2_107261, 0.0), v_107262}) : m3_107260);
}
// seen2 158243
bool f18892(Value a2_108059, Value b_108060, Value box11_108037, Value right2_108038, Value K2_108035, Value s2_108039, Value k_108034) { 
return (({ Value t263477 = f18889(b_108060, box11_108037, K2_108035, s2_108039, k_108034); less(t263477, get(box11_108037, NM(7), SITE(171896)), 1); }) && less(f18889(a2_108059, box11_108037, K2_108035, s2_108039, k_108034), right2_108038, 0));
}
// helps 159618
Value w19004(const Call& c) { (void)c;     Value r_108575 = c[0]; 
return Value((!!truthy(r_108575) && equal(get(r_108575, NM(110), SITE(173135)), Value(0.0))));
}
// function 161008
Value w19124(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_109059 = c[0]; 
return ({ const Value t266839 = get(get(self, NM(3778), SITE(175332)), NM(1624), SITE(175333)); ({ const Value t266840[] = {TX(14536), h4_109059}; invoke(t266839, NM(200), SITE(175334), t266840, uint32_t(2)); }); });
}
// function 161679
Value w19203(const Call& c) { (void)c;   const Value L5_109466 = c.fn->held_()[0]; Box* k_109478 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_109479 = c[0]; Value i2_109480 = c[1]; 
if (({ Value t268180 = element(q2_109479, 2.0); less(t268180, element(element(L5_109466, k_109478->v), 2.0), 3); })) {
(void)(k_109478->v = i2_109480);
}
return undefined;
}
// step 162074
Value w19231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t268453 = c[0]; if (t268453.undef()) t268453 = Value(1000000000.0); Value ms_109630 = t268453; 
Value end2_109631 = add(({ const Value t268454 = global(NM(585), SITE(177194)); invoke(t268454, NM(586), SITE(177195), nullptr, uint32_t(0)); }), ms_109630);
while (({ Value t268455 = get(self, NM(1436), SITE(177196)); less(t268455, get(self, NM(953), SITE(177197)), 0); })) {
{
Value y_109637 = get(self, NM(1436), SITE(177198));
{ double x_109638 = 0.0;
for (; ({ double t268457 = x_109638; less(Value(t268457), get(self, NM(147), SITE(177199)), 0); }); (x_109638 = (x_109638 + 1.0))) {
for (Walk t268458(get(self, NM(1895), SITE(177200))); t268458.next();) { Value c2_109639 = t268458.now();
{ double v_109640 = 0.0;
for (; ({ double t268460 = v_109640; less(Value(t268460), get(c2_109639, NM(188), SITE(177201)), 0); }); (v_109640 = (v_109640 + 1.0))) {
{ double h4_109641 = 0.0;
for (; ({ double t268462 = h4_109641; less(Value(t268462), get(c2_109639, NM(203), SITE(177202)), 0); }); (h4_109641 = (h4_109641 + 1.0))) {
(void)({ const Value t268463 = self; ({ const Value t268464[] = {c2_109639, Value((({ double t268469 = ({ double t268468 = ({ double t268466 = ({ double t268465 = (num(y_109637) * num(get(c2_109639, NM(188), SITE(177203)))); (t268465 + v_109640); }); (t268466 * num(get(c2_109639, NM(1165), SITE(177204)))); }); (t268468 + ({ double t268467 = x_109638; (t268467 * num(get(c2_109639, NM(203), SITE(177205)))); })); }); (t268469 + h4_109641); }) * 8.0))}; invoke(t268463, NM(4139), SITE(177206), t268464, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t268470 = self; const Value t268472 = get(t268470, NM(1436), SITE(177207)); const double t268473 = (num(t268472) + 1.0); set(t268470, NM(1436), Value(t268473), SITE(177208)); t268473; });
if (less(({ const Value t268474 = global(NM(585), SITE(177209)); invoke(t268474, NM(586), SITE(177210), nullptr, uint32_t(0)); }), end2_109631, 1)) {
return Value(false);
}
}
}
const Value t268475 = listOf(get(self, NM(1895), SITE(177211))); Value Y_109632 = element(t268475, 0.0); Value B13_109633 = element(t268475, 1.0); Value R5_109634 = element(t268475, 2.0); Value D10_109635 = get(self, NM(596), SITE(177212)); Value w_109636 = get(self, NM(4), SITE(177213));
while (({ Value t268476 = get(self, NM(49), SITE(177214)); less(t268476, get(self, NM(203), SITE(177215)), 0); })) {
{
Value y_109642 = get(self, NM(49), SITE(177216));
double i_109643 = ((num(y_109642) * num(w_109636)) * 4.0);
double a2_109644 = (num(y_109642) * num(get(Y_109632, NM(1165), SITE(177217))));
if (truthy(B13_109633)) {
{
(void)({ const Value t268477 = self; ({ const Value t268478[] = {B13_109633, y_109642, get(self, NM(1236), SITE(177218))}; invoke(t268477, NM(318), SITE(177219), t268478, uint32_t(3)); }); });
(void)({ const Value t268479 = self; ({ const Value t268480[] = {R5_109634, y_109642, get(self, NM(1742), SITE(177220))}; invoke(t268479, NM(318), SITE(177221), t268480, uint32_t(3)); }); });
}
}
{ double x_109645 = 0.0;
for (; less(Value(x_109645), w_109636, 0); (x_109645 = (x_109645 + 1.0)), (void)(i_109643 = (i_109643 + 4.0))) {
{
Value l_109646 = ({ Value t268482 = get(Y_109632, NM(1934), SITE(177222)); element(t268482, (a2_109644 + x_109645)); }); double u_109647 = (truthy(B13_109633) ? ((num(({ Value t268483 = get(self, NM(1236), SITE(177223)); element(t268483, x_109645); })) / 16.0) - 128.0) : 0.0); double v_109648 = (truthy(B13_109633) ? ((num(({ Value t268484 = get(self, NM(1742), SITE(177224)); element(t268484, x_109645); })) / 16.0) - 128.0) : 0.0);
(void)({ double t268486 = i_109643; ({ const Value t268485 = add(l_109646, Value((1.402 * v_109648))); put(D10_109635, Value(t268486), t268485); t268485; }); });
(void)({ double t268488 = (i_109643 + 1.0); ({ const double t268487 = ((num(l_109646) - (0.344136 * u_109647)) - (0.714136 * v_109648)); put(D10_109635, Value(t268488), Value(t268487)); t268487; }); });
(void)({ double t268490 = (i_109643 + 2.0); ({ const Value t268489 = add(l_109646, Value((1.772 * u_109647))); put(D10_109635, Value(t268490), t268489); t268489; }); });
(void)({ const double t268491 = 255.0; put(D10_109635, Value((i_109643 + 3.0)), Value(t268491)); t268491; });
}
} }
({ const Value t268492 = self; const Value t268494 = get(t268492, NM(49), SITE(177225)); const double t268495 = (num(t268494) + 1.0); set(t268492, NM(49), Value(t268495), SITE(177226)); t268495; });
if ((!truthy(double(i32(num(y_109642)) & i32(15.0))) && less(({ const Value t268496 = global(NM(585), SITE(177227)); invoke(t268496, NM(586), SITE(177228), nullptr, uint32_t(0)); }), end2_109631, 1))) {
return Value(false);
}
}
}
for (Walk t268497(get(self, NM(1895), SITE(177229))); t268497.next();) { Value c2_109649 = t268497.now();
(void)({ const Value t268498 = null; set(c2_109649, NM(1934), t268498, SITE(177230)); t268498; });
}
return Value(true);
}
// clamp33 162108
Value w19232(const Call& c) { (void)c;     Value v_109650 = c[0]; Value t268499 = c[1]; if (t268499.undef()) t268499 = Value(0.0); Value a2_109651 = t268499; Value t268500 = c[2]; if (t268500.undef()) t268500 = Value(1.0); Value b_109652 = t268500; 
return (less(v_109650, a2_109651, 0) ? a2_109651 : (less(v_109650, b_109652, 1) ? b_109652 : v_109650));
}
// log 165233
Value w19458(const Call& c) { (void)c;     Value x_110630 = c[0]; Value k_110631 = c[1]; 
return glue({TX(14996), (equal(k_110631, TX(14985)) ? TX(14997) : TX(14998))});
}
// none 165279
Value w19473(const Call& c) { (void)c;      
return TX(15052);
}
// tease 165551
Value w19557(const Call& c) { (void)c;      
return TX(15391);
}
// only 165730
Value w19611(const Call& c) { (void)c;     Value x_110768 = c[0]; 
return Value(equal(get(get(x_110768, NM(202), SITE(180007)), NM(483), SITE(180008)), TX(3200)));
}
// log 165913
Value w19654(const Call& c) { (void)c;      
return TX(15793);
}
// between5 166546
Value w19741(const Call& c) { (void)c;     Value s2_110907 = c[0]; Value a2_110908 = c[1]; Value b_110909 = c[2]; 
return add(a2_110908, Value(({ double t271381 = (num(b_110909) - num(a2_110908)); (t271381 * f5577(s2_110907)); })));
}
// hit 166547
Value w19742(const Call& c) { (void)c;     Value s2_110910 = c[0]; Value p_110911 = c[1]; 
return Value(less(Value(f5577(s2_110910)), p_110911, 0));
}
// over21 166896
Value w19803(const Call& c) { Globals& G = *now_; (void)c;     Value i_111034 = c[0]; Value dist_111035 = c[1]; Value ground7_111036 = c[2]; 
return (truthy(({ const Value t271574 = ({ const Value t271570 = ground7_111036; !truthy(t271570) ? t271570 : Value(!equal(ground7_111036, TX(3956))); }); !truthy(t271574) ? t271574 : ({ Value t271572; t271572 = ({ const Value t271573 = element(G.T5_5468, i_111034); if (t271573.none()) goto L271571; get(t271573, NM(1151), SITE(180368)); }); L271571: t271572; }); })) ? ({ const Value t271568[] = {get(element(G.T5_5468, i_111034), NM(1151), SITE(180367)), (equal(ground7_111036, TX(14625)) ? TX(39) : ground7_111036), element(G.METRES_5551, dist_111035), made(SHAPE(2729), {(less(i_111034, Value(0.0), 0) ? ({ const Value t271569[] = {i_111034}; call(G.bodyOf_123, undefined, t271569, uint32_t(1)); }) : i_111034), Value(equal(ground7_111036, TX(14625)))})}; call(G.longer_7841, undefined, t271568, uint32_t(4)); }) : Value(1.0));
}
// shortK 166899
Value w19805(const Call& c) { Globals& G = *now_; (void)c;     Value i_111038 = c[0]; 
return Value((truthy(element(G.T5_5468, i_111038)) ? (1.0 - ({ double t271586 = ({ double t271585 = G.SHORT5_5554; (t271585 / (num(element(get(element(G.T5_5468, i_111038), NM(1990), SITE(180372)), 2.0)) / 3.6)); }); (t271586 / num(element(get(element(G.T5_5468, i_111038), NM(1989), SITE(180373)), 2.0))); })) : 1.0));
}
// total 166993
Value w19835(const Call& c) { Globals& G = *now_; (void)c;     Value l_111106 = c[0]; 
return ({ const Value t271699[] = {({ const Value t271705 = ({ const Value t271703 = ({ const Value t271701 = ({ Arr* t271700 = array(1); spread(t271700, l_111106); Value{t271700}; }); ({ const Value t271702[] = {Value(function(w19836, "", 1, {}, 2))}; invoke(t271701, NM(53), SITE(180451), t271702, uint32_t(1)); }); }); ({ const Value t271704[] = {Value(function(w19837, "", 2, {}, 2))}; invoke(t271703, NM(68), SITE(180452), t271704, uint32_t(1)); }); }); ({ const Value t271706[] = {Value(0.0), Value(8.0)}; invoke(t271705, NM(232), SITE(180453), t271706, uint32_t(2)); }); })}; call(G.sum3_5451, undefined, t271699, uint32_t(1)); });
}
// function 167054
Value w19863(const Call& c) { (void)c;     Value q2_111149 = c[0]; 
return get(q2_111149, NM(564), SITE(180513));
}
// ok 167479
Value w19933(const Call& c) { (void)c;     Value s2_111239 = c[0]; 
return ({ const bool t271960 = less(get(s2_111239, NM(2064), SITE(180643)), Value(300.0), 1); !t271960 ? Value(t271960) : lengthOf(get(s2_111239, NM(1503), SITE(180644)), SITE(180645)); });
}
// function 167642
Value w20003(const Call& c) { Globals& G = *now_; (void)c;     Value x_111299 = c[0]; 
return Value(equal(get(({ Value t272089 = G.FAULTS_5485; element(t272089, get(x_111299, NM(202), SITE(180751))); }), NM(1825), SITE(180752)), TX(2335)));
}
// function 167749
Value w20024(const Call& c) { (void)c;   const Value c2_111353 = c.fn->held_()[0];  Value g_111356 = c[0]; 
return Value(({ Value t272299 = get(g_111356, NM(1099), SITE(180906)); !equal(t272299, get(c2_111353, NM(50), SITE(180907))); }));
}
// set 167964
Value w20042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111440 = c[0]; Value id_111441 = c[1]; Value k_111442 = c[2]; Value v_111443 = c[3]; 
Value e_111444 = get(s2_111440, NM(2200), SITE(181139)); Value c2_111445 = (truthy(e_111444) ? ({ const Value t272641[] = {s2_111440}; call(G.carOf2_5663, undefined, t272641, uint32_t(1)); }) : ({ const Value t272642[] = {s2_111440, id_111441}; call(G.own8_5567, undefined, t272642, uint32_t(2)); }));
(void)({ const Value t272643[] = {({ const Value t272649 = ({ const Value t272645 = ({ const Value t272644 = c2_111445; !truthy(t272644) ? t272644 : Value((!truthy(e_111444) || equal(get(e_111444, NM(1865), SITE(181140)), TX(3601)))); }); !truthy(t272645) ? t272645 : Value(!truthy(get(c2_111445, NM(2126), SITE(181141)))); }); !truthy(t272649) ? t272649 : Value(!truthy(({ Value t272647; t272647 = ({ const Value t272648 = e_111444; if (t272648.none()) goto L272646; get(t272648, NM(594), SITE(181142)); }); L272646: t272647; }))); }), TX(16081)}; call(G.need2_5639, undefined, t272643, uint32_t(2)); });
Value l_111446 = element(({ const Value t272650[] = {c2_111445}; call(G.tuneLimits_5678, undefined, t272650, uint32_t(1)); }), k_111442);
(void)({ const Value t272651[] = {({ const Value t272654 = l_111446; !truthy(t272654) ? t272654 : ({ const Value t272652 = listed({TX(4785), TX(5173)}); ({ const Value t272653[] = {k_111442}; invoke(t272652, NM(306), SITE(181143), t272653, uint32_t(1)); }); }); }), TX(16082)}; call(G.need2_5639, undefined, t272651, uint32_t(2)); });
(void)({ const Value t272658 = ({ Obj* t272655 = object(2); copyInto(t272655, get(c2_111445, NM(200), SITE(181144))); { const Name k_ = nameOf(k_111442); t272655->put(k_, ({ const Value t272656[] = {({ const Value t272657[] = {Value(num(v_111443)), element(l_111446, 0.0), element(l_111446, 1.0)}; call(G.clamp39_5448, undefined, t272657, uint32_t(3)); })}; call(G.r2_5449, undefined, t272656, uint32_t(1)); })); } Value{t272655}; }); set(c2_111445, NM(200), t272658, SITE(181145)); t272658; });
if (truthy(({ Value t272660; t272660 = ({ const Value t272661 = e_111444; if (t272661.none()) goto L272659; get(t272661, NM(2253), SITE(181146)); }); L272659: t272660; }))) {
(void)({ const Value t272665 = ({ const Value t272662[] = {e_111444, ({ const Value t272663[] = {c2_111445, get(e_111444, NM(1431), SITE(181147)), ({ const Value t272664[] = {e_111444}; call(G.groundOf_5553, undefined, t272664, uint32_t(1)); })}; call(G.expected_5560, undefined, t272663, uint32_t(3)); })}; call(G.clampDial_5679, undefined, t272662, uint32_t(2)); }); set(e_111444, NM(2254), t272665, SITE(181148)); t272665; });
}
return undefined;
}
// finalNote 168420
Value w20099(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111579 = c[0]; Value f3_111580 = c[1]; Value who3_111581 = c[2]; 
Value k_111582 = ({ Value t273252 = G.CARS6_5463; element(t273252, get(c2_111579, NM(141), SITE(181624))); }); Value best2_111583 = (less(get(k_111582, NM(828), SITE(181626)), Value(0.02), 1) ? get(k_111582, NM(2099), SITE(181625)) : Value(1.0));
if (truthy(get(c2_111579, NM(2039), SITE(181627)))) {
return (!equal(best2_111583, f3_111580) ? TX(16214) : (equal(f3_111580, Value(1.0)) ? TX(16215) : glue({TX(16216), ({ const Value t273253[] = {get(k_111582, NM(828), SITE(181628))}; call(G.sec5_5454, undefined, t273253, uint32_t(1)); }), TX(2907)})));
}
return (equal(who3_111581, TX(3117)) ? element(made(SHAPE(2746), {TX(16217), TX(16218), TX(16219)}), f3_111580) : element(made(SHAPE(2746), {glue({TX(16220), ({ const Value t273254[] = {get(c2_111579, NM(141), SITE(181629)), (equal(({ const Value t273255[] = {get(c2_111579, NM(141), SITE(181630))}; call(G.bodyOf_123, undefined, t273255, uint32_t(1)); }), Value(12.0)) ? TX(16221) : TX(16222)), TX(16223)}; call(G.by2_5480, undefined, t273254, uint32_t(3)); }), TX(16224)}), TX(16225), TX(16226)}), f3_111580));
}
// function 169667
Value w20228(const Call& c) { (void)c;     Value x_111856 = c[0]; Value y_111857 = c[1]; 
return Value(({ Value t274239 = element(y_111857, 1.0); (num(t274239) - num(element(x_111856, 1.0))); }));
}
// rented 169713
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111923 = c[0]; 
Value c2_111924 = get(s2_111923, NM(2231), SITE(182992));
if (!truthy(c2_111924)) {
return ({ const Value t274603 = G.V4_5717; ({ const Value t274604[] = {s2_111923}; invoke(t274603, NM(2079), SITE(182993), t274604, uint32_t(1)); }); });
}
Value k_111925 = ({ Value t274605 = G.CARS6_5463; element(t274605, get(c2_111924, NM(141), SITE(182994))); }); Value l_111926 = ({ const Value t274610 = ({ const Value t274608 = ({ const Value t274606 = f5688(s2_111923); ({ const Value t274607[] = {Value(function(w20271, "", 1, {s2_111923}, 2))}; invoke(t274606, NM(16), SITE(182995), t274607, uint32_t(1)); }); }); ({ const Value t274609[] = {Value(function(w20272, "", 1, {}, 2))}; invoke(t274608, NM(53), SITE(182996), t274609, uint32_t(1)); }); }); ({ const Value t274611[] = {Value(function(w20273, "", 2, {}, 2))}; invoke(t274610, NM(68), SITE(182997), t274611, uint32_t(1)); }); });
return made(SHAPE(2801), {TX(16586), glue({({ const Value t274612[] = {get(c2_111924, NM(141), SITE(182998))}; call(G.carName_5469, undefined, t274612, uint32_t(1)); }), TX(16346)}), glue({TX(16587), ({ const Value t274613[] = {get(c2_111924, NM(2232), SITE(182999))}; call(G.money_5452, undefined, t274613, uint32_t(1)); }), TX(3772), (truthy(get(c2_111924, NM(2333), SITE(183001))) ? glue({TX(235), ({ const Value t274614[] = {get(c2_111924, NM(2333), SITE(183000))}; call(G.money_5452, undefined, t274614, uint32_t(1)); }), TX(16588)}) : TX(2))}), get(c2_111924, NM(141), SITE(183002)), ({ const Value t274615[] = {c2_111924}; call(G.coatOf2_5542, undefined, t274615, uint32_t(1)); }), listed({listed({TX(16589), Value(toStr(get(k_111925, NM(438), SITE(183003))))}), listed({TX(16590), glue({({ const Value t274616[] = {({ const Value t274617[] = {c2_111924}; call(G.expected_5560, undefined, t274617, uint32_t(1)); })}; call(G.sec5_5454, undefined, t274616, uint32_t(1)); }), TX(2810)})}), listed({TX(2786), ({ const Value t274618[] = {get(c2_111924, NM(1968), SITE(183004))}; call(G.cond_5708, undefined, t274618, uint32_t(1)); })}), listed({TX(2804), ({ const Value t274619[] = {get(c2_111924, NM(1975), SITE(183005))}; call(G.cond_5708, undefined, t274619, uint32_t(1)); })}), listed({TX(2819), glue({Value(Jround(num(get(get(c2_111924, NM(1422), SITE(183006)), NM(12), SITE(183007))))), TX(5074)})})}), listed({TX(3129)}), listed({made(SHAPE(817), {TX(16591), (truthy(lengthOf(l_111926, SITE(183008))) ? TX(2) : TX(16592)), ({ const Value t274620 = l_111926; ({ const Value t274621[] = {Value(function(w20274, "", 2, {s2_111923}, 2))}; invoke(t274620, NM(16), SITE(183009), t274621, uint32_t(1)); }); })})})});
}
// set8 170114
Value f20380(double k_112166, Value v_112167, Value host5_112163) { 
return ({ const Value t275406 = host5_112163; ({ const Value t275407[] = {TX(2972), made(SHAPE(1179), {Value(k_112166), v_112167})}; invoke(t275406, NM(2494), SITE(183962), t275407, uint32_t(2)); }); });
}
// LIVE 170234
Value w20403(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_5750;
}
// function 171246
Value w20487(const Call& c) { (void)c;   const Value c2_112456 = c.fn->held_()[0];  Value p_112457 = c[0]; 
return ({ Value t276152 = get(get(get(get(c2_112456, NM(832), SITE(184751)), NM(54), SITE(184752)), NM(2370), SITE(184753)), NM(4), SITE(184754)); Value t276153 = get(get(get(get(c2_112456, NM(832), SITE(184755)), NM(54), SITE(184756)), NM(2370), SITE(184757)), NM(203), SITE(184758)); Value t276154 = get(c2_112456, NM(78), SITE(184759)); f5838(p_112457, t276152, t276153, t276154, get(c2_112456, NM(153), SITE(184760)), TX(1896)); });
}
// function 171298
Value w20499(const Call& c) { (void)c;     Value c2_112480 = c[0]; 
if (truthy(get(get(c2_112480, NM(78), SITE(184852)), NM(4248), SITE(184853)))) {
return undefined;
}
(void)({ const Value t276226 = c2_112480; ({ const Value t276227[] = {TX(1270), Value(function(w20500, "", 1, {c2_112480}, 2))}; invoke(t276226, NM(2395), SITE(184854), t276227, uint32_t(2)); }); });
return undefined;
}
// face 171422
Value w20527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112548 = c[0]; 
(void)({ const Value t276343 = d_112548; set(self, NM(145), t276343, SITE(184973)); t276343; });
return self;
}
// HIGH 171451
Value w20538(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_5804);
}
// answer 172362
Value w20665(const Call& c) { (void)c;     Value shop2_112862 = c[0]; Value id_112863 = c[1]; Value n3_112864 = c[2]; Value S37_112865 = c[3]; 
if ((equal(id_112863, TX(1270)) || equal(id_112863, TX(4224)))) {
{
(void)({ const Value t277121[] = {TX(7200)}; call(S37_112865, undefined, t277121, uint32_t(1)); });
if ((equal(n3_112864, Value(3.0)) && !truthy(get(shop2_112862, NM(2198), SITE(185525))))) {
(void)({ const Value t277122 = shop2_112862; ({ const Value t277123[] = {TX(3122), TX(16917), Value(0.6)}; invoke(t277122, NM(4262), SITE(185526), t277123, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_112863, TX(4217))) {
{
(void)({ const Value t277124[] = {TX(4678), Value((-6.0))}; call(S37_112865, undefined, t277124, uint32_t(2)); });
if ((!truthy(get(shop2_112862, NM(2198), SITE(185527))) && equal(n3_112864, Value(1.0)))) {
(void)({ const Value t277125 = shop2_112862; ({ const Value t277126[] = {TX(3122), TX(16918), Value(0.5)}; invoke(t277125, NM(4262), SITE(185528), t277126, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_112863, TX(4221))) {
{
(void)({ const Value t277127[] = {TX(4211), Value((-8.0))}; call(S37_112865, undefined, t277127, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_112863, TX(4222))) {
{
(void)({ const Value t277128[] = {TX(1489), Value((-6.0))}; call(S37_112865, undefined, t277128, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_112863, TX(4220)) || equal(id_112863, TX(4218)))) {
{
(void)({ const Value t277129[] = {TX(16919)}; call(S37_112865, undefined, t277129, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t277130 = id_112863; ({ const Value t277131[] = {TX(1685)}; invoke(t277130, NM(380), SITE(185529), t277131, uint32_t(1)); }); }))) {
{
(void)({ const Value t277132[] = {TX(642)}; call(S37_112865, undefined, t277132, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 172428
Value w20668(const Call& c) { (void)c;     const Value t277140 = listOf(c[0]); Value t_112869 = element(t277140, 0.0); Value w_112870 = element(t277140, 1.0); Value q2_112871 = element(t277140, 2.0); 
return listed({t_112869, (equal(w_112870, TX(3123)) ? TX(3122) : (equal(w_112870, TX(1303)) ? TX(3600) : w_112870)), q2_112871});
}
// function 172613
Value w20715(const Call& c) { (void)c;     Value p3_112974 = c[0]; 
return ({ const Value t277409 = p3_112974; ({ const Value t277410[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1807), Value(0.0)}; invoke(t277409, NM(158), SITE(185712), t277410, uint32_t(6)); }); });
}
// answer 172678
Value w20744(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5925;
}
// light4 172760
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_113014 = c[0]; Value t277527 = c[1]; if (t277527.undef()) t277527 = Value(0.0); Value lamps4_113015 = t277527; 
Value d_113016 = ({ const Value t277528[] = {({ const Value t277529 = get(s2_113014, NM(133), SITE(185801)); !t277529.none() ? t277529 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t277528, uint32_t(1)); }); Value dusk5_113017 = ({ const Value t277530[] = {Value((1.0 - (std::fabs((num(d_113016) - 0.45)) * 2.6)))}; call(G.clamp46_5865, undefined, t277530, uint32_t(1)); }); double grey2_113018 = (truthy(get(s2_113014, NM(529), SITE(185802))) ? 0.7 : 0.0);
return made(SHAPE(2862), {d_113016, dusk5_113017, Value(function(w20782, "dim", 1, {lamps4_113015, d_113016, dusk5_113017}, 2)), ({ const Value t277531[] = {({ const Value t277532[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_113016}; call(G.mixc16_5873, undefined, t277532, uint32_t(3)); }), ({ const Value t277533 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t277534[] = {Value(function(w20784, "", 1, {d_113016}, 2))}; invoke(t277533, NM(16), SITE(185803), t277534, uint32_t(1)); }); }), Value(grey2_113018)}; call(G.mixc16_5873, undefined, t277531, uint32_t(3)); }), ({ const Value t277535[] = {({ const Value t277536[] = {({ const Value t277537[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_113016}; call(G.mixc16_5873, undefined, t277537, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_113017) * (1.0 - grey2_113018)))}; call(G.mixc16_5873, undefined, t277536, uint32_t(3)); }), ({ const Value t277538 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t277539[] = {Value(function(w20785, "", 1, {d_113016}, 2))}; invoke(t277538, NM(16), SITE(185804), t277539, uint32_t(1)); }); }), Value(grey2_113018)}; call(G.mixc16_5873, undefined, t277535, uint32_t(3)); })});
}
// function 173179
Value w20804(const Call& c) { (void)c;     Value c2_113088 = c[0]; 
if (truthy(({ const Value t277720 = ({ const Value t277718 = listed({TX(2107), TX(3601)}); ({ const Value t277719[] = {get(get(c2_113088, NM(832), SITE(185993)), NM(1098), SITE(185994))}; invoke(t277718, NM(306), SITE(185995), t277719, uint32_t(1)); }); }); truthy(t277720) ? t277720 : get(get(c2_113088, NM(78), SITE(185996)), NM(529), SITE(185997)); }))) {
return undefined;
}
{ Box* n3_113089 = box(Value(0.0));
for (bool t277721 = false;; t277721 = true) { if (t277721) { n3_113089 = box(n3_113089->v); (n3_113089->v = Value((num(n3_113089->v) + 1.0)));
 } if (!less(n3_113089->v, Value(4.0), 0)) break;
{
Value u_113090 = ({ Value t277722 = get(c2_113088, NM(153), SITE(185998)); f61(t277722, 0.08, num(n3_113089->v), Value(4.0), undefined); });
(void)({ const Value t277723 = get(c2_113088, NM(254), SITE(185999)); ({ const Value t277724[] = {({ const Value t277725 = c2_113088; ({ const Value t277726[] = {add(get(get(c2_113088, NM(832), SITE(186000)), NM(12), SITE(186001)), Value(0.55))}; invoke(t277725, NM(114), SITE(186002), t277726, uint32_t(1)); }); }), Value(({ Value t277728 = get(get(c2_113088, NM(570), SITE(186003)), NM(119), SITE(186004)); (num(t277728) - ({ double t277727 = (1.95 + (num(u_113090) * 1.5)); (t277727 * num(get(get(c2_113088, NM(570), SITE(186005)), NM(164), SITE(186006)))); })); })), Value(function(w20805, "", 1, {u_113090, c2_113088, Value(reinterpret_cast<uint64_t>(n3_113089), 0)}, 2))}; invoke(t277723, NM(54), SITE(186007), t277724, uint32_t(3)); }); });
}
} }
return undefined;
}
// overall 173447
Value w20847(const Call& c) { (void)c;     Value p_113195 = c[0]; Value s2_113196 = c[1]; 
(void)({ const Value t278106 = p_113195; ({ const Value t278107[] = {Value(0.28), Value(1.06), Value(0.02), TX(1807)}; invoke(t278106, NM(143), SITE(186227), t278107, uint32_t(4)); }); });
Value c2_113197 = (equal(get(s2_113196, NM(836), SITE(186229)), Value(2.0)) ? TX(4183) : (truthy(get(s2_113196, NM(836), SITE(186228))) ? TX(17038) : TX(4107))); Value e_113198 = (equal(get(s2_113196, NM(836), SITE(186231)), Value(2.0)) ? TX(4449) : (truthy(get(s2_113196, NM(836), SITE(186230))) ? TX(1771) : TX(2623)));
(void)({ const Value t278108 = p_113195; ({ const Value t278109[] = {TX(17039), ({ const Value t278110 = p_113195; ({ const Value t278111[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17040)}), listed({Value(0.4), c2_113197}), listed({Value(1.0), TX(17041)})}; invoke(t278110, NM(266), SITE(186232), t278111, uint32_t(7)); }); })}; invoke(t278108, NM(248), SITE(186233), t278109, uint32_t(2)); }); });
(void)({ const Value t278112 = p_113195; ({ const Value t278113[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_113198, Value(0.01)}; invoke(t278112, NM(204), SITE(186234), t278113, uint32_t(3)); }); });
for (Walk t278114(listed({Value(0.12), Value(0.44)})); t278114.next();) { Value a2_113199 = t278114.now();
(void)({ const Value t278115 = p_113195; ({ const Value t278116[] = {listed({listed({a2_113199, Value(0.94)}), listed({Value((num(a2_113199) - (less(a2_113199, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_113198, Value(0.018)}; invoke(t278115, NM(204), SITE(186235), t278116, uint32_t(3)); }); });
}
if (equal(get(s2_113196, NM(836), SITE(186236)), Value(2.0))) {
(void)({ const Value t278117 = p_113195; ({ const Value t278118[] = {TX(17042), Value(0.19), Value(0.82), Value(0.045), e_113198}; invoke(t278117, NM(153), SITE(186237), t278118, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_113196, NM(836), SITE(186238)))) {
{
(void)({ const Value t278119 = p_113195; ({ const Value t278120[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2549), Value(0.0)}; invoke(t278119, NM(158), SITE(186239), t278120, uint32_t(6)); }); });
(void)({ const Value t278121 = p_113195; ({ const Value t278122[] = {TX(4715), Value(0.365), Value(0.762), Value(0.03), TX(4099)}; invoke(t278121, NM(153), SITE(186240), t278122, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 173871
Value w20874(const Call& c) { (void)c;     Value c2_113272 = c[0]; 
return ({ const Value t278289 = c2_113272; ({ const Value t278290[] = {TX(253), Value(function(w20875, "", 1, {c2_113272}, 2))}; invoke(t278289, NM(2395), SITE(186351), t278290, uint32_t(2)); }); });
}
// function 174157
Value w20935(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113419 = c[0]; 
const Value t278727 = c2_113419; needObject(t278727); Value P15_113420 = get(t278727, NM(832), SITE(186705)); double x_113421 = (num(get(P15_113420, NM(485), SITE(186706))) - 0.92); Value g_113422 = ({ const Value t278728[] = {TX(4609), ({ const Value t278729[] = {P15_113420}; call(G.door3_5929, undefined, t278729, uint32_t(1)); })}; construct(G.Way2_5779, t278728, uint32_t(2)); }); Value h4_113423 = ({ const Value t278730[] = {TX(3117), get(P15_113420, NM(485), SITE(186707))}; construct(G.Way2_5779, t278730, uint32_t(2)); });
(void)({ const Value t278733 = ({ const Value t278731 = g_113422; ({ const Value t278732[] = {Value(x_113421), Value(0.85), made(SHAPE(172), {TX(60), TX(4517)})}; invoke(t278731, NM(1089), SITE(186708), t278732, uint32_t(3)); }); }); ({ const Value t278734[] = {Value(1.0)}; invoke(t278733, NM(838), SITE(186709), t278734, uint32_t(1)); }); });
Value t0_113424 = get(g_113422, NM(153), SITE(186710));
(void)({ const Value t278742 = ({ const Value t278739 = ({ const Value t278737 = ({ const Value t278735 = g_113422; ({ const Value t278736[] = {TX(1279), Value(2.6), made(SHAPE(172), {TX(60), TX(4517)})}; invoke(t278735, NM(1093), SITE(186711), t278736, uint32_t(3)); }); }); ({ const Value t278738[] = {TX(1411), Value(2.4)}; invoke(t278737, NM(1093), SITE(186712), t278738, uint32_t(2)); }); }); ({ const Value t278740[] = {({ const Value t278741[] = {P15_113420}; call(G.door3_5929, undefined, t278741, uint32_t(1)); }), Value(1.0)}; invoke(t278739, NM(1089), SITE(186713), t278740, uint32_t(2)); }); }); ({ const Value t278743[] = {Value(1.0)}; invoke(t278742, NM(76), SITE(186714), t278743, uint32_t(1)); }); });
(void)({ const Value t278752 = ({ const Value t278750 = ({ const Value t278748 = ({ const Value t278746 = ({ const Value t278744 = h4_113423; ({ const Value t278745[] = {Value((num(t0_113424) - 0.2))}; invoke(t278744, NM(1104), SITE(186715), t278745, uint32_t(1)); }); }); ({ const Value t278747[] = {Value((-1.0))}; invoke(t278746, NM(838), SITE(186716), t278747, uint32_t(1)); }); }); ({ const Value t278749[] = {TX(4208), Value(2.9), made(SHAPE(1009), {made(SHAPE(1602), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t278748, NM(1093), SITE(186717), t278749, uint32_t(3)); }); }); ({ const Value t278751[] = {TX(1289), Value(3.4), made(SHAPE(172), {TX(60), TX(4517)})}; invoke(t278750, NM(1093), SITE(186718), t278751, uint32_t(3)); }); }); invoke(t278752, NM(76), SITE(186719), nullptr, uint32_t(0)); });
return made(SHAPE(2875), {({ const Value t278753[] = {g_113422, h4_113423}; call(G.longest_5780, undefined, t278753, uint32_t(2)); }), listed({listed({add(t0_113424, Value(0.2)), TX(4609), TX(17090)})}), listed({listed({add(t0_113424, Value(2.7)), TX(1342), Value((-2.0)), Value(0.3)})}), TX(4883), Value(function(w20936, "at", 1, {h4_113423, g_113422}, 2))});
}
// function 174380
Value w20970(const Call& c) { (void)c;   Box* n3_113502 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_113503 = c[0]; 
(void)({ const Value t278984 = p3_113503; ({ const Value t278985[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4610)}; invoke(t278984, NM(158), SITE(186841), t278985, uint32_t(5)); }); });
(void)({ const Value t278986 = p3_113503; ({ const Value t278987[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(17121), Value(0.0)}; invoke(t278986, NM(158), SITE(186842), t278987, uint32_t(6)); }); });
(void)({ const Value t278988 = p3_113503; ({ const Value t278989[] = {Value(0.016), Value(0.027), Value(0.01), TX(1807), Value(0.0)}; invoke(t278988, NM(143), SITE(186843), t278989, uint32_t(5)); }); });
(void)({ const Value t278990 = p3_113503; ({ const Value t278991[] = {glue({TX(17122)}), Value(0.0), ({ Value t278992 = listed({TX(1786), TX(1844), TX(1845)}); element(t278992, Jmod(num(n3_113502->v), 3.0)); }), Value(0.008)}; invoke(t278990, NM(248), SITE(186844), t278991, uint32_t(4)); }); });
return undefined;
}
// function 174413
Value w20974(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_113482 = truthy(c.fn->held_()[0]); const Value shop2_113470 = c.fn->held_()[1];  Value p3_113510 = c[0]; 
(void)({ const Value t279033 = p3_113510; ({ const Value t279034[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t279033, NM(341), SITE(186868), t279034, uint32_t(3)); }); });
(void)({ const Value t279035 = p3_113510; ({ const Value t279036[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17130), G.INK14_5937, Value(0.03)}; invoke(t279035, NM(158), SITE(186869), t279036, uint32_t(7)); }); });
(void)({ const Value t279037 = p3_113510; ({ const Value t279038[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4376), Value(0.0)}; invoke(t279037, NM(158), SITE(186870), t279038, uint32_t(6)); }); });
(void)({ const Value t279039 = p3_113510; ({ const Value t279040[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1747), Value(0.0)}; invoke(t279039, NM(158), SITE(186871), t279040, uint32_t(6)); }); });
(void)({ const Value t279041 = p3_113510; ({ const Value t279042[] = {TX(8891), Value(0.5), Value(0.4), Value(0.13), TX(1741), TX(11), Value(600.0)}; invoke(t279041, NM(153), SITE(186872), t279042, uint32_t(7)); }); });
(void)({ const Value t279043 = p3_113510; ({ const Value t279044[] = {TX(17131), Value(0.5), Value(0.3), Value(0.055), TX(4097)}; invoke(t279043, NM(153), SITE(186873), t279044, uint32_t(5)); }); });
(void)({ const Value t279045 = p3_113510; ({ const Value t279046[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17132), G.INK14_5937, Value(0.004)}; invoke(t279045, NM(158), SITE(186874), t279046, uint32_t(7)); }); });
(void)({ const Value t279047 = p3_113510; ({ const Value t279048[] = {Value(0.3), Value(0.855), Value(function(w20975, "", 1, {}, 2))}; invoke(t279047, NM(419), SITE(186875), t279048, uint32_t(3)); }); });
if (truck3_113482) {
{
(void)({ const Value t279049 = p3_113510; ({ const Value t279050[] = {TX(17133), TX(17134)}; invoke(t279049, NM(248), SITE(186876), t279050, uint32_t(2)); }); });
(void)({ const Value t279051 = p3_113510; ({ const Value t279052[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4342), Value(0.02)}; invoke(t279051, NM(204), SITE(186877), t279052, uint32_t(3)); }); });
(void)({ const Value t279053 = p3_113510; ({ const Value t279054[] = {TX(17135), TX(4725), Value(0.0)}; invoke(t279053, NM(248), SITE(186878), t279054, uint32_t(3)); }); });
}
} else {
(void)({ const Value t279055 = p3_113510; ({ const Value t279056[] = {Value(0.82), Value(0.82), Value(function(w20976, "", 1, {}, 2))}; invoke(t279055, NM(419), SITE(186879), t279056, uint32_t(3)); }); });
}
(void)({ const Value t279057 = p3_113510; ({ const Value t279058[] = {({ const Value t279060 = ({ Value t279059 = made(SHAPE(2876), {TX(17136), TX(17137), TX(17138)}); element(t279059, get(get(shop2_113470, NM(763), SITE(186880)), NM(2105), SITE(186881))); }); truthy(t279060) ? t279060 : TX(17139); }), Value(0.27), Value(0.828), Value(0.026), TX(17140)}; invoke(t279057, NM(153), SITE(186882), t279058, uint32_t(5)); }); });
return undefined;
}
// still 174529
Value w20997(const Call& c) { Globals& G = *now_; (void)c;     Value x_113554 = c[0]; Value V5_113555 = c[1]; Value P15_113556 = c[2]; Value s2_113557 = c[3]; 
const Value t279167 = V5_113555; needObject(t279167); Value k_113558 = get(t279167, NM(164), SITE(186965)); Value X_113559 = get(t279167, NM(114), SITE(186966)); Value g_113560 = get(t279167, NM(8), SITE(186967)); Value w_113561 = get(t279167, NM(4), SITE(186968)); Value h4_113562 = get(t279167, NM(203), SITE(186969)); Value B13_113563 = get(V5_113555, NM(119), SITE(186970)); Value R5_113564 = ({ const Value t279168[] = {Value(31.0)}; call(G.rng6_5940, undefined, t279168, uint32_t(1)); }); Value p_113565 = ({ const Value t279169[] = {x_113554, k_113558}; construct(G.Pen2_1887, t279169, uint32_t(2)); }); double L5_113566 = (num(w_113561) / num(k_113558));
Value G21_113567 = ({ const Value t279170 = x_113554; ({ const Value t279171[] = {Value(0.0), Value(0.0), Value(0.0), B13_113563}; invoke(t279170, NM(295), SITE(186971), t279171, uint32_t(4)); }); });
(void)({ const Value t279172 = G21_113567; ({ const Value t279173[] = {Value(0.0), TX(17157)}; invoke(t279172, NM(45), SITE(186972), t279173, uint32_t(2)); }); });
(void)({ const Value t279174 = G21_113567; ({ const Value t279175[] = {Value(1.0), TX(17158)}; invoke(t279174, NM(45), SITE(186973), t279175, uint32_t(2)); }); });
(void)({ const Value t279176 = G21_113567; set(x_113554, NM(27), t279176, SITE(186974)); t279176; });
(void)({ const Value t279177 = x_113554; ({ const Value t279178[] = {Value(0.0), Value(0.0), w_113561, B13_113563}; invoke(t279177, NM(46), SITE(186975), t279178, uint32_t(4)); }); });
(void)({ const Value t279179 = p_113565; ({ const Value t279180[] = {Value(0.0), B13_113563, Value(function(w20998, "", 1, {Value(L5_113566), R5_113564}, 2))}; invoke(t279179, NM(54), SITE(186976), t279180, uint32_t(3)); }); });
(void)(G21_113567 = ({ const Value t279181 = x_113554; ({ const Value t279182[] = {Value(0.0), B13_113563, Value(0.0), g_113560}; invoke(t279181, NM(295), SITE(186977), t279182, uint32_t(4)); }); }));
(void)({ const Value t279183 = G21_113567; ({ const Value t279184[] = {Value(0.0), TX(17159)}; invoke(t279183, NM(45), SITE(186978), t279184, uint32_t(2)); }); });
(void)({ const Value t279185 = G21_113567; ({ const Value t279186[] = {Value(1.0), TX(17160)}; invoke(t279185, NM(45), SITE(186979), t279186, uint32_t(2)); }); });
(void)({ const Value t279187 = G21_113567; set(x_113554, NM(27), t279187, SITE(186980)); t279187; });
(void)({ const Value t279188 = x_113554; ({ const Value t279189[] = {Value(0.0), B13_113563, w_113561, Value((num(h4_113562) - num(B13_113563)))}; invoke(t279188, NM(46), SITE(186981), t279189, uint32_t(4)); }); });
{ double n3_113573 = 0.0;
for (; (n3_113573 < (L5_113566 * 110.0)); (n3_113573 = (n3_113573 + 1.0))) {
{
(void)({ const Value t279191 = (less(call(R5_113564, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17161) : TX(17162)); set(x_113554, NM(27), t279191, SITE(186982)); t279191; });
(void)({ const Value t279192 = x_113554; ({ const Value t279193[] = {Value((num(call(R5_113564, undefined, nullptr, uint32_t(0))) * num(w_113561))), add(B13_113563, Value(({ Value t279194 = call(R5_113564, undefined, nullptr, uint32_t(0)); (num(t279194) * (num(h4_113562) - num(B13_113563))); }))), Value(2.2), Value(1.5)}; invoke(t279192, NM(46), SITE(186983), t279193, uint32_t(4)); }); });
}
} }
(void)({ const Value t279195 = TX(17163); set(x_113554, NM(179), t279195, SITE(186984)); t279195; });
for (Walk t279196(listed({Value(0.2), Value(0.04)})); t279196.next();) { Value y_113574 = t279196.now();
{
(void)({ const double t279197 = (0.11 * num(k_113558)); set(x_113554, NM(183), Value(t279197), SITE(186985)); t279197; });
(void)({ const Value t279198 = x_113554; invoke(t279198, NM(180), SITE(186986), nullptr, uint32_t(0)); });
(void)({ const Value t279199 = x_113554; ({ const Value t279200[] = {({ const Value t279201[] = {add(get(P15_113556, NM(367), SITE(186987)), Value(0.3))}; call(X_113559, undefined, t279201, uint32_t(1)); }), Value((num(g_113560) - (num(y_113574) * num(k_113558))))}; invoke(t279199, NM(187), SITE(186988), t279200, uint32_t(2)); }); });
(void)({ const Value t279202 = x_113554; ({ const Value t279203[] = {({ const Value t279204[] = {add(get(P15_113556, NM(160), SITE(186989)), Value(1.0))}; call(X_113559, undefined, t279204, uint32_t(1)); }), Value((num(g_113560) - ((num(y_113574) - 0.05) * num(k_113558)))), add(w_113561, Value(9.0)), Value((num(g_113560) - ((num(y_113574) - 0.16) * num(k_113558))))}; invoke(t279202, NM(243), SITE(186990), t279203, uint32_t(4)); }); });
(void)({ const Value t279205 = x_113554; invoke(t279205, NM(184), SITE(186991), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t279206 = TX(16974); set(x_113554, NM(27), t279206, SITE(186992)); t279206; });
(void)({ const Value t279207 = x_113554; ({ const Value t279208[] = {Value(0.0), B13_113563, w_113561, Value((0.03 * num(k_113558)))}; invoke(t279207, NM(46), SITE(186993), t279208, uint32_t(4)); }); });
return undefined;
}
// view 176245
Value w21126(const Call& c) { (void)c;   const Value P15_113923 = c.fn->held_()[0]; const double hole5_113925 = num(c.fn->held_()[1]); const Value a2_113924 = c.fn->held_()[2];  Value t_113929 = c[0]; 
return (less(t_113929, Value(1.5), 0) ? listed({Value((num(({ Value t279869 = get(P15_113923, NM(12), SITE(187379)); add(t279869, get(P15_113923, NM(327), SITE(187380))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_113929, Value(8.6), 0) ? listed({Value((num(f21125(t_113929, hole5_113925, a2_113924)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t279870 = get(P15_113923, NM(12), SITE(187381)); add(t279870, get(P15_113923, NM(327), SITE(187382))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 176352
Value w21159(const Call& c) { (void)c;   const double x_114016 = num(c.fn->held_()[0]); const Value r_114005 = c.fn->held_()[1]; const Value G21_114004 = c.fn->held_()[2]; const Value a2_114006 = c.fn->held_()[3]; const Value c2_114002 = c.fn->held_()[4];  Value p_114018 = c[0]; 
(void)({ const Value t280084 = p_114018; ({ const Value t280085[] = {Value(x_114016), Value(0.0), Value(function(w21160, "", 1, {}, 2))}; invoke(t280084, NM(419), SITE(187554), t280085, uint32_t(3)); }); });
(void)({ const Value t280086 = p_114018; ({ const Value t280087[] = {Value(x_114016), r_114005, Value(function(w21161, "", 1, {G21_114004, Value(x_114016), a2_114006, r_114005, c2_114002}, 2))}; invoke(t280086, NM(419), SITE(187555), t280087, uint32_t(3)); }); });
return undefined;
}
// function 177077
Value w21299(const Call& c) { (void)c;   const Value I2_114351 = c.fn->held_()[0];  Value a2_114371 = c[0]; Value b_114372 = c[1]; 
return Value(({ Value t281073 = get(element(I2_114351, a2_114371), NM(3914), SITE(188392)); (num(t281073) - num(get(element(I2_114351, b_114372), NM(3914), SITE(188393)))); }));
}
// step 177467
Value w21346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114511 = c[0]; 
if (truthy(({ const bool t281616 = !truthy(get(self, NM(430), SITE(188938))); t281616 ? Value(t281616) : ({ const Value t281615 = get(self, NM(430), SITE(188939)); !truthy(t281615) ? t281615 : Value(!truthy(get(self, NM(483), SITE(188940)))); }); }))) {
return undefined;
}
(void)(dt_114511 = Value(Jmin(0.1, num(dt_114511))));
(void)({ const Value t281617 = self; const Value t281619 = get(t281617, NM(153), SITE(188941)); const Value t281620 = add(t281619, dt_114511); set(t281617, NM(153), t281620, SITE(188942)); t281620; });
Value c2_114512 = get(self, NM(1455), SITE(188943)); Value g_114513 = (truthy(({ Value t281636; t281636 = ({ const Value t281637 = get(self, NM(362), SITE(188957)); if (t281637.none()) goto L281635; get(t281637, NM(348), SITE(188958)); }); L281635: t281636; })) ? ({ const Value t281621 = self; ({ const Value t281622[] = {get(self, NM(348), SITE(188944))}; invoke(t281621, NM(298), SITE(188945), t281622, uint32_t(1)); }); }) : ({ const Value t281634 = ({ const Value t281631 = get(self, NM(543), SITE(188946)); truthy(t281631) ? t281631 : (truthy(({ const Value t281630 = ({ Value t281628; t281628 = ({ const Value t281629 = get(self, NM(2306), SITE(188952)); if (t281629.none()) goto L281627; get(t281629, NM(348), SITE(188953)); }); L281627: t281628; }); !truthy(t281630) ? t281630 : Value(equal(get(self, NM(2540), SITE(188954)), Value(2.0))); })) ? ({ const Value t281623 = self; ({ const Value t281624[] = {({ const Value t281625 = get(self, NM(2306), SITE(188947)); ({ const Value t281626[] = {get(get(self, NM(2306), SITE(188948)), NM(153), SITE(188949))}; invoke(t281625, NM(348), SITE(188950), t281626, uint32_t(1)); }); })}; invoke(t281623, NM(298), SITE(188951), t281624, uint32_t(1)); }); }) : null); }); truthy(t281634) ? t281634 : made(SHAPE(2924), {Value(1.0), Value(({ const double t281632 = (num(get(c2_114512, NM(4), SITE(188955))) / 2.0); truthy(t281632) ? t281632 : 0.0; })), Value(({ const double t281633 = (num(get(c2_114512, NM(203), SITE(188956))) / 2.0); truthy(t281633) ? t281633 : 0.0; }))}); })); double u_114514 = (1.0 - std::exp(((-num(dt_114511)) * 7.0)));
(void)({ const Value t281638 = c2_114512; const Value t281640 = get(t281638, NM(139), SITE(188959)); const Value t281641 = add(t281640, Value((({ Value t281642 = get(g_114513, NM(139), SITE(188960)); (num(t281642) - num(get(c2_114512, NM(139), SITE(188961)))); }) * u_114514))); set(t281638, NM(139), t281641, SITE(188962)); t281641; });
(void)({ const Value t281643 = c2_114512; const Value t281645 = get(t281643, NM(7), SITE(188963)); const Value t281646 = add(t281645, Value((({ Value t281647 = get(g_114513, NM(7), SITE(188964)); (num(t281647) - num(get(c2_114512, NM(7), SITE(188965)))); }) * u_114514))); set(t281643, NM(7), t281646, SITE(188966)); t281646; });
(void)({ const Value t281648 = c2_114512; const Value t281650 = get(t281648, NM(8), SITE(188967)); const Value t281651 = add(t281650, Value((({ Value t281652 = get(g_114513, NM(8), SITE(188968)); (num(t281652) - num(get(c2_114512, NM(8), SITE(188969)))); }) * u_114514))); set(t281648, NM(8), t281651, SITE(188970)); t281651; });
if ((std::fabs(({ Value t281653 = get(c2_114512, NM(139), SITE(188971)); (num(t281653) - num(get(g_114513, NM(139), SITE(188972)))); })) < 0.004)) {
(void)({ const Value t281654 = global(NM(51), SITE(188973)); ({ const Value t281655[] = {c2_114512, made(SHAPE(2930), {get(g_114513, NM(139), SITE(188974)), get(g_114513, NM(7), SITE(188975)), get(g_114513, NM(8), SITE(188976)), Value(true)})}; invoke(t281654, NM(470), SITE(188977), t281655, uint32_t(2)); }); });
} else {
(void)({ const bool t281656 = false; set(c2_114512, NM(562), Value(t281656), SITE(188978)); t281656; });
}
if (truthy(({ const Value t281661 = get(self, NM(543), SITE(188979)); !truthy(t281661) ? t281661 : Value((({ const Value t281657 = get(self, NM(543), SITE(188980)); const Value t281659 = get(t281657, NM(78), SITE(188981)); const double t281660 = (num(t281659) - num(dt_114511)); set(t281657, NM(78), Value(t281660), SITE(188982)); t281660; }) < 0.0)); }))) {
(void)({ const Value t281662 = self; invoke(t281662, NM(694), SITE(188983), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t281668 = get(self, NM(2198), SITE(188984)); !truthy(t281668) ? t281668 : Value(({ Value t281667 = ({ const Value t281663 = get(self, NM(2198), SITE(188985)); const Value t281665 = get(t281663, NM(153), SITE(188986)); const Value t281666 = add(t281665, dt_114511); set(t281663, NM(153), t281666, SITE(188987)); t281666; }); less(t281667, get(get(self, NM(2198), SITE(188988)), NM(78), SITE(188989)), 1); })); }))) {
(void)({ const Value t281669 = null; set(self, NM(2198), t281669, SITE(188990)); t281669; });
}
Value fire4_114515 = Value(function(w21347, "fire4", 3, {self}, 2)); Value r_114516 = get(self, NM(362), SITE(188991));
(void)({ const Value t281670 = self; ({ const Value t281671[] = {dt_114511}; invoke(t281670, NM(2142), SITE(188992), t281671, uint32_t(1)); }); });
if (truthy(r_114516)) {
{
Value a2_114523 = get(r_114516, NM(578), SITE(188993));
(void)({ const Value t281672 = r_114516; const Value t281674 = get(t281672, NM(578), SITE(188994)); const Value t281675 = add(t281674, dt_114511); set(t281672, NM(578), t281675, SITE(188995)); t281675; });
if (truthy(({ const Value t281680 = ({ Value t281677; t281677 = ({ const Value t281678 = get(r_114516, NM(2377), SITE(188996)); if (t281678.none()) goto L281676; ({ const Value t281679[] = {Value(function(w21348, "", 1, {a2_114523, r_114516}, 2))}; invoke(t281678, NM(56), SITE(188997), t281679, uint32_t(1)); }); }); L281676: t281677; }); !truthy(t281680) ? t281680 : get(self, NM(483), SITE(188998)); }))) {
(void)({ const Value t281681 = global(NM(51), SITE(188999)); ({ const Value t281682[] = {c2_114512, ({ const Value t281683 = self; ({ const Value t281684[] = {get(self, NM(348), SITE(189000))}; invoke(t281683, NM(298), SITE(189001), t281684, uint32_t(1)); }); }), made(SHAPE(355), {Value(true)})}; invoke(t281681, NM(470), SITE(189002), t281682, uint32_t(3)); }); });
}
(void)({ const Value t281685[] = {r_114516, (equal(a2_114523, get(r_114516, NM(131), SITE(189003))) ? Value((num(a2_114523) - 0.01)) : a2_114523), get(r_114516, NM(578), SITE(189004))}; call(fire4_114515, undefined, t281685, uint32_t(3)); });
if (truthy(({ const Value t281688 = ({ const Value t281686 = get(r_114516, NM(1101), SITE(189005)); !truthy(t281686) ? t281686 : Value(less(a2_114523, Value((num(element(get(r_114516, NM(1101), SITE(189006)), 0.0)) - 0.6)), 0)); }); !truthy(t281688) ? t281688 : Value(({ Value t281687 = get(r_114516, NM(578), SITE(189007)); less(t281687, Value((num(element(get(r_114516, NM(1101), SITE(189008)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t281690; t281690 = ({ const Value t281691 = get(r_114516, NM(143), SITE(189009)); const Value t281692 = get(t281691, NM(1968), SITE(189010)); if (t281692.none()) goto L281689; ({ const Value t281693[] = {Value(true)}; call(t281692, t281691, t281693, uint32_t(1)); }); }); L281689: t281690; });
}
if (({ Value t281694 = get(r_114516, NM(578), SITE(189011)); less(t281694, get(r_114516, NM(543), SITE(189012)), 3); })) {
(void)({ const Value t281695 = self; invoke(t281695, NM(542), SITE(189013), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2306), SITE(189014)))) {
{
Value s3_114525 = get(self, NM(2306), SITE(189015)); Value a2_114526 = get(s3_114525, NM(153), SITE(189016));
(void)({ const Value t281696 = s3_114525; const Value t281698 = get(t281696, NM(153), SITE(189017)); const Value t281699 = add(t281698, dt_114511); set(t281696, NM(153), t281699, SITE(189018)); t281699; });
(void)({ const Value t281700[] = {s3_114525, a2_114526, get(s3_114525, NM(153), SITE(189019))}; call(fire4_114515, undefined, t281700, uint32_t(3)); });
if (({ Value t281701 = get(s3_114525, NM(153), SITE(189020)); less(t281701, get(s3_114525, NM(59), SITE(189021)), 3); })) {
{
(void)({ const Value t281702 = null; set(self, NM(2306), t281702, SITE(189022)); t281702; });
(void)({ const Value t281703 = get(self, NM(153), SITE(189023)); set(self, NM(3875), t281703, SITE(189024)); t281703; });
}
}
return undefined;
}
}
Value n3_114517 = ({ Value t281705; t281705 = ({ const Value t281706 = get(self, NM(3329), SITE(189025)); if (t281706.none()) goto L281704; element(t281706, 0.0); }); L281704: t281705; });
if (truthy(({ const Value t281712 = ({ const Value t281711 = ({ const Value t281710 = n3_114517; !truthy(t281710) ? t281710 : Value(({ double t281709 = ({ Value t281708 = get(self, NM(153), SITE(189026)); (num(t281708) - num(({ const Value t281707 = get(self, NM(2298), SITE(189027)); truthy(t281707) ? t281707 : Value(0.0); }))); }); less(Value(t281709), get(n3_114517, NM(54), SITE(189028)), 1); })); }); !truthy(t281711) ? t281711 : Value(!truthy(get(self, NM(543), SITE(189029)))); }); !truthy(t281712) ? t281712 : Value(!truthy(get(self, NM(2198), SITE(189030)))); }))) {
{
(void)({ const Value t281713 = get(self, NM(3329), SITE(189031)); invoke(t281713, NM(272), SITE(189032), nullptr, uint32_t(0)); });
(void)({ const Value t281717 = ({ Obj* t281714 = object(2); copyInto(t281714, ({ const Value t281715[] = {get(n3_114517, NM(50), SITE(189033)), ({ const Value t281716 = self; invoke(t281716, NM(2164), SITE(189034), nullptr, uint32_t(0)); })}; call(G.story2_6034, undefined, t281715, uint32_t(2)); })); t281714->put(NM(153), Value(0.0)); Value{t281714}; }); set(self, NM(2306), t281717, SITE(189035)); t281717; });
if (truthy(get(get(self, NM(2306), SITE(189036)), NM(1084), SITE(189037)))) {
{
(void)({ Value t281720 = get(self, NM(2795), SITE(189040)); ({ const Value t281719 = add(({ const Value t281718 = get(get(self, NM(2795), SITE(189038)), NM(4295), SITE(189039)); truthy(t281718) ? t281718 : Value(0.0); }), Value(1.0)); set(t281720, NM(4295), t281719, SITE(189041)); t281719; }); });
({ const Value t281721 = get(self, NM(660), SITE(189042)); const Value t281723 = get(t281721, NM(1950), SITE(189043)); const double t281724 = (num(t281723) + 1.0); set(t281721, NM(1950), Value(t281724), SITE(189044)); t281724; });
(void)({ const Value t281725 = null; set(get(self, NM(4140), SITE(189045)), NM(138), t281725, SITE(189046)); t281725; });
(void)({ const Value t281726 = self; invoke(t281726, NM(35), SITE(189047), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_114518 = get(self, NM(200), SITE(189048));
if (truthy(({ const Value t281729 = ({ const Value t281728 = ({ const Value t281727 = s2_114518; !truthy(t281727) ? t281727 : Value(equal(get(self, NM(430), SITE(189049)), TX(3121))); }); !truthy(t281728) ? t281728 : Value(!truthy(get(self, NM(2306), SITE(189050)))); }); !truthy(t281729) ? t281729 : Value(!truthy(get(self, NM(543), SITE(189051)))); }))) {
{
Value on13_114527 = ({ const Value t281730[] = {get(self, NM(153), SITE(189052)), s2_114518}; call(G.pumping_5751, undefined, t281730, uint32_t(2)); });
if (truthy(({ const Value t281732 = ({ const Value t281731 = on13_114527; !truthy(t281731) ? t281731 : Value(!truthy(get(self, NM(1054), SITE(189053)))); }); !truthy(t281732) ? t281732 : Value(!truthy(get(self, NM(4294), SITE(189054)))); }))) {
{
(void)({ const Value t281733 = get(self, NM(153), SITE(189055)); set(self, NM(2213), t281733, SITE(189056)); t281733; });
(void)({ const double t281734 = 1.0; set(self, NM(4294), Value(t281734), SITE(189057)); t281734; });
if (!truthy(get(self, NM(2198), SITE(189058)))) {
{
Value l_114528 = ({ Value t281737 = ({ const Value t281736 = get(self, NM(2795), SITE(189061)); Value t281735 = get(t281736, NM(2198), SITE(189059)); if (!truthy(t281735)) { t281735 = Value(object()); set(t281736, NM(2198), t281735, SITE(189060)); } t281735; }); f6470(t281737, TX(3121), TX(1308), get(get(self, NM(188), SITE(189062)), NM(146), SITE(189063)), undefined); });
if (truthy(l_114528)) {
(void)({ const Value t281738 = self; ({ const Value t281739[] = {TX(3121), l_114528, Value(0.9)}; invoke(t281738, NM(4262), SITE(189064), t281739, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t281740 = on13_114527; set(self, NM(1054), t281740, SITE(189065)); t281740; });
}
}
return undefined;
}
// function 177604
Value w21370(const Call& c) { (void)c;   Box* X_114561 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_114562 = c.fn->held_()[1];  Value q2_114565 = c[0]; 
double dx_114566 = ({ double t281926 = ({ Value t281923 = get(q2_114565, NM(7), SITE(189248)); (num(t281923) - num(X_114561->v)); }); Jmax(Jmax(t281926, 0.0), ({ double t281925 = ({ Value t281924 = X_114561->v; (num(t281924) - num(get(q2_114565, NM(7), SITE(189249)))); }); (t281925 - num(get(q2_114565, NM(4), SITE(189250)))); })); }); double dy_114567 = ({ double t281928 = (num(get(q2_114565, NM(8), SITE(189251))) - num(Y_114562)); Jmax(Jmax(t281928, 0.0), ({ double t281927 = (num(Y_114562) - num(get(q2_114565, NM(8), SITE(189252)))); (t281927 - num(get(q2_114565, NM(203), SITE(189253)))); })); });
return listed({Value(((Jhypot(dx_114566, dy_114567) * 40.0) + std::sqrt(({ Value t281929 = get(q2_114565, NM(4), SITE(189254)); (num(t281929) * num(get(q2_114565, NM(203), SITE(189255)))); })))), q2_114565, Value(Jhypot(dx_114566, dy_114567))});
}
// person 177881
Value w21414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114735 = c[0]; Value m3_114736 = c[1]; Value s2_114737 = c[2]; 
Value V5_114738 = get(self, NM(570), SITE(189825)); double y_114739 = ({ double t282504 = ({ Value t282502 = get(V5_114738, NM(8), SITE(189826)); (num(t282502) - ({ Value t282501 = ({ const Value t282500 = get(m3_114736, NM(8), SITE(189827)); truthy(t282500) ? t282500 : Value(0.0); }); (num(t282501) * num(get(V5_114738, NM(164), SITE(189828)))); })); }); (t282504 - (truthy(get(m3_114736, NM(139), SITE(189831))) ? ({ double t282503 = (equal(get(self, NM(430), SITE(189829)), TX(3123)) ? 0.13 : 0.2); (t282503 * num(get(V5_114738, NM(164), SITE(189830)))); }) : 0.0)); }); Value a2_114740 = ({ const Value t282505 = V5_114738; ({ const Value t282506[] = {get(m3_114736, NM(7), SITE(189832))}; invoke(t282505, NM(114), SITE(189833), t282506, uint32_t(1)); }); }); Value L5_114741 = ({ const Value t282509 = ({ Value t282508 = G.LOOKS5_6025; element(t282508, ({ const Value t282507 = get(m3_114736, NM(122), SITE(189834)); truthy(t282507) ? t282507 : get(m3_114736, NM(731), SITE(189835)); })); }); truthy(t282509) ? t282509 : get(G.LOOKS5_6025, NM(1081), SITE(189836)); });
(void)({ double t282510 = (0.3 * num(get(V5_114738, NM(164), SITE(189837)))); double t282511 = Jmax(2.0, (0.055 * num(get(V5_114738, NM(164), SITE(189838))))); f1914(x_114735, a2_114740, Value(y_114739), Value(t282510), Value(t282511), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_114742 = ({ Obj* t282512 = object(4); copyInto(t282512, L5_114741); copyInto(t282512, m3_114736); t282512->put(NM(164), ({ const Value t282513 = get(L5_114741, NM(164), SITE(189839)); truthy(t282513) ? t282513 : Value(1.0); })); t282512->put(NM(154), get(self, NM(153), SITE(189840))); Value{t282512}; });
if (truthy(({ const bool t282516 = ({ Value t282514 = get(o_114742, NM(142), SITE(189841)); !equal(t282514, ({ 0.0; undefined; })); }); !t282516 ? Value(t282516) : ({ const Value t282515 = get(o_114742, NM(58), SITE(189842)); truthy(t282515) ? t282515 : get(o_114742, NM(832), SITE(189843)); }); }))) {
(void)({ const double t282517 = 1.0; set(o_114742, NM(710), Value(t282517), SITE(189844)); t282517; });
}
(void)eraseName(o_114742, NM(7));
(void)eraseName(o_114742, NM(8));
(void)f815(x_114735, a2_114740, Value(y_114739), get(V5_114738, NM(164), SITE(189845)), o_114742);
if (truthy(({ const Value t282523 = ({ const Value t282521 = ({ Value t282519; t282519 = ({ const Value t282520 = get(self, NM(2306), SITE(189846)); if (t282520.none()) goto L282518; get(t282520, NM(2128), SITE(189847)); }); L282518: t282519; }); !truthy(t282521) ? t282521 : Value(equal(get(m3_114736, NM(58), SITE(189848)), TX(60))); }); !truthy(t282523) ? t282523 : Value((({ Value t282522 = get(V5_114738, NM(164), SITE(189849)); (num(t282522) * num(get(G.Pen2_1887, NM(139), SITE(189850)))); }) > 30.0)); }))) {
{
Value d_114743 = ({ const Value t282524 = get(m3_114736, NM(145), SITE(189851)); truthy(t282524) ? t282524 : Value(1.0); });
(void)({ const Value t282526 = ({ const Value t282525[] = {x_114735, get(V5_114738, NM(164), SITE(189852))}; construct(G.Pen2_1887, t282525, uint32_t(2)); }); ({ const Value t282527[] = {add(a2_114740, Value(({ double t282528 = (num(d_114743) * 0.33); (t282528 * num(get(V5_114738, NM(164), SITE(189853)))); }))), Value((y_114739 - ({ double t282530 = (({ Value t282529 = get(m3_114736, NM(142), SITE(189854)); equal(t282529, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t282530 * num(get(V5_114738, NM(164), SITE(189855)))); }))), Value(function(w21415, "", 1, {self}, 2))}; invoke(t282526, NM(54), SITE(189856), t282527, uint32_t(3)); }); });
}
}
return undefined;
}
// loose2 177980
Value w21434(const Call& c) { (void)c;     Value c2_114803 = c[0]; 
return ({ const Value t282654 = ({ Value t282650; t282650 = lengthOf(({ const Value t282652 = ({ const Value t282651 = c2_114803; if (t282651.none()) goto L282649; get(t282651, NM(2090), SITE(189971)); }); if (t282652.none()) goto L282649; ({ const Value t282653[] = {Value(function(w21435, "", 1, {}, 2))}; invoke(t282652, NM(53), SITE(189972), t282653, uint32_t(1)); }); }), SITE(189973)); L282649: t282650; }); truthy(t282654) ? t282654 : Value(0.0); });
}
// label 178105
Value w21475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_114887 = !!truthy(get(get(self, NM(388), SITE(190249)), NM(362), SITE(190250)));
(void)({ const Value t282950 = get(get(self, NM(113), SITE(190251)), NM(18), SITE(190252)); ({ const Value t282951[] = {TX(17324), Value(run9_114887)}; invoke(t282950, NM(19), SITE(190253), t282951, uint32_t(2)); }); });
(void)({ const Value t282952 = get(self, NM(4311), SITE(190254)); ({ const Value t282953[] = {TX(51), (run9_114887 ? TX(17325) : glue({({ const Value t282955 = ({ Value t282954 = G.ROOM13_6067; element(t282954, get(get(self, NM(388), SITE(190255)), NM(430), SITE(190256))); }); truthy(t282955) ? t282955 : TX(17326); }), TX(17327)}))}; invoke(t282952, NM(81), SITE(190257), t282953, uint32_t(2)); }); });
return undefined;
}
// dataOf 178453
Value w21533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115026 = c[0]; Value l_115027 = c[1]; Value coat3_115028 = c[2]; 
return made(SHAPE(2957), {get(l_115027, NM(50), SITE(190479)), get(get(l_115027, NM(1099), SITE(190480)), NM(141), SITE(190481)), ({ const Value t283197[] = {get(l_115027, NM(1099), SITE(190482))}; call(coat3_115028, undefined, t283197, uint32_t(1)); }), ({ const Value t283198[] = {get(l_115027, NM(131), SITE(190483))}; call(G.sellerOf_5620, undefined, t283198, uint32_t(1)); }), ({ const Value t283199[] = {get(l_115027, NM(1099), SITE(190484))}; call(G.marks4_6084, undefined, t283199, uint32_t(1)); }), get(s2_115026, NM(2079), SITE(190485)), ({ double t283200 = ((num(get(s2_115026, NM(438), SITE(190486))) - 1.0) * 20.0); add(Value(t283200), get(s2_115026, NM(2079), SITE(190487))); })});
}
// turning 179911
Value w21730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_115715 = get(self, NM(153), SITE(191775));
return ({ const bool t285115 = (equal(get(self, NM(132), SITE(191776)), TX(3308)) && !truthy(get(self, NM(362), SITE(191777)))); !t285115 ? Value(t285115) : ({ const Value t285114 = ({ const Value t285112 = G.TRY2_6161; ({ const Value t285113[] = {Value(function(w21731, "", 1, {t_115715}, 2))}; invoke(t285112, NM(56), SITE(191778), t285113, uint32_t(1)); }); }); truthy(t285114) ? t285114 : Value(less(t_115715, Value(G.START5_6162), 3)); }); });
}
// at18 179968
Value f21736(Value s2_115752, Value fx2_115753, Value fy2_115754, double X_115755, double Y_115756) { 
return made(SHAPE(2981), {s2_115752, Value((X_115755 - (num(fx2_115753) * num(s2_115752)))), Value((Y_115756 - (num(fy2_115754) * num(s2_115752))))});
}
// heap5 180458
Value w21785(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_116066 = c.fn->held_()[0];  Value s2_116085 = c[0]; Value m3_116086 = c[1]; 
const Value t286028 = listOf(({ const Value t286026 = self; ({ const Value t286027[] = {s2_116085}; invoke(t286026, NM(1768), SITE(192601), t286027, uint32_t(1)); }); })); Value X_116087 = element(t286028, 0.0); Value Y_116088 = element(t286028, 1.0);
(void)({ Value t286030 = get(self, NM(7), SITE(192602)); Value t286031 = add(X_116087, Value(2.0)); Value t286032 = add(Y_116088, Value(3.0)); double t286033 = (0.1 * num(get(L5_116066, NM(164), SITE(192603)))); double t286034 = ({ double t286029 = (0.05 * num(get(L5_116066, NM(164), SITE(192604)))); (t286029 * G.F6_6195); }); Value t286035 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1914(t286030, t286031, t286032, Value(t286033), Value(t286034), t286035, Value((0.5 * Jmin(1.0, (num(m3_116086) / 4.0))))); });
{ Box* i_116089 = box(Value(0.0));
for (bool t286036 = false;; t286036 = true) { if (t286036) { i_116089 = box(i_116089->v); (i_116089->v = Value((num(i_116089->v) + 1.0)));
 } if (!less(i_116089->v, m3_116086, 0)) break;
{
const Value t286038 = listOf(f21784(num(({ double t286037 = (num(s2_116085) * 10.0); add(Value(t286037), i_116089->v); })))); Value r_116090 = element(t286038, 0.0); Value u_116091 = element(t286038, 1.0); Value v_116092 = element(t286038, 2.0);
if (truthy(({ const bool t286040 = ({ Value t286039 = i_116089->v; less(t286039, Value((num(m3_116086) - 1.0)), 0); }); !t286040 ? Value(t286040) : Value(Jmod(num(i_116089->v), 2.0)); }))) {
continue;
}
(void)({ const Value t286041 = self; ({ const Value t286042[] = {listed({X_116087, Y_116088}), Value((num(i_116089->v) * 0.0011)), Value(function(w21786, "", 1, {u_116091, v_116092, Value(reinterpret_cast<uint64_t>(i_116089), 0), m3_116086, r_116090, self}, 2))}; invoke(t286041, NM(1265), SITE(192605), t286042, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180732
Value w21834(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_116221 = c.fn->held_()[0];   
return Value((num(till2_116221) - num(get(self, NM(153), SITE(192782)))));
}
// reach 180790
Value w21841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116257 = c[0]; Value a2_116258 = c[1]; 
const Value t286350 = listOf(({ const Value t286349 = ({ Value t286348 = G.SLEEVE_6232; element(t286348, get(a2_116258, NM(731), SITE(192830))); }); truthy(t286349) ? t286349 : G.YOU_6233; })); Value cloth4_116259 = element(t286350, 0.0); Value cuff2_116260 = element(t286350, 1.0); Value skin4_116261 = (equal(get(a2_116258, NM(731), SITE(192831)), TX(3845)) ? TX(7064) : TX(4414)); bool oil3_116262 = equal(cloth4_116259, TX(17705));
if (equal(get(a2_116258, NM(539), SITE(192832)), TX(81))) {
(void)({ const Value t286351 = self; ({ const Value t286352[] = {p_116257, Value((num(get(a2_116258, NM(7), SITE(192833))) - 0.03)), Value((num(get(a2_116258, NM(8), SITE(192834))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t286351, NM(169), SITE(192835), t286352, uint32_t(5)); }); });
}
if (equal(get(a2_116258, NM(539), SITE(192836)), TX(2158))) {
(void)({ const Value t286353 = self; ({ const Value t286354[] = {p_116257, Value((num(get(a2_116258, NM(7), SITE(192837))) - 0.03)), Value((num(get(a2_116258, NM(8), SITE(192838))) - 0.06))}; invoke(t286353, NM(1109), SITE(192839), t286354, uint32_t(3)); }); });
}
if (equal(get(a2_116258, NM(539), SITE(192840)), TX(4891))) {
{
(void)({ const Value t286355 = p_116257; ({ const Value t286356[] = {Value((num(get(a2_116258, NM(7), SITE(192841))) - 0.004)), Value((num(get(a2_116258, NM(8), SITE(192842))) - 0.008)), Value(0.0125), TX(4552)}; invoke(t286355, NM(143), SITE(192843), t286356, uint32_t(4)); }); });
(void)({ const Value t286357 = p_116257; ({ const Value t286358[] = {Value((num(get(a2_116258, NM(7), SITE(192844))) - 0.004)), Value((num(get(a2_116258, NM(8), SITE(192845))) - 0.008)), Value(0.0085), Value(0.0), TX(17716), Value(0.0014)}; invoke(t286357, NM(143), SITE(192846), t286358, uint32_t(6)); }); });
}
}
(void)({ const Value t286359 = p_116257; ({ const Value t286360[] = {get(a2_116258, NM(7), SITE(192847)), get(a2_116258, NM(8), SITE(192848)), Value(function(w21842, "", 1, {skin4_116261, Value(oil3_116262), cloth4_116259, cuff2_116260, a2_116258}, 2)), Value(0.3)}; invoke(t286359, NM(419), SITE(192849), t286360, uint32_t(4)); }); });
return undefined;
}
// function 180979
Value w21874(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_116361 = num(c.fn->held_()[0]); const double W9_116360 = num(c.fn->held_()[1]); const double r_116362 = num(c.fn->held_()[2]); const Value q2_116352 = c.fn->held_()[3]; const Value tip2_116359 = c.fn->held_()[4]; const Value arm3_116353 = c.fn->held_()[5];  Value p5_116368 = c[0]; 
(void)({ const Value t286701 = p5_116368; ({ const Value t286702[] = {Value(0.0), Value(H6_116361), Value(W9_116360), Value(r_116362), TX(17772), G.INK19_6216, Value(0.002)}; invoke(t286701, NM(247), SITE(193080), t286702, uint32_t(7)); }); });
double n3_116369 = Jmin(20.0, std::ceil((num(get(q2_116352, NM(1521), SITE(193081))) / 250.0)));
if (less(tip2_116359, Value(0.5), 0)) {
{
(void)({ const Value t286703 = get(p5_116368, NM(7), SITE(193082)); invoke(t286703, NM(35), SITE(193083), nullptr, uint32_t(0)); });
(void)({ const Value t286704 = get(p5_116368, NM(7), SITE(193084)); invoke(t286704, NM(180), SITE(193085), nullptr, uint32_t(0)); });
(void)({ const Value t286705 = get(p5_116368, NM(7), SITE(193086)); ({ const Value t286706[] = {Value((-0.2)), Value((H6_116361 - 0.004)), Value(0.4), Value(0.4)}; invoke(t286705, NM(245), SITE(193087), t286706, uint32_t(4)); }); });
(void)({ const Value t286707 = get(p5_116368, NM(7), SITE(193088)); ({ const Value t286708[] = {Value(0.0), Value(H6_116361), Value((W9_116360 - 0.003)), Value((r_116362 - 0.002)), Value(0.0), Value(0.0), G.TAU84_6215}; invoke(t286707, NM(181), SITE(193089), t286708, uint32_t(7)); }); });
(void)({ const Value t286709 = get(p5_116368, NM(7), SITE(193090)); invoke(t286709, NM(317), SITE(193091), nullptr, uint32_t(0)); });
{ Box* i_116371 = box(Value(0.0));
for (bool t286710 = false;; t286710 = true) { if (t286710) { i_116371 = box(i_116371->v); (i_116371->v = Value((num(i_116371->v) + 1.0)));
 } if (!less(i_116371->v, Value(n3_116369), 0)) break;
(void)({ const Value t286711 = p5_116368; ({ const Value t286712[] = {Value(((num(({ const Value t286713[] = {Value(11.0), i_116371->v}; call(G.hash_264, undefined, t286713, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t286715 = ((H6_116361 + 0.016) + (0.03 * num(({ const Value t286714[] = {Value(12.0), i_116371->v}; call(G.hash_264, undefined, t286714, uint32_t(2)); })))); (t286715 + (0.0016 * num(i_116371->v))); })), Value(function(w21875, "", 1, {Value(reinterpret_cast<uint64_t>(i_116371), 0), self}, 2)), Value(((num(({ const Value t286716[] = {Value(13.0), i_116371->v}; call(G.hash_264, undefined, t286716, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t286711, NM(419), SITE(193092), t286712, uint32_t(4)); }); });
} }
if (truthy(arm3_116353)) {
(void)({ const Value t286717 = self; ({ const Value t286718[] = {p5_116368, arm3_116353, Value((-G.TIN6_6225))}; invoke(t286717, NM(1554), SITE(193093), t286718, uint32_t(3)); }); });
}
(void)({ const Value t286719 = get(p5_116368, NM(7), SITE(193094)); invoke(t286719, NM(40), SITE(193095), nullptr, uint32_t(0)); });
}
}
Value g_116370 = ({ const Value t286720 = p5_116368; ({ const Value t286721[] = {Value((-W9_116360)), Value(0.0), Value(W9_116360), Value(0.0), listed({Value(0.0), TX(17773)}), listed({Value(0.28), TX(17774)}), listed({Value(0.5), TX(17775)}), listed({Value(1.0), TX(17776)})}; invoke(t286720, NM(266), SITE(193096), t286721, uint32_t(8)); }); });
(void)({ const Value t286722 = get(p5_116368, NM(7), SITE(193097)); invoke(t286722, NM(180), SITE(193098), nullptr, uint32_t(0)); });
(void)({ const Value t286723 = get(p5_116368, NM(7), SITE(193099)); ({ const Value t286724[] = {Value((-W9_116360)), Value(H6_116361)}; invoke(t286723, NM(187), SITE(193100), t286724, uint32_t(2)); }); });
(void)({ const Value t286725 = get(p5_116368, NM(7), SITE(193101)); ({ const Value t286726[] = {Value(0.0), Value(H6_116361), Value(W9_116360), Value(r_116362), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t286725, NM(181), SITE(193102), t286726, uint32_t(8)); }); });
(void)({ const Value t286727 = get(p5_116368, NM(7), SITE(193103)); ({ const Value t286728[] = {Value(W9_116360), Value(0.008)}; invoke(t286727, NM(186), SITE(193104), t286728, uint32_t(2)); }); });
(void)({ const Value t286729 = get(p5_116368, NM(7), SITE(193105)); ({ const Value t286730[] = {Value(0.0), Value(0.008), Value(W9_116360), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t286729, NM(181), SITE(193106), t286730, uint32_t(8)); }); });
(void)({ const Value t286731 = get(p5_116368, NM(7), SITE(193107)); invoke(t286731, NM(185), SITE(193108), nullptr, uint32_t(0)); });
(void)({ const Value t286732 = g_116370; set(get(p5_116368, NM(7), SITE(193109)), NM(27), t286732, SITE(193110)); t286732; });
(void)({ const Value t286733 = get(p5_116368, NM(7), SITE(193111)); invoke(t286733, NM(182), SITE(193112), nullptr, uint32_t(0)); });
(void)({ const Value t286734 = p5_116368; ({ const Value t286735[] = {Value(1.0), Value(0.002)}; invoke(t286734, NM(269), SITE(193113), t286735, uint32_t(2)); }); });
for (Walk t286736(listed({Value(0.016), Value((H6_116361 - 0.02))})); t286736.next();) { Value y_116373 = t286736.now();
(void)({ const Value t286737 = p5_116368; ({ const Value t286738[] = {listed({listed({Value(((-W9_116360) + 0.002)), y_116373}), listed({Value(((-W9_116360) * 0.5)), Value((num(y_116373) - 0.008))}), listed({Value(0.0), Value((num(y_116373) - 0.011))}), listed({Value((W9_116360 * 0.5)), Value((num(y_116373) - 0.008))}), listed({Value((W9_116360 - 0.002)), y_116373})}), TX(4126), Value(0.0032)}; invoke(t286737, NM(204), SITE(193114), t286738, uint32_t(3)); }); });
}
(void)({ const Value t286739 = p5_116368; ({ const Value t286740[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4272), G.INK19_6216, Value(0.0013)}; invoke(t286739, NM(254), SITE(193115), t286740, uint32_t(4)); }); });
(void)({ const Value t286741[] = {p5_116368, TX(4360), Value((-0.05)), Value(0.048), Value(0.0162), TX(17689), Value(0.0024)}; call(G.hand3_6211, undefined, t286741, uint32_t(7)); });
(void)({ const Value t286742 = get(p5_116368, NM(7), SITE(193116)); invoke(t286742, NM(180), SITE(193117), nullptr, uint32_t(0)); });
(void)({ const Value t286743 = get(p5_116368, NM(7), SITE(193118)); ({ const Value t286744[] = {Value(0.0), Value(H6_116361), Value(W9_116360), Value(r_116362), Value(0.0), Value(M_PI), G.TAU84_6215, Value(false)}; invoke(t286743, NM(181), SITE(193119), t286744, uint32_t(8)); }); });
(void)({ const Value t286745 = TX(17777); set(get(p5_116368, NM(7), SITE(193120)), NM(179), t286745, SITE(193121)); t286745; });
(void)({ const double t286746 = 0.003; set(get(p5_116368, NM(7), SITE(193122)), NM(183), Value(t286746), SITE(193123)); t286746; });
(void)({ const Value t286747 = get(p5_116368, NM(7), SITE(193124)); invoke(t286747, NM(184), SITE(193125), nullptr, uint32_t(0)); });
if (less(tip2_116359, Value(0.5), 3)) {
{
(void)({ const Value t286748 = p5_116368; ({ const Value t286749[] = {Value(0.0), Value(H6_116361), Value(W9_116360), Value(r_116362), TX(17778), G.INK19_6216, Value(0.002)}; invoke(t286748, NM(247), SITE(193126), t286749, uint32_t(7)); }); });
(void)({ const Value t286750 = p5_116368; ({ const Value t286751[] = {Value(0.0), Value(H6_116361), Value((W9_116360 * 0.99)), Value(0.0), Value(0.0), G.INK19_6216, Value(0.001)}; invoke(t286750, NM(196), SITE(193127), t286751, uint32_t(7)); }); });
}
}
return undefined;
}
// live 182090
Value w22025(const Call& c) { Globals& G = *now_; (void)c;     Value p_116968 = c[0]; Value t_116969 = c[1]; 
Value c2_116970 = made(SHAPE(1169), {Value(19.0), Value(1.0)}); double a2_116971 = 5.4; double n3_116972 = (a2_116971 + (num(({ const Value t288153[] = {c2_116970}; call(G.long3_6275, undefined, t288153, uint32_t(1)); })) / 2.0));
Value b_116973 = listed({Value((n3_116972 - 1.02)), Value(0.98)}); double u_116974 = 1.02;
(void)({ const Value t288154[] = {p_116968, c2_116970, Value(a2_116971)}; call(G.auto_6277, undefined, t288154, uint32_t(3)); });
(void)({ const Value t288155 = p_116968; ({ const Value t288156[] = {listed({listed({element(b_116973, 0.0), Value((num(element(b_116973, 1.0)) - 0.04))}), listed({Value((n3_116972 - 0.12)), Value(0.72)}), listed({Value((n3_116972 - 0.16)), Value(0.62)}), listed({add(element(b_116973, 0.0), Value(0.04)), Value(0.86)})}), TX(5733), Value(0.0)}; invoke(t288155, NM(254), SITE(193837), t288156, uint32_t(3)); }); });
(void)({ const Value t288157 = p_116968; ({ const Value t288158[] = {listed({listed({element(b_116973, 0.0), element(b_116973, 1.0)}), listed({add(element(b_116973, 0.0), Value((std::cos(u_116974) * 0.95))), add(element(b_116973, 1.0), Value((std::sin(u_116974) * 0.95)))}), listed({add(add(element(b_116973, 0.0), Value((std::cos(u_116974) * 0.95))), Value(0.05)), Value((num(add(element(b_116973, 1.0), Value((std::sin(u_116974) * 0.95)))) - 0.03))}), listed({add(element(b_116973, 0.0), Value(0.06)), Value((num(element(b_116973, 1.0)) - 0.02))})}), TX(1744)}; invoke(t288157, NM(254), SITE(193838), t288158, uint32_t(2)); }); });
(void)({ const Value t288159 = p_116968; ({ const Value t288160[] = {listed({listed({Value((n3_116972 - 0.3)), Value(0.74)}), listed({add(element(b_116973, 0.0), Value((std::cos(u_116974) * 0.8))), add(element(b_116973, 1.0), Value((std::sin(u_116974) * 0.8)))})}), TX(1747), Value(0.02)}; invoke(t288159, NM(204), SITE(193839), t288160, uint32_t(3)); }); });
(void)({ const Value t288161[] = {p_116968, t_116969, Value((n3_116972 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6280, undefined, t288161, uint32_t(11)); });
(void)({ const Value t288162[] = {p_116968, Value((n3_116972 + 0.52)), TX(4694), made(SHAPE(3006), {t_116969, Value((-1.0)), (less(t_116969, Value(2.4), 0) ? TX(1467) : (less(t_116969, Value(5.0), 0) ? TX(1346) : TX(1141)))})}; call(G.man2_6273, undefined, t288162, uint32_t(4)); });
(void)({ const Value t288163[] = {p_116968, Value(0.95), TX(3117), made(SHAPE(3011), {t_116969, (less(t_116969, Value(4.0), 0) ? TX(70) : TX(4634)), (less(t_116969, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1565), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6273, undefined, t288163, uint32_t(4)); });
return undefined;
}
// phorn 182102
Value w22026(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116975 = c[0]; 
return (truthy(get(q2_116975, NM(2268), SITE(193840))) ? made(SHAPE(3004), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(7152), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1292), Value((-13.0)), Value(0.5)})}), Value(function(w22027, "back", 1, {}, 2)), Value(function(w22028, "live", 2, {}, 2))}) : made(SHAPE(3007), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_6290, listed({listed({Value(0.4), TX(14538), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14539), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14540), Value((-7.0)), Value(0.6)})}), Value(function(w22030, "back", 3, {}, 2)), Value(function(w22031, "live", 2, {}, 2))}));
}
// hand5 183496
Value w22230(const Call& c) { (void)c;     Value p_117605 = c[0]; Value s2_117606 = c[1]; Value a2_117607 = c[2]; Value b_117608 = c[3]; Value size2_117609 = c[4]; Value t289776 = c[5]; if (t289776.undef()) t289776 = TX(18186); Value c2_117610 = t289776; Value t289777 = c[6]; if (t289777.undef()) t289777 = Value(0.0); Value rot_117611 = t289777; 
return ({ const Value t289778 = p_117605; ({ const Value t289779[] = {a2_117607, b_117608, Value(function(w22231, "", 1, {size2_117609, c2_117610, s2_117606}, 2)), rot_117611}; invoke(t289778, NM(419), SITE(194598), t289779, uint32_t(4)); }); });
}
// live 183764
Value w22281(const Call& c) { (void)c;     Value p_117713 = c[0]; Value t_117714 = c[1]; Value q2_117715 = c[2]; 
(void)({ const Value t290173 = q2_117715; ({ const Value t290174[] = {p_117713, t_117714, TX(3014), Value(1.75), made(SHAPE(623), {TX(69)})}; invoke(t290173, NM(2149), SITE(194764), t290174, uint32_t(5)); }); });
(void)({ const Value t290175 = q2_117715; ({ const Value t290176[] = {p_117713, t_117714, TX(3123), Value(3.35), made(SHAPE(1442), {Value((-1.0)), TX(1300)})}; invoke(t290175, NM(2149), SITE(194765), t290176, uint32_t(5)); }); });
return undefined;
}
// function 183824
Value w22291(const Call& c) { (void)c;     Value p2_117735 = c[0]; 
(void)({ const Value t290266 = p2_117735; ({ const Value t290267[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18145)}; invoke(t290266, NM(247), SITE(194799), t290267, uint32_t(5)); }); });
(void)({ const Value t290268 = p2_117735; ({ const Value t290269[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18145), Value(0.022)}; invoke(t290268, NM(285), SITE(194800), t290269, uint32_t(3)); }); });
(void)({ const Value t290270 = p2_117735; ({ const Value t290271[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18145), Value(0.018)}; invoke(t290270, NM(196), SITE(194801), t290271, uint32_t(7)); }); });
return undefined;
}
// live 183937
Value w22311(const Call& c) { Globals& G = *now_; (void)c;     Value p_117783 = c[0]; Value t_117784 = c[1]; Value q2_117785 = c[2]; 
Value s2_117786 = ({ const Value t290411 = q2_117785; ({ const Value t290412[] = {TX(675)}; invoke(t290411, NM(2481), SITE(194858), t290412, uint32_t(1)); }); }); double a2_117787 = (less(s2_117786, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t290413[] = {(truthy(({ const Value t290414 = get(q2_117785, NM(562), SITE(194859)); truthy(t290414) ? t290414 : get(q2_117785, NM(1794), SITE(194860)); })) ? Value(9.0) : t_117784), Value(0.2), Value(1.8)}; call(G.st5_6220, undefined, t290413, uint32_t(3)); }))))) : (truthy(get(q2_117785, NM(562), SITE(194861))) ? 5.4 : (3.1 + ((2.6 * num(s2_117786)) * num(s2_117786)))));
if (less(s2_117786, Value(0.0), 3)) {
(void)({ const Value t290415 = p_117783; ({ const Value t290416[] = {Value(4.42), Value(0.99), Value(0.05), TX(18310), Value(0.0)}; invoke(t290415, NM(143), SITE(194862), t290416, uint32_t(5)); }); });
}
if ((a2_117787 < 9.0)) {
{
(void)({ const Value t290417[] = {p_117783, made(SHAPE(1169), {Value(14.0), Value(1.0)}), Value(a2_117787), Value(1.0), made(SHAPE(3067), {Value(1.0), Value((a2_117787 * 3.0)), Value(false)})}; call(G.auto_6277, undefined, t290417, uint32_t(5)); });
(void)({ const Value t290418 = q2_117785; ({ const Value t290419[] = {p_117783, t_117784, TX(3197), Value((a2_117787 - 0.2)), made(SHAPE(3068), {Value(1.0), Value(1.0), (less(s2_117786, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1224), Value(0.0), made(SHAPE(1602), {Value(0.47), Value((less(s2_117786, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t290418, NM(2149), SITE(194863), t290419, uint32_t(6)); }); });
(void)({ const Value t290420 = p_117783; ({ const Value t290421[] = {Value((a2_117787 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t290420, NM(240), SITE(194864), t290421, uint32_t(6)); }); });
}
}
return undefined;
}
// function 184031
Value w22329(const Call& c) { (void)c;     Value p2_117827 = c[0]; 
(void)({ const Value t290544 = p2_117827; ({ const Value t290545[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17412)}; invoke(t290544, NM(158), SITE(194910), t290545, uint32_t(5)); }); });
(void)({ const Value t290546 = p2_117827; ({ const Value t290547[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17412)}; invoke(t290546, NM(158), SITE(194911), t290547, uint32_t(5)); }); });
return undefined;
}
// function 184647
Value w22435(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118151 = c[0]; 
(void)({ const Value t291395 = p2_118151; ({ const Value t291396[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17726), G.INK22_6318, Value(0.004)}; invoke(t291395, NM(247), SITE(195302), t291396, uint32_t(7)); }); });
(void)({ const Value t291397 = p2_118151; ({ const Value t291398[] = {TX(18476), TX(17726), G.INK22_6318, Value(0.004)}; invoke(t291397, NM(248), SITE(195303), t291398, uint32_t(4)); }); });
(void)({ const Value t291399 = p2_118151; ({ const Value t291400[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3997), Value(0.0)}; invoke(t291399, NM(158), SITE(195304), t291400, uint32_t(6)); }); });
return undefined;
}
// bertdusk 185169
Value w22546(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118495 = c[0]; 
return ({ const Value t292205[] = {Value(1.8), Value(0.0), Value(function(w22547, "", 3, {}, 2)), made(SHAPE(3102), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4862), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w22549, "live", 3, {}, 2)), Value(function(w22551, "over", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292205, uint32_t(4)); });
}
// function 185218
Value w22562(const Call& c) { Globals& G = *now_; (void)c;     Value p_118537 = c[0]; Value w_118538 = c[1]; Value h4_118539 = c[2]; Value q3_118540 = c[3]; 
if (truthy(({ const Value t292286 = q3_118540; ({ const Value t292287[] = {TX(15852), TX(18601)}; invoke(t292286, NM(4335), SITE(195728), t292287, uint32_t(2)); }); }))) {
{
(void)({ const Value t292288 = p_118537; ({ const Value t292289[] = {Value((-0.1)), Value((-0.1)), add(w_118538, Value(0.2)), add(h4_118539, Value(0.2)), TX(18602), Value(0.0)}; invoke(t292288, NM(158), SITE(195729), t292289, uint32_t(6)); }); });
{ double y_118541 = ((num(h4_118539) * 0.45) - 0.1);
for (; (y_118541 > (-0.1)); (void)(y_118541 = (y_118541 - 0.1))) {
(void)({ const Value t292291 = p_118537; ({ const Value t292292[] = {listed({listed({Value((-0.1)), Value(y_118541)}), listed({add(w_118538, Value(0.1)), Value(y_118541)})}), TX(18603), Value(0.005)}; invoke(t292291, NM(204), SITE(195730), t292292, uint32_t(3)); }); });
} }
{ double x_118542 = 0.0;
for (; less(Value(x_118542), w_118538, 0); (void)(x_118542 = (x_118542 + 0.2))) {
(void)({ const Value t292294 = p_118537; ({ const Value t292295[] = {listed({listed({Value(x_118542), Value((-0.1))}), listed({Value(x_118542), Value((num(h4_118539) * 0.45))})}), TX(18604), Value(0.005)}; invoke(t292294, NM(204), SITE(195731), t292295, uint32_t(3)); }); });
} }
(void)({ const Value t292296 = p_118537; ({ const Value t292297[] = {Value((-0.1)), Value((num(h4_118539) * 0.45)), add(w_118538, Value(0.2)), Value(0.035), TX(18257), Value(0.0)}; invoke(t292296, NM(158), SITE(195732), t292297, uint32_t(6)); }); });
}
} else {
(void)({ const Value t292298[] = {p_118537, Value((-0.1)), add(w_118538, Value(0.2)), add(h4_118539, Value(0.2)), TX(18605), Value(0.16)}; call(G.planks3_6294, undefined, t292298, uint32_t(6)); });
}
(void)({ const Value t292299 = p_118537; ({ const Value t292300[] = {listed({listed({Value(0.9), add(h4_118539, Value(0.1))}), listed({Value(1.6), add(h4_118539, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18606), Value(0.0)}; invoke(t292299, NM(254), SITE(195733), t292300, uint32_t(3)); }); });
return undefined;
}
// pic 185261
Value w22567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_118553 = c[0]; Value t292334 = c[1]; if (t292334.undef()) t292334 = TX(2); Value here3_118554 = t292334; 
(void)({ const Value t292335 = name_118553; set(self, NM(65), t292335, SITE(195761)); t292335; });
(void)({ const Value t292336 = Value(object()); set(self, NM(495), t292336, SITE(195762)); t292336; });
(void)({ const Value t292340 = ({ const Value t292337[] = {({ const Value t292338 = here3_118554; ({ const Value t292339[] = {TX(235)}; invoke(t292338, NM(20), SITE(195763), t292339, uint32_t(1)); }); })}; construct(global(NM(492), SITE(195764)), t292337, uint32_t(1)); }); set(self, NM(151), t292340, SITE(195765)); t292340; });
(void)({ const Value t292341 = Value(object()); set(self, NM(4337), t292341, SITE(195766)); t292341; });
for (Walk t292342(get(self, NM(151), SITE(195767))); t292342.next();) { Value q2_118555 = t292342.now();
if (({ Value t292344 = ({ const Value t292343[] = {q2_118555}; call(G.LOOK8_6325, undefined, t292343, uint32_t(1)); }); !equal(t292344, get(G.LOOKS5_6025, NM(1081), SITE(195768))); })) {
(void)({ Value t292346; t292346 = ({ const Value t292347 = get(self, NM(595), SITE(195769)); if (t292347.none()) goto L292345; ({ const Value t292348[] = {q2_118555}; invoke(t292347, NM(241), SITE(195770), t292348, uint32_t(1)); }); }); L292345: t292346; });
}
}
(void)({ const Value t292349 = null; set(self, NM(731), t292349, SITE(195771)); t292349; });
(void)({ const Value t292350 = ({ 0.0; undefined; }); set(self, NM(2298), t292350, SITE(195772)); t292350; });
(void)({ const Value t292354 = ({ const Value t292352 = ({ const Value t292351 = element(G.PLACES9_6365, name_118553); truthy(t292351) ? t292351 : get(G.PLACES9_6365, NM(4341), SITE(195773)); }); ({ const Value t292353[] = {made(SHAPE(3128), {get(self, NM(329), SITE(195774)), get(self, NM(1090), SITE(195775))})}; call(t292352, undefined, t292353, uint32_t(1)); }); }); set(self, NM(469), t292354, SITE(195776)); t292354; });
(void)({ const double t292356 = (truthy(({ const Value t292355 = get(self, NM(1794), SITE(195777)); truthy(t292355) ? t292355 : get(self, NM(562), SITE(195778)); })) ? 30.0 : 0.0); set(self, NM(153), Value(t292356), SITE(195779)); t292356; });
(void)({ const double t292357 = 0.0; set(self, NM(1992), Value(t292357), SITE(195780)); t292357; });
(void)({ const double t292358 = 0.0; set(self, NM(3908), Value(t292358), SITE(195781)); t292358; });
(void)({ const Value t292363 = made(SHAPE(3127), {Value(0.0), ({ const Value t292361 = ({ const Value t292360 = ({ const Value t292359 = get(get(self, NM(469), SITE(195782)), NM(2308), SITE(195783)); truthy(t292359) ? t292359 : Value(array()); }); invoke(t292360, NM(232), SITE(195784), nullptr, uint32_t(0)); }); ({ const Value t292362[] = {Value(function(w22568, "", 2, {}, 2))}; invoke(t292361, NM(68), SITE(195785), t292362, uint32_t(1)); }); })}); set(self, NM(832), t292363, SITE(195786)); t292363; });
(void)({ const Value t292368 = ({ Arr* t292364 = array(1); spread(t292364, ({ const Value t292365[] = {({ const Value t292366 = get(get(self, NM(832), SITE(195787)), NM(2308), SITE(195788)); ({ const Value t292367[] = {Value(function(w22569, "", 1, {}, 2))}; invoke(t292366, NM(16), SITE(195789), t292367, uint32_t(1)); }); })}; construct(global(NM(492), SITE(195790)), t292365, uint32_t(1)); })); Value{t292364}; }); set(self, NM(2074), t292368, SITE(195791)); t292368; });
(void)({ const Value t292369 = null; set(self, NM(119), t292369, SITE(195792)); t292369; });
(void)({ const bool t292370 = true; set(self, NM(1354), Value(t292370), SITE(195793)); t292370; });
return undefined;
}
// put 185476
Value w22593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_118643 = c[0]; Value S37_118644 = c[1]; 
Value x_118645 = ({ const Value t292652 = get(self, NM(3778), SITE(196059)); invoke(t292652, NM(2164), SITE(196060), nullptr, uint32_t(0)); });
(void)({ const Value t292653 = art2_118643; ({ const Value t292654[] = {made(SHAPE(3131), {({ const Value t292655 = listed({get(S37_118644, NM(50), SITE(196061)), get(S37_118644, NM(200), SITE(196062)), get(get(x_118645, NM(78), SITE(196063)), NM(137), SITE(196064)), get(x_118645, NM(146), SITE(196065)), get(get(get(x_118645, NM(78), SITE(196066)), NM(2156), SITE(196067)), NM(76), SITE(196068))}); invoke(t292655, NM(17), SITE(196069), nullptr, uint32_t(0)); }), get(S37_118644, NM(200), SITE(196070)), get(S37_118644, NM(50), SITE(196071)), get(x_118645, NM(146), SITE(196072)), ({ const Value t292656 = self; ({ const Value t292657[] = {S37_118644}; invoke(t292656, NM(731), SITE(196073), t292657, uint32_t(1)); }); }), x_118645, ({ const Value t292658 = get(self, NM(3778), SITE(196074)); invoke(t292658, NM(1023), SITE(196075), nullptr, uint32_t(0)); }), get(S37_118644, NM(82), SITE(196076))})}; invoke(t292653, NM(486), SITE(196077), t292654, uint32_t(1)); }); });
return undefined;
}
// answer 185579
Value w22608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118670 = c[0]; 
Value c2_118671 = ({ Value t292812; t292812 = ({ const Value t292814 = ({ const Value t292813 = get(self, NM(556), SITE(196267)); if (t292813.none()) goto L292811; get(t292813, NM(2127), SITE(196268)); }); ({ const Value t292815[] = {Value(function(w22609, "", 1, {k_118670}, 2))}; invoke(t292814, NM(381), SITE(196269), t292815, uint32_t(1)); }); }); L292811: t292812; });
if (truthy(({ const Value t292817 = ({ const bool t292816 = !truthy(c2_118671); t292816 ? Value(t292816) : get(c2_118671, NM(742), SITE(196270)); }); truthy(t292817) ? t292817 : get(self, NM(2196), SITE(196271)); }))) {
return undefined;
}
(void)({ const Value t292818 = self; ({ const Value t292819[] = {k_118670, c2_118671}; invoke(t292818, NM(1940), SITE(196272), t292819, uint32_t(2)); }); });
(void)({ const Value t292820 = get(self, NM(1505), SITE(196273)); ({ const Value t292821[] = {k_118670}; invoke(t292820, NM(4285), SITE(196274), t292821, uint32_t(1)); }); });
(void)({ const Value t292822 = self; ({ const Value t292823[] = {listed({TX(2), (truthy(({ const Value t292824 = regex(TX(18636), ""); ({ const Value t292825[] = {get(c2_118671, NM(2128), SITE(196277))}; invoke(t292824, NM(231), SITE(196278), t292825, uint32_t(1)); }); })) ? get(c2_118671, NM(2128), SITE(196275)) : add(get(c2_118671, NM(2128), SITE(196276)), TX(2852))), TX(2), TX(16046)})}; invoke(t292822, NM(49), SITE(196279), t292823, uint32_t(1)); }); });
(void)({ const Value t292826 = self; invoke(t292826, NM(479), SITE(196280), nullptr, uint32_t(0)); });
return undefined;
}
// function 186036
Value w22695(const Call& c) { (void)c;   const Value a2_118998 = c.fn->held_()[0];  const Value t293618 = listOf(c[0]); Value x_119003 = element(t293618, 0.0); Value y_119004 = element(t293618, 1.0); 
return listed({Value(({ double t293619 = (num(a2_118998) - 0.66); (t293619 + (num(x_119003) * 1.32)); })), Value((0.76 + ((1.0 - num(y_119004)) * 0.86)))});
}
// function 186476
Value w22789(const Call& c) { Globals& G = *now_; (void)c;     Value __119251 = c[0]; Value n3_119252 = c[1]; 
return glue({({ const Value t294161[] = {Value(({ Value t294163 = ({ const Value t294162[] = {n3_119252}; call(G.num4_6462, undefined, t294162, uint32_t(1)); }); (num(t294163) * num(element(get(get(G.U_21, NM(763), SITE(197128)), NM(456), SITE(197129)), 0.0))); }))}; call(G.near13_6461, undefined, t294161, uint32_t(1)); }), TX(18862)});
}
// perGal 186479
Value w22791(const Call& c) { Globals& G = *now_; (void)c;     Value t_119255 = c[0]; 
return (equal(element(get(get(G.U_21, NM(763), SITE(197131)), NM(2506), SITE(197132)), 1.0), TX(18865)) ? ({ const Value t294164 = t_119255; ({ const Value t294165[] = {regex(TX(18864), "g"), Value(function(w22792, "", 2, {}, 2))}; invoke(t294164, NM(1642), SITE(197130), t294165, uint32_t(2)); }); }) : t_119255);
}
// function 186995
Value w22877(const Call& c) { (void)c;     Value c2_119411 = c[0]; 
return Value(!truthy(get(c2_119411, NM(2105), SITE(198051))));
}
// function 187113
Value w22937(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119533 = c.fn->held_()[0];  Value c2_119538 = c[0]; 
return glue({TX(19001), get(c2_119538, NM(2254), SITE(198483)), TX(5114), ((std::fabs((num(get(c2_119538, NM(2254), SITE(198484))) - num(q2_119533))) < 0.005) ? TX(2519) : TX(2)), TX(5058), ({ const Value t295432[] = {element(({ const Value t295433 = get(c2_119538, NM(2128), SITE(198485)); ({ const Value t295434[] = {TX(1)}; invoke(t295433, NM(20), SITE(198486), t295434, uint32_t(1)); }); }), 0.0)}; call(G.h3_6465, undefined, t295432, uint32_t(1)); }), TX(14201), ({ const Value t295435 = get(c2_119538, NM(2254), SITE(198487)); ({ const Value t295436[] = {Value(2.0)}; invoke(t295435, NM(195), SITE(198488), t295436, uint32_t(1)); }); }), TX(19002)});
}
// read5 187339
Value w23022(const Call& c) { (void)c;     Value f3_119723 = c[0]; 
return ({ const Value t296006 = ({ const Value t296004[] = {({ const Value t296005[] = {glue({TX(19149), f3_119723, TX(14558)}), TX(13736)}; construct(global(NM(3501), SITE(199050)), t296005, uint32_t(2)); })}; call(global(NM(1285), SITE(199049)), undefined, t296004, uint32_t(1)); }); ({ const Value t296007[] = {Value(function(w23023, "", 1, {}, 2))}; invoke(t296006, NM(1296), SITE(199051), t296007, uint32_t(1)); }); });
}
// function 187340
Value w23024(const Call& c) { (void)c;      
return Value(array());
}
// function 188644
Value w23149(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6639 = Value(0.0));
(void)({ const Value t296894[] = {Value(false)}; call(G.power_6645, undefined, t296894, uint32_t(1)); });
return undefined;
}
// function 188771
Value w23178(const Call& c) { Globals& G = *now_; (void)c;     Value v_119904 = c[0]; 
(void)(G.byDown_6590 = (truthy(v_119904) ? 0.0 : 1.0));
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 188797
Value w23185(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119908 = c.fn->held_()[0];   
(void)call(G.togThree_6690, undefined, nullptr, uint32_t(0));
if (!equal(q2_119908, TX(5135))) {
(void)call(G.peek_6676, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 188811
Value w23192(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119911 = c.fn->held_()[0];   
(void)(G.woke_6675 = ({ const Value t297037 = global(NM(585), SITE(200037)); invoke(t297037, NM(586), SITE(200038), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t297040 = equal(q2_119911, TX(14143)); !t297040 ? Value(t297040) : ({ const Value t297038 = get(G.body2_6480, NM(18), SITE(200039)); ({ const Value t297039[] = {TX(5023)}; invoke(t297038, NM(2520), SITE(200040), t297039, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6676, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// road 189438
Value w23363(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297964 = ({ const Value t297962 = global(NM(51), SITE(200827)); ({ const Value t297963[] = {G.TOUR_5256}; invoke(t297962, NM(479), SITE(200828), t297963, uint32_t(1)); }); }); ({ const Value t297965[] = {Value(function(w23364, "", 1, {}, 2))}; invoke(t297964, NM(331), SITE(200829), t297965, uint32_t(1)); }); });
}
// function 190463
Value w23564(const Call& c) { (void)c;     Value b_120333 = c[0]; 
return get(get(b_120333, NM(80), SITE(201595)), NM(1089), SITE(201596));
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f161, "germanykit.js:28 at18"},
{(const void*)w213, "germanyview.js:108 function"},
{(const void*)f282, "window.js:20 hall"},
{(const void*)w329, "bends.js:19 hard"},
{(const void*)w370, "road.js:136 name"},
{(const void*)f422, "road.js:34 levelOf2"},
{(const void*)f493, "road.js:231 heavens"},
{(const void*)f503, "roadlean.js:37 when"},
{(const void*)f565, "bones.js:30 tube2"},
{(const void*)f656, "carart.js:1296 parts4"},
{(const void*)f758, "roadcars.js:93 drawVehicle"},
{(const void*)w866, "figure.js:207 corn"},
{(const void*)f951, "fauna.js:156 headAt"},
{(const void*)w1000, "wildkin.js:17 ring"},
{(const void*)w1066, "stationroom.js:78 function"},
{(const void*)w1076, "stationroom.js:83 function"},
{(const void*)f1130, "roadstop.js:44 shopCard"},
{(const void*)w1185, "restplace.js:53 function"},
{(const void*)f1201, "restplace.js:84 board"},
{(const void*)g1217, "stationlocal.js:56 function"}, {(const void*)w1217, "stationlocal.js:56 function"},
{(const void*)w1301, "stationlocal.js:110 function"},
{(const void*)w1324, "stationlocal.js:124 function"},
{(const void*)g1390, "stationlocal.js:162 function"}, {(const void*)w1390, "stationlocal.js:162 function"},
{(const void*)w1423, "stationwild.js:19 function"},
{(const void*)w1545, "stationwild.js:64 function"},
{(const void*)g1567, "stationrest.js:49 function"}, {(const void*)w1567, "stationrest.js:49 function"},
{(const void*)w1608, "stationrest.js:63 function"},
{(const void*)g1682, "stationplays.js:21 bring"}, {(const void*)w1682, "stationplays.js:21 bring"},
{(const void*)w1710, "stationmoon.js:16 function"},
{(const void*)w1809, "africabeasts.js:87 function"},
{(const void*)f1810, "africabeasts.js:93 leg3"},
{(const void*)g1841, "cloudpaint.js:12 tiles"}, {(const void*)w1841, "cloudpaint.js:12 tiles"},
{(const void*)f1893, "clouds.js:318 top3"},
{(const void*)f1899, "weather.js:240 liveAt"},
{(const void*)w1919, "weatherview.js:22 function"},
{(const void*)w1997, "roadpaint.js:18 function"},
{(const void*)f2018, "roadpaint.js:48 e0"}, {(const void*)w2018, "roadpaint.js:48 e0"},
{(const void*)w2273, "roadview.js:367 function"},
{(const void*)w2305, "roadview.js:406 function"},
{(const void*)w2397, "roadview.js:564 r"},
{(const void*)w2424, "roadview.js:612 function"},
{(const void*)f2488, "roadview.js:750 ride6"}, {(const void*)w2488, "roadview.js:750 ride6"},
{(const void*)f2562, "roadview.js:217 keep4"}, {(const void*)w2562, "roadview.js:217 keep4"},
{(const void*)f2614, "roadview.js:630 land_2"},
{(const void*)f2656, "roadview.js:871 line10"},
{(const void*)f2694, "alpsland.js:76 heartIn2"},
{(const void*)w2785, "nevadaland.js:55 function"},
{(const void*)w2796, "nevadaland.js:69 function"},
{(const void*)w2822, "nevadaland.js:129 function"},
{(const void*)w2860, "nevadacanyon.js:39 function"},
{(const void*)f2924, "africalittles.js:6 graze"},
{(const void*)f3029, "asiaview.js:110 tint4"},
{(const void*)w3066, "asiaview.js:169 function"},
{(const void*)f3079, "asiaview.js:181 H6"},
{(const void*)f3271, "floridaplaces.js:70 H6"},
{(const void*)f3300, "floridaplaces.js:138 rider6"},
{(const void*)w3335, "moonlock.js:80 function"},
{(const void*)w3358, "mooncity.js:28 function"},
{(const void*)f3511, "mooncity.js:203 pave"},
{(const void*)w3546, "mooncity.js:248 function"},
{(const void*)f3673, "dreamview.js:169 fronts13"}, {(const void*)w3673, "dreamview.js:169 fronts13"},
{(const void*)w3694, "japankit.js:130 function"},
{(const void*)w3822, "japantokyo.js:193 function"},
{(const void*)w3988, "coarse.js:57 function"},
{(const void*)w4041, "gorge.js:78 brush"},
{(const void*)w4092, "earth.js:47 function"},
{(const void*)f4192, "roofs.js:149 wordCard"},
{(const void*)f4225, "portal.js:33 wet7"},
{(const void*)w4290, "mend.js:19 function"},
{(const void*)w4311, "canyon.js:28 function"},
{(const void*)w4349, "stop.js:87 function"},
{(const void*)w4375, "form3.js:69 function"},
{(const void*)w4415, "form3.js:146 function"},
{(const void*)f4454, "form3.js:134 uv"}, {(const void*)w4454, "form3.js:134 uv"},
{(const void*)w4581, "storypeople.js:21 kiosk"},
{(const void*)w4723, "cliffs.js:9 function"},
{(const void*)f4791, "skin.js:28 add11"},
{(const void*)w4792, "skin.js:29 function"},
{(const void*)f4825, "solid.js:20 deep4"},
{(const void*)f4868, "solid.js:59 put7"}, {(const void*)w4868, "solid.js:59 put7"},
{(const void*)w4942, "solid.js:98 function"},
{(const void*)f4946, "solid.js:98 P15"},
{(const void*)w5037, "traffic.js:47 function"},
{(const void*)f5080, "traffic.js:619 podend"},
{(const void*)f5171, "sides.js:14 roof5"},
{(const void*)w5256, "rival.js:14 function"},
{(const void*)f5391, "builder.js:101 door4"}, {(const void*)w5391, "builder.js:101 door4"},
{(const void*)w5405, "builder.js:119 function"},
{(const void*)f5544, "careerroad.js:26 scene3"},
{(const void*)w5588, "career.js:180 function"},
{(const void*)w5687, "career.js:679 function"},
{(const void*)f5841, "shopyard.js:7 dim15"}, {(const void*)w5841, "shopyard.js:7 dim15"},
{(const void*)w5892, "shoprudy.js:41 function"},
{(const void*)f5913, "shopmarta.js:10 put7"},
{(const void*)w5953, "shopunder.js:39 function"},
{(const void*)w5966, "shopunder.js:49 at"},
{(const void*)w6003, "shopollie.js:73 function"},
{(const void*)w6016, "shopollie.js:94 function"},
{(const void*)w6046, "shopdrive.js:23 function"},
{(const void*)w6135, "shophome.js:66 function"},
{(const void*)w6173, "shopshed.js:30 function"},
{(const void*)f6330, "shopshed.js:292 ribbon"},
{(const void*)f6378, "shopacts.js:27 pads"},
{(const void*)w6460, "shopacts.js:162 function"},
{(const void*)f6590, "lastweek.js:14 planOf3"},
{(const void*)f6603, "storynear.js:89 nail"},
{(const void*)w6703, "main.js:549 function"},
{(const void*)f6721, "main.js:713 wander"},
{(const void*)w6749, "clocks.js:1 Clocks"},
{(const void*)w6781, "draw.js:35 tell"},
{(const void*)w6806, "draw.js:105 label"},
{(const void*)f6915, "draw.js:293 pos"},
{(const void*)w7075, "dials2.js:293 max"},
{(const void*)w7079, "dials2.js:303 function"},
{(const void*)w7191, "dials.js:86 function"},
{(const void*)w7239, "dials.js:151 oilP"},
{(const void*)w7336, "dials.js:381 X"},
{(const void*)w7341, "dials.js:383 live"},
{(const void*)w7420, "dials.js:487 setCar"},
{(const void*)f7514, "clocks.js:154 side8"},
{(const void*)w7601, "report.js:7 mid"},
{(const void*)w7661, "ready.js:26 mixc"},
{(const void*)f7667, "ready.js:36 r"},
{(const void*)w7741, "peoples.js:20 dots"},
{(const void*)w7967, "germanchurches.js:40 function"},
{(const void*)w8144, "alpsview.js:7 lamp"},
{(const void*)w8193, "alpsview.js:80 function"},
{(const void*)w8274, "germanysights.js:31 heap"},
{(const void*)w8380, "germanyland.js:49 glass"},
{(const void*)f8387, "germanyland.js:57 mat5"}, {(const void*)w8387, "germanyland.js:57 mat5"},
{(const void*)w8405, "germanyland.js:77 panes"},
{(const void*)w8494, "germanylittles.js:67 storknest"},
{(const void*)w8514, "germanylittles.js:99 combine"},
{(const void*)w8565, "road.js:259 slip"},
{(const void*)w8583, "loads.js:9 carried"},
{(const void*)w8618, "carlines.js:66 function"},
{(const void*)w8720, "dusk.js:26 function"},
{(const void*)w8806, "carart.js:1340 apart2"},
{(const void*)w8812, "carart.js:1344 function"},
{(const void*)w8832, "roadfine.js:47 function"},
{(const void*)w8922, "roadfast.js:7 cop"},
{(const void*)w9017, "roadsolid.js:24 mine2"},
{(const void*)w9142, "roadround.js:28 past"},
{(const void*)w9197, "traffic.js:38 home"},
{(const void*)w9209, "traffic.js:73 over"},
{(const void*)w9231, "traffic.js:129 place_"},
{(const void*)w9257, "traffic.js:267 clear"},
{(const void*)w9259, "roadlife.js:21 things3"},
{(const void*)w9261, "massif.js:10 peak"},
{(const void*)w9318, "figure.js:61 fiddle"},
{(const void*)w9354, "figure.js:97 kiss"},
{(const void*)w9361, "figure.js:104 golf"},
{(const void*)w9409, "fauna.js:108 reach_"},
{(const void*)f9476, "roadside.js:51 x"},
{(const void*)w9498, "roadside.js:90 function"},
{(const void*)g9582, "stationroom.js:58 hand"}, {(const void*)w9582, "stationroom.js:58 hand"},
{(const void*)w9607, "stationkinds.js:90 function"},
{(const void*)w9694, "roadstop.js:189 function"},
{(const void*)w9712, "stationlocal.js:10 function"},
{(const void*)g9813, "stationplays.js:104 function"}, {(const void*)w9813, "stationplays.js:104 function"},
{(const void*)w9900, "stationlife.js:73 p"},
{(const void*)g9917, "stationlife.js:102 all"}, {(const void*)w9917, "stationlife.js:102 all"},
{(const void*)w9951, "stationlife.js:139 play"},
{(const void*)w10123, "roadsky.js:69 glider"},
{(const void*)w10142, "roadherd.js:15 constructor"},
{(const void*)w10387, "cloudpaint.js:139 function"},
{(const void*)g10459, "clouds.js:175 relight"}, {(const void*)w10459, "clouds.js:175 relight"},
{(const void*)w10554, "wild.js:67 barrel"},
{(const void*)w10662, "weatherview.js:138 front"},
{(const void*)f10757, "shopthings.js:120 hand7"},
{(const void*)w10764, "shopthings.js:128 function"},
{(const void*)w10818, "shopwrecks.js:86 function"},
{(const void*)w10839, "outside.js:10 function"},
{(const void*)w10897, "light.js:10 mixc2"},
{(const void*)w10964, "sites.js:31 bar"},
{(const void*)w10968, "sites.js:37 lamp"},
{(const void*)w10997, "sites.js:74 seat"},
{(const void*)w11026, "sites.js:119 crowdOn"},
{(const void*)w11079, "sites.js:200 up"},
{(const void*)f11273, "alpsvillage.js:12 h4"}, {(const void*)w11273, "alpsvillage.js:12 h4"},
{(const void*)w11330, "alpsland.js:22 has4"},
{(const void*)w11377, "alpsregions.js:5 bath"},
{(const void*)w11437, "alpslittles.js:62 summitcross"},
{(const void*)w11536, "nevadaview.js:151 night_"},
{(const void*)w11557, "nevadaview.js:207 function"},
{(const void*)w11580, "nevadaview.js:249 at7"},
{(const void*)w11633, "nevadaview.js:312 plot"},
{(const void*)w11639, "nevadaview.js:342 function"},
{(const void*)w11658, "nevadaland.js:9 flat3"},
{(const void*)w11680, "nevadaland.js:31 ponderosa"},
{(const void*)w11774, "lap.js:18 floorOf"},
{(const void*)w11823, "nevadasights.js:55 function"},
{(const void*)w11900, "nevadasights.js:146 fossilhall"},
{(const void*)w12049, "nevadalittles.js:158 prairiedogs"},
{(const void*)w12117, "nevadacity.js:84 outlets"},
{(const void*)w12125, "nevadacity.js:101 function"},
{(const void*)w12201, "africaplants.js:35 function"},
{(const void*)w12280, "africalittles.js:47 each"},
{(const void*)f12292, "africalittles.js:56 on13"},
{(const void*)w12320, "africalittles.js:78 bakkie"},
{(const void*)w12340, "africalittles.js:98 function"},
{(const void*)w12581, "asiaview.js:51 reed2"},
{(const void*)w12765, "asiaplaces.js:168 function"},
{(const void*)f12930, "africaplaces.js:184 folk4"},
{(const void*)w13083, "asiabazaar.js:53 function"},
{(const void*)w13110, "asia.js:5 day12"},
{(const void*)w13134, "asia.js:36 without2"},
{(const void*)w13138, "asia.js:44 species"},
{(const void*)w13141, "asia.js:54 species"},
{(const void*)w13158, "asia.js:151 function"},
{(const void*)w13252, "floridaview.js:195 citrustower"},
{(const void*)w13280, "floridaview.js:229 function"},
{(const void*)w13309, "floridaview.js:259 heron"},
{(const void*)w13418, "floridaplaces.js:174 grandhotel"},
{(const void*)w13616, "florida.js:83 species"},
{(const void*)w13639, "moonlock.js:12 row3"},
{(const void*)w13661, "moonplace.js:16 glass"},
{(const void*)w13678, "moonplace.js:46 levelled"},
{(const void*)w13783, "moontown.js:69 parasol"},
{(const void*)w13811, "moontown.js:106 pong"},
{(const void*)w13835, "mooncity.js:11 tubesAt"},
{(const void*)f13895, "mooncity.js:242 half6"},
{(const void*)w13902, "mooncity.js:244 function"},
{(const void*)w13933, "moonlockview.js:31 brushes"},
{(const void*)w14246, "japantokyo.js:157 suburb"},
{(const void*)w14249, "japantokyo.js:163 villa"},
{(const void*)w14325, "japanplaces.js:55 function"},
{(const void*)w14336, "japanplaces.js:68 brewery"},
{(const void*)w14658, "stamps.js:56 function"},
{(const void*)w14723, "roofs.js:22 lodge"},
{(const void*)w14737, "roofs.js:47 function"},
{(const void*)w14744, "roofs.js:64 swept"},
{(const void*)f14835, "rails.js:80 nose2"},
{(const void*)w14908, "close.js:23 function"},
{(const void*)w15064, "moon.js:150 front"},
{(const void*)w15116, "moon.js:161 function"},
{(const void*)w15180, "moon.js:235 function"},
{(const void*)w15183, "moon.js:235 function"},
{(const void*)f15499, "scene.js:225 free4"}, {(const void*)w15499, "scene.js:225 free4"},
{(const void*)f15504, "scene.js:226 o"},
{(const void*)f15603, "scene.js:336 add11"},
{(const void*)w15829, "threewheel.js:65 function"},
{(const void*)w15869, "traffic.js:88 nose"},
{(const void*)w15887, "traffic.js:129 lid"},
{(const void*)w15960, "traffic.js:268 back"},
{(const void*)w16025, "traffic.js:374 back"},
{(const void*)w16121, "traffic.js:545 flat9"},
{(const void*)w16129, "traffic.js:560 front"},
{(const void*)w16176, "traffic.js:642 nose"},
{(const void*)w16184, "traffic.js:651 nose"},
{(const void*)w16234, "eight.js:104 rear"},
{(const void*)f16310, "young.js:17 h4"},
{(const void*)w16485, "icons.js:9 shell3"},
{(const void*)w16538, "icons.js:510 draw"},
{(const void*)w16693, "hoods.js:7 dim13"},
{(const void*)w16736, "hoods.js:73 draw"},
{(const void*)w16888, "mirror.js:43 full"},
{(const void*)w16933, "moonview.js:17 wagon"},
{(const void*)w17072, "rear.js:12 beside5"},
{(const void*)w17098, "view.js:7 function"},
{(const void*)w17121, "view.js:36 sure"},
{(const void*)f17127, "view.js:58 O2"}, {(const void*)w17127, "view.js:58 O2"},
{(const void*)w17160, "view.js:92 bodies"},
{(const void*)w17233, "room.js:39 ground"},
{(const void*)w17441, "scene.js:87 function"},
{(const void*)w17524, "scene.js:358 leaves"},
{(const void*)w17530, "scene.js:385 function"},
{(const void*)w17910, "crowd.js:57 awake"},
{(const void*)w17998, "crowd.js:289 function"},
{(const void*)w18012, "surroundlife.js:9 airy"},
{(const void*)w18064, "surroundlife.js:65 function"},
{(const void*)w18115, "surroundlife.js:118 function"},
{(const void*)w18116, "surroundlife.js:119 function"},
{(const void*)w18155, "surroundlife.js:161 function"},
{(const void*)w18178, "surroundlife.js:185 function"},
{(const void*)w18184, "surroundlife.js:192 function"},
{(const void*)w18288, "surround.js:90 function"},
{(const void*)w18306, "surround.js:108 function"},
{(const void*)w18329, "surround.js:133 function"},
{(const void*)w18344, "surround.js:149 function"},
{(const void*)w18416, "surround.js:229 function"},
{(const void*)w18422, "surround.js:238 murmur"},
{(const void*)w18558, "station.js:216 breeze"},
{(const void*)w18571, "station.js:233 level2"},
{(const void*)w18574, "radio.js:18 lim6"},
{(const void*)w18634, "announcer.js:64 function"},
{(const void*)w18759, "stage.js:122 function"},
{(const void*)f18892, "venue.js:164 seen2"},
{(const void*)w19004, "roadaid.js:86 helps"},
{(const void*)w19124, "tour.js:126 function"},
{(const void*)w19203, "tour.js:295 function"},
{(const void*)w19231, "jpg.js:50 step"},
{(const void*)w19232, "hello.js:6 clamp33"},
{(const void*)w19458, "story.js:69 log"},
{(const void*)w19473, "story.js:96 none"},
{(const void*)w19557, "story.js:252 tease"},
{(const void*)w19611, "story.js:339 only"},
{(const void*)w19654, "story.js:415 log"},
{(const void*)w19741, "career.js:21 between5"},
{(const void*)w19742, "career.js:21 hit"},
{(const void*)w19803, "career.js:234 over21"},
{(const void*)w19805, "career.js:237 shortK"},
{(const void*)w19835, "career.js:287 total"},
{(const void*)w19863, "career.js:320 function"},
{(const void*)w19933, "career.js:491 ok"},
{(const void*)w20003, "career.js:553 function"},
{(const void*)w20024, "career.js:562 function"},
{(const void*)w20042, "career.js:583 set"},
{(const void*)w20099, "career.js:646 finalNote"},
{(const void*)w20228, "career.js:1013 function"},
{(const void*)w20270, "career.js:1034 rented"},
{(const void*)f20380, "careerrun.js:99 set8"},
{(const void*)w20403, "shoprudy.js:1 LIVE"},
{(const void*)w20487, "shopmarta.js:32 function"},
{(const void*)w20499, "shopmarta.js:39 function"},
{(const void*)w20527, "shopway.js:24 face"},
{(const void*)w20538, "shopollie.js:1 HIGH"},
{(const void*)w20665, "shopollie.js:126 answer"},
{(const void*)w20668, "shopollie.js:137 function"},
{(const void*)w20715, "shopollie.js:184 function"},
{(const void*)w20744, "shophome.js:1 answer"},
{(const void*)w20781, "shopdrive.js:26 light4"},
{(const void*)w20804, "shopdrive.js:66 function"},
{(const void*)w20847, "shophome.js:38 overall"},
{(const void*)w20874, "shophome.js:93 function"},
{(const void*)w20935, "shophome.js:139 function"},
{(const void*)w20970, "shopshed.js:49 function"},
{(const void*)w20974, "shopshed.js:52 function"},
{(const void*)w20997, "shopshed.js:67 still"},
{(const void*)w21126, "shoplife.js:20 view"},
{(const void*)w21159, "shoplife.js:28 function"},
{(const void*)w21299, "shopsound.js:31 function"},
{(const void*)w21346, "shop.js:35 step"},
{(const void*)w21370, "shop.js:59 function"},
{(const void*)w21414, "shop.js:106 person"},
{(const void*)w21434, "shopview.js:13 loose2"},
{(const void*)w21475, "shopview.js:50 label"},
{(const void*)w21533, "shopdeal.js:109 dataOf"},
{(const void*)w21730, "firstevening.js:77 turning"},
{(const void*)f21736, "firstevening.js:89 at18"},
{(const void*)w21785, "firstevening.js:176 heap5"},
{(const void*)w21834, "tin.js:51 function"},
{(const void*)w21841, "tin.js:60 reach"},
{(const void*)w21874, "tin.js:110 function"},
{(const void*)w22025, "weekcard.js:125 live"},
{(const void*)w22026, "weekcard.js:126 phorn"},
{(const void*)w22230, "storyart.js:85 hand5"},
{(const void*)w22281, "storyart.js:110 live"},
{(const void*)w22291, "storyart.js:116 function"},
{(const void*)w22311, "storyart.js:124 live"},
{(const void*)w22329, "storyart.js:132 function"},
{(const void*)w22435, "storyart.js:189 function"},
{(const void*)w22546, "storyart.js:229 bertdusk"},
{(const void*)w22562, "storyart.js:232 function"},
{(const void*)w22567, "storyart.js:247 pic"},
{(const void*)w22593, "storyview.js:33 put"},
{(const void*)w22608, "storyview.js:62 answer"},
{(const void*)w22695, "roadcards.js:55 function"},
{(const void*)w22789, "careerview.js:12 function"},
{(const void*)w22791, "careerview.js:13 perGal"},
{(const void*)w22877, "careerview.js:157 function"},
{(const void*)w22937, "careerview.js:214 function"},
{(const void*)w23022, "main.js:20 read5"},
{(const void*)w23024, "main.js:20 function"},
{(const void*)w23149, "main.js:285 function"},
{(const void*)w23178, "main.js:300 function"},
{(const void*)w23185, "main.js:304 function"},
{(const void*)w23192, "main.js:304 function"},
{(const void*)w23363, "main.js:458 road"},
{(const void*)w23564, "main.js:595 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
