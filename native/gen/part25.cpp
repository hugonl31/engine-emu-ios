#include "game.hpp"
// function 10844
Value w75(const Call& c) { (void)c;     Value p_9195 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_9195, 0.0))))), element(p_9195, 1.0), element(p_9195, 2.0)});
}
// stern 13845
Value f131(Value P15_9468, double top3_9469, Value o_9470) { Globals& G = *now_; if (missing(o_9470)) o_9470 = Value(object()); 
Value w_9471 = ({ const Value t1629 = get(o_9470, NM(4), SITE(758)); !t1629.none() ? t1629 : Value(118.0); }); Value y_9472 = ({ const Value t1630 = get(o_9470, NM(8), SITE(759)); !t1630.none() ? t1630 : Value((top3_9469 - 20.0)); }); Value t_9473 = ({ const Value t1631 = get(o_9470, NM(199), SITE(760)); truthy(t1631) ? t1631 : TX(121); });
(void)({ const Value t1632 = P15_9468; ({ const Value t1633[] = {({ const Value t1634[] = {Value((num(w_9471) - 54.0)), Value(20.0), Value((num(w_9471) - 4.0)), Value((top3_9469 - 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t1634, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1632, NM(129), SITE(761), t1633, uint32_t(2)); }); });
(void)({ const Value t1635 = P15_9468; ({ const Value t1636[] = {({ const Value t1637[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_9469)}; call(G.bx3_445, undefined, t1637, uint32_t(4)); }), TX(119)}; invoke(t1635, NM(129), SITE(762), t1636, uint32_t(2)); }); });
(void)({ const Value t1638[] = {P15_9468, Value((top3_9469 - 12.0)), w_9471}; call(G.deck_529, undefined, t1638, uint32_t(3)); });
(void)({ const Value t1639 = P15_9468; ({ const Value t1640[] = {({ const Value t1641[] = {Value((num(w_9471) - 44.0)), Value((num(y_9472) - 14.0)), w_9471, add(y_9472, Value(2.0)), Value(2.0)}; call(G.bx3_445, undefined, t1641, uint32_t(5)); }), TX(119)}; invoke(t1639, NM(129), SITE(763), t1640, uint32_t(2)); }); });
(void)({ const Value t1642[] = {P15_9468, listed({listed({Value((num(w_9471) - 42.0)), Value((num(y_9472) - 12.0))}), listed({Value((num(w_9471) - 2.0)), Value((num(y_9472) - 12.0))}), listed({Value((num(w_9471) - 2.0)), y_9472}), listed({Value((num(w_9471) - 42.0)), y_9472})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7230, undefined, t1642, uint32_t(6)); });
if (!equal(get(o_9470, NM(146), SITE(764)), Value(0.0))) {
{
Value d_9474 = ({ const Value t1643[] = {Value(((-num(w_9471)) + 8.0)), Value(42.0), Value((num(w_9471) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_445, undefined, t1643, uint32_t(5)); });
(void)({ const Value t1644 = P15_9468; ({ const Value t1645[] = {d_9474, TX(129)}; invoke(t1644, NM(116), SITE(765), t1645, uint32_t(2)); }); });
(void)({ const Value t1646 = P15_9468; ({ const Value t1647[] = {d_9474, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1646, NM(127), SITE(766), t1647, uint32_t(4)); }); });
}
}
(void)({ const Value t1648[] = {P15_9468, Value((num(y_9472) - 6.0)), t_9473, ({ const Value t1649 = get(o_9470, NM(185), SITE(767)); !t1649.none() ? t1649 : Value(((-num(w_9471)) * 0.28)); }), get(o_9470, NM(168), SITE(768))}; call(G.plate_7234, undefined, t1648, uint32_t(5)); });
return undefined;
}
// curve9 23469
Value f244(Value pts3_10380, Value loop2_10381, Value go4_10330, Value p_10320) { 
Value n3_10382 = lengthOf(pts3_10380, SITE(1721));
if (!truthy(n3_10382)) {
return undefined;
}
Value m3_10384 = (truthy(loop2_10381) ? n3_10382 : Value((num(n3_10382) - 1.0)));

Value s2_10386 = element(pts3_10380, 0.0);
if (truthy(({ const Value t3395 = loop2_10381; !truthy(t3395) ? t3395 : get(s2_10386, NM(61), SITE(1722)); }))) {
{
Value e_10394 = f245((num(n3_10382) - 1.0), loop2_10381, pts3_10380, n3_10382); double f3_10395 = ({ double t3398 = ({ Value t3396 = get(s2_10386, NM(8), SITE(1723)); (num(t3396) - num(get(e_10394, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10386, NM(7), SITE(1725)); (num(t3397) - num(get(e_10394, NM(7), SITE(1726)))); })); }); double g_10396 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10381, pts3_10380, n3_10382), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10386, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10381, pts3_10380, n3_10382), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10386, NM(7), SITE(1730)))); })); }) - f3_10395);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10381, pts3_10380, n3_10382); f246(s2_10386, t3411, ({ double t3409 = (num(get(s2_10386, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10396), std::cos(g_10396)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10381, pts3_10380, n3_10382), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10386, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10381, pts3_10380, n3_10382), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10386, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10394, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10386, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10394, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10386, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10330, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10386, NM(7), SITE(1740)), get(s2_10386, NM(8), SITE(1741))}; call(go4_10330, undefined, t3412, uint32_t(2)); });
}
double i_10387 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10381; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10386, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10380; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10320, ({ Arr* t3417 = array(2); spread(t3417, pts3_10380); t3417->push(s2_10386); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10381; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10386, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10380, i_10387), NM(186), SITE(1745)))) {
(i_10387 = (i_10387 + 1.0));
}
(void)({ const Value t3419 = p_10320; ({ const Value t3420[] = {get(element(pts3_10380, i_10387), NM(7), SITE(1746)), get(element(pts3_10380, i_10387), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10398 = add(Value(i_10387), m3_10384);
for (; less(Value(i_10387), e_10398, 0); ) {
{
Value a2_10399 = f245(i_10387, loop2_10381, pts3_10380, n3_10382); Value b_10400 = f245((i_10387 + 1.0), loop2_10381, pts3_10380, n3_10382); Value nxt_10401 = (truthy(({ const Value t3422 = loop2_10381; truthy(t3422) ? t3422 : Value(less(Value((i_10387 + 2.0)), n3_10382, 0)); })) ? f245((i_10387 + 2.0), loop2_10381, pts3_10380, n3_10382) : null);
if (truthy(get(b_10400, NM(129), SITE(1749)))) {
{
(void)f238(p_10320, a2_10399, b_10400);
(i_10387 = (i_10387 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10399, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10400, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10400, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10401; }))) {
{
double f3_10403 = ({ double t3427 = ({ Value t3425 = get(b_10400, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10399, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10400, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10399, NM(7), SITE(1756)))); })); });
double g_10404 = (({ double t3430 = ({ Value t3428 = get(nxt_10401, NM(8), SITE(1757)); (num(t3428) - num(get(b_10400, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10401, NM(7), SITE(1759)); (num(t3429) - num(get(b_10400, NM(7), SITE(1760)))); })); }) - f3_10403);
(void)(g_10404 = ({ double t3431 = std::sin(g_10404); std::atan2(t3431, std::cos(g_10404)); }));
double m4_10405 = ({ double t3439 = ({ Value t3432 = get(b_10400, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10404 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10400, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10399, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10400, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10399, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10401, NM(7), SITE(1766)); (num(t3436) - num(get(b_10400, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10401, NM(8), SITE(1768)); (num(t3437) - num(get(b_10400, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10400, a2_10399, m4_10405)); Value x_10406 = element(t3441, 0.0); Value y_10407 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10400, nxt_10401, m4_10405)); Value u_10408 = element(t3442, 0.0); Value v_10409 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10320; ({ const Value t3444[] = {x_10406, y_10407}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10406, y_10407}); f238(p_10320, t3445, made(SHAPE(34), {u_10408, v_10409, Value(std::tan((g_10404 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10320; ({ const Value t3447[] = {get(b_10400, NM(7), SITE(1771)), get(b_10400, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10387 = (i_10387 + 1.0));
continue;
}
}
Value run10_10402 = listed({a2_10399});
do {
(void)({ const Value t3448 = run10_10402; ({ const Value t3449[] = {f245((i_10387 = (i_10387 + 1.0)), loop2_10381, pts3_10380, n3_10382)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10387), e_10398, 0) && !truthy(get(f245(i_10387, loop2_10381, pts3_10380, n3_10382), NM(186), SITE(1775)))));
(void)f237(p_10320, run10_10402, undefined);
}
} }
return undefined;
}
// function 24792
Value w344(const Call& c) { (void)c;   const Value A3_11020 = c.fn->held_()[0]; const Value B14_11021 = c.fn->held_()[1]; const Value base11_10747 = c.fn->held_()[2]; const Value ctx_10719 = c.fn->held_()[3]; const Value line10_11009 = c.fn->held_()[4]; const Value tone3_10737 = c.fn->held_()[5]; const double u_10745 = num(c.fn->held_()[6]);   
(void)f340(A3_11020, B14_11021, ctx_10719);
(void)({ const Value t5341 = base11_10747; set(ctx_10719, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11020, ctx_10719, tone3_10737); set(ctx_10719, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10719; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10745, ctx_10719, base11_10747);
(void)({ const Value t5345 = line10_11009; set(ctx_10719, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10719; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// at19 40226
Value f519(Value o_12218, double a2_12219, Value view10_12212, Value box11_12209, double w_12214, Value f3_12211, Value K2_12205, Value here3_12207) { Globals& G = *now_; 
double d_12220 = (num(get(o_12218, NM(608), SITE(4581))) - num(view10_12212));
(void)(d_12220 = ({ double t7341 = d_12220; (t7341 - ({ double t7340 = G.TAU10_1178; (t7340 * Jround(({ double t7339 = d_12220; (t7339 / G.TAU10_1178); }))); })); }));
return listed({({ Value t7346 = add(get(box11_12209, NM(7), SITE(4582)), Value((w_12214 / 2.0))); add(t7346, Value((num(f3_12211) * (truthy(({ Value t7344; t7344 = ({ const Value t7345 = get(K2_12205, NM(268), SITE(4583)); if (t7345.none()) goto L7343; get(t7345, NM(15), SITE(4584)); }); L7343: t7344; })) ? d_12220 : std::tan(num(({ const Value t7342[] = {Value(d_12220), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t7342, uint32_t(3)); }))))))); }), Value(({ double t7348 = (a2_12219 * (1.0 - num(({ const Value t7347[] = {Value(std::fabs(d_12220)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t7347, uint32_t(3)); })))); (t7348 * (1.0 - (num(get(here3_12207, NM(533), SITE(4585))) * 0.9))); }))});
}
// goods 44506
Value w608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_13046 = c[0]; Value P15_13047 = c[1]; Value a2_13048 = c[2]; Value b_13049 = c[3]; Value w_13050 = c[4]; Value h4_13051 = c[5]; Value t9119 = c[6]; if (t9119.undef()) t9119 = Value(object()); const Value t9120 = t9119; needObject(t9120); Value t9121 = get(t9120, NM(478), SITE(5721)); if (t9121.undef()) t9121 = TX(2); Value what_13052 = t9121; Value t9122 = get(t9120, NM(492), SITE(5722)); if (t9122.undef()) t9122 = Value(1.0); Value seed2_13053 = t9122; Value t9123 = get(t9120, NM(137), SITE(5723)); if (t9123.undef()) t9123 = Value(1.0); Value open11_13054 = t9123; 
if (((less(get(P15_13047, NM(302), SITE(5724)), Value(4.0), 0) || less(w_13050, Value(1.0), 0)) || less(h4_13051, Value(1.0), 0))) {
return undefined;
}
const Value t9124 = K2_13046; needObject(t9124); Value L5_13055 = get(t9124, NM(207), SITE(5725)); double on14_13057 = (num(open11_13054) * num(get(L5_13055, NM(65), SITE(5726)))); Value kind3_13058 = ({ const Value t9125[] = {what_13052, seed2_13053}; call(G.kindOf3_1369, undefined, t9125, uint32_t(2)); });

const Value t9126 = K2_13046; needObject(t9126); Value c2_13061 = get(t9126, NM(186), SITE(5727)); Value x02_13062 = ({ const Value t9127 = P15_13047; ({ const Value t9128[] = {a2_13048}; invoke(t9127, NM(477), SITE(5728), t9128, uint32_t(1)); }); }); Value x12_13063 = ({ const Value t9129 = P15_13047; ({ const Value t9130[] = {add(a2_13048, w_13050)}; invoke(t9129, NM(477), SITE(5729), t9130, uint32_t(1)); }); }); Value y02_13064 = ({ const Value t9131 = P15_13047; ({ const Value t9132[] = {add(b_13049, h4_13051)}; invoke(t9131, NM(560), SITE(5730), t9132, uint32_t(1)); }); }); Value y12_13065 = ({ const Value t9133 = P15_13047; ({ const Value t9134[] = {b_13049}; invoke(t9133, NM(560), SITE(5731), t9134, uint32_t(1)); }); }); Value G22_13066 = ({ const Value t9135 = c2_13061; ({ const Value t9136[] = {Value(0.0), y02_13064, Value(0.0), y12_13065}; invoke(t9135, NM(301), SITE(5732), t9136, uint32_t(4)); }); });
(void)({ const Value t9137 = G22_13066; ({ const Value t9138[] = {Value(0.0), ({ const Value t9139 = K2_13046; ({ const Value t9140[] = {G.LAMP_1359, Value((0.34 * on14_13057))}; invoke(t9139, NM(555), SITE(5733), t9140, uint32_t(2)); }); })}; invoke(t9137, NM(45), SITE(5734), t9138, uint32_t(2)); }); });
(void)({ const Value t9141 = G22_13066; ({ const Value t9142[] = {Value(0.3), ({ const Value t9143 = K2_13046; ({ const Value t9144[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on14_13057))}; invoke(t9143, NM(555), SITE(5735), t9144, uint32_t(2)); }); })}; invoke(t9141, NM(45), SITE(5736), t9142, uint32_t(2)); }); });
(void)({ const Value t9145 = G22_13066; ({ const Value t9146[] = {Value(1.0), ({ const Value t9147 = K2_13046; ({ const Value t9148[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on14_13057) + 0.08))}; invoke(t9147, NM(555), SITE(5737), t9148, uint32_t(2)); }); })}; invoke(t9145, NM(45), SITE(5738), t9146, uint32_t(2)); }); });
(void)({ const Value t9149 = G22_13066; set(c2_13061, NM(27), t9149, SITE(5739)); t9149; });
(void)({ const Value t9150 = c2_13061; invoke(t9150, NM(119), SITE(5740), nullptr, uint32_t(0)); });
(void)({ const Value t9151 = c2_13061; ({ const Value t9152[] = {x02_13062, y02_13064}; invoke(t9151, NM(326), SITE(5741), t9152, uint32_t(2)); }); });
(void)({ const Value t9153 = c2_13061; ({ const Value t9154[] = {x12_13063, y02_13064}; invoke(t9153, NM(276), SITE(5742), t9154, uint32_t(2)); }); });
(void)({ const Value t9155 = c2_13061; ({ const Value t9156[] = {x12_13063, y12_13065}; invoke(t9155, NM(276), SITE(5743), t9156, uint32_t(2)); }); });
(void)({ const Value t9157 = c2_13061; ({ const Value t9158[] = {x02_13062, y12_13065}; invoke(t9157, NM(276), SITE(5744), t9158, uint32_t(2)); }); });
(void)({ const Value t9159 = c2_13061; invoke(t9159, NM(277), SITE(5745), nullptr, uint32_t(0)); });
(void)({ const Value t9160 = c2_13061; invoke(t9160, NM(204), SITE(5746), nullptr, uint32_t(0)); });

if (equal(kind3_13058, TX(596))) {
{
double n3_13087 = Jmax(2.0, Jround((num(h4_13051) / 0.55))); double d_13088 = ((num(h4_13051) * 0.86) / n3_13087);
{ double j_13089 = 0.0;
for (; (j_13089 < n3_13087); (j_13089 = (j_13089 + 1.0))) {
{
double y_13090 = (0.08 + (j_13089 * d_13088));
(void)({ double t9162 = (num(w_13050) - 0.24); f613(0.12, y_13090, Value(t9162), 0.05, G.WOOD2_1364, 0.75, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
{ double x_13091 = 0.2; double e_13092 = 0.0;
for (; ({ double t9164 = x_13091; (t9164 < (num(w_13050) - 0.4)); }); (e_13092 = (e_13092 + 1.0))) {
{
double u_13093 = (0.1 + (0.16 * num(({ double t9165 = e_13092; f609(t9165, j_13089, seed2_13053); })))); double v_13094 = (d_13088 * (0.42 + (0.38 * num(({ double t9166 = e_13092; f609(t9166, (j_13089 + 9.0), seed2_13053); })))));
if (less(({ double t9167 = e_13092; f609(t9167, (j_13089 + 20.0), seed2_13053); }), Value(0.86), 0)) {
(void)({ double t9170 = x_13091; f613(t9170, (y_13090 + 0.05), Value(u_13093), v_13094, ({ Value t9169 = G.BOOKS_1361; element(t9169, double(i32((num(({ double t9168 = e_13092; f609(t9168, (j_13089 + 30.0), seed2_13053); })) * 6.0)) | i32(0.0))); }), 0.82, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
}
(void)(x_13091 = (x_13091 + (u_13093 + 0.035)));
}
} }
}
} }
if ((less(w_13050, Value(2.4), 1) && less(f609(5.0, MISSING, seed2_13053), Value(0.7), 0))) {
(void)f614((num(w_13050) * (0.25 + (0.5 * num(f609(6.0, MISSING, seed2_13053))))), 7.0, MISSING, P15_13047, a2_13048, b_13049, seed2_13053, K2_13046, L5_13055, on14_13057);
}
}
} else {
if (equal(kind3_13058, TX(597))) {
{
{ double j_13095 = 0.0;
for (; (j_13095 < 3.0); (j_13095 = (j_13095 + 1.0))) {
{
double y_13096 = (0.3 + ((j_13095 * num(h4_13051)) * 0.27));
(void)({ double t9172 = (num(w_13050) - 0.3); f613(0.15, y_13096, Value(t9172), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
{ double x_13097 = 0.3; double e_13098 = 0.0;
for (; ({ double t9174 = x_13097; (t9174 < (num(w_13050) - 0.35)); }); (e_13098 = (e_13098 + 1.0)), (void)(x_13097 = (x_13097 + 0.34))) {
if (less(({ double t9175 = e_13098; f609(t9175, j_13095, seed2_13053); }), Value(0.74), 0)) {
{
(void)({ double t9179 = x_13097; double t9180 = (0.1 + (0.1 * num(({ double t9176 = e_13098; f609(t9176, (j_13095 + 4.0), seed2_13053); })))); f613(t9179, (y_13096 + 0.045), Value(0.2), t9180, ({ Value t9178 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t9178, double(i32((num(({ double t9177 = double(i32(e_13098) >> (u32(2.0) & 31)); f609(t9177, (j_13095 + 8.0), seed2_13053); })) * 3.0)) | i32(0.0))); }), 0.8, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
(void)({ double t9182 = (x_13097 + 0.06); double t9183 = ((y_13096 + 0.13) + (0.1 * num(({ double t9181 = e_13098; f609(t9181, (j_13095 + 4.0), seed2_13053); })))); f613(t9182, t9183, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
}
}
} }
}
} }
if (less(w_13050, Value(2.2), 1)) {
(void)f614((num(w_13050) * (0.3 + (0.5 * num(f609(6.0, MISSING, seed2_13053))))), 7.0, MISSING, P15_13047, a2_13048, b_13049, seed2_13053, K2_13046, L5_13055, on14_13057);
}
}
} else {
if (equal(kind3_13058, TX(598))) {
{
double n3_13099 = Jmax(1.0, Jround((num(w_13050) / 1.25)));
(void)f613(0.0, 0.0, w_13050, 0.16, G.WOOD2_1364, 0.7, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
{ double e_13100 = 0.0;
for (; (e_13100 < n3_13099); (e_13100 = (e_13100 + 1.0))) {
{
double x_13101 = ((num(w_13050) * (e_13100 + 0.5)) / n3_13099); Value q2_13102 = ({ Value t9185 = G.CLOTH2_1362; element(t9185, double(i32((num(f609(e_13100, 1.0, seed2_13053)) * 6.0)) | i32(0.0))); }); double t_13103 = Jmin((num(h4_13051) - 0.1), 1.62);
if (less(f609(e_13100, 2.0, seed2_13053), Value(0.78), 0)) {
{
(void)({ const Value t9186 = P15_13047; ({ const Value t9187[] = {listed({listed({Value((num(add(a2_13048, Value(x_13101))) - 0.24)), add(b_13049, Value((t_13103 * 0.84)))}), listed({add(add(a2_13048, Value(x_13101)), Value(0.24)), add(b_13049, Value((t_13103 * 0.84)))}), listed({add(add(a2_13048, Value(x_13101)), Value(0.17)), add(b_13049, Value((t_13103 * 0.58)))}), listed({add(add(a2_13048, Value(x_13101)), Value(0.26)), add(b_13049, Value((t_13103 * 0.34)))}), listed({Value((num(add(a2_13048, Value(x_13101))) - 0.26)), add(b_13049, Value((t_13103 * 0.34)))}), listed({Value((num(add(a2_13048, Value(x_13101))) - 0.17)), add(b_13049, Value((t_13103 * 0.58)))})}), f610(q2_13102, 0.85, K2_13046, L5_13055, on14_13057), Value(false)}; invoke(t9186, NM(562), SITE(5747), t9187, uint32_t(3)); }); });
(void)f613((x_13101 - 0.07), (t_13103 * 0.84), Value(0.14), (t_13103 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
(void)f613((x_13101 - 0.03), 0.16, Value(0.06), ((t_13103 * 0.34) - 0.16), G.DARK5_1365, 0.6, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
}
} else {
{
(void)f613((x_13101 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_1364, 0.8, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
{ double i_13104 = 0.0;
for (; (i_13104 < 3.0); (i_13104 = (i_13104 + 1.0))) {
(void)({ double t9192 = ((x_13101 - 0.34) + (i_13104 * 0.24)); double t9193 = (0.12 + (0.2 * num(({ double t9189 = e_13100; f609(t9189, (i_13104 + 5.0), seed2_13053); })))); f613(t9192, 0.66, Value(0.18), t9193, ({ Value t9191 = G.CLOTH2_1362; element(t9191, double(i32((num(({ double t9190 = e_13100; f609(t9190, (i_13104 + 11.0), seed2_13053); })) * 6.0)) | i32(0.0))); }), 0.9, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_13058, TX(86))) {
{
{ double x_13105 = 0.25; double e_13106 = 0.0;
for (; ({ double t9195 = x_13105; (t9195 < (num(w_13050) - 0.3)); }); (e_13106 = (e_13106 + 1.0)), (void)(x_13105 = (x_13105 + 0.42))) {
{
double v_13107 = ({ double t9196 = (0.28 + (0.5 * double(i32(e_13106) & i32(1.0)))); (t9196 + (0.2 * num(f609(e_13106, 1.0, seed2_13053)))); }); Value q2_13108 = ({ Value t9197 = G.BLOOM_1363; element(t9197, double(i32((num(f609(e_13106, 2.0, seed2_13053)) * 4.0)) | i32(0.0))); });
(void)({ double t9198 = (x_13105 - 0.13); f613(t9198, 0.0, Value(0.26), v_13107, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
(void)({ const Value t9199 = P15_13047; ({ const Value t9200[] = {listed({listed({Value((num(add(a2_13048, Value(x_13105))) - 0.1)), add(b_13049, Value(v_13107))}), listed({add(add(a2_13048, Value(x_13105)), Value(0.1)), add(b_13049, Value(v_13107))}), listed({add(add(a2_13048, Value(x_13105)), Value(0.27)), add(add(b_13049, Value(v_13107)), Value(0.36))}), listed({Value((num(add(a2_13048, Value(x_13105))) - 0.27)), add(add(b_13049, Value(v_13107)), Value(0.36))})}), f610(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_13046, L5_13055, on14_13057), Value(false)}; invoke(t9199, NM(562), SITE(5748), t9200, uint32_t(3)); }); });
for (Walk t9201(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t9201.next();) { Value d_13109 = t9201.now();
(void)({ double t9203 = (num(add(Value(x_13105), d_13109)) - 0.08); f613(t9203, ((v_13107 + 0.3) + (0.1 * num(({ double t9202 = e_13106; f609(t9202, ((num(d_13109) * 9.0) + 4.0), seed2_13053); })))), Value(0.16), 0.15, q2_13108, 0.95, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
}
}
} }
if (less(w_13050, Value(2.2), 1)) {
(void)f614((num(w_13050) * 0.7), 5.0, MISSING, P15_13047, a2_13048, b_13049, seed2_13053, K2_13046, L5_13055, on14_13057);
}
}
} else {
if (equal(kind3_13058, TX(599))) {
{
{ double x_13110 = 0.8; double e_13111 = 0.0;
for (; ({ double t9205 = x_13110; (t9205 < (num(w_13050) - 0.4)); }); (e_13111 = (e_13111 + 1.0)), (void)(x_13110 = (x_13110 + 1.75))) {
{
(void)({ double t9206 = (x_13110 - 0.4); f613(t9206, 0.42, Value(0.8), 0.06, G.WOOD2_1364, 0.8, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
(void)({ double t9207 = (x_13110 - 0.03); f613(t9207, 0.0, Value(0.06), 0.42, G.DARK5_1365, 0.7, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
for (Walk t9208(listed({Value((-0.56)), Value(0.56)})); t9208.next();) { Value d_13112 = t9208.now();
if (((less(({ double t9209 = e_13111; f609(t9209, ((num(d_13112) * 9.0) + 9.0), seed2_13053); }), Value(0.66), 0) && less(add(Value(x_13110), d_13112), Value(0.2), 1)) && ({ Value t9210 = add(Value(x_13110), d_13112); less(t9210, Value((num(w_13050) - 0.2)), 0); }))) {
{
(void)({ Value t9212; t9212 = ({ const Value t9213 = P15_13047; const Value t9214 = get(t9213, NM(349), SITE(5749)); if (t9214.none()) goto L9211; ({ const Value t9215[] = {add(add(a2_13048, Value(x_13110)), d_13112), add(b_13049, Value(0.94)), Value(0.12), f610(G.SKIN2_1366, 0.7, K2_13046, L5_13055, on14_13057), Value(false)}; call(t9214, t9213, t9215, uint32_t(5)); }); }); L9211: t9212; });
(void)({ double t9218 = (num(add(Value(x_13110), d_13112)) - 0.19); f613(t9218, 0.1, Value(0.38), 0.72, ({ Value t9217 = G.CLOTH2_1362; element(t9217, double(i32((num(({ double t9216 = e_13111; f609(t9216, ((num(d_13112) * 9.0) + 20.0), seed2_13053); })) * 6.0)) | i32(0.0))); }), 0.6, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
}
}
}
(void)({ const Value t9219 = P15_13047; ({ const Value t9220[] = {listed({listed({listed({add(a2_13048, Value(x_13110)), add(b_13049, h4_13051)}), listed({add(a2_13048, Value(x_13110)), Value((num(add(b_13049, h4_13051)) - 0.36))})})}), f610(G.DARK5_1365, 0.6, K2_13046, L5_13055, on14_13057), Value(0.7)}; invoke(t9219, NM(210), SITE(5750), t9220, uint32_t(3)); }); });
(void)({ double t9221 = (x_13110 - 0.16); double t9222 = (num(h4_13051) - 0.5); f613(t9221, t9222, Value(0.32), 0.16, G.LAMP_1359, 1.05, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
}
} }
}
} else {
{
(void)f613(0.0, 0.0, w_13050, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
(void)f613(0.0, 0.78, w_13050, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
{ double x_13113 = 0.14; double e_13114 = 0.0;
for (; ({ double t9224 = x_13113; (t9224 < (num(w_13050) - 0.3)); }); (e_13114 = (e_13114 + 1.0)), (void)(x_13113 = (x_13113 + 0.36))) {
if (less(f609(e_13114, 1.0, seed2_13053), Value(0.85), 0)) {
(void)({ double t9226 = x_13113; double t9227 = (0.1 + (0.14 * num(f609(e_13114, 2.0, seed2_13053)))); f613(t9226, 0.84, Value(0.28), t9227, ({ Value t9225 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t9225, double(i32((num(f609(e_13114, 3.0, seed2_13053)) * 4.0)) | i32(0.0))); }), 0.9, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
}
} }
(void)({ double t9228 = (num(w_13050) * 0.08); double t9229 = (num(h4_13051) * 0.78); double t9230 = (num(w_13050) * 0.84); f613(t9228, t9229, Value(t9230), 0.05, G.WOOD2_1364, 0.7, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
{ double x_13115 = (num(w_13050) * 0.1); double e_13116 = 0.0;
for (; ({ double t9232 = x_13115; (t9232 < (num(w_13050) * 0.88)); }); (e_13116 = (e_13116 + 1.0)), (void)(x_13115 = (x_13115 + 0.24))) {
(void)({ double t9234 = x_13115; double t9235 = ((num(h4_13051) * 0.78) + 0.05); double t9236 = (0.14 + (0.12 * num(f609(e_13116, 6.0, seed2_13053)))); f613(t9234, t9235, Value(0.16), t9236, ({ Value t9233 = G.BOOKS_1361; element(t9233, double(i32((num(f609(e_13116, 7.0, seed2_13053)) * 6.0)) | i32(0.0))); }), 0.8, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057); });
} }
if (less(w_13050, Value(1.8), 1)) {
(void)f614((num(w_13050) * num(({ const Value t9237[] = {Value(0.25), Value(0.7), f609(8.0, MISSING, seed2_13053)}; call(G.mix3_265, undefined, t9237, uint32_t(3)); }))), 9.0, 0.62, P15_13047, a2_13048, b_13049, seed2_13053, K2_13046, L5_13055, on14_13057);
}
}
}
}
}
}
}
return undefined;
}
// function 48794
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13499 = c.fn->held_()[0]; Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13685 = c[0]; Value q2_13686 = c[1]; 
return add(a2_13685, Value((({ Value t10533 = get(q2_13686, NM(495), SITE(6522)); less(t10533, get(c2_13499, NM(495), SITE(6523)), 0); }) ? (truthy(f740(q2_13686, TX(622), REG_13433)) ? 2.0 : (truthy(f740(q2_13686, TX(54), REG_13433)) ? Jmax(1.0, Jround((({ double t10532 = ({ Value t10531 = get(q2_13686, NM(207), SITE(6521)); (num(t10531) / G.KM_1467); }); (t10532 / num(f740(q2_13686, TX(54), REG_13433))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 49106
Value w806(const Call& c) { (void)c;     Value R6_14044 = c[0]; 
return Value((truthy(get(R6_14044, NM(724), SITE(6915))) ? 1.0 : 0.0));
}
// seek 49192
Value w819(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_14083 = c[0]; Value from4_14084 = c[1]; 
{ double j_14085 = std::floor((num(from4_14084) / G.J2_1470)); double n3_14086 = 0.0;
for (; (n3_14086 < 60.0); (j_14085 = (j_14085 + 1.0)), (n3_14086 = (n3_14086 + 1.0))) {
for (Walk t11032(f746(Value(j_14085), journeys9_13440, JOURNEYS_13434, seed2_13430)); t11032.next();) { Value c2_14087 = t11032.now();
if ((equal(get(c2_14087, NM(199), SITE(6942)), type_14083) && less(get(c2_14087, NM(486), SITE(6943)), from4_14084, 1))) {
return get(c2_14087, NM(486), SITE(6944));
}
}
} }
return null;
}
// function 56856
Value w940(const Call& c) { (void)c;   const Value q2_15236 = c.fn->held_()[0];  Value e_15237 = c[0]; 
return Value(equal(element(e_15237, 2.0), q2_15236));
}
// thing 57283
Value f962(Value K2_15319, Value name_15320, Value R6_15321, bool far8_15322, Value L5_15323) { 
const Value t13828 = K2_15319; needObject(t13828); Value c2_15324 = get(t13828, NM(186), SITE(9055)); Value w_15325 = get(t13828, NM(4), SITE(9056)); Value t_15326 = get(t13828, NM(174), SITE(9057)); Value tint4_15327 = get(t13828, NM(168), SITE(9058)); Value line10_15328 = get(t13828, NM(49), SITE(9059)); Value bone2_15329 = get(t13828, NM(883), SITE(9060)); Value area6_15330 = get(t13828, NM(562), SITE(9061)); Value disc2_15331 = get(t13828, NM(349), SITE(9062)); Value S44_15332 = get(t13828, NM(846), SITE(9063)); Value o_15333 = get(t13828, NM(171), SITE(9064)); Value time_15334 = get(t13828, NM(502), SITE(9065)); const Value t13829 = listOf(R6_15321); Value x_15335 = element(t13829, 0.0); Value y_15336 = element(t13829, 1.0); Value it_15337 = ({ const Value t13830[] = {({ const Value t13831 = get(o_15333, NM(512), SITE(9066)); truthy(t13831) ? t13831 : TX(797); })}; call(tint4_15327, undefined, t13830, uint32_t(1)); });

Value T6_15341 = element(({ Obj* t13832 = object(92); t13832->put(NM(160), Value(function(w967, "lid", 0, {x_15335, y_15336, c2_15324, tint4_15327, o_15333, w_15325, line10_15328, area6_15330}, 2))); t13832->put(NM(903), Value(function(w969, "carton", 0, {x_15335, y_15336, it_15337, tint4_15327, area6_15330, S44_15332, c2_15324, w_15325, line10_15328}, 2))); t13832->put(NM(904), Value(function(w970, "pouch", 0, {area6_15330, x_15335, y_15336, it_15337, S44_15332, tint4_15327, c2_15324, w_15325, line10_15328}, 2))); t13832->put(NM(905), Value(function(w971, "foil", 0, {area6_15330, x_15335, y_15336, tint4_15327, it_15337, S44_15332, c2_15324, w_15325, line10_15328}, 2))); t13832->put(NM(906), Value(function(w972, "cup", 0, {x_15335, y_15336, tint4_15327, o_15333, area6_15330}, 2))); t13832->put(NM(907), Value(function(w973, "can", 0, {x_15335, y_15336, it_15337, area6_15330}, 2))); t13832->put(NM(908), Value(function(w974, "bottle", 0, {x_15335, y_15336, tint4_15327, o_15333, t_15326, c2_15324, w_15325, time_15334, S44_15332, area6_15330}, 2))); t13832->put(NM(909), Value(function(w975, "beer", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(471), Value(function(w976, "cone", 0, {area6_15330, x_15335, y_15336, tint4_15327, disc2_15331, o_15333}, 2))); t13832->put(NM(910), Value(function(w977, "bread", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(911), Value(function(w978, "pretzel", 0, {tint4_15327, c2_15324, x_15335, y_15336}, 2))); t13832->put(NM(912), Value(function(w979, "banana", 0, {tint4_15327, c2_15324, x_15335, y_15336}, 2))); t13832->put(NM(913), Value(function(w980, "melon", 0, {area6_15330, x_15335, y_15336, tint4_15327}, 2))); t13832->put(NM(914), Value(function(w981, "bowl", 0, {area6_15330, x_15335, y_15336, tint4_15327}, 2))); t13832->put(NM(915), Value(function(w982, "corn", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(916), Value(function(w983, "cig", 0, {x_15335, y_15336, tint4_15327, c2_15324, time_15334, disc2_15331, line10_15328, w_15325}, 2))); t13832->put(NM(917), Value(function(w984, "phone", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(918), Value(function(w985, "camera", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(919), Value(function(w986, "binoc", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(508), Value(function(w987, "bag", 0, {x_15335, y_15336, tint4_15327, o_15333, area6_15330, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(920), Value(function(w988, "case", 0, {x_15335, y_15336, tint4_15327, o_15333, area6_15330, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(921), Value(function(w989, "gascan", 0, {x_15335, y_15336, tint4_15327, area6_15330, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(922), Value(function(w990, "bucket", 0, {area6_15330, x_15335, y_15336, tint4_15327, o_15333, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(923), Value(function(w991, "ext", 0, {x_15335, y_15336, area6_15330, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(924), Value(function(w992, "broom", 0, {x_15335, y_15336, tint4_15327, area6_15330, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(925), Value(function(w993, "shovel", 0, {x_15335, y_15336, tint4_15327, area6_15330, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(926), Value(function(w994, "rake", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(927), Value(function(w995, "squeegee", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(928), Value(function(w996, "rag", 0, {area6_15330, x_15335, y_15336, tint4_15327, o_15333}, 2))); t13832->put(NM(929), Value(function(w997, "hose", 0, {x_15335, y_15336, tint4_15327, c2_15324, w_15325, time_15334, line10_15328}, 2))); t13832->put(NM(930), Value(function(w998, "nozzle", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(511), Value(function(w999, "umbrella", 0, {x_15335, y_15336, S44_15332, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(16), Value(function(w1000, "map", 0, {area6_15330, x_15335, y_15336, tint4_15327}, 2))); t13832->put(NM(931), Value(function(w1001, "paper", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(932), Value(function(w1002, "book", 0, {x_15335, y_15336, it_15337, area6_15330}, 2))); t13832->put(NM(933), Value(function(w1003, "pistol", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(934), Value(function(w1004, "loot", 0, {disc2_15331, x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(935), Value(function(w1005, "cash", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(936), Value(function(w1006, "sticks", 0, {L5_15323, x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(937), Value(function(w1007, "skis", 0, {S44_15332, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(938), Value(function(w1008, "stick", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(939), Value(function(w1009, "cane", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(261), Value(function(w1010, "ball", 0, {disc2_15331, x_15335, y_15336, tint4_15327, o_15333}, 2))); t13832->put(NM(940), Value(function(w1011, "bigball", 0, {disc2_15331, x_15335, y_15336, it_15337}, 2))); t13832->put(NM(941), Value(function(w1012, "club", 0, {K2_15319, x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(942), Value(function(w1013, "balloon", 0, {time_15334, x_15335, y_15336, c2_15324, it_15337, tint4_15327, line10_15328, w_15325}, 2))); t13832->put(NM(943), Value(function(w1014, "flowers", 0, {x_15335, y_15336, tint4_15327, disc2_15331, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(944), Value(function(w1015, "fish", 0, {c2_15324, x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(945), Value(function(w1016, "rod", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(946), Value(function(w1017, "handfan", 0, {area6_15330, x_15335, y_15336, it_15337}, 2))); t13832->put(NM(947), Value(function(w1018, "hammer", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(948), Value(function(w1019, "wrench", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(949), Value(function(w1020, "ratchet", 0, {x_15335, y_15336, tint4_15327, disc2_15331, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(950), Value(function(w1021, "grinder", 0, {bone2_15329, x_15335, y_15336, tint4_15327, disc2_15331, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(951), Value(function(w1022, "torch", 0, {x_15335, y_15336, tint4_15327, c2_15324, area6_15330, line10_15328, w_15325}, 2))); t13832->put(NM(952), Value(function(w1023, "jack", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(953), Value(function(w1024, "knife", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(954), Value(function(w1025, "cuffs", 0, {disc2_15331, x_15335, y_15336, tint4_15327}, 2))); t13832->put(NM(955), Value(function(w1026, "ticket", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(956), Value(function(w1027, "mic", 0, {x_15335, y_15336, tint4_15327, disc2_15331, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(297), Value(function(w1028, "hat", 0, {area6_15330, x_15335, y_15336, tint4_15327, o_15333}, 2))); t13832->put(NM(957), Value(function(w1029, "tray", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(958), Value(function(w1030, "basket", 0, {area6_15330, x_15335, y_15336, tint4_15327, disc2_15331}, 2))); t13832->put(NM(959), Value(function(w1031, "guitar", 0, {S44_15332, L5_15323, tint4_15327, disc2_15331, o_15333, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(960), Value(function(w1032, "accordion", 0, {S44_15332, L5_15323, tint4_15327, area6_15330}, 2))); t13832->put(NM(961), Value(function(w1033, "fiddle", 0, {S44_15332, L5_15323, tint4_15327, disc2_15331, x_15335, y_15336, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(962), Value(function(w1034, "trumpet", 0, {S44_15332, tint4_15327, area6_15330, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(963), Value(function(w1035, "flute", 0, {S44_15332, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(964), Value(function(w1036, "harp", 0, {S44_15332, tint4_15327, area6_15330}, 2))); t13832->put(NM(965), Value(function(w1037, "gun", 0, {x_15335, y_15336, tint4_15327, it_15337, line10_15328, c2_15324, w_15325, area6_15330}, 2))); t13832->put(NM(966), Value(function(w1038, "spraygun", 0, {x_15335, y_15336, tint4_15327, area6_15330, it_15337, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(967), Value(function(w1039, "stinger", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(146), Value(function(w1040, "bar", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(968), Value(function(w1041, "probe", 0, {x_15335, y_15336, tint4_15327, disc2_15331, it_15337, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(969), Value(function(w1042, "pad", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(970), Value(function(w1043, "plug", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(971), Value(function(w1044, "pan", 0, {tint4_15327, area6_15330, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(972), Value(function(w1045, "gongs", 0, {tint4_15327, disc2_15331, line10_15328, c2_15324, w_15325, area6_15330}, 2))); t13832->put(NM(153), Value(function(w1046, "pipe", 0, {x_15335, y_15336, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(964), Value(function(w1047, "harp", 0, {x_15335, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(973), Value(function(w1048, "drum", 0, {area6_15330, tint4_15327}, 2))); t13832->put(NM(476), Value(function(w1049, "box", 0, {S44_15332, y_15336, tint4_15327, o_15333, area6_15330}, 2))); t13832->put(NM(974), Value(function(w1050, "crate", 0, {S44_15332, y_15336, tint4_15327, disc2_15331, o_15333, area6_15330}, 2))); t13832->put(NM(975), Value(function(w1051, "baby", 0, {bone2_15329, x_15335, y_15336, tint4_15327, o_15333, disc2_15331}, 2))); t13832->put(NM(976), Value(function(w1052, "case2", 0, {S44_15332, y_15336, tint4_15327, area6_15330}, 2))); t13832->put(NM(977), Value(function(w1053, "sack", 0, {c2_15324, S44_15332, tint4_15327, w_15325, line10_15328}, 2))); t13832->put(NM(937), Value(function(w1054, "skis", 0, {x_15335, y_15336, it_15337, tint4_15327, line10_15328, c2_15324, w_15325}, 2))); t13832->put(NM(978), Value(function(w1055, "surf", 0, {c2_15324, x_15335, y_15336, it_15337, line10_15328, w_15325}, 2))); t13832->put(NM(979), Value(function(w1056, "tyre", 0, {disc2_15331, x_15335, y_15336, tint4_15327}, 2))); t13832->put(NM(980), Value(function(w1057, "headload", 0, {area6_15330, S44_15332, tint4_15327, disc2_15331}, 2))); t13832->put(NM(981), Value(function(w1058, "jerry", 0, {S44_15332, tint4_15327, area6_15330}, 2))); t13832->put(NM(982), Value(function(w1059, "balls", 0, {time_15334, disc2_15331, S44_15332, tint4_15327}, 2))); Value{t13832}; }), name_15320);
(void)({ Value t13834; t13834 = ({ const Value t13835 = T6_15341; if (t13835.none()) goto L13833; call(t13835, undefined, nullptr, uint32_t(0)); }); L13833: t13834; });
return undefined;
}
// can 57340
Value w973(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value it_15337 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t13897 = (num(x_15335) - 0.03); f963(Value(t13897), Value((num(y_15336) - 0.03)), 0.066, 0.13, it_15337, undefined, area6_15330); });
}
// torch 57531
Value w1022(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value c2_15324 = c.fn->held_()[3]; const Value area6_15330 = c.fn->held_()[4]; const Value line10_15328 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
(void)({ Value t14116 = listed({listed({x_15335, y_15336}), listed({add(x_15335, Value(0.13)), add(y_15336, Value(0.01))})}); f964(t14116, 0.045, ({ const Value t14115[] = {TX(857)}; call(tint4_15327, undefined, t14115, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14117 = c2_15324; invoke(t14117, NM(35), SITE(9136), nullptr, uint32_t(0)); });
(void)({ const double t14118 = 0.13; set(c2_15324, NM(30), Value(t14118), SITE(9137)); t14118; });
(void)({ const Value t14119[] = {listed({listed({add(x_15335, Value(0.14)), add(y_15336, Value(0.03))}), listed({add(x_15335, Value(1.6)), add(y_15336, Value(0.3))}), listed({add(x_15335, Value(1.6)), Value((num(y_15336) - 0.5))}), listed({add(x_15335, Value(0.14)), Value((num(y_15336) - 0.02))})}), ({ const Value t14120[] = {TX(858)}; call(tint4_15327, undefined, t14120, uint32_t(1)); }), Value(false)}; call(area6_15330, undefined, t14119, uint32_t(3)); });
(void)({ const Value t14121 = c2_15324; invoke(t14121, NM(40), SITE(9138), nullptr, uint32_t(0)); });
return undefined;
}
// case2 57638
Value w1052(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ Value t14268 = add(element(S44_15332, 0.0), Value(0.1)); double t14269 = (num(y_15336) - 0.02); f963(t14268, Value(t14269), 0.34, 0.24, ({ const Value t14267[] = {TX(514)}; call(tint4_15327, undefined, t14267, uint32_t(1)); }), undefined, area6_15330); });
}
// slabPosts 62403
Value f1218(Value B14_16764, Value T6_16765, Value S44_16766) { 
Value y_16767 = ({ const Value t18949 = S44_16766; ({ const Value t18950[] = {Value(11.8)}; invoke(t18949, NM(140), SITE(12014), t18950, uint32_t(1)); }); });
for (Walk t18951(get(S44_16766, NM(1088), SITE(12015))); t18951.next();) { const Value t18952 = listOf(t18951.now()); Value x_16768 = element(t18952, 0.0); Value u_16769 = element(t18952, 1.0); Value q2_16770 = element(t18952, 2.0); Value w_16771 = element(t18952, 3.0);
{
if ((std::fabs((num(u_16769) - num(x_16768))) > 0.4)) {
{
(void)({ const Value t18953 = B14_16764; ({ const Value t18954[] = {listed({listed({Value((num(x_16768) - (num(w_16771) / 2.0))), Value(0.14)}), listed({Value((num(u_16769) - (num(w_16771) / 2.0))), y_16767}), listed({add(u_16769, Value((num(w_16771) / 2.0))), y_16767}), listed({add(x_16768, Value((num(w_16771) / 2.0))), Value(0.14)})}), ({ const Value t18955 = T6_16765; ({ const Value t18956[] = {q2_16770}; invoke(t18955, NM(876), SITE(12016), t18956, uint32_t(1)); }); })}; invoke(t18953, NM(581), SITE(12017), t18954, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t18957 = B14_16764; ({ const Value t18958[] = {listed({listed({Value((num(x_16768) - (num(w_16771) / 2.0))), Value(0.14)}), listed({Value((num(u_16769) - (num(w_16771) / 2.0))), y_16767}), listed({add(u_16769, Value((num(w_16771) / 2.0))), y_16767}), listed({add(x_16768, Value((num(w_16771) / 2.0))), Value(0.14)})}), ({ const Value t18959 = T6_16765; ({ const Value t18960[] = {q2_16770}; invoke(t18959, NM(876), SITE(12018), t18960, uint32_t(1)); }); })}; invoke(t18957, NM(581), SITE(12019), t18958, uint32_t(2)); }); });
if (truthy(get(S44_16766, NM(191), SITE(12020)))) {
(void)({ const Value t18961 = B14_16764; ({ const Value t18962[] = {Value((num(x_16768) - (num(w_16771) / 2.0))), Value(0.14), w_16771, element(get(S44_16766, NM(191), SITE(12021)), 1.0), ({ const Value t18963 = T6_16765; ({ const Value t18964[] = {element(get(S44_16766, NM(191), SITE(12022)), 0.0)}; invoke(t18963, NM(876), SITE(12023), t18964, uint32_t(1)); }); })}; invoke(t18961, NM(120), SITE(12024), t18962, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 62624
Value w1257(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16949 = c.fn->held_()[0]; const Value i_16945 = c.fn->held_()[1]; const Value K2_16944 = c.fn->held_()[2]; const Value T6_16962 = c.fn->held_()[3]; const Value box11_16958 = c.fn->held_()[4]; const Value look7_16959 = c.fn->held_()[5]; const Value own9_16960 = c.fn->held_()[6]; const Value B14_16974 = c.fn->held_()[7];   
Value S44_16975 = ({ Value t19320 = G.SLABS_1268; element(t19320, ({ const Value t19319[] = {get(get(world_16949, NM(104), SITE(12266)), NM(80), SITE(12267)), i_16945}; call(G.kindOf2_1303, undefined, t19319, uint32_t(2)); })); });
if (truthy(S44_16975)) { (void)f1204(K2_16944, i_16945, S44_16975, T6_16962, box11_16958);
 } else { (void)({ const Value t19322 = ({ const Value t19321 = get(look7_16959, NM(565), SITE(12268)); truthy(t19321) ? t19321 : get(own9_16960, NM(565), SITE(12269)); }); ({ const Value t19323[] = {K2_16944, i_16945, B14_16974, T6_16962, box11_16958}; call(t19322, undefined, t19323, uint32_t(5)); }); });
 }
return undefined;
}
// function 64318
static Sleeper g1412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17509 = c[0]; 
Value s2_17510 = ({ const Value t21418 = S44_17509; ({ const Value t21419[] = {TX(13), TX(9)}; invoke(t21418, NM(1128), SITE(13546), t21419, uint32_t(2)); }); }); Value a2_17511 = ({ const Value t21420 = S44_17509; ({ const Value t21421[] = {TX(1165), s2_17510}; invoke(t21420, NM(1129), SITE(13547), t21421, uint32_t(2)); }); }); Value b_17512 = ({ const Value t21422 = S44_17509; ({ const Value t21423[] = {TX(1457), get(a2_17511, NM(7), SITE(13548)), Value((num(get(S44_17509, NM(493), SITE(13549))) - 0.02))}; invoke(t21422, NM(411), SITE(13550), t21423, uint32_t(3)); }); }); double d_17513 = (equal(s2_17510, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21425 = ({ const Value t21424 = TX(1458); set(a2_17511, NM(723), t21424, SITE(13551)); t21424; }); set(a2_17511, NM(361), t21425, SITE(13552)); t21425; });
(void)({ const double t21426 = 0.12; set(a2_17511, NM(145), Value(t21426), SITE(13553)); t21426; });
(void)({ const Value t21427 = S44_17509; ({ const Value t21428[] = {TX(1458), Value((-20.0)), a2_17511}; invoke(t21427, NM(1113), SITE(13554), t21428, uint32_t(3)); }); });
Value roll5_17514 = Value(function(w1413, "roll5", 1, {a2_17511, Value(d_17513), S44_17509, b_17512}, 0));
(void)(co_await Each{({ const Value t21429[] = {get(S44_17509, NM(7), SITE(13555))}; call(roll5_17514, undefined, t21429, uint32_t(1)); })});
double t_17515 = 0.0;
Value good2_17516 = ({ const Value t21430 = S44_17509; ({ const Value t21431[] = {Value(0.65)}; invoke(t21430, NM(124), SITE(13556), t21431, uint32_t(1)); }); });
while ((t_17515 < 1.0)) {
{
(void)(t_17515 = ({ double t21432 = t_17515; (t21432 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21433 = a2_17511; const Value t21435 = get(t21433, NM(7), SITE(13557)); const Value t21436 = add(t21435, Value((d_17513 * 0.035))); set(t21433, NM(7), t21436, SITE(13558)); t21436; });
(void)({ const Value t21437 = get(a2_17511, NM(7), SITE(13559)); set(b_17512, NM(7), t21437, SITE(13560)); t21437; });
(void)({ const double t21439 = (0.12 + ({ double t21438 = (2.2 * t_17515); (t21438 * (1.0 - t_17515)); })); set(a2_17511, NM(145), Value(t21439), SITE(13561)); t21439; });
(void)({ const double t21441 = Jmax(0.0, ({ double t21440 = (1.9 * t_17515); (t21440 * (1.0 - t_17515)); })); set(b_17512, NM(145), Value(t21441), SITE(13562)); t21441; });
}
}
(void)({ const double t21442 = 0.0; set(b_17512, NM(145), Value(t21442), SITE(13563)); t21442; });
(void)({ const double t21443 = 0.12; set(a2_17511, NM(145), Value(t21443), SITE(13564)); t21443; });
if (!truthy(good2_17516)) {
{
(void)({ const double t21444 = 0.0; set(a2_17511, NM(145), Value(t21444), SITE(13565)); t21444; });
(void)({ const double t21445 = 0.0; set(a2_17511, NM(723), Value(t21445), SITE(13566)); t21445; });
(void)({ const Value t21446 = S44_17509; ({ const Value t21447[] = {TX(1421), Value((-14.0)), a2_17511}; invoke(t21446, NM(1113), SITE(13567), t21447, uint32_t(3)); }); });
(void)({ const Value t21448 = b_17512; const Value t21450 = get(t21448, NM(7), SITE(13568)); const Value t21451 = add(t21450, Value((d_17513 * 1.5))); set(t21448, NM(7), t21451, SITE(13569)); t21451; });
(void)(co_await Each{({ const Value t21452 = a2_17511; ({ const Value t21453[] = {TX(1459), Value(2.2)}; invoke(t21452, NM(1131), SITE(13570), t21453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21454 = a2_17511; ({ const Value t21455[] = {TX(1133), Value(2.0)}; invoke(t21454, NM(1131), SITE(13571), t21455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21456 = a2_17511; ({ const Value t21457[] = {get(b_17512, NM(7), SITE(13572)), get(S44_17509, NM(493), SITE(13573))}; invoke(t21456, NM(1127), SITE(13574), t21457, uint32_t(2)); }); })});
(void)({ const double t21458 = 0.12; set(a2_17511, NM(145), Value(t21458), SITE(13575)); t21458; });
(void)({ const Value t21460 = ({ const Value t21459 = TX(1458); set(a2_17511, NM(723), t21459, SITE(13576)); t21459; }); set(a2_17511, NM(361), t21460, SITE(13577)); t21460; });
}
} else {
if (truthy(({ const Value t21461 = S44_17509; ({ const Value t21462[] = {Value(0.4)}; invoke(t21461, NM(124), SITE(13578), t21462, uint32_t(1)); }); }))) {
(void)({ const Value t21463 = S44_17509; ({ const Value t21464[] = {TX(1236), Value((-22.0)), a2_17511}; invoke(t21463, NM(1113), SITE(13579), t21464, uint32_t(3)); }); });
}
}
(void)({ const Value t21465 = S44_17509; ({ const Value t21466[] = {TX(1458), Value((-20.0)), a2_17511}; invoke(t21465, NM(1113), SITE(13580), t21466, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21467[] = {((d_17513 > 0.0) ? add(element(get(S44_17509, NM(603), SITE(13581)), 1.0), Value(2.0)) : Value((num(element(get(S44_17509, NM(603), SITE(13582)), 0.0)) - 2.0)))}; call(roll5_17514, undefined, t21467, uint32_t(1)); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64521
Value w1445(const Call& c) { (void)c;   const Value s2_17582 = c.fn->held_()[0]; const Value S44_17577 = c.fn->held_()[1];  Value a2_17583 = c[0]; 
return (equal(a2_17583, s2_17582) ? ({ const Value t21844 = a2_17583; ({ const Value t21845[] = {TX(1184), Value(8.0), made(SHAPE(181), {TX(1448)})}; invoke(t21844, NM(1131), SITE(13860), t21845, uint32_t(3)); }); }) : ({ const Value t21846 = a2_17583; ({ const Value t21847[] = {({ const Value t21848 = S44_17577; ({ const Value t21849[] = {TX(1428), TX(1427), TX(1179), TX(1382)}; invoke(t21848, NM(1128), SITE(13861), t21849, uint32_t(4)); }); }), Value(8.0)}; invoke(t21846, NM(1131), SITE(13862), t21847, uint32_t(2)); }); }));
}
// function 64756
static Sleeper g1491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17671 = c[0]; 
Value v_17672 = (co_await Each{({ const Value t22359 = S44_17671; ({ const Value t22360[] = {made(SHAPE(278), {TX(1387), TX(1504), Value((num(({ const Value t22361 = get(get(S44_17671, NM(1136), SITE(14227)), NM(1073), SITE(14228)); !t22361.none() ? t22361 : Value(0.0); })) - 5.0))})}; invoke(t22359, NM(1137), SITE(14229), t22360, uint32_t(1)); }); })});
if (!truthy(v_17672)) {
co_return undefined;
}
(void)({ const Value t22362 = S44_17671; ({ const Value t22363[] = {TX(1505), Value((-14.0)), v_17672}; invoke(t22362, NM(1113), SITE(14230), t22363, uint32_t(3)); }); });
Value l_17673 = Value(array());
{ Box* i_17674 = box(Value(0.0));
for (bool t22364 = false;; t22364 = true) { if (t22364) { i_17674 = box(i_17674->v); (i_17674->v = Value((num(i_17674->v) + 1.0)));
 } if (!less(i_17674->v, Value(6.0), 0)) break;
{
(void)({ const Value t22365 = l_17673; ({ const Value t22366[] = {({ const Value t22367 = v_17672; ({ const Value t22368[] = {({ const Value t22369 = S44_17671; ({ const Value t22370[] = {TX(1119), TX(1342), TX(1342), TX(1165), TX(53)}; invoke(t22369, NM(1128), SITE(14231), t22370, uint32_t(5)); }); }), Value((0.4 + (num(i_17674->v) * 0.15)))}; invoke(t22367, NM(143), SITE(14232), t22368, uint32_t(2)); }); })}; invoke(t22365, NM(2), SITE(14233), t22366, uint32_t(1)); }); });
Value a2_17675 = element(l_17673, i_17674->v);
(void)({ const Value t22371 = S44_17671; ({ const Value t22372[] = {({ const Value t22373 = Value(function(w1492, "", 0, {a2_17675, v_17672, Value(reinterpret_cast<uint64_t>(i_17674), 0), S44_17671}, 0)); call(t22373, undefined, nullptr, uint32_t(0)); })}; invoke(t22371, NM(453), SITE(14234), t22372, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22374 = S44_17671; ({ const Value t22375[] = {Value(0.9)}; invoke(t22374, NM(1069), SITE(14235), t22375, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t22376 = S44_17671; ({ const Value t22377[] = {Value(24.0)}; invoke(t22376, NM(1069), SITE(14236), t22377, uint32_t(1)); }); })});
(void)({ const Value t22378 = S44_17671; ({ const Value t22379[] = {TX(1506), Value((-14.0)), v_17672}; invoke(t22378, NM(1113), SITE(14237), t22379, uint32_t(3)); }); });
for (Walk t22380(l_17673); t22380.next();) { Value a2_17676 = t22380.now();
(void)({ const Value t22381 = S44_17671; ({ const Value t22382[] = {({ const Value t22383 = v_17672; ({ const Value t22384[] = {a2_17676, Value(0.6)}; invoke(t22383, NM(1138), SITE(14238), t22384, uint32_t(2)); }); })}; invoke(t22381, NM(453), SITE(14239), t22382, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22385 = S44_17671; ({ const Value t22386[] = {Value(function(w1493, "", 0, {l_17673}, 2)), Value(60.0)}; invoke(t22385, NM(1142), SITE(14240), t22386, uint32_t(2)); }); })});
(void)({ const Value t22387 = v_17672; invoke(t22387, NM(1139), SITE(14241), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22388 = S44_17671; ({ const Value t22389[] = {Value(1.4)}; invoke(t22388, NM(1069), SITE(14242), t22389, uint32_t(1)); }); })});
(void)({ const Value t22390 = v_17672; invoke(t22390, NM(1140), SITE(14243), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64885
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17722 = c[0]; 
Value a2_17723 = ({ const Value t22701 = S44_17722; ({ const Value t22702[] = {({ const Value t22703 = S44_17722; ({ const Value t22704[] = {TX(1119), made(SHAPE(301), {TX(1510), TX(1510), Value(1.0), Value(1.0), Value(6.0), TX(1511), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22703, NM(425), SITE(14434), t22704, uint32_t(2)); }); }), TX(13)}; invoke(t22701, NM(1129), SITE(14435), t22702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22705 = a2_17723; ({ const Value t22706[] = {get(S44_17722, NM(7), SITE(14436)), get(S44_17722, NM(493), SITE(14437))}; invoke(t22705, NM(1127), SITE(14438), t22706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22707 = a2_17723; ({ const Value t22708[] = {TX(1512), Value(6.0)}; invoke(t22707, NM(1131), SITE(14439), t22708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22709 = a2_17723; ({ const Value t22710[] = {TX(1364), Value(3.4)}; invoke(t22709, NM(1131), SITE(14440), t22710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22711 = a2_17723; ({ const Value t22712[] = {Value(1.0)}; invoke(t22711, NM(143), SITE(14441), t22712, uint32_t(1)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65883
Value w1621(const Call& c) { (void)c;   const Value S44_17973 = c.fn->held_()[0];   
return ({ const bool t24854 = less(get(get(S44_17973, NM(219), SITE(15897)), NM(1153), SITE(15898)), Value(0.4), 1); t24854 ? Value(t24854) : get(get(S44_17973, NM(219), SITE(15899)), NM(1012), SITE(15900)); });
}
// function 66200
Value w1668(const Call& c) { (void)c;     Value a2_18068 = c[0]; 
return ({ const Value t25488 = a2_18068; ({ const Value t25489[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t25488, NM(143), SITE(16349), t25489, uint32_t(2)); }); });
}
// function 66911
Value w1747(const Call& c) { (void)c;   const Value S44_18285 = c.fn->held_()[0];  Value a2_18293 = c[0]; Value i_18294 = c[1]; 
return ({ const Value t26920 = Value(function(w1748, "", 0, {a2_18293, S44_18285, i_18294}, 0)); call(t26920, undefined, nullptr, uint32_t(0)); });
}
// at19 69260
Value f1902(Value q2_18799, Value X_18794, Box* x_18770, Box* z_18771, Value Z7_18795) { Globals& G = *now_; 
return (less(({ const Value t29641[] = {Value((num(X_18794) - num(x_18770->v)))}; call(G.abs7_2170, undefined, t29641, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29635[] = {z_18771->v, Z7_18795}; call(G.max8_2172, undefined, t29635, uint32_t(2)); }) : ({ Value t29640 = z_18771->v; add(t29640, Value(({ double t29639 = (num(Z7_18795) - num(z_18771->v)); (t29639 * num(({ const Value t29636[] = {Value(1.0), ({ const Value t29637[] = {Value(0.0), Value(({ double t29638 = (num(q2_18799) - num(x_18770->v)); (t29638 / (num(X_18794) - num(x_18770->v))); }))}; call(G.max8_2172, undefined, t29637, uint32_t(2)); })}; call(G.min8_2171, undefined, t29636, uint32_t(2)); }))); }))); }));
}
// function 70492
Value w1918(const Call& c) { (void)c;      
return undefined;
}
// pose2 72368
Value f1945(Value g_19097, Value q2_19098, Value K2_19099) { Globals& G = *now_; 
Value T6_19100 = get(g_19097, NM(1195), SITE(19860)); Value B14_19101 = ({ const Value t30489 = ({ Value t30486; t30486 = ({ const Value t30487 = get(get(get(K2_19099, NM(500), SITE(19861)), NM(104), SITE(19862)), NM(1219), SITE(19863)); if (t30487.none()) goto L30485; element(t30487, get(q2_19098, NM(152), SITE(19864))); }); L30485: t30486; }); truthy(t30489) ? t30489 : ({ Value t30488 = G.BEASTS_1948; element(t30488, get(q2_19098, NM(152), SITE(19865))); }); }); Value wild3_19102 = ({ Value t30490 = G.WILD3_2230; element(t30490, get(q2_19098, NM(152), SITE(19866))); }); bool still13_19103 = (!truthy(get(q2_19098, NM(220), SITE(19867))) && !truthy(get(q2_19098, NM(1220), SITE(19868)))); Value sit2_19104 = ({ const Value t30493 = ({ const Value t30492 = ({ const Value t30491 = get(T6_19100, NM(363), SITE(19869)); !truthy(t30491) ? t30491 : Value(equal(get(q2_19098, NM(1221), SITE(19870)), TX(500))); }); !truthy(t30492) ? t30492 : Value(less(get(q2_19098, NM(990), SITE(19871)), Value(0.6), 0)); }); !truthy(t30493) ? t30493 : Value(still13_19103); }); double r4_19105 = std::sin(({ double t30495 = ({ Value t30494 = get(K2_19099, NM(502), SITE(19872)); (num(t30494) * (0.13 + (0.1 * num(get(q2_19098, NM(990), SITE(19873)))))); }); (t30495 + (num(get(q2_19098, NM(632), SITE(19874))) * 2.1)); })); Value hide_19106 = ({ Value t30497; t30497 = ({ const Value t30499 = ({ Value t30498 = G.HIDES_2245; element(t30498, get(q2_19098, NM(152), SITE(19875))); }); if (t30499.none()) goto L30496; element(t30499, std::floor(({ Value t30501 = get(q2_19098, NM(990), SITE(19876)); (num(t30501) * num(lengthOf(({ Value t30500 = G.HIDES_2245; element(t30500, get(q2_19098, NM(152), SITE(19877))); }), SITE(19878)))); }))); }); L30496: t30497; }); double hop2_19107 = (truthy(({ const Value t30503 = get(q2_19098, NM(145), SITE(19881)); !truthy(t30503) ? t30503 : get(T6_19100, NM(1222), SITE(19882)); })) ? ({ Value t30502 = get(T6_19100, NM(1222), SITE(19879)); (num(t30502) * std::fabs(std::sin((num(get(q2_19098, NM(302), SITE(19880))) * 0.9)))); }) : 0.0);
if (!truthy(B14_19101)) {
return null;
}
return made(SHAPE(372), {B14_19101, (truthy(sit2_19104) ? get(T6_19100, NM(363), SITE(19883)) : get(q2_19098, NM(152), SITE(19884))), made(SHAPE(373), {get(q2_19098, NM(370), SITE(19885)), (still13_19103 ? ({ 0.0; undefined; }) : (truthy(wild3_19102) ? get(q2_19098, NM(302), SITE(19886)) : Value(({ double t30506 = ((num(get(q2_19098, NM(302), SITE(19887))) * 2.0) * M_PI); (t30506 / num(({ const Value t30505 = ({ const Value t30504[] = {get(q2_19098, NM(152), SITE(19888)), Value((!!truthy(get(q2_19098, NM(617), SITE(19889))) && !!truthy(get(q2_19098, NM(220), SITE(19890))))), get(q2_19098, NM(111), SITE(19891))}; call(G.STRIDE_1901, undefined, t30504, uint32_t(3)); }); truthy(t30505) ? t30505 : Value((0.8 * num(get(B14_19101, NM(227), SITE(19892))))); }))); })))), ({ double t30507 = (num(get(g_19097, NM(126), SITE(19893))) * 31.0); add(Value(t30507), get(q2_19098, NM(632), SITE(19894))); }), Value((!!truthy(get(q2_19098, NM(617), SITE(19895))) && !!truthy(get(q2_19098, NM(220), SITE(19896))))), (truthy(({ const Value t30508 = wild3_19102; !truthy(t30508) ? t30508 : Value(hop2_19107); })) ? Value(hop2_19107) : ({ 0.0; undefined; })), Value((((still13_19103 && !equal(get(q2_19098, NM(1221), SITE(19897)), TX(1794))) && !truthy(get(g_19097, NM(1224), SITE(19898)))) ? (num(({ const Value t30509[] = {Value(r4_19105), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t30509, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t30510 = (num(get(K2_19099, NM(502), SITE(19899))) * 1.4); (t30510 + (num(get(q2_19098, NM(632), SITE(19900))) * 2.0)); })), get(q2_19098, NM(111), SITE(19901)), (equal(get(q2_19098, NM(152), SITE(19904)), TX(1610)) ? ({ Value t30512 = G.COATS3_2244; element(t30512, std::floor(({ Value t30511 = get(q2_19098, NM(990), SITE(19902)); (num(t30511) * num(lengthOf(G.COATS3_2244, SITE(19903)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_19098, NM(152), SITE(19906)), TX(1610)) ? Value(Jmod(num(get(q2_19098, NM(632), SITE(19905))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_19098, NM(152), SITE(19908)), TX(1795)) ? Value((Jmod(num(get(q2_19098, NM(632), SITE(19907))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t30514; t30514 = ({ const Value t30515 = hide_19106; if (t30515.none()) goto L30513; element(t30515, 0.0); }); L30513: t30514; }), ({ Value t30517; t30517 = ({ const Value t30518 = hide_19106; if (t30518.none()) goto L30516; element(t30518, 1.0); }); L30516: t30517; }), get(T6_19100, NM(1010), SITE(19909)), (equal(get(q2_19098, NM(152), SITE(19912)), TX(1604)) ? Value((truthy(({ const Value t30519 = get(q2_19098, NM(1220), SITE(19910)); truthy(t30519) ? t30519 : get(g_19097, NM(1224), SITE(19911)); })) ? 0.9 : (0.3 + (0.3 * r4_19105)))) : ({ 0.0; undefined; }))})});
}
// soft3 76560
Value f2028(Value c2_20332, Value x_20333, Value y_20334, Value rx_20335, Value ry_20336, Value col_20337, Value a2_20338) { Globals& G = *now_; 
if ((less(a2_20338, Value(0.006), 0) || !G.DOM9_2390)) {
return undefined;
}
Value q2_20339 = listed({Value(double(i32(num(element(col_20337, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20337, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20337, 2.0))) >> (u32(3.0) & 31)))}); double id_20340 = ({ double t32645 = ({ double t32644 = double(int32_t(u32(num(element(q2_20339, 0.0))) << (u32(10.0) & 31))); double(i32(t32644) | i32(double(int32_t(u32(num(element(q2_20339, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32645) | i32(num(element(q2_20339, 2.0)))); });
Value p_20341 = ({ const Value t32646 = G.puffs_2391; ({ const Value t32647[] = {Value(id_20340)}; invoke(t32646, NM(75), SITE(21130), t32647, uint32_t(1)); }); });
if (!truthy(p_20341)) {
{
if (less(get(G.puffs_2391, NM(111), SITE(21131)), Value(40.0), 1)) {
(void)({ const Value t32648 = G.puffs_2391; invoke(t32648, NM(530), SITE(21132), nullptr, uint32_t(0)); });
}
(void)(p_20341 = ({ const Value t32649 = global(NM(5), SITE(21133)); ({ const Value t32650[] = {TX(19)}; invoke(t32649, NM(41), SITE(21134), t32650, uint32_t(1)); }); }));
(void)({ Value t32653 = p_20341; ({ const double t32652 = ({ const double t32651 = 48.0; set(p_20341, NM(42), Value(t32651), SITE(21135)); t32651; }); set(t32653, NM(29), Value(t32652), SITE(21136)); t32652; }); });
Value g_20343 = ({ const Value t32654 = p_20341; ({ const Value t32655[] = {TX(20)}; invoke(t32654, NM(43), SITE(21137), t32655, uint32_t(1)); }); }); Value r4_20344 = ({ const Value t32656 = g_20343; ({ const Value t32657[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32656, NM(44), SITE(21138), t32657, uint32_t(6)); }); }); Value t_20345 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20339, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20339, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20339, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32658 = r4_20344; ({ const Value t32659[] = {Value(0.0), glue({TX(218), t_20345, TX(1823)})}; invoke(t32658, NM(45), SITE(21139), t32659, uint32_t(2)); }); });
(void)({ const Value t32660 = r4_20344; ({ const Value t32661[] = {Value(0.35), glue({TX(218), t_20345, TX(1824)})}; invoke(t32660, NM(45), SITE(21140), t32661, uint32_t(2)); }); });
(void)({ const Value t32662 = r4_20344; ({ const Value t32663[] = {Value(0.7), glue({TX(218), t_20345, TX(468)})}; invoke(t32662, NM(45), SITE(21141), t32663, uint32_t(2)); }); });
(void)({ const Value t32664 = r4_20344; ({ const Value t32665[] = {Value(1.0), glue({TX(218), t_20345, TX(469)})}; invoke(t32664, NM(45), SITE(21142), t32665, uint32_t(2)); }); });
(void)({ const Value t32666 = r4_20344; set(g_20343, NM(27), t32666, SITE(21143)); t32666; });
(void)({ const Value t32667 = g_20343; ({ const Value t32668[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32667, NM(46), SITE(21144), t32668, uint32_t(4)); }); });
(void)({ const Value t32669 = G.puffs_2391; ({ const Value t32670[] = {Value(id_20340), p_20341}; invoke(t32669, NM(76), SITE(21145), t32670, uint32_t(2)); }); });
}
}
Value was_20342 = get(c2_20332, NM(30), SITE(21146));
(void)({ const double t32671 = (num(was_20342) * Jmin(1.0, num(a2_20338))); set(c2_20332, NM(30), Value(t32671), SITE(21147)); t32671; });
(void)({ const Value t32672 = c2_20332; ({ const Value t32673[] = {p_20341, Value((num(x_20333) - num(rx_20335))), Value((num(y_20334) - num(ry_20336))), Value((num(rx_20335) * 2.0)), Value((num(ry_20336) * 2.0))}; invoke(t32672, NM(47), SITE(21148), t32673, uint32_t(5)); }); });
(void)({ const Value t32674 = was_20342; set(c2_20332, NM(30), t32674, SITE(21149)); t32674; });
return undefined;
}
Value w2028(const Call& c) { (void)c;  return Value(f2028(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// col 79680
Value f2115(Value q2_20955, Value K2_20927) { Globals& G = *now_; 
return ({ const Value t34055[] = {K2_20927, q2_20955}; call(G.tarCol_2539, undefined, t34055, uint32_t(2)); });
}
// function 80045
Value w2190(const Call& c) { (void)c;     Value q2_21304 = c[0]; 
return Value(less(get(q2_21304, NM(763), SITE(22216)), Value(0.02), 1));
}
// pole3 80180
Value f2216(Value z_21426, Value X_21427, double high4_21428, double arm3_21429, Value out10_21402, Value f3_21411, Value dz_21412, Value PX_21404, Value PY_21405, Value world_21406, Value mixc18_21408, Value L5_21409, Value kind3_21417, Value smear_21416, Value css12_21407, Value c2_21403, Value BLACK23_21413, Value now4_21422) { 
return ({ const Value t34642 = out10_21402; ({ const Value t34643[] = {listed({z_21426, Value(function(w2217, "", 0, {f3_21411, z_21426, dz_21412, PX_21404, X_21427, PY_21405, world_21406, mixc18_21408, L5_21409, kind3_21417, smear_21416, css12_21407, c2_21403, Value(high4_21428), Value(arm3_21429), BLACK23_21413, now4_21422}, 2))})}; invoke(t34642, NM(2), SITE(22339), t34643, uint32_t(1)); }); });
}
// tarOf 83183
Value f2318(Box* frost_22110, Box* L5_22077, Box* snowy7_22109, Box* white2_22071) { Globals& G = *now_; 
return ({ const Value t38170[] = {f2588(({ const Value t38171 = L5_22077->v; ({ const Value t38172[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38171, NM(193), SITE(24396), t38172, uint32_t(1)); }); }), Value(0.3), snowy7_22109, white2_22071), get(L5_22077->v, NM(49), SITE(24397)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22077->v, NM(607), SITE(24398)))))))}; call(G.mixc3_2555, undefined, t38170, uint32_t(3)); });
}
// function 83584
Value w2358(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38813 = c2_22019->v; invoke(t38813, NM(204), SITE(24672), nullptr, uint32_t(0)); });
}
// top3 85011
double f2461(Value X_23897, Value q2_23880, Value world_22021) { Globals& G = *now_; 
return (({ double t41261 = ({ Value t41260 = get(q2_23880, NM(227), SITE(26139)); (num(t41260) * num(({ const Value t41258[] = {Value(({ double t41259 = (num(X_23897) - num(get(q2_23880, NM(60), SITE(26140)))); Jmin(t41259, (num(get(q2_23880, NM(129), SITE(26141))) - num(X_23897))); })), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t41258, uint32_t(3)); }))); }); (t41261 * (1.0 + (0.3 * f2460(X_23897, MISSING, world_22021)))); }) + 0.15);
}
Value w2461(const Call& c) { (void)c; const Value q2_23880 = c.fn->held_()[0]; const Value world_22021 = c.fn->held_()[1]; return Value(f2461(c[0], q2_23880, world_22021)); }
// part3 81930
Value f2576(Value q2_24655, Box* RG_22033, Box* ra_22072, Box* rt_22074, Box* rb_22073) { 
return ({ double t43076 = (truthy(element(element(RG_22033->v, ra_22072->v), q2_24655)) ? (1.0 - num(rt_22074->v)) : 0.0); add(Value(t43076), (truthy(element(element(RG_22033->v, rb_22073->v), q2_24655)) ? rt_22074->v : Value(0.0))); });
}
// sees3 81961
Value f2596(Value q2_24691, Box* moves_24687) { 
return Value(function(w2597, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24687), 0), q2_24691}, 2));
}
// seaAt 82001
bool f2610(Value X_24726, Box* land2_22037, Value world_22021, Box* RG_22033) { 
if (f2609(X_24726, world_22021, RG_22033)) {
return true;
}
for (Walk t43174(({ const Value t43179 = ({ Value t43177; t43177 = ({ const Value t43178 = get(land2_22037->v, NM(1465), SITE(27256)); if (t43178.none()) goto L43176; get(t43178, NM(1421), SITE(27257)); }); L43176: t43177; }); truthy(t43179) ? t43179 : Value(array()); })); t43174.next();) { const Value t43175 = listOf(t43174.now()); Value a2_24727 = element(t43175, 0.0); Value b_24728 = element(t43175, 1.0);
if ((less(X_24726, a2_24727, 3) && less(X_24726, b_24728, 2))) {
return true;
}
}
return false;
}
Value w2610(const Call& c) { (void)c; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22021 = c.fn->held_()[1]; Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2610(c[0], land2_22037, world_22021, RG_22033)); }
// farAt 82421
Value f2615(Value X_24800, Value world_22021) { Globals& G = *now_; 
return ({ const Value t43319[] = {({ const Value t43320 = world_22021; ({ const Value t43321[] = {X_24800}; invoke(t43320, NM(497), SITE(27343), t43321, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43319, uint32_t(1)); });
}
// fore2 82698
Value f2652(Value k2_24936, Value R22_24925, Box* land2_22037, Box* n3_24888, Box* f3_22040, double u2_24929, double q2_24930) { 
return ({ Value t43462 = get(R22_24925, NM(724), SITE(27456)); element(t43462, ({ const Value t43460 = land2_22037->v; ({ const Value t43461[] = {add(n3_24888->v, Value(1.0)), f3_22040->v, Value(Jround((u2_24929 + (num(k2_24936) * q2_24930))))}; invoke(t43460, NM(1494), SITE(27457), t43461, uint32_t(3)); }); })); });
}
// laneZ2 85910
Value f2679(Value o_25085, Value world_22021) { 
return ({ const Value t43533 = world_22021; ({ const Value t43534[] = {get(o_25085, NM(103), SITE(27486)), get(o_25085, NM(81), SITE(27487)), get(o_25085, NM(370), SITE(27488))}; invoke(t43533, NM(493), SITE(27489), t43534, uint32_t(3)); }); });
}
Value w2679(const Call& c) { (void)c; const Value world_22021 = c.fn->held_()[0]; return Value(f2679(c[0], world_22021)); }
// function 86058
Value w2681(const Call& c) { (void)c;   Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25086 = c.fn->held_()[1]; const Value laneZ2_22285 = c.fn->held_()[2]; const Value world_22021 = c.fn->held_()[3]; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22020 = c.fn->held_()[7]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22085 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22084 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22080 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22083 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22022 = c.fn->held_()[28]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22048 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22023 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22162 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22064 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2526(o_25086, f2679(o_25086, world_22021), undefined, world_22021, f3_22040, dz_22032, PX_22055, box11_22020, right2_22054, PY_22056, vel_22028, headlamp_22292, glare2_22094, thick_22096, c2_22019, L5_22077, time_22034, own9_22027, mo_22026, veh_22290, carX_22050, s2_22042, yh_22052, H0_22049, need3_22085, bore2_22084, SOFT11_22080, onGround_22083, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, land2_22037, v_22029, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, near15_22171, clearOf_22178, kit__22127, eye5_22048, note2_22125, rests_22023, LIT6_22162, facing_22064, w_22024);
}
// x 86140
Value f2688(Value X_25118, Value z_25119, Box* PX_22055, Value box11_22020, Box* right2_22054, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032) { Globals& G = *now_; 
return ({ const Value t43563[] = {f2571(X_25118, z_25119, carX_22050, s2_22042, f3_22040, dz_22032), Value((num(get(box11_22020, NM(7), SITE(27497))) - 9.0)), add(right2_22054->v, Value(9.0))}; call(G.clamp4_264, undefined, t43563, uint32_t(3)); });
}
// function 92035
Value w2873(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26326 = c.fn->held_()[0]; const double X_26324 = num(c.fn->held_()[1]); const Value w_26325 = c.fn->held_()[2];  Value q2_26328 = c[0]; 
return Value((((equal(get(q2_26328, NM(83), SITE(29188)), TX(616)) && ({ Value t46063 = get(q2_26328, NM(493), SITE(29189)); less(t46063, Value((num(z_26326) - 25.0)), 1); })) && ({ Value t46067 = add(Value(X_26324), w_26325); less(t46067, Value(({ Value t46066 = get(q2_26328, NM(103), SITE(29190)); (num(t46066) - num(({ const Value t46065 = ({ Value t46064 = G.HALF3_2917; element(t46064, get(q2_26328, NM(478), SITE(29191))); }); truthy(t46065) ? t46065 : Value(50.0); }))); })), 1); })) && less(Value(X_26324), ({ Value t46070 = get(q2_26328, NM(103), SITE(29192)); add(t46070, ({ const Value t46069 = ({ Value t46068 = G.HALF3_2917; element(t46068, get(q2_26328, NM(478), SITE(29193))); }); truthy(t46069) ? t46069 : Value(50.0); })); }), 0)));
}
// r4 97928
Value f2982(Value e_27086, Value q2_27061, Box* j_27068) { Globals& G = *now_; 
return ({ const Value t47790[] = {get(q2_27061, NM(495), SITE(30184)), add(Value(340.0), e_27086), j_27068->v}; call(G.hash_268, undefined, t47790, uint32_t(3)); });
}
Value w2982(const Call& c) { (void)c; const Value q2_27061 = c.fn->held_()[0]; Box* j_27068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2982(c[0], q2_27061, j_27068)); }
// counter2 99327
Value f3001(double a2_27188, double w_27189, double b_27190, double h4_27191, Value P15_27168, Value K2_27167, Value r4_27169, Value lit8_27174, bool all6_27178) { Globals& G = *now_; if (missing(b_27190)) b_27190 = 0.9; if (missing(h4_27191)) h4_27191 = 1.3; 
(void)({ const Value t48077 = P15_27168; ({ const Value t48078[] = {Value(a2_27188), Value(b_27190), Value(w_27189), Value(h4_27191), ({ const Value t48079 = K2_27167; ({ const Value t48080[] = {({ const Value t48081 = K2_27167; ({ const Value t48082[] = {({ const Value t48083 = get(K2_27167, NM(207), SITE(30342)); ({ const Value t48084[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48083, NM(193), SITE(30343), t48084, uint32_t(1)); }); }), G.WARM13_3086, Value(((less(({ const Value t48085[] = {Value(9.0)}; call(r4_27169, undefined, t48085, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27174)))}; invoke(t48081, NM(556), SITE(30344), t48082, uint32_t(3)); }); })}; invoke(t48079, NM(555), SITE(30345), t48080, uint32_t(1)); }); })}; invoke(t48077, NM(476), SITE(30346), t48078, uint32_t(5)); }); });
if (all6_27178) {
(void)({ const Value t48086 = P15_27168; ({ const Value t48087[] = {listed({listed({listed({Value((a2_27188 + (w_27189 / 3.0))), Value(b_27190)}), listed({Value((a2_27188 + (w_27189 / 3.0))), Value((b_27190 + h4_27191))})}), listed({listed({Value((a2_27188 + (w_27189 * 0.66))), Value(b_27190)}), listed({Value((a2_27188 + (w_27189 * 0.66))), Value((b_27190 + h4_27191))})})}), ({ const Value t48088 = K2_27167; ({ const Value t48089[] = {G.BLACK10_3087, Value(0.45)}; invoke(t48088, NM(555), SITE(30347), t48089, uint32_t(2)); }); }), Value(0.7)}; invoke(t48086, NM(210), SITE(30348), t48087, uint32_t(3)); }); });
}
return undefined;
}
// function 99424
Value w3016(const Call& c) { (void)c;     Value q2_27278 = c[0]; 
return element(q2_27278, 1.0);
}
// r4 101344
Value f3115(double n3_28082, Value sd_28046, Value k_28079) { Globals& G = *now_; 
return ({ const Value t49916[] = {sd_28046, Value((1920.0 + n3_28082)), k_28079}; call(G.hash_268, undefined, t49916, uint32_t(3)); });
}
// function 101427
Value w3122(const Call& c) { (void)c;     Value q2_28165 = c[0]; 
return Value((truthy(get(q2_28165, NM(1408), SITE(31577))) ? 1.0 : 0.0));
}
// over12 101472
Value f3128(Value K2_28188, Value n3_28189, Value z_28190, Value i0_28191, Value N8_28192, Value x02_28193, Value dx_28194, Value SP_28195, Value Y_28196) { Globals& G = *now_; 
Value A3_28197 = ({ Value t50076 = get(K2_28188, NM(646), SITE(31579)); element(t50076, get(K2_28188, NM(647), SITE(31580))); }); Value B14_28198 = ({ Value t50077 = get(K2_28188, NM(646), SITE(31581)); element(t50077, get(K2_28188, NM(649), SITE(31582))); });
if (truthy(({ const Value t50081 = ({ const Value t50079 = ({ const Value t50078 = f3129(TX(2182), A3_28197, B14_28198); !truthy(t50078) ? t50078 : element(G.PLOT_3209, z_28190); }); !truthy(t50079) ? t50079 : Value(less(z_28190, Value(900.0), 2)); }); !truthy(t50081) ? t50081 : Value((less(z_28190, Value(60.0), 1) || less(({ const Value t50080[] = {get(K2_28188, NM(500), SITE(31583)), get(K2_28188, NM(103), SITE(31584)), Value((-1.0))}; call(G.tarAt_1498, undefined, t50080, uint32_t(3)); }), Value(40.0), 0))); }))) {
(void)f3074(K2_28188, n3_28189, z_28190, i0_28191, N8_28192, x02_28193, dx_28194, SP_28195, Y_28196);
}
if (truthy(({ const Value t50083 = ({ const Value t50082 = f3129(TX(2183), A3_28197, B14_28198); !truthy(t50082) ? t50082 : element(G.RISE_3213, z_28190); }); !truthy(t50083) ? t50083 : Value(less(z_28190, Value(60.0), 1)); }))) {
(void)f3095(K2_28188, n3_28189, z_28190, i0_28191, N8_28192, x02_28193, dx_28194, SP_28195, Y_28196);
}
if (truthy(element(G.KARST_3210, z_28190))) {
{
if (truthy(f3129(TX(2184), A3_28197, B14_28198))) {
(void)f3091(K2_28188, n3_28189, z_28190, i0_28191, N8_28192, x02_28193, dx_28194, SP_28195, Y_28196, false, undefined);
}
if (truthy(({ const Value t50084 = f3129(TX(2185), A3_28197, B14_28198); !truthy(t50084) ? t50084 : Value(less(z_28190, Value(1000.0), 1)); }))) {
(void)f3091(K2_28188, n3_28189, z_28190, i0_28191, N8_28192, x02_28193, dx_28194, SP_28195, Y_28196, true, undefined);
}
}
}
if (truthy(({ const Value t50085 = element(G.STACKS_3212, z_28190); !truthy(t50085) ? t50085 : f3129(TX(2186), A3_28197, B14_28198); }))) {
(void)f3091(K2_28188, n3_28189, z_28190, i0_28191, N8_28192, x02_28193, dx_28194, SP_28195, Y_28196, true, Value(true));
}
if ((equal(z_28190, Value(260.0)) && (less(({ Value t50087; t50087 = ({ const Value t50088 = get(A3_28197, NM(701), SITE(31585)); if (t50088.none()) goto L50086; get(t50088, NM(702), SITE(31586)); }); L50086: t50087; }), Value(1.0), 1) || less(({ Value t50090; t50090 = ({ const Value t50091 = get(B14_28198, NM(701), SITE(31587)); if (t50091.none()) goto L50089; get(t50091, NM(702), SITE(31588)); }); L50089: t50090; }), Value(1.0), 1)))) {
(void)f3103(K2_28188);
}
if (truthy(({ const bool t50092 = (equal(z_28190, Value(95.0)) || equal(z_28190, Value(68.0))); !t50092 ? Value(t50092) : f3129(TX(2185), A3_28197, B14_28198); }))) {
(void)f3121(K2_28188, z_28190, i0_28191, N8_28192, x02_28193, dx_28194, SP_28195, Y_28196, undefined);
}
if (truthy(({ const bool t50093 = ((equal(z_28190, Value(150.0)) || equal(z_28190, Value(95.0))) || equal(z_28190, Value(68.0))); !t50093 ? Value(t50093) : f3129(TX(2187), A3_28197, B14_28198); }))) {
(void)f3107(K2_28188, z_28190, i0_28191, N8_28192, x02_28193, dx_28194, SP_28195, Y_28196);
}
if (truthy(({ const Value t50094 = f3129(TX(2188), A3_28197, B14_28198); !truthy(t50094) ? t50094 : Value(((equal(z_28190, Value(3600.0)) || equal(z_28190, Value(1800.0))) || equal(z_28190, Value(480.0)))); }))) {
(void)f3118(K2_28188, n3_28189, z_28190, i0_28191, N8_28192, x02_28193, dx_28194, SP_28195, Y_28196, less(z_28190, Value(1000.0), 1));
}
if (truthy(({ const bool t50095 = equal(z_28190, Value(260.0)); !t50095 ? Value(t50095) : f3129(TX(2189), A3_28197, B14_28198); }))) {
{
const Value t50096 = K2_28188; needObject(t50096); Value c2_28201 = get(t50096, NM(186), SITE(31589)); Value css12_28202 = get(t50096, NM(555), SITE(31590)); Value L5_28203 = get(t50096, NM(207), SITE(31591)); double m3_28204 = ({ Value t50097 = get(K2_28188, NM(116), SITE(31592)); (num(t50097) / num(add(z_28190, get(K2_28188, NM(587), SITE(31593))))); });
(void)f3132(0.3, c2_28201, N8_28192, i0_28191, dx_28194, x02_28193, SP_28195, Y_28196, m3_28204, K2_28188);
(void)({ const Value t50103 = ({ const Value t50098[] = {({ const Value t50099 = K2_28188; ({ const Value t50100[] = {z_28190, ({ const Value t50101 = L5_28203; ({ const Value t50102[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t50101, NM(193), SITE(31594), t50102, uint32_t(1)); }); })}; invoke(t50099, NM(372), SITE(31595), t50100, uint32_t(2)); }); }), Value(0.95)}; call(css12_28202, undefined, t50098, uint32_t(2)); }); set(c2_28201, NM(289), t50103, SITE(31596)); t50103; });
(void)({ const double t50104 = (1.8 * m3_28204); set(c2_28201, NM(290), Value(t50104), SITE(31597)); t50104; });
(void)({ const Value t50105 = c2_28201; invoke(t50105, NM(291), SITE(31598), nullptr, uint32_t(0)); });
(void)f3132(1.25, c2_28201, N8_28192, i0_28191, dx_28194, x02_28193, SP_28195, Y_28196, m3_28204, K2_28188);
(void)({ const Value t50109 = ({ const Value t50106[] = {({ const Value t50107 = K2_28188; ({ const Value t50108[] = {get(K2_28188, NM(49), SITE(31599)), get(L5_28203, NM(579), SITE(31600)), Value(0.3)}; invoke(t50107, NM(556), SITE(31601), t50108, uint32_t(3)); }); }), Value(0.7)}; call(css12_28202, undefined, t50106, uint32_t(2)); }); set(c2_28201, NM(289), t50109, SITE(31602)); t50109; });
(void)({ const double t50110 = 0.8; set(c2_28201, NM(290), Value(t50110), SITE(31603)); t50110; });
(void)({ const Value t50111 = c2_28201; invoke(t50111, NM(291), SITE(31604), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3128(const Call& c) { (void)c;  return Value(f3128(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 101512
Value w3135(const Call& c) { (void)c;     Value q2_28235 = c[0]; 
return ({ const Value t50185 = get(q2_28235, NM(1683), SITE(31651)); truthy(t50185) ? t50185 : Value(0.0); });
}
// function 102986
Value w3142(const Call& c) { (void)c;     Value e_28324 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28324) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28324) * 0.2))), Value(1.24)})});
}
// h4 103421
Value f3166(double X_28558, Value dx_28542, Value i0_28539, Value N8_28540, Value Y_28544) { Globals& G = *now_; 
Value u_28559 = ({ const Value t51012[] = {Value(((X_28558 / num(dx_28542)) - num(i0_28539))), Value(0.0), Value((num(N8_28540) - 1.001))}; call(G.clamp4_264, undefined, t51012, uint32_t(3)); }); double j_28560 = double(i32(num(u_28559)) | i32(0.0));
return ({ const Value t51013[] = {element(Y_28544, j_28560), element(Y_28544, (j_28560 + 1.0)), Value((num(u_28559) - j_28560))}; call(G.mix3_265, undefined, t51013, uint32_t(3)); });
}
// function 110543
Value w3285(const Call& c) { (void)c;   const Value c2_29748 = c.fn->held_()[0]; const Value P15_29740 = c.fn->held_()[1]; const Value a2_29741 = c.fn->held_()[2]; const Value h4_29742 = c.fn->held_()[3];  const Value t53376 = listOf(c[0]); Value x_29750 = element(t53376, 0.0); Value y_29751 = element(t53376, 1.0); Value i_29752 = c[1]; 
return ({ const Value t53377 = c2_29748; const Value t53378 = element(t53377, (truthy(i_29752) ? TX(257) : TX(258))); ({ const Value t53379[] = {({ const Value t53380 = P15_29740; ({ const Value t53381[] = {add(a2_29741, Value((num(x_29750) * num(h4_29742))))}; invoke(t53380, NM(477), SITE(33425), t53381, uint32_t(1)); }); }), ({ const Value t53382 = P15_29740; ({ const Value t53383[] = {Value((num(y_29751) * num(h4_29742)))}; invoke(t53382, NM(560), SITE(33426), t53383, uint32_t(1)); }); })}; call(t53378, t53377, t53379, uint32_t(2)); }); });
}
// tar2 111261
Value f3301(Value K2_29829) { Globals& G = *now_; 
if (truthy(({ const bool t53530 = !truthy(({ const Value t53529[] = {K2_29829, TX(492)}; call(G.either_3444, undefined, t53529, uint32_t(2)); })); t53530 ? Value(t53530) : get(K2_29829, NM(503), SITE(33539)); }))) {
return undefined;
}
const Value t53531 = K2_29829; needObject(t53531); Value world_29830 = get(t53531, NM(500), SITE(33540)); Value box11_29831 = get(t53531, NM(476), SITE(33541)); Value right2_29832 = get(t53531, NM(595), SITE(33542)); Value PX_29833 = get(t53531, NM(592), SITE(33543)); Value f3_29834 = get(t53531, NM(116), SITE(33544)); Value dz_29835 = get(t53531, NM(587), SITE(33545)); Value s2_29836 = get(t53531, NM(103), SITE(33546)); Value z_29837 = add(get(K2_29829, NM(1593), SITE(33547)), Value(3.6)); double m3_29838 = (num(f3_29834) / num(add(z_29837, dz_29835))); double G22_29839 = 7.4; double a2_29840 = (std::floor(((num(s2_29836) - (({ Value t53533 = ({ const Value t53532[] = {s2_29836, z_29837}; call(PX_29833, undefined, t53532, uint32_t(2)); }); (num(t53533) - num(get(box11_29831, NM(7), SITE(33548)))); }) / m3_29838)) / G22_29839)) - 1.0); double b_29841 = (std::ceil((num(add(s2_29836, Value(((num(right2_29832) - num(({ const Value t53534[] = {s2_29836, z_29837}; call(PX_29833, undefined, t53534, uint32_t(2)); }))) / m3_29838)))) / G22_29839)) + 1.0);
{ Box* i_29842 = box(Value(a2_29840));
for (bool t53535 = false;; t53535 = true) { if (t53535) { i_29842 = box(i_29842->v); (i_29842->v = Value((num(i_29842->v) + 1.0)));
 } if (!less(i_29842->v, Value(b_29841), 2)) break;
{
double X_29843 = (num(i_29842->v) * G22_29839); Value t_29846 = ({ const Value t53536[] = {K2_29829, Value(X_29843), Value((X_29843 + 9.0))}; call(G.homeAt_1029, undefined, t53536, uint32_t(3)); });
if (((!truthy(t_29846) || !truthy(({ const Value t53537 = K2_29829; ({ const Value t53538[] = {Value(X_29843), Value(20.0)}; invoke(t53537, NM(598), SITE(33549), t53538, uint32_t(2)); }); }))) || ({ Value t53541 = f3302(0.0, world_29830, i_29842); less(t53541, Value((equal(get(({ const Value t53539 = world_29830; ({ const Value t53540[] = {Value(X_29843), Value(12.0)}; invoke(t53539, NM(81), SITE(33550), t53540, uint32_t(2)); }); }), NM(650), SITE(33551)), TX(2246)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_29847 = ({ Value t53542 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1735), TX(138), TX(187)}); element(t53542, double(i32((f3303(1.0, i_29842, world_29830) * 10.0)) | i32(0.0))); });
(void)({ const Value t53543[] = {K2_29829, made(SHAPE(520), {k_29847, Value(X_29843), Value((less(f3302(2.0, world_29830, i_29842), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53544 = G.COATS5_3426; element(t53544, double(i32((f3303(3.0, i_29842, world_29830) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_29837, Value(function(w3304, "", 1, {world_29830}, 2))}; call(G.park_3425, undefined, t53543, uint32_t(4)); });
}
} }
return undefined;
}
Value w3301(const Call& c) { (void)c;  return Value(f3301(c[0])); }
// H7 111725
Value f3322(double u_30010, Value land2_29992, Value n3_29980, Value f3_29993, double X_30005, double w_30006, double m3_29996, Value dx_29984) { 
return ({ Value t53943 = get(element(get(land2_29992, NM(855), SITE(33730)), n3_29980), NM(140), SITE(33731)); element(t53943, ({ const Value t53941 = land2_29992; ({ const Value t53942[] = {n3_29980, f3_29993, Value(Jround(((X_30005 + ((u_30010 * w_30006) / m3_29996)) / num(dx_29984))))}; invoke(t53941, NM(1494), SITE(33732), t53942, uint32_t(3)); }); })); });
}
// over16 111903
Value f3335(Value K2_30160, Value n3_30161, Value z_30162, Value i0_30163, Value N8_30164, Value x02_30165, Value dx_30166, Value SP_30167, Value Y_30168) { Globals& G = *now_; 
(void)({ const Value t54180 = G.view6_3470; ({ const Value t54181[] = {K2_30160, n3_30161, z_30162, i0_30163, N8_30164, x02_30165, dx_30166, SP_30167, Y_30168}; invoke(t54180, NM(159), SITE(33876), t54181, uint32_t(9)); }); });
Value A3_30169 = ({ Value t54182 = get(K2_30160, NM(646), SITE(33877)); element(t54182, get(K2_30160, NM(647), SITE(33878))); }); Value B14_30170 = ({ Value t54183 = get(K2_30160, NM(646), SITE(33879)); element(t54183, get(K2_30160, NM(649), SITE(33880))); });
if (truthy(({ const bool t54184 = (equal(z_30162, Value(95.0)) || equal(z_30162, Value(68.0))); !t54184 ? Value(t54184) : f3336(TX(2252), A3_30169, B14_30170); }))) {
(void)f3121(K2_30160, z_30162, i0_30163, N8_30164, x02_30165, dx_30166, SP_30167, Y_30168, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t54185 = element(G.WET_3515, z_30162); !truthy(t54185) ? t54185 : f3336(TX(2248), A3_30169, B14_30170); }))) {
(void)f3320(K2_30160, n3_30161, z_30162, i0_30163, N8_30164, dx_30166);
}
if (truthy(({ const bool t54186 = equal(z_30162, Value(68.0)); !t54186 ? Value(t54186) : f3336(TX(2249), A3_30169, B14_30170); }))) {
(void)f3323(K2_30160);
}
if (truthy(({ const Value t54187 = element(G.CANE_3516, z_30162); !truthy(t54187) ? t54187 : f3336(TX(2250), A3_30169, B14_30170); }))) {
(void)f3327(K2_30160, n3_30161, z_30162, i0_30163, N8_30164, x02_30165, dx_30166, SP_30167, Y_30168);
}
if (truthy(({ const bool t54188 = ((equal(z_30162, Value(68.0)) || equal(z_30162, Value(150.0))) || equal(z_30162, Value(260.0))); !t54188 ? Value(t54188) : f3336(TX(2251), A3_30169, B14_30170); }))) {
(void)f3333(K2_30160, n3_30161, z_30162, i0_30163, N8_30164, x02_30165, dx_30166, SP_30167, Y_30168);
}
if (truthy(({ const bool t54189 = (((equal(z_30162, Value(1800.0)) || equal(z_30162, Value(900.0))) || equal(z_30162, Value(480.0))) || equal(z_30162, Value(260.0))); !t54189 ? Value(t54189) : f3336(TX(1991), A3_30169, B14_30170); }))) {
(void)({ const Value t54190[] = {K2_30160, z_30162, i0_30163, N8_30164, x02_30165, dx_30166, SP_30167, Y_30168}; call(G.skyline3_7704, undefined, t54190, uint32_t(8)); });
}
return undefined;
}
Value w3335(const Call& c) { (void)c;  return Value(f3335(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 113898
Value w3366(const Call& c) { (void)c;     Value __30464 = c[0]; Value e_30465 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30465) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30465) * 4.0))), Value(5.1)})});
}
// lockSounds 115257
Value f3392(Value w_30657, Value s2_30658) { Globals& G = *now_; 
Value q2_30659 = ({ const Value t55602[] = {w_30657, s2_30658}; call(G.lockAt_3589, undefined, t55602, uint32_t(2)); }); Value S44_30660 = ({ const Value t55604 = q2_30659; !truthy(t55604) ? t55604 : ({ const Value t55603[] = {w_30657, q2_30659}; call(G.stateOf_3596, undefined, t55603, uint32_t(2)); }); });
return (truthy(S44_30660) ? ({ const Value t55607 = ({ const Value t55605 = get(S44_30660, NM(143), SITE(34663)); ({ const Value t55606[] = {Value(0.0)}; invoke(t55605, NM(526), SITE(34664), t55606, uint32_t(1)); }); }); ({ const Value t55608[] = {Value(function(w3393, "", 1, {s2_30658}, 2))}; invoke(t55607, NM(16), SITE(34665), t55608, uint32_t(1)); }); }) : Value(array()));
}
Value w3392(const Call& c) { (void)c;  return Value(f3392(c[0], c[1])); }
// tree 116642
Value w3407(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30717 = c.fn->held_()[0]; const double X_30719 = num(c.fn->held_()[1]); const double z_30720 = num(c.fn->held_()[2]);  Value x_30750 = c[0]; Value dz_30751 = c[1]; Value w_30752 = c[2]; Value h4_30753 = c[3]; Value sd_30754 = c[4]; 
return ({ const Value t55745 = U2_30717; ({ const Value t55746[] = {TX(691), add(Value(X_30719), x_30750), add(Value(z_30720), dz_30751), w_30752, h4_30753, sd_30754, get(G.TOWER2_3641, NM(574), SITE(34758))}; invoke(t55745, NM(1143), SITE(34759), t55746, uint32_t(7)); }); });
}
// function 117323
Value w3472(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31140 = c.fn->held_()[0]; const Value thing2_31150 = c.fn->held_()[1]; const double X_31226 = num(c.fn->held_()[2]); const double z_31228 = num(c.fn->held_()[3]); const double sd_31229 = num(c.fn->held_()[4]); const Value seen4_31148 = c.fn->held_()[5]; const Value K2_31138 = c.fn->held_()[6]; const Value Q6_31139 = c.fn->held_()[7];   
const Value t56853 = listOf(({ const Value t56852 = get(st6_31140, NM(574), SITE(35500)); truthy(t56852) ? t56852 : listed({Value(4.0), Value(7.0)}); })); Value a2_31234 = element(t56853, 0.0); Value b_31235 = element(t56853, 1.0);
(void)({ Value t56854 = add(a2_31234, Value(Jmod(sd_31229, ((num(b_31235) - num(a2_31234)) + 1.0)))); Value t56855 = add(add(a2_31234, Value(2.0)), Value(Jmod(sd_31229, 5.0))); f3460(TX(691), Value(X_31226), Value(z_31228), t56854, t56855, Value(sd_31229), get(G.TOWER2_3641, NM(574), SITE(35501)), seen4_31148, K2_31138, Q6_31139); });
return undefined;
}
// F6 117665
Value f3527(double z_31482, Value q2_31483, double u_31484, Value mixc18_31462, Value fog_31474, Value L5_31460) { 
return ({ const Value t57583[] = {f3526(q2_31483, mixc18_31462, L5_31460), fog_31474, Value(u_31484)}; call(mixc18_31462, undefined, t57583, uint32_t(3)); });
}
// r4 117788
Value f3533(double n3_31522, Value Q6_31510, double z_31511, Box* i_31516) { Globals& G = *now_; 
return ({ const Value t57605[] = {get(Q6_31510, NM(492), SITE(35883)), Value((7600.0 + n3_31522)), Value(double(i32(z_31511) | i32(0.0))), i_31516->v}; call(G.hash_268, undefined, t57605, uint32_t(4)); });
}
// function 117853
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31582 = num(c.fn->held_()[0]);  Value B14_31583 = c[0]; 
return ({ const Value t57754 = G.TOWER2_3641; ({ const Value t57755[] = {B14_31583, Value(6.0), Value(9.0), Value(sd_31582)}; invoke(t57754, NM(574), SITE(35966), t57755, uint32_t(4)); }); });
}
// G22 118102
Value f3564(double X_31770, Value world_31758) { 
return ({ const Value t58300 = world_31758; ({ const Value t58301[] = {Value(X_31770)}; invoke(t58300, NM(42), SITE(36304), t58301, uint32_t(1)); }); });
}
// r4 118341
Value f3586(double n3_31943, Value Q6_31932, Box* i_31937) { Globals& G = *now_; 
return ({ const Value t58665[] = {get(Q6_31932, NM(492), SITE(36578)), Value((7800.0 + n3_31943)), i_31937->v}; call(G.hash_268, undefined, t58665, uint32_t(3)); });
}
// paint 119529
Value w3672(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32601 = c.fn->held_()[0]; const double sd_32603 = num(c.fn->held_()[1]); const Value q2_32593 = c.fn->held_()[2]; Box* i_32595 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32604 = c[0]; 
(void)({ const Value t60002 = G.PANEL_3768; const Value t60003 = element(t60002, k_32601); ({ const Value t60004[] = {B14_32604, Value(12.0), Value(G.H4_3749), Value(sd_32603)}; call(t60003, t60002, t60004, uint32_t(4)); }); });
if ((equal(k_32601, TX(2374)) || equal(k_32601, TX(2373)))) {
(void)({ const Value t60005[] = {B14_32604, Value(function(w3673, "", 1, {q2_32593, Value(reinterpret_cast<uint64_t>(i_32595), 0), k_32601}, 2))}; call(G.onto3_3778, undefined, t60005, uint32_t(2)); });
}
return undefined;
}
// pet 120513
Value f3694(Value K2_32739, Value X_32740, double z_32741, Value kind3_32742, double id_32743, Value o_32744) { Globals& G = *now_; if (missing(o_32744)) o_32744 = Value(object()); 
Value B14_32745 = element(G.BEASTS_1948, kind3_32742); Value q2_32746 = ({ const Value t60362[] = {Value(id_32743)}; call(G.coat_2043, undefined, t60362, uint32_t(1)); }); Value t_32747 = ({ const Value t60363[] = {K2_32739}; call(G.tone__3844, undefined, t60363, uint32_t(1)); }); double m3_32748 = ({ Value t60364 = get(K2_32739, NM(116), SITE(37579)); (num(t60364) / num(add(Value(z_32741), get(K2_32739, NM(587), SITE(37580))))); }); Value l_32749 = ({ const Value t60365 = element(G.COATS_2167, kind3_32742); truthy(t60365) ? t60365 : listed({TX(489)}); });
if (!truthy(({ const Value t60366[] = {B14_32745}; call(G.DRESS_2042, undefined, t60366, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t60395 = get(K2_32739, NM(186), SITE(37581)); Value t60396 = ({ const Value t60367 = K2_32739; ({ const Value t60368[] = {X_32740, Value(z_32741)}; invoke(t60367, NM(592), SITE(37582), t60368, uint32_t(2)); }); }); double t60397 = ({ Value t60376 = add(({ const Value t60369 = K2_32739; ({ const Value t60370[] = {((z_32741 < 52.0) ? ({ const Value t60371 = get(K2_32739, NM(500), SITE(37583)); ({ const Value t60372[] = {X_32740}; invoke(t60371, NM(42), SITE(37584), t60372, uint32_t(1)); }); }) : ({ const Value t60373 = get(K2_32739, NM(104), SITE(37585)); ({ const Value t60374[] = {X_32740, Value(z_32741)}; invoke(t60373, NM(81), SITE(37586), t60374, uint32_t(2)); }); })), Value(z_32741)}; invoke(t60369, NM(593), SITE(37587), t60370, uint32_t(2)); }); }), Value(1.0)); (num(t60376) - (num(({ const Value t60375 = get(o_32744, NM(145), SITE(37588)); truthy(t60375) ? t60375 : Value(0.0); })) * m3_32748)); }); f1145(t60395, kind3_32742, t60396, Value(t60397), Value(m3_32748), ({ Obj* t60377 = object(8); t60377->put(NM(4), Value(0.75)); t60377->put(NM(49), ({ const Value t60378 = K2_32739; ({ const Value t60379[] = {get(K2_32739, NM(49), SITE(37589)), Value(0.7)}; invoke(t60378, NM(555), SITE(37590), t60379, uint32_t(2)); }); })); t60377->put(NM(983), Value(((num(get(K2_32739, NM(502), SITE(37591))) * 5.0) + id_32743))); copyInto(t60377, o_32744); t60377->put(NM(204), ({ const Value t60380[] = {get(q2_32746, NM(178), SITE(37592))}; call(t_32747, undefined, t60380, uint32_t(1)); })); t60377->put(NM(239), ({ const Value t60381 = K2_32739; ({ const Value t60382[] = {({ const Value t60383 = K2_32739; ({ const Value t60384[] = {({ const Value t60385 = get(K2_32739, NM(207), SITE(37593)); ({ const Value t60386[] = {({ const Value t60388 = ({ const Value t60387[] = {get(q2_32746, NM(178), SITE(37594))}; call(G.hx6_3845, undefined, t60387, uint32_t(1)); }); ({ const Value t60389[] = {Value(function(w3695, "", 1, {}, 2))}; invoke(t60388, NM(16), SITE(37595), t60389, uint32_t(1)); }); })}; invoke(t60385, NM(193), SITE(37596), t60386, uint32_t(1)); }); }), get(get(K2_32739, NM(207), SITE(37597)), NM(104), SITE(37598)), Value((0.2 * num(get(get(K2_32739, NM(207), SITE(37599)), NM(65), SITE(37600)))))}; invoke(t60383, NM(556), SITE(37601), t60384, uint32_t(3)); }); })}; invoke(t60381, NM(555), SITE(37602), t60382, uint32_t(1)); }); })); t60377->put(NM(255), ({ const Value t60390[] = {element(l_32749, Jmod(id_32743, num(lengthOf(l_32749, SITE(37603)))))}; call(t_32747, undefined, t60390, uint32_t(1)); })); t60377->put(NM(880), made(SHAPE(369), {({ const Value t60391[] = {get(q2_32746, NM(408), SITE(37604))}; call(t_32747, undefined, t60391, uint32_t(1)); }), ({ const Value t60392[] = {get(q2_32746, NM(510), SITE(37605))}; call(t_32747, undefined, t60392, uint32_t(1)); }), ({ const Value t60394 = get(q2_32746, NM(348), SITE(37606)); !truthy(t60394) ? t60394 : ({ const Value t60393[] = {get(q2_32746, NM(348), SITE(37607))}; call(t_32747, undefined, t60393, uint32_t(1)); }); })})); Value{t60377}; })); });
return undefined;
}
// h4 122314
Value f3757(double q2_33231, Value sd_33199, Box* i_33212, Value n3_33180) { Globals& G = *now_; 
return ({ const Value t61355[] = {sd_33199, Value((3400.0 + q2_33231)), i_33212->v, n3_33180}; call(G.hash_268, undefined, t61355, uint32_t(4)); });
}
// poles 123666
Value f3889(Value K2_34203) { Globals& G = *now_; 
const Value t63669 = K2_34203; needObject(t63669); Value PX_34204 = get(t63669, NM(592), SITE(39364)); Value PY_34205 = get(t63669, NM(593), SITE(39365)); Value f3_34206 = get(t63669, NM(116), SITE(39366)); Value dz_34207 = get(t63669, NM(587), SITE(39367)); Value world_34208 = get(t63669, NM(500), SITE(39368)); Value c2_34209 = get(t63669, NM(186), SITE(39369)); Value z_34210 = add(get(K2_34203, NM(1593), SITE(39370)), Value(3.2)); double m3_34211 = (num(f3_34206) / num(add(z_34210, dz_34207))); double G22_34212 = 31.0; double a2_34213 = std::floor(((num(get(K2_34203, NM(498), SITE(39371))) - 40.0) / G22_34212)); double b_34214 = std::ceil((num(add(get(K2_34203, NM(499), SITE(39372)), Value(40.0))) / G22_34212)); Value f__34215 = ({ const Value t63670[] = {K2_34203}; call(G.near6_3171, undefined, t63670, uint32_t(1)); }); Value wire4_34216 = ({ const Value t63671 = K2_34203; ({ const Value t63672[] = {get(K2_34203, NM(49), SITE(39373)), Value(0.62)}; invoke(t63671, NM(555), SITE(39374), t63672, uint32_t(2)); }); });
{ Box* i_34220 = box(Value(a2_34213));
for (bool t63673 = false;; t63673 = true) { if (t63673) { i_34220 = box(i_34220->v); (i_34220->v = Value((num(i_34220->v) + 1.0)));
 } if (!less(i_34220->v, Value(b_34214), 2)) break;
{
double X_34221 = ((num(i_34220->v) * G22_34212) + 4.0);
if (!truthy(f3890(X_34221, K2_34203))) {
continue;
}
Value P15_34222 = ({ const Value t63674[] = {K2_34203, ({ const Value t63675[] = {Value(X_34221), z_34210}; call(PX_34204, undefined, t63675, uint32_t(2)); }), ({ const Value t63676[] = {({ const Value t63677 = world_34208; ({ const Value t63678[] = {Value(X_34221)}; invoke(t63677, NM(42), SITE(39375), t63678, uint32_t(1)); }); }), z_34210}; call(PY_34205, undefined, t63676, uint32_t(2)); }), Value(m3_34211)}; call(G.pen6_3895, undefined, t63674, uint32_t(4)); }); Value q2_34224 = ({ const Value t63679[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__34215, undefined, t63679, uint32_t(1)); }); double H7_34225 = 10.4;
if (truthy(f3890((X_34221 + G22_34212), K2_34203))) {
{
Value l_34227 = Value(array()); double dy_34228 = ({ Value t63684 = ({ const Value t63680 = world_34208; ({ const Value t63681[] = {Value((X_34221 + G22_34212))}; invoke(t63680, NM(42), SITE(39376), t63681, uint32_t(1)); }); }); (num(t63684) - num(({ const Value t63682 = world_34208; ({ const Value t63683[] = {Value(X_34221)}; invoke(t63682, NM(42), SITE(39377), t63683, uint32_t(1)); }); }))); });
for (Walk t63685(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t63685.next();) { const Value t63686 = listOf(t63685.now()); Value h4_34229 = element(t63686, 0.0); Value sag_34230 = element(t63686, 1.0);
{
Value w_34231 = Value(array());
{ double e_34232 = 0.0;
for (; (e_34232 <= 6.0); (e_34232 = (e_34232 + 1.0))) {
{
double u_34233 = (e_34232 / 6.0);
(void)({ const Value t63688 = w_34231; ({ const Value t63689[] = {listed({Value((u_34233 * G22_34212)), Value(({ Value t63690 = add(h4_34229, Value((dy_34228 * u_34233))); (num(t63690) - (((num(sag_34230) * 4.0) * u_34233) * (1.0 - u_34233))); }))})}; invoke(t63688, NM(2), SITE(39378), t63689, uint32_t(1)); }); });
}
} }
(void)({ const Value t63691 = l_34227; ({ const Value t63692[] = {w_34231}; invoke(t63691, NM(2), SITE(39379), t63692, uint32_t(1)); }); });
}
}
(void)({ const Value t63693 = P15_34222; ({ const Value t63694[] = {l_34227, wire4_34216, Value(0.9)}; invoke(t63693, NM(210), SITE(39380), t63694, uint32_t(3)); }); });
if (less(f3891(1.0, world_34208, i_34220), Value(0.7), 0)) {
(void)({ const Value t63695 = P15_34222; ({ const Value t63696[] = {listed({listed({listed({Value((G22_34212 * 0.3)), Value((6.6 + (dy_34228 * 0.3)))}), listed({Value((G22_34212 * 0.34)), Value(5.2)}), listed({Value((G22_34212 * 0.42)), Value(4.4)})})}), wire4_34216, Value(0.7)}; invoke(t63695, NM(210), SITE(39381), t63696, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63697 = P15_34222; ({ const Value t63698[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H7_34225)}), listed({Value(0.11), Value(H7_34225)}), listed({Value(0.17), Value(0.0)})}), q2_34224}; invoke(t63697, NM(562), SITE(39382), t63698, uint32_t(2)); }); });
(void)({ const Value t63699 = P15_34222; ({ const Value t63700[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t63701[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__34215, undefined, t63701, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_34211)))}; invoke(t63699, NM(210), SITE(39383), t63700, uint32_t(3)); }); });
if (less(f3891(2.0, world_34208, i_34220), Value(0.55), 0)) {
{
(void)({ const Value t63702 = P15_34222; ({ const Value t63703[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63704[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34215, undefined, t63704, uint32_t(1)); })}; invoke(t63702, NM(476), SITE(39384), t63703, uint32_t(5)); }); });
(void)({ const Value t63705 = P15_34222; ({ const Value t63706[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63707[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34215, undefined, t63707, uint32_t(1)); })}; invoke(t63705, NM(476), SITE(39385), t63706, uint32_t(5)); }); });
}
}
(void)({ const Value t63708 = P15_34222; ({ const Value t63709[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t63710[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__34215, undefined, t63710, uint32_t(1)); }), Value(false)}; invoke(t63708, NM(476), SITE(39386), t63709, uint32_t(6)); }); });
if (less(f3891(3.0, world_34208, i_34220), Value(0.4), 0)) {
(void)({ const Value t63711[] = {K2_34203, P15_34222, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t63712[] = {listed({TX(2446), TX(2447), TX(2448), TX(2449), TX(2450), TX(2451)}), f3891(4.0, world_34208, i_34220)}; call(G.pickOf3_3959, undefined, t63712, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(624), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate5_3910, undefined, t63711, uint32_t(9)); });
}
if (less(f3891(5.0, world_34208, i_34220), Value(0.6), 0)) {
{
(void)({ const Value t63713 = P15_34222; ({ const Value t63714[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_34224, Value(1.4)}; invoke(t63713, NM(210), SITE(39387), t63714, uint32_t(3)); }); });
if (less(({ const Value t63715[] = {K2_34203}; call(G.eve3_3904, undefined, t63715, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t63716[] = {K2_34203, ({ const Value t63717 = P15_34222; ({ const Value t63718[] = {Value(1.2)}; invoke(t63717, NM(477), SITE(39388), t63718, uint32_t(1)); }); }), ({ const Value t63719 = P15_34222; ({ const Value t63720[] = {Value(5.6)}; invoke(t63719, NM(560), SITE(39389), t63720, uint32_t(1)); }); }), Value((3.0 * m3_34211)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t63721[] = {K2_34203}; call(G.eve3_3904, undefined, t63721, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63716, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 123801
Value w3905(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34331 = c.fn->held_()[0];  Value X_34335 = c[0]; 
return ({ Value t63946; t63946 = ({ const Value t63948 = ({ const Value t63947[] = {K2_34331, X_34335}; call(G.lookAt2_3961, undefined, t63947, uint32_t(2)); }); if (t63948.none()) goto L63945; get(t63948, NM(256), SITE(39547)); }); L63945: t63946; });
}
// function 125858
Value w3998(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35038 = c.fn->held_()[0];  Value X_35052 = c[0]; 
return ({ const Value t66096[] = {K2_35038, X_35052, Value((-1.0))}; call(G.deckAt2_4043, undefined, t66096, uint32_t(3)); });
}
// fieldAt 129165
Value f4054(Value sc_35518, Value X_35519, Value z_35520, Value side8_35521) { Globals& G = *now_; 
Value S44_35522 = f4053(sc_35518, X_35519, z_35520, ({ const Value t66891[] = {z_35520}; call(G.rowOf2_4165, undefined, t66891, uint32_t(1)); }), side8_35521);
if (truthy(S44_35522)) {
return S44_35522;
}
Value n3_35523 = ({ const Value t66892[] = {z_35520}; call(G.rowOf2_4165, undefined, t66892, uint32_t(1)); }); Value w_35524 = get(sc_35518, NM(4), SITE(41014)); Value RG_35525 = get(get(sc_35518, NM(104), SITE(41015)), NM(646), SITE(41016)); Value T6_35526 = ({ const Value t66893 = f4030(sc_35518, X_35519, z_35520, n3_35523, side8_35521); truthy(t66893) ? t66893 : f4049(sc_35518, X_35519, z_35520, side8_35521); });
if (truthy(T6_35526)) {
return T6_35526;
}
Value r4_35527 = f4027(sc_35518, X_35519, n3_35523, side8_35521);
if (truthy(r4_35527)) {
return made(SHAPE(656), {element(r4_35527, 0.0), element(r4_35527, 1.0), Value(1.0), element(r4_35527, 2.0), element(r4_35527, 3.0), ({ Value t66894 = add(Value(((Jround((num(element(r4_35527, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35523); add(t66894, Value((less(side8_35521, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4160, n3_35523), Value(1000.0), 3)) {
return null;
}
double W9_35528 = ((num(element(G.Z4_4160, n3_35523)) * 0.42) + 26.0); double off3_35529 = (W9_35528 * num(({ const Value t66895[] = {get(w_35524, NM(492), SITE(41017)), Value(949.0), n3_35523}; call(G.hash_268, undefined, t66895, uint32_t(3)); }))); double i_35530 = std::floor(((num(X_35519) - off3_35529) / W9_35528)); double k_35531 = (i_35530 + (less(side8_35521, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); double X0_35532 = ((i_35530 * W9_35528) + off3_35529); const Value t66898 = listOf(({ const Value t66896 = w_35524; ({ const Value t66897[] = {Value(X0_35532)}; invoke(t66896, NM(684), SITE(41018), t66897, uint32_t(1)); }); })); Value ka_35533 = element(t66898, 0.0); Value kb_35534 = element(t66898, 1.0); Value t_35535 = element(t66898, 2.0); Value R6_35536 = element(RG_35525, (less(({ const Value t66899[] = {get(w_35524, NM(492), SITE(41019)), Value(951.0), Value(k_35531), n3_35523}; call(G.hash_268, undefined, t66899, uint32_t(4)); }), t_35535, 0) ? kb_35534 : ka_35533)); Value l_35537 = get(R6_35536, NM(1066), SITE(41020));
if ((!truthy(({ Value t66901; t66901 = ({ const Value t66902 = l_35537; if (t66902.none()) goto L66900; lengthOf(t66902, SITE(41021)); }); L66900: t66901; })) || ({ Value t66904 = ({ const Value t66903[] = {get(w_35524, NM(492), SITE(41022)), add(Value(950.0), n3_35523), Value(k_35531)}; call(G.hash_268, undefined, t66903, uint32_t(3)); }); less(t66904, get(R6_35536, NM(1531), SITE(41023)), 1); }))) {
return null;
}
if (({ double t66906 = (num(X_35519) - X0_35532); (t66906 > (W9_35528 * (less(({ const Value t66905[] = {get(w_35524, NM(492), SITE(41024)), Value(955.0), Value(k_35531), n3_35523}; call(G.hash_268, undefined, t66905, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35538 = ({ const Value t66907 = sc_35518; ({ const Value t66908[] = {element(l_35537, double(i32(({ Value t66910 = ({ const Value t66909[] = {get(w_35524, NM(492), SITE(41025)), Value(952.0), Value(k_35531), n3_35523}; call(G.hash_268, undefined, t66909, uint32_t(4)); }); (num(t66910) * num(lengthOf(l_35537, SITE(41026)))); })) | i32(0.0)))}; invoke(t66907, NM(219), SITE(41027), t66908, uint32_t(1)); }); });
return (truthy(({ const Value t66918 = global(NM(122), SITE(41035)); ({ const Value t66919[] = {q2_35538}; invoke(t66918, NM(785), SITE(41036), t66919, uint32_t(1)); }); })) ? made(SHAPE(657), {({ const Value t66911[] = {get(get(w_35524, NM(104), SITE(41028)), NM(80), SITE(41029)), ({ const Value t66912 = sc_35518; ({ const Value t66913[] = {q2_35538}; invoke(t66912, NM(628), SITE(41030), t66913, uint32_t(1)); }); }), ({ const Value t66914 = get(sc_35518, NM(614), SITE(41031)); !t66914.none() ? t66914 : Value(200.0); }), ({ const Value t66915[] = {get(w_35524, NM(492), SITE(41032)), Value(956.0), Value(k_35531), n3_35523}; call(G.hash_268, undefined, t66915, uint32_t(4)); }), ({ const Value t66916[] = {get(w_35524, NM(492), SITE(41033)), Value(957.0), Value(k_35531), n3_35523}; call(G.hash_268, undefined, t66916, uint32_t(4)); })}; call(G.mown_1518, undefined, t66911, uint32_t(5)); }), Value(X0_35532), Value((X0_35532 + (W9_35528 * (less(({ const Value t66917[] = {get(w_35524, NM(492), SITE(41034)), Value(955.0), Value(k_35531), n3_35523}; call(G.hash_268, undefined, t66917, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35531 + 50000.0) * 64.0)), n3_35523)}) : null);
}
// function 130161
Value w4218(const Call& c) { (void)c;   const double X_36628 = num(c.fn->held_()[0]);  Value q2_36646 = c[0]; 
return Value((std::fabs((X_36628 - num(get(q2_36646, NM(103), SITE(42429))))) < 150.0));
}
// g 132168
double f4410(double v_38125, double s__38126, double w0_38109) { 
return (((s__38126 * w0_38109) * 0.5) * Jpow((1.0 - (v_38125 / 5.0)), 0.7));
}
// X 132264
Value f4419(Value v_38217, Value lo_38200, bool flip4_38202, double wide4_38195, double high4_38189, double k_38194) { 
return add(lo_38200, Value((flip4_38202 ? ((wide4_38195 - (high4_38189 * 0.17)) - (num(v_38217) * k_38194)) : ((high4_38189 * 0.17) + (num(v_38217) * k_38194)))));
}
// P15 132380
Value f4433(double u_38329, double v_38330, double x02_38324, double d_38282, double y12_38326, Box* frame5_38260) { 
return listed({Value((x02_38324 - ((d_38282 * u_38329) * 0.52))), Value((((y12_38326 - 0.02) - (v_38330 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38329 * 5.0)), frame5_38260->v))))))});
}
// function 132564
Value w4437(const Call& c) { (void)c;   const Value c2_38258 = c.fn->held_()[0];  const Value t71482 = listOf(c[0]); Value x_38386 = element(t71482, 0.0); Value y_38387 = element(t71482, 1.0); Value i_38388 = c[1]; 
return (truthy(i_38388) ? ({ const Value t71483 = c2_38258; ({ const Value t71484[] = {x_38386, y_38387}; invoke(t71483, NM(276), SITE(44015), t71484, uint32_t(2)); }); }) : ({ const Value t71485 = c2_38258; ({ const Value t71486[] = {x_38386, y_38387}; invoke(t71485, NM(326), SITE(44016), t71486, uint32_t(2)); }); }));
}
// dot4 135164
Value f4538(Value y2_39109, double h4_39110, Value L5_39078, double o_39081, Value w_39087, Value face7_39089, Value at19_39080, Value f3_39090, Value p_39079) { 
return ({ const Value t72537 = L5_39078; ({ const Value t72538[] = {({ double t72539 = (o_39081 - (num(w_39087) * 0.24)); f4536(t72539, Value((num(y2_39109) - h4_39110)), at19_39080, f3_39090, p_39079); }), ({ double t72540 = (o_39081 + (num(w_39087) * 0.24)); f4536(t72540, Value((num(y2_39109) - h4_39110)), at19_39080, f3_39090, p_39079); }), ({ double t72541 = (o_39081 + (num(w_39087) * 0.24)); f4536(t72541, add(y2_39109, Value(h4_39110)), at19_39080, f3_39090, p_39079); }), ({ double t72542 = (o_39081 - (num(w_39087) * 0.24)); f4536(t72542, add(y2_39109, Value(h4_39110)), at19_39080, f3_39090, p_39079); }), face7_39089, Value(3.0)}; invoke(t72537, NM(1749), SITE(44461), t72538, uint32_t(6)); }); });
}
// function 135469
Value w4561(const Call& c) { (void)c;   const Value top3_39399 = c.fn->held_()[0]; const Value o0_39396 = c.fn->held_()[1];  Value s2_39410 = c[0]; Value o_39411 = c[1]; 
return f4560(o_39411, top3_39399, o0_39396);
}
// function 137494
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39608 = c.fn->held_()[0];  Value q2_39610 = c[0]; 
return Value(({ Value t73746 = ({ const Value t73745[] = {get(q2_39610, NM(321), SITE(45532)), get(q2_39610, NM(322), SITE(45533)), get(s2_39608, NM(321), SITE(45534)), get(s2_39608, NM(322), SITE(45535))}; call(G.cross4_4505, undefined, t73745, uint32_t(4)); }); less(t73746, Value((0.6 * num(get(s2_39608, NM(4), SITE(45536))))), 1); }));
}
// ears2 137506
Value f4601(Value p_39611) { 
(void)(p_39611 = ({ const Value t73747 = p_39611; invoke(t73747, NM(74), SITE(45537), nullptr, uint32_t(0)); }));
Value out10_39612 = Value(array());
double guard2_39613 = 200.0;
while (truthy(({ const bool t73749 = less(lengthOf(p_39611, SITE(45538)), Value(3.0), 1); !t73749 ? Value(t73749) : Value(({ const double t73748 = guard2_39613; guard2_39613 = (t73748 - 1.0); t73748; })); }))) {
{
bool hit3_39614 = false;
{ double i_39615 = 0.0;
for (; ({ double t73751 = i_39615; less(Value(t73751), lengthOf(p_39611, SITE(45539)), 0); }); (i_39615 = (i_39615 + 1.0))) {
{
Value a2_39616 = ({ Value t73754 = p_39611; element(t73754, ({ double t73753 = (num(({ double t73752 = i_39615; add(Value(t73752), lengthOf(p_39611, SITE(45540))); })) - 1.0); Jmod(t73753, num(lengthOf(p_39611, SITE(45541)))); })); }); Value b_39617 = ({ Value t73755 = p_39611; element(t73755, i_39615); }); Value c2_39618 = ({ Value t73757 = p_39611; element(t73757, ({ double t73756 = (i_39615 + 1.0); Jmod(t73756, num(lengthOf(p_39611, SITE(45542)))); })); }); double k_39619 = ({ double t73764 = ({ double t73760 = ({ Value t73758 = element(b_39617, 0.0); (num(t73758) - num(element(a2_39616, 0.0))); }); (t73760 * ({ Value t73759 = element(c2_39618, 1.0); (num(t73759) - num(element(b_39617, 1.0))); })); }); (t73764 - ({ double t73763 = ({ Value t73761 = element(b_39617, 1.0); (num(t73761) - num(element(a2_39616, 1.0))); }); (t73763 * ({ Value t73762 = element(c2_39618, 0.0); (num(t73762) - num(element(b_39617, 0.0))); })); })); });
if ((k_39619 < 1e-7)) {
{
if ((k_39619 > (-1e-7))) {
{
(void)({ const Value t73765 = p_39611; ({ const Value t73766[] = {Value(i_39615), Value(1.0)}; invoke(t73765, NM(526), SITE(45543), t73766, uint32_t(2)); }); });
(void)(hit3_39614 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73767 = p_39611; ({ const Value t73768[] = {Value(function(w4602, "", 1, {a2_39616, b_39617, c2_39618}, 2))}; invoke(t73767, NM(73), SITE(45544), t73768, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73769 = out10_39612; ({ const Value t73770[] = {listed({a2_39616, b_39617, c2_39618})}; invoke(t73769, NM(2), SITE(45545), t73770, uint32_t(1)); }); });
(void)({ const Value t73771 = p_39611; ({ const Value t73772[] = {Value(i_39615), Value(1.0)}; invoke(t73771, NM(526), SITE(45546), t73772, uint32_t(2)); }); });
(void)(hit3_39614 = true);
break;
}
} }
if (!hit3_39614) {
break;
}
}
}
if (equal(lengthOf(p_39611, SITE(45547)), Value(3.0))) {
(void)({ const Value t73773 = out10_39612; ({ const Value t73774[] = {p_39611}; invoke(t73773, NM(2), SITE(45548), t73774, uint32_t(1)); }); });
}
return out10_39612;
}
// function 137637
Value w4619(const Call& c) { (void)c;     Value q2_39670 = c[0]; 
return element(q2_39670, 0.0);
}
// wall6 137812
Value f4664(Value q2_39927, Value x_39928, Value sx_39929, Value side8_39690, Value mute_39904, Box* blind_39908, Box* D11_39688, Box* ex_39682, Box* eb_39683, bool tall2_39899, Box* B14_39687, Value s2_39675, Value U2_39665, Value c0_39659, Value c1_39660, Value win3_39900, Value nc_39903, Value y02_39901, Value dy_39902, Value V5_39657, Box* at19_39681, Value f3_39653, Value tone3_39656, Value card5_39654, double W9_39663, double T6_39664) { Globals& G = *now_; 
Value n3_39930 = f4651(sx_39929, 0.0, 0.0, ex_39682, eb_39683); Value col2_39931 = side8_39690;
if (truthy(lengthOf(mute_39904, SITE(45894)))) {
{
Value rest5_39932 = q2_39927;
for (Walk t74218(mute_39904); t74218.next();) { const Value t74219 = listOf(t74218.now()); Value a2_39933 = element(t74219, 0.0); Value b_39934 = element(t74219, 1.0);
{
if (!truthy(rest5_39932)) {
return undefined;
}
Value low9_39935 = f4663(rest5_39932, a2_39933, (-1.0)); Value mid6_39936 = f4663(rest5_39932, a2_39933, 1.0); Value high4_39937 = ({ const Value t74220 = mid6_39936; !truthy(t74220) ? t74220 : f4663(mid6_39936, b_39934, 1.0); }); Value bare6_39938 = ({ const Value t74221 = mid6_39936; !truthy(t74221) ? t74221 : f4663(mid6_39936, b_39934, (-1.0)); });
if (truthy(low9_39935)) {
(void)f4668(low9_39935, x_39928, sx_39929, n3_39930, col2_39931, tall2_39899, B14_39687, s2_39675, U2_39665, c0_39659, c1_39660, D11_39688, win3_39900, nc_39903, y02_39901, dy_39902, V5_39657, at19_39681, card5_39654, W9_39663, T6_39664);
}
if (truthy(bare6_39938)) {
(void)f4654(bare6_39938, G.PLAIN6_4526, col2_39931, n3_39930, undefined, undefined, V5_39657, at19_39681);
}
(void)(rest5_39932 = high4_39937);
}
}
if (truthy(rest5_39932)) {
(void)f4668(rest5_39932, x_39928, sx_39929, n3_39930, col2_39931, tall2_39899, B14_39687, s2_39675, U2_39665, c0_39659, c1_39660, D11_39688, win3_39900, nc_39903, y02_39901, dy_39902, V5_39657, at19_39681, card5_39654, W9_39663, T6_39664);
}
}
} else {
(void)f4668(q2_39927, x_39928, sx_39929, n3_39930, col2_39931, tall2_39899, B14_39687, s2_39675, U2_39665, c0_39659, c1_39660, D11_39688, win3_39900, nc_39903, y02_39901, dy_39902, V5_39657, at19_39681, card5_39654, W9_39663, T6_39664);
}
if (truthy(({ const Value t74232 = blind_39908->v; !truthy(t74232) ? t74232 : Value(({ double t74231 = ({ Value t74230 = ({ const Value t74222 = global(NM(14), SITE(45895)); ({ Arr* t74223 = array(1); spread(t74223, ({ const Value t74224 = q2_39927; ({ const Value t74225[] = {Value(function(w4665, "", 1, {}, 2))}; invoke(t74224, NM(16), SITE(45896), t74225, uint32_t(1)); }); })); const Value t74223r = invoke(t74222, NM(130), SITE(45897), t74223->a, uint32_t(t74223->n)); keep(t74223); t74223r; }); }); (num(t74230) - num(({ const Value t74226 = global(NM(14), SITE(45898)); ({ Arr* t74227 = array(1); spread(t74227, ({ const Value t74228 = q2_39927; ({ const Value t74229[] = {Value(function(w4666, "", 1, {}, 2))}; invoke(t74228, NM(16), SITE(45899), t74229, uint32_t(1)); }); })); const Value t74227r = invoke(t74226, NM(134), SITE(45900), t74227->a, uint32_t(t74227->n)); keep(t74227); t74227r; }); }))); }); (t74231 > (num(D11_39688->v) - 0.1)); })); }))) {
(void)f4673(x_39928, sx_39929, n3_39930, side8_39690, num(({ const Value t74233 = global(NM(14), SITE(45901)); ({ Arr* t74234 = array(1); spread(t74234, ({ const Value t74235 = q2_39927; ({ const Value t74236[] = {Value(function(w4667, "", 1, {}, 2))}; invoke(t74235, NM(16), SITE(45902), t74236, uint32_t(1)); }); })); const Value t74234r = invoke(t74233, NM(130), SITE(45903), t74234->a, uint32_t(t74234->n)); keep(t74234); t74234r; }); })), s2_39675, f3_39653, B14_39687, D11_39688, tone3_39656, V5_39657, at19_39681);
}
return undefined;
}
Value w4664(const Call& c) { (void)c; const Value side8_39690 = c.fn->held_()[0]; const Value mute_39904 = c.fn->held_()[1]; Box* blind_39908 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_39682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_39683 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_39899 = truthy(c.fn->held_()[6]); Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_39675 = c.fn->held_()[8]; const Value U2_39665 = c.fn->held_()[9]; const Value c0_39659 = c.fn->held_()[10]; const Value c1_39660 = c.fn->held_()[11]; const Value win3_39900 = c.fn->held_()[12]; const Value nc_39903 = c.fn->held_()[13]; const Value y02_39901 = c.fn->held_()[14]; const Value dy_39902 = c.fn->held_()[15]; const Value V5_39657 = c.fn->held_()[16]; Box* at19_39681 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_39653 = c.fn->held_()[18]; const Value tone3_39656 = c.fn->held_()[19]; const Value card5_39654 = c.fn->held_()[20]; const double W9_39663 = num(c.fn->held_()[21]); const double T6_39664 = num(c.fn->held_()[22]); return Value(f4664(c[0], c[1], c[2], side8_39690, mute_39904, blind_39908, D11_39688, ex_39682, eb_39683, tall2_39899, B14_39687, s2_39675, U2_39665, c0_39659, c1_39660, win3_39900, nc_39903, y02_39901, dy_39902, V5_39657, at19_39681, f3_39653, tone3_39656, card5_39654, W9_39663, T6_39664)); }
// island 138400
Value f4759(Value f3_40474, Value at19_40475, Value t_40476, Value V5_40477) { Globals& G = *now_; 
double n3_40478 = 36.0; double cx_40479 = (num(({ Value t74965 = get(f3_40474, NM(321), SITE(46525)); add(t74965, get(f3_40474, NM(322), SITE(46526))); })) / 2.0); double cb_40480 = (num(({ Value t74966 = get(f3_40474, NM(1871), SITE(46527)); add(t74966, get(f3_40474, NM(1872), SITE(46528))); })) / 2.0); Value soil_40481 = ({ const Value t74967 = get(t_40476, NM(104), SITE(46529)); ({ const Value t74968[] = {Value(function(w4760, "", 2, {t_40476}, 2))}; invoke(t74967, NM(16), SITE(46530), t74968, uint32_t(1)); }); }); Value up6_40482 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_40483 = listed({Value(0.0), Value(0.0)});
Value top3_40485 = f4761(11.0, 0.0, n3_40478, cx_40479, at19_40475, f3_40474, cb_40480); Value foot8_40486 = f4761(14.0, (-1.6), n3_40478, cx_40479, at19_40475, f3_40474, cb_40480); Value m3_40487 = ({ const Value t74969[] = {Value(cx_40479), Value(0.0), Value(cb_40480)}; call(at19_40475, undefined, t74969, uint32_t(3)); });
{ double e_40498 = 0.0;
for (; (e_40498 < n3_40478); (e_40498 = (e_40498 + 1.0))) {
{
double g_40499 = Jmod((e_40498 + 1.0), n3_40478);
for (Walk t74971(listed({m3_40487, element(top3_40485, e_40498), element(top3_40485, g_40499)})); t74971.next();) { Value p_40500 = t74971.now();
(void)({ const Value t74972 = V5_40477; ({ const Value t74973[] = {p_40500, no_40483, get(t_40476, NM(104), SITE(46531)), Value(G.PLAIN6_4526), up6_40482}; invoke(t74972, NM(716), SITE(46532), t74973, uint32_t(5)); }); });
}
for (Walk t74974(listed({element(top3_40485, e_40498), element(foot8_40486, e_40498), element(foot8_40486, g_40499), element(top3_40485, e_40498), element(foot8_40486, g_40499), element(top3_40485, g_40499)})); t74974.next();) { Value p_40501 = t74974.now();
(void)({ const Value t74975 = V5_40477; ({ const Value t74976[] = {p_40501, no_40483, soil_40481, Value(G.PLAIN6_4526), up6_40482}; invoke(t74975, NM(716), SITE(46533), t74976, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// own9 139560
bool f4850(Value X_41002, double a2_40879, Value b_40880) { 
return (less(X_41002, Value(a2_40879), 3) && less(X_41002, b_40880, 0));
}
// q2 140300
Value f4921(Value v_41562, Value K2_41559, Value L5_41560) { 
return ({ const Value t77076 = K2_41559; ({ const Value t77077[] = {({ const Value t77078 = K2_41559; ({ const Value t77079[] = {({ const Value t77080 = L5_41560; ({ const Value t77081[] = {v_41562}; invoke(t77080, NM(193), SITE(47914), t77081, uint32_t(1)); }); }), get(L5_41560, NM(104), SITE(47915)), Value((0.5 * (1.0 - num(get(L5_41560, NM(576), SITE(47916))))))}; invoke(t77078, NM(556), SITE(47917), t77079, uint32_t(3)); }); })}; invoke(t77076, NM(555), SITE(47918), t77077, uint32_t(1)); }); });
}
// U2 144407
Value f5110(Value p_42682, double dir_42674, double r4_42673, double tw_42460, double kE_42462, double S44_42450, double sideY_42459, double th2_42461, double TT_42452) { 
return ({ double t79259 = (dir_42674 * num(element(p_42682, 0.0))); f5107(Value(t79259), element(p_42682, 1.0), Value(r4_42673), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
// U2 144417
Value f5111(Value p_42693, double xA_42474, double tw_42460, double kA_42473, double S44_42450, double sideY_42459, double TT_42452) { 
return listed({Value((((xA_42474 + (tw_42460 / 2.0)) + (num(element(p_42693, 0.0)) * kA_42473)) / S44_42450)), Value((((sideY_42459 - 2.0) - (num(element(p_42693, 1.0)) * kA_42473)) / TT_42452))});
}
// function 144599
Value w5160(const Call& c) { (void)c;   const Value skin4_42725 = c.fn->held_()[0];  Value p_42900 = c[0]; 
return Value(({ Value t79552 = get(skin4_42725, NM(13), SITE(49364)); (num(t79552) - num(element(p_42900, 1.0))); }));
}
// function 154442
Value w5378(const Call& c) { (void)c;     Value v_44500 = c[0]; 
return Value((num(v_44500) * 0.92));
}
// function 155600
Value w5397(const Call& c) { (void)c;   const Value l_44536 = c.fn->held_()[0];  Value head6_44552 = c[0]; 
return made(SHAPE(794), {head6_44552, ({ const Value t82042 = ({ const Value t82040 = l_44536; ({ const Value t82041[] = {Value(function(w5398, "", 1, {head6_44552}, 2))}; invoke(t82040, NM(70), SITE(51001), t82041, uint32_t(1)); }); }); ({ const Value t82043[] = {f5392(TX(2863))}; invoke(t82042, NM(78), SITE(51002), t82043, uint32_t(1)); }); })});
}
// function 155771
Value w5406(const Call& c) { (void)c;     Value e_44602 = c[0]; 
return Value((num(get(e_44602, NM(7), SITE(51097))) - 0.02));
}
// withShort 156177
Value f5412(Value c2_44633) { 
if (truthy(({ const Value t82214 = ({ const bool t82213 = !truthy(get(c2_44633, NM(1450), SITE(51120))); t82213 ? Value(t82213) : element(get(c2_44633, NM(1450), SITE(51121)), 5.0); }); truthy(t82214) ? t82214 : Value(!truthy(get(c2_44633, NM(1189), SITE(51122)))); }))) {
return c2_44633;
}
Value g_44634 = get(c2_44633, NM(1189), SITE(51123)); double M7_44635 = 100.584; double et_44637 = ({ double t82215 = f5413(M7_44635, g_44634); (t82215 - f5413(0.305, g_44634)); });
if (!(et_44637 > 0.0)) {
return c2_44633;
}
(void)({ Value t82224 = get(c2_44633, NM(1450), SITE(51129)); ({ const Value t82223 = made(SHAPE(797), {Value(num(({ const Value t82216 = Value(et_44637); ({ const Value t82217[] = {Value(3.0)}; invoke(t82216, NM(437), SITE(51124), t82217, uint32_t(1)); }); }))), Value(num(({ const Value t82219 = Value(((((M7_44635 + 6.0) - (M7_44635 - 14.0)) / ({ double t82218 = f5413((M7_44635 + 6.0), g_44634); (t82218 - f5413((M7_44635 - 14.0), g_44634)); })) * 3.6)); ({ const Value t82220[] = {Value(1.0)}; invoke(t82219, NM(437), SITE(51125), t82220, uint32_t(1)); }); }))), Value(num(({ const Value t82221 = Value((num(get(element(get(c2_44633, NM(1450), SITE(51126)), 0.0), NM(1431), SITE(51127))) * 0.55)); ({ const Value t82222[] = {Value(2.0)}; invoke(t82221, NM(437), SITE(51128), t82222, uint32_t(1)); }); }))), Value(200.0)}); put(t82224, Value(5.0), t82223); t82223; }); });
return c2_44633;
}
Value w5412(const Call& c) { (void)c;  return Value(f5412(c[0])); }
// function 170975
Value w5568(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45629 = c.fn->held_()[0]; const Value s2_45628 = c.fn->held_()[1];  Value k2_45637 = c[0]; 
return Value(((({ Value t84015 = get(element(G.KITS_130, k2_45637), NM(6), SITE(52717)); equal(t84015, get(c2_45629, NM(495), SITE(52718))); }) && !truthy(element(f5594(s2_45628), k2_45637))) && f5595(s2_45628, k2_45637)));
}
// function 170604
Value w5610(const Call& c) { (void)c;   Box* bodily_45520 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45744 = c[0]; 
return Value(!f5608(x_45744, FAULTS2_45462));
}
// ladderWithout 172916
Value f5782(Value s2_46335, Value cls_46336) { Globals& G = *now_; 
Value l_46337 = ({ const Value t85776[] = {s2_46335, f5776(s2_46335, cls_46336)}; call(G.shuffle_5715, undefined, t85776, uint32_t(2)); }); double n3_46338 = 0.0;
Value got_46339 = Value(object());
(void)({ const Value t85777 = l_46337; ({ const Value t85778[] = {Value(function(w5783, "", 1, {got_46339}, 2))}; invoke(t85777, NM(21), SITE(54401), t85778, uint32_t(1)); }); });
while (less(lengthOf(l_46337, SITE(54402)), Value(1.0), 1)) {
{
Value next3_46341 = Value(array());
{ double k_46342 = 0.0;
for (; ({ double t85780 = k_46342; less(Value(t85780), lengthOf(l_46337, SITE(54403)), 0); }); (void)(k_46342 = (k_46342 + 2.0))) {
{
Value w_46343 = (truthy(({ Value t85785 = l_46337; element(t85785, (k_46342 + 1.0)); })) ? ({ const Value t85781[] = {s2_46335, ({ Value t85782 = l_46337; element(t85782, k_46342); }), ({ Value t85783 = l_46337; element(t85783, (k_46342 + 1.0)); }), Value(true)}; call(G.beats_5828, undefined, t85781, uint32_t(4)); }) : ({ Value t85784 = l_46337; element(t85784, k_46342); }));
(void)({ const Value t85786 = got_46339; const Value t85787 = w_46343; const Value t85788 = element(t85786, t85787); const Value t85789 = add(t85788, Value(10.0)); put(t85786, t85787, t85789); t85789; });
(void)({ const Value t85790 = next3_46341; ({ const Value t85791[] = {w_46343}; invoke(t85790, NM(2), SITE(54404), t85791, uint32_t(1)); }); });
if (equal(lengthOf(l_46337, SITE(54405)), Value(2.0))) {
{
(void)({ const Value t85792 = got_46339; const Value t85793 = w_46343; const Value t85794 = element(t85792, t85793); const Value t85795 = add(t85794, Value(5.0)); put(t85792, t85793, t85795); t85795; });
(void)({ const Value t85796 = got_46339; const Value t85797 = (equal(w_46343, ({ Value t85802 = l_46337; element(t85802, k_46342); })) ? ({ Value t85800 = l_46337; element(t85800, (k_46342 + 1.0)); }) : ({ Value t85801 = l_46337; element(t85801, k_46342); })); const Value t85798 = element(t85796, t85797); const Value t85799 = add(t85798, Value(2.0)); put(t85796, t85797, t85799); t85799; });
}
}
}
} }
(void)(l_46337 = next3_46341);
(n3_46338 = (n3_46338 + 1.0));
}
}
for (Keys t85803(got_46339); t85803.next();) { Value id_46344 = t85803.now();
(void)({ const Value t85804[] = {s2_46335, cls_46336, id_46344, element(got_46339, id_46344)}; call(G.score_5829, undefined, t85804, uint32_t(4)); });
}
return element(l_46337, 0.0);
}
// function 173438
Value w5849(const Call& c) { (void)c;   const Value what_46550 = c.fn->held_()[0];  Value x_46567 = c[0]; 
return Value(equal(get(x_46567, NM(116), SITE(55079)), what_46550));
}
// drop4 174836
double f5909(Value f3_46781, Value v_46782, Value start3_46770) { 
return (looseEqual(v_46782, null) ? 0.0 : Jmax(0.0, (num(element(start3_46770, f3_46781)) - num(v_46782))));
}
// d 175702
double f5999(Value i_47045) { Globals& G = *now_; 
return (truthy(element(G.T5_5723, i_47045)) ? ({ double t88705 = G.SHORT5_5809; (t88705 / (num(element(get(element(G.T5_5723, i_47045), NM(2022), SITE(57274)), 2.0)) / 3.6)); }) : 0.0);
}
// function 176576
Value w6053(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47279 = c[0]; 
(void)({ const Value t89241[] = {p2_47279, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4147), (truthy(get(s2_47212, NM(2401), SITE(57586))) ? TX(4162) : TX(4163))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4164), (truthy(get(s2_47212, NM(2401), SITE(57587))) ? TX(4163) : TX(4162))})})}; call(G.tins_2452, undefined, t89241, uint32_t(2)); });
return undefined;
}
// at 178437
Value w6217(const Call& c) { (void)c;   const Value a2_47864 = c.fn->held_()[0]; const double h4_47863 = num(c.fn->held_()[1]);  Value t_47865 = c[0]; 
Value q2_47866 = ({ const Value t90520 = a2_47864; ({ const Value t90521[] = {t_47865}; invoke(t90520, NM(81), SITE(58326), t90521, uint32_t(1)); }); });
return ({ Obj* t90522 = object(2); copyInto(t90522, q2_47866); t90522->put(NM(1137), ({ Obj* t90523 = object(2); copyInto(t90523, get(q2_47866, NM(1137), SITE(58327))); t90523->put(NM(145), Value(h4_47863)); Value{t90523}; })); Value{t90522}; });
}
// function 179525
Value w6275(const Call& c) { (void)c;     Value p2_48096 = c[0]; 
(void)({ const Value t91402 = p2_48096; ({ const Value t91403[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1036), {Value(1.0)})}; invoke(t91402, NM(1137), SITE(58792), t91403, uint32_t(5)); }); });
return undefined;
}
// function 179691
Value w6320(const Call& c) { (void)c;     Value p3_48166 = c[0]; 
(void)({ const Value t91650 = p3_48166; ({ const Value t91651[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4381), Value(0.07)}; invoke(t91650, NM(570), SITE(58915), t91651, uint32_t(3)); }); });
(void)({ const Value t91652 = p3_48166; ({ const Value t91653[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4381), Value(0.055)}; invoke(t91652, NM(570), SITE(58916), t91653, uint32_t(3)); }); });
(void)({ const Value t91654 = p3_48166; ({ const Value t91655[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4614)}; invoke(t91654, NM(61), SITE(58917), t91655, uint32_t(5)); }); });
(void)({ const Value t91656 = p3_48166; ({ const Value t91657[] = {Value(0.15), Value(0.035), Value(0.035), TX(652)}; invoke(t91656, NM(171), SITE(58918), t91657, uint32_t(4)); }); });
(void)({ const Value t91658 = p3_48166; ({ const Value t91659[] = {TX(4615), Value(0.045), Value(0.7), Value(0.05), TX(4616)}; invoke(t91658, NM(174), SITE(58919), t91659, uint32_t(5)); }); });
return undefined;
}
// function 180696
Value w6356(const Call& c) { (void)c;   const Value u_48286 = c.fn->held_()[0]; const Value t_48285 = c.fn->held_()[1];  Value p2_48292 = c[0]; 
return f6346(p2_48292, Value(0.42), Value(0.62), u_48286, 0.72, 0.92, t_48285);
}
// shedStar 180720
Value w6365(const Call& c) { Globals& G = *now_; (void)c;     const Value t92035 = c[0]; needObject(t92035); Value P15_48306 = get(t92035, NM(876), SITE(59112)); 
Value X_48307 = get(P15_48306, NM(186), SITE(59113)); double y02_48308 = 0.73; Value r4_48309 = ({ const Value t92036[] = {TX(3051), add(X_48307, Value(1.3))}; construct(G.Way2_6034, t92036, uint32_t(2)); }); Value z_48310 = ({ const Value t92037[] = {TX(3070), Value((num(X_48307) - 1.2))}; construct(G.Way2_6034, t92037, uint32_t(2)); }); Value y_48311 = ({ const Value t92038[] = {TX(3154), Value((num(X_48307) - 2.7))}; construct(G.Way2_6034, t92038, uint32_t(2)); });
(void)({ const Value t92049 = ({ const Value t92047 = ({ const Value t92045 = ({ const Value t92043 = ({ const Value t92041 = ({ const Value t92039 = r4_48309; ({ const Value t92040[] = {Value((-1.0))}; invoke(t92039, NM(169), SITE(59114), t92040, uint32_t(1)); }); }); ({ const Value t92042[] = {TX(1209), Value(2.7)}; invoke(t92041, NM(1131), SITE(59115), t92042, uint32_t(2)); }); }); ({ const Value t92044[] = {TX(4243), Value(1.2), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92043, NM(1131), SITE(59116), t92044, uint32_t(3)); }); }); ({ const Value t92046[] = {TX(1375), Value(9.0)}; invoke(t92045, NM(1131), SITE(59117), t92046, uint32_t(2)); }); }); ({ const Value t92048[] = {TX(1237), Value(9.0)}; invoke(t92047, NM(1131), SITE(59118), t92048, uint32_t(2)); }); }); invoke(t92049, NM(101), SITE(59119), nullptr, uint32_t(0)); });
(void)({ const Value t92060 = ({ const Value t92058 = ({ const Value t92056 = ({ const Value t92054 = ({ const Value t92052 = ({ const Value t92050 = z_48310; ({ const Value t92051[] = {Value((-1.0))}; invoke(t92050, NM(169), SITE(59120), t92051, uint32_t(1)); }); }); ({ const Value t92053[] = {TX(497), Value(2.4)}; invoke(t92052, NM(1131), SITE(59121), t92053, uint32_t(2)); }); }); ({ const Value t92055[] = {Value(1.0)}; invoke(t92054, NM(169), SITE(59122), t92055, uint32_t(1)); }); }); ({ const Value t92057[] = {TX(286), Value(2.2)}; invoke(t92056, NM(1131), SITE(59123), t92057, uint32_t(2)); }); }); ({ const Value t92059[] = {TX(925), Value(40.0)}; invoke(t92058, NM(1131), SITE(59124), t92059, uint32_t(2)); }); }); invoke(t92060, NM(101), SITE(59125), nullptr, uint32_t(0)); });
(void)({ const Value t92069 = ({ const Value t92067 = ({ const Value t92065 = ({ const Value t92063 = ({ const Value t92061 = y_48311; ({ const Value t92062[] = {Value((num(X_48307) - 1.95)), Value(0.9)}; invoke(t92061, NM(1127), SITE(59126), t92062, uint32_t(2)); }); }); ({ const Value t92064[] = {Value(1.0)}; invoke(t92063, NM(169), SITE(59127), t92064, uint32_t(1)); }); }); ({ const Value t92066[] = {TX(1209), Value(5.4)}; invoke(t92065, NM(1131), SITE(59128), t92066, uint32_t(2)); }); }); ({ const Value t92068[] = {TX(4669), Value(40.0)}; invoke(t92067, NM(1131), SITE(59129), t92068, uint32_t(2)); }); }); invoke(t92069, NM(101), SITE(59130), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6366, "view", 1, {X_48307, Value(y02_48308)}, 2)), listed({listed({Value(0.2), TX(3070), TX(4670)}), listed({Value(4.0), TX(3070), TX(4671)}), listed({Value(8.2), TX(3051), TX(4676)}), listed({Value(13.5), TX(3070), TX(4678)})}), listed({listed({Value(2.87), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6367, "at", 1, {z_48310, r4_48309, y_48311, X_48307, Value(y02_48308)}, 0))});
}
// function 180730
Value w6370(const Call& c) { (void)c;   const Value t_48313 = c.fn->held_()[0]; const Value X_48307 = c.fn->held_()[1]; const Value u_48314 = c.fn->held_()[2];  Value p_48318 = c[0]; 
if (less(t_48313, Value(13.1), 1)) {
(void)({ const Value t92097 = p_48318; ({ const Value t92098[] = {add(X_48307, Value(1.65)), Value(0.0), Value(function(w6371, "", 1, {}, 2))}; invoke(t92097, NM(664), SITE(59136), t92098, uint32_t(3)); }); });
} else {
(void)({ const Value t92099 = p_48318; ({ const Value t92100[] = {X_48307, Value(0.02), Value(function(w6372, "", 1, {u_48314, t_48313}, 2))}; invoke(t92099, NM(664), SITE(59137), t92100, uint32_t(3)); }); });
}
return undefined;
}
// at 180946
Value w6416(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48462 = c.fn->held_()[0]; const bool v_48461 = truthy(c.fn->held_()[1]); const Value d_48458 = c.fn->held_()[2]; const Value G22_48460 = c.fn->held_()[3];  Value t_48466 = c[0]; 
Value y_48467 = ({ Value t92362 = listed({listed({Value(0.0), X_48462, TX(500)}), listed({Value(1.4), X_48462, (v_48461 ? TX(1563) : TX(1382))}), listed({Value(4.6), X_48462, TX(1442)})}); f6104(t_48466, TX(3154), t92362, made(SHAPE(272), {Value((-1.0))})); }); Value m3_48468 = ({ Value t92363 = listed({listed({Value(0.0), add(X_48462, Value(0.85)), TX(1396)})}); f6104(t_48466, TX(3160), t92363, made(SHAPE(272), {Value((-1.0))})); });
(void)({ const Value t92364 = made(SHAPE(1063), {Value(((less(t_48466, Value(3.0), 1) && less(t_48466, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48466) * 4.0)))) : 0.0))}); set(m3_48468, NM(876), t92364, SITE(59335)); t92364; });
if ((equal(get(d_48458, NM(152), SITE(59336)), TX(2747)) || equal(get(d_48458, NM(152), SITE(59337)), TX(4699)))) {
return ({ Obj* t92365 = object(4); t92365->put(NM(2415), null); t92365->put(NM(2413), listed({m3_48468, y_48467})); copyInto(t92365, ({ const Value t92366[] = {d_48458, G22_48460, t_48466, Value(equal(get(d_48458, NM(152), SITE(59338)), TX(4699)))}; call(G.dead_6221, undefined, t92366, uint32_t(4)); })); t92365->put(NM(1171), Value(function(w6417, "fx", 2, {d_48458, G22_48460, t_48466}, 2))); Value{t92365}; });
}
return made(SHAPE(1064), {null, listed({m3_48468, y_48467}), ({ Obj* t92367 = object(4); t92367->put(NM(164), Value((v_48461 ? 1.0 : 0.0))); t92367->put(NM(294), Value(!v_48461)); copyInto(t92367, (v_48461 ? Value(object()) : ({ const Value t92368[] = {d_48458}; call(G.lying4_6216, undefined, t92368, uint32_t(1)); }))); t92367->put(NM(2437), Value((v_48461 ? 0.0 : (0.012 * std::sin((num(t_48466) * 34.0)))))); Value{t92367}; }), listed({({ const Value t92369[] = {d_48458, G22_48460, Value(G.CHIN_6214)}; call(G.ghost_6218, undefined, t92369, uint32_t(3)); })}), listed({Value(function(w6418, "", 1, {Value(v_48461), G22_48460, t_48466}, 2))})});
}
// leaves4 181002
Value f6436(Value c2_48519, Value d_48520) { 
const Value t92437 = c2_48519; needObject(t92437); Value P15_48521 = get(t92437, NM(876), SITE(59379)); Value G22_48522 = get(t92437, NM(703), SITE(59380)); Value X_48523 = add(get(G22_48522, NM(166), SITE(59381)), Value(0.42)); double t0_48524 = 5.0; double t1_48525 = 5.55; double len3_48526 = 15.0; double x02_48527 = (num(get(G22_48522, NM(394), SITE(59382))) - 0.3); double mid6_48528 = (num(add(add(Value((num(get(G22_48522, NM(394), SITE(59383))) - 1.2)), X_48523), Value(1.1))) / 2.0);
return made(SHAPE(1050), {Value(len3_48526), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48526 - 0.1)), Value(function(w6437, "view", 1, {Value(mid6_48528), G22_48522}, 2)), listed({listed({Value(1.4), TX(3051), TX(4706)}), listed({Value(9.4), TX(3051), TX(4707)})}), listed({listed({Value(0.8), TX(4708), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4708), Value(0.0), Value(0.3)}), listed({Value((t0_48524 - 0.5)), TX(4709), Value(4.0), Value(0.4), Value((t0_48524 - 0.2))}), listed({Value(t0_48524), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48525), TX(4710), Value(4.0), Value(0.7)}), listed({Value((t1_48525 + 0.02)), TX(4246), Value(2.0), Value(0.7)})}), Value(function(w6438, "at", 1, {Value(t0_48524), Value(t1_48525), X_48523, d_48520, G22_48522, Value(x02_48527)}, 0))});
}
Value w6436(const Call& c) { (void)c;  return Value(f6436(c[0], c[1])); }
// ditched 181130
Value f6487(Value c2_48667) { 
const Value t92697 = c2_48667; needObject(t92697); Value P15_48668 = get(t92697, NM(876), SITE(59575)); Value G22_48669 = get(t92697, NM(703), SITE(59576)); Value X_48670 = get(P15_48668, NM(7), SITE(59577)); double len3_48671 = 13.0;

return made(SHAPE(1041), {Value(len3_48671), listed({Value(6.8)}), Value(function(w6489, "view", 1, {P15_48668}, 2)), listed({listed({Value(2.6), TX(3051), TX(4731)}), listed({Value(8.6), TX(3636), TX(4732)})}), listed({listed({Value(0.1), TX(4726), Value(0.0), Value(0.5), Value(len3_48671)}), listed({Value(1.0), TX(4733), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4727), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2059), Value(0.0), Value(0.2), Value(len3_48671)})}), Value(function(w6490, "at", 1, {P15_48668, X_48670}, 0))});
}
Value w6487(const Call& c) { (void)c;  return Value(f6487(c[0])); }
// function 181150
Value w6491(const Call& c) { (void)c;   const Value X_48670 = c.fn->held_()[0]; const bool second4_48679 = truthy(c.fn->held_()[1]); const double s2_48680 = num(c.fn->held_()[2]); const Value t_48678 = c.fn->held_()[3];  Value p_48691 = c[0]; 
return ({ const Value t92716 = p_48691; ({ const Value t92717[] = {X_48670, Value((-0.14)), Value(function(w6492, "", 1, {Value(second4_48679), Value(s2_48680), t_48678}, 2))}; invoke(t92716, NM(664), SITE(59587), t92717, uint32_t(3)); }); });
}
// function 181172
Value w6502(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48705 = truthy(c.fn->held_()[0]);  Value p2_48714 = c[0]; 
if (v_48705) {
{
(void)({ const Value t92756 = p2_48714; ({ const Value t92757[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4747), G.INK14_6192, Value(0.02)}; invoke(t92756, NM(61), SITE(59613), t92757, uint32_t(7)); }); });
(void)({ const Value t92758 = p2_48714; ({ const Value t92759[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4748)}; invoke(t92758, NM(61), SITE(59614), t92759, uint32_t(5)); }); });
(void)({ const Value t92760 = p2_48714; ({ const Value t92761[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1864)}; invoke(t92760, NM(171), SITE(59615), t92761, uint32_t(4)); }); });
(void)({ const Value t92762 = p2_48714; ({ const Value t92763[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1863), G.INK14_6192, Value(0.004)}; invoke(t92762, NM(61), SITE(59616), t92763, uint32_t(7)); }); });
(void)({ const Value t92764 = p2_48714; ({ const Value t92765[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1829), G.INK14_6192, Value(0.004)}; invoke(t92764, NM(124), SITE(59617), t92765, uint32_t(4)); }); });
(void)({ const Value t92766 = p2_48714; ({ const Value t92767[] = {TX(4749), Value(0.0), TX(1840), Value(0.009)}; invoke(t92766, NM(550), SITE(59618), t92767, uint32_t(4)); }); });
(void)({ const Value t92768 = p2_48714; ({ const Value t92769[] = {TX(4750), Value(0.0), Value(0.115), Value(0.026), TX(1913)}; invoke(t92768, NM(174), SITE(59619), t92769, uint32_t(5)); }); });
}
} else {
for (Walk t92770(listed({Value((-0.04)), Value(0.03)})); t92770.next();) { Value a2_48715 = t92770.now();
{
(void)({ const Value t92771 = p2_48714; ({ const Value t92772[] = {a2_48715, Value(0.0), Value(0.02), Value(0.09), TX(1900), G.INK14_6192, Value(0.004)}; invoke(t92771, NM(61), SITE(59620), t92772, uint32_t(7)); }); });
(void)({ const Value t92773 = p2_48714; ({ const Value t92774[] = {Value((num(a2_48715) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1864), G.INK14_6192, Value(0.004)}; invoke(t92773, NM(61), SITE(59621), t92774, uint32_t(7)); }); });
}
}
}
return undefined;
}
// actFor 181847
Value f6643(Value a2_49278) { 
const Value t93805 = listOf(a2_49278); Value n3_49279 = element(t93805, 0.0); Value x_49280 = element(t93805, 2.0);
if (equal(n3_49279, TX(1076))) {
return ({ const Value t93806 = element(made(SHAPE(1149), {TX(4239), TX(1563), TX(1563), TX(3005), TX(3006), TX(2875), TX(913), TX(4239), TX(4239), TX(1563), TX(1563), TX(1563), TX(1563), TX(3005), TX(3005), TX(3006), TX(2875), TX(4239), TX(913)}), x_49280); truthy(t93806) ? t93806 : TX(4239); });
}
if (equal(n3_49279, TX(1213))) {
return TX(557);
}
if ((equal(n3_49279, TX(3302)) || equal(n3_49279, TX(3019)))) {
return TX(3302);
}
if (equal(n3_49279, TX(2784))) {
return (truthy(({ const Value t93807 = listed({TX(3364), TX(3363), TX(3361)}); ({ const Value t93808[] = {element(a2_49278, 1.0)}; invoke(t93807, NM(443), SITE(60239), t93808, uint32_t(1)); }); })) ? TX(4822) : TX(4817));
}
if (equal(n3_49279, TX(2687))) {
return (equal(x_49280, TX(4835)) ? TX(3302) : TX(4817));
}
if (equal(n3_49279, TX(4836))) {
return TX(3005);
}
if (equal(n3_49279, TX(4837))) {
return TX(2557);
}
if (equal(n3_49279, TX(2582))) {
return TX(2582);
}
if (equal(n3_49279, TX(4838))) {
return TX(3019);
}
return null;
}
// function 182130
Value w6646(const Call& c) { (void)c;   const Value mem_49281 = c.fn->held_()[0];  Value a2_49291 = c[0]; Value b_49292 = c[1]; 
return Value(({ Value t93821 = ({ const Value t93819 = element(mem_49281, a2_49291); !t93819.none() ? t93819 : Value((-99.0)); }); (num(t93821) - num(({ const Value t93820 = element(mem_49281, b_49292); !t93820.none() ? t93820 : Value((-99.0)); }))); }));
}
// function 184122
Value w6668(const Call& c) { (void)c;   const Value L5_49420 = c.fn->held_()[0];  Value q2_49426 = c[0]; 
return Value((({ Value t94076 = element(q2_49426, 0.0); less(t94076, get(L5_49420, NM(321), SITE(60441)), 1); }) && ({ Value t94077 = element(q2_49426, 0.0); less(t94077, get(L5_49420, NM(322), SITE(60442)), 0); })));
}
// function 196096
Value w6871(const Call& c) { (void)c;      
return f6869(TX(1111));
}
// function 196539
Value w6888(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50242 = c.fn->held_()[0];  Value e_50244 = c[0]; 
return Value((truthy(get(G.focusOn_7122, NM(80), SITE(62756))) ? ({ Value t96504 = get(e_50244, NM(80), SITE(62751)); equal(t96504, get(G.focusOn_7122, NM(80), SITE(62752))); }) : (!equal(d_50242, TX(5212)) && equal(({ const Value t96505 = global(NM(2604), SITE(62753)); ({ const Value t96506[] = {({ Obj* t96507 = object(1); copyInto(t96507, get(e_50244, NM(105), SITE(62754))); Value{t96507}; })}; invoke(t96505, NM(2605), SITE(62755), t96506, uint32_t(1)); }); }), d_50242))));
}
// firm 428
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value x_50489 = c[0]; 
return ((less(get(G.EYE_113, NM(36), SITE(64442)), Value(0.4), 1) && less(get(x_50489, NM(25), SITE(64443)), Value(0.0), 1)) ? ({ const Value t98024[] = {Value(((num(get(G.EYE_113, NM(36), SITE(64441))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98024, uint32_t(1)); }) : Value(0.0));
}
// function 582
Value w7001(const Call& c) { (void)c;     Value i_50575 = c[0]; 
return get(i_50575, NM(186), SITE(64570));
}
// function 736
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50643 = c[0]; 
Value o_50644 = ({ Arr* t98333 = array(1); spread(t98333, c2_50643); Value{t98333}; });
(void)({ const Value t98338 = ({ const Value t98337 = ({ const Value t98336 = ({ Value t98334 = G.NAMES_88; element(t98334, element(c2_50643, 0.0)); }); truthy(t98336) ? t98336 : ({ Value t98335 = G.SIDE_116; element(t98335, element(c2_50643, 0.0)); }); }); truthy(t98337) ? t98337 : element(c2_50643, 1.0); }); put(o_50644, Value(1.0), t98338); t98338; });
return o_50644;
}
// worry 940
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value k_50791 = c[0]; Value v_50792 = c[1]; Value warn_50793 = c[2]; Value alarm_50794 = c[3]; 
return (equal(k_50791, TX(3302)) ? (less(v_50792, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(64952)) : (less(v_50792, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(64953)) : get(G.C_30, NM(211), SITE(64954)))) : (truthy(({ const Value t98643 = alarm_50794; !truthy(t98643) ? t98643 : Value(less(v_50792, alarm_50794, 3)); })) ? get(G.C_30, NM(24), SITE(64955)) : (truthy(({ const Value t98642 = warn_50793; !truthy(t98642) ? t98642 : Value(less(v_50792, warn_50793, 3)); })) ? get(G.C_30, NM(32), SITE(64956)) : get(G.C_30, NM(211), SITE(64957)))));
}
// function 951
Value w7063(const Call& c) { (void)c;     Value g_50799 = c[0]; 
return element(g_50799, 1.0);
}
// Y 1345
Value w7124(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51094 = num(c.fn->held_()[0]); const double H7_51095 = num(c.fn->held_()[1]);  Value v_51109 = c[0]; 
return Value((base11_51094 - (num(({ const Value t99366[] = {Value((num(v_51109) / num(get(self, NM(13), SITE(65633)))))}; call(G.clamp_34, undefined, t99366, uint32_t(1)); })) * H7_51095)));
}
// Y 1399
Value w7134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51140 = num(c.fn->held_()[0]); const Value k_51139 = c.fn->held_()[1]; const double H7_51127 = num(c.fn->held_()[2]);  Value v_51145 = c[0]; 
return Value((y02_51140 - (num(({ const Value t99448[] = {Value((num(v_51145) / num(element(get(self, NM(13), SITE(65723)), k_51139))))}; call(G.clamp_34, undefined, t99448, uint32_t(1)); })) * (H7_51127 - 20.0))));
}
// back 2665
Value w7245(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1];  Value p_51871 = c[0]; Value S44_51872 = c[1]; Value D11_51873 = c[2]; 
Value I2_51874 = TX(5519); Value st6_51875 = made(SHAPE(1269), {Value(0.6), Value(0.15), Value(0.9)}); const Value t101228 = listOf(get(self, NM(997), SITE(66786))); Value X_51876 = element(t101228, 0.0); Value Y_51877 = element(t101228, 1.0); Value w_51878 = element(t101228, 2.0); Value h4_51879 = element(t101228, 3.0);
(void)({ const Value t101229 = p_51871; ({ const Value t101230[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t101231 = p_51871; ({ const Value t101232[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5904), TX(5905), TX(5645)}; invoke(t101231, NM(335), SITE(66787), t101232, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101229, NM(581), SITE(66788), t101230, uint32_t(5)); }); });
(void)({ const Value t101233 = p_51871; ({ const Value t101234[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t101235 = p_51871; ({ const Value t101236[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5906), TX(5907), TX(5908)}; invoke(t101235, NM(335), SITE(66789), t101236, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t101233, NM(581), SITE(66790), t101234, uint32_t(5)); }); });
for (Walk t101237(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(329), SITE(66791))})); t101237.next();) { const Value t101238 = listOf(t101237.now()); Value x_51883 = element(t101238, 0.0); Value y_51884 = element(t101238, 1.0); Value r5_51885 = element(t101238, 2.0);
{
(void)({ const Value t101239 = p_51871; ({ const Value t101240[] = {x_51883, y_51884, add(r5_51885, Value(3.4)), TX(5909)}; invoke(t101239, NM(349), SITE(66792), t101240, uint32_t(4)); }); });
(void)({ const Value t101241 = p_51871; ({ const Value t101242[] = {x_51883, y_51884, add(r5_51885, Value(2.0)), ({ const Value t101243 = p_51871; ({ const Value t101244[] = {x_51883, y_51884, add(r5_51885, Value(2.0))}; invoke(t101243, NM(1847), SITE(66793), t101244, uint32_t(3)); }); })}; invoke(t101241, NM(349), SITE(66794), t101242, uint32_t(4)); }); });
(void)({ const Value t101245 = p_51871; ({ const Value t101246[] = {x_51883, y_51884, r5_51885, TX(5910), TX(5911)}; invoke(t101245, NM(914), SITE(66795), t101246, uint32_t(5)); }); });
}
}
(void)({ const Value t101247 = p_51871; ({ const Value t101248[] = {S44_51872, get(S44_51872, NM(24), SITE(66796)), get(S44_51872, NM(130), SITE(66797)), Value(63.0), Value(5.0), TX(5912)}; invoke(t101247, NM(1112), SITE(66798), t101248, uint32_t(6)); }); });
(void)({ const Value t101249 = p_51871; ({ const Value t101250[] = {S44_51872, Value(65.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51874, I2_51874, I2_51874}), TX(5913)})}; invoke(t101249, NM(2733), SITE(66799), t101250, uint32_t(3)); }); });
(void)({ const Value t101251 = p_51871; ({ const Value t101252[] = {S44_51872, Value(45.0), Value(11.4), I2_51874, made(SHAPE(1296), {st6_51875, TX(5914)})}; invoke(t101251, NM(2734), SITE(66800), t101252, uint32_t(5)); }); });
(void)({ const Value t101253 = p_51871; ({ const Value t101254[] = {TX(5464), Value((-76.0)), Value(14.0), Value(6.6), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101253, NM(440), SITE(66801), t101254, uint32_t(6)); }); });
(void)({ const Value t101255 = p_51871; ({ const Value t101256[] = {add(TX(5534), get(S44_51872, NM(2735), SITE(66802))), Value((-76.0)), Value(22.6), Value(6.0), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101255, NM(440), SITE(66803), t101256, uint32_t(6)); }); });
const Value t101257 = listOf(get(self, NM(329), SITE(66804))); Value a2_51880 = element(t101257, 0.0); Value b_51881 = element(t101257, 1.0); Value r4_51882 = element(t101257, 2.0);
(void)({ const Value t101258[] = {p_51871, a2_51880, b_51881, r4_51882, Value(280.0), made(SHAPE(1325), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_51875, I2_51874, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_51229, undefined, t101258, uint32_t(6)); });
(void)({ const Value t101259 = p_51871; ({ const Value t101260[] = {get(U2_51210, NM(126), SITE(66805)), a2_51880, add(b_51881, Value(27.0)), Value(6.6), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101259, NM(440), SITE(66806), t101260, uint32_t(6)); }); });
(void)({ const Value t101261 = p_51871; ({ const Value t101262[] = {Value(((num(X_51876) - (num(w_51878) / 2.0)) - 3.0)), Value(((num(Y_51877) - (num(h4_51879) / 2.0)) - 3.0)), add(w_51878, Value(6.0)), add(h4_51879, Value(6.0)), Value(5.0), TX(5519), TX(5544)}; invoke(t101261, NM(476), SITE(66807), t101262, uint32_t(7)); }); });
(void)({ const Value t101263 = p_51871; ({ const Value t101264[] = {Value((num(X_51876) - (num(w_51878) / 2.0))), Value((num(Y_51877) - (num(h4_51879) / 2.0))), w_51878, h4_51879, Value(3.0), TX(5916), TX(5917)}; invoke(t101263, NM(476), SITE(66808), t101264, uint32_t(7)); }); });
return undefined;
}
// alias 3733
Value w7340(const Call& c) { Globals& G = *now_; (void)c;     Value t_52550 = c[0]; 
for (Keys t102885(G.ROWS_126); t102885.next();) { Value i_52551 = t102885.now();
if (({ Value t102886 = element(t_52550, element(element(G.ROWS_126, i_52551), 0.0)); !equal(t102886, ({ 0.0; undefined; })); })) {
(void)({ const Value t102887 = global(NM(50), SITE(67746)); ({ const Value t102888[] = {t_52550, i_52551, made(SHAPE(1338), {element(t_52550, element(element(G.ROWS_126, i_52551), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t102887, NM(1610), SITE(67747), t102888, uint32_t(3)); }); });
}
}
return t_52550;
}
// clk 4323
Value w7346(const Call& c) { Globals& G = *now_; (void)c;     Value d_52559 = c[0]; 
return Value((({ double t102901 = (num(d_52559) - 90.0); (t102901 * G.PI_134); }) / 180.0));
}
// hand 4761
Value w7394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52892 = c[0]; Value py2_52893 = c[1]; Value a2_52894 = c[2]; Value kind3_52895 = c[3]; Value L5_52896 = c[4]; Value w_52897 = c[5]; Value c2_52898 = c[6]; Value t103386 = c[7]; if (t103386.undef()) t103386 = Value(0.0); Value tail4_52899 = t103386; Value t103387 = c[8]; if (t103387.undef()) t103387 = Value(object()); Value o_52900 = t103387; 
Value x_52901 = get(self, NM(7), SITE(68083)); Value T6_52902 = tail4_52899; double h4_52903 = (num(w_52897) / 2.0);
(void)({ const Value t103388 = x_52901; invoke(t103388, NM(35), SITE(68084), nullptr, uint32_t(0)); });
(void)({ const Value t103389 = x_52901; ({ const Value t103390[] = {px3_52892, py2_52893}; invoke(t103389, NM(187), SITE(68085), t103390, uint32_t(2)); }); });
if ((!equal(kind3_52895, TX(4932)) && !truthy(get(o_52900, NM(212), SITE(68086))))) {
{
(void)({ const Value t103391 = x_52901; invoke(t103391, NM(35), SITE(68087), nullptr, uint32_t(0)); });
(void)({ const Value t103392 = x_52901; ({ const Value t103393[] = {Value(1.2), Value(2.2)}; invoke(t103392, NM(187), SITE(68088), t103393, uint32_t(2)); }); });
(void)({ const Value t103394 = x_52901; ({ const Value t103395[] = {a2_52894}; invoke(t103394, NM(279), SITE(68089), t103395, uint32_t(1)); }); });
(void)f7395(x_52901, kind3_52895, T6_52902, h4_52903, L5_52896, w_52897, o_52900);
(void)({ const Value t103396 = TX(4420); set(x_52901, NM(27), t103396, SITE(68090)); t103396; });
(void)({ const Value t103397 = x_52901; invoke(t103397, NM(204), SITE(68091), nullptr, uint32_t(0)); });
(void)({ const Value t103398 = x_52901; invoke(t103398, NM(40), SITE(68092), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103399 = x_52901; ({ const Value t103400[] = {a2_52894}; invoke(t103399, NM(279), SITE(68093), t103400, uint32_t(1)); }); });
if (truthy(get(o_52900, NM(524), SITE(68094)))) {
{
(void)({ const Value t103401 = x_52901; invoke(t103401, NM(35), SITE(68095), nullptr, uint32_t(0)); });
(void)({ const double t103402 = 0.22; set(x_52901, NM(30), Value(t103402), SITE(68096)); t103402; });
(void)({ const double t103403 = (num(w_52897) * 1.2); set(x_52901, NM(290), Value(t103403), SITE(68097)); t103403; });
(void)({ const Value t103404 = TX(225); set(x_52901, NM(303), t103404, SITE(68098)); t103404; });
(void)({ const Value t103405 = get(o_52900, NM(524), SITE(68099)); set(x_52901, NM(289), t103405, SITE(68100)); t103405; });
(void)f7395(x_52901, kind3_52895, T6_52902, h4_52903, L5_52896, w_52897, o_52900);
(void)({ const Value t103406 = x_52901; invoke(t103406, NM(291), SITE(68101), nullptr, uint32_t(0)); });
(void)({ const Value t103407 = x_52901; invoke(t103407, NM(40), SITE(68102), nullptr, uint32_t(0)); });
}
}
(void)f7395(x_52901, kind3_52895, T6_52902, h4_52903, L5_52896, w_52897, o_52900);
(void)({ const Value t103408 = c2_52898; set(x_52901, NM(27), t103408, SITE(68103)); t103408; });
(void)({ const Value t103409 = x_52901; invoke(t103409, NM(204), SITE(68104), nullptr, uint32_t(0)); });
(void)({ const Value t103410 = x_52901; invoke(t103410, NM(40), SITE(68105), nullptr, uint32_t(0)); });
return undefined;
}
// poly 4965
Value w7422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_53057 = c[0]; Value r4_53058 = c[1]; Value c2_53059 = c[2]; Value e_53060 = c[3]; Value ew_53061 = c[4]; 
if (truthy(({ const Value t103731 = get(self, NM(36), SITE(68314)); !truthy(t103731) ? t103731 : ({ const Value t103729 = self; ({ const Value t103730[] = {element(q2_53057, 0.0), element(q2_53057, 1.0)}; invoke(t103729, NM(159), SITE(68315), t103730, uint32_t(2)); }); }); }))) {
(void)({ const Value t103732[] = {q2_53057, r4_53058, c2_53059, e_53060, ew_53061}; call(superGet(HOMECLASS, NM(581), false, self), self, t103732, uint32_t(5)); });
} else {
(void)({ const Value t103733 = self; ({ const Value t103734[] = {q2_53057, r4_53058}; invoke(t103733, NM(314), SITE(68316), t103734, uint32_t(2)); }); });
}
return undefined;
}
// weave 5005
Value w7431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 5031
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value p_53098 = c[0]; Value S44_53099 = c[1]; 
(void)({ const Value t103792 = p_53098; ({ const Value t103793[] = {Value(0.0), Value(0.0), Value(100.0), TX(6165)}; invoke(t103792, NM(349), SITE(68367), t103793, uint32_t(4)); }); });
(void)({ const Value t103794 = p_53098; ({ const Value t103795[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2927)}; invoke(t103794, NM(914), SITE(68368), t103795, uint32_t(5)); }); });
(void)({ const Value t103796 = p_53098; ({ const Value t103797[] = {S44_53099, get(S44_53099, NM(24), SITE(68369)), get(S44_53099, NM(130), SITE(68370)), Value(93.0), Value(5.0), TX(317)}; invoke(t103796, NM(1112), SITE(68371), t103797, uint32_t(6)); }); });
(void)({ const Value t103798 = p_53098; ({ const Value t103799[] = {S44_53099, Value(95.0), made(SHAPE(1033), {listed({TX(441), TX(6166), TX(6167)})})}; invoke(t103798, NM(2733), SITE(68372), t103799, uint32_t(3)); }); });
(void)({ const Value t103800 = p_53098; ({ const Value t103801[] = {S44_53099, Value(71.0), Value(13.0), TX(441), made(SHAPE(1296), {G.DIN_167, TX(317)})}; invoke(t103800, NM(2734), SITE(68373), t103801, uint32_t(5)); }); });
(void)({ const Value t103802 = p_53098; ({ const Value t103803[] = {add(TX(5796), get(S44_53099, NM(2735), SITE(68374))), Value(0.0), Value((-36.0)), Value(8.0), TX(6168)}; invoke(t103802, NM(440), SITE(68375), t103803, uint32_t(5)); }); });
return undefined;
}
// live 5081
Value w7444(const Call& c) { Globals& G = *now_; (void)c;     Value p_53125 = c[0]; Value S44_53126 = c[1]; Value D11_53127 = c[2]; Value v_53128 = c[3]; 
Value t_53129 = get(v_53128, NM(174), SITE(68414));
(void)({ const Value t103875 = listed({({ const Value t103871[] = {t_53129}; call(G.oilP_154, undefined, t103871, uint32_t(1)); }), ({ const Value t103872[] = {t_53129}; call(G.oilT_155, undefined, t103872, uint32_t(1)); }), ({ const Value t103873[] = {t_53129}; call(G.water_156, undefined, t103873, uint32_t(1)); }), ({ const Value t103874[] = {t_53129, D11_53127}; call(G.fuel_157, undefined, t103874, uint32_t(2)); })}); ({ const Value t103876[] = {Value(function(w7445, "", 2, {p_53125}, 2))}; invoke(t103875, NM(21), SITE(68415), t103876, uint32_t(1)); }); });
(void)({ const Value t103877 = p_53125; ({ const Value t103878[] = {Value((-40.0)), Value(1.0), ({ const Value t103879 = p_53125; ({ const Value t103880[] = {S44_53126, get(v_53128, NM(0), SITE(68416))}; invoke(t103879, NM(1502), SITE(68417), t103880, uint32_t(2)); }); }), TX(5566), Value(78.0), Value(4.2), TX(6184), Value(0.0)}; invoke(t103877, NM(1512), SITE(68418), t103878, uint32_t(8)); }); });
(void)({ const Value t103881 = p_53125; ({ const Value t103882[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4654)}; invoke(t103881, NM(349), SITE(68419), t103882, uint32_t(4)); }); });
(void)({ const Value t103883 = p_53125; ({ const Value t103884[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6185)}; invoke(t103883, NM(48), SITE(68420), t103884, uint32_t(5)); }); });
(void)({ const Value t103885 = p_53125; ({ const Value t103886[] = {get(v_53128, NM(38), SITE(68421)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t103887 = v_53128; ({ const Value t103888[] = {TX(6186), TX(6187)}; invoke(t103887, NM(190), SITE(68422), t103888, uint32_t(2)); }); }), ({ Obj* t103889 = object(2); copyInto(t103889, G.DIN_167); t103889->put(NM(1960), Value(21.0)); Value{t103889}; })}; invoke(t103885, NM(2732), SITE(68423), t103886, uint32_t(6)); }); });
(void)({ const Value t103890 = p_53125; ({ const Value t103891[] = {get(v_53128, NM(1110), SITE(68424)), Value((-28.0)), Value(53.5), Value(15.5), TX(6186), ({ Obj* t103892 = object(2); copyInto(t103892, G.DIN_167); t103892->put(NM(1960), Value(46.0)); Value{t103892}; })}; invoke(t103890, NM(2732), SITE(68425), t103891, uint32_t(6)); }); });
(void)({ const Value t103893 = p_53125; ({ const Value t103894[] = {get(v_53128, NM(2740), SITE(68426)), Value((-28.0)), Value(68.5), Value(7.5), TX(6188), made(SHAPE(1340), {Value(1.0)})}; invoke(t103893, NM(39), SITE(68427), t103894, uint32_t(6)); }); });
return undefined;
}
// live 5364
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value p_53239 = c[0]; Value S44_53240 = c[1]; Value D11_53241 = c[2]; Value v_53242 = c[3]; 
(void)({ const Value t104319 = p_53239; ({ const Value t104320[] = {get(v_53242, NM(38), SITE(68701)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104321 = v_53242; ({ const Value t104322[] = {TX(6281), TX(6282)}; invoke(t104321, NM(190), SITE(68702), t104322, uint32_t(2)); }); }), TX(6283), made(SHAPE(1299), {Value(18.0)})}; invoke(t104319, NM(2739), SITE(68703), t104320, uint32_t(7)); }); });
(void)({ const Value t104323 = p_53239; ({ const Value t104324[] = {get(v_53242, NM(1110), SITE(68704)), Value((-31.0)), Value(60.5), Value(14.5), TX(6281), TX(6283), made(SHAPE(1300), {Value(3.0), Value(33.0)})}; invoke(t104323, NM(2739), SITE(68705), t104324, uint32_t(7)); }); });
(void)({ const Value t104325 = p_53239; ({ const Value t104326[] = {get(v_53242, NM(2740), SITE(68706)), Value((-31.0)), Value(72.8), Value(6.4), TX(6284), made(SHAPE(1301), {Value(1.0), Value(33.0)})}; invoke(t104325, NM(39), SITE(68707), t104326, uint32_t(6)); }); });
(void)({ const Value t104327 = p_53239; ({ const Value t104328[] = {Value((-44.0)), Value(0.0), ({ const Value t104329 = p_53239; ({ const Value t104330[] = {S44_53240, get(v_53242, NM(0), SITE(68708))}; invoke(t104329, NM(1502), SITE(68709), t104330, uint32_t(2)); }); }), TX(5537), Value(86.0), Value(5.6), TX(6285), Value(0.0)}; invoke(t104327, NM(1512), SITE(68710), t104328, uint32_t(8)); }); });
(void)({ const Value t104331 = p_53239; ({ const Value t104332[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5519)}; invoke(t104331, NM(349), SITE(68711), t104332, uint32_t(4)); }); });
(void)({ const Value t104333 = p_53239; ({ const Value t104334[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6286)}; invoke(t104333, NM(48), SITE(68712), t104334, uint32_t(5)); }); });
(void)({ const Value t104335 = p_53239; ({ const Value t104336[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104337[] = {get(v_53242, NM(174), SITE(68713)), D11_53241}; call(G.press_158, undefined, t104337, uint32_t(2)); }), TX(6285)}; invoke(t104335, NM(2738), SITE(68714), t104336, uint32_t(7)); }); });
(void)({ const Value t104338 = p_53239; ({ const Value t104339[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104340[] = {get(v_53242, NM(174), SITE(68715))}; call(G.water_156, undefined, t104340, uint32_t(1)); }), TX(6285)}; invoke(t104338, NM(2738), SITE(68716), t104339, uint32_t(7)); }); });
(void)({ const Value t104341 = p_53239; ({ const Value t104342[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104343[] = {get(v_53242, NM(174), SITE(68717))}; call(G.oilP_154, undefined, t104343, uint32_t(1)); }), TX(6285)}; invoke(t104341, NM(2738), SITE(68718), t104342, uint32_t(7)); }); });
return undefined;
}
// bend 5809
Value w7496(const Call& c) { (void)c;     Value r4_53406 = c[0]; 
return (less(r4_53406, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// v 7503
Value w7665(const Call& c) { (void)c;     Value t_54265 = c[0]; Value s2_54266 = c[1]; 
return Value(({ Value t107414 = ({ const Value t107408 = get(t_54265, NM(2585), SITE(71067)); truthy(t107408) ? t107408 : Value(0.0); }); (num(t107414) / num(({ const Value t107413 = ({ const Value t107412 = ({ Value t107410; t107410 = ({ const Value t107411 = get(s2_54266, NM(775), SITE(71068)); if (t107411.none()) goto L107409; get(t107411, NM(130), SITE(71069)); }); L107409: t107410; }); truthy(t107412) ? t107412 : get(s2_54266, NM(775), SITE(71070)); }); truthy(t107413) ? t107413 : Value(60.0); }))); }));
}
// wedge 7564
Value w7683(const Call& c) { (void)c;     Value p_54329 = c[0]; Value x_54330 = c[1]; Value y_54331 = c[2]; Value r0_54332 = c[3]; Value r12_54333 = c[4]; Value a2_54334 = c[5]; Value b_54335 = c[6]; Value c2_54336 = c[7]; 
Value q2_54337 = get(p_54329, NM(7), SITE(71118));
(void)({ const Value t107472 = c2_54336; set(q2_54337, NM(27), t107472, SITE(71119)); t107472; });
(void)({ const Value t107473 = q2_54337; invoke(t107473, NM(119), SITE(71120), nullptr, uint32_t(0)); });
(void)({ const Value t107474 = q2_54337; ({ const Value t107475[] = {x_54330, y_54331, r12_54333, a2_54334, b_54335}; invoke(t107474, NM(275), SITE(71121), t107475, uint32_t(5)); }); });
(void)({ const Value t107476 = q2_54337; ({ const Value t107477[] = {x_54330, y_54331, r0_54332, b_54335, a2_54334, Value(true)}; invoke(t107476, NM(275), SITE(71122), t107477, uint32_t(6)); }); });
(void)({ const Value t107478 = q2_54337; invoke(t107478, NM(277), SITE(71123), nullptr, uint32_t(0)); });
(void)({ const Value t107479 = q2_54337; invoke(t107479, NM(204), SITE(71124), nullptr, uint32_t(0)); });
return undefined;
}
// on 7856
Value w7706(const Call& c) { Globals& G = *now_; (void)c;     Value p_54429 = c[0]; Value v_54430 = c[1]; Value t_54431 = c[2]; Value c2_54432 = c[3]; Value D11_54433 = c[4]; 

(void)f7707(v_54430, p_54429);
if (truthy(get(D11_54433, NM(484), SITE(71271)))) {
return undefined;
}
double q2_54436 = ({ Value t107658 = get(v_54430, NM(0), SITE(71272)); (num(t107658) / num(get(v_54430, NM(130), SITE(71273)))); }); double R6_54437 = 9.2;
(void)({ const Value t107659 = p_54429; ({ const Value t107660[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6753)}; invoke(t107659, NM(48), SITE(71274), t107660, uint32_t(5)); }); });
(void)({ const Value t107661[] = {p_54429, Value(0.0), Value(0.0), Value((R6_54437 - 0.9)), Value(R6_54437), f7709(({ Value t107662 = get(v_54430, NM(24), SITE(71275)); (num(t107662) / num(get(v_54430, NM(130), SITE(71276)))); })), f7709(1.0), TX(5880)}; call(G.wedge_217, undefined, t107661, uint32_t(8)); });
{ double i_54447 = 0.0;
for (; ({ double t107664 = i_54447; (t107664 <= (num(get(v_54430, NM(130), SITE(71277))) / 500.0)); }); (i_54447 = (i_54447 + 1.0))) {
{
Value g2_54448 = f7709(({ double t107665 = (i_54447 * 500.0); (t107665 / num(get(v_54430, NM(130), SITE(71278)))); })); double C8_54449 = std::cos(num(g2_54448)); double s3_54450 = std::sin(num(g2_54448)); bool b_54451 = (Jmod(i_54447, 2.0) == 0.0);
(void)({ const Value t107666 = p_54429; ({ const Value t107667[] = {(({ double t107668 = (i_54447 * 500.0); less(Value(t107668), get(v_54430, NM(24), SITE(71279)), 3); }) ? TX(6734) : TX(6229)), Value((b_54451 ? 0.32 : 0.18)), Value((C8_54449 * R6_54437)), Value((s3_54450 * R6_54437)), Value((C8_54449 * (R6_54437 - (b_54451 ? 1.3 : 0.9)))), Value((s3_54450 * (R6_54437 - (b_54451 ? 1.3 : 0.9))))}; invoke(t107666, NM(49), SITE(71280), t107667, uint32_t(6)); }); });
if (b_54451) {
(void)({ const Value t107669 = p_54429; ({ const Value t107670[] = {Value((i_54447 / 2.0)), Value((C8_54449 * 6.8)), Value((s3_54450 * 6.8)), Value(1.35), (({ double t107671 = (i_54447 * 500.0); less(Value(t107671), get(v_54430, NM(24), SITE(71281)), 3); }) ? TX(6734) : TX(6229)), G.LEAN_203}; invoke(t107669, NM(2665), SITE(71282), t107670, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t107672 = p_54429; ({ const Value t107673[] = {get(v_54430, NM(38), SITE(71283)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t107674 = get(v_54430, NM(0), SITE(71284)); less(t107674, get(v_54430, NM(24), SITE(71285)), 1); }) ? TX(6226) : TX(309)), G.LEAN_203}; invoke(t107672, NM(2665), SITE(71286), t107673, uint32_t(6)); }); });
(void)({ const Value t107675 = p_54429; ({ const Value t107676[] = {get(v_54430, NM(1110), SITE(71287)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t107675, NM(2665), SITE(71288), t107676, uint32_t(6)); }); });
(void)({ const Value t107677 = p_54429; ({ const Value t107678[] = {get(G.U_21, NM(126), SITE(71289)), Value(0.0), Value(5.7), Value(1.0), TX(1868)}; invoke(t107677, NM(2777), SITE(71290), t107678, uint32_t(5)); }); });
Value g_54438 = f7709(q2_54436); double C7_54439 = std::cos(num(g_54438)); double s2_54440 = std::sin(num(g_54438));
(void)({ const Value t107679 = p_54429; ({ const Value t107680[] = {TX(5655), Value(0.5), Value((C7_54439 * 4.6)), Value((s2_54440 * 4.6)), Value((C7_54439 * 8.9)), Value((s2_54440 * 8.9))}; invoke(t107679, NM(49), SITE(71291), t107680, uint32_t(6)); }); });
return undefined;
}
// function 8152
Value w7753(const Call& c) { (void)c;   const Value n3_54591 = c.fn->held_()[0]; const Value glow4_54580 = c.fn->held_()[1];  Value a2_54592 = c[0]; Value i_54593 = c[1]; 
return Value(Jmax(num(a2_54592), ((num(element(n3_54591, i_54593)) * num(glow4_54580)) * 0.92)));
}
// function 8403
Value w7782(const Call& c) { (void)c;   const Value e_54791 = c.fn->held_()[0]; const double wd_54789 = num(c.fn->held_()[1]); const double h4_54774 = num(c.fn->held_()[2]);  Value o_54792 = c[0]; 
return Value((({ double t108461 = std::fabs(({ Value t108460 = element(o_54792, 1.0); (num(t108460) - num(element(e_54791, 1.0))); })); (t108461 > ((num(add(element(o_54792, 3.0), Value(wd_54789))) / 2.0) + (h4_54774 * 0.42))); }) || (std::fabs(({ Value t108462 = element(o_54792, 2.0); (num(t108462) - num(element(e_54791, 2.0))); })) > (h4_54774 * 1.14))));
}
// function 8652
Value w7810(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t108837 = self; invoke(t108837, NM(49), SITE(72422), nullptr, uint32_t(0)); });
(void)({ const Value t108838 = self; ({ const Value t108839[] = {Value(true)}; invoke(t108838, NM(2528), SITE(72423), t108839, uint32_t(1)); }); });
return undefined;
}
// inside 9083
Value w7873(const Call& c) { (void)c;     Value l_55099 = c[0]; Value x_55100 = c[1]; Value y_55101 = c[2]; 
bool q2_55102 = false;
{ double i_55103 = 0.0; double j_55104 = (num(lengthOf(l_55099, SITE(72887))) - 1.0);
for (; ({ double t109408 = i_55103; less(Value(t109408), lengthOf(l_55099, SITE(72888)), 0); }); (void)(j_55104 = ({ const double t109406 = i_55103; i_55103 = (t109406 + 1.0); t109406; }))) {
if ((({ bool t109409 = less(element(element(l_55099, i_55103), 1.0), y_55101, 1); !(t109409 == less(element(element(l_55099, j_55104), 1.0), y_55101, 1)); }) && less(x_55100, ({ double t109414 = ({ double t109413 = ({ double t109411 = ({ Value t109410 = element(element(l_55099, j_55104), 0.0); (num(t109410) - num(element(element(l_55099, i_55103), 0.0))); }); (t109411 * (num(y_55101) - num(element(element(l_55099, i_55103), 1.0)))); }); (t109413 / ({ Value t109412 = element(element(l_55099, j_55104), 1.0); (num(t109412) - num(element(element(l_55099, i_55103), 1.0))); })); }); add(Value(t109414), element(element(l_55099, i_55103), 0.0)); }), 0))) {
(void)(q2_55102 = !q2_55102);
}
} }
return Value(q2_55102);
}
// side 10718
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55839 = c[0]; Value w_55840 = c[1]; Value h4_55841 = c[2]; 
(void)({ const Value t110750 = P15_55839; ({ const Value t110751[] = {({ const Value t110752[] = {Value((-4.0)), Value((-4.0)), add(w_55840, Value(4.0)), add(h4_55841, Value(4.0))}; call(G.bx_400, undefined, t110752, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t110750, NM(116), SITE(73814), t110751, uint32_t(2)); }); });
(void)({ const Value t110753 = P15_55839; ({ const Value t110754[] = {({ const Value t110755[] = {Value((-4.0)), Value((-4.0)), add(w_55840, Value(4.0)), add(h4_55841, Value(4.0))}; call(G.bx_400, undefined, t110755, uint32_t(4)); }), Value(0.0), h4_55841, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t110753, NM(127), SITE(73815), t110754, uint32_t(4)); }); });
(void)({ const Value t110756 = P15_55839; ({ const Value t110757[] = {({ const Value t110758[] = {Value((-4.0)), Value((-4.0)), add(w_55840, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110758, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110756, NM(116), SITE(73816), t110757, uint32_t(2)); }); });
(void)({ const Value t110759 = P15_55839; ({ const Value t110760[] = {glue({TX(6908), w_55840, TX(6909)}), Value(1.4), TX(70), Value(0.4)}; invoke(t110759, NM(117), SITE(73817), t110760, uint32_t(4)); }); });
(void)({ const Value t110761 = P15_55839; ({ const Value t110762[] = {({ const Value t110763[] = {Value(1.0), Value(1.0), Value((num(w_55840) - 1.0)), Value((num(h4_55841) - 1.0))}; call(G.bx_400, undefined, t110763, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t110761, NM(117), SITE(73818), t110762, uint32_t(4)); }); });
(void)f64(P15_55839, w_55840);
return undefined;
}
// function 11864
Value w8113(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56236 = c.fn->held_()[0]; const Value P15_56234 = c.fn->held_()[1];   
for (Walk t111661((equal(Value(kindOf(k_56236)), TX(523)) ? ({ const Value t111663 = element(G.LIV_477, k_56236); truthy(t111663) ? t111663 : Value(array()); }) : k_56236)); t111661.next();) { const Value t111662 = listOf(t111661.now()); Value a2_56237 = element(t111662, 0.0); Value b_56238 = element(t111662, 1.0); Value col_56239 = element(t111662, 2.0);
(void)({ const Value t111664 = P15_56234; ({ const Value t111665[] = {({ const Value t111666[] = {Value((-110.0)), a2_56237, Value(110.0), b_56238}; call(G.bx3_445, undefined, t111666, uint32_t(4)); }), col_56239}; invoke(t111664, NM(116), SITE(74082), t111665, uint32_t(2)); }); });
}
return undefined;
}
// face 11989
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56264 = c[0]; 
if (equal(get(get(P15_56264, NM(171), SITE(74116)), NM(813), SITE(74117)), TX(725))) {
(void)({ const Value t111776[] = {P15_56264, G.PATROL_484}; call(G.livery_478, undefined, t111776, uint32_t(2)); });
}
return undefined;
}
// lid 12978
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56441 = c[0]; 
for (Walk t112891(listed({Value(98.0), Value(128.0), Value(158.0)})); t112891.next();) { Value y_56442 = t112891.now();
{
(void)({ const Value t112892 = P15_56441; ({ const Value t112893[] = {({ const Value t112894[] = {Value((-122.0)), y_56442, Value(122.0), add(y_56442, Value(5.0))}; call(G.bx3_445, undefined, t112894, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112892, NM(116), SITE(74437), t112893, uint32_t(2)); }); });
}
}
return undefined;
}
// back 13632
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56553 = c[0]; 
(void)({ const Value t113601 = P15_56553; ({ const Value t113602[] = {({ const Value t113603[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113603, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113601, NM(117), SITE(74633), t113602, uint32_t(4)); }); });
{ double y_56554 = 158.0;
for (; (y_56554 < 372.0); (void)(y_56554 = (y_56554 + 34.0))) {
(void)({ const Value t113605 = P15_56553; ({ const Value t113606[] = {({ const Value t113607[] = {Value(9.0), Value(y_56554), Value(107.0), Value((y_56554 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113607, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113605, NM(129), SITE(74634), t113606, uint32_t(3)); }); });
(void)({ const Value t113608 = P15_56553; ({ const Value t113609[] = {glue({TX(7080), Value((y_56554 + 18.0)), TX(146), Value((y_56554 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113608, NM(128), SITE(74635), t113609, uint32_t(4)); }); });
} }
(void)f117(P15_56553, 113.0, 143.0, 385.0, made(SHAPE(1419), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113610(listed({Value(135.0), Value(383.0)})); t113610.next();) { Value y_56555 = t113610.now();
{
(void)({ const Value t113611 = P15_56553; ({ const Value t113612[] = {({ const Value t113613[] = {Value(110.0), y_56555, Value(122.0), add(y_56555, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113613, uint32_t(5)); }), TX(281)}; invoke(t113611, NM(129), SITE(74636), t113612, uint32_t(2)); }); });
(void)({ const Value t113614 = P15_56553; ({ const Value t113615[] = {({ const Value t113616[] = {Value(116.0), add(y_56555, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113616, uint32_t(4)); }), TX(70)}; invoke(t113614, NM(129), SITE(74637), t113615, uint32_t(2)); }); });
}
}
(void)({ const Value t113617 = P15_56553; ({ const Value t113618[] = {({ const Value t113619[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113619, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113617, NM(116), SITE(74638), t113618, uint32_t(3)); }); });
(void)({ const Value t113620 = P15_56553; ({ const Value t113621[] = {({ const Value t113622[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113622, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113620, NM(116), SITE(74639), t113621, uint32_t(3)); }); });
(void)f118(P15_56553, 132.0, undefined);
(void)({ const Value t113623[] = {P15_56553, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113623, uint32_t(4)); });
return undefined;
}
// nose 13674
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56560 = c[0]; 
(void)f125(P15_56560, 5.0);
(void)({ const Value t113654 = P15_56560; ({ const Value t113655[] = {({ const Value t113656[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t113656, uint32_t(5)); }), TX(129)}; invoke(t113654, NM(116), SITE(74649), t113655, uint32_t(2)); }); });
{ double y_56561 = 146.0;
for (; (y_56561 < 246.0); (void)(y_56561 = (y_56561 + 12.0))) {
(void)({ const Value t113658 = P15_56560; ({ const Value t113659[] = {glue({TX(7081), Value(y_56561), TX(7082), Value(y_56561)}), Value(1.0), TX(70), Value(0.4)}; invoke(t113658, NM(117), SITE(74650), t113659, uint32_t(4)); }); });
} }
(void)({ const Value t113660 = P15_56560; ({ const Value t113661[] = {({ const Value t113662[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113662, uint32_t(5)); }), TX(129)}; invoke(t113660, NM(129), SITE(74651), t113661, uint32_t(2)); }); });
(void)({ const Value t113663 = P15_56560; ({ const Value t113664[] = {({ const Value t113665[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113665, uint32_t(4)); }), TX(119)}; invoke(t113663, NM(129), SITE(74652), t113664, uint32_t(2)); }); });
return undefined;
}
// first 14754
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56762 = c[0]; 
for (Walk t114702(listed({Value(0.0)})); t114702.next();) { Value x_56763 = t114702.now();
{
Value d_56764 = ({ const Value t114703[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t114703, uint32_t(5)); });
(void)({ const Value t114704 = P15_56762; ({ const Value t114705[] = {d_56764, TX(113)}; invoke(t114704, NM(116), SITE(74979), t114705, uint32_t(2)); }); });
(void)({ const Value t114706 = P15_56762; ({ const Value t114707[] = {d_56764, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114706, NM(127), SITE(74980), t114707, uint32_t(4)); }); });
(void)({ const Value t114708 = P15_56762; ({ const Value t114709[] = {d_56764, Value(0.5), TX(123), Value(0.6)}; invoke(t114708, NM(117), SITE(74981), t114709, uint32_t(4)); }); });
}
}
return undefined;
}
// front 15041
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56848 = c[0]; 
(void)({ const Value t115074[] = {P15_56848, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115074, uint32_t(5)); });
(void)({ const Value t115075[] = {P15_56848, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_547}; call(G.leg_549, undefined, t115075, uint32_t(5)); });
(void)({ const Value t115076[] = {P15_56848, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115076, uint32_t(6)); });
if (!truthy(get(get(P15_56848, NM(171), SITE(75124)), NM(172), SITE(75125)))) {
(void)({ const Value t115077 = P15_56848; ({ const Value t115078[] = {TX(7169), Value(0.8), TX(70), Value(0.7)}; invoke(t115077, NM(117), SITE(75126), t115078, uint32_t(4)); }); });
}
(void)({ const Value t115079 = P15_56848; ({ const Value t115080[] = {({ const Value t115081[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov3_446, undefined, t115081, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t115079, NM(129), SITE(75127), t115080, uint32_t(2)); }); });
(void)({ const Value t115082 = P15_56848; ({ const Value t115083[] = {({ const Value t115084[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov3_446, undefined, t115084, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t115082, NM(129), SITE(75128), t115083, uint32_t(2)); }); });
(void)({ const Value t115085[] = {P15_56848, Value(31.0), Value(13.0)}; call(G.tyre_546, undefined, t115085, uint32_t(3)); });
(void)({ const Value t115086 = P15_56848; ({ const Value t115087[] = {TX(7170), Value(4.6), TX(128), Value(1.0)}; invoke(t115086, NM(128), SITE(75129), t115087, uint32_t(4)); }); });
(void)({ const Value t115088 = P15_56848; ({ const Value t115089[] = {TX(7171), Value(1.2), TX(70), Value(0.4)}; invoke(t115088, NM(128), SITE(75130), t115089, uint32_t(4)); }); });
(void)({ const Value t115090 = P15_56848; ({ const Value t115091[] = {({ const Value t115092[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx3_445, undefined, t115092, uint32_t(5)); }), TX(152)}; invoke(t115090, NM(129), SITE(75131), t115091, uint32_t(2)); }); });
(void)({ const Value t115093 = P15_56848; ({ const Value t115094[] = {({ const Value t115095[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx3_445, undefined, t115095, uint32_t(5)); }), TX(119)}; invoke(t115093, NM(129), SITE(75132), t115094, uint32_t(2)); }); });
(void)({ const Value t115096 = P15_56848; ({ const Value t115097[] = {TX(7172), TX(120)}; invoke(t115096, NM(116), SITE(75133), t115097, uint32_t(2)); }); });
(void)({ const Value t115098[] = {P15_56848, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115098, uint32_t(4)); });
Value f3_56849 = ({ const Value t115099[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_444, undefined, t115099, uint32_t(6)); });
(void)({ const Value t115100 = P15_56848; ({ const Value t115101[] = {f3_56849, TX(120)}; invoke(t115100, NM(116), SITE(75134), t115101, uint32_t(2)); }); });
(void)({ const Value t115102 = P15_56848; ({ const Value t115103[] = {f3_56849, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115102, NM(127), SITE(75135), t115103, uint32_t(4)); }); });
(void)({ const Value t115104 = P15_56848; ({ const Value t115105[] = {f3_56849, Value(0.6), TX(123), Value(0.7)}; invoke(t115104, NM(117), SITE(75136), t115105, uint32_t(4)); }); });
Value s2_56850 = ({ const Value t115106[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_444, undefined, t115106, uint32_t(4)); });
(void)({ const Value t115107 = P15_56848; ({ const Value t115108[] = {s2_56850, G.SKY_455, Value(0.75)}; invoke(t115107, NM(116), SITE(75137), t115108, uint32_t(3)); }); });
(void)({ const Value t115109 = P15_56848; ({ const Value t115110[] = {s2_56850, Value(0.7), TX(119), Value(0.9)}; invoke(t115109, NM(117), SITE(75138), t115110, uint32_t(4)); }); });
(void)({ const Value t115111 = P15_56848; ({ const Value t115112[] = {({ const Value t115113[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov3_446, undefined, t115113, uint32_t(4)); }), TX(70)}; invoke(t115111, NM(116), SITE(75139), t115112, uint32_t(2)); }); });
(void)({ const Value t115114 = P15_56848; ({ const Value t115115[] = {TX(117), ({ const Value t115116[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov3_446, undefined, t115116, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115114, NM(133), SITE(75140), t115115, uint32_t(3)); }); });
(void)({ const Value t115117 = P15_56848; ({ const Value t115118[] = {TX(143), ({ const Value t115119[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov3_446, undefined, t115119, uint32_t(4)); })}; invoke(t115117, NM(133), SITE(75141), t115118, uint32_t(2)); }); });
(void)({ const Value t115120 = P15_56848; ({ const Value t115121[] = {TX(7173), Value(1.4), TX(119), Value(1.0)}; invoke(t115120, NM(128), SITE(75142), t115121, uint32_t(4)); }); });
(void)({ const Value t115122[] = {P15_56848, Value(150.0), TX(120), Value(1.0)}; call(G.lid_552, undefined, t115122, uint32_t(4)); });
return undefined;
}
// face 15862
Value w8409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56995 = c[0]; 
(void)f146(P15_56995);
(void)({ const Value t116057 = P15_56995; ({ const Value t116058[] = {({ const Value t116059[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116059, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116057, NM(116), SITE(75481), t116058, uint32_t(3)); }); });
return undefined;
}
// lid 15952
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57008 = c[0]; 
(void)({ const Value t116150 = P15_57008; ({ const Value t116151[] = {({ const Value t116152[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116152, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116150, NM(116), SITE(75504), t116151, uint32_t(3)); }); });
return undefined;
}
// first 15988
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57014 = c[0]; Value back6_57015 = c[1]; 
for (Walk t116183(listed({Value(118.0)})); t116183.next();) { Value x_57017 = t116183.now();
{
Value d_57018 = ({ const Value t116184[] = {Value((num(x_57017) - 33.0)), Value(0.0), add(x_57017, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_445, undefined, t116184, uint32_t(5)); });
(void)({ const Value t116185 = P15_57014; ({ const Value t116186[] = {d_57018, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t116185, NM(129), SITE(75513), t116186, uint32_t(2)); }); });
{ double y_57019 = 5.0;
for (; (y_57019 < 118.0); (void)(y_57019 = (y_57019 + 12.0))) {
{
(void)({ const Value t116188 = P15_57014; ({ const Value t116189[] = {({ const Value t116190[] = {Value((num(x_57017) - 31.0)), Value(y_57019), add(x_57017, Value(31.0)), Value((y_57019 + 7.0)), Value(1.6)}; call(G.bx3_445, undefined, t116190, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t116188, NM(129), SITE(75514), t116189, uint32_t(2)); }); });
(void)({ const Value t116191 = P15_57014; ({ const Value t116192[] = {glue({TX(89), Value((num(x_57017) - 31.0)), TX(1), Value((y_57019 + 7.0)), TX(69), add(x_57017, Value(31.0)), TX(1), Value((y_57019 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t116191, NM(128), SITE(75515), t116192, uint32_t(4)); }); });
(void)({ const Value t116193 = P15_57014; ({ const Value t116194[] = {({ const Value t116195[] = {Value((num(x_57017) - 5.0)), Value((y_57019 + 1.0)), add(x_57017, Value(5.0)), Value((y_57019 + 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t116195, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t116193, NM(129), SITE(75516), t116194, uint32_t(2)); }); });
}
} }
(void)({ const Value t116196 = P15_57014; ({ const Value t116197[] = {d_57018, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t116196, NM(135), SITE(75517), t116197, uint32_t(4)); }); });
(void)({ const Value t116198 = P15_57014; ({ const Value t116199[] = {({ const Value t116200[] = {Value((num(x_57017) - 34.0)), Value(116.0), add(x_57017, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116200, uint32_t(5)); }), TX(120)}; invoke(t116198, NM(129), SITE(75518), t116199, uint32_t(2)); }); });
(void)({ const Value t116201 = P15_57014; ({ const Value t116202[] = {({ const Value t116203[] = {Value((num(x_57017) - 34.0)), Value(116.0), add(x_57017, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116203, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116201, NM(135), SITE(75519), t116202, uint32_t(4)); }); });
}
}
Value c2_57016 = ({ const Value t116204[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_444, undefined, t116204, uint32_t(6)); });
if (truthy(back6_57015)) {
{
(void)({ const Value t116205 = P15_57014; ({ const Value t116206[] = {c2_57016, TX(281)}; invoke(t116205, NM(116), SITE(75520), t116206, uint32_t(2)); }); });
(void)({ const Value t116207 = P15_57014; ({ const Value t116208[] = {c2_57016, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116207, NM(127), SITE(75521), t116208, uint32_t(4)); }); });
(void)({ const Value t116209[] = {P15_57014, ({ const Value t116210[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_445, undefined, t116210, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one_488, undefined, t116209, uint32_t(5)); });
(void)({ const Value t116211 = P15_57014; ({ const Value t116212[] = {({ const Value t116213[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_445, undefined, t116213, uint32_t(5)); }), TX(129)}; invoke(t116211, NM(129), SITE(75522), t116212, uint32_t(2)); }); });
Value k_57020 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t116214(k_57020); t116214.next();) { const Value t116215 = listOf(t116214.now()); Value x_57021 = element(t116215, 0.0); Value y_57022 = element(t116215, 1.0); Value w_57023 = element(t116215, 2.0); Value h4_57024 = element(t116215, 3.0); Value col_57025 = element(t116215, 4.0);
{
Value d_57026 = ({ const Value t116216[] = {x_57021, y_57022, add(x_57021, w_57023), add(y_57022, h4_57024), Value(3.0)}; call(G.bx3_445, undefined, t116216, uint32_t(5)); });
(void)({ const Value t116217 = P15_57014; ({ const Value t116218[] = {d_57026, col_57025}; invoke(t116217, NM(116), SITE(75523), t116218, uint32_t(2)); }); });
(void)({ const Value t116219 = P15_57014; ({ const Value t116220[] = {d_57026, y_57022, add(y_57022, h4_57024), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116219, NM(127), SITE(75524), t116220, uint32_t(4)); }); });
(void)({ const Value t116221 = P15_57014; ({ const Value t116222[] = {d_57026, Value(0.9), TX(70), Value(0.7)}; invoke(t116221, NM(117), SITE(75525), t116222, uint32_t(4)); }); });
(void)({ const Value t116223 = P15_57014; ({ const Value t116224[] = {({ const Value t116225[] = {add(x_57021, Value(6.0)), add(y_57022, Value(6.0)), Value((num(add(x_57021, w_57023)) - 6.0)), Value((num(add(y_57022, h4_57024)) - 6.0)), Value(2.0)}; call(G.bx3_445, undefined, t116225, uint32_t(5)); }), Value(0.8), TX(70), Value(0.35)}; invoke(t116223, NM(117), SITE(75526), t116224, uint32_t(4)); }); });
(void)({ const Value t116226 = P15_57014; ({ const Value t116227[] = {({ const Value t116228[] = {Value((num(add(x_57021, Value((num(w_57023) / 2.0)))) - 8.0)), Value((num(add(y_57022, h4_57024)) - 16.0)), add(add(x_57021, Value((num(w_57023) / 2.0))), Value(8.0)), Value((num(add(y_57022, h4_57024)) - 11.0)), Value(1.0)}; call(G.bx3_445, undefined, t116228, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t116226, NM(116), SITE(75527), t116227, uint32_t(3)); }); });
}
}
(void)({ const Value t116229 = P15_57014; ({ const Value t116230[] = {TX(7243), Value(3.4), TX(152), Value(1.0)}; invoke(t116229, NM(128), SITE(75528), t116230, uint32_t(4)); }); });
(void)({ const Value t116231 = P15_57014; ({ const Value t116232[] = {TX(7244), Value(3.0), TX(152), Value(1.0)}; invoke(t116231, NM(117), SITE(75529), t116232, uint32_t(4)); }); });
(void)({ const Value t116233 = P15_57014; ({ const Value t116234[] = {TX(7245), Value(2.0), TX(152), Value(1.0)}; invoke(t116233, NM(117), SITE(75530), t116234, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116235 = P15_57014; ({ const Value t116236[] = {c2_57016, TX(120)}; invoke(t116235, NM(116), SITE(75531), t116236, uint32_t(2)); }); });
(void)({ const Value t116237 = P15_57014; ({ const Value t116238[] = {c2_57016, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_453, Value(0.35)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116237, NM(127), SITE(75532), t116238, uint32_t(4)); }); });
(void)({ const Value t116239 = P15_57014; ({ const Value t116240[] = {c2_57016, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.1), G.SH_453, Value(0.0)}), listed({Value(0.9), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t116239, NM(131), SITE(75533), t116240, uint32_t(4)); }); });
(void)({ const Value t116241 = P15_57014; ({ const Value t116242[] = {c2_57016, Value(0.7), TX(123), Value(0.7)}; invoke(t116241, NM(117), SITE(75534), t116242, uint32_t(4)); }); });
(void)({ Value t116243 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_57014, t116243, made(SHAPE(11), {Value(1.0), Value(3.4)})); });
(void)({ const Value t116244 = P15_57014; ({ const Value t116245[] = {TX(7246), Value(2.6), TX(120), Value(1.0)}; invoke(t116244, NM(117), SITE(75535), t116245, uint32_t(4)); }); });
for (Walk t116246(listed({Value(34.0), Value(70.0)})); t116246.next();) { Value x_57027 = t116246.now();
{
(void)({ const Value t116247 = P15_57014; ({ const Value t116248[] = {({ const Value t116249[] = {Value((num(x_57027) - 9.0)), Value(322.0), add(x_57027, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_445, undefined, t116249, uint32_t(5)); }), TX(70)}; invoke(t116247, NM(129), SITE(75536), t116248, uint32_t(2)); }); });
(void)({ const Value t116250 = P15_57014; ({ const Value t116251[] = {({ const Value t116252[] = {Value((num(x_57027) - 7.0)), Value(323.6), add(x_57027, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_445, undefined, t116252, uint32_t(5)); }), TX(118)}; invoke(t116250, NM(129), SITE(75537), t116251, uint32_t(2)); }); });
}
}
(void)({ const Value t116253 = P15_57014; ({ const Value t116254[] = {({ const Value t116255[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_445, undefined, t116255, uint32_t(5)); }), TX(165)}; invoke(t116253, NM(116), SITE(75538), t116254, uint32_t(2)); }); });
}
}
(void)({ const Value t116256[] = {P15_57014, Value(40.0), Value(341.0)}; call(G.beacon_568, undefined, t116256, uint32_t(3)); });
return undefined;
}
// v 16949
Value f8479(Value q2_57230, Value x_57224, Value z_57226, Value y_57225) { Globals& G = *now_; 
return ({ const Value t117953[] = {add(({ const Value t117958 = ({ const Value t117956 = ({ const Value t117954 = q2_57230; ({ const Value t117955[] = {TX(67)}; invoke(t117954, NM(20), SITE(76109), t117955, uint32_t(1)); }); }); ({ const Value t117957[] = {Value(function(w8480, "", 1, {x_57224, z_57226, y_57225}, 2))}; invoke(t117956, NM(16), SITE(76110), t117957, uint32_t(1)); }); }); ({ const Value t117959[] = {TX(67)}; invoke(t117958, NM(17), SITE(76111), t117959, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t117953, uint32_t(1)); });
}
// function 25429
Value w8701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58141 = c[0]; 
Value a2_58142 = ({ const Value t121931[] = {s2_58141}; call(G.list_734, undefined, t121931, uint32_t(1)); }); Value m3_58143 = ({ const Value t121932[] = {a2_58142}; call(G.flip_736, undefined, t121932, uint32_t(1)); });
if (equal(element(element(a2_58142, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t121933 = m3_58143; invoke(t121933, NM(79), SITE(77720), nullptr, uint32_t(0)); });
}
return ({ const Value t121934[] = {({ Arr* t121935 = array(2); spread(t121935, m3_58143); spread(t121935, a2_58142); Value{t121935}; }), Value(false)}; call(G.curve_735, undefined, t121934, uint32_t(2)); });
}
// bonnet 25664
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58261 = c[0]; 
Value b_58262 = ({ const Value t122393[] = {TX(8256)}; call(G.shut_739, undefined, t122393, uint32_t(1)); });
(void)({ const Value t122394 = P15_58261; ({ const Value t122395[] = {b_58262, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122394, NM(127), SITE(77869), t122395, uint32_t(4)); }); });
(void)({ const Value t122396 = P15_58261; ({ const Value t122397[] = {({ const Value t122398[] = {TX(8257)}; call(G.run2_740, undefined, t122398, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122396, NM(117), SITE(77870), t122397, uint32_t(4)); }); });
for (Walk t122399(listed({Value(22.0), Value(45.0)})); t122399.next();) { Value x_58263 = t122399.now();
(void)({ const Value t122400 = P15_58261; ({ const Value t122401[] = {({ const Value t122402[] = {glue({x_58263, TX(8258), add(x_58263, Value((less(x_58263, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8259)})}; call(G.run2_740, undefined, t122402, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122400, NM(117), SITE(77871), t122401, uint32_t(4)); }); });
}
return undefined;
}
// dash 27263
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58542 = c[0]; 
(void)({ const Value t125678 = P15_58542; ({ const Value t125679[] = {({ const Value t125680[] = {TX(8865)}; call(G.run2_740, undefined, t125680, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125678, NM(128), SITE(78956), t125679, uint32_t(4)); }); });
Value m3_58543 = ({ const Value t125681[] = {TX(8866)}; call(G.half_737, undefined, t125681, uint32_t(1)); });
(void)({ const Value t125682 = P15_58542; ({ const Value t125683[] = {m3_58543}; invoke(t125682, NM(116), SITE(78957), t125683, uint32_t(1)); }); });
(void)({ const Value t125684 = P15_58542; ({ const Value t125685[] = {m3_58543, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125684, NM(127), SITE(78958), t125685, uint32_t(4)); }); });
(void)({ const Value t125686 = P15_58542; ({ const Value t125687[] = {m3_58543, Value(0.45), TX(123), Value(0.7)}; invoke(t125686, NM(117), SITE(78959), t125687, uint32_t(4)); }); });
Value h4_58544 = ({ const Value t125688[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t125688, uint32_t(5)); });
(void)({ const Value t125689 = P15_58542; ({ const Value t125690[] = {h4_58544, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125689, NM(116), SITE(78960), t125690, uint32_t(2)); }); });
(void)({ const Value t125691 = P15_58542; ({ const Value t125692[] = {h4_58544, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125691, NM(127), SITE(78961), t125692, uint32_t(4)); }); });
(void)({ const Value t125693 = P15_58542; ({ const Value t125694[] = {h4_58544, Value(0.4), TX(70), Value(0.8)}; invoke(t125693, NM(117), SITE(78962), t125694, uint32_t(4)); }); });
for (Walk t125695(listed({Value((-7.4)), Value(7.4)})); t125695.next();) { Value x_58547 = t125695.now();
(void)({ const Value t125696 = P15_58542; ({ const Value t125697[] = {({ const Value t125698[] = {x_58547, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t125698, uint32_t(3)); }), TX(128)}; invoke(t125696, NM(116), SITE(78963), t125697, uint32_t(2)); }); });
}
Value y_58545 = ({ const Value t125699[] = {TX(8867)}; call(G.half_737, undefined, t125699, uint32_t(1)); });
(void)({ const Value t125700 = P15_58542; ({ const Value t125701[] = {y_58545, TX(128)}; invoke(t125700, NM(116), SITE(78964), t125701, uint32_t(2)); }); });
(void)({ const Value t125702 = P15_58542; ({ const Value t125703[] = {y_58545, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125702, NM(127), SITE(78965), t125703, uint32_t(4)); }); });
(void)({ const Value t125704 = P15_58542; ({ const Value t125705[] = {y_58545, Value(0.4), TX(70), Value(0.7)}; invoke(t125704, NM(117), SITE(78966), t125705, uint32_t(4)); }); });
(void)({ const Value t125706 = P15_58542; ({ const Value t125707[] = {({ const Value t125708[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t125708, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t125706, NM(129), SITE(78967), t125707, uint32_t(2)); }); });
(void)({ const Value t125709 = P15_58542; ({ const Value t125710[] = {({ const Value t125711[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t125711, uint32_t(3)); }), TX(152)}; invoke(t125709, NM(129), SITE(78968), t125710, uint32_t(2)); }); });
Value t_58546 = ({ const Value t125712[] = {TX(8868)}; call(G.half_737, undefined, t125712, uint32_t(1)); });
(void)({ const Value t125713 = P15_58542; ({ const Value t125714[] = {t_58546}; invoke(t125713, NM(116), SITE(78969), t125714, uint32_t(1)); }); });
(void)({ const Value t125715 = P15_58542; ({ const Value t125716[] = {t_58546, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125715, NM(127), SITE(78970), t125716, uint32_t(4)); }); });
(void)({ const Value t125717 = P15_58542; ({ const Value t125718[] = {t_58546, Value(0.45), TX(123), Value(0.7)}; invoke(t125717, NM(117), SITE(78971), t125718, uint32_t(4)); }); });
return undefined;
}
// rear 28071
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58727 = c[0]; 
(void)({ const Value t126380[] = {P15_58727, glue({TX(8960)})}; call(G.draw_786, undefined, t126380, uint32_t(2)); });
{ double y_58728 = 47.0;
for (; (y_58728 < 64.0); (void)(y_58728 = (y_58728 + 1.9))) {
(void)({ const Value t126382 = P15_58727; ({ const Value t126383[] = {glue({TX(8961), ({ const Value t126384[] = {Value(y_58728)}; call(G.R2_778, undefined, t126384, uint32_t(1)); }), TX(8962), ({ const Value t126385[] = {Value((y_58728 + 0.9))}; call(G.R2_778, undefined, t126385, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126382, NM(128), SITE(79233), t126383, uint32_t(4)); }); });
} }
for (Walk t126386(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126386.next();) { const Value t126387 = listOf(t126386.now()); Value x_58729 = element(t126387, 0.0); Value y_58730 = element(t126387, 1.0);
{
(void)({ const Value t126388 = P15_58727; ({ const Value t126389[] = {({ const Value t126390[] = {x_58729, y_58730, Value(3.5)}; call(G.ov4_741, undefined, t126390, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126388, NM(129), SITE(79234), t126389, uint32_t(2)); }); });
(void)({ const Value t126391 = P15_58727; ({ const Value t126392[] = {({ const Value t126393[] = {x_58729, y_58730, Value(3.5)}; call(G.ov4_741, undefined, t126393, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126391, NM(128), SITE(79235), t126392, uint32_t(4)); }); });
(void)({ const Value t126394 = P15_58727; ({ const Value t126395[] = {({ const Value t126396[] = {x_58729, y_58730, Value(3.1)}; call(G.ov4_741, undefined, t126396, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126394, NM(128), SITE(79236), t126395, uint32_t(4)); }); });
(void)({ const Value t126397 = P15_58727; ({ const Value t126398[] = {({ const Value t126399[] = {x_58729, y_58730, Value(2.7)}; call(G.ov4_741, undefined, t126399, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126397, NM(129), SITE(79237), t126398, uint32_t(2)); }); });
}
}
(void)({ const Value t126400[] = {P15_58727, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126400, uint32_t(4)); });
(void)({ const Value t126401[] = {P15_58727, glue({TX(8963)})}; call(G.draw_786, undefined, t126401, uint32_t(2)); });
(void)({ const Value t126402 = P15_58727; ({ const Value t126403[] = {TX(8964), Value(0.8), TX(92), Value(0.12)}; invoke(t126402, NM(128), SITE(79238), t126403, uint32_t(4)); }); });
(void)({ const Value t126404[] = {P15_58727, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126404, uint32_t(5)); });
return undefined;
}
// dash 31970
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59768 = c[0]; 
(void)({ const Value t132848 = P15_59768; ({ const Value t132849[] = {TX(10284), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t132848, NM(116), SITE(81771), t132849, uint32_t(2)); }); });
(void)({ const Value t132850 = P15_59768; ({ const Value t132851[] = {TX(10285), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t132850, NM(127), SITE(81772), t132851, uint32_t(4)); }); });
(void)({ const Value t132852 = P15_59768; ({ const Value t132853[] = {TX(10286), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t132852, NM(127), SITE(81773), t132853, uint32_t(4)); }); });
Value H7_59769 = TX(10287);
(void)({ const Value t132854 = P15_59768; ({ const Value t132855[] = {H7_59769, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t132854, NM(116), SITE(81774), t132855, uint32_t(2)); }); });
(void)({ const Value t132856 = P15_59768; ({ const Value t132857[] = {TX(10288), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t132856, NM(127), SITE(81775), t132857, uint32_t(4)); }); });
(void)({ const Value t132858 = P15_59768; ({ const Value t132859[] = {TX(10289), Value(0.35), TX(70), Value(0.9)}; invoke(t132858, NM(117), SITE(81776), t132859, uint32_t(4)); }); });
(void)({ const Value t132860 = P15_59768; ({ const Value t132861[] = {TX(10290), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t132860, NM(116), SITE(81777), t132861, uint32_t(2)); }); });
for (Walk t132862(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t132862.next();) { const Value t132863 = listOf(t132862.now()); Value x_59772 = element(t132863, 0.0); Value w_59773 = element(t132863, 1.0);
{
(void)({ const Value t132864 = P15_59768; ({ const Value t132865[] = {({ const Value t132866[] = {x_59772, Value((-28.0)), add(w_59773, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t132866, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t132864, NM(116), SITE(81778), t132865, uint32_t(2)); }); });
(void)({ const Value t132867 = P15_59768; ({ const Value t132868[] = {({ const Value t132869[] = {x_59772, Value((-28.0)), w_59773, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t132869, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t132867, NM(116), SITE(81779), t132868, uint32_t(2)); }); });
(void)({ const Value t132870 = P15_59768; ({ const Value t132871[] = {({ const Value t132872[] = {x_59772, Value((-28.0)), w_59773, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t132872, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t132870, NM(117), SITE(81780), t132871, uint32_t(4)); }); });
}
}
(void)({ const Value t132873 = P15_59768; ({ const Value t132874[] = {({ const Value t132875[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132875, uint32_t(5)); }), TX(70)}; invoke(t132873, NM(116), SITE(81781), t132874, uint32_t(2)); }); });
(void)({ const Value t132876 = P15_59768; ({ const Value t132877[] = {({ const Value t132878[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132878, uint32_t(5)); }), TX(70)}; invoke(t132876, NM(116), SITE(81782), t132877, uint32_t(2)); }); });
for (Walk t132879(listed({Value((-26.0)), Value((-30.6))})); t132879.next();) { Value y_59774 = t132879.now();
{
(void)({ const Value t132880 = P15_59768; ({ const Value t132881[] = {({ const Value t132882[] = {Value((-27.0)), y_59774, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132882, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t132880, NM(117), SITE(81783), t132881, uint32_t(4)); }); });
(void)({ const Value t132883 = P15_59768; ({ const Value t132884[] = {({ const Value t132885[] = {Value((-27.0)), y_59774, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t132885, uint32_t(5)); }), Value((num(y_59774) - 1.2)), add(y_59774, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t132883, NM(127), SITE(81784), t132884, uint32_t(4)); }); });
}
}
(void)({ const Value t132886 = P15_59768; ({ const Value t132887[] = {TX(10291), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t132886, NM(116), SITE(81785), t132887, uint32_t(2)); }); });
(void)({ const Value t132888 = P15_59768; ({ const Value t132889[] = {TX(10292), Value(0.25), TX(129), Value(0.6)}; invoke(t132888, NM(117), SITE(81786), t132889, uint32_t(4)); }); });
Value O2_59770 = TX(10293);
(void)({ const Value t132890 = P15_59768; ({ const Value t132891[] = {O2_59770, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t132890, NM(116), SITE(81787), t132891, uint32_t(2)); }); });
(void)({ const Value t132892 = P15_59768; ({ const Value t132893[] = {O2_59770, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t132892, NM(117), SITE(81788), t132893, uint32_t(4)); }); });
(void)({ const Value t132894[] = {P15_59768, G.ALFA_875}; call(G.dark_868, undefined, t132894, uint32_t(2)); });
(void)({ const Value t132895 = P15_59768; ({ const Value t132896[] = {({ const Value t132897[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t132897, uint32_t(3)); }), TX(70)}; invoke(t132895, NM(116), SITE(81789), t132896, uint32_t(2)); }); });
{ double i_59775 = 0.0;
for (; (i_59775 < 7.0); (i_59775 = (i_59775 + 1.0))) {
{
double x_59776 = (27.2 + (i_59775 * 2.7)); bool g_59777 = (i_59775 < 3.0);
(void)({ const Value t132899 = P15_59768; ({ const Value t132900[] = {({ const Value t132901[] = {Value(x_59776), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t132901, uint32_t(5)); }), (g_59777 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t132899, NM(116), SITE(81790), t132900, uint32_t(2)); }); });
if (g_59777) {
{
(void)({ const Value t132902 = P15_59768; ({ const Value t132903[] = {({ const Value t132904[] = {Value(x_59776), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t132904, uint32_t(5)); }), (truthy(i_59775) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t132902, NM(116), SITE(81791), t132903, uint32_t(2)); }); });
(void)({ const Value t132905 = P15_59768; ({ const Value t132906[] = {({ const Value t132907[] = {Value(x_59776), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t132907, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132905, NM(127), SITE(81792), t132906, uint32_t(4)); }); });
}
} else {
(void)({ const Value t132908 = P15_59768; ({ const Value t132909[] = {({ const Value t132910[] = {Value(x_59776), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t132910, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t132908, NM(117), SITE(81793), t132909, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t132911 = P15_59768; ({ const Value t132912[] = {TX(10294), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t132911, NM(116), SITE(81794), t132912, uint32_t(2)); }); });
for (Walk t132913(listed({Value(29.0), Value(41.4)})); t132913.next();) { Value x_59778 = t132913.now();
(void)({ const Value t132914[] = {P15_59768, x_59778, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t132914, uint32_t(6)); });
}
(void)({ const Value t132915 = P15_59768; ({ const Value t132916[] = {({ const Value t132917[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t132917, uint32_t(5)); }), TX(70)}; invoke(t132915, NM(116), SITE(81795), t132916, uint32_t(2)); }); });
(void)({ const Value t132918 = P15_59768; ({ const Value t132919[] = {({ const Value t132920[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t132920, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t132918, NM(117), SITE(81796), t132919, uint32_t(4)); }); });
(void)({ const Value t132921 = P15_59768; ({ const Value t132922[] = {TX(10295), TX(70), Value(0.18)}; invoke(t132921, NM(116), SITE(81797), t132922, uint32_t(3)); }); });
for (Walk t132923(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t132923.next();) { const Value t132924 = listOf(t132923.now()); Value x_59779 = element(t132924, 0.0); Value y_59780 = element(t132924, 1.0); Value r4_59781 = element(t132924, 2.0);
{
(void)({ const Value t132925 = P15_59768; ({ const Value t132926[] = {({ const Value t132927[] = {x_59779, y_59780, add(r4_59781, Value(0.7))}; call(G.ell_805, undefined, t132927, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t132925, NM(116), SITE(81798), t132926, uint32_t(2)); }); });
(void)({ const Value t132928 = P15_59768; ({ const Value t132929[] = {({ const Value t132930[] = {x_59779, y_59780, r4_59781}; call(G.ell_805, undefined, t132930, uint32_t(3)); }), TX(70)}; invoke(t132928, NM(116), SITE(81799), t132929, uint32_t(2)); }); });
{ double k_59782 = (-2.0);
for (; (k_59782 < 3.0); (k_59782 = (k_59782 + 1.0))) {
(void)({ const Value t132932 = P15_59768; ({ const Value t132933[] = {glue({TX(89), Value((num(x_59779) - std::sqrt(({ double t132935 = (num(r4_59781) * num(r4_59781)); (t132935 - (({ double t132934 = k_59782; (t132934 * k_59782); }) * 1.8)); })))), TX(1), add(y_59780, Value((k_59782 * 1.34))), TX(69), add(x_59779, Value(std::sqrt(({ double t132937 = (num(r4_59781) * num(r4_59781)); (t132937 - (({ double t132936 = k_59782; (t132936 * k_59782); }) * 1.8)); })))), TX(1), add(y_59780, Value((k_59782 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t132932, NM(117), SITE(81800), t132933, uint32_t(4)); }); });
} }
(void)({ const Value t132938 = P15_59768; ({ const Value t132939[] = {({ const Value t132940[] = {x_59779, y_59780, Value(1.0)}; call(G.ell_805, undefined, t132940, uint32_t(3)); }), TX(129)}; invoke(t132938, NM(116), SITE(81801), t132939, uint32_t(2)); }); });
}
}
Value G22_59771 = TX(10296);
(void)({ const Value t132941 = P15_59768; ({ const Value t132942[] = {G22_59771, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t132941, NM(127), SITE(81802), t132942, uint32_t(4)); }); });
(void)({ const Value t132943 = P15_59768; ({ const Value t132944[] = {G22_59771, Value(0.4), TX(70), Value(0.8)}; invoke(t132943, NM(117), SITE(81803), t132944, uint32_t(4)); }); });
(void)({ const Value t132945 = P15_59768; ({ const Value t132946[] = {({ const Value t132947[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t132947, uint32_t(5)); }), TX(70)}; invoke(t132945, NM(116), SITE(81804), t132946, uint32_t(2)); }); });
(void)({ const Value t132948[] = {P15_59768, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t132948, uint32_t(5)); });
return undefined;
}
// dash 32422
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59884 = c[0]; 
(void)({ const Value t133665 = P15_59884; ({ const Value t133666[] = {TX(10444), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t133665, NM(116), SITE(82096), t133666, uint32_t(2)); }); });
(void)({ const Value t133667 = P15_59884; ({ const Value t133668[] = {TX(10445), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t133667, NM(127), SITE(82097), t133668, uint32_t(4)); }); });
Value H7_59885 = TX(10446);
(void)({ const Value t133669 = P15_59884; ({ const Value t133670[] = {H7_59885, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t133669, NM(116), SITE(82098), t133670, uint32_t(2)); }); });
(void)({ const Value t133671 = P15_59884; ({ const Value t133672[] = {TX(10447), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t133671, NM(117), SITE(82099), t133672, uint32_t(4)); }); });
Value Z7_59886 = TX(10448);
(void)({ const Value t133673 = P15_59884; ({ const Value t133674[] = {Z7_59886, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t133673, NM(127), SITE(82100), t133674, uint32_t(4)); }); });
(void)({ const Value t133675 = P15_59884; ({ const Value t133676[] = {Z7_59886, Value(0.3), TX(70), Value(0.7)}; invoke(t133675, NM(117), SITE(82101), t133676, uint32_t(4)); }); });
(void)({ const Value t133677 = P15_59884; ({ const Value t133678[] = {TX(10449), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t133677, NM(116), SITE(82102), t133678, uint32_t(2)); }); });
for (Walk t133679(listed({Value((-6.2)), Value(7.6)})); t133679.next();) { Value x_59889 = t133679.now();
(void)({ const Value t133680 = P15_59884; ({ const Value t133681[] = {glue({TX(89), Value((num(x_59889) - 1.2)), TX(10450)}), TX(70), Value(0.85)}; invoke(t133680, NM(116), SITE(82103), t133681, uint32_t(3)); }); });
}
Value M7_59887 = TX(10451);
(void)({ const Value t133682 = P15_59884; ({ const Value t133683[] = {M7_59887, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t133682, NM(127), SITE(82104), t133683, uint32_t(4)); }); });
(void)({ const Value t133684 = P15_59884; ({ const Value t133685[] = {M7_59887, Value(0.4), TX(70), Value(0.7)}; invoke(t133684, NM(117), SITE(82105), t133685, uint32_t(4)); }); });
for (Walk t133686(listed({Value(35.6), Value(48.4)})); t133686.next();) { Value x_59890 = t133686.now();
{
(void)({ const Value t133687 = P15_59884; ({ const Value t133688[] = {({ const Value t133689[] = {x_59890, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t133689, uint32_t(5)); }), TX(70)}; invoke(t133687, NM(116), SITE(82106), t133688, uint32_t(2)); }); });
{ double k_59891 = 0.0;
for (; (k_59891 < 5.0); (k_59891 = (k_59891 + 1.0))) {
(void)({ const Value t133691 = P15_59884; ({ const Value t133692[] = {glue({TX(89), Value((num(x_59890) - 5.2)), TX(1), Value(((-27.0) + (k_59891 * 1.2))), TX(69), add(x_59890, Value(5.2)), TX(1), Value(((-27.0) + (k_59891 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133691, NM(117), SITE(82107), t133692, uint32_t(4)); }); });
} }
(void)({ const Value t133693 = P15_59884; ({ const Value t133694[] = {glue({TX(89), x_59890, TX(10452), x_59890, TX(10453)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133693, NM(117), SITE(82108), t133694, uint32_t(4)); }); });
}
}
(void)({ const Value t133695 = P15_59884; ({ const Value t133696[] = {({ const Value t133697[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t133697, uint32_t(5)); }), TX(70)}; invoke(t133695, NM(116), SITE(82109), t133696, uint32_t(2)); }); });
(void)({ const Value t133698 = P15_59884; ({ const Value t133699[] = {({ const Value t133700[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t133700, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t133698, NM(116), SITE(82110), t133699, uint32_t(2)); }); });
(void)({ const Value t133701 = P15_59884; ({ const Value t133702[] = {({ const Value t133703[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t133703, uint32_t(3)); }), TX(70)}; invoke(t133701, NM(116), SITE(82111), t133702, uint32_t(2)); }); });
(void)({ const Value t133704 = P15_59884; ({ const Value t133705[] = {TX(10454), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t133704, NM(116), SITE(82112), t133705, uint32_t(3)); }); });
(void)({ const Value t133706 = P15_59884; ({ const Value t133707[] = {({ const Value t133708[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t133708, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t133706, NM(116), SITE(82113), t133707, uint32_t(2)); }); });
for (Walk t133709(listed({Value(35.4), Value(42.4), Value(49.4)})); t133709.next();) { Value x_59892 = t133709.now();
{
(void)({ const Value t133710 = P15_59884; ({ const Value t133711[] = {({ const Value t133712[] = {x_59892, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133712, uint32_t(3)); }), TX(70)}; invoke(t133710, NM(116), SITE(82114), t133711, uint32_t(2)); }); });
(void)({ const Value t133713 = P15_59884; ({ const Value t133714[] = {({ const Value t133715[] = {x_59892, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133715, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t133713, NM(117), SITE(82115), t133714, uint32_t(4)); }); });
(void)({ const Value t133716 = P15_59884; ({ const Value t133717[] = {glue({TX(89), x_59892, TX(10455)}), Value(0.5), TX(152), Value(0.9)}; invoke(t133716, NM(117), SITE(82116), t133717, uint32_t(4)); }); });
}
}
(void)({ const Value t133718 = P15_59884; ({ const Value t133719[] = {({ const Value t133720[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133720, uint32_t(5)); }), TX(70)}; invoke(t133718, NM(116), SITE(82117), t133719, uint32_t(2)); }); });
(void)({ const Value t133721 = P15_59884; ({ const Value t133722[] = {({ const Value t133723[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133723, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t133721, NM(117), SITE(82118), t133722, uint32_t(4)); }); });
for (Walk t133724(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t133724.next();) { const Value t133725 = listOf(t133724.now()); Value x_59893 = element(t133725, 0.0); Value w_59894 = element(t133725, 1.0);
{
(void)({ const Value t133726 = P15_59884; ({ const Value t133727[] = {({ const Value t133728[] = {x_59893, Value((-31.0)), add(w_59894, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t133728, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t133726, NM(116), SITE(82119), t133727, uint32_t(2)); }); });
for (Walk t133729(listed({Value((-27.4)), Value((-34.4))})); t133729.next();) { Value y_59895 = t133729.now();
{
(void)({ const Value t133730 = P15_59884; ({ const Value t133731[] = {({ const Value t133732[] = {x_59893, y_59895, w_59894, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t133732, uint32_t(5)); }), TX(70)}; invoke(t133730, NM(116), SITE(82120), t133731, uint32_t(2)); }); });
{ double k_59896 = 0.0;
for (; (k_59896 < 4.0); (k_59896 = (k_59896 + 1.0))) {
(void)({ const Value t133734 = P15_59884; ({ const Value t133735[] = {glue({TX(89), Value(((num(x_59893) - (num(w_59894) / 2.0)) + 0.6)), TX(1), Value(({ double t133736 = (num(y_59895) - 2.0); (t133736 + (k_59896 * 1.3)); })), TX(69), Value((num(add(x_59893, Value((num(w_59894) / 2.0)))) - 0.6)), TX(1), Value(({ double t133737 = (num(y_59895) - 2.0); (t133737 + (k_59896 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t133734, NM(117), SITE(82121), t133735, uint32_t(4)); }); });
} }
}
}
}
}
Value G22_59888 = TX(10456);
(void)({ const Value t133738 = P15_59884; ({ const Value t133739[] = {G22_59888, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t133738, NM(127), SITE(82122), t133739, uint32_t(4)); }); });
(void)({ const Value t133740 = P15_59884; ({ const Value t133741[] = {G22_59888, Value(0.45), TX(70), Value(0.85)}; invoke(t133740, NM(117), SITE(82123), t133741, uint32_t(4)); }); });
(void)({ const Value t133742 = P15_59884; ({ const Value t133743[] = {TX(10457), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t133742, NM(117), SITE(82124), t133743, uint32_t(4)); }); });
(void)({ const Value t133744[] = {P15_59884, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t133744, uint32_t(5)); });
return undefined;
}
// box6 35132
Value w9136(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60628 = c[0]; Value y02_60629 = c[1]; Value x12_60630 = c[2]; Value y12_60631 = c[3]; Value t138707 = c[4]; if (t138707.undef()) t138707 = Value(2.0); Value r4_60632 = t138707; 
return glue({TX(89), ({ const Value t138708[] = {add(x02_60628, r4_60632)}; call(G.N3_922, undefined, t138708, uint32_t(1)); }), TX(1), ({ const Value t138709[] = {y02_60629}; call(G.N3_922, undefined, t138709, uint32_t(1)); }), TX(69), ({ const Value t138710[] = {Value((num(x12_60630) - num(r4_60632)))}; call(G.N3_922, undefined, t138710, uint32_t(1)); }), TX(1), ({ const Value t138711[] = {y02_60629}; call(G.N3_922, undefined, t138711, uint32_t(1)); }), TX(90), ({ const Value t138712[] = {x12_60630}; call(G.N3_922, undefined, t138712, uint32_t(1)); }), TX(1), ({ const Value t138713[] = {y02_60629}; call(G.N3_922, undefined, t138713, uint32_t(1)); }), TX(67), ({ const Value t138714[] = {x12_60630}; call(G.N3_922, undefined, t138714, uint32_t(1)); }), TX(1), ({ const Value t138715[] = {add(y02_60629, r4_60632)}; call(G.N3_922, undefined, t138715, uint32_t(1)); }), TX(69), ({ const Value t138716[] = {x12_60630}; call(G.N3_922, undefined, t138716, uint32_t(1)); }), TX(1), ({ const Value t138717[] = {Value((num(y12_60631) - num(r4_60632)))}; call(G.N3_922, undefined, t138717, uint32_t(1)); }), TX(90), ({ const Value t138718[] = {x12_60630}; call(G.N3_922, undefined, t138718, uint32_t(1)); }), TX(1), ({ const Value t138719[] = {y12_60631}; call(G.N3_922, undefined, t138719, uint32_t(1)); }), TX(67), ({ const Value t138720[] = {Value((num(x12_60630) - num(r4_60632)))}; call(G.N3_922, undefined, t138720, uint32_t(1)); }), TX(1), ({ const Value t138721[] = {y12_60631}; call(G.N3_922, undefined, t138721, uint32_t(1)); }), TX(69), ({ const Value t138722[] = {add(x02_60628, r4_60632)}; call(G.N3_922, undefined, t138722, uint32_t(1)); }), TX(1), ({ const Value t138723[] = {y12_60631}; call(G.N3_922, undefined, t138723, uint32_t(1)); }), TX(90), ({ const Value t138724[] = {x02_60628}; call(G.N3_922, undefined, t138724, uint32_t(1)); }), TX(1), ({ const Value t138725[] = {y12_60631}; call(G.N3_922, undefined, t138725, uint32_t(1)); }), TX(67), ({ const Value t138726[] = {x02_60628}; call(G.N3_922, undefined, t138726, uint32_t(1)); }), TX(1), ({ const Value t138727[] = {Value((num(y12_60631) - num(r4_60632)))}; call(G.N3_922, undefined, t138727, uint32_t(1)); }), TX(69), ({ const Value t138728[] = {x02_60628}; call(G.N3_922, undefined, t138728, uint32_t(1)); }), TX(1), ({ const Value t138729[] = {add(y02_60629, r4_60632)}; call(G.N3_922, undefined, t138729, uint32_t(1)); }), TX(90), ({ const Value t138730[] = {x02_60628}; call(G.N3_922, undefined, t138730, uint32_t(1)); }), TX(1), ({ const Value t138731[] = {y02_60629}; call(G.N3_922, undefined, t138731, uint32_t(1)); }), TX(67), ({ const Value t138732[] = {add(x02_60628, r4_60632)}; call(G.N3_922, undefined, t138732, uint32_t(1)); }), TX(1), ({ const Value t138733[] = {y02_60629}; call(G.N3_922, undefined, t138733, uint32_t(1)); }), TX(91)});
}
// draw 35534
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60922 = c[0]; Value L5_60923 = c[1]; Value X_60924 = c[2]; 
double y_60925 = (num(L5_60923) - 9.0); Value q2_60926 = ({ const Value t139420[] = {Value((num(L5_60923) - 20.0))}; call(X_60924, undefined, t139420, uint32_t(1)); }); double a2_60927 = (num(q2_60926) * 0.44); double b_60928 = (num(({ const Value t139421[] = {Value(4.0)}; call(X_60924, undefined, t139421, uint32_t(1)); })) * 0.82); double c2_60929 = (num(({ const Value t139422[] = {Value((num(L5_60923) - 36.0))}; call(X_60924, undefined, t139422, uint32_t(1)); })) * 0.84);
(void)f9192(0.0, 0.7, TX(70), 0.85, P15_60922, b_60928, c2_60929, L5_60923, a2_60927, y_60925);
if (truthy(get(get(P15_60922, NM(171), SITE(84008)), NM(655), SITE(84009)))) {
(void)f9192(0.55, 0.3, TX(92), (truthy(({ const Value t139423[] = {P15_60922}; call(G.pale_927, undefined, t139423, uint32_t(1)); })) ? 0.5 : 0.26), P15_60922, b_60928, c2_60929, L5_60923, a2_60927, y_60925);
}
(void)({ const Value t139424[] = {P15_60922, ({ const Value t139425[] = {Value((b_60928 * 0.7)), Value(0.0), Value((a2_60927 * 1.02)), Value((y_60925 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139425, uint32_t(5)); }), Value(0.0), Value(y_60925), Value(0.06)}; call(G.raise_929, undefined, t139424, uint32_t(5)); });
(void)({ const Value t139426[] = {P15_60922, ({ const Value t139427[] = {Value((b_60928 * 0.7)), Value(0.0), Value((a2_60927 * 1.02)), Value((y_60925 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139427, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139426, uint32_t(3)); });
(void)({ const Value t139428[] = {P15_60922, Value(a2_60927), Value((num(q2_60926) * 0.84)), Value((num(L5_60923) - 34.0)), Value((num(L5_60923) - 10.0))}; call(G.lid3_933, undefined, t139428, uint32_t(5)); });
(void)({ const Value t139429[] = {P15_60922, Value((b_60928 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139429, uint32_t(3)); });
return undefined;
}
// base11 35751
Value w9241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_61148 = c.fn->held_()[0];  Value u_61161 = c[0]; 
return Value((num(({ const Value t139840 = self; ({ const Value t139841[] = {Value(Jmax(num(uf_61148), num(u_61161)))}; invoke(t139840, NM(13), SITE(84175), t139841, uint32_t(1)); }); })) - 0.7));
}
// function 36546
Value w9298(const Call& c) { (void)c;   const Value x_61373 = c.fn->held_()[0]; const double m3_61367 = num(c.fn->held_()[1]); const Value y_61374 = c.fn->held_()[2];  const Value t140864 = listOf(c[0]); Value a2_61375 = element(t140864, 0.0); Value b_61376 = element(t140864, 1.0); 
return listed({add(add(add(x_61373, Value(1.2)), Value(m3_61367)), a2_61375), add(y_61374, b_61376)});
}
// strokes 37795
Value w9393(const Call& c) { Globals& G = *now_; (void)c;     Value word5_61694 = c[0]; 
if (equal(word5_61694, TX(1119))) {
return made(SHAPE(1507), {Value(1.5), G.MAN2_1021});
}
Value l_61695 = Value(array());
double x_61696 = 0.0;
for (Walk t142082(word5_61694); t142082.next();) { Value ch2_61697 = t142082.now();
{
for (Walk t142083(({ const Value t142084 = element(G.LET_1020, ch2_61697); truthy(t142084) ? t142084 : Value(array()); })); t142083.next();) { Value q2_61698 = t142083.now();
(void)({ const Value t142085 = l_61695; ({ const Value t142086[] = {listed({({ Value t142087 = element(q2_61698, 0.0); add(t142087, Value(x_61696)); }), element(q2_61698, 1.0), ({ Value t142088 = element(q2_61698, 2.0); add(t142088, Value(x_61696)); }), element(q2_61698, 3.0), Value(0.14)})}; invoke(t142085, NM(2), SITE(85310), t142086, uint32_t(1)); }); });
}
(void)(x_61696 = (x_61696 + 0.72));
}
}
return made(SHAPE(1507), {Value((x_61696 - 0.1)), l_61695});
}
// ellipse 38289
Value w9419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61770 = c[0]; Value y_61771 = c[1]; Value r4_61772 = c[2]; Value s2_61773 = c[3]; Value t_61774 = c[4]; Value a2_61775 = c[5]; Value b_61776 = c[6]; Value q2_61777 = c[7]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142194[] = {Value((num(x_61770) - num(r4_61772))), Value((num(y_61771) - num(s2_61773)))}; call(G.see_1066, undefined, t142194, uint32_t(2)); });
(void)({ const Value t142195[] = {add(x_61770, r4_61772), add(y_61771, s2_61773)}; call(G.see_1066, undefined, t142195, uint32_t(2)); });
(void)({ const Value t142196 = get(G.P_1053, NM(324), SITE(85414)); ({ const Value t142197[] = {self, x_61770, y_61771, r4_61772, s2_61773, t_61774, a2_61775, b_61776, q2_61777}; invoke(t142196, NM(516), SITE(85415), t142197, uint32_t(9)); }); });
return undefined;
}
// n 38945
Value w9510(const Call& c) { (void)c;      
return Value(11.0);
}
// function 40464
Value w9584(const Call& c) { (void)c;   const Value c2_62493 = c.fn->held_()[0]; const Value X_62494 = c.fn->held_()[1]; const Value Y_62495 = c.fn->held_()[2]; const Value x_62488 = c.fn->held_()[3]; const Value m3_62490 = c.fn->held_()[4]; const Value dir_62492 = c.fn->held_()[5]; const Value y_62489 = c.fn->held_()[6];  const Value t143386 = listOf(c[0]); Value a2_62501 = element(t143386, 0.0); Value b_62502 = element(t143386, 1.0); Value i_62503 = c[1]; 
return ({ const Value t143387 = c2_62493; const Value t143388 = element(t143387, (truthy(i_62503) ? TX(257) : TX(258))); ({ const Value t143389[] = {f9581(a2_62501, x_62488, m3_62490, dir_62492), Value(f9582(b_62502, y_62489, m3_62490))}; call(t143388, t143387, t143389, uint32_t(2)); }); });
}
// mirror4 40783
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62712 = c[0]; Value a2_62713 = c[1]; Value b_62714 = c[2]; Value y_62715 = c[3]; Value h4_62716 = c[4]; 
return ({ const Value t144035[] = {K2_62712, Value(Jmin(num(a2_62713), num(b_62714))), Value(Jmax(num(a2_62713), num(b_62714))), y_62715, Value(Jmax(1.0, num(h4_62716))), Value(Jmax(1.0, (num(h4_62716) / 5.0)))}; call(G.mirrorPx_1167, undefined, t144035, uint32_t(6)); });
}
// hut 42886
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63801 = c[0]; Value x_63802 = c[1]; Value y_63803 = c[2]; Value m3_63804 = c[3]; Value seed2_63805 = c[4]; Value mat5_63806 = c[5]; Value stone3_63807 = c[6]; 
const Value t146789 = K2_63801; needObject(t146789); Value c2_63808 = get(t146789, NM(186), SITE(88499)); double w_63809 = (6.0 + (3.0 * num(({ const Value t146790[] = {seed2_63805, Value(1.0)}; call(G.hash_268, undefined, t146790, uint32_t(2)); }))));
(void)({ const Value t146791 = get(K2_63801, NM(190), SITE(88500)); set(c2_63808, NM(289), t146791, SITE(88501)); t146791; });
(void)({ const double t146792 = (less(m3_63804, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63808, NM(290), Value(t146792), SITE(88502)); t146792; });

(void)({ Value t146794 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63809), Value(2.4)}), listed({Value(w_63809), Value((-0.3))})}); f9838(t146794, ({ const Value t146793[] = {(truthy(stone3_63807) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63806, undefined, t146793, uint32_t(1)); }), c2_63808, x_63802, m3_63804, y_63803); });
(void)({ Value t146797 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63809 - 0.2)), Value(4.3)}), listed({Value((w_63809 + 0.8)), Value(2.2)})}); f9838(t146797, (less(get(K2_63801, NM(613), SITE(88503)), Value(0.3), 1) ? ({ const Value t146795[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63806, undefined, t146795, uint32_t(1)); }) : ({ const Value t146796[] = {(truthy(stone3_63807) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63806, undefined, t146796, uint32_t(1)); })), c2_63808, x_63802, m3_63804, y_63803); });
if (less(m3_63804, Value(1.0), 1)) {
{
(void)({ const Value t146805 = ({ const Value t146798 = K2_63801; ({ const Value t146799[] = {({ const Value t146800[] = {K2_63801, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t146801 = get(K2_63801, NM(207), SITE(88504)); ({ const Value t146802[] = {({ const Value t146803[] = {seed2_63805, Value(2.0)}; call(G.hash_268, undefined, t146803, uint32_t(2)); }), ({ const Value t146804[] = {seed2_63805, Value(3.0)}; call(G.hash_268, undefined, t146804, uint32_t(2)); })}; invoke(t146801, NM(154), SITE(88505), t146802, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146800, uint32_t(3)); })}; invoke(t146798, NM(555), SITE(88506), t146799, uint32_t(1)); }); }); set(c2_63808, NM(27), t146805, SITE(88507)); t146805; });
(void)({ const Value t146806 = c2_63808; ({ const Value t146807[] = {f9836(Value((w_63809 * 0.22)), x_63802, m3_63804), Value(f9837(Value(1.7), y_63803, m3_63804)), Value((0.9 * num(m3_63804))), Value((0.8 * num(m3_63804)))}; invoke(t146806, NM(46), SITE(88508), t146807, uint32_t(4)); }); });
(void)({ const Value t146808 = c2_63808; ({ const Value t146809[] = {f9836(Value((w_63809 * 0.6)), x_63802, m3_63804), Value(f9837(Value(1.8), y_63803, m3_63804)), Value((1.0 * num(m3_63804))), Value((1.8 * num(m3_63804)))}; invoke(t146808, NM(46), SITE(88509), t146809, uint32_t(4)); }); });
if ((!truthy(stone3_63807) && less(m3_63804, Value(3.0), 1))) {
{
(void)({ const Value t146810 = c2_63808; invoke(t146810, NM(119), SITE(88510), nullptr, uint32_t(0)); });
{ double b_63820 = 0.4;
for (; (b_63820 < 2.3); (void)(b_63820 = (b_63820 + 0.4))) {
{
(void)({ const Value t146812 = c2_63808; ({ const Value t146813[] = {f9836(Value(0.0), x_63802, m3_63804), Value(f9837(Value(b_63820), y_63803, m3_63804))}; invoke(t146812, NM(326), SITE(88511), t146813, uint32_t(2)); }); });
(void)({ const Value t146814 = c2_63808; ({ const Value t146815[] = {f9836(Value(w_63809), x_63802, m3_63804), Value(f9837(Value(b_63820), y_63803, m3_63804))}; invoke(t146814, NM(276), SITE(88512), t146815, uint32_t(2)); }); });
}
} }
(void)({ const double t146816 = 0.5; set(c2_63808, NM(290), Value(t146816), SITE(88513)); t146816; });
(void)({ const Value t146817 = c2_63808; invoke(t146817, NM(291), SITE(88514), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63809);
}
// function 42924
Value w9842(const Call& c) { (void)c;     Value p_63834 = c[0]; Value q2_63835 = c[1]; 
return Value(({ Value t146853 = element(q2_63835, 1.0); (num(t146853) - num(element(p_63834, 1.0))); }));
}
// woodpile 43647
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64229 = c[0]; Value q2_64230 = c[1]; Value T6_64231 = c[2]; 
const Value t147897 = K2_64229; needObject(t147897); Value c2_64232 = get(t147897, NM(186), SITE(89286)); const Value t147898 = T6_64231; needObject(t147898); Value x_64233 = get(t147898, NM(7), SITE(89287)); Value y_64234 = get(t147898, NM(8), SITE(89288)); Value m3_64235 = get(t147898, NM(302), SITE(89289)); Value fill_64236 = get(t147898, NM(204), SITE(89290)); Value ink2_64237 = get(t147898, NM(190), SITE(89291)); double w_64238 = (3.0 + (2.4 * num(({ const Value t147899 = T6_64231; ({ const Value t147900[] = {Value(1.0)}; invoke(t147899, NM(61), SITE(89292), t147900, uint32_t(1)); }); }))));
(void)({ const Value t147901 = T6_64231; ({ const Value t147902[] = {x_64233, y_64234, Value((w_64238 * 0.55))}; invoke(t147901, NM(239), SITE(89293), t147902, uint32_t(3)); }); });
(void)({ const Value t147904 = ({ const Value t147903[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_64236, undefined, t147903, uint32_t(1)); }); set(c2_64232, NM(27), t147904, SITE(89294)); t147904; });
(void)({ const Value t147905 = c2_64232; invoke(t147905, NM(119), SITE(89295), nullptr, uint32_t(0)); });
(void)({ const Value t147906 = c2_64232; ({ const Value t147907[] = {Value((num(x_64233) - ((w_64238 / 2.0) * num(m3_64235)))), y_64234}; invoke(t147906, NM(326), SITE(89296), t147907, uint32_t(2)); }); });
(void)({ const Value t147908 = c2_64232; ({ const Value t147909[] = {Value((num(x_64233) - ((w_64238 / 2.0) * num(m3_64235)))), Value((num(y_64234) - (1.52 * num(m3_64235))))}; invoke(t147908, NM(276), SITE(89297), t147909, uint32_t(2)); }); });
(void)({ const Value t147910 = c2_64232; ({ const Value t147911[] = {add(x_64233, Value(((w_64238 / 2.0) * num(m3_64235)))), Value((num(y_64234) - (1.7 * num(m3_64235))))}; invoke(t147910, NM(276), SITE(89298), t147911, uint32_t(2)); }); });
(void)({ const Value t147912 = c2_64232; ({ const Value t147913[] = {add(x_64233, Value(((w_64238 / 2.0) * num(m3_64235)))), y_64234}; invoke(t147912, NM(276), SITE(89299), t147913, uint32_t(2)); }); });
(void)({ const Value t147914 = c2_64232; invoke(t147914, NM(204), SITE(89300), nullptr, uint32_t(0)); });
(void)({ const Value t147916 = ({ const Value t147915[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_64236, undefined, t147915, uint32_t(1)); }); set(c2_64232, NM(27), t147916, SITE(89301)); t147916; });
(void)({ const Value t147917 = ink2_64237; set(c2_64232, NM(289), t147917, SITE(89302)); t147917; });
(void)({ const double t147918 = 0.5; set(c2_64232, NM(290), Value(t147918), SITE(89303)); t147918; });
{ double b_64239 = 0.0;
for (; (b_64239 < 5.0); (b_64239 = (b_64239 + 1.0))) {
{ double e_64240 = 0.0;
for (; (e_64240 < ((w_64238 / 0.3) - 1.35)); (e_64240 = (e_64240 + 1.0))) {
{
(void)({ const Value t147921 = c2_64232; invoke(t147921, NM(119), SITE(89304), nullptr, uint32_t(0)); });
(void)({ const Value t147922 = c2_64232; ({ const Value t147923[] = {add(x_64233, Value((({ double t147924 = ((((-w_64238) / 2.0) + 0.17) + (e_64240 * 0.3)); (t147924 + (double(i32(b_64239) & i32(1.0)) * 0.12)); }) * num(m3_64235)))), Value((num(y_64234) - ((0.16 + (b_64239 * 0.28)) * num(m3_64235)))), Value((0.13 * num(m3_64235))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147922, NM(275), SITE(89305), t147923, uint32_t(5)); }); });
(void)({ const Value t147925 = c2_64232; invoke(t147925, NM(204), SITE(89306), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147927 = ({ const Value t147926[] = {(less(get(K2_64229, NM(613), SITE(89307)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_64236, undefined, t147926, uint32_t(1)); }); set(c2_64232, NM(27), t147927, SITE(89308)); t147927; });
(void)({ const Value t147928 = c2_64232; invoke(t147928, NM(119), SITE(89309), nullptr, uint32_t(0)); });
(void)({ const Value t147929 = c2_64232; ({ const Value t147930[] = {Value((num(x_64233) - (((w_64238 / 2.0) + 0.3) * num(m3_64235)))), Value((num(y_64234) - (1.5 * num(m3_64235))))}; invoke(t147929, NM(326), SITE(89310), t147930, uint32_t(2)); }); });
(void)({ const Value t147931 = c2_64232; ({ const Value t147932[] = {add(x_64233, Value((((w_64238 / 2.0) + 0.3) * num(m3_64235)))), Value((num(y_64234) - (1.7 * num(m3_64235))))}; invoke(t147931, NM(276), SITE(89311), t147932, uint32_t(2)); }); });
(void)({ const Value t147933 = c2_64232; ({ const Value t147934[] = {add(x_64233, Value((((w_64238 / 2.0) + 0.3) * num(m3_64235)))), Value((num(y_64234) - (1.86 * num(m3_64235))))}; invoke(t147933, NM(276), SITE(89312), t147934, uint32_t(2)); }); });
(void)({ const Value t147935 = c2_64232; ({ const Value t147936[] = {Value((num(x_64233) - (((w_64238 / 2.0) + 0.3) * num(m3_64235)))), Value((num(y_64234) - (1.68 * num(m3_64235))))}; invoke(t147935, NM(276), SITE(89313), t147936, uint32_t(2)); }); });
(void)({ const Value t147937 = c2_64232; invoke(t147937, NM(277), SITE(89314), nullptr, uint32_t(0)); });
(void)({ const Value t147938 = c2_64232; invoke(t147938, NM(204), SITE(89315), nullptr, uint32_t(0)); });
(void)({ const double t147939 = 0.8; set(c2_64232, NM(290), Value(t147939), SITE(89316)); t147939; });
(void)({ const Value t147940 = c2_64232; invoke(t147940, NM(291), SITE(89317), nullptr, uint32_t(0)); });
return undefined;
}
// tallship 44982
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64814 = c[0]; Value i_64815 = c[1]; Value T6_64816 = c[2]; 
Value R6_64817 = ({ const Value t149845[] = {K2_64814}; call(G.river2_1370, undefined, t149845, uint32_t(1)); }); Value y_64818 = (truthy(R6_64817) ? ({ const Value t149846 = K2_64814; ({ const Value t149847[] = {get(R6_64817, NM(702), SITE(90681)), get(i_64815, NM(493), SITE(90682))}; invoke(t149846, NM(593), SITE(90683), t149847, uint32_t(2)); }); }) : get(T6_64816, NM(8), SITE(90684))); Value P15_64819 = ({ Value t149851 = ({ Obj* t149848 = object(2); copyInto(t149848, T6_64816); t149848->put(NM(8), y_64818); Value{t149848}; }); f477(K2_64814, t149851, made(SHAPE(272), {Value((less(({ const Value t149849 = T6_64816; ({ const Value t149850[] = {Value(1.0)}; invoke(t149849, NM(61), SITE(90685), t149850, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_64820 = (3.0 + (less(({ const Value t149852 = T6_64816; ({ const Value t149853[] = {Value(2.0)}; invoke(t149852, NM(61), SITE(90686), t149853, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__64821 = 46.0; Value q2_64822 = (less(({ const Value t149854 = T6_64816; ({ const Value t149855[] = {Value(3.0)}; invoke(t149854, NM(61), SITE(90687), t149855, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t149856 = P15_64819; ({ const Value t149857[] = {listed({listed({Value((-L__64821)), Value(5.6)}), listed({Value(((-L__64821) + 4.0)), Value(0.0)}), listed({Value((L__64821 - 7.0)), Value(0.0)}), listed({Value((L__64821 + 1.0)), Value(6.0)}), listed({Value((L__64821 + 1.0)), Value(7.0)}), listed({Value((-L__64821)), Value(6.6)})}), q2_64822}; invoke(t149856, NM(562), SITE(90688), t149857, uint32_t(2)); }); });
(void)({ const Value t149858 = P15_64819; ({ const Value t149859[] = {listed({listed({Value(((-L__64821) + 3.4)), Value(1.4)}), listed({Value(((-L__64821) + 4.0)), Value(0.0)}), listed({Value((L__64821 - 7.0)), Value(0.0)}), listed({Value((L__64821 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t149858, NM(562), SITE(90689), t149859, uint32_t(3)); }); });
(void)({ const Value t149860 = P15_64819; ({ const Value t149861[] = {listed({listed({listed({Value(L__64821), Value(6.6)}), listed({Value((L__64821 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_64816, NM(302), SITE(90690))))))}; invoke(t149860, NM(210), SITE(90691), t149861, uint32_t(3)); }); });
Value l_64823 = Value(array()); Value y__64824 = Value(array());
{ double e_64825 = 0.0;
for (; (e_64825 < n3_64820); (e_64825 = (e_64825 + 1.0))) {
{
double a2_64826 = ((L__64821 - 22.0) - ({ double t149864 = (e_64825 * ((L__64821 * 2.0) - 32.0)); (t149864 / ({ const double t149863 = (n3_64820 - 1.0); truthy(t149863) ? t149863 : 1.0; })); })); double h4_64827 = (44.0 - (5.0 * double((e_64825 == (n3_64820 - 1.0)))));
(void)({ const Value t149865 = l_64823; ({ const Value t149866[] = {listed({listed({Value(a2_64826), Value(6.0)}), listed({Value(a2_64826), Value(h4_64827)})})}; invoke(t149865, NM(2), SITE(90692), t149866, uint32_t(1)); }); });
if (((e_64825 < (n3_64820 - 1.0)) || (n3_64820 == 3.0))) {
for (Walk t149867(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t149867.next();) { Value b_64828 = t149867.now();
(void)({ const Value t149868 = y__64824; ({ const Value t149869[] = {listed({listed({Value(((a2_64826 - 10.0) + (num(b_64828) * 0.17))), b_64828}), listed({Value(((a2_64826 + 10.0) - (num(b_64828) * 0.17))), b_64828})})}; invoke(t149868, NM(2), SITE(90693), t149869, uint32_t(1)); }); });
}
}
(void)({ const Value t149870 = P15_64819; ({ const Value t149871[] = {listed({listed({listed({Value(a2_64826), Value(h4_64827)}), listed({Value((a2_64826 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_64826), Value(h4_64827)}), listed({Value((a2_64826 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_64826), Value((h4_64827 - 14.0))}), listed({Value((a2_64826 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_64826), Value((h4_64827 - 14.0))}), listed({Value((a2_64826 - 8.0)), Value(7.0)})})}), get(P15_64819, NM(190), SITE(90694)), Value(0.55)}; invoke(t149870, NM(210), SITE(90695), t149871, uint32_t(3)); }); });
}
} }
(void)({ const Value t149872 = P15_64819; ({ const Value t149873[] = {l_64823, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_64816, NM(302), SITE(90696))))))}; invoke(t149872, NM(210), SITE(90697), t149873, uint32_t(3)); }); });
(void)({ const Value t149874 = P15_64819; ({ const Value t149875[] = {y__64824, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_64816, NM(302), SITE(90698))))))}; invoke(t149874, NM(210), SITE(90699), t149875, uint32_t(3)); }); });
(void)({ const Value t149876 = P15_64819; ({ const Value t149877[] = {Value(((-L__64821) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149876, NM(476), SITE(90700), t149877, uint32_t(5)); }); });
(void)({ const Value t149878 = P15_64819; ({ const Value t149879[] = {Value(((-L__64821) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_64815, NM(492), SITE(90701)), made(SHAPE(513), {Value(1.0)})}; invoke(t149878, NM(569), SITE(90702), t149879, uint32_t(10)); }); });
{ double e_64829 = 0.0;
for (; (e_64829 <= 22.0); (e_64829 = (e_64829 + 1.0))) {
{
double u_64830 = (e_64829 / 22.0);
(void)({ const Value t149881 = P15_64819; ({ const Value t149882[] = {({ const Value t149883[] = {Value((-L__64821)), Value((L__64821 + 15.0)), Value(u_64830)}; call(G.mix3_265, undefined, t149883, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_64830 - 0.5)))) + (3.0 * std::sin((e_64829 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t149884 = T6_64816; ({ const Value t149885[] = {Value(4.0)}; invoke(t149884, NM(61), SITE(90703), t149885, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t149881, NM(133), SITE(90704), t149882, uint32_t(5)); }); });
}
} }
(void)({ const Value t149886[] = {K2_64814, P15_64819, Value((-L__64821)), Value(L__64821), Value(2.0)}; call(G.mirror3_1168, undefined, t149886, uint32_t(5)); });
return undefined;
}
// manor 45468
Value w10006(const Call& c) { (void)c;     Value K2_65102 = c[0]; Value i_65103 = c[1]; Value T6_65104 = c[2]; 
Value P15_65105 = f477(K2_65102, T6_65104, made(SHAPE(1529), {Value(1.0)})); Value wall6_65106 = ({ Value t150745 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t150745, double(i32((num(({ const Value t150743 = T6_65104; ({ const Value t150744[] = {Value(1.0)}; invoke(t150743, NM(61), SITE(91220), t150744, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150746 = P15_65105; ({ const Value t150747[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_65106, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t150746, NM(282), SITE(91221), t150747, uint32_t(8)); }); });
(void)({ const Value t150748 = P15_65105; ({ const Value t150749[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_65103, NM(492), SITE(91222)), made(SHAPE(1566), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t150748, NM(569), SITE(91223), t150749, uint32_t(10)); }); });
(void)({ const Value t150750 = P15_65105; ({ const Value t150751[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_65106}; invoke(t150750, NM(476), SITE(91224), t150751, uint32_t(5)); }); });
(void)({ const Value t150752 = P15_65105; ({ const Value t150753[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t150752, NM(562), SITE(91225), t150753, uint32_t(2)); }); });
{ double e_65107 = 0.0;
for (; (e_65107 < 5.0); (e_65107 = (e_65107 + 1.0))) {
(void)({ const Value t150755 = P15_65105; ({ const Value t150756[] = {Value(((-6.9) + (e_65107 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150755, NM(476), SITE(91226), t150756, uint32_t(5)); }); });
} }
(void)({ const Value t150757 = P15_65105; ({ const Value t150758[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_65103, NM(492), SITE(91227)), Value(1.0))}; invoke(t150757, NM(569), SITE(91228), t150758, uint32_t(9)); }); });
(void)({ const Value t150759 = P15_65105; ({ const Value t150760[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t150759, NM(476), SITE(91229), t150760, uint32_t(5)); }); });
(void)({ const Value t150761 = P15_65105; ({ const Value t150762[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t150761, NM(349), SITE(91230), t150762, uint32_t(4)); }); });
for (Walk t150763(listed({Value((-16.0)), Value(14.0)})); t150763.next();) { Value a2_65108 = t150763.now();
(void)({ const Value t150764 = P15_65105; ({ const Value t150765[] = {a2_65108, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t150764, NM(476), SITE(91231), t150765, uint32_t(5)); }); });
}
(void)({ const Value t150766 = P15_65105; ({ const Value t150767[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t150766, NM(574), SITE(91232), t150767, uint32_t(5)); }); });
(void)({ const Value t150768 = P15_65105; ({ const Value t150769[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t150768, NM(574), SITE(91233), t150769, uint32_t(5)); }); });
(void)({ const Value t150770 = P15_65105; ({ const Value t150771[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t150770, NM(574), SITE(91234), t150771, uint32_t(5)); }); });
(void)({ const Value t150772 = P15_65105; ({ const Value t150773[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t150772, NM(567), SITE(91235), t150773, uint32_t(3)); }); });
if (less(get(T6_65104, NM(302), SITE(91236)), Value(1.2), 1)) {
(void)({ const Value t150774 = P15_65105; ({ const Value t150775[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_65102, NM(613), SITE(91237)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t150774, NM(564), SITE(91238), t150775, uint32_t(5)); }); });
}
return undefined;
}
// function 48084
Value w10226(const Call& c) { (void)c;   const Value h4_66339 = c.fn->held_()[0];  Value s2_66340 = c[0]; 
Value l_66341 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_66342 = 17.0; Value L5_66343 = Value(array()); Value R6_66344 = Value(array());
{ double i_66345 = 0.0;
for (; (i_66345 <= n3_66342); (i_66345 = (i_66345 + 1.0))) {
{
double y_66346 = (0.2 + ((0.8 * i_66345) / n3_66342)); double w_66347 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_66345) / n3_66342)))), 0.8));
(void)({ const Value t153921 = L5_66343; ({ const Value t153922[] = {listed({Value(((-w_66347) * (0.8 + (0.3 * num(({ const Value t153923[] = {s2_66340, Value(i_66345)}; call(h4_66339, undefined, t153923, uint32_t(2)); })))))), Value((y_66346 - (0.02 * num(({ const Value t153924[] = {s2_66340, Value(i_66345), Value(5.0)}; call(h4_66339, undefined, t153924, uint32_t(3)); })))))})}; invoke(t153921, NM(2), SITE(93179), t153922, uint32_t(1)); }); });
(void)({ const Value t153925 = R6_66344; ({ const Value t153926[] = {listed({Value((w_66347 * (0.8 + (0.3 * num(({ const Value t153927[] = {s2_66340, Value(i_66345), Value(2.0)}; call(h4_66339, undefined, t153927, uint32_t(3)); })))))), Value((y_66346 - (0.03 * num(({ const Value t153928[] = {s2_66340, Value(i_66345), Value(6.0)}; call(h4_66339, undefined, t153928, uint32_t(3)); })))))})}; invoke(t153925, NM(1181), SITE(93180), t153926, uint32_t(1)); }); });
}
} }
return ({ Arr* t153929 = array(5); spread(t153929, l_66341); spread(t153929, L5_66343); spread(t153929, R6_66344); t153929->push(listed({Value(0.01), Value(0.2)})); t153929->push(listed({Value(0.012), Value(0.0)})); Value{t153929}; });
}
// PANES2 49937
Value w10319(const Call& c) { (void)c;     Value a2_66597 = c[0]; Value b_66598 = c[1]; Value n3_66599 = c[2]; 
return ({ const Value t154271 = ({ const Value t154269 = global(NM(122), SITE(93327)); ({ const Value t154270[] = {made(SHAPE(6), {add(n3_66599, Value(1.0))}), Value(function(w10320, "", 2, {a2_66597, b_66598, n3_66599}, 2))}; invoke(t154269, NM(123), SITE(93328), t154270, uint32_t(2)); }); }); ({ const Value t154272[] = {TX(2)}; invoke(t154271, NM(17), SITE(93329), t154272, uint32_t(1)); }); });
}
// bikes 50037
Value w10331(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66623 = c[0]; Value a2_66624 = c[1]; Value b_66625 = c[2]; Value y_66626 = c[3]; 
double m3_66627 = (num(add(a2_66624, b_66625)) / 2.0); double r4_66628 = 0.3;
for (Walk t154316(listed({Value((m3_66627 - 0.48)), Value((m3_66627 + 0.48))})); t154316.next();) { Value x_66629 = t154316.now();
{
(void)({ const Value t154317 = c2_66623; ({ const Value t154318[] = {add(x_66629, Value(r4_66628)), add(y_66626, Value(0.38))}; invoke(t154317, NM(326), SITE(93355), t154318, uint32_t(2)); }); });
(void)({ const Value t154319 = c2_66623; ({ const Value t154320[] = {x_66629, add(y_66626, Value(0.38)), Value(r4_66628), Value(0.0), Value(G.TAU14_1579)}; invoke(t154319, NM(275), SITE(93356), t154320, uint32_t(5)); }); });
}
}
(void)({ const Value t154321 = c2_66623; ({ const Value t154322[] = {Value((m3_66627 - 0.48)), add(y_66626, Value(0.38))}; invoke(t154321, NM(326), SITE(93357), t154322, uint32_t(2)); }); });
(void)({ const Value t154323 = c2_66623; ({ const Value t154324[] = {Value((m3_66627 - 0.15)), add(y_66626, Value(0.82))}; invoke(t154323, NM(276), SITE(93358), t154324, uint32_t(2)); }); });
(void)({ const Value t154325 = c2_66623; ({ const Value t154326[] = {Value((m3_66627 + 0.36)), add(y_66626, Value(0.86))}; invoke(t154325, NM(276), SITE(93359), t154326, uint32_t(2)); }); });
(void)({ const Value t154327 = c2_66623; ({ const Value t154328[] = {Value(m3_66627), add(y_66626, Value(0.36))}; invoke(t154327, NM(276), SITE(93360), t154328, uint32_t(2)); }); });
(void)({ const Value t154329 = c2_66623; invoke(t154329, NM(277), SITE(93361), nullptr, uint32_t(0)); });
(void)({ const Value t154330 = c2_66623; ({ const Value t154331[] = {Value((m3_66627 - 0.18)), add(y_66626, Value(0.92))}; invoke(t154330, NM(326), SITE(93362), t154331, uint32_t(2)); }); });
(void)({ const Value t154332 = c2_66623; ({ const Value t154333[] = {Value(m3_66627), add(y_66626, Value(0.36))}; invoke(t154332, NM(276), SITE(93363), t154333, uint32_t(2)); }); });
(void)({ const Value t154334 = c2_66623; ({ const Value t154335[] = {Value((m3_66627 + 0.3)), add(y_66626, Value(0.98))}; invoke(t154334, NM(326), SITE(93364), t154335, uint32_t(2)); }); });
(void)({ const Value t154336 = c2_66623; ({ const Value t154337[] = {Value((m3_66627 + 0.48)), add(y_66626, Value(0.38))}; invoke(t154336, NM(276), SITE(93365), t154337, uint32_t(2)); }); });
(void)({ const Value t154338 = c2_66623; ({ const Value t154339[] = {Value((m3_66627 - 0.28)), add(y_66626, Value(0.92))}; invoke(t154338, NM(326), SITE(93366), t154339, uint32_t(2)); }); });
(void)({ const Value t154340 = c2_66623; ({ const Value t154341[] = {Value((m3_66627 - 0.06)), add(y_66626, Value(0.92))}; invoke(t154340, NM(276), SITE(93367), t154341, uint32_t(2)); }); });
(void)({ const Value t154342 = c2_66623; ({ const Value t154343[] = {a2_66624, add(y_66626, Value(0.06))}; invoke(t154342, NM(326), SITE(93368), t154343, uint32_t(2)); }); });
(void)({ const Value t154344 = c2_66623; ({ const Value t154345[] = {add(b_66625, Value(0.1)), add(y_66626, Value(0.06))}; invoke(t154344, NM(276), SITE(93369), t154345, uint32_t(2)); }); });
return undefined;
}
// every 51668
Value w10438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67040 = c[0]; Value t155462 = c[1]; if (t155462.undef()) t155462 = Value(1.0); Value k_67041 = t155462; 
Value share9_67042 = ({ const Value t155463[] = {({ const Value t155464 = get(st6_67040, NM(87), SITE(94488)); !t155464.none() ? t155464 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t155463, uint32_t(3)); }); double m3_67043 = (((60.0 * num(({ Value t155467 = G.EVERY2_1676; element(t155467, ({ const Value t155465[] = {Value(Jround(num(({ const Value t155466 = get(st6_67040, NM(702), SITE(94489)); !t155466.none() ? t155466 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t155465, uint32_t(3)); })); }))) * num(k_67041)) / num(share9_67042));
return Value((m3_67043 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t155468 = self; invoke(t155468, NM(1383), SITE(94490), nullptr, uint32_t(0)); }))))))))));
}
// step 51713
Value w10443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67064 = c[0]; Value s2_67065 = c[1]; Value v_67066 = c[2]; Value q2_67067 = c[3]; Value N8_67068 = c[4]; Value st6_67069 = c[5]; Value here3_67070 = c[6]; 
Value T6_67071 = get(self, NM(790), SITE(94551)); Value l_67072 = get(T6_67071, NM(117), SITE(94552)); Value time_67073 = get(T6_67071, NM(502), SITE(94553));
(void)({ const Value t155503 = s2_67065; set(T6_67071, NM(103), t155503, SITE(94554)); t155503; });
(void)({ const Value t155504 = v_67066; set(T6_67071, NM(296), t155504, SITE(94555)); t155504; });
(void)({ const double t155505 = 1.0; set(T6_67071, NM(370), Value(t155505), SITE(94556)); t155505; });
(void)({ const Value t155506 = q2_67067; set(T6_67071, NM(806), t155506, SITE(94557)); t155506; });
(void)({ const Value t155507 = get(T6_67071, NM(143), SITE(94558)); set(T6_67071, NM(81), t155507, SITE(94559)); t155507; });
Value was_67074 = get(self, NM(2983), SITE(94560));
(void)({ const Value t155508 = null; set(self, NM(2983), t155508, SITE(94561)); t155508; });
for (Walk t155509(l_67072); t155509.next();) { Value o_67077 = t155509.now();
if (less(get(o_67077, NM(2984), SITE(94562)), Value(0.0), 1)) {
(void)({ const Value t155510 = o_67077; const Value t155512 = get(t155510, NM(2984), SITE(94563)); const double t155513 = (num(t155512) - num(dt_67064)); set(t155510, NM(2984), Value(t155513), SITE(94564)); t155513; });
} else {
if (({ Value t155514 = get(o_67077, NM(2207), SITE(94565)); !equal(t155514, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t155515 = ({ 0.0; undefined; }); set(o_67077, NM(2207), t155515, SITE(94566)); t155515; });
(void)({ const bool t155516 = false; set(o_67077, NM(1224), Value(t155516), SITE(94567)); t155516; });
}
}
}
}
bool open11_67075 = ((((((equal(N8_67068, Value(1.0)) && !truthy(get(here3_67070, NM(487), SITE(94568)))) && !truthy(get(here3_67070, NM(720), SITE(94569)))) && !truthy(get(st6_67069, NM(442), SITE(94570)))) && less(v_67066, Value(13.0), 1)) && !truthy(get(get(T6_67071, NM(845), SITE(94571)), NM(2971), SITE(94572)))) && !truthy(lengthOf(get(T6_67071, NM(2985), SITE(94573)), SITE(94574))));
if (equal(get(self, NM(113), SITE(94575)), null)) {
{
(void)({ const double t155521 = ({ Value t155520 = ({ const Value t155517 = self; ({ const Value t155518[] = {st6_67069}; invoke(t155517, NM(597), SITE(94576), t155518, uint32_t(1)); }); }); (num(t155520) * (0.3 + (0.7 * num(({ const Value t155519 = self; invoke(t155519, NM(1383), SITE(94577), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t155521), SITE(94578)); t155521; });
(void)({ const Value t155524 = ({ const Value t155522 = self; ({ const Value t155523[] = {st6_67069, Value(2.2)}; invoke(t155522, NM(597), SITE(94579), t155523, uint32_t(2)); }); }); set(self, NM(1554), t155524, SITE(94580)); t155524; });
}
}
if ((open11_67075 && less(get(T6_67071, NM(1132), SITE(94581)), Value(0.02), 1))) {
{
(void)({ const Value t155525 = self; const Value t155527 = get(t155525, NM(113), SITE(94582)); const double t155528 = (num(t155527) - num(dt_67064)); set(t155525, NM(113), Value(t155528), SITE(94583)); t155528; });
(void)({ const Value t155529 = self; const Value t155531 = get(t155529, NM(1554), SITE(94584)); const double t155532 = (num(t155531) - num(dt_67064)); set(t155529, NM(1554), Value(t155532), SITE(94585)); t155532; });
}
}
if (((equal(N8_67068, Value(1.0)) && !truthy(get(st6_67069, NM(442), SITE(94586)))) && !truthy(get(get(T6_67071, NM(1512), SITE(94587)), NM(220), SITE(94588))))) {
(void)({ const Value t155533 = self; ({ const Value t155534[] = {dt_67064, s2_67065, v_67066, st6_67069, Value(open11_67075), time_67073}; invoke(t155533, NM(682), SITE(94589), t155534, uint32_t(6)); }); });
} else {
(void)({ const Value t155535 = null; set(self, NM(1245), t155535, SITE(94590)); t155535; });
}
if (((((equal(N8_67068, Value(1.0)) && !truthy(get(st6_67069, NM(442), SITE(94591)))) && !truthy(get(get(T6_67071, NM(1512), SITE(94592)), NM(220), SITE(94593)))) && less(v_67066, Value(3.0), 2)) && less(get(T6_67071, NM(143), SITE(94594)), Value(0.3), 1))) {
{
for (Walk t155536(l_67072); t155536.next();) { Value o_67078 = t155536.now();
if ((less(get(o_67078, NM(370), SITE(94595)), Value(0.0), 0) && !truthy(get(o_67078, NM(780), SITE(94596))))) {
{
double d_67079 = (num(get(o_67078, NM(103), SITE(94597))) - num(s2_67065));
if (((d_67079 > (((-num(({ Value t155537 = get(o_67078, NM(85), SITE(94598)); add(t155537, get(T6_67071, NM(85), SITE(94599))); }))) / 2.0) - 1.0)) && (d_67079 < (40.0 + (num(get(o_67078, NM(296), SITE(94600))) * 3.2))))) {
{
(void)({ const Value t155538 = self; ({ const Value t155539[] = {o_67078, Value((-0.72)), Value(0.5), Value(true)}; invoke(t155538, NM(2207), SITE(94601), t155539, uint32_t(4)); }); });
if ((less(get(o_67078, NM(296), SITE(94602)), Value(6.0), 1) && (d_67079 > 0.0))) {
(void)({ const double t155541 = Jmax(num(({ const Value t155540 = get(o_67078, NM(2138), SITE(94603)); truthy(t155540) ? t155540 : Value(0.0); })), 0.2); set(o_67078, NM(2138), Value(t155541), SITE(94604)); t155541; });
}
}
}
}
}
}
}
}
for (Walk t155542(l_67072); t155542.next();) { Value o_67080 = t155542.now();
if ((((((!truthy(get(o_67080, NM(780), SITE(94605))) && !less(get(o_67080, NM(2986), SITE(94606)), Value(0.0), 1)) && (({ Value t155543 = get(o_67080, NM(2987), SITE(94607)); equal(t155543, ({ 0.0; undefined; })); }) || (less(get(o_67080, NM(2988), SITE(94608)), time_67073, 1) && less(({ const Value t155544 = self; ({ const Value t155545[] = {o_67080}; invoke(t155544, NM(776), SITE(94609), t155545, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67080, NM(296), SITE(94610)), Value(4.0), 1) || !truthy(get(get(get(T6_67071, NM(4), SITE(94611)), NM(104), SITE(94612)), NM(2989), SITE(94613))))) && less((less(get(o_67080, NM(370), SITE(94618)), Value(0.0), 1) ? get(get(o_67080, NM(806), SITE(94614)), NM(126), SITE(94615)) : get(get(o_67080, NM(806), SITE(94616)), NM(302), SITE(94617))), Value(1.5), 0)) && less(({ const Value t155546 = self; ({ const Value t155547[] = {o_67080}; invoke(t155546, NM(776), SITE(94619), t155547, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t155548 = self; ({ const Value t155549[] = {o_67080, dt_67064, st6_67069, s2_67065, v_67066}; invoke(t155548, NM(2990), SITE(94620), t155549, uint32_t(5)); }); });
}
}
if (((((equal(N8_67068, Value(1.0)) && !truthy(get(st6_67069, NM(442), SITE(94621)))) && !truthy(get(get(T6_67071, NM(1512), SITE(94622)), NM(220), SITE(94623)))) && less(v_67066, Value(3.0), 1)) && (less(get(T6_67071, NM(143), SITE(94624)), Value(0.15), 1) || less(get(T6_67071, NM(792), SITE(94625)), Value(0.3), 1)))) {
(void)({ const Value t155550 = self; ({ const Value t155551[] = {T6_67071, dt_67064, st6_67069, s2_67065, v_67066}; invoke(t155550, NM(2990), SITE(94626), t155551, uint32_t(5)); }); });
}
if (truthy(({ const Value t155553 = ({ const Value t155552 = was_67074; !truthy(t155552) ? t155552 : Value(!truthy(get(self, NM(2983), SITE(94627)))); }); !truthy(t155553) ? t155553 : Value(less(get(was_67074, NM(81), SITE(94628)), Value(0.0), 0)); }))) {
(void)({ const Value t155556 = ((({ const double t155555 = (num(({ const Value t155554 = get(was_67074, NM(12), SITE(94629)); !t155554.none() ? t155554 : Value(0.5); })) - num(dt_67064)); set(was_67074, NM(12), Value(t155555), SITE(94630)); t155555; }) > 0.0) ? was_67074 : null); set(self, NM(2983), t155556, SITE(94631)); t155556; });
}
if (truthy(({ const Value t155561 = get(self, NM(1849), SITE(94632)); !truthy(t155561) ? t155561 : Value((({ const Value t155557 = get(self, NM(1849), SITE(94633)); const Value t155559 = get(t155557, NM(174), SITE(94634)); const double t155560 = (num(t155559) - num(dt_67064)); set(t155557, NM(174), Value(t155560), SITE(94635)); t155560; }) < 0.0)); }))) {
(void)({ const Value t155562 = null; set(self, NM(1849), t155562, SITE(94636)); t155562; });
}
for (Walk t155563(get(self, NM(2236), SITE(94637))); t155563.next();) { const Value t155564 = listOf(t155563.now()); Value o_67081 = element(t155564, 0.0); Value e_67082 = element(t155564, 1.0);
if ((!truthy(({ const Value t155565 = l_67072; ({ const Value t155566[] = {o_67081}; invoke(t155565, NM(443), SITE(94638), t155566, uint32_t(1)); }); })) || ((num(time_67073) - num(get(e_67082, NM(174), SITE(94639)))) > 30.0))) {
(void)({ const Value t155567 = get(self, NM(2236), SITE(94640)); ({ const Value t155568[] = {o_67081}; invoke(t155567, NM(115), SITE(94641), t155568, uint32_t(1)); }); });
}
}
for (Walk t155569(l_67072); t155569.next();) { Value o_67083 = t155569.now();
if (!truthy(get(o_67083, NM(780), SITE(94642)))) {
{
Value z2_67084 = ({ const Value t155570 = get(T6_67071, NM(4), SITE(94643)); ({ const Value t155571[] = {get(o_67083, NM(103), SITE(94644)), get(o_67083, NM(81), SITE(94645)), get(o_67083, NM(370), SITE(94646))}; invoke(t155570, NM(493), SITE(94647), t155571, uint32_t(3)); }); });
(void)({ const Value t155578 = ({ const Value t155572[] = {Value((less(get(o_67083, NM(370), SITE(94652)), Value(0.0), 1) ? ((num(({ const Value t155573 = T6_67071; ({ const Value t155574[] = {get(o_67083, NM(806), SITE(94648))}; invoke(t155573, NM(2991), SITE(94649), t155574, uint32_t(1)); }); })) - num(z2_67084)) + 0.85) : ({ Value t155577 = add(z2_67084, Value(0.85)); (num(t155577) - num(({ const Value t155575 = T6_67071; ({ const Value t155576[] = {get(o_67083, NM(806), SITE(94650))}; invoke(t155575, NM(2992), SITE(94651), t155576, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155572, uint32_t(3)); }); set(o_67083, NM(1407), t155578, SITE(94653)); t155578; });
}
}
}
Value z_67076 = add(Value(30.0), ({ const Value t155579[] = {q2_67067, get(T6_67071, NM(143), SITE(94654))}; call(G.oursAt_297, undefined, t155579, uint32_t(2)); }));
(void)({ const Value t155587 = (truthy(get(st6_67069, NM(442), SITE(94658))) ? Value((num(({ const Value t155580 = get(st6_67069, NM(1405), SITE(94655)); truthy(t155580) ? t155580 : Value(0.0); })) * 0.9)) : (less(v_67066, Value(2.0), 0) ? Value(0.0) : ({ const Value t155581[] = {Value((({ double t155586 = (num(({ const Value t155582 = T6_67071; ({ const Value t155583[] = {q2_67067}; invoke(t155582, NM(2991), SITE(94656), t155583, uint32_t(1)); }); })) - num(z_67076)); Jmax(t155586, (num(z_67076) - num(({ const Value t155584 = T6_67071; ({ const Value t155585[] = {q2_67067}; invoke(t155584, NM(2992), SITE(94657), t155585, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155581, uint32_t(3)); }))); set(self, NM(1407), t155587, SITE(94659)); t155587; });
return undefined;
}
// wrong 52883
Value w10552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(96016)), null) || ({ Value t156950 = get(get(self, NM(790), SITE(96017)), NM(143), SITE(96018)); less(t156950, Value((num(({ const Value t156949 = ({ Value t156947; t156947 = ({ const Value t156948 = get(self, NM(806), SITE(96019)); if (t156948.none()) goto L156946; get(t156948, NM(126), SITE(96020)); }); L156946: t156947; }); !t156949.none() ? t156949 : get(self, NM(126), SITE(96021)); })) - 0.5)), 1); })));
}
// room 54294
Value w10658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68304 = c[0]; 
Value E2_68305 = get(self, NM(588), SITE(98112));
if (!truthy(E2_68305)) {
return Value((-9.0));
}
bool me_68306 = equal(o_68304, self); Value X_68307 = (me_68306 ? get(self, NM(103), SITE(98113)) : get(o_68304, NM(103), SITE(98114))); Value dir_68308 = (me_68306 ? Value(1.0) : get(o_68304, NM(370), SITE(98115))); double v_68309 = ((num(({ const Value t158944 = get(o_68304, NM(296), SITE(98116)); truthy(t158944) ? t158944 : Value(0.0); })) * num(dir_68308)) * 0.6);
double free4_68310 = 9.0;
{ double k_68312 = 0.0;
for (; (k_68312 < (me_68306 ? 4.0 : 6.0)); (k_68312 = (k_68312 + 1.0))) {
(void)(free4_68310 = ({ double t158948 = free4_68310; Jmin(t158948, num(({ const Value t158946 = E2_68305; ({ const Value t158947[] = {add(X_68307, Value(((k_68312 * v_68309) * (me_68306 ? 1.0 : 0.8)))), dir_68308}; invoke(t158946, NM(1407), SITE(98117), t158947, uint32_t(2)); }); }))); }));
} }
{
double l_68313 = (num(({ const Value t158949 = get(o_68304, NM(85), SITE(98118)); truthy(t158949) ? t158949 : Value(4.6); })) / 2.0);
(void)(free4_68310 = ({ double t158954 = free4_68310; Value t158955 = ({ const Value t158950 = E2_68305; ({ const Value t158951[] = {Value((num(X_68307) - l_68313)), dir_68308}; invoke(t158950, NM(1407), SITE(98119), t158951, uint32_t(2)); }); }); Jmin(Jmin(t158954, num(t158955)), num(({ const Value t158952 = E2_68305; ({ const Value t158953[] = {add(X_68307, Value(l_68313)), dir_68308}; invoke(t158952, NM(1407), SITE(98120), t158953, uint32_t(2)); }); }))); }));
}
Value q2_68311 = ({ const Value t158956 = get(self, NM(4), SITE(98121)); ({ const Value t158957[] = {X_68307}; invoke(t158956, NM(497), SITE(98122), t158957, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t158959 = ({ Value t158958 = add(Value(1.9), (less(dir_68308, Value(0.0), 1) ? get(q2_68311, NM(203), SITE(98123)) : get(q2_68311, NM(57), SITE(98124)))); add(t158958, Value(free4_68310)); }); (num(t158959) - (equal(get(o_68304, NM(152), SITE(98126)), TX(2164)) ? 0.3 : (truthy(get(o_68304, NM(834), SITE(98125))) ? 1.27 : 0.95))); }))) / (me_68306 ? 2.4 : 3.7)));
}
// lean 54431
Value w10667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68371 = c[0]; Value to2_68372 = c[1]; 
for (Walk t159195(get(self, NM(117), SITE(98373))); t159195.next();) { Value q2_68373 = t159195.now();
if ((({ Value t159196 = get(q2_68373, NM(370), SITE(98374)); !equal(t159196, get(o_68371, NM(370), SITE(98375))); }) && !truthy(get(q2_68373, NM(780), SITE(98376))))) {
{
double d_68374 = ({ double t159200 = ({ double t159198 = ({ Value t159197 = get(q2_68373, NM(103), SITE(98377)); (num(t159197) - num(get(o_68371, NM(103), SITE(98378)))); }); (t159198 * num(get(o_68371, NM(370), SITE(98379)))); }); (t159200 - (num(({ Value t159199 = get(q2_68373, NM(85), SITE(98380)); add(t159199, get(o_68371, NM(85), SITE(98381))); })) / 2.0)); });
if (((d_68374 < (({ double t159201 = (-num(get(q2_68373, NM(85), SITE(98382)))); (t159201 - num(get(o_68371, NM(85), SITE(98383)))); }) - 2.0)) || (d_68374 > (({ Value t159203 = ({ Value t159202 = get(q2_68373, NM(296), SITE(98384)); add(t159202, get(o_68371, NM(296), SITE(98385))); }); (num(t159203) * (truthy(get(o_68371, NM(834), SITE(98386))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_68375 = ({ double t159214 = ({ double t159213 = (({ double t159212 = ({ double t159210 = std::fabs(({ Value t159208 = ({ const Value t159204 = get(self, NM(4), SITE(98387)); ({ const Value t159205[] = {get(q2_68373, NM(103), SITE(98388)), get(q2_68373, NM(81), SITE(98389)), get(q2_68373, NM(370), SITE(98390))}; invoke(t159204, NM(493), SITE(98391), t159205, uint32_t(3)); }); }); (num(t159208) - num(({ const Value t159206 = get(self, NM(4), SITE(98392)); ({ const Value t159207[] = {get(o_68371, NM(103), SITE(98393)), Value(0.0), get(o_68371, NM(370), SITE(98394))}; invoke(t159206, NM(493), SITE(98395), t159207, uint32_t(3)); }); }))); })); (t159210 - num(({ const Value t159209[] = {q2_68373}; call(G.halfOf_1700, undefined, t159209, uint32_t(1)); }))); }); (t159212 - num(({ const Value t159211[] = {o_68371}; call(G.halfOf_1700, undefined, t159211, uint32_t(1)); }))); }) - 0.35); (t159213 - (less(get(o_68371, NM(85), SITE(98396)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t159214 - (less(get(q2_68373, NM(85), SITE(98397)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_68372 = Value(({ Value t159217 = to2_68372; Jmin(num(t159217), ((y_68375 / 3.7) - num(({ const Value t159215 = self; ({ const Value t159216[] = {q2_68373}; invoke(t159215, NM(2436), SITE(98398), t159216, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_68372)));
}
// function 54551
Value w10685(const Call& c) { Globals& G = *now_; (void)c;   const Value o_68438 = c.fn->held_()[0]; const Value near15_68449 = c.fn->held_()[1];  Value x_68456 = c[0]; 
return ({ const bool t159373 = (({ Value t159368 = get(x_68456, NM(103), SITE(98571)); less(t159368, get(o_68438, NM(103), SITE(98572)), 1); }) && (f10684(x_68456, o_68438) < 2.5)); !t159373 ? Value(t159373) : ({ const Value t159369[] = {x_68456, get(o_68438, NM(81), SITE(98573)), Value((num(add(({ Value t159372 = ({ const Value t159370[] = {x_68456}; call(G.halfOf_1700, undefined, t159370, uint32_t(1)); }); add(t159372, ({ const Value t159371[] = {o_68438}; call(G.halfOf_1700, undefined, t159371, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near15_68449, undefined, t159369, uint32_t(3)); }); });
}
// function 56052
Value w10747(const Call& c) { (void)c;     Value a2_68889 = c[0]; Value c2_68890 = c[1]; 
return Value(double(i32(num(({ double t160967 = (num(a2_68889) * 31.0); add(Value(t160967), ({ const Value t160965 = c2_68890; ({ const Value t160966[] = {Value(0.0)}; invoke(t160965, NM(513), SITE(100622), t160966, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// pit3 56223
Value w10795(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_69002 = c.fn->held_()[0]; const Value out10_69003 = c.fn->held_()[1]; const Value area6_69012 = c.fn->held_()[2];  Value k_69084 = c[0]; Value X_69085 = c[1]; Value o_69086 = c[2]; Value B14_69087 = c[3]; Value t161359 = c[4]; if (t161359.undef()) t161359 = Value(object()); Value more8_69088 = t161359; 
const Value t161360 = listOf(f928(B14_69087)); Value len3_69089 = element(t161360, 0.0); Value wide4_69090 = element(t161360, 1.0); Value q2_69091 = ({ Obj* t161361 = object(15); t161361->put(NM(152), k_69084); t161361->put(NM(495), Value(({ double t161362 = (num(j_69002) * 16.0); (t161362 + Jmod(num(lengthOf(out10_69003, SITE(100852))), 16.0)); }))); t161361->put(NM(103), X_69085); t161361->put(NM(7), Value((-num(o_69086)))); t161361->put(NM(85), len3_69089); t161361->put(NM(4), wide4_69090); t161361->put(NM(365), B14_69087); t161361->put(NM(129), B14_69087); t161361->put(NM(280), Value((-1.0))); t161361->put(NM(1320), Value(0.5)); t161361->put(NM(492), Value((40.0 * num(({ const Value t161363 = self; ({ const Value t161364[] = {Value(212.0), j_69002, lengthOf(out10_69003, SITE(100853))}; invoke(t161363, NM(140), SITE(100854), t161364, uint32_t(3)); }); }))))); t161361->put(NM(485), Value(0.0)); t161361->put(NM(64), Value(0.0)); t161361->put(NM(549), Value(0.0)); copyInto(t161361, more8_69088); Value{t161361}; }); Value f3_69092 = (equal(k_69084, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69084, Value(1.0)) ? get(q2_69091, NM(549), SITE(100855)) : (equal(k_69084, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69091, NM(549), SITE(100856)))))) : ({ const Value t161368 = ({ Value t161367 = ({ const Value t161365 = self; ({ const Value t161366[] = {X_69085}; invoke(t161365, NM(1530), SITE(100857), t161366, uint32_t(1)); }); }); element(t161367, (num(k_69084) - 3.0)); }); ({ const Value t161369[] = {Value(function(w10796, "", 1, {q2_69091}, 2))}; invoke(t161368, NM(16), SITE(100858), t161369, uint32_t(1)); }); }))));
(void)({ Value t161372 = ({ const Value t161370 = f929(q2_69091, MISSING); ({ const Value t161371[] = {Value(function(w10797, "", 1, {X_69085, o_69086}, 2))}; invoke(t161370, NM(16), SITE(100859), t161371, uint32_t(1)); }); }); f10784(t161372, f3_69092, made(SHAPE(1682), {Value((less(k_69084, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69084, Value(1.0)) ? 1.0 : 0.0)), q2_69091}), out10_69003); });
return undefined;
}
// lick 56570
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value t_69460 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t161998[] = {Value((num(t_69460) * 3.0))}; call(G.sin3_1842, undefined, t161998, uint32_t(1)); })))))}), G.E_1856, Value((0.08 * num(({ const Value t161999[] = {Value((num(t_69460) * 3.0))}; call(G.sin3_1842, undefined, t161999, uint32_t(1)); }))))});
}
// cradle 56706
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value t_69550 = c[0]; 
return made(SHAPE(1723), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t162150[] = {Value((num(t_69550) * 1.8))}; call(G.sin3_1842, undefined, t162150, uint32_t(1)); })))), Value(0.3)});
}
// function 60027
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value X_69800 = c[0]; 
return ({ const Value t162592[] = {G.TOP2_1936, X_69800}; call(G.at6_1938, undefined, t162592, uint32_t(2)); });
}
// monkeyWalk 60363
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69810 = c[0]; Value x_69811 = c[1]; Value y_69812 = c[2]; Value m3_69813 = c[3]; Value o_69814 = c[4]; 
return f1121(c2_69810, x_69811, y_69812, m3_69813, o_69814, get(G.KINDS4_1934, NM(3111), SITE(101188)), 1.0);
}
// rail 60906
Value w11073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69974 = c[0]; Value side8_69975 = c[1]; 
double i_69976 = std::floor((num(s2_69974) / G.STEP4_1972));
if (!truthy(({ const Value t162856 = self; ({ const Value t162857[] = {Value(i_69976), side8_69975}; invoke(t162856, NM(220), SITE(101384), t162857, uint32_t(2)); }); }))) {
return null;
}
double a2_69977 = i_69976; double b_69978 = (i_69976 + 1.0);
{ double e_69986 = 0.0;
for (; truthy(({ const bool t162861 = (e_69986 < 4.0); !t162861 ? Value(t162861) : ({ const Value t162859 = self; ({ const Value t162860[] = {Value((a2_69977 - 1.0)), side8_69975}; invoke(t162859, NM(220), SITE(101385), t162860, uint32_t(2)); }); }); })); (e_69986 = (e_69986 + 1.0))) {
(a2_69977 = (a2_69977 - 1.0));
} }
{ double e_69987 = 0.0;
for (; truthy(({ const bool t162865 = (e_69987 < 4.0); !t162865 ? Value(t162865) : ({ const Value t162863 = self; ({ const Value t162864[] = {Value(b_69978), side8_69975}; invoke(t162863, NM(220), SITE(101386), t162864, uint32_t(2)); }); }); })); (e_69987 = (e_69987 + 1.0))) {
(b_69978 = (b_69978 + 1.0));
} }
double A3_69979 = ({ double t162866 = a2_69977; (t162866 * G.STEP4_1972); }); double B14_69980 = ({ double t162867 = b_69978; (t162867 * G.STEP4_1972); }); Value w_69981 = get(self, NM(4), SITE(101387)); Value R6_69982 = ({ Value t162870 = get(get(w_69981, NM(104), SITE(101388)), NM(675), SITE(101389)); element(t162870, get(({ const Value t162868 = w_69981; ({ const Value t162869[] = {s2_69974}; invoke(t162868, NM(480), SITE(101390), t162869, uint32_t(1)); }); }), NM(199), SITE(101391))); }); Value k_69983 = (truthy(get(R6_69982, NM(706), SITE(101393))) ? ({ const Value t162871[] = {get(w_69981, NM(492), SITE(101392)), Value(646.0), Value(std::floor(((i_69976 * G.STEP4_1972) / 2600.0)))}; call(G.hash_268, undefined, t162871, uint32_t(3)); }) : Value(0.0));
double left_69984 = (truthy(({ const Value t162876 = ({ const Value t162872 = self; ({ const Value t162873[] = {Value((a2_69977 - 1.0)), side8_69975}; invoke(t162872, NM(220), SITE(101394), t162873, uint32_t(2)); }); }); truthy(t162876) ? t162876 : Value(equal(({ const Value t162874 = self; ({ const Value t162875[] = {Value((A3_69979 - 6.0)), side8_69975}; invoke(t162874, NM(656), SITE(101395), t162875, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (num(s2_69974) - A3_69979)); double right2_69985 = (truthy(({ const Value t162881 = ({ const Value t162877 = self; ({ const Value t162878[] = {Value(b_69978), side8_69975}; invoke(t162877, NM(220), SITE(101396), t162878, uint32_t(2)); }); }); truthy(t162881) ? t162881 : Value(equal(({ const Value t162879 = self; ({ const Value t162880[] = {Value((B14_69980 + 6.0)), side8_69975}; invoke(t162879, NM(656), SITE(101397), t162880, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (B14_69980 - num(s2_69974)));
return made(SHAPE(1740), {Value(A3_69979), Value(B14_69980), Value((less(k_69983, Value(0.4), 0) ? 0.0 : (less(k_69983, Value(0.7), 0) ? 1.0 : (truthy(get(w_69981, NM(680), SITE(101398))) ? 0.0 : 2.0)))), ({ const Value t162882[] = {({ const Value t162883[] = {Value((Jmin(left_69984, right2_69985) / 9.0))}; call(G.clamp4_264, undefined, t162883, uint32_t(1)); })}; call(G.S2_266, undefined, t162882, uint32_t(1)); })});
}
// beside2 61084
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value d_70120 = c[0]; 
return Value((1.0 - num(({ const Value t163193[] = {({ const Value t163194[] = {d_70120}; call(G.abs5_1992, undefined, t163194, uint32_t(1)); }), Value((num(get(G.STOP_1480, NM(123), SITE(101615))) - 14.0)), add(get(G.STOP_1480, NM(123), SITE(101616)), Value(32.0))}; call(G.ease_267, undefined, t163193, uint32_t(3)); }))));
}
// spot 61423
Value w11157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70260 = c[0]; 
Value p_70261 = get(self, NM(124), SITE(101884)); Value l_70262 = ({ const Value t163505 = ({ const Value t163503 = get(p_70261, NM(1077), SITE(101885)); ({ const Value t163504[] = {Value(function(w11158, "", 1, {}, 2))}; invoke(t163503, NM(70), SITE(101886), t163504, uint32_t(1)); }); }); ({ const Value t163506[] = {Value(function(w11159, "", 1, {}, 2))}; invoke(t163505, NM(16), SITE(101887), t163506, uint32_t(1)); }); });
if (truthy(get(p_70261, NM(703), SITE(101888)))) {
{ Value x_70266 = add(element(get(p_70261, NM(703), SITE(101889)), 0.0), Value(0.3));
for (; ({ Value t163508 = x_70266; less(t163508, element(get(p_70261, NM(703), SITE(101890)), 1.0), 0); }); (void)(x_70266 = add(x_70266, Value(0.9)))) {
(void)({ const Value t163509 = l_70262; ({ const Value t163510[] = {made(SHAPE(274), {x_70266, get(G.IN_2056, NM(149), SITE(101891)), TX(596)}), made(SHAPE(274), {x_70266, get(G.IN_2056, NM(158), SITE(101892)), TX(596)})}; invoke(t163509, NM(2), SITE(101893), t163510, uint32_t(2)); }); });
} }
}
Value f3_70263 = ({ const Value t163511 = l_70262; ({ const Value t163512[] = {Value(function(w11160, "", 1, {self}, 2))}; invoke(t163511, NM(70), SITE(101894), t163512, uint32_t(1)); }); });
return ({ const Value t163513 = S44_70260; ({ const Value t163514[] = {(truthy(lengthOf(f3_70263, SITE(101895))) ? f3_70263 : l_70262)}; invoke(t163513, NM(1128), SITE(101896), t163514, uint32_t(1)); }); });
}
// end 70151
Value w11551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71710 = c[0]; 
if (equal(S44_71710, get(self, NM(1891), SITE(106639)))) {
(void)({ const Value t169742 = null; set(self, NM(1891), t169742, SITE(106640)); t169742; });
}
for (Walk t169743(({ const Value t169744 = get(self, NM(1663), SITE(106641)); truthy(t169744) ? t169744 : Value(array()); })); t169743.next();) { Value t_71712 = t169743.now();
if (equal(get(t_71712, NM(1625), SITE(106642)), S44_71710)) {
(void)({ const Value t169745 = null; set(t_71712, NM(1625), t169745, SITE(106643)); t169745; });
}
}
Value i_71711 = ({ const Value t169746 = get(self, NM(3146), SITE(106644)); ({ const Value t169747[] = {S44_71710}; invoke(t169746, NM(229), SITE(106645), t169747, uint32_t(1)); }); });
if (less(i_71711, Value(0.0), 3)) {
(void)({ const Value t169748 = get(self, NM(3146), SITE(106646)); ({ const Value t169749[] = {i_71711, Value(1.0)}; invoke(t169748, NM(526), SITE(106647), t169749, uint32_t(2)); }); });
}
for (Walk t169750(get(S44_71710, NM(1508), SITE(106648))); t169750.next();) { Value g_71713 = t169750.now();
if (truthy(get(g_71713, NM(761), SITE(106649)))) {
{
(void)({ const bool t169751 = false; set(g_71713, NM(761), Value(t169751), SITE(106650)); t169751; });
(void)({ const Value t169754 = ({ const Value t169752[] = {({ const Value t169753 = get(g_71713, NM(101), SITE(106651)); !t169753.none() ? t169753 : Value(0.0); }), get(g_71713, NM(174), SITE(106652))}; call(G.min9_2188, undefined, t169752, uint32_t(2)); }); set(g_71713, NM(101), t169754, SITE(106653)); t169754; });
}
}
}
for (Walk t169755(({ Arr* t169756 = array(1); spread(t169756, get(self, NM(3143), SITE(106654))); Value{t169756}; })); t169755.next();) { Value q2_71714 = t169755.now();
if (equal(get(q2_71714, NM(2202), SITE(106655)), S44_71710)) {
(void)({ const Value t169757 = get(self, NM(3143), SITE(106656)); ({ const Value t169758[] = {q2_71714}; invoke(t169757, NM(115), SITE(106657), t169758, uint32_t(1)); }); });
}
}
(void)({ Value t169760; t169760 = ({ const Value t169761 = self; const Value t169762 = get(t169761, NM(2089), SITE(106658)); if (t169762.none()) goto L169759; ({ const Value t169763[] = {made(SHAPE(1797), {get(self, NM(174), SITE(106659)), get(get(S44_71710, NM(1103), SITE(106660)), NM(80), SITE(106661)), get(S44_71710, NM(174), SITE(106662))})}; call(t169762, t169761, t169763, uint32_t(1)); }); }); L169759: t169760; });
return undefined;
}
// like 70274
Value w11584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_71787 = c[0]; 
double h4_71788 = double(i32((num(({ const Value t169990 = get(get(self, NM(1136), SITE(106883)), NM(492), SITE(106884)); truthy(t169990) ? t169990 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t169991(get(get(q2_71787, NM(124), SITE(106885)), NM(80), SITE(106886))); t169991.next();) { Value c2_71789 = t169991.now();
(void)(h4_71788 = Jimul(({ double t169994 = h4_71788; double(i32(t169994) ^ i32(num(({ const Value t169992 = c2_71789; ({ const Value t169993[] = {Value(0.0)}; invoke(t169992, NM(513), SITE(106887), t169993, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_71788) >> (u32(0.0) & 31)), 997.0));
}
// bench 70699
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72152 = c[0]; Value a2_72153 = c[1]; Value x_72154 = c[2]; Value y_72155 = c[3]; Value m3_72156 = c[4]; Value t_72157 = c[5]; Value line10_72158 = c[6]; 
Value P15_72159 = ({ const Value t170650[] = {K2_72152, a2_72153, x_72154, y_72155, m3_72156, line10_72158}; call(G.pen2_2212, undefined, t170650, uint32_t(6)); }); Value q2_72160 = ({ const Value t170651[] = {TX(11994)}; call(t_72157, undefined, t170651, uint32_t(1)); });
(void)({ const Value t170652 = P15_72159; ({ const Value t170653[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72160}; invoke(t170652, NM(476), SITE(107366), t170653, uint32_t(5)); }); });
(void)({ const Value t170654 = P15_72159; ({ const Value t170655[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72160, Value(0.06)}; invoke(t170654, NM(49), SITE(107367), t170655, uint32_t(3)); }); });
(void)({ const Value t170656 = P15_72159; ({ const Value t170657[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72160, Value(0.06)}; invoke(t170656, NM(49), SITE(107368), t170657, uint32_t(3)); }); });
return undefined;
}
// glass 70754
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72282 = c[0]; Value a2_72283 = c[1]; Value x_72284 = c[2]; Value y_72285 = c[3]; Value m3_72286 = c[4]; 
Value P15_72287 = ({ const Value t170762[] = {K2_72282, a2_72283, x_72284, y_72285, m3_72286}; call(G.pen2_2212, undefined, t170762, uint32_t(5)); });
{ double i_72288 = 0.0;
for (; (i_72288 < 9.0); (i_72288 = (i_72288 + 1.0))) {
(void)({ const Value t170764 = P15_72287; ({ const Value t170765[] = {Value(((i_72288 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t170766 = K2_72282; ({ const Value t170767[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t170766, NM(555), SITE(107408), t170767, uint32_t(2)); }); })}; invoke(t170764, NM(564), SITE(107409), t170765, uint32_t(5)); }); });
} }
return undefined;
}
// siren 70910
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72427 = c[0]; Value a2_72428 = c[1]; Value x_72429 = c[2]; Value y_72430 = c[3]; Value m3_72431 = c[4]; 
Value P15_72432 = ({ const Value t171030[] = {K2_72427, a2_72428, x_72429, y_72430, m3_72431}; call(G.pen2_2212, undefined, t171030, uint32_t(5)); }); bool b_72433 = (Jmod((num(get(K2_72427, NM(502), SITE(107560))) * 3.0), 1.0) < 0.5);
for (Walk t171031(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72433 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t171031.next();) { const Value t171032 = listOf(t171031.now()); Value d_72434 = element(t171032, 0.0); Value q2_72435 = element(t171032, 1.0);
{
(void)({ const Value t171033 = P15_72432; ({ const Value t171034[] = {d_72434, ({ const Value t171035 = get(a2_72428, NM(140), SITE(107561)); truthy(t171035) ? t171035 : Value(1.55); }), Value(0.5), ({ const Value t171036 = K2_72427; ({ const Value t171037[] = {q2_72435, Value(((less(d_72434, Value(0.0), 1) == b_72433) ? 0.3 : 0.08))}; invoke(t171036, NM(555), SITE(107562), t171037, uint32_t(2)); }); }), Value(false)}; invoke(t171033, NM(349), SITE(107563), t171034, uint32_t(5)); }); });
(void)({ const Value t171038 = P15_72432; ({ const Value t171039[] = {d_72434, ({ const Value t171040 = get(a2_72428, NM(140), SITE(107564)); truthy(t171040) ? t171040 : Value(1.55); }), Value(0.09), ({ const Value t171041 = K2_72427; ({ const Value t171042[] = {q2_72435, Value(((less(d_72434, Value(0.0), 1) == b_72433) ? 1.0 : 0.4))}; invoke(t171041, NM(555), SITE(107565), t171042, uint32_t(2)); }); }), Value(false)}; invoke(t171038, NM(349), SITE(107566), t171039, uint32_t(5)); }); });
}
}
return undefined;
}
// function 71054
Value w11710(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72535 = c.fn->held_()[0];  const Value t171319 = listOf(c[0]); Value k2_72551 = element(t171319, 0.0); 
Value K3_72552 = element(G.KIND8_2216, k2_72551);
return Value((((!truthy(({ const Value t171320 = get(self, NM(1286), SITE(107794)); ({ const Value t171321[] = {k2_72551}; invoke(t171320, NM(443), SITE(107795), t171321, uint32_t(1)); }); })) && (truthy(get(K3_72552, NM(1196), SITE(107800))) ? (({ Value t171322 = get(st6_72535, NM(65), SITE(107796)); less(t171322, Value((equal(k2_72551, TX(12010)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72535, NM(489), SITE(107797)), Value(0.1), 0)) : (less(get(st6_72535, NM(65), SITE(107798)), Value(0.5), 0) && less(get(st6_72535, NM(489), SITE(107799)), Value(0.3), 0)))) && ((!equal(k2_72551, TX(2029)) || less(get(st6_72535, NM(583), SITE(107801)), Value(0.25), 1)) || (less(get(st6_72535, NM(1475), SITE(107802)), Value(0.3), 0) && less(get(st6_72535, NM(1475), SITE(107803)), Value(0.05), 1)))) && ((!equal(k2_72551, TX(11642)) && !equal(k2_72551, TX(12011))) || less(get(st6_72535, NM(1475), SITE(107804)), Value(0.55), 1))));
}
// function 71059
Value w11711(const Call& c) { (void)c;     Value q2_72553 = c[0]; Value r4_72554 = c[1]; 
return add(q2_72553, element(r4_72554, 1.0));
}
// lamp 72603
Value w11812(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_2465;
}
// low9 75098
Value w11977(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G22_73800 = num(c.fn->held_()[0]);  Value j_73804 = c[0]; 
Value v_73805 = ({ const Value t174170 = get(self, NM(3188), SITE(109713)); ({ const Value t174171[] = {j_73804}; invoke(t174170, NM(75), SITE(109714), t174171, uint32_t(1)); }); });
if (({ Value t174172 = v_73805; equal(t174172, ({ 0.0; undefined; })); })) {
{
(void)(v_73805 = Value(1000000000.0));
{ double q2_73806 = (-3000.0);
for (; (q2_73806 <= 3000.0); (void)(q2_73806 = (q2_73806 + 150.0))) {
(void)(v_73805 = Value(({ Value t174177 = v_73805; Jmin(num(t174177), num(({ const Value t174174 = get(self, NM(500), SITE(109715)); ({ const Value t174175[] = {Value(({ double t174176 = (num(j_73804) * G22_73800); (t174176 + q2_73806); }))}; invoke(t174174, NM(42), SITE(109716), t174175, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3188), SITE(109717)), NM(111), SITE(109718)), Value(300.0), 1)) {
(void)({ const Value t174178 = get(self, NM(3188), SITE(109719)); invoke(t174178, NM(530), SITE(109720), nullptr, uint32_t(0)); });
}
(void)({ const Value t174179 = get(self, NM(3188), SITE(109721)); ({ const Value t174180[] = {j_73804, v_73805}; invoke(t174179, NM(76), SITE(109722), t174180, uint32_t(2)); }); });
}
}
return v_73805;
}
// function 76292
Value w12065(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74254 = c.fn->held_()[0]; const Value e_74260 = c.fn->held_()[1];   
return ({ const Value t175880 = self; ({ const Value t175881[] = {K2_74254, e_74260}; invoke(t175880, NM(1146), SITE(111091), t175881, uint32_t(2)); }); });
}
// function 78651
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75816 = c[0]; 
return ({ const Value t179080[] = {p2_75816, Value(0.04)}; call(G.spud_2479, undefined, t179080, uint32_t(2)); });
}
// due2 79394
double f12355(double i_76017, Value e_76014, Value rnd5_76011) { 
double n3_76018 = 0.0;
while (less(element(e_76014, i_76017), Value(0.0), 1)) {
{
(void)({ const Value t179411 = e_76014; const Value t179412 = Value(i_76017); const Value t179413 = element(t179411, t179412); const double t179414 = (num(t179413) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))))))); put(t179411, t179412, Value(t179414)); t179414; });
(n3_76018 = (n3_76018 + 1.0));
}
}
return Jmin(n3_76018, 12.0);
}
// function 79470
Value w12364(const Call& c) { (void)c;   const Value raw_76068 = c.fn->held_()[0]; Box* w_76070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r4_76071 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_76086 = c[0]; Value i_76087 = c[1]; 
return Value(Jmin(255.0, num(({ Value t179529 = add(v_76086, Value(({ double t179526 = ({ Value t179525 = element(raw_76068, i_76087); (num(t179525) * num(w_76070->v)); }); (t179526 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_76087))); }))); add(t179529, Value(({ double t179528 = ({ double t179527 = (60.0 + (0.7 * num(element(raw_76068, i_76087)))); (t179527 * num(r4_76071->v)); }); (t179528 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_76087))); }))); }))));
}
// stutter 80728
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value u_76411 = c[0]; 
return Value((less(u_76411, Value(0.0), 2) ? 0.0 : (less(u_76411, Value(1.0), 3) ? 1.0 : (less(u_76411, Value(0.22), 0) ? (num(({ const Value t180143[] = {Value((num(u_76411) / 0.22))}; call(G.S12_2591, undefined, t180143, uint32_t(1)); })) * 0.5) : (less(u_76411, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180144[] = {Value(((num(u_76411) - 0.22) / 0.18))}; call(G.S12_2591, undefined, t180144, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180145[] = {Value(((num(u_76411) - 0.4) / 0.6))}; call(G.S12_2591, undefined, t180145, uint32_t(1)); })))))))));
}
// street 80729
Value w12418(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76412 = c[0]; Value r4_76413 = c[1]; 
return ({ const Value t180146[] = {({ const Value t180147[] = {get(L5_76412, NM(630), SITE(114127)), r4_76413, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2590, undefined, t180147, uint32_t(5)); })}; call(G.stutter_2592, undefined, t180146, uint32_t(1)); });
}
// real 80888
Value w12431(const Call& c) { (void)c;     Value sky3_76454 = c[0]; 
return ({ Obj* t180267 = object(2); copyInto(t180267, sky3_76454); t180267->put(NM(575), ({ Obj* t180268 = object(2); copyInto(t180268, get(sky3_76454, NM(575), SITE(114194))); t180268->put(NM(1746), ({ const Value t180269 = get(get(sky3_76454, NM(575), SITE(114195)), NM(1746), SITE(114196)); !t180269.none() ? t180269 : get(get(sky3_76454, NM(575), SITE(114197)), NM(608), SITE(114198)); })); Value{t180268}; })); Value{t180267}; });
}
// boulder 81640
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76821 = c[0]; 
Value l_76822 = Value(array()); Value c2_76823 = Value(array());
{ double i_76824 = 0.0;
for (; (i_76824 <= 7.0); (i_76824 = (i_76824 + 1.0))) {
{
double a2_76825 = (M_PI * (1.0 - (i_76824 / 7.0))); double r4_76826 = (0.84 + (0.22 * num(({ const Value t181066[] = {s2_76821, Value(i_76824)}; call(G.hash_268, undefined, t181066, uint32_t(2)); })))); Value p_76827 = listed({Value(((std::cos(a2_76825) * r4_76826) * (1.0 + (0.3 * num(({ const Value t181067[] = {s2_76821, Value(20.0)}; call(G.hash_268, undefined, t181067, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_76825), 0.72) * r4_76826) * (0.7 + (0.2 * num(({ const Value t181068[] = {s2_76821, Value(21.0)}; call(G.hash_268, undefined, t181068, uint32_t(2)); })))))))});
(void)({ const Value t181069 = l_76822; ({ const Value t181070[] = {p_76827}; invoke(t181069, NM(2), SITE(114768), t181070, uint32_t(1)); }); });
if (((i_76824 > 1.0) && (i_76824 < 7.0))) {
(void)({ const Value t181071 = c2_76823; ({ const Value t181072[] = {p_76827}; invoke(t181071, NM(2), SITE(114769), t181072, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181078 = listed({({ Arr* t181073 = array(2); spread(t181073, c2_76823); spread(t181073, ({ const Value t181076 = ({ const Value t181075 = ({ const Value t181074 = c2_76823; invoke(t181074, NM(74), SITE(114770), nullptr, uint32_t(0)); }); invoke(t181075, NM(59), SITE(114771), nullptr, uint32_t(0)); }); ({ const Value t181077[] = {Value(function(w12483, "", 2, {s2_76821}, 2))}; invoke(t181076, NM(16), SITE(114772), t181077, uint32_t(1)); }); })); Value{t181073}; })}); set(l_76822, NM(561), t181078, SITE(114773)); t181078; });
return l_76822;
}
// newhut 87289
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77366 = c[0]; Value i_77367 = c[1]; Value T6_77368 = c[2]; 
Value P15_77369 = f477(K2_77366, T6_77368, made(SHAPE(1565), {({ const Value t182358 = K2_77366; ({ const Value t182359[] = {Value(0.8), get(T6_77368, NM(302), SITE(115472))}; invoke(t182358, NM(34), SITE(115473), t182359, uint32_t(2)); }); }), Value((less(({ const Value t182360 = T6_77368; ({ const Value t182361[] = {Value(1.0)}; invoke(t182360, NM(61), SITE(115474), t182361, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182362 = P15_77369; ({ const Value t182363[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2698}; invoke(t182362, NM(562), SITE(115475), t182363, uint32_t(2)); }); });
(void)({ const Value t182364 = P15_77369; ({ const Value t182365[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t182364, NM(562), SITE(115476), t182365, uint32_t(2)); }); });
(void)({ const Value t182366 = P15_77369; ({ const Value t182367[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t182366, NM(215), SITE(115477), t182367, uint32_t(2)); }); });
(void)({ const Value t182368 = P15_77369; ({ const Value t182369[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_77367, NM(492), SITE(115478))}; invoke(t182368, NM(569), SITE(115479), t182369, uint32_t(9)); }); });
(void)({ const Value t182370 = P15_77369; ({ const Value t182371[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t182370, NM(476), SITE(115480), t182371, uint32_t(5)); }); });
(void)({ const Value t182372 = P15_77369; ({ const Value t182373[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_77367, NM(492), SITE(115481)), Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182372, NM(569), SITE(115482), t182373, uint32_t(10)); }); });
(void)({ const Value t182374 = P15_77369; ({ const Value t182375[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_77369, NM(190), SITE(115483)), Value(0.9)}; invoke(t182374, NM(210), SITE(115484), t182375, uint32_t(3)); }); });
(void)({ const Value t182376 = P15_77369; ({ const Value t182377[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182376, NM(562), SITE(115485), t182377, uint32_t(3)); }); });
(void)({ const Value t182378 = P15_77369; ({ const Value t182379[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t182378, NM(476), SITE(115486), t182379, uint32_t(5)); }); });
if (less(get(get(K2_77366, NM(207), SITE(115487)), NM(630), SITE(115488)), Value(0.0), 1)) {
{ double e_77370 = 0.0;
for (; (e_77370 < 5.0); (e_77370 = (e_77370 + 1.0))) {
(void)({ const Value t182381 = P15_77369; ({ const Value t182382[] = {Value(((-20.0) + (e_77370 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t182383 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t182383, Jmod(e_77370, 3.0)); }), Value(false)}; invoke(t182381, NM(476), SITE(115489), t182382, uint32_t(6)); }); });
} }
}
return undefined;
}
// near23 88083
Value w12655(const Call& c) { (void)c;     Value K2_77868 = c[0]; Value z_77869 = c[1]; 
const Value t183678 = K2_77868; needObject(t183678); Value css12_77870 = get(t183678, NM(555), SITE(116287)); Value mixc18_77871 = get(t183678, NM(556), SITE(116288)); Value L5_77872 = get(t183678, NM(207), SITE(116289)); double dark5_77873 = (0.5 * (1.0 - num(get(L5_77872, NM(576), SITE(116290))))); Value mat5_77874 = Value(function(w12656, "mat5", 1, {css12_77870, mixc18_77871, K2_77868, z_77869, L5_77872, Value(dark5_77873)}, 2));
(void)({ const Value t183679 = Value(function(w12657, "", 1, {K2_77868, mat5_77874, css12_77870, mixc18_77871, z_77869, L5_77872, Value(dark5_77873)}, 2)); set(mat5_77874, NM(575), t183679, SITE(116291)); t183679; });
return mat5_77874;
}
// snowbar 89126
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78374 = c[0]; Value q2_78375 = c[1]; Value T6_78376 = c[2]; 
Value P15_78377 = f477(K2_78374, T6_78376, undefined);
(void)({ const Value t184677 = P15_78377; ({ const Value t184678[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t184677, NM(562), SITE(116954), t184678, uint32_t(2)); }); });
(void)({ const Value t184679 = P15_78377; ({ const Value t184680[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_78377, NM(190), SITE(116955)), Value(1.2)}; invoke(t184679, NM(210), SITE(116956), t184680, uint32_t(3)); }); });
(void)({ const Value t184681 = P15_78377; ({ const Value t184682[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t184681, NM(476), SITE(116957), t184682, uint32_t(5)); }); });
if ((less(get(get(K2_78374, NM(501), SITE(116958)), NM(489), SITE(116959)), Value(0.4), 0) && less(get(get(K2_78374, NM(207), SITE(116960)), NM(630), SITE(116961)), Value((-16.0)), 1))) {
{ double e_78378 = 0.0;
for (; (e_78378 < 7.0); (e_78378 = (e_78378 + 1.0))) {
(void)({ const Value t184684[] = {K2_78374, q2_78375, Value(((-5.0) + (e_78378 * 1.6))), made(SHAPE(1916), {Value((truthy(double(i32(e_78378) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t184685 = (num(get(K2_78374, NM(502), SITE(116962))) * 3.0); (t184685 + (e_78378 * 2.0)); })) > 0.7) ? TX(1413) : TX(500)), (truthy(double(i32(e_78378) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; })), Value((truthy(({ const Value t184686[] = {K2_78374}; call(G.snowy3_2791, undefined, t184686, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t184687 = listed({TX(11742), TX(12462), TX(11782)}); element(t184687, Jmod(e_78378, 3.0)); })}), Value(e_78378)}; call(G.one6_2792, undefined, t184684, uint32_t(5)); });
} }
}
{ double e_78379 = 0.0;
for (; (e_78379 <= 8.0); (e_78379 = (e_78379 + 1.0))) {
(void)({ const Value t184689 = P15_78377; ({ const Value t184690[] = {Value(((-4.0) + e_78379)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t184689, NM(133), SITE(116963), t184690, uint32_t(6)); }); });
} }
(void)({ const Value t184691 = P15_78377; ({ const Value t184692[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_1157, Value(0.25), Value(0.5)}; invoke(t184691, NM(572), SITE(116964), t184692, uint32_t(6)); }); });
return undefined;
}
// snow 89187
Value w12783(const Call& c) { (void)c;     Value d_78416 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78416) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// room 89472
Value w12799(const Call& c) { (void)c;      
return made(SHAPE(1920), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 89827
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78704 = c[0]; 
return ({ const Value t185275[] = {({ const Value t185276[] = {s2_78704}; call(G.creosote_2845, undefined, t185276, uint32_t(1)); }), ({ const Value t185277[] = {s2_78704}; call(G.wands_2843, undefined, t185277, uint32_t(1)); })}; call(G.plain3_2841, undefined, t185275, uint32_t(2)); });
}
// shown 90245
Value w12865(const Call& c) { (void)c;     Value K2_78737 = c[0]; Value a2_78738 = c[1]; Value draw5_78739 = c[2]; 
if (less(a2_78738, Value(0.015), 0)) {
return undefined;
}
Value was_78740 = get(get(K2_78737, NM(186), SITE(117271)), NM(30), SITE(117272));
(void)({ Value t185322 = get(K2_78737, NM(186), SITE(117273)); ({ const double t185321 = (num(was_78740) * num(a2_78738)); set(t185322, NM(30), Value(t185321), SITE(117274)); t185321; }); });
(void)call(draw5_78739, undefined, nullptr, uint32_t(0));
(void)({ const Value t185323 = was_78740; set(get(K2_78737, NM(186), SITE(117275)), NM(30), t185323, SITE(117276)); t185323; });
return undefined;
}
// drivein 90624
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78955 = c[0]; Value i_78956 = c[1]; Value T6_78957 = c[2]; 
const Value t186166 = T6_78957; needObject(t186166); Value r4_78958 = get(t186166, NM(61), SITE(117763)); const Value t186167 = K2_78955; needObject(t186167); Value c2_78959 = get(t186167, NM(186), SITE(117764)); Value css12_78960 = get(t186167, NM(555), SITE(117765)); Value L5_78961 = get(t186167, NM(207), SITE(117766)); Value time_78962 = get(t186167, NM(502), SITE(117767)); Value P15_78963 = ({ const Value t186168[] = {K2_78955, get(T6_78957, NM(477), SITE(117768)), add(get(T6_78957, NM(8), SITE(117769)), Value(1.0)), get(T6_78957, NM(302), SITE(117770)), get(T6_78957, NM(49), SITE(117771))}; call(G.pen4_2825, undefined, t186168, uint32_t(5)); }); double W9_78964 = 24.0; double H7_78965 = 11.0; double b_78966 = 5.0; double on14_78967 = ({ Value t186170 = ({ const Value t186169[] = {get(L5_78961, NM(65), SITE(117772)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186169, uint32_t(3)); }); (num(t186170) * (less(get(get(K2_78955, NM(501), SITE(117773)), NM(489), SITE(117774)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t186171 = 0.9; set(c2_78959, NM(290), Value(t186171), SITE(117775)); t186171; });
(void)({ const Value t186172 = P15_78963; ({ const Value t186173[] = {({ const Value t186176 = ({ const Value t186174 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t186175[] = {Value(function(w12891, "", 1, {Value(b_78966)}, 2))}; invoke(t186174, NM(16), SITE(117776), t186175, uint32_t(1)); }); }); ({ const Value t186177[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_78966)})}), listed({listed({Value(5.0), Value(b_78966)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t186176, NM(358), SITE(117777), t186177, uint32_t(1)); }); }), get(T6_78957, NM(49), SITE(117778)), Value(1.0)}; invoke(t186172, NM(210), SITE(117779), t186173, uint32_t(3)); }); });
(void)({ const Value t186178 = P15_78963; ({ const Value t186179[] = {Value(((-W9_78964) / 2.0)), Value(b_78966), Value(W9_78964), Value(H7_78965), (truthy(on14_78967) ? ({ const Value t186180[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_78960, undefined, t186180, uint32_t(1)); }) : ({ const Value t186181 = T6_78957; ({ const Value t186182[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t186181, NM(559), SITE(117780), t186182, uint32_t(1)); }); }))}; invoke(t186178, NM(476), SITE(117781), t186179, uint32_t(5)); }); });
if ((on14_78967 > 0.05)) {
{
(void)({ const Value t186183 = c2_78959; invoke(t186183, NM(35), SITE(117782), nullptr, uint32_t(0)); });
(void)({ const Value t186184 = c2_78959; invoke(t186184, NM(119), SITE(117783), nullptr, uint32_t(0)); });
(void)({ const Value t186185 = c2_78959; ({ const Value t186186[] = {add(({ const Value t186187 = P15_78963; ({ const Value t186188[] = {Value(((-W9_78964) / 2.0))}; invoke(t186187, NM(477), SITE(117784), t186188, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t186189 = P15_78963; ({ const Value t186190[] = {Value((b_78966 + H7_78965))}; invoke(t186189, NM(560), SITE(117785), t186190, uint32_t(1)); }); }), Value(1.0)), Value(((W9_78964 * num(get(T6_78957, NM(302), SITE(117786)))) - 2.0)), Value(((H7_78965 * num(get(T6_78957, NM(302), SITE(117787)))) - 2.0))}; invoke(t186185, NM(120), SITE(117788), t186186, uint32_t(4)); }); });
(void)({ const Value t186191 = c2_78959; invoke(t186191, NM(121), SITE(117789), nullptr, uint32_t(0)); });
Value n3_78969 = ({ double t186192 = std::floor((num(time_78962) / 7.0)); add(Value(t186192), get(i_78956, NM(492), SITE(117790))); }); double k_78970 = Jmod(num(n3_78969), 4.0); double u_78971 = Jmod((num(time_78962) / 7.0), 1.0); Value g_78972 = ({ const Value t186193 = c2_78959; ({ const Value t186194[] = {Value(0.0), ({ const Value t186195 = P15_78963; ({ const Value t186196[] = {Value((b_78966 + H7_78965))}; invoke(t186195, NM(560), SITE(117791), t186196, uint32_t(1)); }); }), Value(0.0), ({ const Value t186197 = P15_78963; ({ const Value t186198[] = {Value(b_78966)}; invoke(t186197, NM(560), SITE(117792), t186198, uint32_t(1)); }); })}; invoke(t186193, NM(301), SITE(117793), t186194, uint32_t(4)); }); }); Value col_78973 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_78970);
(void)({ const Value t186199 = g_78972; ({ const Value t186200[] = {Value(0.0), ({ const Value t186201[] = {element(col_78973, 0.0), Value(on14_78967)}; call(css12_78960, undefined, t186201, uint32_t(2)); })}; invoke(t186199, NM(45), SITE(117794), t186200, uint32_t(2)); }); });
(void)({ const Value t186202 = g_78972; ({ const Value t186203[] = {Value(1.0), ({ const Value t186204[] = {element(col_78973, 1.0), Value(on14_78967)}; call(css12_78960, undefined, t186204, uint32_t(2)); })}; invoke(t186202, NM(45), SITE(117795), t186203, uint32_t(2)); }); });
(void)({ const Value t186205 = g_78972; set(c2_78959, NM(27), t186205, SITE(117796)); t186205; });
(void)({ const Value t186206 = c2_78959; ({ const Value t186207[] = {({ const Value t186208 = P15_78963; ({ const Value t186209[] = {Value((-12.0))}; invoke(t186208, NM(477), SITE(117797), t186209, uint32_t(1)); }); }), ({ const Value t186210 = P15_78963; ({ const Value t186211[] = {Value((b_78966 + H7_78965))}; invoke(t186210, NM(560), SITE(117798), t186211, uint32_t(1)); }); }), Value((W9_78964 * num(get(T6_78957, NM(302), SITE(117799))))), Value((H7_78965 * num(get(T6_78957, NM(302), SITE(117800)))))}; invoke(t186206, NM(46), SITE(117801), t186207, uint32_t(4)); }); });
Value B14_78974 = ({ const Value t186212[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_78960, undefined, t186212, uint32_t(2)); });
if ((k_78970 == 0.0)) {
{
(void)({ const Value t186213 = P15_78963; ({ const Value t186214[] = {listed({listed({Value((-12.0)), Value(b_78966)}), listed({Value((-12.0)), Value((b_78966 + 3.0))}), listed({Value((-6.0)), Value((b_78966 + 5.5))}), listed({Value((-3.0)), Value((b_78966 + 3.0))}), listed({Value(2.0), Value((b_78966 + 6.4))}), listed({Value(6.0), Value((b_78966 + 3.0))}), listed({Value(12.0), Value((b_78966 + 4.4))}), listed({Value(12.0), Value(b_78966)})}), B14_78974, Value(false)}; invoke(t186213, NM(562), SITE(117802), t186214, uint32_t(3)); }); });
(void)({ const Value t186215 = P15_78963; ({ const Value t186216[] = {Value(4.0), Value((b_78966 + 8.0)), Value(1.2), ({ const Value t186217[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_78967)}; call(css12_78960, undefined, t186217, uint32_t(2)); })}; invoke(t186215, NM(349), SITE(117803), t186216, uint32_t(4)); }); });
}
} else {
if ((k_78970 == 1.0)) {
{
(void)({ const Value t186218 = P15_78963; ({ const Value t186219[] = {Value(((-3.4) + u_78971)), Value((b_78966 + 6.0)), Value(1.7), B14_78974}; invoke(t186218, NM(349), SITE(117804), t186219, uint32_t(4)); }); });
(void)({ const Value t186220 = P15_78963; ({ const Value t186221[] = {Value((2.6 - u_78971)), Value((b_78966 + 5.6)), Value(1.6), B14_78974}; invoke(t186220, NM(349), SITE(117805), t186221, uint32_t(4)); }); });
(void)({ const Value t186222 = P15_78963; ({ const Value t186223[] = {listed({listed({Value(((-6.0) + u_78971)), Value(b_78966)}), listed({Value(((-5.0) + u_78971)), Value((b_78966 + 4.4))}), listed({Value(((-1.6) + u_78971)), Value((b_78966 + 4.4))}), listed({Value(((-1.0) + u_78971)), Value(b_78966)})}), B14_78974, Value(false)}; invoke(t186222, NM(562), SITE(117806), t186223, uint32_t(3)); }); });
(void)({ const Value t186224 = P15_78963; ({ const Value t186225[] = {listed({listed({Value((0.6 - u_78971)), Value(b_78966)}), listed({Value((1.2 - u_78971)), Value((b_78966 + 4.0))}), listed({Value((4.4 - u_78971)), Value((b_78966 + 4.0))}), listed({Value((5.4 - u_78971)), Value(b_78966)})}), B14_78974, Value(false)}; invoke(t186224, NM(562), SITE(117807), t186225, uint32_t(3)); }); });
}
} else {
if ((k_78970 == 2.0)) {
{
(void)({ const Value t186226 = B14_78974; set(c2_78959, NM(27), t186226, SITE(117808)); t186226; });
(void)({ const Value t186227 = c2_78959; ({ const Value t186228[] = {({ const Value t186229 = P15_78963; ({ const Value t186230[] = {Value((-12.0))}; invoke(t186229, NM(477), SITE(117809), t186230, uint32_t(1)); }); }), ({ const Value t186231 = P15_78963; ({ const Value t186232[] = {Value((b_78966 + 2.0))}; invoke(t186231, NM(560), SITE(117810), t186232, uint32_t(1)); }); }), Value((W9_78964 * num(get(T6_78957, NM(302), SITE(117811))))), Value((2.0 * num(get(T6_78957, NM(302), SITE(117812)))))}; invoke(t186227, NM(46), SITE(117813), t186228, uint32_t(4)); }); });
(void)({ Value t186237 = ({ const Value t186233 = P15_78963; ({ const Value t186234[] = {Value(((-9.0) + (17.0 * u_78971)))}; invoke(t186233, NM(477), SITE(117814), t186234, uint32_t(1)); }); }); Value t186238 = ({ const Value t186235 = P15_78963; ({ const Value t186236[] = {Value((b_78966 + 1.8))}; invoke(t186235, NM(560), SITE(117815), t186236, uint32_t(1)); }); }); double t186239 = (2.2 * num(get(T6_78957, NM(302), SITE(117816)))); f1145(c2_78959, TX(1431), t186237, t186238, Value(t186239), made(SHAPE(1928), {Value(1.0), Value((num(time_78962) * 9.0)), B14_78974, B14_78974})); });
(void)({ const Value t186240 = P15_78963; ({ const Value t186241[] = {Value(((-8.9) + (17.0 * u_78971))), Value((b_78966 + 7.4)), Value(0.6), B14_78974}; invoke(t186240, NM(349), SITE(117817), t186241, uint32_t(4)); }); });
(void)({ const Value t186242 = P15_78963; ({ const Value t186243[] = {listed({listed({Value(((-9.5) + (17.0 * u_78971))), Value((b_78966 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_78971))), Value((b_78966 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_78971))), Value((b_78966 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_78971))), Value((b_78966 + 5.0))})}), B14_78974, Value(false)}; invoke(t186242, NM(562), SITE(117818), t186243, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t186244 = P15_78963; ({ const Value t186245[] = {listed({listed({Value(((-3.0) + (2.0 * u_78971))), Value((b_78966 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_78971))), Value((b_78966 + 8.4))}), listed({Value((1.0 + (2.0 * u_78971))), Value((b_78966 + 8.4))}), listed({Value((3.0 + (2.0 * u_78971))), Value((b_78966 + 7.0))}), listed({Value((1.0 + (2.0 * u_78971))), Value((b_78966 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_78971))), Value((b_78966 + 6.4))})}), B14_78974, Value(false)}; invoke(t186244, NM(562), SITE(117819), t186245, uint32_t(3)); }); });
(void)({ const Value t186246 = P15_78963; ({ const Value t186247[] = {listed({listed({Value(((-1.0) + (2.0 * u_78971))), Value((b_78966 + 6.4))}), listed({Value((1.0 + (2.0 * u_78971))), Value((b_78966 + 6.4))}), listed({Value((3.0 + (2.0 * u_78971))), Value(b_78966)}), listed({Value(((-3.0) + (2.0 * u_78971))), Value(b_78966)})}), ({ const Value t186248[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_78960, undefined, t186248, uint32_t(2)); }), Value(false)}; invoke(t186246, NM(562), SITE(117820), t186247, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t186249 = c2_78959; invoke(t186249, NM(40), SITE(117821), nullptr, uint32_t(0)); });
(void)({ const Value t186250[] = {K2_78955, get(T6_78957, NM(477), SITE(117822)), ({ const Value t186251 = P15_78963; ({ const Value t186252[] = {Value(b_78966)}; invoke(t186251, NM(560), SITE(117823), t186252, uint32_t(1)); }); }), Value((26.0 * num(get(T6_78957, NM(302), SITE(117824))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_78967) * (0.8 + (0.2 * num(({ const Value t186253[] = {Value(4.0), Value(1.0), Value((num(time_78962) * 5.0))}; call(G.noise_269, undefined, t186253, uint32_t(3)); }))))))}; call(G.glow2_2826, undefined, t186250, uint32_t(6)); });
}
}
if ((on14_78967 > 0.3)) {
{
{ double e_78975 = 0.0;
for (; (e_78975 < 7.0); (e_78975 = (e_78975 + 1.0))) {
if (less(({ const Value t186255[] = {Value((20.0 + e_78975))}; call(r4_78958, undefined, t186255, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_78976 = ({ double t186256 = (num(get(i_78956, NM(103), SITE(117825))) - 22.0); (t186256 + (e_78975 * 7.0)); });
(void)({ const Value t186257 = K2_78955; ({ const Value t186258[] = {made(SHAPE(1553), {({ Value t186260 = listed({TX(139), TX(1735), TX(186), TX(187), TX(11712)}); element(t186260, double(i32((num(({ const Value t186259[] = {Value((30.0 + e_78975))}; call(r4_78958, undefined, t186259, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_78976), Value(((e_78975 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t186262 = listed({TX(2158), TX(2155), TX(820), TX(12506)}); element(t186262, double(i32((num(({ const Value t186261[] = {Value((40.0 + e_78975))}; call(r4_78958, undefined, t186261, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_78956, NM(493), SITE(117826))) - 9.0)), Value(function(w12892, "", 1, {K2_78955, i_78956}, 2))}; invoke(t186257, NM(1596), SITE(117827), t186258, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t186263 = P15_78963; ({ const Value t186264[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t186265 = T6_78957; ({ const Value t186266[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t186265, NM(559), SITE(117828), t186266, uint32_t(1)); }); })}; invoke(t186263, NM(476), SITE(117829), t186264, uint32_t(5)); }); });
(void)({ const Value t186267 = P15_78963; ({ const Value t186268[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t186269 = T6_78957; ({ const Value t186270[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t186269, NM(559), SITE(117830), t186270, uint32_t(1)); }); })}; invoke(t186267, NM(476), SITE(117831), t186268, uint32_t(5)); }); });
(void)({ const Value t186271[] = {K2_78955, P15_78963, TX(12516), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2822, NM(1107), SITE(117832)), ({ const Value t186272[] = {K2_78955, get(i_78956, NM(492), SITE(117833))}; call(G.flick2_2829, undefined, t186272, uint32_t(2)); })}; call(G.neonText_2828, undefined, t186271, uint32_t(8)); });
return undefined;
}
// tortoise 90931
Value w12933(const Call& c) { (void)c;     Value K2_79185 = c[0]; Value q2_79186 = c[1]; Value T6_79187 = c[2]; 
Value X_79188 = ({ Value t186913 = get(q2_79186, NM(103), SITE(118297)); add(t186913, Value((2.4 * std::sin(({ double t186912 = (num(get(K2_79185, NM(502), SITE(118298))) * 0.02); (t186912 + (num(({ const Value t186910 = T6_79187; ({ const Value t186911[] = {Value(1.0)}; invoke(t186910, NM(61), SITE(118299), t186911, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t186914 = K2_79185; ({ const Value t186915[] = {TX(1474), X_79188, get(q2_79186, NM(493), SITE(118300)), made(SHAPE(1914), {Value(((std::cos(({ double t186918 = (num(get(K2_79185, NM(502), SITE(118301))) * 0.02); (t186918 + (num(({ const Value t186916 = T6_79187; ({ const Value t186917[] = {Value(1.0)}; invoke(t186916, NM(61), SITE(118302), t186917, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79185, NM(502), SITE(118303))) * 1.4)), TX(12572)})}; invoke(t186914, NM(1152), SITE(118304), t186915, uint32_t(4)); }); });
return undefined;
}
// function 91372
Value w12969(const Call& c) { (void)c;     const Value t187550 = listOf(c[0]); Value k_79404 = element(t187550, 0.0); Value g_79405 = element(t187550, 1.0); 
return listed({k_79404, Value(function(w12970, "", 3, {g_79405}, 2))});
}
// golden 91437
Value w12981(const Call& c) { (void)c;     Value a2_79444 = c[0]; Value b_79445 = c[1]; 
return Value(function(w12982, "", 1, {a2_79444, b_79445}, 2));
}
// mesa2 91459
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79487 = c[0]; Value X_79488 = c[1]; Value z_79489 = c[2]; 
return ({ const Value t187734[] = {({ Value t187737 = ({ const Value t187735[] = {sd_79487, Value((1760.0 + double(i32((num(z_79489) / 700.0)) | i32(0.0)))), Value((num(X_79488) / ((num(z_79489) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t187735, uint32_t(3)); }); add(t187737, Value((0.1 * num(({ const Value t187736[] = {sd_79487, Value(1761.0), Value((num(X_79488) / ((num(z_79489) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t187736, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t187734, uint32_t(3)); });
}
// dry 92322
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value e_79738 = c[0]; 
return ({ const Value t188097 = ({ const Value t188096[] = {e_79738}; call(G.day4_2936, undefined, t188096, uint32_t(1)); }); !truthy(t188097) ? t188097 : Value(less(get(get(e_79738, NM(501), SITE(119030)), NM(489), SITE(119031)), Value(0.1), 0)); });
}
// day6 93373
Value w13107(const Call& c) { (void)c;     Value K2_79876 = c[0]; 
return Value((less(get(get(K2_79876, NM(207), SITE(119104)), NM(630), SITE(119105)), Value((-3.0)), 1) && less(get(get(K2_79876, NM(501), SITE(119106)), NM(489), SITE(119107)), Value(0.3), 0)));
}
// function 93380
Value w13109(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79877 = c.fn->held_()[0]; const Value i_79878 = c.fn->held_()[1]; const Value z_79879 = c.fn->held_()[2];  const Value t188251 = listOf(c[0]); Value d_79881 = element(t188251, 0.0); Value o_79882 = element(t188251, 1.0); Value e_79883 = c[1]; 
if (equal(get(o_79882, NM(361), SITE(119109)), TX(1320))) {
(void)({ const Value t188252[] = {K2_79877, add(get(i_79878, NM(103), SITE(119110)), d_79881), z_79879, ({ const Value t188253 = get(o_79882, NM(370), SITE(119111)); truthy(t188253) ? t188253 : Value(1.0); }), add(get(i_79878, NM(492), SITE(119112)), e_79883)}; call(G.chair_2998, undefined, t188252, uint32_t(5)); });
}
(void)({ const Value t188254 = K2_79877; ({ const Value t188255[] = {add(get(i_79878, NM(103), SITE(119113)), d_79881), z_79879, ({ Obj* t188256 = object(2); copyInto(t188256, ({ const Value t188257 = K2_79877; ({ const Value t188258[] = {({ Value t188259 = get(i_79878, NM(492), SITE(119114)); add(t188259, Value((num(e_79883) * 7.0))); })}; invoke(t188257, NM(631), SITE(119115), t188258, uint32_t(1)); }); })); copyInto(t188256, o_79882); Value{t188256}; })}; invoke(t188254, NM(505), SITE(119116), t188255, uint32_t(3)); }); });
return undefined;
}
// volcano 93871
Value w13165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80246 = c[0]; Value i_80247 = c[1]; Value T6_80248 = c[2]; 
Value P15_80249 = ({ const Value t189173[] = {K2_80246, T6_80248}; call(G.kit3_2978, undefined, t189173, uint32_t(2)); }); Value d_80250 = get(get(K2_80246, NM(207), SITE(119635)), NM(65), SITE(119636)); double u_80251 = Jmod((num(get(K2_80246, NM(502), SITE(119637))) / 46.0), 1.0); double fire4_80252 = ({ double t189177 = ({ Value t189176 = ({ const Value t189174[] = {Value(u_80251), Value(0.04), Value(0.12)}; call(G.ease_267, undefined, t189174, uint32_t(3)); }); (num(t189176) * (1.0 - num(({ const Value t189175[] = {Value(u_80251), Value(0.42), Value(0.52)}; call(G.ease_267, undefined, t189175, uint32_t(3)); })))); }); (t189177 * (0.35 + (0.65 * num(d_80250)))); });
(void)({ const Value t189178 = P15_80249; ({ const Value t189179[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t189178, NM(562), SITE(119638), t189179, uint32_t(2)); }); });
(void)({ const Value t189180 = P15_80249; ({ const Value t189181[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t189180, NM(215), SITE(119639), t189181, uint32_t(2)); }); });
for (Walk t189182(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t189182.next();) { const Value t189183 = listOf(t189182.now()); Value a2_80253 = element(t189183, 0.0); Value b_80254 = element(t189183, 1.0);
(void)({ const Value t189184 = P15_80249; ({ const Value t189185[] = {listed({listed({listed({a2_80253, b_80254}), listed({Value((num(a2_80253) - 0.6)), Value((num(b_80254) * 0.5))}), listed({Value((num(a2_80253) - 1.6)), Value(0.6)})})}), ({ const Value t189186 = K2_80246; ({ const Value t189187[] = {({ const Value t189188 = K2_80246; ({ const Value t189189[] = {({ const Value t189190 = K2_80246; ({ const Value t189191[] = {get(get(K2_80246, NM(207), SITE(119640)), NM(104), SITE(119641)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_80246, NM(207), SITE(119642)), NM(576), SITE(119643))))))}; invoke(t189190, NM(556), SITE(119644), t189191, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_80252)}; invoke(t189188, NM(556), SITE(119645), t189189, uint32_t(3)); }); }), Value(0.8)}; invoke(t189186, NM(555), SITE(119646), t189187, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_80249, NM(302), SITE(119647))))))}; invoke(t189184, NM(210), SITE(119648), t189185, uint32_t(3)); }); });
}
if ((fire4_80252 > 0.02)) {
{
{ double e_80255 = 0.0;
for (; (e_80255 < 9.0); (e_80255 = (e_80255 + 1.0))) {
{
Value v_80256 = ({ Value t189193 = get(K2_80246, NM(502), SITE(119649)); f417(t189193, 0.7, e_80255, Value(9.0), undefined); });
(void)({ Value t189203 = get(K2_80246, NM(186), SITE(119650)); Value t189204 = ({ const Value t189194 = P15_80249; ({ const Value t189195[] = {Value(({ double t189197 = ((num(({ const Value t189196[] = {Value(e_80255), Value(3.0)}; call(G.hash_268, undefined, t189196, uint32_t(2)); })) - 0.5) * 5.0); (t189197 * num(add(Value(1.0), v_80256))); }))}; invoke(t189194, NM(477), SITE(119651), t189195, uint32_t(1)); }); }); Value t189205 = ({ const Value t189198 = P15_80249; ({ const Value t189199[] = {Value((13.6 + (num(v_80256) * 11.0)))}; invoke(t189198, NM(560), SITE(119652), t189199, uint32_t(1)); }); }); double t189206 = ({ double t189200 = (1.5 + (2.0 * num(v_80256))); (t189200 * num(get(P15_80249, NM(302), SITE(119653)))); }); Value t189207 = ({ const Value t189201 = K2_80246; ({ const Value t189202[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_80256}; invoke(t189201, NM(556), SITE(119654), t189202, uint32_t(3)); }); }); double t189208 = ((0.5 * fire4_80252) * (1.0 - num(v_80256))); f425(t189203, t189204, t189205, t189206, t189207, Value(t189208), Value(e_80255)); });
}
} }
(void)({ const Value t189209 = P15_80249; ({ const Value t189210[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_80252))}; invoke(t189209, NM(572), SITE(119655), t189210, uint32_t(5)); }); });
}
}
for (Walk t189211(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t189211.next();) { Value a2_80257 = t189211.now();
(void)({ const Value t189212[] = {P15_80249, a2_80257, Value((-0.5)), Value((9.0 + double(i32(num(a2_80257)) & i32(3.0)))), Value(double(i32(num(a2_80257)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189212, uint32_t(5)); });
}
(void)({ const Value t189213 = P15_80249; ({ const Value t189214[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t189213, NM(476), SITE(119656), t189214, uint32_t(5)); }); });
(void)({ const Value t189215[] = {K2_80246, i_80247, Value((num(get(i_80247, NM(493), SITE(119657))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-10.0)), made(SHAPE(1579), {Value(1.0), TX(1413)})}), listed({Value(9.0), made(SHAPE(272), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1949), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2984, undefined, t189215, uint32_t(4)); });
return undefined;
}
// function 94937
Value w13273(const Call& c) { (void)c;     Value v_80909 = c[0]; 
return Value((num(v_80909) * 0.5));
}
// golfcart 95429
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81216 = c[0]; Value q2_81217 = c[1]; Value T6_81218 = c[2]; 
Value g_81219 = ({ const Value t191775[] = {K2_81216, Value(60.0), Value(4.2), Value((num(({ const Value t191776 = T6_81218; ({ const Value t191777[] = {Value(1.0)}; invoke(t191776, NM(61), SITE(121272), t191777, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191775, uint32_t(4)); }); const Value t191781 = listOf(({ const Value t191778 = T6_81218; ({ const Value t191779[] = {({ Value t191780 = get(q2_81217, NM(103), SITE(121273)); add(t191780, get(g_81219, NM(7), SITE(121274))); })}; invoke(t191778, NM(81), SITE(121275), t191779, uint32_t(1)); }); })); Value x_81220 = element(t191781, 0.0); Value y_81221 = element(t191781, 1.0); Value P15_81222 = ({ Value t191783 = ({ Obj* t191782 = object(3); copyInto(t191782, T6_81218); t191782->put(NM(7), x_81220); t191782->put(NM(8), y_81221); Value{t191782}; }); f477(K2_81216, t191783, made(SHAPE(272), {get(g_81219, NM(370), SITE(121276))})); });
(void)({ const Value t191784 = T6_81218; ({ const Value t191785[] = {x_81220, y_81221, Value(1.4)}; invoke(t191784, NM(239), SITE(121277), t191785, uint32_t(3)); }); });
(void)({ const Value t191786 = P15_81222; ({ const Value t191787[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t191786, NM(476), SITE(121278), t191787, uint32_t(5)); }); });
(void)({ const Value t191788[] = {K2_81216, get(q2_81217, NM(493), SITE(121279)), ({ const Value t191789 = P15_81222; ({ const Value t191790[] = {Value((-0.3))}; invoke(t191789, NM(477), SITE(121280), t191790, uint32_t(1)); }); }), ({ const Value t191791 = P15_81222; ({ const Value t191792[] = {Value(0.36)}; invoke(t191791, NM(560), SITE(121281), t191792, uint32_t(1)); }); }), get(q2_81217, NM(495), SITE(121282)), made(SHAPE(1582), {TX(2385), ({ const Value t191793 = get(g_81219, NM(370), SITE(121283)); truthy(t191793) ? t191793 : Value(1.0); }), Value(1.0), TX(2285)})}; call(G.manAt_3005, undefined, t191788, uint32_t(6)); });
(void)({ const Value t191794 = P15_81222; ({ const Value t191795[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81222, NM(190), SITE(121284)), Value(1.0)}; invoke(t191794, NM(210), SITE(121285), t191795, uint32_t(3)); }); });
(void)({ const Value t191796 = P15_81222; ({ const Value t191797[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t191796, NM(562), SITE(121286), t191797, uint32_t(2)); }); });
(void)({ const Value t191798 = P15_81222; ({ const Value t191799[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81222, NM(190), SITE(121287)), Value(1.0)}; invoke(t191798, NM(210), SITE(121288), t191799, uint32_t(3)); }); });
(void)({ const Value t191800 = P15_81222; ({ const Value t191801[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t191800, NM(476), SITE(121289), t191801, uint32_t(5)); }); });
for (Walk t191802(listed({Value((-0.8)), Value(0.85)})); t191802.next();) { Value a2_81223 = t191802.now();
(void)({ const Value t191803 = P15_81222; ({ const Value t191804[] = {a2_81223, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191803, NM(349), SITE(121290), t191804, uint32_t(4)); }); });
}
return undefined;
}
// muledeer 95545
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81273 = c[0]; Value q2_81274 = c[1]; Value T6_81275 = c[2]; 
(void)({ const Value t191953[] = {K2_81273, q2_81274, (less(({ const Value t191954 = T6_81275; ({ const Value t191955[] = {Value(2.0)}; invoke(t191954, NM(61), SITE(121370), t191955, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2032) : TX(2031)), Value((2.0 + double(i32((num(({ const Value t191956 = T6_81275; ({ const Value t191957[] = {Value(1.0)}; invoke(t191956, NM(61), SITE(121371), t191957, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1992), {TX(2031), listed({TX(12885), TX(12916)}), Value(0.86)})}; call(G.flock_3014, undefined, t191953, uint32_t(6)); });
return undefined;
}
// horses 96000
Value w13395(const Call& c) { (void)c;     Value K2_81577 = c[0]; Value q2_81578 = c[1]; 
(void)({ const Value t192682 = K2_81577; ({ const Value t192683[] = {q2_81578, TX(1431), made(SHAPE(1544), {Value(5.0), Value(18.0)})}; invoke(t192682, NM(1570), SITE(121817), t192683, uint32_t(3)); }); });
return undefined;
}
// grow3 97629
Value f13526(double x_82376, double y_82377, double a2_82378, double r4_82379, double deep4_82380, Value W9_82373, Value L5_82372, Value s2_82370) { Globals& G = *now_; 
double X_82381 = (x_82376 + (std::sin(a2_82378) * r4_82379)); double Y_82382 = (y_82377 + (std::cos(a2_82378) * r4_82379));
(void)({ const Value t194406 = W9_82373; ({ const Value t194407[] = {({ const Value t194408[] = {Value(x_82376), Value(y_82377), Value(X_82381), Value(Y_82382), Value((0.012 + (0.009 * deep4_82380))), Value((0.009 + (0.007 * deep4_82380)))}; call(G.stick2_3055, undefined, t194408, uint32_t(6)); })}; invoke(t194406, NM(2), SITE(122777), t194407, uint32_t(1)); }); });
if (truthy(deep4_82380)) {
for (Walk t194409(listed({Value((-1.0)), Value(1.0)})); t194409.next();) { Value d_82383 = t194409.now();
(void)f13526(X_82381, Y_82382, ((a2_82378 * 0.8) + (num(d_82383) * (0.34 + (0.12 * num(f13525(lengthOf(W9_82373, SITE(122778)), s2_82370)))))), (r4_82379 * 0.74), (deep4_82380 - 1.0), W9_82373, L5_82372, s2_82370);
}
} else {
{ double e_82384 = 0.0;
for (; (e_82384 < 7.0); (e_82384 = (e_82384 + 1.0))) {
{
double q2_82385 = ((-1.6) + ((3.2 * e_82384) / 6.0));
(void)({ const Value t194411 = L5_82372; ({ const Value t194412[] = {listed({listed({Value((X_82381 - 0.012)), Value(Y_82382)}), listed({Value((X_82381 + (std::sin(q2_82385) * 0.1))), Value((Y_82382 + (std::cos(q2_82385) * 0.09)))}), listed({Value((X_82381 + 0.012)), Value(Y_82382)})})}; invoke(t194411, NM(2), SITE(122779), t194412, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// X 98682
double f13692(double e_83095, double n3_83087, Value T6_83086) { 
return (((e_83095 - ((n3_83087 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196101 = T6_83086; ({ const Value t196102[] = {Value((20.0 + e_83095))}; invoke(t196101, NM(61), SITE(123804), t196102, uint32_t(1)); }); }))));
}
// function 98702
Value w13694(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83084 = c.fn->held_()[0]; const Value i_83085 = c.fn->held_()[1]; const Value T6_83086 = c.fn->held_()[2]; const double n3_83087 = num(c.fn->held_()[3]);   
Value F6_83103 = ({ const Value t196112[] = {K2_83084, i_83085, T6_83086, Value((f13692(1.0, n3_83087, T6_83086) + 3.6))}; call(G.at9_3117, undefined, t196112, uint32_t(4)); });
(void)f2979(K2_83084, F6_83103, 0.0, 0.9);
(void)({ const Value t196113 = K2_83084; ({ const Value t196114[] = {add(({ Value t196115 = get(i_83085, NM(103), SITE(123810)); add(t196115, Value(f13692(1.0, n3_83087, T6_83086))); }), Value(5.0)), Value((num(get(i_83085, NM(493), SITE(123811))) - 1.0)), ({ Obj* t196116 = object(4); copyInto(t196116, ({ const Value t196117 = K2_83084; ({ const Value t196118[] = {Value(Jmod(num(get(i_83085, NM(492), SITE(123812))), 83.0))}; invoke(t196117, NM(631), SITE(123813), t196118, uint32_t(1)); }); })); t196116->put(NM(361), TX(1320)); t196116->put(NM(801), TX(2171)); t196116->put(NM(370), Value((-1.0))); Value{t196116}; })}; invoke(t196113, NM(505), SITE(123814), t196114, uint32_t(3)); }); });
(void)({ const Value t196119 = K2_83084; ({ const Value t196120[] = {add(({ Value t196121 = get(i_83085, NM(103), SITE(123815)); add(t196121, Value(f13692(1.0, n3_83087, T6_83086))); }), Value(2.2)), Value((num(get(i_83085, NM(493), SITE(123816))) - 1.0)), ({ Obj* t196122 = object(3); copyInto(t196122, ({ const Value t196123 = K2_83084; ({ const Value t196124[] = {Value(Jmod(num(get(i_83085, NM(492), SITE(123817))), 79.0))}; invoke(t196123, NM(631), SITE(123818), t196124, uint32_t(1)); }); })); t196122->put(NM(361), TX(1320)); t196122->put(NM(801), TX(2171)); Value{t196122}; })}; invoke(t196119, NM(505), SITE(123819), t196120, uint32_t(3)); }); });
(void)({ const Value t196125[] = {K2_83084, F6_83103, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_3093, undefined, t196125, uint32_t(6)); });
return undefined;
}
// function 99846
Value w13787(const Call& c) { (void)c;   const Value K2_83594 = c.fn->held_()[0]; const Value i_83595 = c.fn->held_()[1];  Value o_83620 = c[0]; Value z_83621 = c[1]; Value H7_83622 = c[2]; 
return ({ const Value t197849 = K2_83594; ({ const Value t197850[] = {o_83620, z_83621, (less(z_83621, Value(52.0), 0) ? H7_83622 : Value(function(w13788, "", 0, {K2_83594, i_83595}, 2)))}; invoke(t197849, NM(1596), SITE(125010), t197850, uint32_t(3)); }); });
}
// function 99862
Value w13792(const Call& c) { (void)c;   const Value X_83632 = c.fn->held_()[0]; const Value z_83633 = c.fn->held_()[1]; const Value o_83634 = c.fn->held_()[2];  Value K3_83635 = c[0]; 
return f13790(K3_83635, X_83632, z_83633, Value(function(w13793, "", 0, {K3_83635, X_83632, z_83633, o_83634}, 2)));
}
// goats 100140
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83743 = c[0]; 
const Value t198161 = S44_83743; needObject(t198161); Value P15_83744 = get(t198161, NM(876), SITE(125180)); Value mat5_83745 = get(t198161, NM(559), SITE(125181)); Value K2_83746 = get(t198161, NM(1195), SITE(125182));
if (less(({ const Value t198162 = S44_83743; ({ const Value t198163[] = {Value(1.0)}; invoke(t198162, NM(61), SITE(125183), t198163, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198164 = (num(get(S44_83743, NM(477), SITE(125184))) - 0.4); Value t198165 = add(get(S44_83743, NM(493), SITE(125185)), Value(1.6)); f2980(K2_83746, TX(2228), Value(t198164), t198165, Value(4.6), Value(double(i32(num(get(S44_83743, NM(495), SITE(125186)))) & i32(15.0))), mat5_83745, undefined, undefined); });
} else {
(void)({ const Value t198166[] = {S44_83743, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7674, undefined, t198166, uint32_t(5)); });
}
(void)({ const Value t198167 = S44_83743; ({ const Value t198168[] = {Value(function(w13830, "", 0, {K2_83746, S44_83743, P15_83744, mat5_83745}, 2))}; invoke(t198167, NM(233), SITE(125187), t198168, uint32_t(1)); }); });
(void)({ const Value t198169[] = {S44_83743, listed({Value((-2.8))})}; call(G.buyers_3153, undefined, t198169, uint32_t(2)); });
return undefined;
}
// rice 100630
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value d_83969 = c[0]; Value t198840 = c[1]; if (t198840.undef()) t198840 = Value(0.0); Value shift_83970 = t198840; Value t198841 = c[2]; if (t198841.undef()) t198841 = Value(0.0); Value high4_83971 = t198841; 
Value a2_83972 = ({ Value t198842 = G.RICE2_3179; element(t198842, element(f3073(Value(((num(d_83969) - 9.0) - num(shift_83970))), high4_83971), 0.0)); }); Value b_83973 = ({ Value t198843 = G.RICE2_3179; element(t198843, element(f3073(Value((num(add(d_83969, Value(9.0))) - num(shift_83970))), high4_83971), 0.0)); }); Value m3_83974 = ({ const Value t198844 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t198845[] = {Value(function(w13893, "", 1, {a2_83972, b_83973}, 2))}; invoke(t198844, NM(16), SITE(125601), t198845, uint32_t(1)); }); });
return listed({({ const Value t198846[] = {element(m3_83974, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_265, undefined, t198846, uint32_t(3)); }), ({ const Value t198847[] = {element(m3_83974, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_265, undefined, t198847, uint32_t(3)); }), ({ const Value t198848[] = {element(m3_83974, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_265, undefined, t198848, uint32_t(3)); })});
}
// frond 100668
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value x_84018 = c[0]; Value y_84019 = c[1]; Value a2_84020 = c[2]; Value len3_84021 = c[3]; Value drop4_84022 = c[4]; Value w_84023 = c[5]; Value t198886 = c[6]; if (t198886.undef()) t198886 = Value(4.0); Value cut3_84024 = t198886; 
Value up6_84025 = Value(array()); Value lo_84026 = Value(array()); double n3_84027 = (truthy(G.FINE2_3185) ? 7.0 : 3.0);
{ double i_84028 = 0.0;
for (; (i_84028 <= n3_84027); (i_84028 = (i_84028 + 1.0))) {
{
double u_84029 = (i_84028 / n3_84027); Value px3_84030 = add(x_84018, Value(((std::cos(num(a2_84020)) * num(len3_84021)) * u_84029))); double py2_84031 = ({ Value t198888 = add(y_84019, Value(((std::sin(num(a2_84020)) * num(len3_84021)) * u_84029))); (num(t198888) - ((num(drop4_84022) * u_84029) * u_84029)); }); double k_84032 = (num(w_84023) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_84029 * 0.95))))));
(void)({ const Value t198889 = up6_84025; ({ const Value t198890[] = {listed({px3_84030, Value((py2_84031 + (k_84032 * 0.35)))})}; invoke(t198889, NM(2), SITE(125613), t198890, uint32_t(1)); }); });
(void)({ const Value t198891 = lo_84026; ({ const Value t198892[] = {listed({px3_84030, Value((py2_84031 - (k_84032 * (truthy(({ const Value t198893 = cut3_84024; !truthy(t198893) ? t198893 : Value(Jmod(i_84028, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t198891, NM(2), SITE(125614), t198892, uint32_t(1)); }); });
}
} }
return ({ Arr* t198894 = array(2); spread(t198894, up6_84025); spread(t198894, ({ const Value t198895 = lo_84026; invoke(t198895, NM(59), SITE(125615), nullptr, uint32_t(0)); })); Value{t198894}; });
}
// fallen 102728
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85146 = c[0]; Value q2_85147 = c[1]; Value T6_85148 = c[2]; 
Value P15_85149 = ({ const Value t201902[] = {K2_85146, get(T6_85148, NM(7), SITE(127498)), get(T6_85148, NM(8), SITE(127499)), get(T6_85148, NM(302), SITE(127500)), get(T6_85148, NM(190), SITE(127501))}; call(G.pen5_3174, undefined, t201902, uint32_t(5)); }); Value f3_85150 = get(T6_85148, NM(204), SITE(127502));
(void)({ const Value t201903 = T6_85148; ({ const Value t201904[] = {get(T6_85148, NM(7), SITE(127503)), get(T6_85148, NM(8), SITE(127504)), Value(3.0)}; invoke(t201903, NM(239), SITE(127505), t201904, uint32_t(3)); }); });
(void)({ const double t201905 = 0.9; set(get(K2_85146, NM(186), SITE(127506)), NM(290), Value(t201905), SITE(127507)); t201905; });
(void)({ const Value t201906 = P15_85149; ({ const Value t201907[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t201908[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85150, undefined, t201908, uint32_t(1)); })}; invoke(t201906, NM(747), SITE(127508), t201907, uint32_t(2)); }); });
(void)({ const Value t201909 = P15_85149; ({ const Value t201910[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t201911[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_85150, undefined, t201911, uint32_t(1)); }), Value(true)}; invoke(t201909, NM(349), SITE(127509), t201910, uint32_t(5)); }); });
(void)({ const Value t201912 = P15_85149; ({ const Value t201913[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t201912, NM(349), SITE(127510), t201913, uint32_t(5)); }); });
(void)({ const Value t201914 = P15_85149; ({ const Value t201915[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t201916[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85150, undefined, t201916, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_85148, NM(302), SITE(127511))))))}; invoke(t201914, NM(210), SITE(127512), t201915, uint32_t(3)); }); });
(void)({ const Value t201917 = P15_85149; ({ const Value t201918[] = {({ const Value t201919[] = {get(q2_85147, NM(495), SITE(127513)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_3187, undefined, t201919, uint32_t(7)); }), ({ const Value t201920[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_85150, undefined, t201920, uint32_t(1)); })}; invoke(t201917, NM(562), SITE(127514), t201918, uint32_t(2)); }); });
(void)({ const Value t201921 = P15_85149; ({ const Value t201922[] = {({ const Value t201923[] = {add(get(q2_85147, NM(495), SITE(127515)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_3187, undefined, t201923, uint32_t(7)); }), ({ const Value t201924[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_85150, undefined, t201924, uint32_t(1)); })}; invoke(t201921, NM(562), SITE(127516), t201922, uint32_t(2)); }); });
for (Walk t201925(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t201925.next();) { Value a2_85151 = t201925.now();
{
(void)({ const Value t201926 = P15_85149; ({ const Value t201927[] = {listed({listed({listed({a2_85151, Value(0.4)}), listed({add(a2_85151, Value(0.1)), Value(0.7)})})}), ({ const Value t201928[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85150, undefined, t201928, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85148, NM(302), SITE(127517))))))}; invoke(t201926, NM(210), SITE(127518), t201927, uint32_t(3)); }); });
(void)({ const Value t201929 = P15_85149; ({ const Value t201930[] = {listed({listed({listed({add(a2_85151, Value(0.07)), Value(0.68)}), listed({add(a2_85151, Value(0.11)), Value(0.72)})})}), ({ const Value t201931[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_85150, undefined, t201931, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85148, NM(302), SITE(127519))))))}; invoke(t201929, NM(210), SITE(127520), t201930, uint32_t(3)); }); });
}
}
return undefined;
}
// H7 104173
Value f14117(Value X_85605, Value K2_85598, Value i_85599) { 
return ({ const Value t203246 = get(K2_85598, NM(104), SITE(128344)); ({ const Value t203247[] = {X_85605, get(i_85599, NM(493), SITE(128345))}; invoke(t203246, NM(81), SITE(128346), t203247, uint32_t(2)); }); });
}
Value w14117(const Call& c) { (void)c; const Value K2_85598 = c.fn->held_()[0]; const Value i_85599 = c.fn->held_()[1]; return Value(f14117(c[0], K2_85598, i_85599)); }
// fumaroles 104213
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85628 = c[0]; Value i_85629 = c[1]; Value T6_85630 = c[2]; 
Value P15_85631 = ({ const Value t203316[] = {K2_85628, T6_85630, Value(1.0), Value(2.0)}; call(G.P0_3254, undefined, t203316, uint32_t(4)); }); const Value t203317 = T6_85630; needObject(t203317); Value r4_85632 = get(t203317, NM(61), SITE(128384)); const Value t203318 = K2_85628; needObject(t203318); Value c2_85633 = get(t203318, NM(186), SITE(128385)); Value L5_85634 = get(t203318, NM(207), SITE(128386)); Value time_85635 = get(t203318, NM(502), SITE(128387));
(void)({ const Value t203319 = P15_85631; ({ const Value t203320[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t203321 = T6_85630; ({ const Value t203322[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t203321, NM(559), SITE(128388), t203322, uint32_t(1)); }); })}; invoke(t203319, NM(562), SITE(128389), t203320, uint32_t(2)); }); });
{ double e_85636 = 0.0;
for (; (e_85636 < 7.0); (e_85636 = (e_85636 + 1.0))) {
(void)({ const Value t203324 = P15_85631; ({ const Value t203325[] = {({ const Value t203326[] = {({ Value t203327 = get(i_85629, NM(492), SITE(128390)); add(t203327, Value(e_85636)); }), Value(({ double t203329 = ((-21.0) + (e_85636 * 7.0)); (t203329 + (2.0 * num(({ const Value t203328[] = {Value(e_85636)}; call(r4_85632, undefined, t203328, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t203330[] = {Value((10.0 + e_85636))}; call(r4_85632, undefined, t203330, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t203326, uint32_t(7)); }), ({ const Value t203331 = T6_85630; ({ const Value t203332[] = {(truthy(double(i32(e_85636) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t203331, NM(559), SITE(128391), t203332, uint32_t(1)); }); }), Value(false)}; invoke(t203324, NM(562), SITE(128392), t203325, uint32_t(3)); }); });
} }
{ double e_85637 = 0.0;
for (; (e_85637 < 14.0); (e_85637 = (e_85637 + 1.0))) {
{
double a2_85638 = ({ double t203335 = ((-30.0) + (e_85637 * 4.6)); (t203335 + (2.0 * num(({ const Value t203334[] = {Value((20.0 + e_85637))}; call(r4_85632, undefined, t203334, uint32_t(1)); })))); }); double s2_85639 = (0.7 + (1.5 * num(({ const Value t203336[] = {Value((40.0 + e_85637))}; call(r4_85632, undefined, t203336, uint32_t(1)); }))));
(void)({ const Value t203337 = P15_85631; ({ const Value t203338[] = {listed({listed({Value((a2_85638 - (s2_85639 * 1.3))), Value((-0.2))}), listed({Value((a2_85638 - (s2_85639 * 0.9))), Value((s2_85639 * 0.5))}), listed({Value((a2_85638 - (s2_85639 * 0.3))), Value((s2_85639 * (0.7 + (0.5 * num(({ const Value t203339[] = {Value((60.0 + e_85637))}; call(r4_85632, undefined, t203339, uint32_t(1)); }))))))}), listed({Value((a2_85638 + (s2_85639 * 0.4))), Value((s2_85639 * 0.8))}), listed({Value((a2_85638 + (s2_85639 * 0.9))), Value((s2_85639 * 0.3))}), listed({Value((a2_85638 + (s2_85639 * 1.4))), Value((-0.2))})}), ({ const Value t203340 = T6_85630; ({ const Value t203341[] = {(truthy(double(i32(e_85637) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t203340, NM(559), SITE(128393), t203341, uint32_t(1)); }); }), Value(false)}; invoke(t203337, NM(562), SITE(128394), t203338, uint32_t(3)); }); });
}
} }
{ double j_85640 = 0.0;
for (; (j_85640 < 4.0); (j_85640 = (j_85640 + 1.0))) {
{ double e_85641 = 0.0;
for (; (e_85641 < 7.0); (e_85641 = (e_85641 + 1.0))) {
{
Value u_85642 = ({ double t203344 = e_85641; f417(time_85635, 0.1, t203344, Value(7.0), Value((j_85640 * 0.13))); });
(void)({ Value t203357 = ({ const Value t203345 = P15_85631; ({ const Value t203346[] = {Value(({ double t203349 = ({ double t203347 = ((-20.0) + (j_85640 * 13.0)); (t203347 + ((9.0 * num(u_85642)) * num(u_85642))); }); (t203349 + (std::sin(({ double t203348 = (num(u_85642) * 6.0); (t203348 + j_85640); })) * 0.8)); }))}; invoke(t203345, NM(477), SITE(128395), t203346, uint32_t(1)); }); }); Value t203358 = ({ const Value t203350 = P15_85631; ({ const Value t203351[] = {Value((3.0 + (14.0 * num(u_85642))))}; invoke(t203350, NM(560), SITE(128396), t203351, uint32_t(1)); }); }); double t203359 = ({ double t203352 = (1.0 + (4.4 * num(u_85642))); (t203352 * num(get(T6_85630, NM(302), SITE(128397)))); }); Value t203360 = ({ const Value t203353 = K2_85628; ({ const Value t203354[] = {get(L5_85634, NM(579), SITE(128398)), G.WHITE15_3250, Value((0.3 + (0.4 * num(get(L5_85634, NM(576), SITE(128399))))))}; invoke(t203353, NM(556), SITE(128400), t203354, uint32_t(3)); }); }); double t203361 = ({ double t203356 = (0.55 * (1.0 - num(u_85642))); (t203356 * num(({ const Value t203355[] = {u_85642, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t203355, uint32_t(3)); }))); }); f425(c2_85633, t203357, t203358, t203359, t203360, Value(t203361), Value(e_85641)); });
}
} }
} }
return undefined;
}
// greattemple 104333
Value w14132(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85729 = c[0]; Value i_85730 = c[1]; Value T6_85731 = c[2]; 
const Value t203633 = T6_85731; needObject(t203633); Value r4_85732 = get(t203633, NM(61), SITE(128552)); Value P15_85733 = ({ const Value t203634[] = {K2_85729, T6_85731}; call(G.P0_3254, undefined, t203634, uint32_t(2)); }); const Value t203635 = K2_85729; needObject(t203635); Value L5_85734 = get(t203635, NM(207), SITE(128553)); Value w_85735 = ({ const Value t203636 = T6_85731; ({ const Value t203637[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t203636, NM(559), SITE(128554), t203637, uint32_t(1)); }); }); Value g_85736 = ({ const Value t203638 = T6_85731; ({ const Value t203639[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203638, NM(559), SITE(128555), t203639, uint32_t(1)); }); }); Value dk_85737 = ({ const Value t203640[] = {K2_85729, Value(0.5)}; call(G.shade7_3255, undefined, t203640, uint32_t(2)); }); double H7_85738 = (44.0 + (10.0 * num(({ const Value t203641[] = {Value(1.0)}; call(r4_85732, undefined, t203641, uint32_t(1)); })))); double u_85739 = (H7_85738 / 52.0);
(void)({ const Value t203642 = P15_85733; ({ const Value t203643[] = {Value(((-46.0) * u_85739)), Value(0.0), Value((92.0 * u_85739)), Value(3.0), ({ const Value t203644 = T6_85731; ({ const Value t203645[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t203644, NM(559), SITE(128556), t203645, uint32_t(1)); }); })}; invoke(t203642, NM(476), SITE(128557), t203643, uint32_t(5)); }); });
{ double e_85741 = 0.0;
for (; (e_85741 < 12.0); (e_85741 = (e_85741 + 1.0))) {
(void)({ const Value t203647 = P15_85733; ({ const Value t203648[] = {Value((((-45.0) + (e_85741 * 8.2)) * u_85739)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t203649 = T6_85731; ({ const Value t203650[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t203649, NM(559), SITE(128558), t203650, uint32_t(1)); }); }), Value(false)}; invoke(t203647, NM(476), SITE(128559), t203648, uint32_t(6)); }); });
} }
Value st6_85740 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t203651(st6_85740); t203651.next();) { const Value t203652 = listOf(t203651.now()); Value a2_85742 = element(t203652, 0.0); Value y_85743 = element(t203652, 1.0); Value h4_85744 = element(t203652, 2.0);
{
(void)({ const Value t203653 = P15_85733; ({ const Value t203654[] = {Value(((-num(a2_85742)) * u_85739)), Value((num(y_85743) * u_85739)), Value(((2.0 * num(a2_85742)) * u_85739)), Value((num(h4_85744) * u_85739)), w_85735}; invoke(t203653, NM(476), SITE(128560), t203654, uint32_t(5)); }); });
(void)({ const Value t203655 = P15_85733; ({ const Value t203656[] = {listed({listed({listed({Value(((-num(a2_85742)) * u_85739)), Value((num(add(y_85743, h4_85744)) * u_85739))}), listed({Value((num(a2_85742) * u_85739)), Value((num(add(y_85743, h4_85744)) * u_85739))})})}), g_85736, Value(Jmax(1.0, (0.3 * num(get(T6_85731, NM(302), SITE(128561))))))}; invoke(t203655, NM(210), SITE(128562), t203656, uint32_t(3)); }); });
for (Walk t203657(listed({Value((-1.0)), Value(1.0)})); t203657.next();) { Value d_85745 = t203657.now();
(void)({ const Value t203658 = P15_85733; ({ const Value t203659[] = {listed({listed({Value(((num(d_85745) * num(a2_85742)) * u_85739)), Value((num(add(y_85743, h4_85744)) * u_85739))}), listed({Value(((num(d_85745) * (num(a2_85742) - 1.1)) * u_85739)), Value((num(add(add(y_85743, h4_85744), Value(3.4))) * u_85739))}), listed({Value(((num(d_85745) * (num(a2_85742) - 2.2)) * u_85739)), Value((num(add(y_85743, h4_85744)) * u_85739))})}), w_85735}; invoke(t203658, NM(562), SITE(128563), t203659, uint32_t(2)); }); });
}
}
}
for (Walk t203660(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t203660.next();) { Value a2_85746 = t203660.now();
{
(void)({ const Value t203661 = P15_85733; ({ const Value t203662[] = {listed({listed({Value(((num(a2_85746) - 5.0) * u_85739)), Value(0.0)}), listed({Value(((num(a2_85746) - 5.0) * u_85739)), Value((8.0 * u_85739))}), listed({Value((num(a2_85746) * u_85739)), Value(((truthy(a2_85746) ? 13.0 : 16.0) * u_85739))}), listed({Value((num(add(a2_85746, Value(5.0))) * u_85739)), Value((8.0 * u_85739))}), listed({Value((num(add(a2_85746, Value(5.0))) * u_85739)), Value(0.0)})}), w_85735}; invoke(t203661, NM(562), SITE(128564), t203662, uint32_t(2)); }); });
(void)({ const Value t203663 = P15_85733; ({ const Value t203664[] = {listed({listed({Value(((num(a2_85746) - 1.8) * u_85739)), Value(0.0)}), listed({Value(((num(a2_85746) - 1.8) * u_85739)), Value((4.4 * u_85739))}), listed({Value(((num(a2_85746) - 1.6) * u_85739)), Value((6.6 * u_85739)), Value((num(a2_85746) * u_85739)), Value((6.8 * u_85739))}), listed({Value((num(add(a2_85746, Value(1.6))) * u_85739)), Value((6.6 * u_85739)), Value((num(add(a2_85746, Value(1.8))) * u_85739)), Value((4.4 * u_85739))}), listed({Value((num(add(a2_85746, Value(1.8))) * u_85739)), Value(0.0)})}), dk_85737}; invoke(t203663, NM(747), SITE(128565), t203664, uint32_t(2)); }); });
}
}
(void)({ const Value t203665 = P15_85733; ({ const Value t203666[] = {listed({listed({Value(((-9.0) * u_85739)), Value((25.6 * u_85739))}), listed({Value(((-9.0) * u_85739)), Value((36.0 * u_85739)), Value(((-3.0) * u_85739)), Value((42.0 * u_85739))}), listed({Value(((-0.7) * u_85739)), Value((47.0 * u_85739))}), listed({Value(0.0), Value(H7_85738)}), listed({Value((0.7 * u_85739)), Value((47.0 * u_85739))}), listed({Value((3.0 * u_85739)), Value((42.0 * u_85739))}), listed({Value((9.0 * u_85739)), Value((36.0 * u_85739)), Value((9.0 * u_85739)), Value((25.6 * u_85739))})}), g_85736}; invoke(t203665, NM(747), SITE(128566), t203666, uint32_t(2)); }); });
(void)({ const Value t203667 = P15_85733; ({ const Value t203668[] = {({ const Value t203669 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t203670[] = {Value(function(w14133, "", 1, {Value(u_85739)}, 2))}; invoke(t203669, NM(16), SITE(128567), t203670, uint32_t(1)); }); }), ({ const Value t203671[] = {K2_85729, Value(0.22)}; call(G.shade7_3255, undefined, t203671, uint32_t(2)); }), Value(0.8)}; invoke(t203667, NM(210), SITE(128568), t203668, uint32_t(3)); }); });
if (less(get(L5_85734, NM(65), SITE(128569)), Value(0.01), 1)) {
{
(void)({ const Value t203672[] = {K2_85729, ({ const Value t203673 = P15_85733; ({ const Value t203674[] = {Value(0.0)}; invoke(t203673, NM(477), SITE(128570), t203674, uint32_t(1)); }); }), ({ const Value t203675 = P15_85733; ({ const Value t203676[] = {Value((24.0 * u_85739))}; invoke(t203675, NM(560), SITE(128571), t203676, uint32_t(1)); }); }), Value(((46.0 * u_85739) * num(get(T6_85731, NM(302), SITE(128572))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_85734, NM(65), SITE(128573)))))}; call(G.glow3_3175, undefined, t203672, uint32_t(6)); });
(void)({ Value t203680 = get(K2_85729, NM(186), SITE(128576)); ({ const Value t203679 = ({ const Value t203677 = K2_85729; ({ const Value t203678[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_85734, NM(65), SITE(128574)))))}; invoke(t203677, NM(555), SITE(128575), t203678, uint32_t(2)); }); }); set(t203680, NM(27), t203679, SITE(128577)); t203679; }); });
(void)({ const Value t203681 = get(K2_85729, NM(186), SITE(128578)); ({ const Value t203682[] = {({ const Value t203683 = P15_85733; ({ const Value t203684[] = {Value(((-30.0) * u_85739))}; invoke(t203683, NM(477), SITE(128579), t203684, uint32_t(1)); }); }), ({ const Value t203685 = P15_85733; ({ const Value t203686[] = {Value((12.0 * u_85739))}; invoke(t203685, NM(560), SITE(128580), t203686, uint32_t(1)); }); }), Value(((60.0 * u_85739) * num(get(T6_85731, NM(302), SITE(128581))))), Value(((12.0 * u_85739) * num(get(T6_85731, NM(302), SITE(128582)))))}; invoke(t203681, NM(46), SITE(128583), t203682, uint32_t(4)); }); });
}
}
if (less(get(L5_85734, NM(575), SITE(128584)), Value(0.2), 1)) {
{
double d_85749 = (num(({ const Value t203687[] = {K2_85729}; call(G.sunSide_1153, undefined, t203687, uint32_t(1)); })) * u_85739);
(void)({ const Value t203688 = P15_85733; ({ const Value t203689[] = {listed({listed({Value((7.6 * d_85749)), Value((27.0 * u_85739))}), listed({Value((7.4 * d_85749)), Value((35.0 * u_85739)), Value((2.6 * d_85749)), Value((41.0 * u_85739))}), listed({Value((4.4 * d_85749)), Value((34.0 * u_85739)), Value((4.4 * d_85749)), Value((27.0 * u_85739))})}), ({ const Value t203690 = K2_85729; ({ const Value t203691[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_85734, NM(575), SITE(128585)))))}; invoke(t203690, NM(555), SITE(128586), t203691, uint32_t(2)); }); }), Value(false)}; invoke(t203688, NM(747), SITE(128587), t203689, uint32_t(3)); }); });
}
}
return undefined;
}
// seafort 106085
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86750 = c[0]; Value i_86751 = c[1]; Value T6_86752 = c[2]; 
Value P15_86753 = ({ const Value t206535[] = {K2_86750, i_86751, T6_86752}; call(G.PT2_3291, undefined, t206535, uint32_t(3)); }); Value st6_86754 = ({ const Value t206536 = T6_86752; ({ const Value t206537[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t206536, NM(559), SITE(130274), t206537, uint32_t(1)); }); }); Value dk_86755 = ({ const Value t206538 = T6_86752; ({ const Value t206539[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t206538, NM(559), SITE(130275), t206539, uint32_t(1)); }); });
(void)({ const Value t206540 = P15_86753; ({ const Value t206541[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_86754}; invoke(t206540, NM(476), SITE(130276), t206541, uint32_t(5)); }); });

(void)f14268((-26.0), Value(26.0), Value(9.0), st6_86754, P15_86753);
for (Walk t206542(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t206542.next();) { const Value t206543 = listOf(t206542.now()); Value a2_86762 = element(t206543, 0.0); Value w_86763 = element(t206543, 1.0); Value h4_86764 = element(t206543, 2.0);
{
(void)({ const Value t206544 = P15_86753; ({ const Value t206545[] = {listed({listed({Value(((num(a2_86762) - num(w_86763)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_86762) - num(w_86763))), h4_86764}), listed({add(a2_86762, w_86763), h4_86764}), listed({add(add(a2_86762, w_86763), Value(0.5)), Value((-1.4))})}), dk_86755}; invoke(t206544, NM(562), SITE(130277), t206545, uint32_t(2)); }); });
(void)({ double t206546 = (num(a2_86762) - num(w_86763)); f14268(t206546, add(a2_86762, w_86763), h4_86764, dk_86755, P15_86753); });
(void)({ const Value t206547 = P15_86753; ({ const Value t206548[] = {Value((num(a2_86762) - 0.3)), Value((num(h4_86764) * 0.6)), Value(0.6), Value(1.4), ({ const Value t206549[] = {K2_86750, Value(0.5)}; call(G.shade8_3292, undefined, t206549, uint32_t(2)); })}; invoke(t206547, NM(476), SITE(130278), t206548, uint32_t(5)); }); });
}
}
(void)({ const Value t206550 = P15_86753; ({ const Value t206551[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t206552 = T6_86752; ({ const Value t206553[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206552, NM(559), SITE(130279), t206553, uint32_t(1)); }); })}; invoke(t206550, NM(747), SITE(130280), t206551, uint32_t(2)); }); });
(void)({ const Value t206554 = P15_86753; ({ const Value t206555[] = {({ const Value t206556[] = {get(i_86751, NM(492), SITE(130281)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t206556, uint32_t(7)); }), ({ const Value t206557 = T6_86752; ({ const Value t206558[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t206557, NM(559), SITE(130282), t206558, uint32_t(1)); }); }), Value(false)}; invoke(t206554, NM(562), SITE(130283), t206555, uint32_t(3)); }); });
if (less(get(get(K2_86750, NM(207), SITE(130284)), NM(65), SITE(130285)), Value(0.01), 1)) {
(void)({ const Value t206559[] = {K2_86750, P15_86753, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3289, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206559, uint32_t(6)); });
}
for (Walk t206560(listed({Value((-17.0)), Value(12.0)})); t206560.next();) { Value a2_86765 = t206560.now();
(void)({ Value t206563 = add(get(i_86751, NM(103), SITE(130286)), a2_86765); double t206564 = (num(get(i_86751, NM(493), SITE(130287))) - 0.3); double t206565 = double(i32(num(a2_86765)) & i32(7.0)); Value t206566 = get(T6_86752, NM(559), SITE(130288)); Value t206567 = ({ 0.0; undefined; }); f2980(K2_86750, TX(2239), t206563, Value(t206564), Value(9.0), Value(t206565), t206566, t206567, ({ const Value t206561 = P15_86753; ({ const Value t206562[] = {Value(0.0)}; invoke(t206561, NM(560), SITE(130289), t206562, uint32_t(1)); }); })); });
}
return undefined;
}
// woolstore 106193
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86825 = c[0]; Value i_86826 = c[1]; Value T6_86827 = c[2]; 
Value P15_86828 = ({ const Value t206806[] = {K2_86825, T6_86827, ({ const Value t206807[] = {T6_86827}; call(G.flip2_3293, undefined, t206807, uint32_t(1)); })}; call(G.P02_3290, undefined, t206806, uint32_t(3)); }); const Value t206808 = T6_86827; needObject(t206808); Value r4_86829 = get(t206808, NM(61), SITE(130425));
(void)({ const Value t206809 = P15_86828; ({ const Value t206810[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t206811 = T6_86827; ({ const Value t206812[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t206811, NM(559), SITE(130426), t206812, uint32_t(1)); }); })}; invoke(t206809, NM(476), SITE(130427), t206810, uint32_t(5)); }); });
(void)({ const Value t206813 = P15_86828; ({ const Value t206814[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t206815 = T6_86827; ({ const Value t206816[] = {({ Value t206818 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t206818, double(i32((num(({ const Value t206817[] = {Value(1.0)}; call(r4_86829, undefined, t206817, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t206815, NM(559), SITE(130428), t206816, uint32_t(1)); }); })}; invoke(t206813, NM(562), SITE(130429), t206814, uint32_t(2)); }); });
(void)({ const Value t206819 = P15_86828; ({ const Value t206820[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t206821[] = {K2_86825, Value(0.5)}; call(G.shade8_3292, undefined, t206821, uint32_t(2)); })}; invoke(t206819, NM(476), SITE(130430), t206820, uint32_t(5)); }); });
(void)({ const Value t206822 = P15_86828; ({ const Value t206823[] = {TX(13198), Value(0.0), Value(4.4), Value(1.1), ({ const Value t206824 = K2_86825; ({ const Value t206825[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t206824, NM(555), SITE(130431), t206825, uint32_t(2)); }); })}; invoke(t206822, NM(39), SITE(130432), t206823, uint32_t(5)); }); });
(void)({ const Value t206826 = P15_86828; ({ const Value t206827[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t206828[] = {K2_86825, Value(0.3)}; call(G.pane7_3173, undefined, t206828, uint32_t(2)); })}; invoke(t206826, NM(476), SITE(130433), t206827, uint32_t(5)); }); });
(void)({ const Value t206829 = P15_86828; ({ const Value t206830[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t206831[] = {K2_86825, Value(0.6)}; call(G.pane7_3173, undefined, t206831, uint32_t(2)); })}; invoke(t206829, NM(476), SITE(130434), t206830, uint32_t(5)); }); });
{ double e_86830 = 0.0;
for (; (e_86830 < 7.0); (e_86830 = (e_86830 + 1.0))) {
(void)({ const Value t206833 = P15_86828; ({ const Value t206834[] = {listed({listed({Value(((-15.0) + (Jmod(e_86830, 4.0) * 1.4))), Value((double(i32(e_86830) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_86830, 4.0) * 1.4))), Value((1.0 + double(i32(e_86830) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_86830, 4.0) * 1.4))), Value((1.0 + double(i32(e_86830) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_86830, 4.0) * 1.4))), Value((1.0 + double(i32(e_86830) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_86830, 4.0) * 1.4))), Value((double(i32(e_86830) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t206835 = T6_86827; ({ const Value t206836[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t206835, NM(559), SITE(130435), t206836, uint32_t(1)); }); })}; invoke(t206833, NM(747), SITE(130436), t206834, uint32_t(2)); }); });
} }
(void)({ const Value t206837 = P15_86828; ({ const Value t206838[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t206839 = T6_86827; ({ const Value t206840[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t206839, NM(559), SITE(130437), t206840, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86827, NM(302), SITE(130438))))))}; invoke(t206837, NM(210), SITE(130439), t206838, uint32_t(3)); }); });
(void)({ const Value t206841[] = {K2_86825, ({ const Value t206842[] = {K2_86825, get(i_86826, NM(492), SITE(130440))}; call(G.day10_3080, undefined, t206842, uint32_t(2)); }), Value(function(w14280, "", 0, {K2_86825, i_86826, P15_86828}, 2))}; call(G.show_3082, undefined, t206841, uint32_t(3)); });
return undefined;
}
// species 107406
Value w14368(const Call& c) { (void)c;     Value r4_87202 = c[0]; Value d_87203 = c[1]; 
return (less(d_87203, Value(5.0), 0) ? (less(r4_87202, Value(0.66), 0) ? listed({TX(13190), Value(7.0), Value(14.0)}) : (less(r4_87202, Value(0.82), 0) ? listed({TX(13076), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87202, Value(0.3), 0) ? listed({TX(2014), Value(0.6), Value(1.4)}) : (less(r4_87202, Value(0.5), 0) ? listed({TX(13190), Value(6.0), Value(12.0)}) : (less(r4_87202, Value(0.8), 0) ? listed({TX(542), Value(0.5), Value(2.0)}) : listed({TX(13076), Value(3.0), Value(5.0)})))));
}
// lorry 108017
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87320 = c[0]; 
const Value t207915 = S44_87320; needObject(t207915); Value K2_87321 = get(t207915, NM(1195), SITE(131087)); Value P15_87322 = get(t207915, NM(876), SITE(131088));
(void)({ const Value t207916 = K2_87321; ({ const Value t207917[] = {made(SHAPE(520), {TX(1735), get(S44_87320, NM(477), SITE(131089)), Value((less(({ const Value t207918 = S44_87320; ({ const Value t207919[] = {Value(4.0)}; invoke(t207918, NM(61), SITE(131090), t207919, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t207920 = listed({TX(13121), TX(13217), TX(13132)}); element(t207920, Jmod(num(get(S44_87320, NM(495), SITE(131091))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87320, NM(493), SITE(131092)), get(get(K2_87321, NM(500), SITE(131093)), NM(42), SITE(131094))}; invoke(t207916, NM(1596), SITE(131095), t207917, uint32_t(3)); }); });
double d_87323 = (less(({ const Value t207921 = S44_87320; ({ const Value t207922[] = {Value(4.0)}; invoke(t207921, NM(61), SITE(131096), t207922, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t207923 = S44_87320; ({ const Value t207924[] = {Value(function(w14415, "", 0, {S44_87320, Value(d_87323)}, 2))}; invoke(t207923, NM(233), SITE(131097), t207924, uint32_t(1)); }); });
(void)({ const Value t207925[] = {S44_87320, listed({Value((d_87323 * 1.6))})}; call(G.buyers2_3359, undefined, t207925, uint32_t(2)); });
(void)({ P15_87322; undefined; });
return undefined;
}
// phsar 108162
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87399 = c[0]; Value i_87400 = c[1]; Value T6_87401 = c[2]; 
Value P15_87402 = ({ const Value t208076[] = {K2_87399, T6_87401, i_87400}; call(G.P03_3376, undefined, t208076, uint32_t(3)); }); Value mat5_87403 = ({ const Value t208077[] = {K2_87399}; call(G.near6_3171, undefined, t208077, uint32_t(1)); }); const Value t208078 = K2_87399; needObject(t208078); Value L5_87404 = get(t208078, NM(207), SITE(131199)); Value w_87405 = ({ const Value t208079[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_87403, undefined, t208079, uint32_t(1)); }); Value p_87406 = ({ const Value t208080[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_87403, undefined, t208080, uint32_t(1)); }); Value s2_87407 = ({ const Value t208081 = K2_87399; ({ const Value t208082[] = {G.BLACK11_3136, Value(0.34)}; invoke(t208081, NM(555), SITE(131200), t208082, uint32_t(2)); }); });
(void)({ const Value t208083 = P15_87402; ({ const Value t208084[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_87405}; invoke(t208083, NM(476), SITE(131201), t208084, uint32_t(5)); }); });
(void)({ const Value t208085 = P15_87402; ({ const Value t208086[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_87406}; invoke(t208085, NM(476), SITE(131202), t208086, uint32_t(5)); }); });
{ double e_87409 = 0.0;
for (; (e_87409 < 20.0); (e_87409 = (e_87409 + 1.0))) {
{
double x_87410 = ((-30.8) + (e_87409 * 3.14));
if ((std::fabs((x_87410 + 1.0)) > 5.0)) {
{
(void)({ const Value t208088 = P15_87402; ({ const Value t208089[] = {Value(x_87410), Value(0.1), Value(2.2), Value(3.0), ({ const Value t208090 = K2_87399; ({ const Value t208091[] = {({ const Value t208092 = K2_87399; ({ const Value t208093[] = {({ const Value t208094 = L5_87404; ({ const Value t208095[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t208094, NM(193), SITE(131203), t208095, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L5_87404, NM(65), SITE(131204)))))}; invoke(t208092, NM(556), SITE(131205), t208093, uint32_t(3)); }); })}; invoke(t208090, NM(555), SITE(131206), t208091, uint32_t(1)); }); })}; invoke(t208088, NM(476), SITE(131207), t208089, uint32_t(5)); }); });
(void)({ const Value t208096 = P15_87402; ({ const Value t208097[] = {({ const Value t208098 = global(NM(122), SITE(131208)); ({ const Value t208099[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w14440, "", 2, {Value(x_87410)}, 2))}; invoke(t208098, NM(123), SITE(131209), t208099, uint32_t(2)); }); }), s2_87407, Value(1.0)}; invoke(t208096, NM(210), SITE(131210), t208097, uint32_t(3)); }); });
}
}
}
} }
Value y_87408 = Value(7.0);
for (Walk t208100(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t208100.next();) { const Value t208101 = listOf(t208100.now()); Value a2_87413 = element(t208101, 0.0); Value h4_87414 = element(t208101, 1.0);
{
(void)({ const Value t208102 = P15_87402; ({ const Value t208103[] = {Value((-num(a2_87413))), y_87408, Value((2.0 * num(a2_87413))), h4_87414, w_87405}; invoke(t208102, NM(476), SITE(131211), t208103, uint32_t(5)); }); });
(void)({ const Value t208104 = P15_87402; ({ const Value t208105[] = {Value(((-num(a2_87413)) - 0.3)), Value((num(add(y_87408, h4_87414)) - 0.45)), Value(((2.0 * num(a2_87413)) + 0.6)), Value(0.5), p_87406}; invoke(t208104, NM(476), SITE(131212), t208105, uint32_t(5)); }); });
{ double e_87415 = 0.0;
for (; ({ double t208107 = e_87415; (t208107 < (num(a2_87413) * 0.9)); }); (e_87415 = (e_87415 + 1.0))) {
{
double x_87416 = ({ double t208110 = ((-num(a2_87413)) + 1.0); (t208110 + ({ double t208109 = ({ double t208108 = e_87415; (t208108 * ((2.0 * num(a2_87413)) - 2.0)); }); (t208109 / (num(a2_87413) * 0.9)); })); });
(void)({ const Value t208111 = P15_87402; ({ const Value t208112[] = {Value((x_87416 - 0.32)), add(y_87408, Value(0.5)), Value(0.64), Value((num(h4_87414) - 1.2)), ({ const Value t208113 = K2_87399; ({ const Value t208114[] = {({ const Value t208115 = K2_87399; ({ const Value t208116[] = {({ const Value t208117 = L5_87404; ({ const Value t208118[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t208117, NM(193), SITE(131213), t208118, uint32_t(1)); }); }), G.WARM14_3134, Value((0.65 * num(get(L5_87404, NM(65), SITE(131214)))))}; invoke(t208115, NM(556), SITE(131215), t208116, uint32_t(3)); }); })}; invoke(t208113, NM(555), SITE(131216), t208114, uint32_t(1)); }); }), Value(false)}; invoke(t208111, NM(476), SITE(131217), t208112, uint32_t(6)); }); });
}
} }
(void)(y_87408 = add(y_87408, h4_87414));
}
}
(void)({ const Value t208119 = P15_87402; ({ const Value t208120[] = {listed({listed({Value((-3.0)), y_87408}), listed({Value((-2.8)), add(y_87408, Value(2.4)), Value(0.0), add(y_87408, Value(3.0))}), listed({Value(2.8), add(y_87408, Value(2.4)), Value(3.0), y_87408})}), w_87405}; invoke(t208119, NM(747), SITE(131218), t208120, uint32_t(2)); }); });
(void)({ const Value t208121 = P15_87402; ({ const Value t208122[] = {listed({listed({listed({Value(0.0), add(y_87408, Value(2.8))}), listed({Value(0.0), add(y_87408, Value(5.6))})})}), p_87406, Value(1.6)}; invoke(t208121, NM(210), SITE(131219), t208122, uint32_t(3)); }); });
(void)({ const Value t208123 = P15_87402; ({ const Value t208124[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_87406}; invoke(t208123, NM(747), SITE(131220), t208124, uint32_t(2)); }); });
(void)({ const Value t208125 = P15_87402; ({ const Value t208126[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t208127 = K2_87399; ({ const Value t208128[] = {({ const Value t208129 = K2_87399; ({ const Value t208130[] = {({ const Value t208131 = L5_87404; ({ const Value t208132[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t208131, NM(193), SITE(131221), t208132, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L5_87404, NM(65), SITE(131222)))))}; invoke(t208129, NM(556), SITE(131223), t208130, uint32_t(3)); }); })}; invoke(t208127, NM(555), SITE(131224), t208128, uint32_t(1)); }); })}; invoke(t208125, NM(747), SITE(131225), t208126, uint32_t(2)); }); });
(void)({ const Value t208133 = P15_87402; ({ const Value t208134[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t208135[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_87403, undefined, t208135, uint32_t(1)); })}; invoke(t208133, NM(476), SITE(131226), t208134, uint32_t(5)); }); });
(void)({ const Value t208136 = P15_87402; ({ const Value t208137[] = {TX(13221), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t208138 = K2_87399; ({ const Value t208139[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208138, NM(555), SITE(131227), t208139, uint32_t(1)); }); })}; invoke(t208136, NM(39), SITE(131228), t208137, uint32_t(5)); }); });
(void)({ const Value t208140 = P15_87402; ({ const Value t208141[] = {TX(13222), Value(2.4), Value(7.62), Value(0.8), ({ const Value t208142 = K2_87399; ({ const Value t208143[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208142, NM(555), SITE(131229), t208143, uint32_t(1)); }); })}; invoke(t208140, NM(39), SITE(131230), t208141, uint32_t(5)); }); });
if (less(get(L5_87404, NM(65), SITE(131231)), Value(0.02), 1)) {
{
(void)({ const Value t208144[] = {K2_87399, ({ const Value t208145 = P15_87402; ({ const Value t208146[] = {Value(0.0)}; invoke(t208145, NM(477), SITE(131232), t208146, uint32_t(1)); }); }), ({ const Value t208147 = P15_87402; ({ const Value t208148[] = {Value(3.0)}; invoke(t208147, NM(560), SITE(131233), t208148, uint32_t(1)); }); }), Value((16.0 * num(get(T6_87401, NM(302), SITE(131234))))), G.WARM14_3134, Value((0.22 * num(get(L5_87404, NM(65), SITE(131235)))))}; call(G.glow3_3175, undefined, t208144, uint32_t(6)); });
(void)({ const Value t208149[] = {K2_87399, P15_87402, ({ const Value t208150 = global(NM(122), SITE(131236)); ({ const Value t208151[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14441, "", 2, {}, 2))}; invoke(t208150, NM(123), SITE(131237), t208151, uint32_t(2)); }); }), G.WARM14_3134, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t208149, uint32_t(6)); });
}
}
{ double e_87419 = 0.0;
for (; (e_87419 < 9.0); (e_87419 = (e_87419 + 1.0))) {
{
double a2_87420 = ((-29.0) + (e_87419 * 6.4));
if ((std::fabs(a2_87420) < 6.0)) {
continue;
}
(void)({ const Value t208153 = P15_87402; ({ const Value t208154[] = {listed({listed({Value((a2_87420 - 2.4)), Value(2.3)}), listed({Value((a2_87420 - 1.8)), Value(3.0)}), listed({Value((a2_87420 + 1.8)), Value(3.0)}), listed({Value((a2_87420 + 2.4)), Value(2.3)})}), ({ const Value t208155[] = {({ Value t208157 = G.CLOTHS_3138; element(t208157, Jmod(num(({ double t208156 = (e_87419 * 3.0); add(Value(t208156), get(i_87400, NM(492), SITE(131238))); })), 10.0)); })}; call(mat5_87403, undefined, t208155, uint32_t(1)); })}; invoke(t208153, NM(562), SITE(131239), t208154, uint32_t(2)); }); });
(void)({ const Value t208158 = P15_87402; ({ const Value t208159[] = {Value((a2_87420 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t208160[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_87403, undefined, t208160, uint32_t(1)); })}; invoke(t208158, NM(476), SITE(131240), t208159, uint32_t(5)); }); });
{ double k_87421 = 0.0;
for (; (k_87421 < 4.0); (k_87421 = (k_87421 + 1.0))) {
(void)({ const Value t208162 = P15_87402; ({ const Value t208163[] = {Value(((a2_87420 - 1.5) + (k_87421 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t208164[] = {({ Value t208166 = G.FRUITS_3355; element(t208166, Jmod(({ double t208165 = k_87421; (t208165 + (e_87419 * 2.0)); }), 7.0)); })}; call(mat5_87403, undefined, t208164, uint32_t(1)); }), Value(false)}; invoke(t208162, NM(476), SITE(131241), t208163, uint32_t(6)); }); });
} }
if (less(({ const Value t208167[] = {get(i_87400, NM(492), SITE(131242)), Value(e_87419)}; call(G.hash_268, undefined, t208167, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t208168 = K2_87399; ({ const Value t208169[] = {add(add(get(i_87400, NM(103), SITE(131243)), Value(a2_87420)), Value(0.4)), Value((num(get(i_87400, NM(493), SITE(131244))) - 0.6)), ({ Obj* t208170 = object(3); copyInto(t208170, ({ const Value t208171 = K2_87399; ({ const Value t208172[] = {Value(double(i32(num(({ Value t208173 = get(i_87400, NM(492), SITE(131245)); add(t208173, Value(e_87419)); }))) & i32(4095.0)))}; invoke(t208171, NM(631), SITE(131246), t208172, uint32_t(1)); }); })); t208170->put(NM(370), Value((truthy(double(i32(e_87419) & i32(1.0))) ? 1.0 : (-1.0)))); t208170->put(NM(361), TX(500)); Value{t208170}; })}; invoke(t208168, NM(505), SITE(131247), t208169, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// clouds 108325
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value X_87529 = c[0]; Value z_87530 = c[1]; Value base11_87531 = c[2]; Value k_87532 = c[3]; Value sd_87533 = c[4]; 
Value n3_87534 = ({ const Value t208384[] = {sd_87533, k_87532, X_87529, Value(((num(z_87530) * 0.42) + 230.0)), Value(((num(z_87530) * 0.15) + 70.0)), Value(((num(z_87530) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208384, uint32_t(6)); }); double off3_87535 = Jmax(0.0, (num(z_87530) - 38.0)); Value open11_87536 = ({ const Value t208385[] = {z_87530, Value(function(w14467, "", 1, {sd_87533, X_87529}, 2))}; call(G.softly_3395, undefined, t208385, uint32_t(2)); }); Value r4_87537 = ({ const Value t208386[] = {sd_87533, add(k_87532, Value(100.0)), X_87529, Value(((num(z_87530) * 0.28) + 700.0))}; call(G.ridge5_3390, undefined, t208386, uint32_t(4)); });
if (less(z_87530, Value(60.0), 0)) {
return Value((num(base11_87531) - ((off3_87535 * 0.5) * num(open11_87536))));
}
Value hill2_87538 = ({ Value t208387 = add(base11_87531, Value(((Jmin(off3_87535, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87534)))))); add(t208387, Value((Jmax(0.0, (num(z_87530) - 2200.0)) * 0.02))); }); double cape2_87539 = (num(({ const Value t208388[] = {sd_87533, add(k_87532, Value(200.0)), Value((num(X_87529) / ((num(z_87530) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t208388, uint32_t(3)); })) - 0.06); Value out10_87540 = (less(z_87530, Value(2000.0), 0) ? Value(({ Value t208390 = ({ const Value t208389[] = {Value(20.0), z_87530}; call(G.deep2_3394, undefined, t208389, uint32_t(2)); }); Jmax(num(t208390), (num(base11_87531) - (off3_87535 * (0.62 + (0.35 * num(n3_87534)))))); })) : ((cape2_87539 > 0.0) ? Value(({ double t208391 = ((1.0 - std::exp(((-cape2_87539) * 4.2))) * (less(z_87530, Value(20000.0), 1) ? 900.0 : 620.0)); (t208391 * (0.55 + (0.6 * num(r4_87537)))); })) : ({ const Value t208392[] = {Value(25.0), z_87530}; call(G.deep2_3394, undefined, t208392, uint32_t(2)); })));
return ({ const Value t208393[] = {hill2_87538, out10_87540, open11_87536}; call(G.mix3_265, undefined, t208393, uint32_t(3)); });
}
// mm 108357
Value w14475(const Call& c) { (void)c;      
return listed({listed({TX(13281), TX(13282), TX(13283), TX(13284), TX(13285), TX(13286), TX(13287), TX(13288)}), listed({TX(13289), TX(13290), TX(13291), TX(13292), TX(13293), TX(13294), TX(13295), TX(13296)})});
}
// species 108801
Value w14493(const Call& c) { (void)c;     Value r4_87579 = c[0]; 
return (less(r4_87579, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87579, Value(0.62), 0) ? listed({TX(34), Value(6.0), Value(12.0)}) : (less(r4_87579, Value(0.8), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : listed({TX(13314), Value(1.0), Value(2.4)}))));
}
// park 109193
Value w14514(const Call& c) { (void)c;     Value K2_87632 = c[0]; Value o_87633 = c[1]; Value z_87634 = c[2]; Value H7_87635 = c[3]; 
return ({ const Value t208508 = K2_87632; ({ const Value t208509[] = {({ Obj* t208510 = object(2); copyInto(t208510, o_87633); t208510->put(NM(1510), Value(equal(Value(kindOf(get(o_87633, NM(152), SITE(131432)))), TX(1960)))); Value{t208510}; }), z_87634, H7_87635}; invoke(t208508, NM(1596), SITE(131433), t208509, uint32_t(3)); }); });
}
// seaplane 110143
Value w14585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88097 = c[0]; Value i_88098 = c[1]; Value T6_88099 = c[2]; 
const Value t209765 = K2_88097; needObject(t209765); Value c2_88100 = get(t209765, NM(186), SITE(132118)); Value time_88101 = get(t209765, NM(502), SITE(132119)); double t_88102 = (Jmod(num(add(time_88101, Value(Jmod(num(get(i_88098, NM(492), SITE(132120))), 124.0)))), 124.0) - 34.0); double a2_88103 = ({ double t209770 = ({ double t209768 = (1.0 - num(({ const Value t209766[] = {get(get(K2_88097, NM(207), SITE(132121)), NM(65), SITE(132122)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t209766, uint32_t(3)); }))); (t209768 * num(({ const Value t209767[] = {Value(t_88102), Value((-34.0)), Value((-30.0))}; call(G.ease_267, undefined, t209767, uint32_t(3)); }))); }); (t209770 * (1.0 - num(({ const Value t209769[] = {Value(t_88102), Value(80.0), Value(84.0)}; call(G.ease_267, undefined, t209769, uint32_t(3)); })))); });
if ((a2_88103 < 0.02)) {
return undefined;
}
double X_88104 = ((t_88102 < 24.0) ? ((-620.0) + (26.0 * t_88102)) : ((4.0 + ((1.0 - std::exp(((-(t_88102 - 24.0)) / 7.0))) * 90.0)) + ((t_88102 > 48.0) ? (Jpow((t_88102 - 48.0), 2.0) * 1.5) : 0.0))); double h4_88105 = ((t_88102 < 20.0) ? (Jpow((20.0 - t_88102), 1.35) * 0.55) : ((t_88102 > 56.0) ? (Jpow((t_88102 - 56.0), 1.6) * 0.9) : 0.0)); Value z_88106 = get(i_88098, NM(493), SITE(132123)); double m3_88107 = ({ Value t209771 = get(K2_88097, NM(116), SITE(132124)); (num(t209771) / num(add(z_88106, get(K2_88097, NM(587), SITE(132125))))); }); Value P15_88108 = ({ const Value t209772[] = {K2_88097, ({ const Value t209773 = K2_88097; ({ const Value t209774[] = {add(get(i_88098, NM(103), SITE(132126)), Value(X_88104)), z_88106}; invoke(t209773, NM(592), SITE(132127), t209774, uint32_t(2)); }); }), ({ const Value t209775 = K2_88097; ({ const Value t209776[] = {Value(h4_88105), z_88106}; invoke(t209775, NM(593), SITE(132128), t209776, uint32_t(2)); }); }), Value((m3_88107 * 1.3)), get(T6_88099, NM(49), SITE(132129))}; call(G.pen5_3174, undefined, t209772, uint32_t(5)); });
(void)({ const Value t209777 = c2_88100; invoke(t209777, NM(35), SITE(132130), nullptr, uint32_t(0)); });
(void)({ const double t209778 = a2_88103; set(c2_88100, NM(30), Value(t209778), SITE(132131)); t209778; });
(void)({ const double t209779 = 0.9; set(c2_88100, NM(290), Value(t209779), SITE(132132)); t209779; });
if (((h4_88105 < 0.3) && ((t_88102 < 34.0) || (t_88102 > 50.0)))) {
(void)({ const Value t209780 = P15_88108; ({ const Value t209781[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t209782 = K2_88097; ({ const Value t209783[] = {G.WHITE17_3410, Value(0.6)}; invoke(t209782, NM(555), SITE(132133), t209783, uint32_t(2)); }); }), Value(false)}; invoke(t209780, NM(562), SITE(132134), t209781, uint32_t(3)); }); });
}
(void)({ const Value t209784 = P15_88108; ({ const Value t209785[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t209786 = T6_88099; ({ const Value t209787[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t209786, NM(559), SITE(132135), t209787, uint32_t(1)); }); })}; invoke(t209784, NM(747), SITE(132136), t209785, uint32_t(2)); }); });
(void)({ const Value t209788 = P15_88108; ({ const Value t209789[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t209790 = K2_88097; ({ const Value t209791[] = {get(K2_88097, NM(49), SITE(132137)), Value(0.8)}; invoke(t209790, NM(555), SITE(132138), t209791, uint32_t(2)); }); })}; invoke(t209788, NM(210), SITE(132139), t209789, uint32_t(2)); }); });
(void)({ const Value t209792 = P15_88108; ({ const Value t209793[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t209794 = T6_88099; ({ const Value t209795[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t209794, NM(559), SITE(132140), t209795, uint32_t(1)); }); })}; invoke(t209792, NM(747), SITE(132141), t209793, uint32_t(2)); }); });
(void)({ const Value t209796 = P15_88108; ({ const Value t209797[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t209798 = T6_88099; ({ const Value t209799[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209798, NM(559), SITE(132142), t209799, uint32_t(1)); }); })}; invoke(t209796, NM(562), SITE(132143), t209797, uint32_t(2)); }); });
(void)({ const Value t209800 = P15_88108; ({ const Value t209801[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t209802 = K2_88097; ({ const Value t209803[] = {({ const Value t209804 = K2_88097; ({ const Value t209805[] = {({ const Value t209806 = get(K2_88097, NM(207), SITE(132144)); ({ const Value t209807[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t209806, NM(193), SITE(132145), t209807, uint32_t(1)); }); }), get(get(K2_88097, NM(207), SITE(132146)), NM(104), SITE(132147)), Value(0.2)}; invoke(t209804, NM(556), SITE(132148), t209805, uint32_t(3)); }); })}; invoke(t209802, NM(555), SITE(132149), t209803, uint32_t(1)); }); }), Value(false)}; invoke(t209800, NM(562), SITE(132150), t209801, uint32_t(3)); }); });
(void)({ const Value t209808 = P15_88108; ({ const Value t209809[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t209810 = K2_88097; ({ const Value t209811[] = {get(K2_88097, NM(49), SITE(132151)), Value(0.5)}; invoke(t209810, NM(555), SITE(132152), t209811, uint32_t(2)); }); }), Value(1.0)}; invoke(t209808, NM(210), SITE(132153), t209809, uint32_t(3)); }); });
(void)({ const Value t209812 = c2_88100; invoke(t209812, NM(40), SITE(132154), nullptr, uint32_t(0)); });
return undefined;
}
// photographer 110816
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88568 = c[0]; Value q2_88569 = c[1]; Value T6_88570 = c[2]; 
(void)({ const Value t211301 = K2_88568; ({ const Value t211302[] = {Value((num(get(q2_88569, NM(103), SITE(133062))) - 2.6)), get(q2_88569, NM(493), SITE(133063)), ({ Obj* t211303 = object(3); copyInto(t211303, ({ const Value t211304 = K2_88568; ({ const Value t211305[] = {get(q2_88569, NM(495), SITE(133064))}; invoke(t211304, NM(631), SITE(133065), t211305, uint32_t(1)); }); })); t211303->put(NM(84), TX(1075)); t211303->put(NM(370), Value(1.0)); Value{t211303}; })}; invoke(t211301, NM(505), SITE(133066), t211302, uint32_t(3)); }); });
(void)({ const Value t211306 = K2_88568; ({ const Value t211307[] = {add(get(q2_88569, NM(103), SITE(133067)), Value(1.6)), get(q2_88569, NM(493), SITE(133068)), ({ Obj* t211308 = object(6); copyInto(t211308, ({ const Value t211309 = K2_88568; ({ const Value t211310[] = {add(get(q2_88569, NM(495), SITE(133069)), Value(3.0))}; invoke(t211309, NM(631), SITE(133070), t211310, uint32_t(1)); }); })); t211308->put(NM(460), TX(13412)); t211308->put(NM(258), TX(13412)); t211308->put(NM(361), TX(1413)); t211308->put(NM(502), Value((num(get(K2_88568, NM(502), SITE(133071))) * 0.3))); t211308->put(NM(370), Value((-1.0))); Value{t211308}; })}; invoke(t211306, NM(505), SITE(133072), t211307, uint32_t(3)); }); });
Value P15_88571 = ({ const Value t211311[] = {K2_88568, T6_88570}; call(G.small6_3422, undefined, t211311, uint32_t(2)); });
(void)({ const Value t211312 = P15_88571; ({ const Value t211313[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88570, NM(190), SITE(133073)), Value(1.0)}; invoke(t211312, NM(210), SITE(133074), t211313, uint32_t(3)); }); });
(void)({ const Value t211314 = P15_88571; ({ const Value t211315[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t211316 = T6_88570; ({ const Value t211317[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211316, NM(204), SITE(133075), t211317, uint32_t(1)); }); })}; invoke(t211314, NM(562), SITE(133076), t211315, uint32_t(2)); }); });
return undefined;
}
// crawler 113163
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89739 = c[0]; Value i_89740 = c[1]; Value T6_89741 = c[2]; 
const Value t214881 = T6_89741; needObject(t214881); Value mat5_89742 = get(t214881, NM(559), SITE(135100)); Value r4_89743 = get(t214881, NM(61), SITE(135101)); Value m3_89744 = get(t214881, NM(302), SITE(135102)); Value u_89745 = element(({ const Value t214882[] = {({ Value t214884 = get(K2_89739, NM(502), SITE(135103)); add(t214884, Value((num(({ const Value t214883[] = {Value(1.0)}; call(r4_89743, undefined, t214883, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3453, undefined, t214882, uint32_t(3)); }), 0.0); Value P15_89746 = ({ const Value t214885[] = {K2_89739, ({ Value t214886 = get(T6_89741, NM(477), SITE(135104)); add(t214886, Value((num(u_89745) * num(m3_89744)))); }), add(get(T6_89741, NM(8), SITE(135105)), Value(1.0)), m3_89744, get(T6_89741, NM(49), SITE(135106))}; call(G.pen5_3174, undefined, t214885, uint32_t(5)); }); Value st6_89747 = ({ const Value t214887[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_89742, undefined, t214887, uint32_t(1)); }); Value or_89748 = ({ const Value t214888[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_89742, undefined, t214888, uint32_t(1)); }); Value w_89749 = ({ const Value t214889[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89742, undefined, t214889, uint32_t(1)); });
for (Walk t214890(listed({Value((-17.0)), Value(9.0)})); t214890.next();) { Value x_89750 = t214890.now();
{
(void)({ const Value t214891 = P15_89746; ({ const Value t214892[] = {x_89750, Value(0.4), Value(9.0), Value(3.0), ({ const Value t214893[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_89742, undefined, t214893, uint32_t(1)); })}; invoke(t214891, NM(476), SITE(135107), t214892, uint32_t(5)); }); });
(void)({ const Value t214894 = P15_89746; ({ const Value t214895[] = {listed({listed({listed({add(x_89750, Value(0.6)), Value(1.9)}), listed({add(x_89750, Value(8.4)), Value(1.9)})})}), ({ const Value t214896[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89742, undefined, t214896, uint32_t(1)); }), Value(1.4)}; invoke(t214894, NM(210), SITE(135108), t214895, uint32_t(3)); }); });
}
}
(void)({ const Value t214897 = P15_89746; ({ const Value t214898[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_89747}; invoke(t214897, NM(476), SITE(135109), t214898, uint32_t(5)); }); });
(void)({ const Value t214899 = P15_89746; ({ const Value t214900[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_89747}; invoke(t214899, NM(476), SITE(135110), t214900, uint32_t(5)); }); });
if (less(m3_89744, Value(0.7), 1)) {
(void)({ const Value t214901 = P15_89746; ({ const Value t214902[] = {({ const Value t214903[] = {P15_89746, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3524, undefined, t214903, uint32_t(6)); }), ({ const Value t214904[] = {K2_89739, Value(0.2)}; call(G.dark3_3486, undefined, t214904, uint32_t(2)); }), Value(0.8)}; invoke(t214901, NM(210), SITE(135111), t214902, uint32_t(3)); }); });
}
(void)({ const Value t214905 = P15_89746; ({ const Value t214906[] = {({ Arr* t214907 = array(4); t214907->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t214907->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t214907, ({ const Value t214908 = global(NM(122), SITE(135112)); ({ const Value t214909[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14821, "", 2, {}, 2))}; invoke(t214908, NM(123), SITE(135113), t214909, uint32_t(2)); }); })); spread(t214907, ({ const Value t214910 = global(NM(122), SITE(135114)); ({ const Value t214911[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14822, "", 2, {}, 2))}; invoke(t214910, NM(123), SITE(135115), t214911, uint32_t(2)); }); })); Value{t214907}; }), st6_89747, Value(Jmax(1.1, (0.9 * num(m3_89744))))}; invoke(t214905, NM(210), SITE(135116), t214906, uint32_t(3)); }); });
(void)({ const Value t214912 = P15_89746; ({ const Value t214913[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_89747, Value(Jmax(1.1, (1.2 * num(m3_89744))))}; invoke(t214912, NM(210), SITE(135117), t214913, uint32_t(3)); }); });
(void)({ const Value t214914 = P15_89746; ({ const Value t214915[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_89748}; invoke(t214914, NM(562), SITE(135118), t214915, uint32_t(2)); }); });
(void)({ const Value t214916 = P15_89746; ({ const Value t214917[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_89749}; invoke(t214916, NM(562), SITE(135119), t214917, uint32_t(2)); }); });
(void)({ const Value t214918 = P15_89746; ({ const Value t214919[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_89749}; invoke(t214918, NM(562), SITE(135120), t214919, uint32_t(2)); }); });
for (Walk t214920(listed({Value((-2.6)), Value(11.9)})); t214920.next();) { Value x_89755 = t214920.now();
{
(void)({ const Value t214921 = P15_89746; ({ const Value t214922[] = {x_89755, Value(15.0), Value(3.9), Value(50.0), w_89749}; invoke(t214921, NM(476), SITE(135121), t214922, uint32_t(5)); }); });
(void)({ const Value t214923 = P15_89746; ({ const Value t214924[] = {listed({listed({x_89755, Value(65.0)}), listed({add(x_89755, Value(1.95)), Value(71.0)}), listed({add(x_89755, Value(3.9)), Value(65.0)})}), w_89749}; invoke(t214923, NM(562), SITE(135122), t214924, uint32_t(2)); }); });
(void)({ const Value t214925 = P15_89746; ({ const Value t214926[] = {x_89755, Value(40.0), Value(3.9), Value(1.4), ({ const Value t214927[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_89742, undefined, t214927, uint32_t(1)); }), Value(false)}; invoke(t214925, NM(476), SITE(135123), t214926, uint32_t(6)); }); });
}
}
(void)({ const Value t214928 = P15_89746; ({ const Value t214929[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t214930[] = {K2_89739, Value(0.1)}; call(G.dark3_3486, undefined, t214930, uint32_t(2)); }), Value(false)}; invoke(t214928, NM(562), SITE(135124), t214929, uint32_t(3)); }); });
(void)({ const Value t214931 = P15_89746; ({ const Value t214932[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t214933[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_89742, undefined, t214933, uint32_t(1)); }), Value(false)}; invoke(t214931, NM(562), SITE(135125), t214932, uint32_t(3)); }); });
if (less(get(get(K2_89739, NM(207), SITE(135126)), NM(65), SITE(135127)), Value(0.01), 1)) {
{
(void)({ const Value t214934[] = {K2_89739, ({ const Value t214935 = P15_89746; ({ const Value t214936[] = {Value(5.0)}; invoke(t214935, NM(477), SITE(135128), t214936, uint32_t(1)); }); }), ({ const Value t214937 = P15_89746; ({ const Value t214938[] = {Value(50.0)}; invoke(t214937, NM(560), SITE(135129), t214938, uint32_t(1)); }); }), Value((56.0 * num(m3_89744))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_89739, NM(207), SITE(135130)), NM(65), SITE(135131)))))}; call(G.glow3_3175, undefined, t214934, uint32_t(6)); });
(void)({ const Value t214939[] = {K2_89739, P15_89746, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214939, uint32_t(4)); });
}
}
return undefined;
}
// function 114268
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value e_90314 = c[0]; 
return ({ const Value t216421 = ({ const Value t216420[] = {e_90314}; call(G.day15_3559, undefined, t216420, uint32_t(1)); }); !truthy(t216421) ? t216421 : Value(less(get(get(e_90314, NM(501), SITE(135985)), NM(490), SITE(135986)), Value(14.0), 1)); });
}
// under 115276
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90422 = c[0]; const Value t216549 = c[1]; needObject(t216549); Value put7_90423 = get(t216549, NM(716), SITE(136124)); Value r4_90424 = get(t216549, NM(61), SITE(136125)); Value seed2_90425 = get(t216549, NM(492), SITE(136126)); Value name_90426 = get(t216549, NM(91), SITE(136127)); Value fuel2_90427 = get(t216549, NM(710), SITE(136128)); 
double a2_90428 = (900.0 + (200.0 * num(call(r4_90424, undefined, nullptr, uint32_t(0))))); double b_90429 = ({ double t216550 = (num(get(c2_90422, NM(207), SITE(136129))) - 900.0); (t216550 - (200.0 * num(call(r4_90424, undefined, nullptr, uint32_t(0))))); }); Value n3_90430 = ({ const Value t216551[] = {Value(Jround(((b_90429 - a2_90428) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t216551, uint32_t(3)); }); Value rest5_90431 = ({ const Value t216552 = G.KINDS9_3602; ({ const Value t216553[] = {Value(function(w15001, "", 1, {}, 2))}; invoke(t216552, NM(70), SITE(136130), t216553, uint32_t(1)); }); });
{ double i_90440 = (num(lengthOf(rest5_90431, SITE(136131))) - 1.0);
for (; (i_90440 > 0.0); (i_90440 = (i_90440 - 1.0))) {
{
double k_90441 = std::floor(({ Value t216555 = call(r4_90424, undefined, nullptr, uint32_t(0)); (num(t216555) * (i_90440 + 1.0)); }));
(void)({ const Value t216556 = listed({element(rest5_90431, k_90441), element(rest5_90431, i_90440)}); const Value t216557 = listOf(t216556); ({ const Value t216558 = element(t216557, 0.0); put(rest5_90431, Value(i_90440), t216558); t216558; }); ({ const Value t216559 = element(t216557, 1.0); put(rest5_90431, Value(k_90441), t216559); t216559; }); t216556; });
}
} }
Value list5_90432 = ({ const Value t216560 = rest5_90431; ({ const Value t216561[] = {Value(0.0), Value((num(n3_90430) - 1.0))}; invoke(t216560, NM(74), SITE(136132), t216561, uint32_t(2)); }); });
(void)({ const Value t216562 = list5_90432; ({ const Value t216563[] = {Value(std::floor((num(call(r4_90424, undefined, nullptr, uint32_t(0))) * num(n3_90430)))), Value(0.0), TX(601)}; invoke(t216562, NM(526), SITE(136133), t216563, uint32_t(3)); }); });
double free4_90433 = ({ double t216565 = ((b_90429 - a2_90428) - (2.0 * G.IN2_3599)); (t216565 - ({ double t216564 = (num(n3_90430) - 1.0); (t216564 * G.WALL4_3600); })); }); Value sum5_90434 = ({ const Value t216566 = list5_90432; ({ const Value t216567[] = {Value(function(w15002, "", 2, {}, 2)), Value(0.0)}; invoke(t216566, NM(132), SITE(136134), t216567, uint32_t(2)); }); }); Value halls_90435 = Value(array());
Box* x_90436 = box(Value((a2_90428 + G.IN2_3599)));
(void)({ const Value t216568 = list5_90432; ({ const Value t216569[] = {Value(function(w15003, "", 2, {Value(free4_90433), sum5_90434, halls_90435, c2_90422, Value(reinterpret_cast<uint64_t>(x_90436), 0), seed2_90425}, 2))}; invoke(t216568, NM(21), SITE(136135), t216569, uint32_t(1)); }); });
Value t_90437 = ({ const Value t216570[] = {TX(61), Value(a2_90428), made(SHAPE(2138), {Value((b_90429 - a2_90428)), add(get(c2_90422, NM(486), SITE(136136)), Value(b_90429)), call(name_90426, undefined, nullptr, uint32_t(0)), halls_90435, Value(std::floor((num(call(r4_90424, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90423, undefined, t216570, uint32_t(3)); });
(void)({ const Value t216571 = t_90437; set(c2_90422, NM(176), t216571, SITE(136137)); t216571; });
(void)({ const Value t216572 = f3370(t_90437, TX(1966)); set(t_90437, NM(3332), t216572, SITE(136138)); t216572; });
Value h4_90438 = ({ const Value t216573 = halls_90435; ({ const Value t216574[] = {Value(function(w15004, "", 1, {}, 2))}; invoke(t216573, NM(208), SITE(136139), t216574, uint32_t(1)); }); });
(void)({ const Value t216575[] = {Value(({ Value t216577 = ({ const Value t216576[] = {get(h4_90438, NM(60), SITE(136140)), get(h4_90438, NM(129), SITE(136141)), Value((0.36 + (0.28 * num(call(r4_90424, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t216576, uint32_t(3)); }); (num(t216577) - num(get(c2_90422, NM(486), SITE(136142)))); })), TX(1966)}; call(fuel2_90427, undefined, t216575, uint32_t(2)); });
return t_90437;
}
// function 115331
Value w15012(const Call& c) { (void)c;   const Value s2_90479 = c.fn->held_()[0];  Value h4_90480 = c[0]; 
return Value((less(s2_90479, get(h4_90480, NM(60), SITE(136203)), 3) && less(s2_90479, get(h4_90480, NM(129), SITE(136204)), 2)));
}
// L5 115660
double f15054(double u_90687, Value w_90678) { 
return ({ double t217010 = ((-num(w_90678)) / 2.0); (t217010 + ((num(w_90678) * 0.5) * Jpow(u_90687, 2.2))); });
}
// hoop 116196
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91054 = c[0]; 
(void)({ const Value t217773 = B14_91054; ({ const Value t217774[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t217773, NM(49), SITE(136708), t217774, uint32_t(3)); }); });
(void)({ const Value t217775 = B14_91054; ({ const Value t217776[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3644, Value(0.6)}; invoke(t217775, NM(476), SITE(136709), t217776, uint32_t(6)); }); });
(void)({ const Value t217777 = B14_91054; ({ const Value t217778[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t217777, NM(49), SITE(136710), t217778, uint32_t(3)); }); });
for (Walk t217779(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t217779.next();) { Value x_91055 = t217779.now();
(void)({ const Value t217780 = B14_91054; ({ const Value t217781[] = {listed({listed({x_91055, Value(6.2)}), listed({Value((1.32 + ((num(x_91055) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3644, Value(0.03), Value(0.8)}; invoke(t217780, NM(49), SITE(136711), t217781, uint32_t(4)); }); });
}
(void)({ const Value t217782 = B14_91054; ({ const Value t217783[] = {TX(13591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t217782, NM(39), SITE(136712), t217783, uint32_t(5)); }); });
return undefined;
}
// shed 116256
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91082 = c[0]; Value w_91083 = c[1]; Value h4_91084 = c[2]; Value sd_91085 = c[3]; 
Value q2_91086 = ({ Value t217861 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t217861, Jmod(num(sd_91085), 3.0)); });
(void)({ const Value t217862 = B14_91082; ({ const Value t217863[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91086}; invoke(t217862, NM(476), SITE(136745), t217863, uint32_t(5)); }); });
{ double x_91087 = (-3.0);
for (; (x_91087 < 3.0); (void)(x_91087 = (x_91087 + 0.4))) {
(void)({ const Value t217865 = B14_91082; ({ const Value t217866[] = {listed({listed({Value(x_91087), Value(0.0)}), listed({Value(x_91087), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t217865, NM(49), SITE(136746), t217866, uint32_t(4)); }); });
} }
(void)({ const Value t217867[] = {B14_91082, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3653, undefined, t217867, uint32_t(3)); });
(void)({ const Value t217868 = B14_91082; ({ const Value t217869[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t217868, NM(476), SITE(136747), t217869, uint32_t(6)); }); });
(void)({ const Value t217870 = B14_91082; ({ const Value t217871[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t217872[] = {B14_91082, ({ const Value t217873 = q2_91086; ({ const Value t217874[] = {Value(function(w15125, "", 1, {}, 2))}; invoke(t217873, NM(16), SITE(136748), t217874, uint32_t(1)); }); })}; call(G.dim3_3650, undefined, t217872, uint32_t(2)); })}; invoke(t217870, NM(476), SITE(136749), t217871, uint32_t(5)); }); });
(void)({ const Value t217875[] = {B14_91082, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3651, undefined, t217875, uint32_t(5)); });
(void)({ const Value t217876 = B14_91082; ({ const Value t217877[] = {({ Value t217878 = listed({TX(13593), TX(13594), TX(13595)}); element(t217878, Jmod(num(sd_91085), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3644}; invoke(t217876, NM(39), SITE(136750), t217877, uint32_t(5)); }); });
return undefined;
}
// css 119512
Value w15292(const Call& c) { (void)c;     Value q2_91654 = c[0]; Value t219094 = c[1]; if (t219094.undef()) t219094 = Value(1.0); Value a2_91655 = t219094; 
return glue({TX(218), Value(double(i32(num(element(q2_91654, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91654, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91654, 2.0))) | i32(0.0))), TX(1), a2_91655, TX(22)});
}
// picnic 119913
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91880 = c[0]; Value q2_91881 = c[1]; Value T6_91882 = c[2]; 
Value P15_91883 = ({ const Value t219771[] = {K2_91880, T6_91882}; call(G.small8_3839, undefined, t219771, uint32_t(2)); }); Value f3_91884 = get(T6_91882, NM(204), SITE(137972));
(void)({ const Value t219772 = P15_91883; ({ const Value t219773[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t219774[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_91884, undefined, t219774, uint32_t(1)); })}; invoke(t219772, NM(562), SITE(137973), t219773, uint32_t(2)); }); });
(void)({ const Value t219775 = P15_91883; ({ const Value t219776[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t219777[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_91884, undefined, t219777, uint32_t(1)); })}; invoke(t219775, NM(476), SITE(137974), t219776, uint32_t(5)); }); });
for (Walk t219778(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t219778.next();) { const Value t219779 = listOf(t219778.now()); Value x_91885 = element(t219779, 0.0); Value b_91886 = element(t219779, 1.0);
{
(void)({ const Value t219780 = P15_91883; ({ const Value t219781[] = {listed({listed({listed({Value((num(x_91885) - 0.4)), Value(0.0)}), listed({add(x_91885, Value(0.3)), Value(0.5)})}), listed({listed({add(x_91885, Value(0.4)), Value(0.0)}), listed({Value((num(x_91885) - 0.3)), Value(0.5)}), listed({Value((num(x_91885) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_91885) - 0.3)), Value(0.5)}), listed({add(x_91885, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t219780, NM(210), SITE(137975), t219781, uint32_t(3)); }); });
(void)({ const Value t219782[] = {K2_91880, add(get(q2_91881, NM(103), SITE(137976)), x_91885), Value((num(get(q2_91881, NM(493), SITE(137977))) - 0.1)), made(SHAPE(2186), {Value(1.0), TX(1320), Value(0.0), element(G.HUE2_3847, b_91886)})}; call(G.who_3848, undefined, t219782, uint32_t(4)); });
}
}
return undefined;
}
// bigdig 121007
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92292 = c[0]; Value i_92293 = c[1]; Value T6_92294 = c[2]; 
Value P15_92295 = ({ const Value t220970[] = {K2_92292, i_92293, T6_92294}; call(G.begin2_3838, undefined, t220970, uint32_t(3)); }); Value mat5_92296 = ({ const Value t220971[] = {K2_92292, T6_92294}; call(G.matOf_3855, undefined, t220971, uint32_t(2)); }); const Value t220972 = K2_92292; needObject(t220972); Value c2_92297 = get(t220972, NM(186), SITE(138655)); Value time_92298 = get(t220972, NM(502), SITE(138656)); Value body3_92299 = ({ const Value t220973[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92296, undefined, t220973, uint32_t(1)); });
(void)({ const Value t220974 = P15_92295; ({ const Value t220975[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t220976[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92296, undefined, t220976, uint32_t(1)); })}; invoke(t220974, NM(747), SITE(138657), t220975, uint32_t(2)); }); });
(void)({ const Value t220977 = P15_92295; ({ const Value t220978[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t220977, NM(210), SITE(138658), t220978, uint32_t(3)); }); });
(void)({ const Value t220979 = P15_92295; ({ const Value t220980[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t220979, NM(210), SITE(138659), t220980, uint32_t(3)); }); });
(void)({ const Value t220981 = P15_92295; ({ const Value t220982[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92299}; invoke(t220981, NM(562), SITE(138660), t220982, uint32_t(2)); }); });
(void)({ const Value t220983 = P15_92295; ({ const Value t220984[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t220985[] = {K2_92292, Value(0.4)}; call(G.pane7_3173, undefined, t220985, uint32_t(2)); })}; invoke(t220983, NM(476), SITE(138661), t220984, uint32_t(5)); }); });
(void)({ const Value t220986 = P15_92295; ({ const Value t220987[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t220988[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92296, undefined, t220988, uint32_t(1)); })}; invoke(t220986, NM(476), SITE(138662), t220987, uint32_t(5)); }); });
{ double e_92304 = 0.0;
for (; (e_92304 < 6.0); (e_92304 = (e_92304 + 1.0))) {
(void)({ const Value t220990 = P15_92295; ({ const Value t220991[] = {Value((1.0 + (e_92304 * 5.2))), Value(2.4), Value(1.8), ({ const Value t220992[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92296, undefined, t220992, uint32_t(1)); }), Value(true)}; invoke(t220990, NM(349), SITE(138663), t220991, uint32_t(5)); }); });
} }
(void)({ const Value t220993 = P15_92295; ({ const Value t220994[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92299}; invoke(t220993, NM(562), SITE(138664), t220994, uint32_t(2)); }); });
double cx_92300 = 48.0; double cy_92301 = 14.0; double R6_92302 = 10.0;
(void)({ const Value t220995 = P15_92295; ({ const Value t220996[] = {Value(cx_92300), Value(cy_92301), Value(R6_92302), null, Value(true)}; invoke(t220995, NM(349), SITE(138665), t220996, uint32_t(5)); }); });
(void)({ const Value t220997 = P15_92295; ({ const Value t220998[] = {Value(cx_92300), Value(cy_92301), Value((R6_92302 * 0.72)), null, Value(true)}; invoke(t220997, NM(349), SITE(138666), t220998, uint32_t(5)); }); });
double a0_92303 = (num(time_92298) * 0.22);
(void)({ const Value t220999 = P15_92295; ({ const Value t221000[] = {({ const Value t221001 = global(NM(122), SITE(138667)); ({ const Value t221002[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15404, "", 2, {Value(a0_92303), Value(cx_92300), Value(cy_92301), Value(R6_92302)}, 2))}; invoke(t221001, NM(123), SITE(138668), t221002, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t220999, NM(210), SITE(138669), t221000, uint32_t(3)); }); });
(void)({ const Value t221003 = body3_92299; set(c2_92297, NM(27), t221003, SITE(138670)); t221003; });
{ double e_92308 = 0.0;
for (; (e_92308 < 12.0); (e_92308 = (e_92308 + 1.0))) {
{
double a2_92309 = (a0_92303 + (({ double t221005 = e_92308; (t221005 * G.TAU53_3826); }) / 12.0)); Value x_92310 = ({ const Value t221006 = P15_92295; ({ const Value t221007[] = {Value((cx_92300 + ((std::cos(a2_92309) * R6_92302) * 1.06)))}; invoke(t221006, NM(477), SITE(138671), t221007, uint32_t(1)); }); }); Value y_92311 = ({ const Value t221008 = P15_92295; ({ const Value t221009[] = {Value((cy_92301 + ((std::sin(a2_92309) * R6_92302) * 1.06)))}; invoke(t221008, NM(560), SITE(138672), t221009, uint32_t(1)); }); });
(void)({ const Value t221010 = c2_92297; ({ const Value t221011[] = {Value((num(x_92310) - (1.1 * num(get(P15_92295, NM(302), SITE(138673)))))), Value((num(y_92311) - (1.1 * num(get(P15_92295, NM(302), SITE(138674)))))), Value((2.2 * num(get(P15_92295, NM(302), SITE(138675))))), Value((2.2 * num(get(P15_92295, NM(302), SITE(138676)))))}; invoke(t221010, NM(46), SITE(138677), t221011, uint32_t(4)); }); });
}
} }
(void)({ const Value t221012[] = {K2_92292, P15_92295, Value(16.0), Value(35.0)}; call(G.blinker_3856, undefined, t221012, uint32_t(4)); });
(void)({ const Value t221013 = P15_92295; ({ const Value t221014[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t221015[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92296, undefined, t221015, uint32_t(1)); })}; invoke(t221013, NM(747), SITE(138678), t221014, uint32_t(2)); }); });
return undefined;
}
// cornershrineOr 123359
Value w15592(const Call& c) { (void)c;     Value K2_93293 = c[0]; Value P15_93294 = c[1]; Value r4_93295 = c[2]; Value i_93296 = c[3]; Value G22_93297 = c[4]; Value X_93298 = c[5]; 
return (less(({ const Value t222795[] = {Value(9.0)}; call(r4_93295, undefined, t222795, uint32_t(1)); }), Value(0.7), 0) ? f3850(K2_93293, P15_93294, 0.4, (num(G22_93297) - 0.8), std::fabs(num(i_93296))) : f3863(K2_93293, P15_93294, 0.3, (num(G22_93297) - 0.6), std::fabs(num(i_93296)), X_93298));
}
// posts 125843
Value w15721(const Call& c) { (void)c;     Value K2_94227 = c[0]; Value a2_94228 = c[1]; Value b_94229 = c[2]; Value z_94230 = c[3]; Value S44_94231 = c[4]; Value h0_94232 = c[5]; Value h1_94233 = c[6]; Value col_94234 = c[7]; Value w_94235 = c[8]; 
const Value t225306 = K2_94227; needObject(t225306); Value c2_94236 = get(t225306, NM(186), SITE(140869)); Value PX_94237 = get(t225306, NM(592), SITE(140870)); Value PY_94238 = get(t225306, NM(593), SITE(140871)); Value world_94239 = get(t225306, NM(500), SITE(140872));
(void)({ const Value t225307 = c2_94236; invoke(t225307, NM(119), SITE(140873), nullptr, uint32_t(0)); });
{ Value X_94240 = Value((std::ceil((num(a2_94228) / num(S44_94231))) * num(S44_94231)));
for (; less(X_94240, b_94229, 2); (void)(X_94240 = add(X_94240, S44_94231))) {
{
Value x_94241 = ({ const Value t225309[] = {X_94240, z_94230}; call(PX_94237, undefined, t225309, uint32_t(2)); });
(void)({ const Value t225310 = c2_94236; ({ const Value t225311[] = {x_94241, ({ const Value t225312[] = {add(({ const Value t225313 = world_94239; ({ const Value t225314[] = {X_94240}; invoke(t225313, NM(42), SITE(140874), t225314, uint32_t(1)); }); }), h0_94232), z_94230}; call(PY_94238, undefined, t225312, uint32_t(2)); })}; invoke(t225310, NM(326), SITE(140875), t225311, uint32_t(2)); }); });
(void)({ const Value t225315 = c2_94236; ({ const Value t225316[] = {x_94241, ({ const Value t225317[] = {add(({ const Value t225318 = world_94239; ({ const Value t225319[] = {X_94240}; invoke(t225318, NM(42), SITE(140876), t225319, uint32_t(1)); }); }), h1_94233), z_94230}; call(PY_94238, undefined, t225317, uint32_t(2)); })}; invoke(t225315, NM(276), SITE(140877), t225316, uint32_t(2)); }); });
}
} }
(void)({ const Value t225320 = col_94234; set(c2_94236, NM(289), t225320, SITE(140878)); t225320; });
(void)({ const Value t225321 = w_94235; set(c2_94236, NM(290), t225321, SITE(140879)); t225321; });
(void)({ const Value t225322 = c2_94236; invoke(t225322, NM(291), SITE(140880), nullptr, uint32_t(0)); });
return undefined;
}
// limitOf 126084
Value w15740(const Call& c) { (void)c;     Value K2_94317 = c[0]; Value X_94318 = c[1]; 
Value w_94319 = get(K2_94317, NM(500), SITE(140949)); Value t_94320 = ({ const Value t225462 = w_94319; ({ const Value t225463[] = {X_94318}; invoke(t225462, NM(480), SITE(140950), t225463, uint32_t(1)); }); }); Value R6_94321 = get(t_94320, NM(329), SITE(140951));
return ({ const Value t225467 = get(R6_94321, NM(733), SITE(140952)); truthy(t225467) ? t225467 : (truthy(get(R6_94321, NM(487), SITE(140963))) ? get(get(get(w_94319, NM(104), SITE(140953)), NM(733), SITE(140954)), NM(487), SITE(140955)) : (equal(({ Value t225465; t225465 = ({ const Value t225466 = get(R6_94321, NM(695), SITE(140962)); if (t225466.none()) goto L225464; element(t225466, 0.0); }); L225464: t225465; }), TX(621)) ? get(get(get(w_94319, NM(104), SITE(140956)), NM(733), SITE(140957)), NM(734), SITE(140958)) : get(get(get(w_94319, NM(104), SITE(140959)), NM(733), SITE(140960)), NM(736), SITE(140961)))); });
}
// inside 128402
Value w15943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95390 = c[0]; Value o_95391 = c[1]; 
if (truthy(get(self, NM(1746), SITE(142576)))) {
{
(void)({ const double t228368 = ({ const double t228367 = 0.0; set(o_95391, NM(1495), Value(t228367), SITE(142577)); t228367; }); set(o_95391, NM(1858), Value(t228368), SITE(142578)); t228368; });
(void)({ const Value t228369 = s2_95390; set(o_95391, NM(1856), t228369, SITE(142579)); t228369; });
(void)({ const Value t228370 = self; set(o_95391, NM(1855), t228370, SITE(142580)); t228370; });
return o_95391;
}
}
double u_95392 = ((num(s2_95390) - num(get(self, NM(486), SITE(142581)))) / 50.0); double i_95393 = std::floor(u_95392); double t_95394 = (u_95392 - i_95393); Value get_95395 = Value(function(w15944, "get", 1, {self}, 2)); Value a2_95396 = ({ const Value t228371[] = {Value(i_95393)}; call(get_95395, undefined, t228371, uint32_t(1)); }); Value b_95397 = ({ const Value t228372[] = {Value((i_95393 + 1.0))}; call(get_95395, undefined, t228372, uint32_t(1)); });
(void)({ const Value t228375 = ({ Value t228374 = element(a2_95396, 0.0); add(t228374, Value((({ Value t228373 = element(b_95397, 0.0); (num(t228373) - num(element(a2_95396, 0.0))); }) * t_95394))); }); set(o_95391, NM(1858), t228375, SITE(142582)); t228375; });
(void)({ const Value t228378 = ({ Value t228377 = element(a2_95396, 1.0); add(t228377, Value((({ Value t228376 = element(b_95397, 1.0); (num(t228376) - num(element(a2_95396, 1.0))); }) * t_95394))); }); set(o_95391, NM(1495), t228378, SITE(142583)); t228378; });
return o_95391;
}
// function 128896
Value w16013(const Call& c) { (void)c;   const Value Q6_95719 = c.fn->held_()[0]; const Value W9_95721 = c.fn->held_()[1];  Value o_95730 = c[0]; 
return f16010(({ const Value t228942[] = {o_95730}; call(Q6_95719, undefined, t228942, uint32_t(1)); }), W9_95721);
}
// function 129005
Value w16017(const Call& c) { (void)c; Value self = c.self;    Value n3_95741 = c[0]; Value s2_95742 = c[1]; 
Value Z7_95743 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_95744 = ({ Value t228946 = add(n3_95741, TX(67)); add(t228946, Value(Jround((num(s2_95742) / 100.0)))); });
if (({ Value t228947 = get(self, NM(3387), SITE(143070)); !equal(t228947, Value(Jround((num(s2_95742) / 100.0)))); })) {
{
(void)({ const double t228948 = Jround((num(s2_95742) / 100.0)); set(self, NM(3387), Value(t228948), SITE(143071)); t228948; });
(void)({ const Value t228949 = Value(object()); set(self, NM(3388), t228949, SITE(143072)); t228949; });
(void)({ const Value t228950 = self; ({ const Value t228951[] = {get(self, NM(256), SITE(143073)), Value(600.0), Value(300.0), made(SHAPE(2242), {s2_95742, Value(3.0), Value(1.0)}), Value(function(w16018, "", 1, {Z7_95743, self}, 2))}; invoke(t228950, NM(2040), SITE(143074), t228951, uint32_t(5)); }); });
}
}
(void)({ id_95744; undefined; });
return element(get(self, NM(3388), SITE(143075)), n3_95741);
}
// across2 129559
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value l_95818 = c[0]; Value d_95819 = c[1]; 
double j_95820 = 1.0;
while ((({ double t229048 = j_95820; (t229048 < (num(lengthOf(l_95818, SITE(143160))) - 1.0)); }) && less(get(element(l_95818, j_95820), NM(550), SITE(143161)), d_95819, 0))) {
(j_95820 = (j_95820 + 1.0));
}
Value a2_95821 = element(l_95818, (j_95820 - 1.0)); Value b_95822 = element(l_95818, j_95820);
return ({ const Value t229049[] = {get(a2_95821, NM(140), SITE(143162)), get(b_95822, NM(140), SITE(143163)), ({ const Value t229050[] = {Value(({ double t229052 = (num(d_95819) - num(get(a2_95821, NM(550), SITE(143164)))); (t229052 / Jmax(0.01, ({ Value t229051 = get(b_95822, NM(550), SITE(143165)); (num(t229051) - num(get(a2_95821, NM(550), SITE(143166)))); }))); }))}; call(G.clamp4_264, undefined, t229050, uint32_t(1)); })}; call(G.mix3_265, undefined, t229049, uint32_t(3)); });
}
// edgeOf3 129843
Value w16056(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95857 = c[0]; Value s2_95858 = c[1]; Value z2_95859 = c[2]; Value rise_95860 = c[3]; 
return ({ Value t229120 = ({ const Value t229118[] = {Value((0.62 - (num(rise_95860) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_264, undefined, t229118, uint32_t(3)); }); add(t229120, Value((0.5 * (num(({ const Value t229119[] = {sd_95857, Value(86.0), Value(Jround((num(s2_95858) * 2.0))), Value(Jround((num(z2_95859) * 2.0)))}; call(G.hash_268, undefined, t229119, uint32_t(4)); })) - 0.5)))); });
}
// mul 130319
Value w16070(const Call& c) { (void)c;     Value c2_95903 = c[0]; Value k_95904 = c[1]; 
return listed({Value((num(element(c2_95903, 0.0)) * num(k_95904))), Value((num(element(c2_95903, 1.0)) * num(k_95904))), Value((num(element(c2_95903, 2.0)) * num(k_95904)))});
}
// endWindow 130990
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value l_96314 = c[0]; Value s2_96315 = c[1]; Value o_96316 = c[2]; Value y_96317 = c[3]; Value w_96318 = c[4]; Value h4_96319 = c[5]; Value shut3_96320 = c[6]; 
(void)({ const Value t229760[] = {l_96314, s2_96315, o_96316, y_96317, w_96318, h4_96319, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_4286, undefined, t229760, uint32_t(7)); });
(void)({ const Value t229761[] = {l_96314, s2_96315, Value((num(add(o_96316, Value((num(w_96318) / 2.0)))) - 0.025)), y_96317, Value(0.05), h4_96319, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_4286, undefined, t229761, uint32_t(8)); });
for (Walk t229762(listed({Value((-0.46)), w_96318})); t229762.next();) { Value u_96321 = t229762.now();
(void)({ const Value t229763[] = {l_96314, s2_96315, add(o_96316, u_96321), y_96317, Value(0.46), h4_96319, shut3_96320}; call(G.onEnd_4286, undefined, t229763, uint32_t(7)); });
}
return undefined;
}
// kiosk 131057
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value l_96354 = c[0]; 
for (Walk t229796(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t229796.next();) { const Value t229797 = listOf(t229796.now()); Value o_96355 = element(t229797, 0.0); Value y_96356 = element(t229797, 1.0);
(void)({ const Value t229798[] = {l_96354, Value((-14.1)), o_96355, y_96356, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4287, undefined, t229798, uint32_t(7)); });
}
return undefined;
}
// mast 132895
Value w16251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97027 = c[0]; Value d_97028 = c[1]; Value t230783 = c[2]; if (t230783.undef()) t230783 = Value(10.4); Value h4_97029 = t230783; Value o_97030 = c[3]; 
(void)({ const Value t230784 = self; ({ const Value t230785[] = {X_97027, d_97028}; invoke(t230784, NM(81), SITE(144155), t230785, uint32_t(2)); }); });
(void)({ const Value t230786 = self; ({ const Value t230787[] = {Value((num(X_97027) - 0.11)), add(X_97027, Value(0.11)), Value((num(d_97028) - 0.11)), add(d_97028, Value(0.11)), Value(0.0), h4_97029, get(G.C2_4379, NM(1847), SITE(144156))}; invoke(t230786, NM(476), SITE(144157), t230787, uint32_t(7)); }); });
(void)({ const Value t230788 = self; ({ const Value t230789[] = {Value((num(X_97027) - 0.9)), add(X_97027, Value(0.9)), Value((num(d_97028) - 0.55)), Value((num(d_97028) - 0.2)), Value((num(h4_97029) - 0.2)), add(h4_97029, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t230788, NM(476), SITE(144158), t230789, uint32_t(7)); }); });
(void)({ const Value t230790 = self; ({ const Value t230791[] = {X_97027, Value((num(d_97028) - 0.6)), h4_97029, o_97030}; invoke(t230790, NM(133), SITE(144159), t230791, uint32_t(4)); }); });
return undefined;
}
// power 133195
Value w16279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97276 = c[0]; Value d_97277 = c[1]; 
(void)({ const Value t231264 = self; ({ const Value t231265[] = {X_97276, d_97277}; invoke(t231264, NM(81), SITE(144355), t231265, uint32_t(2)); }); });
(void)({ const Value t231266 = self; ({ const Value t231267[] = {X_97276, add(X_97276, Value(1.5)), d_97277, add(d_97277, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t231266, NM(476), SITE(144356), t231267, uint32_t(7)); }); });
(void)({ const Value t231268 = self; ({ const Value t231269[] = {add(X_97276, Value(0.15)), add(X_97276, Value(0.7)), add(d_97277, Value(0.1)), add(d_97277, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t231268, NM(476), SITE(144357), t231269, uint32_t(7)); }); });
(void)({ const Value t231270 = self; ({ const Value t231271[] = {add(X_97276, Value(0.82)), add(X_97276, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97277) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t231270, NM(621), SITE(144358), t231271, uint32_t(6)); }); });
(void)({ const Value t231272 = self; ({ const Value t231273[] = {add(X_97276, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97277) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t231272, NM(349), SITE(144359), t231273, uint32_t(5)); }); });
for (Walk t231274(listed({add(X_97276, Value(0.3)), add(X_97276, Value(1.2))})); t231274.next();) { Value q2_97278 = t231274.now();
(void)({ const Value t231275 = self; ({ const Value t231276[] = {q2_97278, Value(0.2), Value(0.2), add(d_97277, Value(0.05)), get(G.C2_4379, NM(979), SITE(144360))}; invoke(t231275, NM(349), SITE(144361), t231276, uint32_t(5)); }); });
}
(void)({ const Value t231277 = self; ({ const Value t231278[] = {add(X_97276, Value(0.35)), add(d_97277, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4379, NM(2478), SITE(144362))}; invoke(t231277, NM(725), SITE(144363), t231278, uint32_t(6)); }); });
(void)({ const Value t231279 = self; ({ const Value t231280[] = {add(X_97276, Value(1.75)), add(X_97276, Value(2.1)), add(d_97277, Value(0.2)), add(d_97277, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t231279, NM(476), SITE(144364), t231280, uint32_t(7)); }); });
(void)({ const Value t231281 = get(self, NM(1919), SITE(144365)); ({ const Value t231282[] = {made(SHAPE(2253), {add(X_97276, Value(0.35)), add(d_97277, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t231281, NM(2), SITE(144366), t231282, uint32_t(1)); }); });
return undefined;
}
// build 134010
Value w16350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97732 = c[0]; Value X_97733 = c[1]; Value near15_97734 = c[2]; Value s2_97735 = c[3]; 
Value n3_97736 = get(K2_97732, NM(126), SITE(144954)); bool L5_97737 = less(s2_97735, Value(0.0), 0); Value lime_97738 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_97739 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_97740 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_97741 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_97742 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_97743 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_97744 = get(get(K2_97732, NM(1902), SITE(144955)), NM(359), SITE(144956)); Value h4_97746 = Value(function(w16352, "h4", 0, {n3_97736, s2_97735}, 2));
if (less(near15_97734, Value(0.1), 1)) {
{ Box* X0_97754 = box(Value((num(X_97733) - 3.4)));
for (bool t232484 = false;; t232484 = true) { if (t232484) { X0_97754 = box(X0_97754->v);  } if (!({ Value t232485 = X0_97754->v; less(t232485, add(X_97733, Value(30.0)), 0); })) break;
{
double w_97755 = (2.4 + ((5.5 * num(({ const Value t232486 = K2_97732; invoke(t232486, NM(61), SITE(144957), nullptr, uint32_t(0)); }))) * num(near15_97734))); double e_97756 = ({ Value t232487 = add(X0_97754->v, Value(w_97755)); Jmin(num(t232487), num(add(X_97733, Value(30.4)))); }); Value kind3_97757 = element(({ const Value t232489 = ({ const Value t232488[] = {s2_97735}; call(G.runs3_4389, undefined, t232488, uint32_t(1)); }); ({ const Value t232490[] = {Value(function(w16353, "", 1, {Value(reinterpret_cast<uint64_t>(X0_97754), 0)}, 2))}; invoke(t232489, NM(208), SITE(144958), t232490, uint32_t(1)); }); }), 2.0); double d_97758 = ({ double t232492 = (equal(kind3_97757, TX(13854)) ? 1.7 : (equal(kind3_97757, TX(1613)) ? 3.0 : (equal(kind3_97757, TX(2564)) ? 1.1 : 0.95))); (t232492 + (0.5 * num(({ const Value t232491 = K2_97732; invoke(t232491, NM(61), SITE(144959), nullptr, uint32_t(0)); })))); }); Value thick_97759 = ({ const Value t232493 = K2_97732; invoke(t232493, NM(61), SITE(144960), nullptr, uint32_t(0)); });
if ((f16351(X0_97754->v, Value(e_97756), g_97744) && ({ Value t232495 = ({ const Value t232494 = K2_97732; invoke(t232494, NM(61), SITE(144961), nullptr, uint32_t(0)); }); less(t232495, Value((0.35 + (0.65 * num(near15_97734)))), 0); }))) {
{
{ double x2_97761 = num(add(X0_97754->v, Value(0.3)));
for (; (x2_97761 < e_97756); (void)(x2_97761 = ({ double t232497 = x2_97761; (t232497 + (0.62 + (0.5 * num(({ const Value t232496 = K2_97732; invoke(t232496, NM(61), SITE(144962), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_97757, TX(13854)) && less(({ const Value t232499 = K2_97732; invoke(t232499, NM(61), SITE(144963), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t232500 = K2_97732; ({ const Value t232501[] = {Value((x2_97761 - 0.3)), Value((x2_97761 + 0.3)), Value((d_97758 - 0.35)), Value(d_97758), Value(0.0), Value(0.42), ({ const Value t232502[] = {get(G.C2_4379, NM(3397), SITE(144964)), Value(0.9)}; call(G.dim10_4378, undefined, t232502, uint32_t(2)); })}; invoke(t232500, NM(476), SITE(144965), t232501, uint32_t(7)); }); });
(void)({ const Value t232503 = K2_97732; ({ const Value t232504[] = {Value(x2_97761), Value((d_97758 - 0.2)), Value(0.44), Value(1.0)}; invoke(t232503, NM(1778), SITE(144966), t232504, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232505 = K2_97732; ({ const Value t232506[] = {Value(x2_97761), Value((d_97758 + (0.5 * num(({ const Value t232507 = K2_97732; invoke(t232507, NM(61), SITE(144967), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t232505, NM(1778), SITE(144968), t232506, uint32_t(3)); }); });
}
if ((less(thick_97759, Value(0.4), 1) && less(({ const Value t232508 = K2_97732; invoke(t232508, NM(61), SITE(144969), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t232509 = K2_97732; ({ const Value t232510[] = {Value((x2_97761 + 0.3)), Value(((d_97758 + 0.85) + (0.3 * num(({ const Value t232511 = K2_97732; invoke(t232511, NM(61), SITE(144970), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t232509, NM(1778), SITE(144971), t232510, uint32_t(3)); }); });
}
if ((less(thick_97759, Value(0.82), 1) && less(({ const Value t232512 = K2_97732; invoke(t232512, NM(61), SITE(144972), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t232513 = K2_97732; ({ const Value t232514[] = {Value(x2_97761), Value((d_97758 + 1.6)), Value(0.66)}; invoke(t232513, NM(1778), SITE(144973), t232514, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X0_97754->v = Value(((e_97756 + 0.7) + ({ double t232516 = (3.6 * num(({ const Value t232515 = K2_97732; invoke(t232515, NM(61), SITE(144974), nullptr, uint32_t(0)); }))); (t232516 * (1.3 - num(near15_97734))); }))));
}
} }
}
for (Walk t232517(listed({listed({Value(0.0), TX(13864)}), listed({get(K2_97732, NM(586), SITE(144975)), TX(13864)})})); t232517.next();) { const Value t232518 = listOf(t232517.now()); Value Q6_97762 = element(t232518, 0.0); Value t_97763 = element(t232518, 1.0);
if ((less(Q6_97762, Value((num(X_97733) - 4.0)), 3) && less(Q6_97762, add(X_97733, Value(30.0)), 0))) {
{
(void)({ const Value t232519 = K2_97732; ({ const Value t232520[] = {Q6_97762, Value(0.7)}; invoke(t232519, NM(81), SITE(144976), t232520, uint32_t(2)); }); });
(void)({ const Value t232521 = K2_97732; ({ const Value t232522[] = {Value((num(Q6_97762) - 0.3)), add(Q6_97762, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_97738}; invoke(t232521, NM(476), SITE(144977), t232522, uint32_t(7)); }); });
(void)({ const Value t232523 = K2_97732; ({ const Value t232524[] = {Value((num(Q6_97762) - 0.3)), add(Q6_97762, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t232523, NM(621), SITE(144978), t232524, uint32_t(6)); }); });
(void)({ const Value t232525 = K2_97732; ({ const Value t232526[] = {t_97763, Q6_97762, Value(0.5), Value(0.6), Value(0.1), get(G.C2_4379, NM(65), SITE(144979))}; invoke(t232525, NM(1900), SITE(144980), t232526, uint32_t(6)); }); });
(void)({ const Value t232527 = K2_97732; ({ const Value t232528[] = {TX(13865), Q6_97762, Value(0.26), Value(0.6), Value(0.16), get(G.C2_4379, NM(65), SITE(144981))}; invoke(t232527, NM(1900), SITE(144982), t232528, uint32_t(6)); }); });
}
}
}
Box* x_97747 = box(X_97733); Value end2_97748 = add(X_97733, Value(25.0));

if ((L5_97737 && equal(n3_97736, Value((-1.0))))) {
{
(void)({ const Value t232529 = K2_97732; ({ const Value t232530[] = {add(X_97733, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t232529, NM(2206), SITE(144983), t232530, uint32_t(3)); }); });
(void)({ const Value t232531 = K2_97732; ({ const Value t232532[] = {add(X_97733, Value(23.0)), Value(2.8)}; invoke(t232531, NM(2785), SITE(144984), t232532, uint32_t(2)); }); });
(void)({ const Value t232533 = K2_97732; ({ const Value t232534[] = {add(X_97733, Value(27.4)), Value(2.6)}; invoke(t232533, NM(449), SITE(144985), t232534, uint32_t(2)); }); });
(void)({ const Value t232535 = K2_97732; ({ const Value t232536[] = {add(X_97733, Value(12.0)), Value(2.6)}; invoke(t232535, NM(3407), SITE(144986), t232536, uint32_t(2)); }); });
(void)({ const Value t232537 = K2_97732; ({ const Value t232538[] = {add(X_97733, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_97740, 3.0)}; invoke(t232537, NM(1264), SITE(144987), t232538, uint32_t(5)); }); });
{ double i_97766 = 0.0;
for (; (i_97766 < 4.0); (i_97766 = (i_97766 + 1.0))) {
(void)({ const Value t232540 = K2_97732; ({ const Value t232541[] = {({ Value t232542 = add(X_97733, Value(3.0)); add(t232542, Value((i_97766 * 1.5))); }), Value(4.4), element(CHAIR_97743, i_97766)}; invoke(t232540, NM(801), SITE(144988), t232541, uint32_t(3)); }); });
} }
(void)(end2_97748 = X_97733);
}
} else {
if ((L5_97737 && equal(n3_97736, Value(0.0)))) {
{
(void)({ const Value t232543 = K2_97732; ({ const Value t232544[] = {Value((num(x_97747->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t232543, NM(2940), SITE(144989), t232544, uint32_t(3)); }); });
(void)({ const Value t232545 = K2_97732; ({ const Value t232546[] = {add(x_97747->v, Value(4.0)), Value(3.4)}; invoke(t232545, NM(81), SITE(144990), t232546, uint32_t(2)); }); });
(void)({ const Value t232547 = K2_97732; ({ const Value t232548[] = {add(x_97747->v, Value(1.4)), add(x_97747->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_4379, NM(53), SITE(144991))}; invoke(t232547, NM(476), SITE(144992), t232548, uint32_t(7)); }); });
for (Walk t232549(listed({Value(1.02), Value(1.36)})); t232549.next();) { Value y_97767 = t232549.now();
(void)({ const Value t232550 = K2_97732; ({ const Value t232551[] = {add(x_97747->v, Value(1.4)), add(y_97767, Value(0.12)), Value(3.38), add(x_97747->v, Value(6.4)), add(y_97767, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t232552[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_97767, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim10_4378, undefined, t232552, uint32_t(2)); })}; invoke(t232550, NM(146), SITE(144993), t232551, uint32_t(8)); }); });
}
(void)({ const Value t232553 = K2_97732; ({ const Value t232554[] = {listed({add(x_97747->v, Value(3.4)), add(x_97747->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t232553, NM(1555), SITE(144994), t232554, uint32_t(3)); }); });
for (Walk t232555(listed({Value(1.5), Value(6.3)})); t232555.next();) { Value q2_97768 = t232555.now();
for (Walk t232556(listed({Value(3.45), Value(5.5)})); t232556.next();) { Value e_97769 = t232556.now();
(void)({ const Value t232557 = K2_97732; ({ const Value t232558[] = {add(x_97747->v, q2_97768), e_97769, Value(1.0), Value(3.9), Value(0.08), bam_97739}; invoke(t232557, NM(725), SITE(144995), t232558, uint32_t(6)); }); });
}
}
(void)({ const Value t232559 = K2_97732; ({ const Value t232560[] = {add(x_97747->v, Value(2.2)), add(x_97747->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_4379, NM(53), SITE(144996))}; invoke(t232559, NM(476), SITE(144997), t232560, uint32_t(7)); }); });
(void)({ const Value t232561 = K2_97732; ({ const Value t232562[] = {add(x_97747->v, Value(2.4)), add(x_97747->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t232561, NM(476), SITE(144998), t232562, uint32_t(7)); }); });
(void)({ const Value t232563 = K2_97732; ({ const Value t232564[] = {add(x_97747->v, Value(3.2)), add(x_97747->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t232563, NM(476), SITE(144999), t232564, uint32_t(7)); }); });
(void)({ const Value t232565 = K2_97732; ({ const Value t232566[] = {add(x_97747->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t232565, NM(1778), SITE(145000), t232566, uint32_t(5)); }); });
(void)({ const Value t232567 = K2_97732; ({ const Value t232568[] = {add(x_97747->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t232567, NM(1778), SITE(145001), t232568, uint32_t(5)); }); });
(void)({ const Value t232569 = K2_97732; ({ const Value t232570[] = {add(x_97747->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_97740, 0.0), Value(3.8)}; invoke(t232569, NM(1264), SITE(145002), t232570, uint32_t(6)); }); });
(void)({ const Value t232571 = K2_97732; ({ const Value t232572[] = {add(x_97747->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t232571, NM(3408), SITE(145003), t232572, uint32_t(4)); }); });
(void)({ const Value t232573 = K2_97732; ({ const Value t232574[] = {add(x_97747->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t232573, NM(3407), SITE(145004), t232574, uint32_t(4)); }); });
(void)({ const Value t232575 = K2_97732; ({ const Value t232576[] = {add(x_97747->v, Value(9.0)), Value(5.2), Value(3.0), add(x_97747->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_4379, NM(65), SITE(145005))}; invoke(t232575, NM(146), SITE(145006), t232576, uint32_t(8)); }); });
(void)({ const Value t232577 = K2_97732; ({ const Value t232578[] = {add(x_97747->v, Value(15.0)), Value(4.6)}; invoke(t232577, NM(81), SITE(145007), t232578, uint32_t(2)); }); });
for (Walk t232579(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_97738}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t232579.next();) { const Value t232580 = listOf(t232579.now()); Value a2_97770 = element(t232580, 0.0); Value b_97771 = element(t232580, 1.0); Value y_97772 = element(t232580, 2.0); Value z_97773 = element(t232580, 3.0); Value q2_97774 = element(t232580, 4.0);
{
(void)({ const Value t232581 = K2_97732; ({ const Value t232582[] = {listed({listed({add(x_97747->v, a2_97770), y_97772, Value(4.6)}), listed({add(x_97747->v, b_97771), add(y_97772, Value(0.07)), Value(4.6)}), listed({add(x_97747->v, b_97771), add(z_97773, Value(0.05)), Value(4.6)}), listed({add(x_97747->v, a2_97770), z_97773, Value(4.6)})}), q2_97774}; invoke(t232581, NM(169), SITE(145008), t232582, uint32_t(2)); }); });
(void)({ const Value t232583 = K2_97732; ({ const Value t232584[] = {add(x_97747->v, a2_97770), add(x_97747->v, b_97771), add(y_97772, Value(0.8)), add(y_97772, Value(0.83)), Value(4.59), ({ const Value t232585[] = {q2_97774, Value(0.86)}; call(G.dim10_4378, undefined, t232585, uint32_t(2)); })}; invoke(t232583, NM(621), SITE(145009), t232584, uint32_t(6)); }); });
}
}
(void)({ const Value t232586 = K2_97732; ({ const Value t232587[] = {TX(13866), add(x_97747->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t232586, NM(1900), SITE(145010), t232587, uint32_t(6)); }); });
(void)({ const Value t232588 = K2_97732; ({ const Value t232589[] = {TX(13867), add(x_97747->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t232588, NM(1900), SITE(145011), t232589, uint32_t(6)); }); });
for (Walk t232590(listed({Value(10.9), Value(15.5), Value(19.9)})); t232590.next();) { Value q2_97775 = t232590.now();
(void)({ const Value t232591 = K2_97732; ({ const Value t232592[] = {add(x_97747->v, q2_97775), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_97739}; invoke(t232591, NM(725), SITE(145012), t232592, uint32_t(6)); }); });
}
(void)({ const Value t232593 = K2_97732; ({ const Value t232594[] = {add(x_97747->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t232593, NM(3408), SITE(145013), t232594, uint32_t(4)); }); });
(void)({ const Value t232595 = K2_97732; ({ const Value t232596[] = {add(x_97747->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t232595, NM(1904), SITE(145014), t232596, uint32_t(4)); }); });
(void)(end2_97748 = X_97733);
}
} else {
if ((!L5_97737 && equal(n3_97736, Value(0.0)))) {
{
(void)({ const Value t232597 = K2_97732; ({ const Value t232598[] = {add(x_97747->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t232597, NM(3409), SITE(145015), t232598, uint32_t(4)); }); });
(void)({ const Value t232599 = K2_97732; ({ const Value t232600[] = {x_97747->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_97740, 1.0), Value(4.2)}; invoke(t232599, NM(1264), SITE(145016), t232600, uint32_t(6)); }); });
(void)({ const Value t232601 = K2_97732; ({ const Value t232602[] = {add(x_97747->v, Value(11.0)), Value(2.7)}; invoke(t232601, NM(3407), SITE(145017), t232602, uint32_t(2)); }); });
(void)({ const Value t232603 = K2_97732; ({ const Value t232604[] = {add(x_97747->v, Value(12.0)), Value(3.4), element(PAINTS2_97742, 0.0), Value(9.0)}; invoke(t232603, NM(3410), SITE(145018), t232604, uint32_t(4)); }); });
(void)({ const Value t232605 = K2_97732; ({ const Value t232606[] = {add(x_97747->v, Value(19.2)), Value(2.5)}; invoke(t232605, NM(2785), SITE(145019), t232606, uint32_t(2)); }); });
(void)(end2_97748 = X_97733);
(void)(x_97747->v = add(X_97733, Value(29.6)));
(void)f16354(3.0, Value(function(w16355, "", 1, {K2_97732, SHEET4_97740}, 2)), x_97747, g_97744);
}
} else {
if (equal(n3_97736, Value((L5_97737 ? 1.0 : 2.0)))) {
{
(void)f16354(7.0, Value(function(w16356, "", 1, {K2_97732}, 2)), x_97747, g_97744);
(void)({ const Value t232607 = K2_97732; ({ const Value t232608[] = {add(x_97747->v, Value(0.3)), Value(2.6), element(CHAIR_97743, 0.0)}; invoke(t232607, NM(801), SITE(145020), t232608, uint32_t(3)); }); });
(void)(x_97747->v = add(x_97747->v, Value(1.4)));
(void)({ const Value t232609 = K2_97732; ({ const Value t232610[] = {x_97747->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t232609, NM(2940), SITE(145021), t232610, uint32_t(3)); }); });
(void)({ const Value t232611 = K2_97732; ({ const Value t232612[] = {Value((num(x_97747->v) - 4.4)), Value((num(x_97747->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_4379, NM(53), SITE(145022))}; invoke(t232611, NM(476), SITE(145023), t232612, uint32_t(7)); }); });
(void)({ const Value t232613 = K2_97732; ({ const Value t232614[] = {listed({Value((num(x_97747->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t232613, NM(1555), SITE(145024), t232614, uint32_t(3)); }); });
{ double i_97778 = 0.0;
for (; (i_97778 < 6.0); (i_97778 = (i_97778 + 1.0))) {
(void)({ const Value t232616 = K2_97732; ({ const Value t232617[] = {Value(({ double t232618 = (num(x_97747->v) - 4.0); (t232618 + (i_97778 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t232616, NM(1778), SITE(145025), t232617, uint32_t(4)); }); });
} }
(void)(x_97747->v = add(x_97747->v, Value(4.0)));
(void)(end2_97748 = add(X_97733, Value(25.0)));
}
} else {
if (equal(n3_97736, Value((L5_97737 ? 2.0 : 1.0)))) {
{
(void)f16354(3.4, Value(function(w16357, "", 1, {K2_97732, SHEET4_97740}, 2)), x_97747, g_97744);
(void)f16354(3.6, Value(function(w16358, "", 1, {K2_97732, SHEET4_97740, PAINTS2_97742}, 2)), x_97747, g_97744);
(void)f16354(3.0, Value(function(w16359, "", 1, {K2_97732, PAINTS2_97742}, 2)), x_97747, g_97744);
(void)({ const Value t232619 = K2_97732; ({ const Value t232620[] = {x_97747->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t232619, NM(1904), SITE(145026), t232620, uint32_t(4)); }); });
(void)({ const Value t232621 = K2_97732; ({ const Value t232622[] = {add(x_97747->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t232621, NM(1904), SITE(145027), t232622, uint32_t(4)); }); });
(void)(x_97747->v = add(x_97747->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t232623 = x_97747->v; less(t232623, end2_97748, 0); })) {
{
Value q2_97784 = ({ const Value t232624 = K2_97732; invoke(t232624, NM(61), SITE(145028), nullptr, uint32_t(0)); });
if (({ Value t232626 = ({ const Value t232625 = K2_97732; invoke(t232625, NM(61), SITE(145029), nullptr, uint32_t(0)); }); less(t232626, Value((0.25 + (0.75 * num(near15_97734)))), 1); })) {
{
(void)(x_97747->v = ({ Value t232628 = x_97747->v; add(t232628, Value((5.0 + (3.0 * num(({ const Value t232627 = K2_97732; invoke(t232627, NM(61), SITE(145030), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_97784, Value(0.2), 0)) {
(void)f16354(8.0, Value(function(w16360, "", 1, {K2_97732, PAINTS2_97742}, 2)), x_97747, g_97744);
} else {
if (less(q2_97784, Value(0.33), 0)) {
(void)f16354(6.4, Value(function(w16361, "", 1, {K2_97732}, 2)), x_97747, g_97744);
} else {
if (less(q2_97784, Value(0.46), 0)) {
(void)f16354(6.0, Value(function(w16362, "", 1, {K2_97732}, 2)), x_97747, g_97744);
} else {
if (less(q2_97784, Value(0.58), 0)) {
(void)f16354(5.0, Value(function(w16363, "", 1, {K2_97732, SHEET4_97740, CHAIR_97743}, 2)), x_97747, g_97744);
} else {
if (less(q2_97784, Value(0.68), 0)) {
(void)f16354(3.4, Value(function(w16364, "", 1, {K2_97732, SHEET4_97740}, 2)), x_97747, g_97744);
} else {
if (less(q2_97784, Value(0.78), 0)) {
(void)f16354(4.4, Value(function(w16365, "", 1, {K2_97732, lime_97738}, 2)), x_97747, g_97744);
} else {
if (less(q2_97784, Value(0.88), 0)) {
(void)f16354(8.0, Value(function(w16366, "", 1, {K2_97732}, 2)), x_97747, g_97744);
} else {
(void)f16354(4.0, Value(function(w16367, "", 1, {K2_97732}, 2)), x_97747, g_97744);
}
}
}
}
}
}
}
}
}
if (less(X_97733, add(get(K2_97732, NM(586), SITE(145031)), Value(90.0)), 0)) {
{

Value k_97799 = (L5_97737 ? n3_97736 : ({ Value t232630 = ({ Value t232629 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t232629, Jmod(num(add(n3_97736, Value(40.0))), 4.0)); }); add(t232630, Value((less(n3_97736, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_97799, Value((-1.0))) || equal(k_97799, Value((-2.0))))) {
{
(void)({ Value t232631 = add(X_97733, Value(1.0)); f16369(t232631, 9.5, 0.0, made(SHAPE(2259), {Value(0.8), Value(1.0)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
(void)({ const Value t232632 = K2_97732; ({ const Value t232633[] = {add(X_97733, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t232632, NM(574), SITE(145032), t232633, uint32_t(4)); }); });
(void)({ Value t232634 = add(X_97733, Value(18.0)); f16369(t232634, 15.0, 1.0, made(SHAPE(2260), {Value(1.0)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
}
} else {
if (equal(k_97799, Value(0.0))) {
{
(void)({ Value t232635 = add(X_97733, Value(0.4)); f16369(t232635, 11.0, 0.0, made(SHAPE(2259), {Value(0.9), Value(1.0)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
(void)({ const Value t232636 = K2_97732; ({ const Value t232637[] = {add(X_97733, Value(15.0)), Value(19.0)}; invoke(t232636, NM(1564), SITE(145033), t232637, uint32_t(2)); }); });
(void)({ const Value t232638 = K2_97732; ({ const Value t232639[] = {add(X_97733, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t232638, NM(574), SITE(145034), t232639, uint32_t(4)); }); });
(void)({ Value t232640 = add(X_97733, Value(23.5)); f16369(t232640, 12.5, 1.0, made(SHAPE(2260), {Value(1.0)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
(void)({ const Value t232641 = K2_97732; ({ const Value t232642[] = {add(X_97733, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t232641, NM(574), SITE(145035), t232642, uint32_t(4)); }); });
}
} else {
if (equal(k_97799, Value(1.0))) {
{
double w_97813 = ({ Value t232643 = add(X_97733, Value(1.0)); f16369(t232643, 7.6, 0.0, made(SHAPE(2261), {Value(1.0), Value(1.0), Value(1.0)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
(void)({ Value t232644 = add(add(X_97733, Value(2.6)), Value(w_97813)); f16369(t232644, 8.6, 1.0, made(SHAPE(2262), {Value(0.7), Value(0.7)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
(void)({ const Value t232645 = K2_97732; ({ const Value t232646[] = {add(X_97733, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t232645, NM(574), SITE(145036), t232646, uint32_t(4)); }); });
(void)({ Value t232647 = add(X_97733, Value(22.0)); f16369(t232647, 13.0, 2.0, made(SHAPE(2260), {Value(1.0)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
}
} else {
if (equal(k_97799, Value(2.0))) {
{
(void)({ const Value t232648 = K2_97732; ({ const Value t232649[] = {add(X_97733, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t232648, NM(3411), SITE(145037), t232649, uint32_t(3)); }); });
(void)({ const Value t232650 = K2_97732; ({ const Value t232651[] = {add(X_97733, Value(7.0)), add(X_97733, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t232652[] = {get(G.C2_4379, NM(3395), SITE(145038)), Value(0.95)}; call(G.dim10_4378, undefined, t232652, uint32_t(2)); })}; invoke(t232650, NM(476), SITE(145039), t232651, uint32_t(7)); }); });
(void)f16368(add(X_97733, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_97746, near15_97734, K2_97732);
(void)({ Value t232653 = add(X_97733, Value(19.5)); f16369(t232653, 9.0, 0.0, made(SHAPE(2263), {Value(1.0), Value(0.6)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
}
} else {
if (equal(k_97799, Value(3.0))) {
{
(void)({ const Value t232654 = K2_97732; ({ const Value t232655[] = {add(X_97733, Value(17.0)), Value(22.0)}; invoke(t232654, NM(775), SITE(145040), t232655, uint32_t(2)); }); });
(void)({ Value t232656 = add(X_97733, Value(1.0)); f16369(t232656, 10.0, 0.0, made(SHAPE(2260), {Value(1.0)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
(void)({ Value t232657 = add(X_97733, Value(9.0)); f16369(t232657, 12.5, 1.0, made(SHAPE(2264), {Value(1.0), Value(1.0), Value(0.6)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
(void)({ const Value t232658 = K2_97732; ({ const Value t232659[] = {add(X_97733, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t232658, NM(574), SITE(145041), t232659, uint32_t(4)); }); });
}
} else {
{
Value v_97814 = ({ const Value t232660[] = {Value(9.0)}; call(h4_97746, undefined, t232660, uint32_t(1)); });
if (less(v_97814, Value(0.55), 0)) {
(void)({ Value t232667 = ({ Value t232662 = add(X_97733, Value(2.0)); add(t232662, Value((6.0 * num(({ const Value t232661[] = {Value(10.0)}; call(h4_97746, undefined, t232661, uint32_t(1)); }))))); }); double t232668 = (9.0 + (5.0 * num(({ const Value t232663[] = {Value(11.0)}; call(h4_97746, undefined, t232663, uint32_t(1)); })))); f16369(t232667, t232668, 0.0, made(SHAPE(2265), {Value(0.5), Value(less(({ const Value t232664[] = {Value(12.0)}; call(h4_97746, undefined, t232664, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t232665[] = {Value(12.0)}; call(h4_97746, undefined, t232665, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t232666[] = {Value(13.0)}; call(h4_97746, undefined, t232666, uint32_t(1)); }), Value(0.4), 0))}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
}
if (less(v_97814, Value(0.4), 1)) {
(void)({ const Value t232669 = K2_97732; ({ const Value t232670[] = {({ Value t232672 = add(X_97733, Value(16.0)); add(t232672, Value((4.0 * num(({ const Value t232671[] = {Value(14.0)}; call(h4_97746, undefined, t232671, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t232673[] = {Value(15.0)}; call(h4_97746, undefined, t232673, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t232674[] = {Value(16.0)}; call(h4_97746, undefined, t232674, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t232669, NM(574), SITE(145042), t232670, uint32_t(4)); }); });
}
if (less(v_97814, Value(0.3), 0)) {
(void)({ Value t232676 = add(X_97733, Value(21.0)); double t232677 = (13.0 + (4.0 * num(({ const Value t232675[] = {Value(17.0)}; call(h4_97746, undefined, t232675, uint32_t(1)); })))); f16369(t232676, t232677, 1.0, made(SHAPE(2266), {Value(1.0)}), h4_97746, K2_97732, WALLS_97741, n3_97736, L5_97737, PAINTS2_97742, near15_97734); });
}
if ((Jmod(num(n3_97736), 5.0) == 2.0)) {
(void)({ const Value t232678 = K2_97732; ({ const Value t232679[] = {add(X_97733, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t232678, NM(3411), SITE(145043), t232679, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_97800 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r4_97815 = 0.0;
for (; (r4_97815 < 3.0); (r4_97815 = (r4_97815 + 1.0))) {
{ double i_97816 = 0.0;
for (; (i_97816 < 2.0); (i_97816 = (i_97816 + 1.0))) {
{
Value c2_97817 = element(CROP_97800, double(i32((num(({ const Value t232682[] = {Value(20.0), Value(r4_97815), Value(i_97816)}; call(h4_97746, undefined, t232682, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r4_97815 == 0.0) && less(element(c2_97817, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t232683 = K2_97732; ({ const Value t232684[] = {Value(({ double t232685 = (num(X_97733) - 3.6); (t232685 + (i_97816 * 17.0)); })), Value(({ double t232687 = (28.0 + (r4_97815 * 13.0)); (t232687 + (2.0 * num(({ const Value t232686[] = {Value(21.0), Value(r4_97815), Value(i_97816)}; call(h4_97746, undefined, t232686, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_97817, 0.0), ({ const Value t232688[] = {element(c2_97817, 1.0), Value((0.94 + (0.12 * num(({ const Value t232689[] = {Value(22.0), Value(r4_97815), Value(i_97816)}; call(h4_97746, undefined, t232689, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t232688, uint32_t(2)); })}; invoke(t232683, NM(3412), SITE(145044), t232684, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t232690[] = {Value(23.0)}; call(h4_97746, undefined, t232690, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t232691 = K2_97732; ({ const Value t232692[] = {add(X_97733, Value((26.0 * num(({ const Value t232693[] = {Value(24.0)}; call(h4_97746, undefined, t232693, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t232691, NM(574), SITE(145045), t232692, uint32_t(4)); }); });
}
}
}
if (less(X_97733, Value(330.0), 0)) {
{
for (Walk t232694(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t232694.next();) { Value a2_97818 = t232694.now();
{
(void)({ const Value t232695 = K2_97732; ({ const Value t232696[] = {add(X_97733, a2_97818), Value(2.3)}; invoke(t232695, NM(81), SITE(145046), t232696, uint32_t(2)); }); });
double lean6_97819 = (0.3 * (num(({ const Value t232697[] = {Value(30.0), a2_97818}; call(h4_97746, undefined, t232697, uint32_t(2)); })) - 0.5));
(void)({ const Value t232698 = K2_97732; ({ const Value t232699[] = {listed({listed({Value((num(add(X_97733, a2_97818)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_97733, a2_97818), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_97733, a2_97818), Value(0.04)), Value(lean6_97819)), Value((4.5 + (0.3 * num(({ const Value t232700 = K2_97732; invoke(t232700, NM(61), SITE(145047), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_97733, a2_97818)) - 0.04) + lean6_97819)), Value(4.5), Value(2.3)})}), bam_97739}; invoke(t232698, NM(169), SITE(145048), t232699, uint32_t(2)); }); });
(void)({ const Value t232701 = K2_97732; ({ const Value t232702[] = {listed({listed({add(X_97733, a2_97818), Value(0.0), Value(2.26)}), listed({add(X_97733, a2_97818), Value(0.0), Value(2.34)}), listed({add(add(X_97733, a2_97818), Value(lean6_97819)), Value(4.5), Value(2.34)}), listed({add(add(X_97733, a2_97818), Value(lean6_97819)), Value(4.5), Value(2.26)})}), ({ const Value t232703[] = {bam_97739, Value(0.8)}; call(G.dim10_4378, undefined, t232703, uint32_t(2)); })}; invoke(t232701, NM(169), SITE(145049), t232702, uint32_t(2)); }); });
if (less(({ const Value t232704[] = {Value(31.0), a2_97818}; call(h4_97746, undefined, t232704, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t232705 = K2_97732; ({ const Value t232706[] = {add(X_97733, a2_97818), add(add(X_97733, a2_97818), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t232707 = K2_97732; invoke(t232707, NM(61), SITE(145050), nullptr, uint32_t(0)); })))))}; invoke(t232705, NM(3404), SITE(145051), t232706, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_97736), 2.0) == 0.0)) {
(void)({ const Value t232708 = K2_97732; ({ const Value t232709[] = {Value((num(X_97733) - 2.6)), Value(2.9)}; invoke(t232708, NM(3400), SITE(145052), t232709, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_97736), 3.0) == 1.0)) {
(void)({ const Value t232710 = K2_97732; ({ const Value t232711[] = {add(X_97733, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t232712 = K2_97732; ({ const Value t232713[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_4379, NM(613), SITE(145053)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t232712, NM(1128), SITE(145054), t232713, uint32_t(1)); }); })}; invoke(t232710, NM(3401), SITE(145055), t232711, uint32_t(4)); }); });
}
if ((Jmod(num(n3_97736), 3.0) == 2.0)) {
(void)({ const Value t232714 = K2_97732; ({ const Value t232715[] = {Value((num(X_97733) - 2.2)), Value(2.4), Value(4.4)}; invoke(t232714, NM(3407), SITE(145056), t232715, uint32_t(3)); }); });
}
double E2_97750 = (-0.62);
if (L5_97737) {
{
if (equal(n3_97736, Value(0.0))) {
{
(void)({ const Value t232716 = K2_97732; ({ const Value t232717[] = {add(X_97733, Value(13.2)), Value((E2_97750 - 0.3)), element(CHAIR_97743, 0.0), Value(0.0)}; invoke(t232716, NM(801), SITE(145057), t232717, uint32_t(4)); }); });
}
}
if (equal(n3_97736, Value(1.0))) {
{
(void)({ const Value t232718 = K2_97732; ({ const Value t232719[] = {add(X_97733, Value(1.2)), Value((E2_97750 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t232718, NM(1904), SITE(145058), t232719, uint32_t(4)); }); });
(void)({ const Value t232720 = K2_97732; ({ const Value t232721[] = {add(X_97733, Value(15.0)), add(X_97733, Value(15.5)), Value(E2_97750), Value((E2_97750 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232720, NM(476), SITE(145059), t232721, uint32_t(7)); }); });
}
}
if (equal(n3_97736, Value(2.0))) {
{
(void)({ const Value t232722 = K2_97732; ({ const Value t232723[] = {add(X_97733, Value(6.0)), Value((E2_97750 - 0.3)), Value(0.9)}; invoke(t232722, NM(2785), SITE(145060), t232723, uint32_t(3)); }); });
(void)({ const Value t232724 = K2_97732; ({ const Value t232725[] = {add(X_97733, Value(20.0)), Value((E2_97750 - 0.2)), element(CHAIR_97743, 1.0), Value(0.0)}; invoke(t232724, NM(801), SITE(145061), t232725, uint32_t(4)); }); });
}
}
if (equal(n3_97736, Value(4.0))) {
(void)({ const Value t232726 = K2_97732; ({ const Value t232727[] = {add(X_97733, Value(9.0)), Value((E2_97750 - 0.2)), element(CHAIR_97743, 3.0), Value(0.0)}; invoke(t232726, NM(801), SITE(145062), t232727, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_97736, Value(0.0))) {
{
(void)({ const Value t232728 = K2_97732; ({ const Value t232729[] = {add(X_97733, Value(7.2)), add(X_97733, Value(7.6)), Value((E2_97750 + 0.1)), Value((E2_97750 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t232728, NM(476), SITE(145063), t232729, uint32_t(7)); }); });
(void)({ const Value t232730 = K2_97732; ({ const Value t232731[] = {add(X_97733, Value(7.24)), add(X_97733, Value(7.56)), Value(0.36), Value(0.4), Value((E2_97750 + 0.12)), ({ const Value t232732[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim10_4378, undefined, t232732, uint32_t(2)); })}; invoke(t232730, NM(621), SITE(145064), t232731, uint32_t(6)); }); });
}
}
if (equal(n3_97736, Value(1.0))) {
{
(void)({ const Value t232733 = K2_97732; ({ const Value t232734[] = {add(X_97733, Value(7.0)), Value((E2_97750 - 0.1)), element(CHAIR_97743, 2.0), Value(0.0)}; invoke(t232733, NM(801), SITE(145065), t232734, uint32_t(4)); }); });
(void)({ const Value t232735 = K2_97732; ({ const Value t232736[] = {add(X_97733, Value(21.0)), Value((E2_97750 - 0.2)), Value(1.0)}; invoke(t232735, NM(2785), SITE(145066), t232736, uint32_t(3)); }); });
}
}
if (equal(n3_97736, Value(2.0))) {
(void)({ const Value t232737 = K2_97732; ({ const Value t232738[] = {add(X_97733, Value(11.0)), Value(E2_97750), Value(2.0), Value((E2_97750 + 0.75))}; invoke(t232737, NM(3408), SITE(145067), t232738, uint32_t(4)); }); });
}
if (equal(n3_97736, Value(3.0))) {
(void)({ const Value t232739 = K2_97732; ({ const Value t232740[] = {add(X_97733, Value(8.0)), Value((E2_97750 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t232739, NM(1904), SITE(145068), t232740, uint32_t(4)); }); });
}
}
}
if ((less(near15_97734, Value(0.1), 1) && less(n3_97736, Value(1.0), 1))) {
{
Value a2_97820 = add(X_97733, Value((22.0 * num(({ const Value t232741[] = {Value(40.0)}; call(h4_97746, undefined, t232741, uint32_t(1)); })))));
if (f16351(a2_97820, add(a2_97820, Value(1.0)), g_97744)) {
{
(void)({ const Value t232742 = K2_97732; ({ const Value t232743[] = {a2_97820, Value(0.8)}; invoke(t232742, NM(81), SITE(145069), t232743, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_97736)) & i32(1.0)))) {
{
(void)({ const Value t232744 = K2_97732; ({ const Value t232745[] = {a2_97820, add(a2_97820, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t232744, NM(621), SITE(145070), t232745, uint32_t(6)); }); });
(void)({ const Value t232746 = K2_97732; ({ const Value t232747[] = {add(a2_97820, Value(0.06)), add(a2_97820, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t232748[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim10_4378, undefined, t232748, uint32_t(2)); })}; invoke(t232746, NM(621), SITE(145071), t232747, uint32_t(6)); }); });
}
} else {
(void)({ const Value t232749 = K2_97732; ({ const Value t232750[] = {a2_97820, add(a2_97820, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232749, NM(476), SITE(145072), t232750, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// d 135217
Value f16406(Value c2_97981, double f3_97982, Value k_97983) { 
return (equal(k_97983, Value(2.0)) ? c2_97981 : listed({Value((num(element(c2_97981, 0.0)) * f3_97982)), Value((num(element(c2_97981, 1.0)) * f3_97982)), Value((num(element(c2_97981, 2.0)) * f3_97982))}));
}
// function 135901
Value w16470(const Call& c) { (void)c;   const Value s2_98267 = c.fn->held_()[0];  Value q2_98269 = c[0]; 
return Value((less(s2_98267, Value((num(get(q2_98269, NM(60), SITE(145800))) - 2.0)), 1) && less(s2_98267, add(get(q2_98269, NM(129), SITE(145801)), Value(2.0)), 0)));
}
// y 136195
Value f16539(Value r4_98619, double u_98620) { Globals& G = *now_; 
return ({ const Value t234471[] = {Value((-4.0)), r4_98619, Value(u_98620)}; call(G.mix3_265, undefined, t234471, uint32_t(3)); });
}
// manyOf 140822
Value w16897(const Call& c) { (void)c;     Value c2_100147 = c[0]; 
return Value((less(c2_100147, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100147, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// calm 141079
Value w16931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100296 = c[0]; Value side8_100297 = c[1]; Value o_100298 = c[2]; Value z_100299 = c[3]; 
return ({ const Value t237278 = self; ({ const Value t237279[] = {p_100296, side8_100297, o_100298, z_100299}; invoke(t237278, NM(1520), SITE(148275), t237279, uint32_t(4)); }); });
}
// function 141288
Value w16955(const Call& c) { (void)c;     Value q2_100477 = c[0]; 
return Value(equal(q2_100477, null));
}
// flat 141614
Value w17009(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100759 = c.fn->held_()[0];  Value e_100830 = c[0]; 
return listed({({ const Value t238616[] = {get(e_100830, NM(103), SITE(149418))}; call(G.toFro3_4719, undefined, t238616, uint32_t(1)); }), Value((num(side8_100759) * num(({ const Value t238617 = get(e_100830, NM(617), SITE(149419)); !t238617.none() ? t238617 : get(e_100830, NM(493), SITE(149420)); }))))});
}
// function 142156
Value w17120(const Call& c) { (void)c;   Box* X_101305 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101306 = c[0]; 
return Value((({ Value t239375 = add(X_101305->v, Value(1.8)); less(t239375, get(q2_101306, NM(103), SITE(150053)), 1); }) && ({ Value t239376 = X_101305->v; less(t239376, add(get(q2_101306, NM(101), SITE(150054)), Value(0.1)), 0); })));
}
// mixc13 143598
Value w17281(const Call& c) { (void)c;     Value a2_102431 = c[0]; Value b_102432 = c[1]; Value t_102433 = c[2]; 
return ({ const Value t241879 = a2_102431; ({ const Value t241880[] = {Value(function(w17282, "", 2, {b_102432, t_102433}, 2))}; invoke(t241879, NM(16), SITE(152781), t241880, uint32_t(1)); }); });
}
// e 145096
Value f17349(Value l_102677) { 
return ({ const Value t242310 = l_102677; !truthy(t242310) ? t242310 : listed({element(l_102677, 0.0), element(l_102677, 2.0), element(l_102677, 3.0)}); });
}
// air 145405
Value w17407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102904 = c[0]; 
Value w_102905 = get(self, NM(4), SITE(153297));
if (!truthy(get(q2_102904, NM(602), SITE(153298)))) {
return undefined;
}
(void)({ const Value t242680 = ({ Obj* t242679 = object(3); copyInto(t242679, get(q2_102904, NM(602), SITE(153299))); t242679->put(NM(3189), Value(false)); t242679->put(NM(1286), null); Value{t242679}; }); set(w_102905, NM(693), t242680, SITE(153300)); t242680; });
if (truthy(get(self, NM(3554), SITE(153301)))) {
(void)({ Value t242682 = get(get(self, NM(3554), SITE(153303)), NM(4), SITE(153304)); ({ const Value t242681 = get(w_102905, NM(693), SITE(153302)); set(t242682, NM(693), t242681, SITE(153305)); t242681; }); });
}
Value F6_102906 = get(q2_102904, NM(501), SITE(153306));
if (truthy(F6_102906)) {
{
Value air_102907 = Value(function(w17408, "air", 1, {F6_102906}, 2));
(void)({ const Value t242683 = air_102907; set(w_102905, NM(756), t242683, SITE(153307)); t242683; });
if (truthy(get(self, NM(3554), SITE(153308)))) {
(void)({ const Value t242684 = air_102907; set(get(get(self, NM(3554), SITE(153309)), NM(4), SITE(153310)), NM(756), t242684, SITE(153311)); t242684; });
}
}
}
return undefined;
}
// constructor 147132
Value w17557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103729 = c[0]; 
(void)({ const Value t244762 = gl_103729; set(self, NM(522), t244762, SITE(155167)); t244762; });
(void)({ const bool t244763 = false; set(self, NM(220), Value(t244763), SITE(155168)); t244763; });
(void)({ const Value t244764 = made(SHAPE(2397), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3591), t244764, SITE(155169)); t244764; });
return self;
}
// function 150072
Value w17814(const Call& c) { (void)c;   const Value cx_105245 = c.fn->held_()[0]; Box* q2_105209 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_105246 = num(c.fn->held_()[2]);  Value X_105263 = c[0]; 
return listed({add(cx_105245, Value((num(X_105263) * num(get(q2_105209->v, NM(152), SITE(159153)))))), Value(cy_105246), Value((10.0 * num(get(q2_105209->v, NM(152), SITE(159154)))))});
}
// lid 153371
Value w18032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106720 = c[0]; Value ox_106721 = c[1]; Value y_106722 = c[2]; Value k_106723 = c[3]; 
Value q2_106724 = get(self, NM(1067), SITE(162321)); bool back6_106725 = ({ Value t253075 = get(get(self, NM(186), SITE(162322)), NM(2134), SITE(162323)); less(t253075, Value((num(get(self, NM(435), SITE(162324))) * 0.45)), 0); }); Value L5_106726 = (back6_106725 ? get(q2_106724, NM(408), SITE(162325)) : get(q2_106724, NM(164), SITE(162326)));
if ((!truthy(L5_106726) || less(lengthOf(L5_106726, SITE(162327)), Value(3.0), 0))) {
return undefined;
}
Value nose2_106727 = (back6_106725 ? get(q2_106724, NM(394), SITE(162328)) : get(q2_106724, NM(166), SITE(162329))); Value P15_106728 = (truthy(nose2_106727) ? ({ const Value t253077 = ({ Arr* t253076 = array(1); spread(t253076, L5_106726); Value{t253076}; }); invoke(t253077, NM(59), SITE(162330), nullptr, uint32_t(0)); }) : L5_106726); double dir_106729 = Jsign(({ Value t253080 = element(({ const Value t253078 = P15_106728; ({ const Value t253079[] = {Value((-1.0))}; invoke(t253078, NM(81), SITE(162331), t253079, uint32_t(1)); }); }), 0.0); (num(t253080) - num(element(element(P15_106728, 0.0), 0.0))); })); double a2_106730 = (({ double t253082 = ({ double t253081 = (-num(get(self, NM(164), SITE(162332)))); (t253081 * (truthy(nose2_106727) ? 42.0 : 47.0)); }); (t253082 * G.D6_5009); }) * dir_106729); double C1_106731 = std::cos(a2_106730); double S110_106732 = std::sin(a2_106730); Value hx7_106733 = add(ox_106721, Value((num(element(element(P15_106728, 0.0), 0.0)) * num(k_106723)))); double hy2_106734 = (num(y_106722) - (num(element(element(P15_106728, 0.0), 1.0)) * num(k_106723))); Value n3_106736 = lengthOf(P15_106728, SITE(162333));
(void)({ const Value t253083 = x_106720; invoke(t253083, NM(35), SITE(162334), nullptr, uint32_t(0)); });
(void)({ const Value t253085 = ({ const Value t253084 = TX(225); set(x_106720, NM(325), t253084, SITE(162335)); t253084; }); set(x_106720, NM(303), t253085, SITE(162336)); t253085; });
{
Value f3_106743 = element(P15_106728, Jround(((num(n3_106736) - 1.0) * 0.72))); Value b_106744 = listed({add(ox_106721, Value((num(({ const Value t253086[] = {element(element(P15_106728, 0.0), 0.0), element(({ const Value t253087 = P15_106728; ({ const Value t253088[] = {Value((-1.0))}; invoke(t253087, NM(81), SITE(162337), t253088, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5014, undefined, t253086, uint32_t(3)); })) * num(k_106723)))), Value((num(y_106722) - ((num(element(f3_106743, 1.0)) - 0.06) * num(k_106723))))}); Value t_106745 = f18033(f3_106743, 0.05, P15_106728, k_106723, hx7_106733, C1_106731, S110_106732, hy2_106734);
(void)({ const Value t253089 = TX(4320); set(x_106720, NM(289), t253089, SITE(162338)); t253089; });
(void)({ const double t253090 = Jmax(1.0, (0.022 * num(k_106723))); set(x_106720, NM(290), Value(t253090), SITE(162339)); t253090; });
(void)({ const Value t253091 = x_106720; invoke(t253091, NM(119), SITE(162340), nullptr, uint32_t(0)); });
(void)({ const Value t253092 = x_106720; ({ Arr* t253093 = array(1); spread(t253093, b_106744); const Value t253093r = invoke(t253092, NM(326), SITE(162341), t253093->a, uint32_t(t253093->n)); keep(t253093); t253093r; }); });
(void)({ const Value t253094 = x_106720; ({ Arr* t253095 = array(1); spread(t253095, t_106745); const Value t253095r = invoke(t253094, NM(276), SITE(162342), t253095->a, uint32_t(t253095->n)); keep(t253095); t253095r; }); });
(void)({ const Value t253096 = x_106720; invoke(t253096, NM(291), SITE(162343), nullptr, uint32_t(0)); });
}
(void)({ const Value t253097 = x_106720; invoke(t253097, NM(119), SITE(162344), nullptr, uint32_t(0)); });
(void)({ const Value t253098 = P15_106728; ({ const Value t253099[] = {Value(function(w18035, "", 2, {x_106720, P15_106728, k_106723, hx7_106733, Value(C1_106731), Value(S110_106732), Value(hy2_106734)}, 2))}; invoke(t253098, NM(21), SITE(162345), t253099, uint32_t(1)); }); });
{ Value i_106748 = n3_106736;
for (; truthy(({ const double t253101 = num(i_106748); i_106748 = Value((t253101 - 1.0)); t253101; })); ) {
(void)({ const Value t253102 = x_106720; ({ Arr* t253103 = array(1); spread(t253103, ({ Value t253104 = element(P15_106728, i_106748); f18033(t253104, f18034(i_106748, n3_106736), P15_106728, k_106723, hx7_106733, C1_106731, S110_106732, hy2_106734); })); const Value t253103r = invoke(t253102, NM(276), SITE(162346), t253103->a, uint32_t(t253103->n)); keep(t253103); t253103r; }); });
} }
(void)({ const Value t253105 = x_106720; invoke(t253105, NM(277), SITE(162347), nullptr, uint32_t(0)); });
(void)({ const Value t253107 = ({ const Value t253106 = get(self, NM(1223), SITE(162348)); truthy(t253106) ? t253106 : G.FILL2_5011; }); set(x_106720, NM(27), t253107, SITE(162349)); t253107; });
(void)({ const Value t253108 = x_106720; invoke(t253108, NM(204), SITE(162350), nullptr, uint32_t(0)); });
(void)({ const Value t253109 = TX(14062); set(x_106720, NM(27), t253109, SITE(162351)); t253109; });
(void)({ const Value t253110 = x_106720; invoke(t253110, NM(204), SITE(162352), nullptr, uint32_t(0)); });
(void)({ const Value t253112 = ({ const Value t253111 = self; invoke(t253111, NM(750), SITE(162353), nullptr, uint32_t(0)); }); set(x_106720, NM(289), t253112, SITE(162354)); t253112; });
(void)({ const double t253113 = 1.1; set(x_106720, NM(290), Value(t253113), SITE(162355)); t253113; });
(void)({ const Value t253114 = x_106720; invoke(t253114, NM(291), SITE(162356), nullptr, uint32_t(0)); });
(void)({ const Value t253115 = TX(1852); set(x_106720, NM(289), t253115, SITE(162357)); t253115; });
(void)({ const double t253116 = 0.8; set(x_106720, NM(290), Value(t253116), SITE(162358)); t253116; });
(void)({ const Value t253117 = x_106720; invoke(t253117, NM(119), SITE(162359), nullptr, uint32_t(0)); });
(void)({ const Value t253120 = ({ const Value t253118 = P15_106728; ({ const Value t253119[] = {Value(1.0), Value((-1.0))}; invoke(t253118, NM(74), SITE(162360), t253119, uint32_t(2)); }); }); ({ const Value t253121[] = {Value(function(w18036, "", 1, {x_106720, P15_106728, k_106723, hx7_106733, Value(C1_106731), Value(S110_106732), Value(hy2_106734)}, 2))}; invoke(t253120, NM(21), SITE(162361), t253121, uint32_t(1)); }); });
(void)({ const Value t253122 = x_106720; invoke(t253122, NM(291), SITE(162362), nullptr, uint32_t(0)); });
(void)({ const Value t253123 = TX(2693); set(x_106720, NM(289), t253123, SITE(162363)); t253123; });
(void)({ const double t253124 = Jmax(1.5, (0.035 * num(k_106723))); set(x_106720, NM(290), Value(t253124), SITE(162364)); t253124; });
(void)({ const Value t253125 = x_106720; invoke(t253125, NM(119), SITE(162365), nullptr, uint32_t(0)); });
(void)({ const Value t253126 = P15_106728; ({ const Value t253127[] = {Value(function(w18037, "", 2, {n3_106736, x_106720, ox_106721, k_106723, y_106722}, 2))}; invoke(t253126, NM(21), SITE(162366), t253127, uint32_t(1)); }); });
(void)({ const Value t253128 = x_106720; invoke(t253128, NM(291), SITE(162367), nullptr, uint32_t(0)); });
(void)({ const Value t253129 = x_106720; invoke(t253129, NM(40), SITE(162368), nullptr, uint32_t(0)); });
return undefined;
}
// function 154722
Value w18143(const Call& c) { Globals& G = *now_; (void)c;   const Value v_107477 = c.fn->held_()[0]; const double kin5_107465 = num(c.fn->held_()[1]);  Value n3_107479 = c[0]; Value k_107480 = c[1]; 
return add(n3_107479, Value(((({ Value t255140 = element(v_107477, k_107480); (num(t255140) * num(element(G.LAMPS_347, k_107480))); }) - num(n3_107479)) * kin5_107465)));
}
// speaks 154770
Value w18145(const Call& c) { (void)c;      
Value c2_107504 = ({ const Value t255144 = global(NM(5), SITE(164222)); ({ const Value t255145[] = {TX(14087)}; invoke(t255144, NM(2575), SITE(164223), t255145, uint32_t(1)); }); });
return Value((!truthy(get(c2_107504, NM(1158), SITE(164224))) && !!truthy(get(c2_107504, NM(109), SITE(164225)))));
}
// X 154797
Value w18150(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107511 = c[0]; 
return Value(({ double t255162 = (num(m3_107511) - num(get(self, NM(287), SITE(164238)))); (t255162 * num(get(get(self, NM(603), SITE(164239)), NM(152), SITE(164240)))); }));
}
// flat12 155002
Value w18174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_107580 = c.fn->held_()[0]; const Value dt_107579 = c.fn->held_()[1]; const Value mo_107607 = c.fn->held_()[2]; const double k_107616 = num(c.fn->held_()[3]); const double high4_107599 = num(c.fn->held_()[4]); const Value w_107581 = c.fn->held_()[5]; const Value hh_107583 = c.fn->held_()[6]; const Value lane3_107620 = c.fn->held_()[7]; const Value ve_107622 = c.fn->held_()[8]; const Value t_107577 = c.fn->held_()[9]; const Value top3_107598 = c.fn->held_()[10]; const double eye5_107617 = num(c.fn->held_()[11]); const bool on14_107605 = truthy(c.fn->held_()[12]); const Value cam_107606 = c.fn->held_()[13]; const double k0_107603 = num(c.fn->held_()[14]); const Value FIN_107584 = c.fn->held_()[15]; const Value X_107618 = c.fn->held_()[16]; const Value end2_107585 = c.fn->held_()[17]; const Value sky3_107602 = c.fn->held_()[18]; const Value wide4_107588 = c.fn->held_()[19]; const Value h4_107582 = c.fn->held_()[20]; const Value f3_107587 = c.fn->held_()[21]; const double H7_107600 = num(c.fn->held_()[22]); const Value rival_107578 = c.fn->held_()[23]; const Value pos_107586 = c.fn->held_()[24]; const Value sc_107604 = c.fn->held_()[25]; const bool help_107621 = truthy(c.fn->held_()[26]); const Value a2_107608 = c.fn->held_()[27];   
if (less(get(self, NM(2437), SITE(165001)), Value(0.01), 1)) {
{
(void)({ const Value t255866 = x_107580; invoke(t255866, NM(35), SITE(165002), nullptr, uint32_t(0)); });
(void)({ const Value t255867 = x_107580; ({ const Value t255868[] = {Value((({ double t255870 = std::sin((num(({ const Value t255869 = G.TICK_248; invoke(t255869, NM(219), SITE(165003), nullptr, uint32_t(0)); })) * 0.09)); (t255870 * num(get(self, NM(2437), SITE(165004)))); }) * 7.0)), Value((({ double t255872 = std::cos((num(({ const Value t255871 = G.TICK_248; invoke(t255871, NM(219), SITE(165005), nullptr, uint32_t(0)); })) * 0.13)); (t255872 * num(get(self, NM(2437), SITE(165006)))); }) * 5.0))}; invoke(t255867, NM(187), SITE(165007), t255868, uint32_t(2)); }); });
(void)({ const Value t255873 = self; const Value t255875 = get(t255873, NM(2437), SITE(165008)); const double t255876 = (num(t255875) * (1.0 - (num(dt_107579) * 3.0))); set(t255873, NM(2437), Value(t255876), SITE(165009)); t255876; });
}
} else {
{
(void)({ const Value t255877 = x_107580; invoke(t255877, NM(35), SITE(165010), nullptr, uint32_t(0)); });
if (truthy(get(mo_107607, NM(220), SITE(165011)))) {
(void)({ const Value t255878 = x_107580; ({ const Value t255879[] = {get(mo_107607, NM(557), SITE(165012)), get(mo_107607, NM(558), SITE(165013))}; invoke(t255878, NM(187), SITE(165014), t255879, uint32_t(2)); }); });
}
}
}
Value smear_107662 = ({ const Value t255880 = mo_107607; ({ const Value t255881[] = {Value(k_107616)}; invoke(t255880, NM(645), SITE(165015), t255881, uint32_t(1)); }); }); double thin4_107663 = (1.0 / (1.0 + (num(smear_107662) / 9.0)));
(void)({ const Value t255882 = x_107580; invoke(t255882, NM(119), SITE(165016), nullptr, uint32_t(0)); });
(void)({ const Value t255883 = x_107580; ({ const Value t255884[] = {Value(0.0), Value(high4_107599), w_107581, Value((num(hh_107583) - high4_107599))}; invoke(t255883, NM(120), SITE(165017), t255884, uint32_t(4)); }); });
(void)({ const Value t255885 = x_107580; invoke(t255885, NM(121), SITE(165018), nullptr, uint32_t(0)); });
double foot8_107664 = (num(element(lane3_107620, 0.0)) - (0.85 * k_107616));
if (truthy(ve_107622)) {
{
(void)({ const Value t255887 = ({ const Value t255886 = get(t_107577, NM(1519), SITE(165019)); !t255886.none() ? t255886 : Value((num(get(t_107577, NM(1991), SITE(165020))) / 3.6)); }); set(ve_107622, NM(296), t255887, SITE(165021)); t255887; });
Value b_107669 = made(SHAPE(2233), {Value(0.0), Value(high4_107599), w_107581, Value((num(hh_107583) - high4_107599))}); double ms_107670 = Jmin(1.0, ((0.5 * (foot8_107664 - num(top3_107598))) / (1.92 * k_107616)));
(void)({ const Value t255888 = ve_107622; ({ const Value t255889[] = {x_107580, b_107669, made(SHAPE(2513), {element(lane3_107620, 1.0), Value((foot8_107664 - (0.25 * k_107616))), Value(k_107616), Value(eye5_107617), (on14_107605 ? get(cam_107606, NM(81), SITE(165022)) : Value(0.36)), Value(k0_107603)})}; invoke(t255888, NM(158), SITE(165023), t255889, uint32_t(3)); }); });
(void)({ const Value t255890 = ve_107622; ({ const Value t255891[] = {Value(foot8_107664), FIN_107584, Value((k_107616 * ms_107670))}; invoke(t255890, NM(1850), SITE(165024), t255891, uint32_t(3)); }); });
(void)({ const Value t255892 = ve_107622; ({ const Value t255893[] = {Value(foot8_107664), hh_107583}; invoke(t255892, NM(175), SITE(165025), t255893, uint32_t(2)); }); });
(void)({ const Value t255894 = ve_107622; ({ const Value t255895[] = {FIN_107584, Value(k_107616)}; invoke(t255894, NM(1215), SITE(165026), t255895, uint32_t(2)); }); });
(void)({ const Value t255896 = ve_107622; ({ const Value t255897[] = {listed({listed({element(lane3_107620, 0.0), Value(5.0)}), listed({element(lane3_107620, 1.0), Value(6.0)})}), Value(k_107616)}; invoke(t255896, NM(1977), SITE(165027), t255897, uint32_t(2)); }); });
(void)({ const Value t255898 = ve_107622; ({ const Value t255899[] = {x_107580, Value(0.0), Value(k_107616), Value(foot8_107664)}; invoke(t255898, NM(1614), SITE(165028), t255899, uint32_t(4)); }); });
}
}
double m0_107665 = (std::floor((eye5_107617 / 5.0)) * 5.0);
if (truthy(get(mo_107607, NM(220), SITE(165029)))) {
{
(void)({ const Value t255900 = mo_107607; ({ const Value t255901[] = {x_107580, X_107618, Value(eye5_107617), Value(k_107616), w_107581, add(element(lane3_107620, 0.0), Value(9.0)), Value((num(element(lane3_107620, 1.0)) - 9.0)), (truthy(ve_107622) ? get(ve_107622, NM(1161), SITE(165030)) : TX(14093)), Value(7.0)}; invoke(t255900, NM(640), SITE(165031), t255901, uint32_t(9)); }); });
(void)({ const Value t255902 = mo_107607; ({ const Value t255903[] = {x_107580, X_107618, Value(eye5_107617), Value(k_107616), w_107581, add(element(lane3_107620, 1.0), Value(9.0)), add(hh_107583, Value(4.0)), (truthy(ve_107622) ? get(ve_107622, NM(1161), SITE(165032)) : TX(14093)), Value(3.0)}; invoke(t255902, NM(640), SITE(165033), t255903, uint32_t(9)); }); });
}
}
Value plain12_107666 = ({ const Value t255908 = ({ Value t255905; t255905 = ({ const Value t255907 = get(({ const Value t255906 = ve_107622; if (t255906.none()) goto L255904; get(t255906, NM(1195), SITE(165034)); }), NM(1902), SITE(165035)); if (t255907.none()) goto L255904; get(t255907, NM(1512), SITE(165036)); }); L255904: t255905; }); !truthy(t255908) ? t255908 : get(get(ve_107622, NM(1195), SITE(165037)), NM(1902), SITE(165038)); });
(void)({ const Value t255909 = lane3_107620; ({ const Value t255910[] = {Value(function(w18175, "", 2, {ve_107622, x_107580, plain12_107666, X_107618, w_107581, end2_107585, Value(k_107616), Value(m0_107665), Value(eye5_107617), Value(thin4_107663), smear_107662, FIN_107584}, 2))}; invoke(t255909, NM(21), SITE(165039), t255910, uint32_t(1)); }); });

(void)({ Value t255911 = get(G.C_30, NM(215), SITE(165040)); f18176(Value(0.0), t255911, TX(2926), listed({Value(2.0), Value(3.0)}), X_107618, w_107581, x_107580, sky3_107602, ve_107622, foot8_107664, wide4_107588, h4_107582, lane3_107620, f3_107587, t_107577, eye5_107617, k_107616); });
(void)({ Value t255912 = get(G.C_30, NM(39), SITE(165041)); f18176(FIN_107584, t255912, TX(2909), listed({Value(5.0), Value(4.0)}), X_107618, w_107581, x_107580, sky3_107602, ve_107622, foot8_107664, wide4_107588, h4_107582, lane3_107620, f3_107587, t_107577, eye5_107617, k_107616); });
(void)({ Value t255913 = add(FIN_107584, Value((num(get(get(self, NM(1556), SITE(165042)), NM(2023), SITE(165043))) * 0.6))); Value t255914 = get(G.C_30, NM(32), SITE(165044)); f18176(t255913, t255914, TX(14094), listed({Value(2.0), Value(5.0)}), X_107618, w_107581, x_107580, sky3_107602, ve_107622, foot8_107664, wide4_107588, h4_107582, lane3_107620, f3_107587, t_107577, eye5_107617, k_107616); });
if (({ double t255915 = f18173(end2_107585, eye5_107617, k_107616); less(Value(t255915), add(w_107581, Value(40.0)), 0); })) {
{
double p_107681 = f18173(end2_107585, eye5_107617, k_107616); Value low9_107682 = (on14_107605 ? add(element(lane3_107620, 0.0), Value(1.0)) : h4_107582); Value under13_107683 = ({ const Value t255916 = wide4_107588; !truthy(t255916) ? t255916 : Value(((p_107681 + 14.0) > (num(w_107581) - num(get(f3_107587, NM(1675), SITE(165045)))))); });
if (!truthy(ve_107622)) {
{
(void)({ const Value t255917 = get(G.C_30, NM(635), SITE(165046)); set(x_107580, NM(27), t255917, SITE(165047)); t255917; });
(void)({ const Value t255918 = x_107580; ({ const Value t255919[] = {Value(p_107681), Value((num(top3_107598) - 4.0)), w_107581, Value((H7_107600 + 8.0))}; invoke(t255918, NM(46), SITE(165048), t255919, uint32_t(4)); }); });
}
}
if (on14_107605) {
{
(void)({ const Value t255920 = TX(792); set(x_107580, NM(27), t255920, SITE(165049)); t255920; });
(void)({ const Value t255921 = x_107580; ({ const Value t255922[] = {Value(p_107681), element(lane3_107620, 1.0), w_107581, Value(1.0)}; invoke(t255921, NM(46), SITE(165050), t255922, uint32_t(4)); }); });
}
}
(void)({ const Value t255923 = get(G.C_30, NM(24), SITE(165051)); set(x_107580, NM(289), t255923, SITE(165052)); t255923; });
(void)({ const double t255924 = 2.0; set(x_107580, NM(290), Value(t255924), SITE(165053)); t255924; });
if (truthy(under13_107683)) {
(void)({ const double t255925 = 0.25; set(x_107580, NM(30), Value(t255925), SITE(165054)); t255925; });
}
(void)({ const Value t255926 = x_107580; invoke(t255926, NM(119), SITE(165055), nullptr, uint32_t(0)); });
(void)({ const Value t255927 = x_107580; ({ const Value t255928[] = {Value(p_107681), sky3_107602}; invoke(t255927, NM(326), SITE(165056), t255928, uint32_t(2)); }); });
(void)({ const Value t255929 = x_107580; ({ const Value t255930[] = {Value(p_107681), low9_107682}; invoke(t255929, NM(276), SITE(165057), t255930, uint32_t(2)); }); });
{ Value y_107685 = sky3_107602;
for (; ({ Value t255932 = y_107685; less(t255932, Value((num(low9_107682) - 8.0)), 0); }); (void)(y_107685 = add(y_107685, Value(9.0)))) {
{
(void)({ const Value t255933 = x_107580; ({ const Value t255934[] = {Value(p_107681), add(y_107685, Value(9.0))}; invoke(t255933, NM(326), SITE(165058), t255934, uint32_t(2)); }); });
(void)({ const Value t255935 = x_107580; ({ const Value t255936[] = {Value((p_107681 + 9.0)), y_107685}; invoke(t255935, NM(276), SITE(165059), t255936, uint32_t(2)); }); });
}
} }
(void)({ const Value t255937 = x_107580; invoke(t255937, NM(291), SITE(165060), nullptr, uint32_t(0)); });
(void)({ const double t255938 = 1.0; set(x_107580, NM(30), Value(t255938), SITE(165061)); t255938; });
(void)({ const Value t255940 = ({ const Value t255939[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t255939, uint32_t(2)); }); set(x_107580, NM(26), t255940, SITE(165062)); t255940; });
(void)({ const Value t255941 = get(G.C_30, NM(24), SITE(165063)); set(x_107580, NM(27), t255941, SITE(165064)); t255941; });
bool late3_107684 = ((p_107681 + 62.0) > (num(w_107581) - num(get(f3_107587, NM(61), SITE(165065)))));
if (late3_107684) {
(void)({ const Value t255942 = TX(9); set(x_107580, NM(31), t255942, SITE(165066)); t255942; });
}
if (truthy(under13_107683)) { (void)0.0;
 } else { if (truthy(ve_107622)) { (void)({ const Value t255943 = ve_107622; ({ const Value t255944[] = {x_107580, TX(14095), Value((late3_107684 ? (p_107681 - 6.0) : (p_107681 + 14.0))), add(sky3_107602, Value(12.0)), get(G.C_30, NM(24), SITE(165067))}; invoke(t255943, NM(39), SITE(165068), t255944, uint32_t(5)); }); });
 } else { (void)({ const Value t255945 = x_107580; ({ const Value t255946[] = {TX(14095), Value((late3_107684 ? (p_107681 - 6.0) : (p_107681 + 14.0))), add(sky3_107602, Value(12.0))}; invoke(t255945, NM(33), SITE(165069), t255946, uint32_t(3)); }); });
 }
 }
(void)({ const Value t255947 = TX(13); set(x_107580, NM(31), t255947, SITE(165070)); t255947; });
}
}
if ((f18173(Value((-G.BACK6_5113)), eye5_107617, k_107616) > (-40.0))) {
{
double p_107686 = f18173(Value((-G.BACK6_5113)), eye5_107617, k_107616); Value low9_107687 = (on14_107605 ? element(lane3_107620, 1.0) : h4_107582);
if (!truthy(ve_107622)) {
{
(void)({ const Value t255948 = get(G.C_30, NM(635), SITE(165071)); set(x_107580, NM(27), t255948, SITE(165072)); t255948; });
(void)({ const Value t255949 = x_107580; ({ const Value t255950[] = {Value(0.0), Value((num(top3_107598) - 4.0)), Value(Jmax(0.0, p_107686)), Value((H7_107600 + 8.0))}; invoke(t255949, NM(46), SITE(165073), t255950, uint32_t(4)); }); });
}
}
(void)({ const Value t255951 = get(G.C_30, NM(24), SITE(165074)); set(x_107580, NM(289), t255951, SITE(165075)); t255951; });
(void)({ const double t255952 = 2.0; set(x_107580, NM(290), Value(t255952), SITE(165076)); t255952; });
(void)({ const Value t255953 = x_107580; invoke(t255953, NM(119), SITE(165077), nullptr, uint32_t(0)); });
(void)({ const Value t255954 = x_107580; ({ const Value t255955[] = {Value(p_107686), sky3_107602}; invoke(t255954, NM(326), SITE(165078), t255955, uint32_t(2)); }); });
(void)({ const Value t255956 = x_107580; ({ const Value t255957[] = {Value(p_107686), low9_107687}; invoke(t255956, NM(276), SITE(165079), t255957, uint32_t(2)); }); });
{ Value y_107688 = sky3_107602;
for (; ({ Value t255959 = y_107688; less(t255959, Value((num(low9_107687) - 8.0)), 0); }); (void)(y_107688 = add(y_107688, Value(9.0)))) {
{
(void)({ const Value t255960 = x_107580; ({ const Value t255961[] = {Value(p_107686), y_107688}; invoke(t255960, NM(326), SITE(165080), t255961, uint32_t(2)); }); });
(void)({ const Value t255962 = x_107580; ({ const Value t255963[] = {Value((p_107686 - 9.0)), add(y_107688, Value(9.0))}; invoke(t255962, NM(276), SITE(165081), t255963, uint32_t(2)); }); });
}
} }
(void)({ const Value t255964 = x_107580; invoke(t255964, NM(291), SITE(165082), nullptr, uint32_t(0)); });
(void)({ const Value t255966 = ({ const Value t255965[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t255965, uint32_t(2)); }); set(x_107580, NM(26), t255966, SITE(165083)); t255966; });
(void)({ const Value t255967 = get(G.C_30, NM(24), SITE(165084)); set(x_107580, NM(27), t255967, SITE(165085)); t255967; });
if (truthy(ve_107622)) { (void)({ const Value t255968 = ve_107622; ({ const Value t255969[] = {x_107580, TX(14096), Value((p_107686 + 6.0)), add(sky3_107602, Value(12.0)), get(G.C_30, NM(24), SITE(165086))}; invoke(t255968, NM(39), SITE(165087), t255969, uint32_t(5)); }); });
 } else { (void)({ const Value t255970 = x_107580; ({ const Value t255971[] = {TX(14096), Value((p_107686 + 6.0)), add(sky3_107602, Value(12.0))}; invoke(t255970, NM(33), SITE(165088), t255971, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_107578)) {
{
(void)({ Value t255988 = get(rival_107578, NM(83), SITE(165089)); double t255989 = f18173(get(rival_107578, NM(1911), SITE(165090)), eye5_107617, k_107616); Value t255990 = element(lane3_107620, 0.0); Value t255991 = get(rival_107578, NM(1911), SITE(165091)); f5381(x_107580, t255988, t255989, t255990, k_107616, t255991, made(SHAPE(2514), {Value(true), ({ const Value t255973 = rival_107578; Value t255972 = get(t255973, NM(3803), SITE(165092)); if (!truthy(t255972)) { t255972 = ({ const Value t255974[] = {get(rival_107578, NM(83), SITE(165094)), get(({ const Value t255976 = rival_107578; Value t255975 = get(t255976, NM(1223), SITE(165095)); if (!truthy(t255975)) { t255975 = ({ const Value t255977[] = {get(rival_107578, NM(83), SITE(165097)), ({ const Value t255978[] = {get(rival_107578, NM(91), SITE(165098))}; call(G.idOf_384, undefined, t255978, uint32_t(1)); })}; call(G.other_387, undefined, t255977, uint32_t(2)); }); set(t255976, NM(1223), t255975, SITE(165096)); } t255975; }), NM(186), SITE(165099))}; call(G.racer_729, undefined, t255974, uint32_t(2)); }); set(t255973, NM(3803), t255972, SITE(165093)); } t255972; }), (truthy(ve_107622) ? ({ 0.0; undefined; }) : TX(14097)), ({ const Value t255980 = rival_107578; Value t255979 = get(t255980, NM(1223), SITE(165100)); if (!truthy(t255979)) { t255979 = ({ const Value t255981[] = {get(rival_107578, NM(83), SITE(165102)), ({ const Value t255982[] = {get(rival_107578, NM(91), SITE(165103))}; call(G.idOf_384, undefined, t255982, uint32_t(1)); })}; call(G.other_387, undefined, t255981, uint32_t(2)); }); set(t255980, NM(1223), t255979, SITE(165101)); } t255979; }), (truthy(get(mo_107607, NM(220), SITE(165110))) ? ({ const Value t255983 = mo_107607; ({ const Value t255984[] = {({ const Value t255985 = mo_107607; ({ const Value t255986[] = {get(rival_107578, NM(1911), SITE(165104)), dt_107579}; invoke(t255985, NM(746), SITE(165105), t255986, uint32_t(2)); }); }), get(element(get(({ Value t255987 = G.ART2_708; element(t255987, get(rival_107578, NM(83), SITE(165106))); }), NM(236), SITE(165107)), 0.0), NM(61), SITE(165108))}; invoke(t255983, NM(1580), SITE(165109), t255984, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t255993 = ({ const Value t255992[] = {Value(12.0)}; call(G.F_31, undefined, t255992, uint32_t(1)); }); set(x_107580, NM(26), t255993, SITE(165111)); t255993; });
(void)({ const Value t255994 = get(G.C_30, NM(215), SITE(165112)); set(x_107580, NM(27), t255994, SITE(165113)); t255994; });
double rx_107689 = f18173(get(rival_107578, NM(1911), SITE(165114)), eye5_107617, k_107616);
if (((!truthy(get(G.HUD_71, NM(551), SITE(165115))) && ((rx_107689 < 0.0) || less(Value(rx_107689), add(w_107581, Value(60.0)), 1))) && less(get(t_107577, NM(1912), SITE(165116)), Value(3.0), 0))) {
{
(void)({ const Value t255995 = ((rx_107689 < 0.0) ? TX(13) : TX(9)); set(x_107580, NM(31), t255995, SITE(165117)); t255995; });
if (truthy(ve_107622)) {
(void)({ const Value t255996 = ve_107622; ({ const Value t255997[] = {x_107580, glue({get(rival_107578, NM(91), SITE(165118)), TX(67), ({ const Value t255998 = Value(std::fabs((num(get(rival_107578, NM(1911), SITE(165119))) - num(pos_107586)))); ({ const Value t255999[] = {Value(0.0)}; invoke(t255998, NM(437), SITE(165120), t255999, uint32_t(1)); }); }), TX(14089), ((rx_107689 < 0.0) ? TX(2906) : TX(2903))}), Value(({ Value t256001 = ((rx_107689 < 0.0) ? get(f3_107587, NM(3852), SITE(165121)) : Value(({ double t256000 = (num(w_107581) - ((less(get(t_107577, NM(1912), SITE(165122)), Value(2.0), 2) && less(pos_107586, Value(40.0), 0)) ? (truthy(wide4_107588) ? 70.0 : 90.0) : 0.0)); (t256000 - num(get(f3_107587, NM(1675), SITE(165123)))); }))); (num(t256001) - num((truthy(get(mo_107607, NM(220), SITE(165125))) ? get(mo_107607, NM(557), SITE(165124)) : Value(0.0)))); })), Value(({ double t256002 = (num(element(lane3_107620, 0.0)) - 8.0); (t256002 - num((truthy(get(mo_107607, NM(220), SITE(165127))) ? get(mo_107607, NM(558), SITE(165126)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(165128))}; invoke(t255996, NM(39), SITE(165129), t255997, uint32_t(5)); }); });
} else {
(void)({ const Value t256003 = x_107580; ({ const Value t256004[] = {glue({get(rival_107578, NM(91), SITE(165130)), TX(67), ({ const Value t256005 = Value(std::fabs((num(get(rival_107578, NM(1911), SITE(165131))) - num(pos_107586)))); ({ const Value t256006[] = {Value(0.0)}; invoke(t256005, NM(437), SITE(165132), t256006, uint32_t(1)); }); }), TX(14089), ((rx_107689 < 0.0) ? TX(2906) : TX(2903))}), Value(({ Value t256008 = ((rx_107689 < 0.0) ? get(f3_107587, NM(3852), SITE(165133)) : Value(({ double t256007 = (num(w_107581) - ((less(get(t_107577, NM(1912), SITE(165134)), Value(2.0), 2) && less(pos_107586, Value(40.0), 0)) ? (truthy(wide4_107588) ? 70.0 : 90.0) : 0.0)); (t256007 - num(get(f3_107587, NM(1675), SITE(165135)))); }))); (num(t256008) - num((truthy(get(mo_107607, NM(220), SITE(165137))) ? get(mo_107607, NM(557), SITE(165136)) : Value(0.0)))); })), Value(({ double t256009 = (num(element(lane3_107620, 0.0)) - 8.0); (t256009 - num((truthy(get(mo_107607, NM(220), SITE(165139))) ? get(mo_107607, NM(558), SITE(165138)) : Value(0.0)))); }))}; invoke(t256003, NM(33), SITE(165140), t256004, uint32_t(3)); }); });
}
(void)({ const Value t256010 = TX(13); set(x_107580, NM(31), t256010, SITE(165141)); t256010; });
}
}
}
}
Value v_107668 = get(self, NM(603), SITE(165142));
(void)({ const double t256011 = eye5_107617; set(self, NM(287), Value(t256011), SITE(165143)); t256011; });
(void)({ const double t256012 = k_107616; set(v_107668, NM(152), Value(t256012), SITE(165144)); t256012; });
(void)({ const Value t256013 = element(lane3_107620, 1.0); set(v_107668, NM(8), t256013, SITE(165145)); t256013; });
(void)({ const Value t256014 = w_107581; set(v_107668, NM(4), t256014, SITE(165146)); t256014; });
(void)({ const Value t256015 = h4_107582; set(v_107668, NM(140), t256015, SITE(165147)); t256015; });
(void)({ const Value t256016 = sc_107604; ({ const Value t256017[] = {x_107580, v_107668}; invoke(t256016, NM(1499), SITE(165148), t256017, uint32_t(2)); }); });
(void)({ const Value t256018 = sc_107604; ({ const Value t256019[] = {x_107580, v_107668, made(SHAPE(2515), {get(mo_107607, NM(448), SITE(165149)), get(mo_107607, NM(723), SITE(165150))})}; invoke(t256018, NM(1137), SITE(165151), t256019, uint32_t(3)); }); });
(void)({ const Value t256020 = sc_107604; ({ const Value t256021[] = {x_107580, v_107668}; invoke(t256020, NM(149), SITE(165152), t256021, uint32_t(2)); }); });
if (help_107621) {
{
(void)({ const Value t256022 = x_107580; invoke(t256022, NM(35), SITE(165153), nullptr, uint32_t(0)); });
(void)({ double t256024 = f18173(get(get(self, NM(1923), SITE(165154)), NM(103), SITE(165155)), eye5_107617, k_107616); Value t256025 = ({ Value t256023 = element(lane3_107620, 1.0); add(t256023, Value((truthy(wide4_107588) ? 15.0 : 9.0))); }); f4785(x_107580, t256024, t256025, (k_107616 * 1.1), get(self, NM(1923), SITE(165156)), undefined); });
(void)({ const Value t256026 = x_107580; invoke(t256026, NM(40), SITE(165157), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_107622)) {
(void)({ const Value t256027 = ve_107622; ({ const Value t256028[] = {Value(({ double t256029 = f18173(pos_107586, eye5_107617, k_107616); (t256029 - ((num(lengthOf(a2_107608, SITE(165158))) / 2.0) * k_107616)); })), element(lane3_107620, 1.0), Value(k_107616), lengthOf(a2_107608, SITE(165159)), Value((less(get(get(ve_107622, NM(1195), SITE(165160)), NM(66), SITE(165161)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t256027, NM(149), SITE(165162), t256028, uint32_t(5)); }); });
}
(void)({ const Value t256030 = x_107580; invoke(t256030, NM(40), SITE(165163), nullptr, uint32_t(0)); });
return Value(true);
}
// function 155586
Value w18207(const Call& c) { (void)c;     Value c2_107860 = c[0]; 
return Value(equal(get(get(c2_107860, NM(1266), SITE(165563)), NM(3859), SITE(165564)), Value(10.0)));
}
// r 156628
Value w18327(const Call& c) { (void)c;     Value v_108139 = c[0]; Value t257277 = c[1]; if (t257277.undef()) t257277 = Value(1.0); Value k_108140 = t257277; 
return Value(Jround((num(v_108139) * num(k_108140))));
}
// step 157463
Value w18402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108442 = c[0]; Value H7_108443 = c[1]; 
Value X_108444 = get(self, NM(1556), SITE(167273)); double x_108445 = ({ Value t258255 = get(self, NM(103), SITE(167274)); (num(t258255) - num(get(X_108444, NM(486), SITE(167275)))); }); Value v_108446 = get(self, NM(296), SITE(167276));
if (truthy(get(self, NM(143), SITE(167277)))) {
return ({ const Value t258256 = self; ({ const Value t258257[] = {dt_108442, ({ const Value t258258 = X_108444; ({ const Value t258259[] = {Value(x_108445)}; invoke(t258258, NM(152), SITE(167278), t258259, uint32_t(1)); }); })}; invoke(t258256, NM(374), SITE(167279), t258257, uint32_t(2)); }); });
}
if (!truthy(get(H7_108443, NM(1127), SITE(167280)))) {
{
(void)({ const double t258261 = ({ const double t258260 = 0.0; set(self, NM(850), Value(t258260), SITE(167281)); t258260; }); set(self, NM(296), Value(t258261), SITE(167282)); t258261; });
(void)({ const Value t258262 = self; ({ const Value t258263[] = {dt_108442, H7_108443}; invoke(t258262, NM(3925), SITE(167283), t258263, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t258264 = self; const Value t258266 = get(t258264, NM(2517), SITE(167284)); const Value t258267 = add(t258266, dt_108442); set(t258264, NM(2517), t258267, SITE(167285)); t258267; });
if (({ Value t258268 = get(self, NM(2517), SITE(167286)); less(t258268, get(self, NM(3034), SITE(167287)), 0); })) {
{
(void)({ const Value t258269 = self; ({ const Value t258270[] = {dt_108442, H7_108443}; invoke(t258269, NM(3925), SITE(167288), t258270, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1153), SITE(167289)), Value(0.0), 1) && ({ double t258275 = ({ const Value t258271 = self; const Value t258273 = get(t258271, NM(1153), SITE(167290)); const double t258274 = (num(t258273) - (2600.0 * num(dt_108442))); set(t258271, NM(1153), Value(t258274), SITE(167291)); t258274; }); less(Value(t258275), get(get(self, NM(302), SITE(167292)), NM(0), SITE(167293)), 0); }))) {
(void)({ const double t258276 = 0.0; set(self, NM(1153), Value(t258276), SITE(167294)); t258276; });
}
if ((less(get(self, NM(3916), SITE(167295)), Value(0.0), 1) && (({ const Value t258277 = self; const Value t258279 = get(t258277, NM(3916), SITE(167296)); const double t258280 = (num(t258279) - num(dt_108442)); set(t258277, NM(3916), Value(t258280), SITE(167297)); t258280; }) <= 0.0))) {
(void)({ const Value t258281 = TX(2); set(self, NM(2207), t258281, SITE(167298)); t258281; });
}
if (less(get(self, NM(3917), SITE(167299)), Value(0.0), 1)) {
(void)({ const Value t258282 = self; const Value t258284 = get(t258282, NM(3917), SITE(167300)); const double t258285 = (num(t258284) - num(dt_108442)); set(t258282, NM(3917), Value(t258285), SITE(167301)); t258285; });
}
if ((({ const Value t258286 = self; const Value t258288 = get(t258286, NM(3126), SITE(167302)); const double t258289 = (num(t258288) - num(dt_108442)); set(t258286, NM(3126), Value(t258289), SITE(167303)); t258289; }) <= 0.0)) {
{
(void)({ const Value t258290 = self; const Value t258292 = get(t258290, NM(3126), SITE(167304)); const Value t258293 = add(t258292, Value((1.0 / num(get(get(self, NM(846), SITE(167305)), NM(2690), SITE(167306)))))); set(t258290, NM(3126), t258293, SITE(167307)); t258293; });
(void)({ const Value t258294 = self; ({ const Value t258295[] = {H7_108443, Value(x_108445), v_108446}; invoke(t258294, NM(3926), SITE(167308), t258295, uint32_t(3)); }); });
}
}
Value k_108447 = ({ const Value t258296 = X_108444; ({ const Value t258297[] = {Value(x_108445)}; invoke(t258296, NM(152), SITE(167309), t258297, uint32_t(1)); }); }); double late3_108448 = (equal(get(self, NM(2207), SITE(167310)), TX(3556)) ? (-0.22) : 0.1); double g_108449 = ({ const double t258300 = ({ Value t258299 = get(H7_108443, NM(2348), SITE(167311)); (num(t258299) * (less(get(H7_108443, NM(1592), SITE(167313)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t258298[] = {get(H7_108443, NM(1592), SITE(167312)), v_108446}; call(G.swims_5268, undefined, t258298, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3921), Value(t258300), SITE(167314)); t258300; }); double lim9_108450 = Jmin(198.0, (({ Value t258305 = ({ const Value t258301 = X_108444; ({ const Value t258302[] = {get(self, NM(142), SITE(167315)), Value((x_108445 + (num(v_108446) * late3_108448)))}; invoke(t258301, NM(267), SITE(167316), t258302, uint32_t(2)); }); }); (num(t258305) * (1.0 + ({ Value t258304 = get(get(self, NM(846), SITE(167317)), NM(3927), SITE(167318)); (num(t258304) * num(({ const Value t258303[] = {Value((x_108445 / num(get(X_108444, NM(85), SITE(167319)))))}; call(G.fresh3_5269, undefined, t258303, uint32_t(1)); }))); }))); }) * ((g_108449 < 1.0) ? std::sqrt(g_108449) : 1.0))); double M7_108451 = (num(get(X_108444, NM(2019), SITE(167320))) * g_108449);
double want_108452 = (equal(get(self, NM(502), SITE(167321)), null) ? lim9_108450 : Jmin(lim9_108450, 33.0));
Value room9_108453 = ({ const Value t258306 = self; ({ const Value t258307[] = {H7_108443, v_108446}; invoke(t258306, NM(1499), SITE(167322), t258307, uint32_t(2)); }); });
(void)(want_108452 = Jmin(want_108452, num(room9_108453)));
double e_108454 = (num(v_108446) - want_108452); double B14_108455 = (num(get(get(self, NM(806), SITE(167323)), NM(392), SITE(167324))) * M7_108451);
double gas_108456 = 0.0; Value brake_108457 = Value(0.0);
if ((e_108454 > 0.25)) {
(void)(brake_108457 = ({ const Value t258308[] = {Value((0.18 + (e_108454 * 0.55))), Value(0.0), Value(((equal(get(self, NM(502), SITE(167325)), null) || less(v_108446, room9_108453, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t258308, uint32_t(3)); }));
} else {
(void)(gas_108456 = ({ Value t258310 = get(get(self, NM(846), SITE(167326)), NM(191), SITE(167327)); Jmin(num(t258310), num(((e_108454 < (-0.6)) ? Value(1.0) : ({ const Value t258309[] = {Value((0.25 - e_108454)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t258309, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2207), SITE(167328)), TX(566))) {
(void)(gas_108456 = Jmin(gas_108456, 0.2));
}
(void)({ const double t258311 = gas_108456; set(self, NM(2026), Value(t258311), SITE(167329)); t258311; });
(void)({ const Value t258312 = brake_108457; set(self, NM(392), t258312, SITE(167330)); t258312; });
double sick_108458 = (less(get(self, NM(2033), SITE(167332)), Value(60.0), 0) ? (0.84 + ((0.16 * num(get(self, NM(2033), SITE(167331)))) / 60.0)) : 1.0);
(void)({ Value t258315 = get(self, NM(302), SITE(167336)); ({ const double t258314 = ({ Value t258313 = get(self, NM(449), SITE(167333)); (num(t258313) * (less(get(self, NM(2033), SITE(167335)), Value(30.0), 0) ? (0.5 + ((0.5 * num(get(self, NM(2033), SITE(167334)))) / 30.0)) : 1.0)); }); set(t258315, NM(2060), Value(t258314), SITE(167337)); t258314; }); });
(void)({ const Value t258316 = v_108446; set(get(self, NM(302), SITE(167338)), NM(296), t258316, SITE(167339)); t258316; });
(void)({ const Value t258317 = get(self, NM(302), SITE(167340)); ({ const Value t258318[] = {dt_108442, Value((less(v_108446, Value((num(get(get(self, NM(806), SITE(167341)), NM(13), SITE(167342))) * sick_108458)), 1) ? 0.0 : gas_108456)), brake_108457, element(get(X_108444, NM(674), SITE(167343)), k_108447), element(get(X_108444, NM(756), SITE(167344)), k_108447), get(self, NM(2255), SITE(167345)), Value(M7_108451), ({ Value t258319 = get(self, NM(3918), SITE(167346)); add(t258319, Value((equal(get(self, NM(2207), SITE(167347)), TX(5200)) ? 0.45 : 0.0))); })}; invoke(t258317, NM(2008), SITE(167348), t258318, uint32_t(8)); }); });
Value u_108459 = get(get(self, NM(302), SITE(167349)), NM(296), SITE(167350));
bool on14_108460 = (({ Value t258320 = get(self, NM(8), SITE(167351)); less(t258320, element(get(X_108444, NM(595), SITE(167352)), k_108447), 1); }) && ({ Value t258321 = get(self, NM(8), SITE(167353)); less(t258321, element(get(X_108444, NM(12), SITE(167354)), k_108447), 0); })); double mu_108461 = (on14_108460 ? 1.0 : G.DIRT2_5274); Value c2_108462 = element(get(X_108444, NM(747), SITE(167355)), k_108447); double ask2_108463 = (({ Value t258322 = u_108459; (num(t258322) * num(u_108459)); }) * std::fabs(num(c2_108462))); double hold4_108464 = (num(({ const Value t258323[] = {get(self, NM(806), SITE(167356)), u_108459, Value(M7_108451), get(self, NM(2010), SITE(167357))}; call(G.sideOf2_5247, undefined, t258323, uint32_t(4)); })) * mu_108461); double over25_108465 = (ask2_108463 - hold4_108464);
if (!on14_108460) {
(void)(u_108459 = Value(({ double t258325 = Jmin(num(u_108459), 6.0); Jmax(t258325, ({ Value t258324 = u_108459; (num(t258324) - ((1.6 + (0.03 * num(u_108459))) * num(dt_108442))); })); })));
}
double free4_108466 = ({ const double t258326 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_108464 * hold4_108464) - (ask2_108463 * ask2_108463)))) * 0.6))); set(self, NM(497), Value(t258326), SITE(167358)); t258326; }); double ay2_108467 = Jmin(free4_108466, (truthy(({ const Value t258327 = get(self, NM(3920), SITE(167359)); !truthy(t258327) ? t258327 : Value(less(u_108459, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_108459)))) : (1.2 + (0.35 * num(u_108459))))); double top3_108468 = (truthy(get(self, NM(3920), SITE(167360))) ? Jmin(({ double t258329 = (0.3 * num(u_108459)); Jmax(t258329, Jmin(({ double t258328 = G.TURN2_5273; (t258328 * num(u_108459)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_108459)), 4.6)); double d_108469 = ({ Value t258337 = ({ const Value t258330[] = {({ Value t258332 = get(self, NM(792), SITE(167361)); add(t258332, Value((less(get(self, NM(2033), SITE(167364)), Value(60.0), 0) ? ({ double t258331 = (0.3 * std::sin((num(get(self, NM(2517), SITE(167362))) * 1.7))); (t258331 * (1.0 - (num(get(self, NM(2033), SITE(167363))) / 60.0))); }) : 0.0))); }), ({ const Value t258333 = self; ({ const Value t258334[] = {k_108447}; invoke(t258333, NM(3928), SITE(167365), t258334, uint32_t(1)); }); }), ({ const Value t258335 = self; ({ const Value t258336[] = {k_108447}; invoke(t258335, NM(3929), SITE(167366), t258336, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t258330, uint32_t(3)); }); (num(t258337) - num(get(self, NM(8), SITE(167367)))); }); double to2_108470 = (Jsign(d_108469) * Jmin(Jmin(top3_108468, std::sqrt(((1.5 * ay2_108467) * std::fabs(d_108469)))), (5.0 * std::fabs(d_108469))));
(void)({ const Value t258338 = self; const Value t258340 = get(t258338, NM(850), SITE(167368)); const Value t258341 = add(t258340, ({ const Value t258342[] = {Value((to2_108470 - num(get(self, NM(850), SITE(167369))))), Value((((-ay2_108467) * 1.3) * num(dt_108442))), Value(((ay2_108467 * 1.3) * num(dt_108442)))}; call(G.clamp4_264, undefined, t258342, uint32_t(3)); })); set(t258338, NM(850), t258341, SITE(167370)); t258341; });
if ((over25_108465 > 0.0)) {
{
(void)({ const Value t258343 = self; const Value t258345 = get(t258343, NM(850), SITE(167371)); const Value t258346 = add(t258345, Value((((Jsign(num(c2_108462)) * over25_108465) * num(dt_108442)) * 0.8))); set(t258343, NM(850), t258346, SITE(167372)); t258346; });
(void)(u_108459 = Value(({ Value t258348 = u_108459; (num(t258348) - ({ Value t258347 = u_108459; Jmin(num(t258347), ((over25_108465 * 0.25) * num(dt_108442))); })); })));
}
}
(void)({ const Value t258353 = ({ const Value t258352 = ({ const Value t258349 = get(self, NM(2697), SITE(167373)); !truthy(t258349) ? t258349 : Value(less(u_108459, Value(0.6), 0)); }); !truthy(t258352) ? t258352 : ({ const Value t258350 = self; ({ const Value t258351[] = {H7_108443}; invoke(t258350, NM(3048), SITE(167374), t258351, uint32_t(1)); }); }); }); set(self, NM(158), t258353, SITE(167375)); t258353; });
if (truthy(get(self, NM(158), SITE(167376)))) {
{
(void)(u_108459 = Value(({ const double t258354 = 0.0; set(self, NM(850), Value(t258354), SITE(167377)); t258354; })));
(void)({ const Value t258355 = self; const Value t258357 = get(t258355, NM(103), SITE(167378)); const double t258358 = (num(t258357) - (num(get(self, NM(3041), SITE(167379))) * num(dt_108442))); set(t258355, NM(103), Value(t258358), SITE(167380)); t258358; });
(void)({ const Value t258359 = self; const Value t258361 = get(t258359, NM(8), SITE(167381)); const Value t258362 = add(t258361, Value(((Jsign(d_108469) * Jmin((0.35 * num(get(self, NM(3041), SITE(167382)))), (2.0 * std::fabs(d_108469)))) * num(dt_108442)))); set(t258359, NM(8), t258362, SITE(167383)); t258362; });
}
} else {
if ((equal(room9_108453, Value(0.0)) && less(u_108459, Value(0.6), 0))) {
(void)(u_108459 = Value(0.0));
}
}
(void)({ const Value t258363 = u_108459; set(self, NM(296), t258363, SITE(167384)); t258363; });
(void)({ const Value t258364 = self; const Value t258366 = get(t258364, NM(8), SITE(167385)); const Value t258367 = add(t258366, Value((num(get(self, NM(850), SITE(167386))) * num(dt_108442)))); set(t258364, NM(8), t258367, SITE(167387)); t258367; });
(void)({ const Value t258368 = self; const Value t258370 = get(t258368, NM(103), SITE(167388)); const Value t258371 = add(t258370, Value(((num(add(v_108446, u_108459)) / 2.0) * num(dt_108442)))); set(t258368, NM(103), t258371, SITE(167389)); t258371; });
(void)({ const Value t258372 = self; const Value t258374 = get(t258372, NM(847), SITE(167390)); const Value t258375 = add(t258374, Value(({ double t258378 = ({ double t258377 = ({ Value t258376 = get(self, NM(850), SITE(167391)); std::atan2(num(t258376), Jmax(4.0, num(u_108459))); }); (t258377 - num(get(self, NM(847), SITE(167392)))); }); (t258378 * Jmin(1.0, (num(dt_108442) * 12.0))); }))); set(t258372, NM(847), t258375, SITE(167393)); t258375; });
return undefined;
}
// roll 157519
Value w18403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108471 = c[0]; Value k_108472 = c[1]; 
Value X_108473 = get(self, NM(1556), SITE(167394)); double to2_108474 = ({ Value t258381 = add(({ Value t258379 = element(get(X_108473, NM(2048), SITE(167395)), k_108472); add(t258379, Value((num(get(self, NM(4), SITE(167396))) / 2.0))); }), Value(0.1)); Jmax(num(t258381), (({ Value t258380 = element(get(X_108473, NM(595), SITE(167397)), k_108472); (num(t258380) - (num(get(self, NM(4), SITE(167398))) / 2.0)); }) - 0.4)); }); Value v_108475 = get(self, NM(296), SITE(167399));
(void)({ const double t258382 = 0.0; set(self, NM(2026), Value(t258382), SITE(167400)); t258382; });
(void)({ const double t258383 = 0.2; set(self, NM(392), Value(t258383), SITE(167401)); t258383; });
(void)({ Value t258386 = get(self, NM(302), SITE(167404)); ({ const double t258385 = Jmax(0.0, ({ Value t258384 = get(get(self, NM(302), SITE(167402)), NM(0), SITE(167403)); (num(t258384) - (4000.0 * num(dt_108471))); })); set(t258386, NM(0), Value(t258385), SITE(167405)); t258385; }); });
(void)({ const double t258387 = Jmax(0.0, (num(v_108475) - ((2.2 + ((0.004 * num(v_108475)) * num(v_108475))) * num(dt_108471)))); set(self, NM(296), Value(t258387), SITE(167406)); t258387; });
double d_108476 = (to2_108474 - num(get(self, NM(8), SITE(167407))));
(void)({ const Value t258388 = self; const Value t258390 = get(t258388, NM(850), SITE(167408)); const Value t258391 = add(t258390, ({ const Value t258392[] = {Value(({ Value t258394 = ({ const Value t258393[] = {Value((d_108476 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(167409))))), Value((0.25 * num(get(self, NM(296), SITE(167410)))))}; call(G.clamp4_264, undefined, t258393, uint32_t(3)); }); (num(t258394) - num(get(self, NM(850), SITE(167411)))); })), Value(((-4.0) * num(dt_108471))), Value((4.0 * num(dt_108471)))}; call(G.clamp4_264, undefined, t258392, uint32_t(3)); })); set(t258388, NM(850), t258391, SITE(167412)); t258391; });
if (less(get(self, NM(296), SITE(167413)), Value(0.05), 0)) {
(void)({ const double t258395 = 0.0; set(self, NM(850), Value(t258395), SITE(167414)); t258395; });
}
(void)({ const Value t258396 = self; const Value t258398 = get(t258396, NM(8), SITE(167415)); const Value t258399 = add(t258398, Value((num(get(self, NM(850), SITE(167416))) * num(dt_108471)))); set(t258396, NM(8), t258399, SITE(167417)); t258399; });
(void)({ const Value t258400 = self; const Value t258402 = get(t258400, NM(103), SITE(167418)); const Value t258403 = add(t258402, Value(((num(add(v_108475, get(self, NM(296), SITE(167419)))) / 2.0) * num(dt_108471)))); set(t258400, NM(103), t258403, SITE(167420)); t258403; });
(void)({ const Value t258404 = self; const Value t258406 = get(t258404, NM(847), SITE(167421)); const Value t258407 = add(t258406, Value(({ double t258410 = ({ double t258409 = ({ Value t258408 = get(self, NM(850), SITE(167422)); std::atan2(num(t258408), Jmax(4.0, num(get(self, NM(296), SITE(167423))))); }); (t258409 - num(get(self, NM(847), SITE(167424)))); }); (t258410 * Jmin(1.0, (num(dt_108471) * 8.0))); }))); set(t258404, NM(847), t258407, SITE(167425)); t258407; });
if (less(get(self, NM(296), SITE(167426)), Value(0.05), 0)) {
(void)({ const Value t258411 = self; const Value t258413 = get(t258411, NM(3919), SITE(167427)); const Value t258414 = add(t258413, dt_108471); set(t258411, NM(3919), t258414, SITE(167428)); t258414; });
}
return undefined;
}
// here 158548
Value w18502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259586 = ({ const Value t259585 = ({ const Value t259584 = self; invoke(t259584, NM(3991), SITE(168795), nullptr, uint32_t(0)); }); !truthy(t259585) ? t259585 : Value(equal(get(self, NM(1221), SITE(168796)), TX(52))); }); !truthy(t259586) ? t259586 : Value(less(get(self, NM(3978), SITE(168797)), Value(0.0), 1)); });
}
// on 158554
Value w18503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_108919 = c[0]; Value t259587 = c[1]; if (t259587.undef()) t259587 = Value(object()); Value d_108920 = t259587; 
Value k_108921 = ({ const Value t259588 = element(G.NAMES10_5314, e_108919); truthy(t259588) ? t259588 : e_108919; });
if (!truthy(({ const Value t259589 = self; invoke(t259589, NM(3991), SITE(168798), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t259590 = self; invoke(t259590, NM(501), SITE(168799), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_108922 = get(self, NM(219), SITE(168800)); Value p_108923 = get(self, NM(3015), SITE(168801)); Value W9_108924 = get(self, NM(110), SITE(168802)); bool first4_108925 = !truthy(element(get(n3_108922, NM(2236), SITE(168803)), k_108921));
(void)({ const double t259591 = 1.0; put(get(n3_108922, NM(2236), SITE(168804)), k_108921, Value(t259591)); t259591; });
(void)({ const Value t259592 = get(self, NM(174), SITE(168805)); set(self, NM(3994), t259592, SITE(168806)); t259592; });
{ const Value t259593 = k_108921; int t259594 = -1; if (t259594 < 0 && equal(t259593, TX(5054))) t259594 = 0; if (t259594 < 0 && equal(t259593, TX(3026))) t259594 = 1; if (t259594 < 0 && equal(t259593, TX(5351))) t259594 = 2; if (t259594 < 0 && equal(t259593, TX(14399))) t259594 = 3; if (t259594 < 0 && equal(t259593, TX(149))) t259594 = 4; if (t259594 < 0 && equal(t259593, TX(57))) t259594 = 5; if (t259594 < 0 && equal(t259593, TX(3503))) t259594 = 6; if (t259594 < 0 && equal(t259593, TX(14400))) t259594 = 7; if (t259594 < 0 && equal(t259593, TX(4828))) t259594 = 8; if (t259594 < 0 && equal(t259593, TX(14401))) t259594 = 9; if (t259594 < 0 && equal(t259593, TX(14402))) t259594 = 10; if (t259594 < 0 && equal(t259593, TX(14403))) t259594 = 11; if (t259594 < 0 && equal(t259593, TX(3365))) t259594 = 12; if (t259594 < 0 && equal(t259593, TX(14404))) t259594 = 13; if (t259594 < 0 && equal(t259593, TX(2875))) t259594 = 14; if (t259594 < 0 && equal(t259593, TX(4699))) t259594 = 15; if (t259594 < 0 && equal(t259593, TX(3005))) t259594 = 16; if (t259594 < 0 && equal(t259593, TX(14405))) t259594 = 17; if (t259594 < 0 && equal(t259593, TX(2935))) t259594 = 18; if (t259594 < 0 && equal(t259593, TX(5349))) t259594 = 19; if (t259594 < 0 && equal(t259593, TX(12666))) t259594 = 20; if (t259594 < 0 && equal(t259593, TX(14406))) t259594 = 21; if (t259594 < 0 && equal(t259593, TX(501))) t259594 = 22; if (t259594 < 0 && equal(t259593, TX(5480))) t259594 = 23; if (t259594 < 0 && equal(t259593, TX(5064))) t259594 = 24; if (t259594 < 0 && equal(t259593, TX(13564))) t259594 = 25; if (t259594 < 0 && equal(t259593, TX(3020))) t259594 = 26; if (t259594 < 0 && equal(t259593, TX(14407))) t259594 = 27; switch (t259594) {
case 0: {
{
Value stay_108926 = ({ const Value t259595[] = {({ Arr* t259596 = array(2); spread(t259596, ({ const Value t259597 = get(self, NM(1474), SITE(168807)); ({ const Value t259598[] = {Value(function(w18504, "", 1, {}, 2))}; invoke(t259597, NM(16), SITE(168808), t259598, uint32_t(1)); }); })); spread(t259596, ({ const Value t259599 = get(self, NM(142), SITE(168809)); ({ const Value t259600[] = {Value(function(w18505, "", 1, {}, 2))}; invoke(t259599, NM(16), SITE(168810), t259600, uint32_t(1)); }); })); Value{t259596}; })}; construct(global(NM(306), SITE(168811)), t259595, uint32_t(1)); });
(void)({ const Value t259608 = ({ const Value t259601 = global(NM(50), SITE(168812)); ({ const Value t259602[] = {({ const Value t259606 = ({ const Value t259603 = global(NM(50), SITE(168813)); ({ const Value t259604[] = {({ const Value t259605 = get(self, NM(801), SITE(168814)); truthy(t259605) ? t259605 : Value(object()); })}; invoke(t259603, NM(71), SITE(168815), t259604, uint32_t(1)); }); }); ({ const Value t259607[] = {Value(function(w18506, "", 1, {stay_108926}, 2))}; invoke(t259606, NM(70), SITE(168816), t259607, uint32_t(1)); }); })}; invoke(t259601, NM(1380), SITE(168817), t259602, uint32_t(1)); }); }); set(self, NM(801), t259608, SITE(168818)); t259608; });
}
(void)({ const Value t259609 = self; invoke(t259609, NM(1756), SITE(168819), nullptr, uint32_t(0)); });
(void)({ const Value t259610 = self; invoke(t259610, NM(805), SITE(168820), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_108925 && ({ Value t259611 = get(self, NM(2861), SITE(168821)); equal(t259611, Value(G.READY2_5300)); })) && less(get(self, NM(3993), SITE(168822)), Value(0.75), 1))) {
{
(void)({ const Value t259612 = self; ({ const Value t259613[] = {Value(0.12)}; invoke(t259612, NM(3655), SITE(168823), t259613, uint32_t(1)); }); });
(void)({ const Value t259614 = self; ({ const Value t259615[] = {Value(0.3), Value(0.0), listed({TX(1672), TX(14408), TX(1428)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259614, NM(3995), SITE(168824), t259615, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_108925 && ({ Value t259616 = get(self, NM(2861), SITE(168825)); equal(t259616, Value(G.RUN5_5302)); }))) {
{
(void)({ const Value t259617 = self; ({ const Value t259618[] = {Value(0.25)}; invoke(t259617, NM(3655), SITE(168826), t259618, uint32_t(1)); }); });
(void)({ const Value t259619 = self; ({ const Value t259620[] = {Value(1.0), listed({TX(14409), TX(1236)}), made(SHAPE(2562), {Value(0.5), Value(true)})}; invoke(t259619, NM(3034), SITE(168827), t259620, uint32_t(3)); }); });
(void)({ const Value t259621 = self; ({ const Value t259622[] = {Value(0.7), Value(1.0), TX(14410), made(SHAPE(2563), {Value(0.9)})}; invoke(t259621, NM(3995), SITE(168828), t259622, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t259623 = 1.0; set(self, NM(3982), Value(t259623), SITE(168829)); t259623; });
(void)({ const Value t259624 = self; ({ const Value t259625[] = {Value(3.0), Value(0.9)}; invoke(t259624, NM(2335), SITE(168830), t259625, uint32_t(2)); }); });
if (first4_108925) {
(void)({ const Value t259626 = self; ({ const Value t259627[] = {Value(0.45), Value(0.0), TX(14411), made(SHAPE(2564), {Value(0.5), Value(true)})}; invoke(t259626, NM(3995), SITE(168831), t259627, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t259628 = 1.0; set(self, NM(3982), Value(t259628), SITE(168832)); t259628; });
(void)({ const Value t259629 = self; ({ const Value t259630[] = {Value(1.0), Value(0.5)}; invoke(t259629, NM(2335), SITE(168833), t259630, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t259631 = self; invoke(t259631, NM(1972), SITE(168834), nullptr, uint32_t(0)); });
(void)({ const double t259632 = 0.0; set(self, NM(3982), Value(t259632), SITE(168835)); t259632; });
(void)({ const Value t259633 = self; ({ const Value t259634[] = {Value(0.3)}; invoke(t259633, NM(3655), SITE(168836), t259634, uint32_t(1)); }); });
(void)({ const Value t259635 = get(self, NM(174), SITE(168837)); set(n3_108922, NM(3997), t259635, SITE(168838)); t259635; });
(void)({ const Value t259636 = self; ({ const Value t259637[] = {Value(0.3), Value(1.0), TX(2896), made(SHAPE(2563), {Value(0.25)})}; invoke(t259636, NM(3995), SITE(168839), t259637, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t259638 = self; invoke(t259638, NM(1972), SITE(168840), nullptr, uint32_t(0)); });
(void)({ const double t259639 = 0.0; set(self, NM(3982), Value(t259639), SITE(168841)); t259639; });
({ const Value t259640 = p_108923; const Value t259642 = get(t259640, NM(3984), SITE(168842)); const double t259643 = (num(t259642) + 1.0); set(t259640, NM(3984), Value(t259643), SITE(168843)); t259643; });
(void)({ const Value t259644 = self; ({ const Value t259645[] = {Value(0.2)}; invoke(t259644, NM(3655), SITE(168844), t259645, uint32_t(1)); }); });
(void)({ const Value t259646 = self; ({ const Value t259647[] = {Value(1.0), (less(get(p_108923, NM(3984), SITE(168845)), Value(2.0), 1) ? listed({TX(1179), TX(14412)}) : listed({TX(14412), TX(14409), TX(14413)})), made(SHAPE(2561), {Value(0.5)})}; invoke(t259646, NM(3034), SITE(168846), t259647, uint32_t(3)); }); });
(void)({ const Value t259648 = self; ({ const Value t259649[] = {Value(0.55), Value(1.0), TX(59), made(SHAPE(2563), {add(Value(1.1), ({ const Value t259650 = self; invoke(t259650, NM(1383), SITE(168847), nullptr, uint32_t(0)); }))})}; invoke(t259648, NM(3995), SITE(168848), t259649, uint32_t(4)); }); });
if (less(get(p_108923, NM(3984), SITE(168849)), Value(1.0), 1)) {
(void)({ const Value t259651 = self; ({ const Value t259652[] = {Value((0.4 + (num(W9_108924) * 0.5))), Value(1.0), (less(W9_108924, Value(0.6), 1) ? listed({TX(14414), TX(1179)}) : TX(1179)), made(SHAPE(2565), {Value(1.6), Value(0.4)})}; invoke(t259651, NM(3995), SITE(168850), t259652, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_108925) {
{
(void)({ const Value t259653 = self; ({ const Value t259654[] = {Value(0.1)}; invoke(t259653, NM(3655), SITE(168851), t259654, uint32_t(1)); }); });
(void)({ const Value t259655 = self; ({ const Value t259656[] = {Value(0.75), Value(1.0), listed({TX(14409), TX(14412)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t259655, NM(3995), SITE(168852), t259656, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_108925) {
(void)({ const Value t259657 = self; ({ const Value t259658[] = {Value(0.3), Value(1.0), listed({TX(14412), TX(14409), TX(1179)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259657, NM(3995), SITE(168853), t259658, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_108925) {
(void)({ const Value t259659 = self; ({ const Value t259660[] = {Value(0.3), Value(1.0), TX(14409), made(SHAPE(2561), {Value(0.3)})}; invoke(t259659, NM(3995), SITE(168854), t259660, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_108925 && ({ Value t259661 = get(self, NM(2861), SITE(168855)); equal(t259661, Value(G.RUN5_5302)); }))) {
(void)({ const Value t259662 = self; ({ const Value t259663[] = {Value(0.3), Value(1.0), listed({TX(14409), TX(1236)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259662, NM(3995), SITE(168856), t259663, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_108925) {
(void)({ const Value t259664 = self; ({ const Value t259665[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3998), SITE(168857))) ? TX(1179) : listed({TX(14409), TX(1179), TX(1236)})), made(SHAPE(2561), {Value(0.3)})}; invoke(t259664, NM(3995), SITE(168858), t259665, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_108925) {
(void)({ const Value t259666 = self; ({ const Value t259667[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2561), {Value(0.3)})}; invoke(t259666, NM(3995), SITE(168859), t259667, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t259668 = self; ({ const Value t259669[] = {Value(2.0), TX(1440), made(SHAPE(2561), {Value(0.8)})}; invoke(t259668, NM(3034), SITE(168860), t259669, uint32_t(3)); }); });
(void)({ const Value t259670 = self; ({ const Value t259671[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2563), {Value(0.9)})}; invoke(t259670, NM(3995), SITE(168861), t259671, uint32_t(4)); }); });
(void)({ const Value t259672 = self; ({ const Value t259673[] = {Value(0.3)}; invoke(t259672, NM(3655), SITE(168862), t259673, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t259674 = self; ({ const Value t259675[] = {Value(0.6), Value(1.0), listed({TX(14412), TX(14413)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259674, NM(3995), SITE(168863), t259675, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t259676 = self; ({ const Value t259677[] = {Value(2.0), Value(0.3)}; invoke(t259676, NM(2335), SITE(168864), t259677, uint32_t(2)); }); });
(void)({ const Value t259678 = self; ({ const Value t259679[] = {Value(3.0), listed({TX(1440), TX(14409)}), made(SHAPE(2562), {Value(0.9), Value(true)})}; invoke(t259678, NM(3034), SITE(168865), t259679, uint32_t(3)); }); });
(void)({ const Value t259680 = self; ({ const Value t259681[] = {Value(0.7), Value(2.0), listed({TX(14412), TX(14413)}), made(SHAPE(2565), {Value(2.2), Value(0.7)})}; invoke(t259680, NM(3995), SITE(168866), t259681, uint32_t(4)); }); });
(void)({ const Value t259682 = self; ({ const Value t259683[] = {Value(0.5), Value(2.0), TX(14416), made(SHAPE(2563), {Value(3.0)})}; invoke(t259682, NM(3995), SITE(168867), t259683, uint32_t(4)); }); });
(void)({ const double t259684 = 0.75; set(self, NM(3981), Value(t259684), SITE(168868)); t259684; });
(void)({ const bool t259685 = true; set(n3_108922, NM(2147), Value(t259685), SITE(168869)); t259685; });
break;
}
case 16: {
(void)({ const Value t259686 = self; ({ const Value t259687[] = {Value(1.0), Value(0.4)}; invoke(t259686, NM(2335), SITE(168870), t259687, uint32_t(2)); }); });
(void)({ const Value t259688 = self; ({ const Value t259689[] = {Value(2.0), listed({TX(14412), TX(14409), TX(14413)}), made(SHAPE(2561), {Value(0.6)})}; invoke(t259688, NM(3034), SITE(168871), t259689, uint32_t(3)); }); });
(void)({ const Value t259690 = self; ({ const Value t259691[] = {Value(0.3), Value(2.0), TX(14416), made(SHAPE(2563), {Value(1.4)})}; invoke(t259690, NM(3995), SITE(168872), t259691, uint32_t(4)); }); });
(void)({ const bool t259692 = true; set(n3_108922, NM(2147), Value(t259692), SITE(168873)); t259692; });
break;
}
case 17: {
(void)({ const Value t259693 = self; ({ const Value t259694[] = {Value(2.0), Value(0.3)}; invoke(t259693, NM(2335), SITE(168874), t259694, uint32_t(2)); }); });
(void)({ const Value t259695 = self; ({ const Value t259696[] = {Value(3.0), TX(1440), made(SHAPE(2562), {Value(1.0), Value(true)})}; invoke(t259695, NM(3034), SITE(168875), t259696, uint32_t(3)); }); });
(void)({ const Value t259697 = self; ({ const Value t259698[] = {Value(0.5), Value(2.0), TX(14409), made(SHAPE(2565), {Value(1.3), Value(0.7)})}; invoke(t259697, NM(3995), SITE(168876), t259698, uint32_t(4)); }); });
(void)({ const Value t259699 = self; ({ const Value t259700[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2563), {Value(0.8)})}; invoke(t259699, NM(3995), SITE(168877), t259700, uint32_t(4)); }); });
(void)({ const double t259701 = 0.8; set(self, NM(3981), Value(t259701), SITE(168878)); t259701; });
(void)({ const bool t259702 = true; set(n3_108922, NM(1160), Value(t259702), SITE(168879)); t259702; });
break;
}
case 18: {
(void)({ const bool t259703 = true; set(n3_108922, NM(1318), Value(t259703), SITE(168880)); t259703; });
(void)({ const bool t259705 = ({ const bool t259704 = false; set(n3_108922, NM(3999), Value(t259704), SITE(168881)); t259704; }); set(n3_108922, NM(2628), Value(t259705), SITE(168882)); t259705; });
if (truthy(get(get(n3_108922, NM(2236), SITE(168883)), NM(2195), SITE(168884)))) {
{
(void)({ const Value t259706 = self; invoke(t259706, NM(1447), SITE(168885), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t259707 = self; ({ const Value t259708[] = {Value(2.0), Value(0.4)}; invoke(t259707, NM(2335), SITE(168886), t259708, uint32_t(2)); }); });
(void)({ const Value t259709 = self; ({ const Value t259710[] = {Value(3.0), TX(1440), made(SHAPE(2561), {Value(0.8)})}; invoke(t259709, NM(3034), SITE(168887), t259710, uint32_t(3)); }); });
(void)({ const Value t259711 = self; ({ const Value t259712[] = {Value(0.8), Value(3.0), TX(14415), made(SHAPE(2563), {Value((1.3 + (0.8 * num(({ const Value t259713 = self; invoke(t259713, NM(1383), SITE(168888), nullptr, uint32_t(0)); })))))})}; invoke(t259711, NM(3995), SITE(168889), t259712, uint32_t(4)); }); });
(void)({ const Value t259714 = self; ({ const Value t259715[] = {Value(0.7), Value(3.0), TX(14417), made(SHAPE(2563), {Value((4.0 + (2.0 * num(({ const Value t259716 = self; invoke(t259716, NM(1383), SITE(168890), nullptr, uint32_t(0)); })))))})}; invoke(t259714, NM(3995), SITE(168891), t259715, uint32_t(4)); }); });
(void)({ const double t259717 = 0.5; set(self, NM(3981), Value(t259717), SITE(168892)); t259717; });
(void)({ const bool t259718 = true; set(n3_108922, NM(1160), Value(t259718), SITE(168893)); t259718; });
(void)({ const Value t259719 = self; invoke(t259719, NM(4000), SITE(168894), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t259720 = self; invoke(t259720, NM(2628), SITE(168895), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t259721 = self; invoke(t259721, NM(4001), SITE(168896), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t259722 = p_108923; const Value t259724 = get(t259722, NM(3986), SITE(168897)); const double t259725 = (num(t259724) + 1.0); set(t259722, NM(3986), Value(t259725), SITE(168898)); t259725; });
(void)({ const Value t259726 = self; ({ const Value t259727[] = {Value(1.0), (less(get(p_108923, NM(3986), SITE(168899)), Value(1.0), 1) ? TX(1179) : listed({TX(14413), TX(14412), TX(1179)})), made(SHAPE(2561), {Value(0.4)})}; invoke(t259726, NM(3034), SITE(168900), t259727, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t259728 = self; invoke(t259728, NM(4002), SITE(168901), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t259729 = get(self, NM(174), SITE(168902)); set(n3_108922, NM(159), t259729, SITE(168903)); t259729; });
(void)({ const Value t259730 = get(d_108920, NM(60), SITE(168904)); set(n3_108922, NM(2090), t259730, SITE(168905)); t259730; });
(void)({ const Value t259731 = get(d_108920, NM(129), SITE(168906)); set(n3_108922, NM(2022), t259731, SITE(168907)); t259731; });
break;
}
case 24: {
(void)({ const Value t259732 = self; ({ const Value t259733[] = {d_108920}; invoke(t259732, NM(4003), SITE(168908), t259733, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t259734 = self; ({ const Value t259735[] = {({ const Value t259737 = ({ const Value t259736 = get(d_108920, NM(60), SITE(168909)); !t259736.none() ? t259736 : get(d_108920, NM(1991), SITE(168910)); }); !t259737.none() ? t259737 : Value(100.0); })}; invoke(t259734, NM(4004), SITE(168911), t259735, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t259738 = self; ({ const Value t259739[] = {d_108920}; invoke(t259738, NM(4005), SITE(168912), t259739, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t259740 = self; ({ const Value t259741[] = {({ const Value t259742 = get(d_108920, NM(129), SITE(168913)); !t259742.none() ? t259742 : Value(99.0); })}; invoke(t259740, NM(4006), SITE(168914), t259741, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 159089
Value w18538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_109031 = c.fn->held_()[0];  Value e_109043 = c[0]; 
return Value((((({ Value t260355 = get(e_109043, NM(110), SITE(169467)); less(t260355, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(169468)))))), 2); }) && less(get(e_109043, NM(111), SITE(169469)), Value(0.0), 1)) && ({ Value t260356 = get(e_109043, NM(111), SITE(169470)); less(t260356, add(S44_109031, Value(1.0)), 2); })) && ({ double t260360 = ({ Value t260359 = get(self, NM(617), SITE(169471)); (num(t260359) - num(({ const Value t260358 = ({ Value t260357 = get(self, NM(3166), SITE(169472)); element(t260357, get(e_109043, NM(80), SITE(169473))); }); !t260358.none() ? t260358 : Value((-99.0)); }))); }); (t260360 > (G.AGAIN2_5315 / 2.0)); })));
}
// function 159337
Value w18585(const Call& c) { (void)c;     Value o_109183 = c[0]; 
return get(o_109183, NM(51), SITE(169978));
}
// function 159656
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value e_109381 = c[0]; 
return Value((({ double t262116 = ({ double t262114 = ({ double t262111 = ({ Value t262109 = ({ const Value t262105 = e_109381; ({ const Value t262106[] = {TX(265)}; invoke(t262105, NM(81), SITE(170675), t262106, uint32_t(1)); }); }); (num(t262109) * (truthy(({ const Value t262107 = e_109381; ({ const Value t262108[] = {TX(600)}; invoke(t262107, NM(81), SITE(170676), t262108, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t262111 * num(({ const Value t262110[] = {e_109381, Value(10.5), Value(21.8)}; call(G.hours_5325, undefined, t262110, uint32_t(3)); }))); }); (t262114 * num(({ const Value t262112 = e_109381; ({ const Value t262113[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t262112, NM(678), SITE(170677), t262113, uint32_t(3)); }); }))); }); (t262116 * num(({ const Value t262115[] = {get(e_109381, NM(490), SITE(170678)), Value(15.0), Value(20.0)}; call(G.up3_5322, undefined, t262115, uint32_t(3)); }))); }) * 0.6));
}
// function 159740
Value w18817(const Call& c) { (void)c;     Value e_109456 = c[0]; 
return Value(1.0);
}
// function 159831
Value w18860(const Call& c) { (void)c;     Value e_109504 = c[0]; 
return Value(({ double t262770 = ({ double t262769 = (equal(get(e_109504, NM(104), SITE(170997)), TX(48)) ? (0.02 + (0.6 * num(({ const Value t262764 = e_109504; ({ const Value t262765[] = {Value(2200.0)}; invoke(t262764, NM(450), SITE(170995), t262765, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t262766 = e_109504; ({ const Value t262767[] = {Value(2200.0)}; invoke(t262766, NM(450), SITE(170996), t262767, uint32_t(1)); }); }))))); (t262769 * ({ double t262768 = (0.7 + (0.8 * num(get(e_109504, NM(426), SITE(170998))))); (t262768 + (0.5 * num(get(e_109504, NM(607), SITE(170999))))); })); }); (t262770 * double(less(get(e_109504, NM(140), SITE(171000)), Value(1900.0), 0))); }));
}
// function 159928
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value e_109607 = c[0]; 
return Value(({ double t263479 = ({ double t263477 = ({ Value t263474 = ({ Value t263471 = get(e_109607, NM(607), SITE(171391)); add(t263471, Value((0.6 * num(get(e_109607, NM(426), SITE(171392)))))); }); (num(t263474) * num(({ const Value t263472 = e_109607; ({ const Value t263473[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t263472, NM(678), SITE(171393), t263473, uint32_t(3)); }); }))); }); (t263477 * num(({ const Value t263475 = e_109607; ({ const Value t263476[] = {TX(3653), TX(628), TX(496)}; invoke(t263475, NM(81), SITE(171394), t263476, uint32_t(3)); }); }))); }); (t263479 * num(({ const Value t263478[] = {get(e_109607, NM(490), SITE(171395)), Value(10.0), Value(16.0)}; call(G.up4_5344, undefined, t263478, uint32_t(3)); }))); }));
}
// drone 160455
Value w19037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109873 = c[0]; Value k_109874 = c[1]; Value x_109875 = c[2]; Value z_109876 = c[3]; Value L5_109877 = c[4]; Value t264478 = c[5]; if (t264478.undef()) t264478 = Value(1.0); Value on14_109878 = t264478; Value t264479 = c[6]; if (t264479.undef()) t264479 = Value(object()); Value more8_109879 = t264479; 
Value T6_109880 = (equal(k_109874, TX(4091)) ? listed({TX(4091)}) : ({ const Value t264480 = self; ({ const Value t264481[] = {k_109874}; invoke(t264480, NM(4086), SITE(172303), t264481, uint32_t(1)); }); }));
if ((less(on14_109878, Value(0.02), 2) || !truthy(lengthOf(T6_109880, SITE(172304))))) {
return ({ ({ const Value t264482 = get(self, NM(4064), SITE(172305)); ({ const Value t264483[] = {id_109873}; invoke(t264482, NM(115), SITE(172306), t264483, uint32_t(1)); }); }); undefined; });
}
double spl_109881 = ({ Value t264488 = ({ const Value t264484 = get(more8_109879, NM(13), SITE(172307)); !t264484.none() ? t264484 : Value(99.0); }); Jmin(num(t264488), num(add(({ const Value t264485 = self; ({ const Value t264486[] = {L5_109877, x_109875, z_109876, ({ const Value t264487 = get(more8_109879, NM(140), SITE(172308)); truthy(t264487) ? t264487 : Value(6.0); })}; invoke(t264485, NM(4085), SITE(172309), t264486, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on14_109878))))))); });
if ((spl_109881 < 17.0)) {
return ({ ({ const Value t264489 = get(self, NM(4064), SITE(172310)); ({ const Value t264490[] = {id_109873}; invoke(t264489, NM(115), SITE(172311), t264490, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t264491 = get(self, NM(446), SITE(172312)); ({ const Value t264492[] = {id_109873}; invoke(t264491, NM(307), SITE(172313), t264492, uint32_t(1)); }); });
Value d_109882 = ({ const Value t264493 = get(self, NM(4064), SITE(172314)); ({ const Value t264494[] = {id_109873}; invoke(t264493, NM(75), SITE(172315), t264494, uint32_t(1)); }); });
if (truthy(d_109882)) {
(void)({ const Value t264495 = global(NM(50), SITE(172316)); ({ const Value t264496[] = {d_109882, made(SHAPE(2602), {x_109875, z_109876, Value(spl_109881), ({ const Value t264497 = get(more8_109879, NM(2863), SITE(172317)); truthy(t264497) ? t264497 : Value(0.0); }), ({ const Value t264498 = get(more8_109879, NM(62), SITE(172318)); truthy(t264498) ? t264498 : Value(0.0); })})}; invoke(t264495, NM(55), SITE(172319), t264496, uint32_t(2)); }); });
} else {
(void)({ const Value t264499 = get(self, NM(4064), SITE(172320)); ({ const Value t264500[] = {id_109873, made(SHAPE(2603), {id_109873, element(T6_109880, ({ double t264503 = double(i32(({ Value t264502 = ({ const Value t264501[] = {Value(double(i32(Jround(num(x_109875))) & i32(65535.0))), Value(48.0)}; call(G.hash_268, undefined, t264501, uint32_t(2)); }); (num(t264502) * num(lengthOf(T6_109880, SITE(172321)))); })) | i32(0.0)); Jmod(t264503, num(lengthOf(T6_109880, SITE(172322)))); })), x_109875, z_109876, ({ const Value t264504 = get(more8_109879, NM(140), SITE(172323)); truthy(t264504) ? t264504 : Value(6.0); }), Value(spl_109881), ({ const Value t264505 = get(more8_109879, NM(2863), SITE(172324)); truthy(t264505) ? t264505 : Value(0.0); }), ({ const Value t264506 = get(more8_109879, NM(62), SITE(172325)); truthy(t264506) ? t264506 : Value(0.0); }), ({ const Value t264507 = get(more8_109879, NM(1715), SITE(172326)); truthy(t264507) ? t264507 : Value(1.0); }), ({ const Value t264508 = get(more8_109879, NM(372), SITE(172327)); truthy(t264508) ? t264508 : Value(0.0); })})}; invoke(t264499, NM(76), SITE(172328), t264500, uint32_t(2)); }); });
}
return undefined;
}
// credits 160702
Value w19065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t264835 = ({ const Value t264833 = global(NM(50), SITE(172666)); ({ const Value t264834[] = {get(self, NM(4100), SITE(172667))}; invoke(t264833, NM(1411), SITE(172668), t264834, uint32_t(1)); }); }); ({ const Value t264836[] = {Value(function(w19066, "", 1, {}, 2))}; invoke(t264835, NM(16), SITE(172669), t264836, uint32_t(1)); }); });
}
// function 161029
Value w19097(const Call& c) { (void)c;   const Value H7_110096 = c.fn->held_()[0];  Value a2_110113 = c[0]; Value b_110114 = c[1]; 
return Value(({ Value t265427 = element(element(H7_110096, b_110114), 1.0); (num(t265427) - num(element(element(H7_110096, a2_110113), 1.0))); }));
}
// filter 161606
Value f19156(Value type_110381, double f3_110382, Value c2_110350) { 
Value q2_110383 = ({ const Value t266308 = c2_110350; invoke(t266308, NM(4042), SITE(174063), nullptr, uint32_t(0)); });
(void)({ const Value t266309 = type_110381; set(q2_110383, NM(199), t266309, SITE(174064)); t266309; });
(void)({ const double t266310 = f3_110382; set(get(q2_110383, NM(4043), SITE(174065)), NM(114), Value(t266310), SITE(174066)); t266310; });
(void)({ const double t266311 = (-6.0); set(get(q2_110383, NM(1253), SITE(174067)), NM(114), Value(t266311), SITE(174068)); t266311; });
return q2_110383;
}
// db3 161723
Value w19164(const Call& c) { (void)c;     Value v_110427 = c[0]; 
return Value(Jpow(10.0, (num(v_110427) / 20.0)));
}
// of4 162092
Value f19219(Value n3_110593, Value all6_110591) { 
return ({ const Value t267014 = all6_110591; ({ const Value t267015[] = {Value(function(w19220, "", 1, {n3_110593}, 2))}; invoke(t267014, NM(70), SITE(174712), t267015, uint32_t(1)); }); });
}
// function 162095
Value w19221(const Call& c) { (void)c;   const Value files_110590 = c.fn->held_()[0]; const Value n3_110597 = c.fn->held_()[1];  Value e_110598 = c[0]; 
return ({ const Value t267018 = global(NM(2498), SITE(174713)); ({ const Value t267019[] = {TX(14549), element(files_110590, n3_110597), e_110598}; invoke(t267018, NM(32), SITE(174714), t267019, uint32_t(3)); }); });
}
// function 162230
Value w19263(const Call& c) { (void)c;   const Value car3_110694 = c.fn->held_()[0]; const Value N8_110695 = c.fn->held_()[1];  Value q2_110707 = c[0]; 
return ({ const Value t267325 = car3_110694; ({ const Value t267326[] = {Value(function(w19264, "", 1, {N8_110695, q2_110707}, 2))}; invoke(t267325, NM(597), SITE(174924), t267326, uint32_t(1)); }); });
}
// function 163971
Value w19435(const Call& c) { Globals& G = *now_; (void)c;   const Value X_111491 = c.fn->held_()[0]; const Value y_111479 = c.fn->held_()[1]; const double m3_111490 = num(c.fn->held_()[2]); const Value c2_111482 = c.fn->held_()[3]; const Value box11_111483 = c.fn->held_()[4]; const Value s2_111487 = c.fn->held_()[5];  const Value t269899 = listOf(c[0]); Value u_111572 = element(t269899, 0.0); Value v_111573 = element(t269899, 1.0); Value i_111574 = c[1]; 
Value a2_111575 = f19424(({ Value t269901 = ({ Value t269900 = get(G.TOWER3_4398, NM(477), SITE(177111)); add(t269900, get(G.TOWER3_4398, NM(220), SITE(177112))); }); add(t269901, Value((num(u_111572) * num(get(G.TOWER3_4398, NM(61), SITE(177113)))))); }), box11_111483, s2_111487, m3_111490); double b_111576 = (num(y_111479) - (num(({ Value t269902 = get(G.TOWER3_4398, NM(8), SITE(177114)); add(t269902, Value((num(v_111573) * num(get(G.TOWER3_4398, NM(61), SITE(177115)))))); })) * m3_111490));
if (truthy(i_111574)) { (void)({ const Value t269903 = c2_111482; ({ const Value t269904[] = {a2_111575, Value(b_111576)}; invoke(t269903, NM(276), SITE(177116), t269904, uint32_t(2)); }); });
 } else { (void)({ const Value t269905 = c2_111482; ({ const Value t269906[] = {a2_111575, Value(b_111576)}; invoke(t269905, NM(326), SITE(177117), t269906, uint32_t(2)); }); });
 }
return undefined;
}
// leave 165752
Value w19596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112402 = get(self, NM(790), SITE(178983)); Value C7_112403 = get(self, NM(794), SITE(178984));
if (truthy(C7_112403)) {
{
(void)eraseName(C7_112403, NM(1044));
(void)({ Value t271893; t271893 = ({ const Value t271894 = get(C7_112403, NM(1022), SITE(178985)); if (t271894.none()) goto L271892; invoke(t271894, NM(530), SITE(178986), nullptr, uint32_t(0)); }); L271892: t271893; });
}
}
(void)({ const Value t271895 = Value(array()); set(T6_112402, NM(117), t271895, SITE(178987)); t271895; });
(void)({ const Value t271896 = null; set(T6_112402, NM(502), t271896, SITE(178988)); t271896; });
(void)({ const Value t271897 = get(T6_112402, NM(845), SITE(178989)); invoke(t271897, NM(1390), SITE(178990), nullptr, uint32_t(0)); });
return undefined;
}
// function 166934
Value w19699(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value race2_112810 = c.fn->held_()[0];  Value m3_112811 = c[0]; 
return ({ const Value t273536 = ({ const Value t273532 = m3_112811; invoke(t273532, NM(3844), SITE(180664), nullptr, uint32_t(0)); }); !truthy(t273536) ? t273536 : ({ const Value t273533 = m3_112811; ({ const Value t273534[] = {Value(!!truthy(({ const Value t273535 = race2_112810; truthy(t273535) ? t273535 : get(get(self, NM(76), SITE(180665)), NM(1849), SITE(180666)); })))}; invoke(t273533, NM(766), SITE(180667), t273534, uint32_t(1)); }); }); });
}
// way 167290
Value w19728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112931 = c[0]; Value v_112932 = c[1]; Value was_112933 = c[2]; 
Value D11_112934 = get(self, NM(1098), SITE(181366)); Value f3_112935 = get(self, NM(710), SITE(181367)); Value note2_112936 = Value(function(w19729, "note2", 2, {self}, 2));
if (truthy(({ const Value t274128 = get(was_112933, NM(433), SITE(181368)); !truthy(t274128) ? t274128 : get(D11_112934, NM(639), SITE(181369)); }))) {
(void)({ const Value t274129[] = {TX(117), Value(5.0)}; call(note2_112936, undefined, t274129, uint32_t(2)); });
} else {
if (truthy(({ const Value t274130 = get(D11_112934, NM(3158), SITE(181370)); !truthy(t274130) ? t274130 : Value(!truthy(get(was_112933, NM(3915), SITE(181371)))); }))) {
{
(void)({ const Value t274131[] = {TX(14686), Value(4.5)}; call(note2_112936, undefined, t274131, uint32_t(2)); });
(void)({ Value t274137 = get(self, NM(473), SITE(181374)); ({ const Value t274136 = ({ const Value t274135 = ({ Value t274133; t274133 = ({ const Value t274134 = get(f3_112935, NM(779), SITE(181372)); if (t274134.none()) goto L274132; get(t274134, NM(83), SITE(181373)); }); L274132: t274133; }); truthy(t274135) ? t274135 : TX(54); }); set(t274137, NM(83), t274136, SITE(181375)); t274136; }); });
(void)({ Value t274143 = get(self, NM(473), SITE(181379)); ({ const Value t274142 = ({ const Value t274141 = ({ Value t274139; t274139 = ({ const Value t274140 = get(f3_112935, NM(779), SITE(181376)); if (t274140.none()) goto L274138; get(t274140, NM(103), SITE(181377)); }); L274138: t274139; }); !t274141.none() ? t274141 : get(self, NM(1911), SITE(181378)); }); set(t274143, NM(123), t274142, SITE(181380)); t274142; }); });
}
} else {
if (truthy(({ const Value t274145 = ({ const Value t274144 = get(was_112933, NM(3025), SITE(181381)); !truthy(t274144) ? t274144 : Value(!truthy(get(was_112933, NM(1188), SITE(181382)))); }); !truthy(t274145) ? t274145 : Value(!truthy(get(self, NM(143), SITE(181383)))); }))) {
{
if (!truthy(get(f3_112935, NM(779), SITE(181384)))) {
(void)({ const Value t274146[] = {TX(305), Value(3.5)}; call(note2_112936, undefined, t274146, uint32_t(2)); });
} else {
if (({ Value t274147 = get(D11_112934, NM(639), SITE(181385)); !equal(t274147, get(was_112933, NM(4218), SITE(181386))); })) {
(void)({ const Value t274148[] = {(truthy(get(D11_112934, NM(639), SITE(181387))) ? TX(2612) : TX(3560)), Value((truthy(get(D11_112934, NM(639), SITE(181388))) ? 2.3 : 2.0))}; call(note2_112936, undefined, t274148, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t274150 = ({ const Value t274149 = get(D11_112934, NM(664), SITE(181389)); !truthy(t274149) ? t274149 : Value(!truthy(get(was_112933, NM(1188), SITE(181390)))); }); !truthy(t274150) ? t274150 : Value(less(v_112932, Value(0.0), 1)); }))) {
(void)({ const Value t274151[] = {TX(1293), Value(3.0)}; call(note2_112936, undefined, t274151, uint32_t(2)); });
}
return undefined;
}
// function 167650
Value w19767(const Call& c) { (void)c;   const double lies4_113196 = num(c.fn->held_()[0]);  Value v_113201 = c[0]; Value i2_113202 = c[1]; 
return add(v_113201, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113202)) - num(v_113201)) * lies4_113196)));
}
// constructor 169500
Value w19953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_113932 = c[0]; Value world_113933 = c[1]; Value t277085 = c[2]; if (t277085.undef()) t277085 = Value(object()); Value o_113934 = t277085; 
(void)({ const Value t277086 = course2_113932; set(self, NM(1830), t277086, SITE(184426)); t277086; });
(void)({ const Value t277087 = world_113933; set(self, NM(500), t277087, SITE(184427)); t277087; });
(void)({ const Value t277088 = get(course2_113932, NM(103), SITE(184428)); set(self, NM(486), t277088, SITE(184429)); t277088; });
(void)({ const Value t277089 = get(course2_113932, NM(85), SITE(184430)); set(self, NM(85), t277089, SITE(184431)); t277089; });
(void)({ const double t277090 = G.STEP16_5603; set(self, NM(681), Value(t277090), SITE(184432)); t277090; });
(void)({ const Value t277092 = ({ const Value t277091 = get(o_113934, NM(2019), SITE(184433)); !t277091.none() ? t277091 : Value(1.0); }); set(self, NM(2019), t277092, SITE(184434)); t277092; });
double n3_113935 = ({ const double t277095 = std::ceil(({ Value t277094 = ({ Value t277093 = get(course2_113932, NM(85), SITE(184435)); add(t277093, Value(G.TAIL2_5604)); }); (num(t277094) / G.STEP16_5603); })); set(self, NM(126), Value(t277095), SITE(184436)); t277095; });
for (Walk t277096(listed({TX(14422), TX(14906), TX(1001), TX(2680), TX(14907), TX(9), TX(13), TX(14908), TX(14909)})); t277096.next();) { Value k_113936 = t277096.now();
(void)({ const Value t277098 = ({ const Value t277097[] = {Value((n3_113935 + 1.0))}; construct(global(NM(205), SITE(184437)), t277097, uint32_t(1)); }); put(self, k_113936, t277098); t277098; });
}
(void)({ const Value t277100 = ({ const Value t277099[] = {Value((n3_113935 + 1.0))}; construct(global(NM(77), SITE(184438)), t277099, uint32_t(1)); }); set(self, NM(685), t277100, SITE(184439)); t277100; });
(void)({ const Value t277102 = ({ const Value t277101[] = {Value((n3_113935 + 1.0))}; construct(global(NM(77), SITE(184440)), t277101, uint32_t(1)); }); set(self, NM(484), t277102, SITE(184441)); t277102; });
{ double k_113937 = 0.0;
for (; (k_113937 <= n3_113935); (k_113937 = (k_113937 + 1.0))) {
{
Value s2_113938 = ({ Value t277105 = get(self, NM(486), SITE(184442)); add(t277105, Value(({ double t277104 = k_113937; (t277104 * G.STEP16_5603); }))); }); Value p_113939 = ({ const Value t277106 = world_113933; ({ const Value t277107[] = {s2_113938, Value(12.0)}; invoke(t277106, NM(81), SITE(184443), t277107, uint32_t(2)); }); }); Value q2_113940 = ({ const Value t277108 = world_113933; ({ const Value t277109[] = {s2_113938}; invoke(t277108, NM(497), SITE(184444), t277109, uint32_t(1)); }); }); Value c2_113941 = (truthy(get(course2_113932, NM(81), SITE(184446))) ? ({ const Value t277110 = course2_113932; ({ const Value t277111[] = {s2_113938}; invoke(t277110, NM(81), SITE(184445), t277111, uint32_t(1)); }); }) : null); double K2_113942 = std::fabs(num(get(p_113939, NM(747), SITE(184447))));
(void)({ Value t277117 = get(self, NM(747), SITE(184450)); double t277118 = k_113937; ({ const Value t277116 = ({ const Value t277115 = ({ Value t277113; t277113 = ({ const Value t277114 = c2_113941; if (t277114.none()) goto L277112; get(t277114, NM(747), SITE(184448)); }); L277112: t277113; }); !t277115.none() ? t277115 : get(p_113939, NM(747), SITE(184449)); }); put(t277117, Value(t277118), t277116); t277116; }); });
(void)({ Value t277120 = get(self, NM(674), SITE(184452)); double t277121 = k_113937; ({ const Value t277119 = get(p_113939, NM(674), SITE(184451)); put(t277120, Value(t277121), t277119); t277119; }); });
(void)({ Value t277127 = get(self, NM(2059), SITE(184454)); double t277128 = k_113937; ({ const double t277126 = Jmin(999.0, num(({ const Value t277125 = ({ Value t277123; t277123 = ({ const Value t277124 = c2_113941; if (t277124.none()) goto L277122; get(t277124, NM(2059), SITE(184453)); }); L277122: t277123; }); truthy(t277125) ? t277125 : Value(((K2_113942 > 0.000001) ? std::sqrt((9.81 / K2_113942)) : 999.0)); }))); put(t277127, Value(t277128), Value(t277126)); t277126; }); });
(void)({ Value t277134 = get(self, NM(756), SITE(184458)); double t277135 = k_113937; ({ const Value t277133 = (truthy(({ Value t277131; t277131 = ({ const Value t277132 = get(world_113933, NM(104), SITE(184456)); if (t277132.none()) goto L277130; get(t277132, NM(1064), SITE(184457)); }); L277130: t277131; })) ? Value(1.0) : ({ const Value t277129[] = {Value((num(get(p_113939, NM(753), SITE(184455))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t277129, uint32_t(3)); })); put(t277134, Value(t277135), t277133); t277133; }); });
double own9_113943 = Jmax(1.0, num(({ const Value t277136[] = {q2_113940, Value(1.0)}; call(G.lanesOf_300, undefined, t277136, uint32_t(2)); }))); double other2_113944 = Jmax(0.0, num(({ const Value t277137[] = {q2_113940, Value((-1.0))}; call(G.lanesOf_300, undefined, t277137, uint32_t(2)); }))); bool fenced_113945 = less(get(q2_113940, NM(763), SITE(184459)), Value(0.02), 1); double all6_113946 = (truthy(({ const Value t277138 = get(course2_113932, NM(656), SITE(184460)); !truthy(t277138) ? t277138 : Value(!fenced_113945); })) ? (own9_113943 + other2_113944) : own9_113943);
(void)({ Value t277140 = get(self, NM(484), SITE(184461)); ({ const double t277139 = own9_113943; put(t277140, Value(k_113937), Value(t277139)); t277139; }); });
(void)({ Value t277142 = get(self, NM(1422), SITE(184463)); double t277143 = k_113937; ({ const Value t277141 = get(q2_113940, NM(1422), SITE(184462)); put(t277142, Value(t277143), t277141); t277141; }); });
(void)({ Value t277145 = get(self, NM(685), SITE(184464)); ({ const double t277144 = all6_113946; put(t277145, Value(k_113937), Value(t277144)); t277144; }); });
Value v_113947 = (truthy(get(p_113939, NM(720), SITE(184472))) ? get(G.VERGE_5605, NM(720), SITE(184465)) : (truthy(({ const Value t277147 = get(p_113939, NM(751), SITE(184470)); truthy(t277147) ? t277147 : get(p_113939, NM(565), SITE(184471)); })) ? get(G.VERGE_5605, NM(751), SITE(184466)) : (truthy(get(p_113939, NM(487), SITE(184469))) ? get(G.VERGE_5605, NM(487), SITE(184467)) : (truthy(({ const Value t277146[] = {world_113933, s2_113938}; call(G.deckOn_1809, undefined, t277146, uint32_t(2)); })) ? get(G.VERGE_5605, NM(1244), SITE(184468)) : Value(G.WIDE14_5606))))); double r4_113948 = (-num(({ const Value t277153 = ({ Value t277149; t277149 = ({ const Value t277151 = ({ const Value t277150 = c2_113941; if (t277150.none()) goto L277148; get(t277150, NM(673), SITE(184473)); }); if (t277151.none()) goto L277148; element(t277151, 0.0); }); L277148: t277149; }); !t277153.none() ? t277153 : ({ double t277152 = G.HALF_290; add(Value(t277152), get(q2_113940, NM(203), SITE(184474))); }); }))); Value l_113949 = ({ const Value t277165 = ({ Value t277155; t277155 = ({ const Value t277157 = ({ const Value t277156 = c2_113941; if (t277156.none()) goto L277154; get(t277156, NM(673), SITE(184475)); }); if (t277157.none()) goto L277154; element(t277157, 1.0); }); L277154: t277155; }); !t277165.none() ? t277165 : ((all6_113946 > own9_113943) ? ({ Value t277162 = ({ Value t277161 = ({ double t277160 = ({ double t277159 = G.LANE_288; (t277159 * num(({ double t277158 = (num(get(q2_113940, NM(126), SITE(184476))) - 1.0); add(Value(t277158), get(q2_113940, NM(302), SITE(184477))); }))); }); add(Value(t277160), get(q2_113940, NM(1422), SITE(184478))); }); add(t277161, Value(G.HALF_290)); }); add(t277162, get(q2_113940, NM(57), SITE(184479))); }) : Value(({ double t277164 = ({ double t277163 = G.LANE_288; (t277163 * (num(get(q2_113940, NM(126), SITE(184480))) - 1.0)); }); (t277164 + G.HALF_290); }))); });
(void)({ Value t277167 = get(self, NM(595), SITE(184481)); ({ const double t277166 = r4_113948; put(t277167, Value(k_113937), Value(t277166)); t277166; }); });
(void)({ Value t277169 = get(self, NM(12), SITE(184482)); ({ const Value t277168 = l_113949; put(t277169, Value(k_113937), t277168); t277168; }); });
(void)({ Value t277171 = get(self, NM(2048), SITE(184483)); double t277172 = k_113937; ({ const double t277170 = (r4_113948 - num(v_113947)); put(t277171, Value(t277172), Value(t277170)); t277170; }); });
(void)({ Value t277177 = get(self, NM(2049), SITE(184486)); double t277178 = k_113937; ({ const Value t277176 = (fenced_113945 ? Value(({ double t277175 = ({ double t277174 = ({ double t277173 = G.LANE_288; (t277173 * (num(get(q2_113940, NM(126), SITE(184484))) - 1.0)); }); (t277174 + G.HALF_290); }); (t277175 + Jmax(0.3, ((num(get(q2_113940, NM(1422), SITE(184485))) / 2.0) - 0.5))); })) : add(l_113949, v_113947)); put(t277177, Value(t277178), t277176); t277176; }); });
}
} }
return self;
}
// take 169906
Value w19975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114096 = c[0]; Value q2_114097 = c[1]; 
(void)f5528(self, age2_114096, q2_114097);
(void)({ const Value t277635 = get(q2_114097, NM(0), SITE(184971)); set(self, NM(4290), t277635, SITE(184972)); t277635; });
(void)({ const Value t277636 = get(q2_114097, NM(847), SITE(184973)); set(self, NM(4291), t277636, SITE(184974)); t277636; });
(void)({ Value t277638 = get(self, NM(302), SITE(184976)); ({ const Value t277637 = get(q2_114097, NM(38), SITE(184975)); set(t277638, NM(38), t277637, SITE(184977)); t277637; }); });
(void)({ const Value t277639 = get(q2_114097, NM(2026), SITE(184978)); set(self, NM(2026), t277639, SITE(184979)); t277639; });
(void)({ const Value t277640 = get(q2_114097, NM(392), SITE(184980)); set(self, NM(392), t277640, SITE(184981)); t277640; });
(void)({ const Value t277641 = get(q2_114097, NM(2033), SITE(184982)); set(self, NM(2033), t277641, SITE(184983)); t277641; });
return undefined;
}
// with 171276
Value w20098(const Call& c) { (void)c;      
return made(SHAPE(2796), {TX(15146)});
}
// log 171503
Value w20170(const Call& c) { (void)c;     Value x_114450 = c[0]; Value k_114451 = c[1]; 
return (equal(k_114451, TX(3231)) ? TX(15427) : TX(15428));
}
// none 171871
Value w20274(const Call& c) { (void)c;      
return TX(15868);
}
// tease 171877
Value w20275(const Call& c) { (void)c;      
return TX(15869);
}
// function 172754
Value w20388(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_114721 = c.fn->held_()[0];  Value m3_114722 = c[0]; Value x_114723 = c[1]; 
return (equal(get(({ Value t278798 = G.FAULTS_5740; element(t278798, get(x_114723, NM(116), SITE(186446))); }), NM(1945), SITE(186447)), part3_114721) ? Value((num(m3_114722) * ({ Value t278797 = get(({ Value t278795 = G.FAULTS_5740; element(t278795, get(x_114723, NM(116), SITE(186443))); }), NM(504), SITE(186444)); Jpow(num(t278797), num(({ const Value t278796 = get(x_114723, NM(127), SITE(186445)); !t278796.none() ? t278796 : Value(1.0); }))); }))) : m3_114722);
}
// trapOf 172812
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114754 = c[0]; Value et_114755 = c[1]; Value t278845 = c[2]; if (t278845.undef()) t278845 = Value(2.0); Value dist_114756 = t278845; 
return Value((({ Value t278848 = element(get(({ Value t278846 = G.T5_5723; element(t278846, get(car3_114754, NM(495), SITE(186493))); }), NM(2022), SITE(186494)), dist_114756); (num(t278848) * num(element(get(({ Value t278847 = G.T5_5723; element(t278847, get(car3_114754, NM(495), SITE(186495))); }), NM(2021), SITE(186496)), dist_114756))); }) / num(et_114755)));
}
// function 172853
Value w20428(const Call& c) { Globals& G = *now_; (void)c;     Value k_114813 = c[0]; 
return glue({({ const Value t278956 = get(element(G.GEAR_5823, k_114813), NM(91), SITE(186566)); invoke(t278956, NM(2193), SITE(186567), nullptr, uint32_t(0)); }), TX(67), ({ const Value t278957[] = {get(element(G.GEAR_5823, k_114813), NM(743), SITE(186568))}; call(G.money_5707, undefined, t278957, uint32_t(1)); })});
}
// few 173321
Value w20498(const Call& c) { (void)c;     Value s2_114924 = c[0]; Value t279183 = c[1]; if (t279183.undef()) t279183 = Value(4.0); Value n3_114925 = t279183; 
return made(SHAPE(2820), {TX(3500), n3_114925, glue({TX(15947), n3_114925, TX(15948)})});
}
// need2 173520
Value w20591(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_115000 = c[0]; Value why_115001 = c[1]; 
return ({ const Value t279311 = ok2_115000; truthy(t279311) ? t279311 : ({ const Value t279310[] = {why_115001}; call(G.stop_5893, undefined, t279310, uint32_t(1)); }); });
}
// haggle 173576
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115033 = c[0]; Value id_115034 = c[1]; 
(void)({ const Value t279400[] = {s2_115033}; call(G.free2_5895, undefined, t279400, uint32_t(1)); });
Value l_115035 = ({ const Value t279401 = get(s2_115033, NM(1310), SITE(186902)); ({ const Value t279402[] = {Value(function(w20608, "", 1, {id_115034}, 2))}; invoke(t279401, NM(208), SITE(186903), t279402, uint32_t(1)); }); });
(void)({ const Value t279403[] = {({ const Value t279404 = l_115035; !truthy(t279404) ? t279404 : Value(!truthy(get(l_115035, NM(2317), SITE(186904)))); }), TX(16008)}; call(G.need2_5894, undefined, t279403, uint32_t(2)); });
(void)({ const bool t279405 = true; set(l_115035, NM(2317), Value(t279405), SITE(186905)); t279405; });
Value b_115036 = ({ const Value t279406[] = {get(get(l_115035, NM(1137), SITE(186906)), NM(495), SITE(186907))}; call(G.baseOf2_5791, undefined, t279406, uint32_t(1)); }); Value seen4_115037 = ({ Arr* t279407 = array(1); spread(t279407, ({ const Value t279408[] = {({ Arr* t279409 = array(2); spread(t279409, get(l_115035, NM(2116), SITE(186908))); spread(t279409, ({ const Value t279413 = ({ Value t279411; t279411 = ({ const Value t279412 = get(l_115035, NM(2316), SITE(186909)); if (t279412.none()) goto L279410; get(t279412, NM(4327), SITE(186910)); }); L279410: t279411; }); truthy(t279413) ? t279413 : Value(array()); })); Value{t279409}; })}; construct(global(NM(306), SITE(186911)), t279408, uint32_t(1)); })); Value{t279407}; }); Value arg_115038 = ({ const Value t279414[] = {({ const Value t279415 = seen4_115037; ({ const Value t279416[] = {Value(function(w20609, "", 1, {b_115036}, 2))}; invoke(t279415, NM(16), SITE(186912), t279416, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t279414, uint32_t(1)); }); double room9_115039 = (equal(get(l_115035, NM(2282), SITE(186914)), TX(3488)) ? 0.02 : (equal(get(l_115035, NM(2282), SITE(186913)), TX(265)) ? 0.08 : 0.01));
double floor9_115040 = (f5767(get(l_115035, NM(1137), SITE(186915))) * 0.96); Value to2_115041 = ({ const Value t279417[] = {Value(Jmax(floor9_115040, ({ double t279420 = ({ Value t279419 = get(l_115035, NM(774), SITE(186916)); (num(t279419) * (1.0 - (room9_115039 * num(({ const Value t279418[] = {s2_115033, Value(0.6), Value(1.2)}; call(G.between5_5713, undefined, t279418, uint32_t(3)); }))))); }); (t279420 - (num(arg_115038) * (equal(get(l_115035, NM(2282), SITE(186917)), TX(3488)) ? 0.5 : 0.9))); })))}; call(G.round52_5708, undefined, t279417, uint32_t(1)); });
if (truthy(({ const Value t279423 = ({ const bool t279422 = equal(get(l_115035, NM(2282), SITE(186918)), TX(3488)); !t279422 ? Value(t279422) : ({ const Value t279421[] = {s2_115033, Value(0.25)}; call(G.hit_5714, undefined, t279421, uint32_t(2)); }); }); !truthy(t279423) ? t279423 : Value(!truthy(arg_115038)); }))) {
{
(void)({ const double t279424 = 0.0; set(l_115035, NM(1081), Value(t279424), SITE(186919)); t279424; });
(void)({ const bool t279425 = true; set(l_115035, NM(1135), Value(t279425), SITE(186920)); t279425; });
(void)({ const Value t279428 = ({ const Value t279426 = get(s2_115033, NM(1310), SITE(186921)); ({ const Value t279427[] = {Value(function(w20610, "", 1, {l_115035}, 2))}; invoke(t279426, NM(70), SITE(186922), t279427, uint32_t(1)); }); }); set(s2_115033, NM(1310), t279428, SITE(186923)); t279428; });
(void)({ const Value t279429[] = {s2_115033, glue({TX(16009), ({ const Value t279430[] = {get(get(l_115035, NM(1137), SITE(186924)), NM(495), SITE(186925))}; call(G.a_5736, undefined, t279430, uint32_t(1)); }), TX(16010)})}; call(G.note_5784, undefined, t279429, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t279432 = equal(get(l_115035, NM(2282), SITE(186926)), TX(265)); !t279432 ? Value(t279432) : ({ const Value t279431[] = {s2_115033, Value(0.12)}; call(G.hit_5714, undefined, t279431, uint32_t(2)); }); }))) {
{
(void)({ const Value t279435 = ({ const Value t279433 = get(s2_115033, NM(1310), SITE(186927)); ({ const Value t279434[] = {Value(function(w20611, "", 1, {l_115035}, 2))}; invoke(t279433, NM(70), SITE(186928), t279434, uint32_t(1)); }); }); set(s2_115033, NM(1310), t279435, SITE(186929)); t279435; });
(void)({ const Value t279436[] = {s2_115033, glue({TX(16011), ({ const Value t279437[] = {get(get(l_115035, NM(1137), SITE(186930)), NM(495), SITE(186931))}; call(G.a_5736, undefined, t279437, uint32_t(1)); }), TX(16012)})}; call(G.note_5784, undefined, t279436, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t279438 = get(l_115035, NM(774), SITE(186932)); set(l_115035, NM(1305), t279438, SITE(186933)); t279438; });
(void)({ const double t279439 = Jmin(num(get(l_115035, NM(774), SITE(186934))), num(to2_115041)); set(l_115035, NM(774), Value(t279439), SITE(186935)); t279439; });
return undefined;
}
// wet 174240
Value w20677(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115257 = c[0]; 
Value e_115258 = get(s2_115257, NM(2240), SITE(187651));
(void)({ const Value t280416[] = {({ const bool t280424 = ((equal(({ Value t280418; t280418 = ({ const Value t280419 = e_115258; if (t280419.none()) goto L280417; get(t280419, NM(83), SITE(187652)); }); L280417: t280418; }), TX(3554)) && equal(get(e_115258, NM(1912), SITE(187653)), TX(3637))) && equal(({ Value t280421; t280421 = ({ const Value t280422 = get(e_115258, NM(602), SITE(187654)); if (t280422.none()) goto L280420; get(t280422, NM(489), SITE(187655)); }); L280420: t280421; }), TX(3555))); !t280424 ? Value(t280424) : ({ const Value t280423[] = {s2_115257, e_115258}; call(G.roadRubber_5917, undefined, t280423, uint32_t(2)); }); }), TX(16199)}; call(G.need2_5894, undefined, t280416, uint32_t(2)); });
(void)({ const bool t280425 = true; set(e_115258, NM(754), Value(t280425), SITE(187656)); t280425; });
if (!looseEqual(get(get(e_115258, NM(2196), SITE(187657)), NM(2090), SITE(187658)), null)) {
(void)({ Value t280430 = get(e_115258, NM(2196), SITE(187664)); ({ const Value t280429 = ({ const Value t280426[] = {Value(({ Value t280428 = get(get(e_115258, NM(2196), SITE(187659)), NM(2090), SITE(187660)); (num(t280428) * num(({ const Value t280427[] = {get(get(e_115258, NM(2196), SITE(187661)), NM(495), SITE(187662)), get(e_115258, NM(1450), SITE(187663)), TX(14618)}; call(G.over22_5807, undefined, t280427, uint32_t(3)); }))); }))}; call(G.r3_5705, undefined, t280426, uint32_t(1)); }); set(t280430, NM(2090), t280429, SITE(187665)); t280429; }); });
}
(void)({ const Value t280431 = G.A2_5898; ({ const Value t280432[] = {s2_115257}; invoke(t280431, NM(1613), SITE(187666), t280432, uint32_t(1)); }); });
return undefined;
}
// fits 174330
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value i_115288 = c[0]; 
return Value((less(get(element(G.CARS6_5718, i_115288), NM(2136), SITE(187742)), Value(0.0), 1) || equal(i_115288, Value(1.0))));
}
// roundPay 175024
Value w20739(const Call& c) { (void)c;     Value s2_115385 = c[0]; Value e_115386 = c[1]; 
double k_115387 = ({ Value t280688 = get(e_115386, NM(1168), SITE(187893)); (num(t280688) - num(get(e_115386, NM(15), SITE(187894)))); });
return (truthy(({ const Value t280692 = ({ Value t280690; t280690 = ({ const Value t280691 = get(e_115386, NM(2233), SITE(187898)); if (t280691.none()) goto L280689; lengthOf(t280691, SITE(187899)); }); L280689: t280690; }); !truthy(t280692) ? t280692 : Value((k_115387 > 0.0)); })) ? glue({TX(16245), f20740(element(get(e_115386, NM(2233), SITE(187895)), (k_115387 - 1.0)), s2_115385, e_115386), TX(16246), f20740(element(get(e_115386, NM(2233), SITE(187896)), k_115387), s2_115385, e_115386), TX(2883), (truthy(get(e_115386, NM(2137), SITE(187897))) ? TX(16247) : TX(2))}) : TX(2));
}
// dayOf3 175402
Value w20753(const Call& c) { (void)c;     Value s2_115415 = c[0]; 
return (truthy(get(s2_115415, NM(2240), SITE(187963))) ? (equal(get(get(s2_115415, NM(2240), SITE(187961)), NM(83), SITE(187962)), TX(3297)) ? get(get(s2_115415, NM(2240), SITE(187951)), NM(576), SITE(187952)) : (truthy(({ const Value t280758 = ({ const Value t280756 = listed({TX(3553), TX(3554)}); ({ const Value t280757[] = {get(get(s2_115415, NM(2240), SITE(187956)), NM(83), SITE(187957))}; invoke(t280756, NM(443), SITE(187958), t280757, uint32_t(1)); }); }); truthy(t280758) ? t280758 : Value(equal(get(get(s2_115415, NM(2240), SITE(187959)), NM(1902), SITE(187960)), TX(637))); })) ? TX(3236) : (equal(({ Value t280754; t280754 = ({ const Value t280755 = get(get(s2_115415, NM(2240), SITE(187953)), NM(602), SITE(187954)); if (t280755.none()) goto L280753; get(t280755, NM(489), SITE(187955)); }); L280753: t280754; }), TX(3557)) ? TX(3293) : TX(3235)))) : TX(2));
}
// function 175412
Value w20762(const Call& c) { (void)c;     Value __115433 = c[0]; Value k_115434 = c[1]; 
return add(TX(16270), k_115434);
}
// kms 175468
Value w20765(const Call& c) { (void)c;     Value v_115439 = c[0]; 
return glue({({ const Value t280805 = Value((less(v_115439, Value(20.0), 0) ? (Jround((num(v_115439) * 10.0)) / 10.0) : Jround(num(v_115439)))); ({ const Value t280806[] = {TX(2041)}; invoke(t280805, NM(1576), SITE(188033), t280806, uint32_t(1)); }); }), TX(2036)});
}
// way 175493
Value w20775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115458 = c[0]; Value ref_115459 = c[1]; 
return ({ const Value t280844 = ({ const Value t280840 = G.WAY6_5974; ({ const Value t280841[] = {s2_115458, ref_115459}; invoke(t280840, NM(2125), SITE(188067), t280841, uint32_t(2)); }); }); truthy(t280844) ? t280844 : ({ const Value t280842 = G.V4_5972; ({ const Value t280843[] = {s2_115458}; invoke(t280842, NM(2121), SITE(188068), t280843, uint32_t(1)); }); }); });
}
// function 175505
Value w20785(const Call& c) { (void)c;     Value m3_115480 = c[0]; 
return ({ const bool t280983 = !truthy(get(m3_115480, NM(442), SITE(188230))); t280983 ? Value(t280983) : ({ const Value t280981 = regex(TX(16308), ""); ({ const Value t280982[] = {get(m3_115480, NM(442), SITE(188231))}; invoke(t280981, NM(72), SITE(188232), t280982, uint32_t(1)); }); }); });
}
// honk 176039
Value w20981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_115887 = c[0]; 
const Value t282690 = get(self, NM(3849), SITE(190087)); needObject(t282690); Value host5_115888 = get(t282690, NM(2415), SITE(190088)); Value S44_115889 = get(t282690, NM(846), SITE(190089));
if ((!truthy(n3_115887) && !truthy(get(self, NM(4344), SITE(190090))))) {
return undefined;
}
(void)({ const Value t282691[] = {get(self, NM(4345), SITE(190092))}; call(global(NM(1327), SITE(190091)), undefined, t282691, uint32_t(1)); });
if (truthy(n3_115887)) {
{
(void)({ const Value t282693 = ({ const Value t282692 = global(NM(218), SITE(190093)); invoke(t282692, NM(219), SITE(190094), nullptr, uint32_t(0)); }); set(self, NM(4344), t282693, SITE(190095)); t282693; });
(void)f20982(76.0, n3_115887, host5_115888);
(void)f20982(75.0, Value(1.0), host5_115888);
}
} else {
if (truthy(get(self, NM(4344), SITE(190096)))) {
{
double t_115893 = ({ Value t282695 = add(get(self, NM(4344), SITE(190097)), Value(450.0)); (num(t282695) - num(({ const Value t282694 = global(NM(218), SITE(190098)); invoke(t282694, NM(219), SITE(190099), nullptr, uint32_t(0)); }))); });
if ((t_115893 > 0.0)) {
{
(void)({ const Value t282697 = ({ const Value t282696[] = {Value(function(w20983, "", 0, {self}, 2)), Value(t_115893)}; call(global(NM(223), SITE(190100)), undefined, t282696, uint32_t(2)); }); set(self, NM(4345), t282697, SITE(190101)); t282697; });
return undefined;
}
}
(void)({ const double t282698 = 0.0; set(self, NM(4344), Value(t282698), SITE(190102)); t282698; });
(void)f20982(75.0, Value(0.0), host5_115888);
(void)({ const Value t282700 = ({ const Value t282699[] = {Value(function(w20984, "", 0, {S44_115889, host5_115888}, 2)), Value(900.0)}; call(global(NM(223), SITE(190103)), undefined, t282699, uint32_t(2)); }); set(self, NM(4345), t282700, SITE(190104)); t282700; });
}
}
}
return undefined;
}
// draw 176821
Value w21067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116055 = c[0]; Value V5_116056 = c[1]; Value t283080 = c[2]; if (t283080.undef()) t283080 = Value(object()); Value s2_116057 = t283080; 
if (truthy(get(s2_116057, NM(1800), SITE(190590)))) {
return ({ const Value t283081 = self; ({ const Value t283082[] = {x_116055, V5_116056, s2_116057}; invoke(t283081, NM(3838), SITE(190591), t283082, uint32_t(3)); }); });
}
Value sc_116058 = get(self, NM(1245), SITE(190592)); Value v_116059 = ({ Obj* t283083 = object(2); copyInto(t283083, V5_116056); t283083->put(NM(8), Value(({ Value t283086 = get(V5_116056, NM(8), SITE(190593)); (num(t283086) - ({ Value t283085 = ({ const Value t283084 = get(s2_116057, NM(145), SITE(190594)); truthy(t283084) ? t283084 : Value(0.0); }); (num(t283085) * num(get(V5_116056, NM(152), SITE(190595)))); })); }))); Value{t283083}; }); Value k_116060 = get(V5_116056, NM(152), SITE(190596)); Value i_116061 = get(self, NM(495), SITE(190597)); Value L5_116062 = get(sc_116058, NM(1067), SITE(190598));
(void)({ const Value t283087 = get(get(sc_116058, NM(3448), SITE(190599)), NM(166), SITE(190600)); set(sc_116058, NM(166), t283087, SITE(190601)); t283087; });
(void)({ const Value t283089 = ({ const Value t283088 = get(s2_116057, NM(557), SITE(190602)); truthy(t283088) ? t283088 : Value(0.0); }); set(sc_116058, NM(557), t283089, SITE(190603)); t283089; });
(void)({ const Value t283090 = null; set(sc_116058, NM(2255), t283090, SITE(190604)); t283090; });
(void)({ const Value t283092 = (truthy(get(s2_116057, NM(294), SITE(190606))) ? Value(0.0) : ({ const Value t283091 = get(s2_116057, NM(164), SITE(190605)); truthy(t283091) ? t283091 : Value(0.0); })); set(sc_116058, NM(164), t283092, SITE(190607)); t283092; });
(void)({ const Value t283094 = ({ const Value t283093 = get(s2_116057, NM(1073), SITE(190608)); truthy(t283093) ? t283093 : Value(0.0); }); set(sc_116058, NM(3746), t283094, SITE(190609)); t283094; });
(void)({ Value t283096 = get(sc_116058, NM(2039), SITE(190611)); ({ const bool t283095 = !!truthy(get(s2_116057, NM(362), SITE(190610))); set(t283096, NM(362), Value(t283095), SITE(190612)); t283095; }); });
(void)({ const bool t283097 = equal(get(s2_116057, NM(362), SITE(190613)), Value(2.0)); set(sc_116058, NM(281), Value(t283097), SITE(190614)); t283097; });
(void)({ Value t283100 = get(sc_116058, NM(2039), SITE(190616)); ({ const Value t283099 = ({ const Value t283098 = get(s2_116057, NM(380), SITE(190615)); truthy(t283098) ? t283098 : Value(0.0); }); set(t283100, NM(380), t283099, SITE(190617)); t283099; }); });
(void)({ Value t283103 = get(sc_116058, NM(2039), SITE(190619)); ({ const Value t283102 = ({ const Value t283101 = get(s2_116057, NM(3734), SITE(190618)); truthy(t283101) ? t283101 : Value(0.0); }); set(t283103, NM(3734), t283102, SITE(190620)); t283102; }); });
(void)({ Value t283106 = get(sc_116058, NM(2039), SITE(190622)); ({ const Value t283105 = ({ const Value t283104 = get(s2_116057, NM(735), SITE(190621)); truthy(t283104) ? t283104 : Value(0.0); }); set(t283106, NM(735), t283105, SITE(190623)); t283105; }); });
(void)({ Value t283109 = get(sc_116058, NM(2039), SITE(190625)); ({ const Value t283108 = ({ const Value t283107 = get(s2_116057, NM(2437), SITE(190624)); truthy(t283107) ? t283107 : Value(0.0); }); set(t283109, NM(2437), t283108, SITE(190626)); t283108; }); });
(void)({ Value t283112 = get(sc_116058, NM(2039), SITE(190628)); ({ const Value t283111 = ({ const Value t283110 = get(s2_116057, NM(374), SITE(190627)); truthy(t283110) ? t283110 : Value(0.0); }); set(t283112, NM(374), t283111, SITE(190629)); t283111; }); });
(void)({ const double t283113 = 1.0; set(sc_116058, NM(702), Value(t283113), SITE(190630)); t283113; });
(void)({ const bool t283114 = !!truthy(get(s2_116057, NM(294), SITE(190631))); set(sc_116058, NM(3806), Value(t283114), SITE(190632)); t283114; });
(void)({ const bool t283115 = !!truthy(get(s2_116057, NM(172), SITE(190633))); set(sc_116058, NM(172), Value(t283115), SITE(190634)); t283115; });
(void)({ const Value t283116 = sc_116058; ({ const Value t283117[] = {x_116055, v_116059, made(SHAPE(2921), {({ const Value t283118[] = {i_116061, get(self, NM(1223), SITE(190635))}; call(G.paintOf_378, undefined, t283118, uint32_t(2)); }), get(s2_116057, NM(442), SITE(190636)), get(s2_116057, NM(430), SITE(190637)), Value(!!truthy(get(s2_116057, NM(98), SITE(190638)))), ({ const Value t283119 = get(s2_116057, NM(448), SITE(190639)); truthy(t283119) ? t283119 : Value(0.0); }), ({ const Value t283121 = ({ const Value t283120 = get(s2_116057, NM(723), SITE(190640)); !t283120.none() ? t283120 : get(s2_116057, NM(374), SITE(190641)); }); !t283121.none() ? t283121 : Value(0.0); })})}; invoke(t283116, NM(1137), SITE(190642), t283117, uint32_t(3)); }); });
(void)({ Value t283125 = get(sc_116058, NM(2053), SITE(190645)); ({ const Value t283124 = ({ Value t283123 = get(sc_116058, NM(2053), SITE(190643)); ({ const Value t283122 = ({ 0.0; undefined; }); set(t283123, NM(430), t283122, SITE(190644)); t283122; }); }); set(t283125, NM(442), t283124, SITE(190646)); t283124; }); });
if (truthy(({ const Value t283126 = get(s2_116057, NM(294), SITE(190647)); !truthy(t283126) ? t283126 : L5_116062; }))) {
{
Value q2_116063 = (truthy(get(get(self, NM(127), SITE(190650)), NM(148), SITE(190651))) ? get(L5_116062, NM(408), SITE(190648)) : get(L5_116062, NM(164), SITE(190649)));
if (less(({ Value t283128; t283128 = ({ const Value t283129 = q2_116063; if (t283129.none()) goto L283127; lengthOf(t283129, SITE(190652)); }); L283127: t283128; }), Value(2.0), 1)) {
{
(void)({ const Value t283130 = x_116055; invoke(t283130, NM(35), SITE(190653), nullptr, uint32_t(0)); });
(void)({ const Value t283132 = ({ const Value t283131 = TX(225); set(x_116055, NM(325), t283131, SITE(190654)); t283131; }); set(x_116055, NM(303), t283132, SITE(190655)); t283132; });
(void)({ const Value t283133 = TX(404); set(x_116055, NM(289), t283133, SITE(190656)); t283133; });
(void)({ const double t283134 = Jmax(2.0, (0.06 * num(k_116060))); set(x_116055, NM(290), Value(t283134), SITE(190657)); t283134; });
(void)({ const Value t283135 = x_116055; invoke(t283135, NM(119), SITE(190658), nullptr, uint32_t(0)); });
(void)({ const Value t283136 = q2_116063; ({ const Value t283137[] = {Value(function(w21068, "", 2, {q2_116063, x_116055, v_116059, sc_116058, k_116060}, 2))}; invoke(t283136, NM(21), SITE(190659), t283137, uint32_t(1)); }); });
(void)({ const Value t283138 = x_116055; invoke(t283138, NM(291), SITE(190660), nullptr, uint32_t(0)); });
(void)({ const Value t283139 = x_116055; invoke(t283139, NM(40), SITE(190661), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t283140 = less(get(s2_116057, NM(524), SITE(190662)), Value(0.01), 1); t283140 ? Value(t283140) : get(s2_116057, NM(146), SITE(190663)); }))) {
(void)({ const Value t283141 = self; ({ const Value t283142[] = {x_116055, v_116059, k_116060, s2_116057}; invoke(t283141, NM(1188), SITE(190664), t283142, uint32_t(4)); }); });
}
if (truthy(get(s2_116057, NM(442), SITE(190665)))) {
{
Value p_116066 = ({ const Value t283143[] = {x_116055, k_116060}; construct(G.Pen2_2405, t283143, uint32_t(2)); });
for (Walk t283144(get(s2_116057, NM(442), SITE(190666))); t283144.next();) { Value n3_116067 = t283144.now();
{
Value w_116068 = element(get(element(G.ART2_708, i_116061), NM(236), SITE(190667)), n3_116067);
(void)({ const Value t283145 = p_116066; ({ const Value t283146[] = {({ const Value t283147 = v_116059; ({ const Value t283148[] = {({ Value t283149 = get(w_116068, NM(7), SITE(190668)); add(t283149, get(sc_116058, NM(321), SITE(190669))); })}; invoke(t283147, NM(477), SITE(190670), t283148, uint32_t(1)); }); }), Value(({ Value t283150 = get(v_116059, NM(8), SITE(190671)); (num(t283150) - (num(get(w_116068, NM(8), SITE(190672))) * num(k_116060))); })), Value(function(w21069, "", 1, {w_116068, i_116061, s2_116057, n3_116067, self}, 2))}; invoke(t283145, NM(81), SITE(190673), t283146, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 176930
Value w21075(const Call& c) { (void)c;   const Value n3_116094 = c.fn->held_()[0]; const Value B14_116113 = c.fn->held_()[1]; const Value big4_116114 = c.fn->held_()[2]; const Value paper2_116095 = c.fn->held_()[3]; const Value p_116101 = c.fn->held_()[4];  Value b_116118 = c[0]; Value i_116119 = c[1]; 
if (({ double t283314 = (num(n3_116094) * num(lengthOf(B14_116113, SITE(190800)))); less(Value(t283314), add(i_116119, Value(0.3)), 0); })) {
return undefined;
}
const Value t283317 = listOf(({ const Value t283315 = b_116118; ({ const Value t283316[] = {Value(function(w21076, "", 1, {}, 2))}; invoke(t283315, NM(16), SITE(190801), t283316, uint32_t(1)); }); })); Value a2_116120 = element(t283317, 0.0); Value c2_116121 = element(t283317, 1.0); Value d_116122 = element(t283317, 2.0); Value e_116123 = element(t283317, 3.0);
(void)f21073(a2_116120, c2_116121, d_116122, e_116123, ((equal(i_116119, big4_116114) && ((num(d_116122) - num(a2_116120)) > 0.5)) ? listed({Value(({ double t283318 = (num(add(a2_116120, d_116122)) / 2.0); (t283318 - ((num(d_116122) - num(a2_116120)) * 0.1)); })), Value(((num(add(c2_116121, e_116123)) / 2.0) - 0.1))}) : null), i_116119, paper2_116095, p_116101);
return undefined;
}
// function 177323
Value w21123(const Call& c) { (void)c;   const Value t_116255 = c.fn->held_()[0];  Value q2_116258 = c[0]; 
return Value((less(t_116255, q2_116258, 0) ? ((num(q2_116258) - num(t_116255)) / 0.09) : ((num(t_116255) - num(q2_116258)) / 0.2)));
}
// state 177399
Value w21162(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6102;
}
// function 177551
Value w21184(const Call& c) { (void)c;   Box* s2_116322 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116322->v = Value(Jmod((num(s2_116322->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179095
Value w21405(const Call& c) { (void)c;   const Value n3_116806 = c.fn->held_()[0]; const double pk_116810 = num(c.fn->held_()[1]);  Value p2_116812 = c[0]; 
(void)({ const Value t285001 = p2_116812; ({ const Value t285002[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16972), Value(0.014)}; invoke(t285001, NM(117), SITE(192130), t285002, uint32_t(3)); }); });
(void)({ const Value t285003 = p2_116812; ({ const Value t285004[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16972), Value(0.014)}; invoke(t285003, NM(117), SITE(192131), t285004, uint32_t(3)); }); });
(void)({ const Value t285005 = p2_116812; ({ const Value t285006[] = {TX(16973), (truthy(n3_116806) ? TX(16974) : TX(16975))}; invoke(t285005, NM(550), SITE(192132), t285006, uint32_t(2)); }); });
(void)({ const Value t285007 = p2_116812; ({ const Value t285008[] = {Value(0.13), Value((0.38 - (pk_116810 * 1.6))), Value(0.035), (truthy(n3_116806) ? TX(16974) : TX(16975))}; invoke(t285007, NM(171), SITE(192133), t285008, uint32_t(4)); }); });
(void)({ const Value t285009 = p2_116812; ({ const Value t285010[] = {Value(0.11), Value((0.41 - (pk_116810 * 1.6))), Value(0.05), Value(0.025), TX(16976), Value(0.0)}; invoke(t285009, NM(61), SITE(192134), t285010, uint32_t(6)); }); });
(void)({ const Value t285011 = p2_116812; ({ const Value t285012[] = {listed({listed({Value(0.16), Value((0.39 - (pk_116810 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_116810 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_116810 * 1.6)))})}), TX(4541), Value(0.0)}; invoke(t285011, NM(124), SITE(192135), t285012, uint32_t(3)); }); });
return undefined;
}
// trestle 179280
Value w21435(const Call& c) { (void)c;     Value p_116887 = c[0]; 
(void)({ const Value t285237 = p_116887; ({ const Value t285238[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t285237, NM(239), SITE(192293), t285238, uint32_t(3)); }); });
for (Walk t285239(listed({Value(0.16), Value(1.2)})); t285239.next();) { Value a2_116888 = t285239.now();
{
(void)({ const Value t285240 = p_116887; ({ const Value t285241[] = {listed({listed({Value((num(a2_116888) - 0.1)), Value(0.0)}), listed({a2_116888, Value(0.74)})}), TX(4362), Value(0.04)}; invoke(t285240, NM(117), SITE(192294), t285241, uint32_t(3)); }); });
(void)({ const Value t285242 = p_116887; ({ const Value t285243[] = {listed({listed({add(a2_116888, Value(0.14)), Value(0.0)}), listed({add(a2_116888, Value(0.04)), Value(0.74)})}), TX(4362), Value(0.04)}; invoke(t285242, NM(117), SITE(192295), t285243, uint32_t(3)); }); });
(void)({ const Value t285244 = p_116887; ({ const Value t285245[] = {listed({listed({Value((num(a2_116888) - 0.06)), Value(0.3)}), listed({add(a2_116888, Value(0.1)), Value(0.3)})}), TX(4297), Value(0.03)}; invoke(t285244, NM(117), SITE(192296), t285245, uint32_t(3)); }); });
}
}
(void)({ const Value t285246 = p_116887; ({ const Value t285247[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t285248 = p_116887; ({ const Value t285249[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17011)}), listed({Value(1.0), TX(17012)})}; invoke(t285248, NM(127), SITE(192297), t285249, uint32_t(6)); }); })}; invoke(t285246, NM(61), SITE(192298), t285247, uint32_t(5)); }); });
(void)({ const Value t285250 = p_116887; ({ const Value t285251[] = {Value(1.3), Value(0.77), Value(0.02), TX(4161)}; invoke(t285250, NM(171), SITE(192299), t285251, uint32_t(4)); }); });
(void)({ const Value t285252 = p_116887; ({ const Value t285253[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17013), Value(0.0)}; invoke(t285252, NM(61), SITE(192300), t285253, uint32_t(6)); }); });
(void)({ const Value t285254 = listed({listed({Value(0.44), TX(4377), TX(17014)}), listed({Value(0.66), TX(17015), TX(17016)}), listed({Value(0.88), TX(4480), TX(17017)})}); ({ const Value t285255[] = {Value(function(w21436, "", 2, {p_116887}, 2))}; invoke(t285254, NM(21), SITE(192301), t285255, uint32_t(1)); }); });
return undefined;
}
// at 180011
Value w21511(const Call& c) { (void)c;   const Value g_117078 = c.fn->held_()[0]; const Value h4_117079 = c.fn->held_()[1]; const Value t1_117082 = c.fn->held_()[2];  Value t_117083 = c[0]; 
Value m3_117084 = ({ const Value t285827 = g_117078; ({ const Value t285828[] = {t_117083}; invoke(t285827, NM(81), SITE(192712), t285828, uint32_t(1)); }); });
return made(SHAPE(2952), {({ const Value t285829 = h4_117079; ({ const Value t285830[] = {t_117083}; invoke(t285829, NM(81), SITE(192713), t285830, uint32_t(1)); }); }), listed({m3_117084}), (truthy(({ const bool t285831 = less(t_117083, t1_117082, 3); !t285831 ? Value(t285831) : m3_117084; })) ? listed({Value(function(w21512, "", 1, {m3_117084}, 2))}) : Value(array()))});
}
// function 180111
Value w21545(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180299
Value w21571(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117225 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117226 = c[0]; 
(void)({ const Value t286268 = p3_117226; ({ const Value t286269[] = {TX(17127), TX(1913), Value(0.0)}; invoke(t286268, NM(550), SITE(192979), t286269, uint32_t(3)); }); });
(void)({ const Value t286270 = p3_117226; ({ const Value t286271[] = {TX(17128), ({ Value t286272 = listed({TX(4447), TX(395), TX(4458), TX(1834), TX(1941), TX(4448), TX(4161)}); element(t286272, n3_117225->v); }), G.INK14_6192, Value(0.006)}; invoke(t286270, NM(550), SITE(192980), t286271, uint32_t(4)); }); });
(void)({ const Value t286273 = p3_117226; ({ const Value t286274[] = {TX(17129), (equal(n3_117225->v, Value(4.0)) ? TX(17130) : TX(1927)), Value(0.0)}; invoke(t286273, NM(550), SITE(192981), t286274, uint32_t(3)); }); });
(void)({ const Value t286275 = p3_117226; ({ const Value t286276[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4808), Value(0.008)}; invoke(t286275, NM(117), SITE(192982), t286276, uint32_t(3)); }); });
if (equal(n3_117225->v, Value(4.0))) {
(void)({ const Value t286277 = p3_117226; ({ const Value t286278[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(794), Value(0.004)}; invoke(t286277, NM(117), SITE(192983), t286278, uint32_t(3)); }); });
}
return undefined;
}
// function 180643
Value w21624(const Call& c) { (void)c;     Value q2_117402 = c[0]; 
return ({ const Value t286794 = ({ const Value t286792 = ({ Arr* t286789 = array(1); spread(t286789, ({ const Value t286790 = Value(toStr(q2_117402)); ({ const Value t286791[] = {regex(TX(4860), "g")}; invoke(t286790, NM(2489), SITE(193289), t286791, uint32_t(1)); }); })); Value{t286789}; }); ({ const Value t286793[] = {Value(function(w21625, "", 1, {}, 2))}; invoke(t286792, NM(16), SITE(193290), t286793, uint32_t(1)); }); }); ({ const Value t286795[] = {Value(function(w21626, "", 1, {}, 2))}; invoke(t286794, NM(70), SITE(193291), t286795, uint32_t(1)); }); });
}
// function 181826
Value w21707(const Call& c) { Globals& G = *now_; (void)c;     Value t_117617 = c[0]; 
return Value((num(t_117617) - G.HALF9_6266));
}
// at 182431
Value w21809(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117882 = c.fn->held_()[0]; const double x_117881 = num(c.fn->held_()[1]); const double d_117880 = num(c.fn->held_()[2]); const Value G22_117879 = c.fn->held_()[3]; const Value t0_117883 = c.fn->held_()[4];  Value t_117884 = c[0]; 
Value m3_117885 = ({ const Value t287780 = w_117882; ({ const Value t287781[] = {t_117884}; invoke(t287780, NM(81), SITE(194016), t287781, uint32_t(1)); }); });
if (equal(get(m3_117885, NM(361), SITE(194017)), TX(4669))) {
(void)f6105(m3_117885, Value((x_117881 - (d_117880 * 0.5))), get(G22_117879, NM(2406), SITE(194018)), undefined);
}
return made(SHAPE(2987), {m3_117885, made(SHAPE(2997), {Value(({ Value t287784 = ({ const Value t287782[] = {t_117884, Value(0.2), Value(0.8)}; call(G.S40_6278, undefined, t287782, uint32_t(3)); }); (num(t287784) * (1.0 - num(({ const Value t287783[] = {t_117884, Value((num(get(w_117882, NM(174), SITE(194019))) - 1.4)), Value((num(get(w_117882, NM(174), SITE(194020))) - 0.7))}; call(G.S40_6278, undefined, t287783, uint32_t(3)); })))); })), Value((truthy(({ const Value t287785[] = {t_117884, Value((num(t0_117883) - 0.5)), add(t0_117883, Value(4.0))}; call(G.on10_6279, undefined, t287785, uint32_t(3)); })) ? (0.005 * std::sin((num(t_117884) * 77.0))) : 0.0))})});
}
// act 183335
Value w21937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118214 = c[0]; Value t288813 = c[1]; if (t288813.undef()) t288813 = Value(object()); Value o_118215 = t288813; 
if (((equal(id_118214, TX(557)) && equal(get(self, NM(673), SITE(194963)), TX(3158))) && !truthy(({ const Value t288814 = Value(toStr(get(get(self, NM(806), SITE(194964)), NM(1223), SITE(194965)))); ({ const Value t288815[] = {TX(4767)}; invoke(t288814, NM(201), SITE(194966), t288815, uint32_t(1)); }); })))) {
(void)({ Value t288819 = get(self, NM(2841), SITE(194973)); ({ const Value t288818 = made(SHAPE(3012), {get(get(self, NM(806), SITE(194967)), NM(495), SITE(194968)), ({ const Value t288816 = get(get(self, NM(806), SITE(194969)), NM(1223), SITE(194970)); truthy(t288816) ? t288816 : Value(0.0); }), ({ const Value t288817 = get(get(self, NM(806), SITE(194971)), NM(1455), SITE(194972)); truthy(t288817) ? t288817 : Value(0.0); })}); set(t288819, NM(159), t288818, SITE(194974)); t288818; }); });
}
Value go4_118216 = Value(function(w21938, "go4", 0, {o_118215, self}, 2));
if ((!truthy(get(self, NM(2573), SITE(194975))) || !truthy(get(self, NM(673), SITE(194976))))) {
{
(void)call(go4_118216, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_118217 = f6636(id_118214, ({ Obj* t288820 = object(7); t288820->put(NM(703), get(self, NM(703), SITE(194977))); t288820->put(NM(425), ({ const Value t288821[] = {get(self, NM(673), SITE(194978))}; call(G.HOST_6324, undefined, t288821, uint32_t(1)); })); t288820->put(NM(673), get(self, NM(673), SITE(194979))); t288820->put(NM(1473), ({ const Value t288822[] = {get(self, NM(673), SITE(194980))}; call(G.VOICE3_6325, undefined, t288822, uint32_t(1)); })); t288820->put(NM(806), get(self, NM(806), SITE(194981))); t288820->put(NM(1223), ({ const Value t288823 = get(get(self, NM(806), SITE(194982)), NM(1223), SITE(194983)); truthy(t288823) ? t288823 : Value(0.0); })); copyInto(t288820, o_118215); Value{t288820}; })); Value week2_118218 = ({ const Value t288824 = get(get(self, NM(806), SITE(194984)), NM(1455), SITE(194985)); truthy(t288824) ? t288824 : Value(0.0); }); bool again4_118219 = equal(({ Value t288827 = ({ const Value t288826 = get(self, NM(2841), SITE(194988)); Value t288825 = get(t288826, NM(1914), SITE(194986)); if (!truthy(t288825)) { t288825 = Value(object()); set(t288826, NM(1914), t288825, SITE(194987)); } t288825; }); element(t288827, add(get(self, NM(673), SITE(194989)), id_118214)); }), week2_118218); bool short2_118220 = (!truthy(get(a2_118217, NM(34), SITE(194990))) && (again4_118219 || equal(get(self, NM(2573), SITE(194991)), Value(1.0))));
(void)({ Value t288829 = get(get(self, NM(2841), SITE(194992)), NM(1914), SITE(194993)); ({ const Value t288828 = week2_118218; put(t288829, add(get(self, NM(673), SITE(194994)), id_118214), t288828); t288828; }); });
(void)({ const Value t288830 = self; invoke(t288830, NM(35), SITE(194995), nullptr, uint32_t(0)); });
(void)({ const Value t288831 = null; set(self, NM(2343), t288831, SITE(194996)); t288831; });
(void)({ const Value t288832 = null; set(self, NM(2238), t288832, SITE(194997)); t288832; });
(void)({ const Value t288833 = self; invoke(t288833, NM(158), SITE(194998), nullptr, uint32_t(0)); });
Value lines7_118221 = ({ const Value t288836 = ({ const Value t288834 = get(a2_118217, NM(210), SITE(194999)); ({ const Value t288835[] = {Value(function(w21939, "", 1, {self}, 2))}; invoke(t288834, NM(16), SITE(195000), t288835, uint32_t(1)); }); }); ({ const Value t288837[] = {Value(function(w21940, "", 1, {}, 2))}; invoke(t288836, NM(70), SITE(195001), t288837, uint32_t(1)); }); });
if ((equal(id_118214, TX(3019)) && equal(get(self, NM(673), SITE(195002)), TX(3160)))) {
(void)({ const Value t288838 = lines7_118221; ({ const Value t288839[] = {listed({Value(12.0), TX(1399), TX(17285)})}; invoke(t288838, NM(2), SITE(195003), t288839, uint32_t(1)); }); });
}
if (truthy(get(o_118215, NM(1512), SITE(195004)))) {
{
Value own9_118226 = ({ const Value t288840 = lines7_118221; ({ const Value t288841[] = {Value(function(w21941, "", 1, {self}, 2))}; invoke(t288840, NM(70), SITE(195005), t288841, uint32_t(1)); }); });
(void)({ const double t288842 = 0.0; set(lines7_118221, NM(82), Value(t288842), SITE(195006)); t288842; });
(void)({ const Value t288843 = lines7_118221; ({ Arr* t288844 = array(1); spread(t288844, own9_118226); const Value t288844r = invoke(t288843, NM(2), SITE(195007), t288844->a, uint32_t(t288844->n)); keep(t288844); t288844r; }); });
}
}
(void)({ const Value t288847 = ({ Obj* t288845 = object(9); copyInto(t288845, a2_118217); t288845->put(NM(1512), get(o_118215, NM(1512), SITE(195008))); t288845->put(NM(123), (short2_118220 ? element(get(a2_118217, NM(485), SITE(195009)), 0.0) : Value(0.0))); t288845->put(NM(428), (short2_118220 ? element(get(a2_118217, NM(485), SITE(195010)), 1.0) : get(a2_118217, NM(85), SITE(195011)))); t288845->put(NM(210), lines7_118221); t288845->put(NM(125), Value(0.0)); t288845->put(NM(1127), go4_118216); t288845->put(NM(12), ({ const bool t288846 = equal(get(self, NM(673), SITE(195012)), TX(3158)); !t288846 ? Value(t288846) : get(o_118215, NM(12), SITE(195013)); })); t288845->put(NM(171), o_118215); Value{t288845}; }); set(self, NM(617), t288847, SITE(195014)); t288847; });
(void)({ Value t288849 = get(self, NM(617), SITE(195017)); ({ const Value t288848 = get(get(self, NM(617), SITE(195015)), NM(123), SITE(195016)); set(t288849, NM(125), t288848, SITE(195018)); t288848; }); });
if (truthy(({ const Value t288850 = get(a2_118217, NM(603), SITE(195019)); !truthy(t288850) ? t288850 : get(self, NM(142), SITE(195020)); }))) {
(void)({ const Value t288851 = global(NM(50), SITE(195021)); ({ const Value t288852[] = {get(self, NM(1456), SITE(195022)), ({ const Value t288853 = self; ({ const Value t288854[] = {get(self, NM(603), SITE(195023))}; invoke(t288853, NM(386), SITE(195024), t288854, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t288851, NM(55), SITE(195025), t288852, uint32_t(3)); }); });
}
return get(self, NM(617), SITE(195026));
}
// function 185196
Value w22245(const Call& c) { (void)c;   const double g_119161 = num(c.fn->held_()[0]);  Value v_119162 = c[0]; 
return Value((num(v_119162) * g_119161));
}
// cam 185232
Value w22254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119190 = c[0]; 
Value l_119191 = ({ const Value t291507 = G.lot3_6430; ({ const Value t291508[] = {c2_119190}; invoke(t291507, NM(1022), SITE(197239), t291508, uint32_t(1)); }); }); Value e_119192 = ({ const Value t291509 = G.lot3_6430; ({ const Value t291510[] = {l_119191}; invoke(t291509, NM(101), SITE(197240), t291510, uint32_t(1)); }); }); double f3_119193 = Jmin(1.0, ({ Value t291511 = get(c2_119190, NM(296), SITE(197241)); (num(t291511) / num(add(e_119192, Value(2.4)))); }));
if (truthy(get(c2_119190, NM(433), SITE(197242)))) {
return made(SHAPE(287), {Value((num(e_119192) / 2.0)), Value(f3_119193)});
}
Value at19_119194 = ({ const Value t291512 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t291513[] = {Value(function(w22255, "", 2, {l_119191, c2_119190}, 2)), Value(0.0)}; invoke(t291512, NM(132), SITE(197243), t291513, uint32_t(2)); }); }); Value u_119195 = ({ const Value t291514[] = {get(c2_119190, NM(174), SITE(197244)), Value((G.SIGN3_6428 + 0.1)), Value((G.SIGN3_6428 + 1.9))}; call(G.st3_6393, undefined, t291514, uint32_t(3)); }); double z_119196 = Jmax(0.6, f3_119193);
return made(SHAPE(287), {({ const Value t291515[] = {at19_119194, ({ const Value t291516[] = {Value((num(get(element(l_119191, 3.0), NM(302), SITE(197245))) - 0.6)), Value(0.0), e_119192}; call(G.clamp57_6390, undefined, t291516, uint32_t(3)); }), u_119195}; call(G.mix31_6391, undefined, t291515, uint32_t(3)); }), ({ const Value t291517[] = {Value(1.0), Value(z_119196), u_119195}; call(G.mix31_6391, undefined, t291517, uint32_t(3)); })});
}
// function 185567
Value w22301(const Call& c) { Globals& G = *now_; (void)c;   Box* was_119367 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_119369 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_119361 = c.fn->held_()[2]; const Value len3_119368 = c.fn->held_()[3]; Box* tip2_119370 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_119373 = c[0]; Value i_119374 = c[1]; 
if (!truthy(q2_119373)) {
{
(void)(was_119367->v = null);
return undefined;
}
}
if (truthy(({ const bool t292042 = less(left_119369->v, Value(0.0), 2); !t292042 ? Value(t292042) : i_119374; }))) {
return undefined;
}
if (!truthy(was_119367->v)) {
(void)({ const Value t292043 = get(p_119361, NM(7), SITE(197578)); ({ Arr* t292044 = array(1); spread(t292044, q2_119373); const Value t292044r = invoke(t292043, NM(326), SITE(197579), t292044->a, uint32_t(t292044->n)); keep(t292044); t292044r; }); });
} else {
{
double v_119375 = Jmin(1.0, ({ Value t292046 = left_119369->v; (num(t292046) / num(({ const Value t292045 = element(len3_119368, i_119374); truthy(t292045) ? t292045 : Value(1e-9); }))); })); Value e_119376 = listed({({ const Value t292047[] = {element(was_119367->v, 0.0), element(q2_119373, 0.0), Value(v_119375)}; call(G.mix34_6447, undefined, t292047, uint32_t(3)); }), ({ const Value t292048[] = {element(was_119367->v, 1.0), element(q2_119373, 1.0), Value(v_119375)}; call(G.mix34_6447, undefined, t292048, uint32_t(3)); })});
(void)({ const Value t292049 = get(p_119361, NM(7), SITE(197580)); ({ Arr* t292050 = array(1); spread(t292050, e_119376); const Value t292050r = invoke(t292049, NM(276), SITE(197581), t292050->a, uint32_t(t292050->n)); keep(t292050); t292050r; }); });
(void)(left_119369->v = Value(({ Value t292051 = left_119369->v; (num(t292051) - num(element(len3_119368, i_119374))); })));
(void)(tip2_119370->v = e_119376);
}
}
(void)(was_119367->v = q2_119373);
return undefined;
}
// make6 186667
Value f22438(Value w_119950, double d_119949, double h4_119951) { 
Value c2_119953 = ({ const Value t293596 = global(NM(5), SITE(198941)); ({ const Value t293597[] = {TX(19)}; invoke(t293596, NM(41), SITE(198942), t293597, uint32_t(1)); }); });
(void)({ const double t293598 = Jround((num(w_119950) * d_119949)); set(c2_119953, NM(29), Value(t293598), SITE(198943)); t293598; });
(void)({ const double t293599 = Jround((h4_119951 * d_119949)); set(c2_119953, NM(42), Value(t293599), SITE(198944)); t293599; });
return c2_119953;
}
// man2 187344
Value w22523(const Call& c) { Globals& G = *now_; (void)c;     Value p_120318 = c[0]; Value a2_120319 = c[1]; Value who3_120320 = c[2]; Value t294557 = c[3]; if (t294557.undef()) t294557 = Value(object()); Value o_120321 = t294557; Value t294558 = c[4]; if (t294558.undef()) t294558 = Value(0.0); Value y_120322 = t294558; 
Value q2_120323 = ({ Obj* t294559 = object(2); copyInto(t294559, ({ const Value t294561 = ({ const Value t294560 = element(G.WHO2_6527, who3_120320); truthy(t294560) ? t294560 : element(G.LOOKS6_6280, who3_120320); }); truthy(t294561) ? t294561 : get(G.LOOKS6_6280, NM(1119), SITE(199603)); })); copyInto(t294559, o_120321); Value{t294559}; });
(void)({ const Value t294564 = ({ const Value t294563 = ({ const Value t294562 = get(o_120321, NM(174), SITE(199604)); truthy(t294562) ? t294562 : Value(0.0); }); set(q2_120323, NM(174), t294563, SITE(199605)); t294563; }); set(q2_120323, NM(502), t294564, SITE(199606)); t294564; });
if ((!truthy(y_120322) && !equal(get(o_120321, NM(239), SITE(199607)), Value(0.0)))) {
(void)({ const Value t294565 = p_120318; ({ const Value t294566[] = {a2_120319, Value(0.32), Value(0.42), Value(0.045)}; invoke(t294565, NM(239), SITE(199608), t294566, uint32_t(4)); }); });
}
(void)({ const Value t294567[] = {p_120318, a2_120319, y_120322, Value(function(w22524, "", 2, {q2_120323}, 2))}; call(G.px2_6400, undefined, t294567, uint32_t(4)); });
return undefined;
}
// function 187761
Value w22585(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120583 = c[0]; 
return ({ const Value t295184 = p3_120583; ({ const Value t295185[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4303), G.INK21_6518, Value(0.0), Value(0.004)}; invoke(t295184, NM(61), SITE(199848), t295185, uint32_t(8)); }); });
}
// function 188604
Value w22730(const Call& c) { Globals& G = *now_; (void)c;   const double H7_120940 = num(c.fn->held_()[0]);  Value p3_120952 = c[0]; 
(void)({ const Value t296238 = p3_120952; ({ const Value t296239[] = {TX(18050), Value(0.078), Value((H7_120940 - 0.05)), Value(0.019), TX(18049)}; invoke(t296238, NM(174), SITE(200247), t296239, uint32_t(5)); }); });
(void)({ const Value t296240 = p3_120952; ({ const Value t296241[] = {Value(0.078), Value(0.245), Value(function(w22731, "", 1, {}, 2)), Value(0.12)}; invoke(t296240, NM(664), SITE(200248), t296241, uint32_t(4)); }); });
(void)({ const Value t296242[] = {p3_120952, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6552, undefined, t296242, uint32_t(5)); });
(void)({ const Value t296243 = p3_120952; ({ const Value t296244[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18051), TX(18052), Value(0.0), Value(0.0025)}; invoke(t296243, NM(61), SITE(200249), t296244, uint32_t(8)); }); });
(void)({ const Value t296245 = p3_120952; ({ const Value t296246[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18053), Value(0.002)}; invoke(t296245, NM(124), SITE(200250), t296246, uint32_t(4)); }); });
(void)({ const Value t296247 = p3_120952; ({ const Value t296248[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18054), Value(0.002)}; invoke(t296247, NM(117), SITE(200251), t296248, uint32_t(3)); }); });
(void)({ const Value t296249 = p3_120952; ({ const Value t296250[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18054), Value(0.002)}; invoke(t296249, NM(117), SITE(200252), t296250, uint32_t(3)); }); });
(void)({ const Value t296251 = p3_120952; ({ const Value t296252[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18051), Value(0.0)}; invoke(t296251, NM(61), SITE(200253), t296252, uint32_t(6)); }); });
(void)({ const Value t296253 = p3_120952; ({ const Value t296254[] = {TX(18055), Value(0.285), Value(0.192), Value(0.026), TX(18056), TX(11), Value(500.0)}; invoke(t296253, NM(174), SITE(200254), t296254, uint32_t(7)); }); });
(void)({ const Value t296255[] = {p3_120952, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6552, undefined, t296255, uint32_t(5)); });
(void)({ const Value t296256 = p3_120952; ({ const Value t296257[] = {TX(18057), Value(0.285), Value((H7_120940 - 0.05)), Value(0.024), TX(18049)}; invoke(t296256, NM(174), SITE(200255), t296257, uint32_t(5)); }); });
(void)({ const Value t296258 = p3_120952; ({ const Value t296259[] = {TX(18058), Value(0.463), Value((H7_120940 - 0.05)), Value(0.019), TX(18049)}; invoke(t296258, NM(174), SITE(200256), t296259, uint32_t(5)); }); });
(void)({ const Value t296260 = p3_120952; ({ const Value t296261[] = {TX(18059), Value(0.0), TX(18060), Value(0.004)}; invoke(t296260, NM(550), SITE(200257), t296261, uint32_t(4)); }); });
{ double i_120955 = 0.0;
for (; (i_120955 < 19.0); (i_120955 = (i_120955 + 1.0))) {
{
(void)({ const Value t296263 = p3_120952; ({ const Value t296264[] = {Value(0.42), Value((0.28 - (i_120955 * 0.0125))), Value(0.03), Value(0.0045), TX(18061), Value(0.0)}; invoke(t296263, NM(61), SITE(200258), t296264, uint32_t(6)); }); });
(void)({ const Value t296265 = p3_120952; ({ const Value t296266[] = {Value(0.462), Value((0.28 - (i_120955 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_120955, 2.0)) ? TX(18062) : TX(18063)), Value(0.0)}; invoke(t296265, NM(61), SITE(200259), t296266, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 189084
Value w22773(const Call& c) { (void)c;   const Value a2_121123 = c.fn->held_()[0]; const Value h4_121126 = c.fn->held_()[1]; const Value b_121124 = c.fn->held_()[2]; const Value y_121125 = c.fn->held_()[3];  Value p2_121128 = c[0]; 
(void)({ const Value t296572 = TX(18116); set(get(p2_121128, NM(7), SITE(200479)), NM(289), t296572, SITE(200480)); t296572; });
(void)({ Value t296576 = get(p2_121128, NM(7), SITE(200482)); ({ const Value t296575 = ({ const Value t296573 = p2_121128; ({ const Value t296574[] = {Value(0.008)}; invoke(t296573, NM(4), SITE(200481), t296574, uint32_t(1)); }); }); set(t296576, NM(290), t296575, SITE(200483)); t296575; }); });
(void)({ const Value t296577 = get(p2_121128, NM(7), SITE(200484)); invoke(t296577, NM(119), SITE(200485), nullptr, uint32_t(0)); });
{ double x_121129 = (num(a2_121123) - num(h4_121126));
for (; less(Value(x_121129), b_121124, 0); (void)(x_121129 = (x_121129 + 0.11))) {
{
(void)({ const Value t296579 = get(p2_121128, NM(7), SITE(200486)); ({ const Value t296580[] = {Value(x_121129), y_121125}; invoke(t296579, NM(326), SITE(200487), t296580, uint32_t(2)); }); });
(void)({ const Value t296581 = get(p2_121128, NM(7), SITE(200488)); ({ const Value t296582[] = {add(Value(x_121129), h4_121126), add(y_121125, h4_121126)}; invoke(t296581, NM(276), SITE(200489), t296582, uint32_t(2)); }); });
(void)({ const Value t296583 = get(p2_121128, NM(7), SITE(200490)); ({ const Value t296584[] = {add(Value(x_121129), h4_121126), y_121125}; invoke(t296583, NM(326), SITE(200491), t296584, uint32_t(2)); }); });
(void)({ const Value t296585 = get(p2_121128, NM(7), SITE(200492)); ({ const Value t296586[] = {Value(x_121129), add(y_121125, h4_121126)}; invoke(t296585, NM(276), SITE(200493), t296586, uint32_t(2)); }); });
}
} }
(void)({ const Value t296587 = get(p2_121128, NM(7), SITE(200494)); invoke(t296587, NM(291), SITE(200495), nullptr, uint32_t(0)); });
return undefined;
}
// function 189957
Value w22931(const Call& c) { (void)c;     Value p2_121552 = c[0]; 
(void)({ const Value t297839 = p2_121552; ({ const Value t297840[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17422)}; invoke(t297839, NM(61), SITE(201053), t297840, uint32_t(5)); }); });
(void)({ const Value t297841 = p2_121552; ({ const Value t297842[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17422)}; invoke(t297841, NM(61), SITE(201054), t297842, uint32_t(5)); }); });
return undefined;
}
// live 190401
Value w22999(const Call& c) { Globals& G = *now_; (void)c;     Value p_121753 = c[0]; Value t_121754 = c[1]; Value q3_121755 = c[2]; 
double y_121756 = (num(get(q3_121755, NM(542), SITE(201297))) * 0.36); double g_121757 = (equal(get(q3_121755, NM(1128), SITE(201298)), TX(13892)) ? (num(({ const Value t298368[] = {q3_121755, t_121754}; call(G.now3_6623, undefined, t298368, uint32_t(2)); })) - 1.0) : (Jmod(num(t_121754), 11.0) - 4.0)); bool turn8_121758 = (equal(get(q3_121755, NM(1128), SITE(201299)), TX(14994)) && less(({ const Value t298369[] = {q3_121755, t_121754}; call(G.now3_6623, undefined, t298369, uint32_t(2)); }), Value(0.5), 1));
if (((g_121757 > 0.0) && (g_121757 < 1.2))) {
(void)({ const Value t298370 = p_121753; ({ const Value t298371[] = {({ const Value t298372[] = {Value((-1.0)), Value(3.2), Value((g_121757 / 1.2))}; call(G.mix38_6575, undefined, t298372, uint32_t(3)); }), Value((y_121756 - 0.2)), Value(function(w23000, "", 1, {t_121754}, 2)), Value(0.0), Value(1.0)}; invoke(t298370, NM(664), SITE(201300), t298371, uint32_t(5)); }); });
}
(void)({ Value t298376 = ({ const Value t298373[] = {q3_121755, Value(1.25)}; call(G.pit2_6621, undefined, t298373, uint32_t(2)); }); f6767(p_121753, TX(2651), (turn8_121758 ? 0.8 : 0.62), t298376, 1.25, made(SHAPE(3178), {t_121754, TX(4997), Value((turn8_121758 ? (-1.0) : 1.0)), (turn8_121758 ? TX(4835) : TX(2)), Value((turn8_121758 ? 1.2 : 0.0)), ({ const Value t298374 = q3_121755; ({ const Value t298375[] = {TX(2651), t_121754}; invoke(t298374, NM(2503), SITE(201301), t298375, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t298377 = p_121753; ({ const Value t298378[] = {Value(0.0), Value(0.0), Value(function(w23001, "", 1, {}, 2))}; invoke(t298377, NM(664), SITE(201302), t298378, uint32_t(3)); }); });
return undefined;
}
// subtract 191111
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122239 = c[0]; 
return ({ const Value t299535[] = {Value(0.56), Value(0.0), Value(function(w23155, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23156, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299535, uint32_t(4)); });
}
// function 191630
Value w23235(const Call& c) { Globals& G = *now_; (void)c;   const Value l_122446 = c.fn->held_()[0];  Value p_122449 = c[0]; Value k_122450 = c[1]; 
if (truthy(get(p_122449, NM(80), SITE(202560)))) {
(void)({ const Value t300269 = ({ const Value t300268 = ({ const Value t300266[] = {get(p_122449, NM(495), SITE(202561)), ({ const Value t300267[] = {get(get(p_122449, NM(425), SITE(202562)), NM(91), SITE(202563))}; call(G.idOf_384, undefined, t300267, uint32_t(1)); }), null}; call(G.other_387, undefined, t300266, uint32_t(3)); }); truthy(t300268) ? t300268 : element(l_122446, k_122450); }); put(l_122446, k_122450, t300269); t300269; });
}
return undefined;
}
// steeple 191776
Value w23271(const Call& c) { (void)c;     Value p_122610 = c[0]; Value a2_122611 = c[1]; Value y_122612 = c[2]; Value s2_122613 = c[3]; Value t300623 = c[4]; if (t300623.undef()) t300623 = Value(object()); Value o_122614 = t300623; 
(void)({ const Value t300624 = p_122610; ({ const Value t300625[] = {Value((num(a2_122611) - (0.17 * num(s2_122613)))), y_122612, Value((0.34 * num(s2_122613))), Value((1.0 * num(s2_122613))), ({ const Value t300626 = get(o_122614, NM(621), SITE(202889)); truthy(t300626) ? t300626 : TX(16975); }), TX(18738), Value(0.01)}; invoke(t300624, NM(61), SITE(202890), t300625, uint32_t(7)); }); });
(void)({ const Value t300627 = p_122610; ({ const Value t300628[] = {listed({listed({Value((num(a2_122611) - (0.22 * num(s2_122613)))), add(y_122612, Value((1.0 * num(s2_122613))))}), listed({add(a2_122611, Value((0.22 * num(s2_122613)))), add(y_122612, Value((1.0 * num(s2_122613))))}), listed({a2_122611, add(y_122612, Value((1.75 * num(s2_122613))))})}), ({ const Value t300629 = get(o_122614, NM(565), SITE(202891)); truthy(t300629) ? t300629 : TX(18744); }), TX(18745), Value(0.01)}; invoke(t300627, NM(124), SITE(202892), t300628, uint32_t(4)); }); });
(void)({ const Value t300630 = p_122610; ({ const Value t300631[] = {Value((num(a2_122611) - (0.07 * num(s2_122613)))), add(y_122612, Value((0.68 * num(s2_122613)))), Value((0.14 * num(s2_122613))), Value((0.2 * num(s2_122613))), TX(18746), Value(0.0)}; invoke(t300630, NM(61), SITE(202893), t300631, uint32_t(6)); }); });
(void)({ const Value t300632 = p_122610; ({ const Value t300633[] = {listed({listed({a2_122611, add(y_122612, Value((1.75 * num(s2_122613))))}), listed({a2_122611, add(y_122612, Value((1.95 * num(s2_122613))))})}), TX(4161), Value((0.02 * num(s2_122613)))}; invoke(t300632, NM(117), SITE(202894), t300633, uint32_t(3)); }); });
(void)({ const Value t300634 = p_122610; ({ const Value t300635[] = {listed({listed({Value((num(a2_122611) - (0.05 * num(s2_122613)))), add(y_122612, Value((1.87 * num(s2_122613))))}), listed({add(a2_122611, Value((0.05 * num(s2_122613)))), add(y_122612, Value((1.87 * num(s2_122613))))})}), TX(4161), Value((0.02 * num(s2_122613)))}; invoke(t300634, NM(117), SITE(202895), t300635, uint32_t(3)); }); });
return undefined;
}
// sitters 191975
Value w23301(const Call& c) { Globals& G = *now_; (void)c;     Value p_122737 = c[0]; Value w_122738 = c[1]; Value t_122739 = c[2]; Value E2_122740 = c[3]; Value clap_122741 = c[4]; 
{ Box* i_122742 = box(Value(0.0));
for (bool t300928 = false;; t300928 = true) { if (t300928) { i_122742 = box(i_122742->v); (i_122742->v = Value((num(i_122742->v) + 1.0)));
 } if (!less(i_122742->v, Value(5.0), 0)) break;
{
double a2_122743 = ({ double t300929 = (num(w_122738) * 0.4); (t300929 + (num(i_122742->v) * 0.92)); });
(void)({ const Value t300930 = p_122737; ({ const Value t300931[] = {Value(a2_122743), Value((G.FAR16_6662 - 0.02)), Value(function(w23302, "", 1, {Value(reinterpret_cast<uint64_t>(i_122742), 0), t_122739, clap_122741}, 2)), Value(0.0), Value(0.78)}; invoke(t300930, NM(664), SITE(203005), t300931, uint32_t(5)); }); });
}
} }
return undefined;
}
// leave 192556
Value w23419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301648 = get(self, NM(4457), SITE(203446)); invoke(t301648, NM(1140), SITE(203447), nullptr, uint32_t(0)); });
return undefined;
}
// function 193114
Value w23572(const Call& c) { (void)c;     Value p_123349 = c[0]; Value k_123350 = c[1]; 
return (truthy(p_123349) ? listed({Value(((2.0 * num(k_123350)) + 2.0))}) : Value(array()));
}
// plain 193151
Value w23600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123398 = c[0]; 
Value s2_123399 = get(self, NM(103), SITE(204993)); Value out10_123400 = listed({({ const Value t303080 = self; invoke(t303080, NM(2308), SITE(204994), nullptr, uint32_t(0)); })}); Value main_123401 = ({ const Value t303083 = ({ const Value t303081 = get(v_123398, NM(2171), SITE(204995)); ({ const Value t303082[] = {Value(function(w23601, "", 1, {}, 2))}; invoke(t303081, NM(206), SITE(204996), t303082, uint32_t(1)); }); }); ({ const Value t303084[] = {Value(function(w23602, "", 1, {}, 2))}; invoke(t303083, NM(208), SITE(204997), t303084, uint32_t(1)); }); });
Value shop2_123402 = ({ const Value t303089 = ({ const Value t303085 = G.ShopView_6331; ({ const Value t303086[] = {v_123398}; invoke(t303085, NM(4477), SITE(204998), t303086, uint32_t(1)); }); }); !truthy(t303089) ? t303089 : ({ const Value t303087 = get(self, NM(636), SITE(204999)); ({ const Value t303088[] = {s2_123399, element(get(self, NM(81), SITE(205000)), 1.0), get(get(get(self, NM(636), SITE(205001)), NM(476), SITE(205002)), NM(2016), SITE(205003))}; invoke(t303087, NM(716), SITE(205004), t303088, uint32_t(3)); }); }); });
if (truthy(shop2_123402)) {
{
(void)({ const Value t303090 = out10_123400; ({ const Value t303091[] = {({ const Value t303092 = get(self, NM(636), SITE(205005)); invoke(t303092, NM(1711), SITE(205006), nullptr, uint32_t(0)); })}; invoke(t303090, NM(2), SITE(205007), t303091, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(636), SITE(205008)), NM(1184), SITE(205009)))) {
(void)({ const Value t303093 = out10_123400; ({ const Value t303094[] = {({ const Value t303095 = self; ({ const Value t303096[] = {v_123398}; invoke(t303095, NM(501), SITE(205010), t303096, uint32_t(1)); }); })}; invoke(t303093, NM(2), SITE(205011), t303094, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_123398, NM(495), SITE(205012)), null)) {
(void)({ const Value t303097 = out10_123400; ({ const Value t303098[] = {glue({TX(19133), ({ const Value t303099[] = {v_123398}; call(G.pic3_6713, undefined, t303099, uint32_t(1)); }), TX(2848)})}; invoke(t303097, NM(2), SITE(205013), t303098, uint32_t(1)); }); });
}
}
if (equal(get(v_123398, NM(2170), SITE(205014)), TX(3353))) {
(void)({ const Value t303100 = out10_123400; ({ const Value t303101[] = {({ const Value t303102 = self; ({ const Value t303103[] = {glue({TX(19134), get(s2_123399, NM(2106), SITE(205015)), TX(67), ({ Value t303105; t303105 = ({ const Value t303106 = get(s2_123399, NM(2175), SITE(205016)); if (t303106.none()) goto L303104; get(t303106, NM(12), SITE(205017)); }); L303104: t303105; })}), Value(array())}; invoke(t303102, NM(1080), SITE(205018), t303103, uint32_t(2)); }); })}; invoke(t303100, NM(2), SITE(205019), t303101, uint32_t(1)); }); });
}
if (truthy(({ const Value t303107 = get(v_123398, NM(39), SITE(205020)); !truthy(t303107) ? t303107 : Value(!equal(get(v_123398, NM(2170), SITE(205021)), TX(3062))); }))) {
(void)({ const Value t303108 = out10_123400; ({ const Value t303109[] = {glue({TX(18673), ({ const Value t303110[] = {get(v_123398, NM(39), SITE(205022))}; call(G.h3_6720, undefined, t303110, uint32_t(1)); }), TX(2803)})}; invoke(t303108, NM(2), SITE(205023), t303109, uint32_t(1)); }); });
}
if (truthy(({ const Value t303111 = get(v_123398, NM(2186), SITE(205024)); !truthy(t303111) ? t303111 : Value(equal(get(v_123398, NM(2170), SITE(205025)), TX(3062))); }))) {
(void)({ const Value t303112 = out10_123400; ({ const Value t303113[] = {({ const Value t303114 = self; ({ const Value t303115[] = {get(v_123398, NM(2186), SITE(205026))}; invoke(t303114, NM(2186), SITE(205027), t303115, uint32_t(1)); }); })}; invoke(t303112, NM(2), SITE(205028), t303113, uint32_t(1)); }); });
}
if (truthy(({ const Value t303119 = ({ Value t303117; t303117 = ({ const Value t303118 = get(v_123398, NM(1997), SITE(205029)); if (t303118.none()) goto L303116; lengthOf(t303118, SITE(205030)); }); L303116: t303117; }); !truthy(t303119) ? t303119 : Value(!truthy(get(v_123398, NM(4332), SITE(205031)))); }))) {
(void)({ const Value t303120 = out10_123400; ({ const Value t303121[] = {({ const Value t303122 = self; ({ const Value t303123[] = {({ const Value t303124 = get(v_123398, NM(1997), SITE(205032)); ({ const Value t303125[] = {Value(function(w23603, "", 1, {}, 2))}; invoke(t303124, NM(70), SITE(205033), t303125, uint32_t(1)); }); })}; invoke(t303122, NM(1997), SITE(205034), t303123, uint32_t(1)); }); })}; invoke(t303120, NM(2), SITE(205035), t303121, uint32_t(1)); }); });
}
if (truthy(({ const Value t303126 = get(v_123398, NM(2179), SITE(205036)); !truthy(t303126) ? t303126 : Value(!looseEqual(get(v_123398, NM(2180), SITE(205037)), null)); }))) {
(void)({ const Value t303127 = out10_123400; ({ const Value t303128[] = {(({ Value t303133 = get(self, NM(220), SITE(205043)); equal(t303133, get(v_123398, NM(2180), SITE(205044))); }) ? glue({TX(19135), ({ const Value t303129 = global(NM(2604), SITE(205038)); ({ const Value t303130[] = {get(self, NM(81), SITE(205039))}; invoke(t303129, NM(2605), SITE(205040), t303130, uint32_t(1)); }); }), TX(19136)}) : glue({TX(19137), get(v_123398, NM(2180), SITE(205041)), TX(19138), ({ const Value t303131[] = {({ const Value t303132 = get(v_123398, NM(2181), SITE(205042)); truthy(t303132) ? t303132 : TX(2); })}; call(G.h3_6720, undefined, t303131, uint32_t(1)); }), TX(19139)}))}; invoke(t303127, NM(2), SITE(205045), t303128, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_123398, NM(2180), SITE(205046)), null) && !equal(({ Value t303135; t303135 = ({ const Value t303136 = get(self, NM(3849), SITE(205047)); const Value t303137 = get(t303136, NM(2573), SITE(205048)); if (t303137.none()) goto L303134; call(t303137, t303136, nullptr, uint32_t(0)); }); L303134: t303135; }), Value(0.0)))) {
(void)({ const Value t303138 = out10_123400; ({ const Value t303139[] = {TX(19140)}; invoke(t303138, NM(2), SITE(205049), t303139, uint32_t(1)); }); });
}
(void)({ const Value t303140 = get(v_123398, NM(2171), SITE(205050)); ({ const Value t303141[] = {Value(function(w23604, "", 2, {out10_123400, main_123401, v_123398, self}, 2))}; invoke(t303140, NM(21), SITE(205051), t303141, uint32_t(1)); }); });
if (truthy(({ const bool t303142 = equal(get(v_123398, NM(2170), SITE(205052)), TX(3062)); !t303142 ? Value(t303142) : lengthOf(get(v_123398, NM(2123), SITE(205053)), SITE(205054)); }))) {
(void)({ const Value t303143 = out10_123400; ({ const Value t303144[] = {glue({TX(19141), ({ const Value t303145 = self; ({ const Value t303146[] = {get(v_123398, NM(2123), SITE(205055))}; invoke(t303145, NM(2804), SITE(205056), t303146, uint32_t(1)); }); })})}; invoke(t303143, NM(2), SITE(205057), t303144, uint32_t(1)); }); });
}
if (equal(get(v_123398, NM(2170), SITE(205058)), TX(3353))) {
(void)({ const Value t303147 = out10_123400; ({ const Value t303148[] = {glue({TX(19142), (equal(get(self, NM(596), SITE(205059)), TX(5258)) ? TX(15041) : TX(2)), TX(19143), (equal(get(self, NM(596), SITE(205060)), TX(5258)) ? TX(18937) : TX(19144)), TX(19145)})}; invoke(t303147, NM(2), SITE(205061), t303148, uint32_t(1)); }); });
}
return made(SHAPE(3268), {get(v_123398, NM(107), SITE(205062)), get(v_123398, NM(1635), SITE(205063)), get(v_123398, NM(1451), SITE(205064)), ({ const Value t303149 = get(v_123398, NM(158), SITE(205065)); truthy(t303149) ? t303149 : listed({TX(3166)}); }), ({ const Value t303150 = out10_123400; ({ const Value t303151[] = {TX(2)}; invoke(t303150, NM(17), SITE(205066), t303151, uint32_t(1)); }); }), shop2_123402, (truthy(main_123401) ? ({ const Value t303152 = self; ({ const Value t303153[] = {main_123401, get(main_123401, NM(742), SITE(205067))}; invoke(t303152, NM(2176), SITE(205068), t303153, uint32_t(2)); }); }) : TX(2))});
}
// function 193152
Value w23602(const Call& c) { (void)c;     Value c2_123404 = c[0]; 
return get(c2_123404, NM(2176), SITE(205070));
}
// function 193962
Value w23682(const Call& c) { Globals& G = *now_; (void)c;     Value t_123531 = c[0]; Value k_123532 = c[1]; 
Value r4_123533 = get(G.S43_6761, NM(617), SITE(205601));
if (truthy(({ const Value t303740 = ({ const Value t303739 = r4_123533; !truthy(t303739) ? t303739 : Value(less(get(t_123531, NM(1912), SITE(205602)), Value(1.0), 3)); }); !truthy(t303740) ? t303740 : Value(less(get(t_123531, NM(1912), SITE(205603)), Value(3.0), 2)); }))) {
{
Value q2_123534 = ({ const Value t303742 = r4_123533; Value t303741 = get(t303742, NM(4484), SITE(205604)); if (!truthy(t303741)) { t303741 = listed({({ const Value t303743[] = {get(r4_123533, NM(1189), SITE(205606)), Value(10.0), Value(3.0)}; construct(G.Tape_5170, t303743, uint32_t(3)); }), ({ const Value t303744[] = {get(r4_123533, NM(0), SITE(205607)), Value(20.0), Value(0.0)}; construct(G.Tape_5170, t303744, uint32_t(3)); }), ({ const Value t303745[] = {get(r4_123533, NM(2026), SITE(205608)), Value(20.0), Value(2.0)}; construct(G.Tape_5170, t303745, uint32_t(3)); })}); set(t303742, NM(4484), t303741, SITE(205605)); } t303741; });
(void)({ const Value t303746 = element(q2_123534, 0.0); ({ const Value t303747[] = {get(t_123531, NM(97), SITE(205609)), get(t_123531, NM(1911), SITE(205610)), Value(1400.0)}; invoke(t303746, NM(307), SITE(205611), t303747, uint32_t(3)); }); });
(void)({ const Value t303748 = element(q2_123534, 1.0); ({ const Value t303749[] = {get(t_123531, NM(97), SITE(205612)), get(t_123531, NM(0), SITE(205613)), Value(2800.0)}; invoke(t303748, NM(307), SITE(205614), t303749, uint32_t(3)); }); });
(void)({ const Value t303750 = element(q2_123534, 2.0); ({ const Value t303751[] = {get(t_123531, NM(97), SITE(205615)), get(t_123531, NM(803), SITE(205616)), Value(2800.0)}; invoke(t303750, NM(307), SITE(205617), t303751, uint32_t(3)); }); });
}
}
return undefined;
}
// function 194813
Value w23804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304445 = get(G.body2_6735, NM(18), SITE(206291)); ({ const Value t304446[] = {TX(5356)}; invoke(t304445, NM(2582), SITE(206292), t304446, uint32_t(1)); }); });
}
// muchKey 194970
Value w23822(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6761, NM(603), SITE(206451)), TX(3062)) ? TX(19275) : (equal(get(G.S43_6761, NM(603), SITE(206450)), TX(52)) ? TX(19276) : TX(2)));
}
// ask 195236
Value w23858(const Call& c) { Globals& G = *now_; (void)c;     Value k_123722 = c[0]; Value name_123723 = c[1]; Value o_123724 = c[2]; Value on14_123725 = c[3]; Value t304717 = c[4]; if (t304717.undef()) t304717 = TX(2); Value note2_123726 = t304717; Value t304718 = c[5]; if (t304718.undef()) t304718 = TX(2); Value mark3_123727 = t304718; 
if (truthy(({ const Value t304719[] = {k_123722}; call(G.fixed2_6997, undefined, t304719, uint32_t(1)); }))) {
return TX(2);
}
Value l_123728 = ({ const Value t304720 = o_123724; ({ const Value t304721[] = {Value(function(w23859, "", 2, {}, 2))}; invoke(t304720, NM(16), SITE(206562), t304721, uint32_t(1)); }); }); Value now4_123729 = ({ const Value t304722 = l_123728; ({ const Value t304723[] = {Value(function(w23860, "", 1, {on14_123725}, 2))}; invoke(t304722, NM(208), SITE(206563), t304723, uint32_t(1)); }); });
(void)({ Value t304725 = G.OPT_6992; ({ const Value t304724 = made(SHAPE(3280), {name_123723, l_123728, on14_123725}); put(t304725, k_123722, t304724); t304724; }); });
if (((equal(lengthOf(l_123728, SITE(206564)), Value(2.0)) && equal(element(element(l_123728, 0.0), 1.0), TX(19303))) && equal(element(element(l_123728, 1.0), 1.0), TX(19304)))) {
{
Value y_123733 = ({ const Value t304726[] = {element(element(l_123728, 1.0), 0.0), on14_123725}; call(G.isOn_7001, undefined, t304726, uint32_t(2)); });
return ({ const Value t304727[] = {k_123722, name_123723, glue({TX(19305), y_123733, TX(2981), name_123723, TX(19306), k_123722, TX(19302), element(element(l_123728, (truthy(y_123733) ? 0.0 : 1.0)), 0.0), TX(19307)}), note2_123726, mark3_123727}; call(G.line9_7005, undefined, t304727, uint32_t(5)); });
}
}
if (truthy(({ const Value t304736 = ({ const bool t304728 = less(lengthOf(l_123728, SITE(206565)), Value(4.0), 0); !t304728 ? Value(t304728) : now4_123729; }); !truthy(t304736) ? t304736 : Value(({ Value t304735 = ({ double t304734 = ({ double t304731 = ({ double t304730 = (num(({ const Value t304729[] = {name_123723}; call(G.widthOf_4790, undefined, t304729, uint32_t(1)); })) * 1.04); (t304730 + (truthy(note2_123726) ? 50.0 : 14.0)); }); (t304731 + (truthy(mark3_123727) ? 56.0 : 0.0)); }); add(Value(t304734), ({ const Value t304732 = l_123728; ({ const Value t304733[] = {Value(function(w23861, "", 2, {}, 2)), Value(0.0)}; invoke(t304732, NM(132), SITE(206566), t304733, uint32_t(2)); }); })); }); less(t304735, call(G.half5_7002, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t304737[] = {k_123722, name_123723, glue({TX(19308), ({ const Value t304740 = ({ const Value t304738 = l_123728; ({ const Value t304739[] = {Value(function(w23862, "", 1, {k_123722, on14_123725}, 2))}; invoke(t304738, NM(16), SITE(206567), t304739, uint32_t(1)); }); }); ({ const Value t304741[] = {TX(2)}; invoke(t304740, NM(17), SITE(206568), t304741, uint32_t(1)); }); }), TX(2848)}), note2_123726, mark3_123727}; call(G.line9_7005, undefined, t304737, uint32_t(5)); });
}
return ({ const Value t304742[] = {k_123722, name_123723, ({ const Value t304743[] = {TX(265), k_123722, (truthy(now4_123729) ? element(now4_123729, 1.0) : TX(19309)), name_123723}; call(G.hit2_7006, undefined, t304743, uint32_t(4)); }), note2_123726, mark3_123727}; call(G.line9_7005, undefined, t304742, uint32_t(5)); });
}
// function 195462
Value w23972(const Call& c) { (void)c;   const Value o_123914 = c.fn->held_()[0];  Value k_123916 = c[0]; 
return listed({k_123916, element(o_123914, k_123916)});
}
// damage 196132
Value w24060(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t305970 = G.DAMAGE_4791; element(t305970, get(get(G.S43_6761, NM(2537), SITE(207589)), NM(2000), SITE(207590))); });
}
// tell 196158
Value w24088(const Call& c) { (void)c;     Value g_124014 = c[0]; 
return f6874(g_124014, undefined, undefined);
}
// again3 196619
Value w24162(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.tour_7079, NM(2529), SITE(207997)))) {
return undefined;
}
if (truthy(({ const Value t306469 = get(G.body2_6735, NM(18), SITE(207998)); ({ const Value t306470[] = {TX(5260)}; invoke(t306469, NM(2082), SITE(207999), t306470, uint32_t(1)); }); }))) {
(void)({ const Value t306472 = ({ const Value t306471[] = {TX(5233)}; call(G.__6734, undefined, t306471, uint32_t(1)); }); invoke(t306472, NM(4459), SITE(208000), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S43_6761, NM(1221), SITE(208001)), TX(52))) {
(void)f6839();
}
}
return undefined;
}
// function 196674
Value w24194(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306508[] = {G.againT_7142}; call(global(NM(1327), SITE(208027)), undefined, t306508, uint32_t(1)); });
}
// stuckIn 197017
Value w24225(const Call& c) { Globals& G = *now_; (void)c;     Value g_124172 = c[0]; 
return (truthy(({ const bool t306724 = ((!truthy(g_124172) || !truthy(get(G.S43_6761, NM(1877), SITE(208188)))) || !truthy(get(get(G.S43_6761, NM(2537), SITE(208189)), NM(4489), SITE(208190)))); t306724 ? Value(t306724) : get(get(G.S43_6761, NM(1137), SITE(208191)), NM(411), SITE(208192)); })) ? TX(2) : (truthy(({ const bool t306723 = equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(0.0)); t306723 ? Value(t306723) : ({ const Value t306722 = ({ const bool t306721 = equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(1.0)); !t306721 ? Value(t306721) : get(get(G.S43_6761, NM(2537), SITE(208184)), NM(1839), SITE(208185)); }); !truthy(t306722) ? t306722 : Value(!equal(get(get(G.S43_6761, NM(1137), SITE(208186)), NM(4515), SITE(208187)), TX(14665))); }); })) ? TX(2) : ((equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S43_6761, NM(1137), SITE(208182)), NM(4515), SITE(208183)), TX(14665))) ? TX(19802) : (less(get(G.S43_6761, NM(2137), SITE(208181)), Value(0.6), 0) ? TX(19803) : TX(2)))));
}
// function 197780
Value w24250(const Call& c) { Globals& G = *now_; (void)c;     Value e_124217 = c[0]; 
if (truthy(({ const Value t306895 = get(e_124217, NM(4517), SITE(208396)); !truthy(t306895) ? t306895 : get(G.S43_6761, NM(2547), SITE(208397)); }))) {
(void)({ const Value t306896 = G.host4_6742; ({ const Value t306897[] = {get(G.halt_6952, NM(220), SITE(208398))}; invoke(t306896, NM(1568), SITE(208399), t306897, uint32_t(1)); }); });
}
return undefined;
}
// take2 197885
static Sleeper g24279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_124231 = c[0]; 
{ bool t306948 = false; Value t306947; try {
if (truthy(get(q2_124231, NM(723), SITE(208451)))) {
{
(void)(G.m2_7193 = null);
(void)(G.open10_7194 = Value(0.0));
(void)(G.buf_7196 = Value(array()));
(void)(G.move2_7197 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_124231, NM(137), SITE(208452)))) {
{
(void)(G.m2_7193 = null);
(void)(G.open10_7194 = Value(0.0));
(void)(G.buf_7196 = listed({listed({TX(265), get(get(q2_124231, NM(137), SITE(208453)), NM(126), SITE(208454))})}));
(void)(G.move2_7197 = Value(array()));
if (truthy(get(get(q2_124231, NM(137), SITE(208455)), NM(602), SITE(208456)))) {
(void)({ const Value t306949[] = {Value(1000000000.0)}; call(G.from3_4775, undefined, t306949, uint32_t(1)); });
}
{ bool t306952 = false; Value t306951; try {
if (truthy(({ const Value t306953 = get(global(NM(4519), SITE(208457)), NM(4520), SITE(208458)); !truthy(t306953) ? t306953 : get(global(NM(4519), SITE(208459)), NM(4421), SITE(208460)); }))) {
(void)(co_await Wait{({ const Value t306954 = global(NM(3239), SITE(208461)); ({ const Value t306955[] = {({ const Value t306956 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t306957[] = {Value(function(w24280, "", 1, {}, 2))}; invoke(t306956, NM(16), SITE(208462), t306957, uint32_t(1)); }); })}; invoke(t306954, NM(292), SITE(208463), t306955, uint32_t(1)); }); })});
}
}
 catch (Thrown& t306950) { t306952 = true; t306951 = t306950.v; } if (t306952) { 
} }
(void)(G.m2_7193 = ({ const Value t306958[] = {get(q2_124231, NM(137), SITE(208464)), G.say5_7199}; construct(G.Maker_4777, t306958, uint32_t(2)); }));
(void)call(G.send_7200, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t306959 = get(q2_124231, NM(81), SITE(208465)); !truthy(t306959) ? t306959 : G.m2_7193; }))) {
(void)({ const Value t306960 = G.m2_7193; ({ const Value t306961[] = {get(q2_124231, NM(81), SITE(208466))}; invoke(t306960, NM(81), SITE(208467), t306961, uint32_t(1)); }); });
}
if (truthy(({ const Value t306962 = get(q2_124231, NM(1137), SITE(208468)); !truthy(t306962) ? t306962 : G.m2_7193; }))) {
(void)({ const Value t306963 = G.m2_7193; ({ const Value t306964[] = {get(q2_124231, NM(1137), SITE(208469))}; invoke(t306963, NM(1137), SITE(208470), t306964, uint32_t(1)); }); });
}
if (truthy(({ const Value t306965 = get(q2_124231, NM(602), SITE(208471)); !truthy(t306965) ? t306965 : G.m2_7193; }))) {
{
(void)({ const Value t306966 = G.m2_7193; ({ const Value t306967[] = {get(get(q2_124231, NM(602), SITE(208472)), NM(268), SITE(208473))}; invoke(t306966, NM(756), SITE(208474), t306967, uint32_t(1)); }); });
(void)({ const Value t306968 = G.m2_7193; ({ const Value t306969[] = {get(q2_124231, NM(602), SITE(208475))}; invoke(t306968, NM(4521), SITE(208476), t306969, uint32_t(1)); }); });
}
}
(void)call(G.wake6_7202, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t306946) { t306948 = true; t306947 = t306946.v; } if (t306948) { Value e_124234 = t306947;
(void)({ const Value t306970[] = {listed({listed({TX(13940), ({ Value t306974 = add(get(e_124234, NM(2817), SITE(208478)), TX(67)); add(t306974, ({ const Value t306972 = ({ const Value t306971 = get(e_124234, NM(1612), SITE(208479)); truthy(t306971) ? t306971 : TX(2); }); ({ const Value t306973[] = {Value(0.0), Value(500.0)}; invoke(t306972, NM(74), SITE(208480), t306973, uint32_t(2)); }); })); })})})}; call(global(NM(2805), SITE(208477)), undefined, t306970, uint32_t(1)); });
} }
co_return undefined;
}
Value w24279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w75, "loads.js:50 function"},
{(const void*)f131, "traffic.js:395 stern"},
{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)f519, "waterface.js:8 at19"},
{(const void*)w608, "window.js:7 goods"},
{(const void*)w691, "road.js:127 function"},
{(const void*)w806, "road.js:203 function"},
{(const void*)w819, "road.js:222 seek"},
{(const void*)w940, "figure.js:156 function"},
{(const void*)f962, "figure.js:199 thing"},
{(const void*)w973, "figure.js:206 can"},
{(const void*)w1022, "figure.js:212 torch"},
{(const void*)w1052, "figure.js:215 case2"},
{(const void*)f1218, "stationkinds.js:155 slabPosts"},
{(const void*)w1257, "roadstop.js:57 function"},
{(const void*)g1412, "stationlocal.js:109 function"}, {(const void*)w1412, "stationlocal.js:109 function"},
{(const void*)w1445, "stationlocal.js:125 function"},
{(const void*)g1491, "stationlocal.js:151 function"}, {(const void*)w1491, "stationlocal.js:151 function"},
{(const void*)g1514, "stationlocal.js:164 function"}, {(const void*)w1514, "stationlocal.js:164 function"},
{(const void*)w1621, "stationwild.js:55 function"},
{(const void*)w1668, "stationwild.js:65 function"},
{(const void*)w1747, "stationrest.js:74 function"},
{(const void*)f1902, "stationway.js:30 at19"},
{(const void*)w1918, "stationlife.js:237 function"},
{(const void*)f1945, "roadherd.js:71 pose2"},
{(const void*)f2028, "weatherview.js:14 soft3"}, {(const void*)w2028, "weatherview.js:14 soft3"},
{(const void*)f2115, "roadpaint.js:16 col"},
{(const void*)w2190, "roadpaint.js:85 function"},
{(const void*)f2216, "roadpaint.js:111 pole3"},
{(const void*)f2318, "roadview.js:417 tarOf"},
{(const void*)w2358, "roadview.js:491 function"},
{(const void*)f2461, "roadview.js:671 top3"}, {(const void*)w2461, "roadview.js:671 top3"},
{(const void*)f2576, "roadview.js:200 part3"},
{(const void*)f2596, "roadview.js:218 sees3"},
{(const void*)f2610, "roadview.js:223 seaAt"}, {(const void*)w2610, "roadview.js:223 seaAt"},
{(const void*)f2615, "roadview.js:293 farAt"},
{(const void*)f2652, "roadview.js:342 fore2"},
{(const void*)f2679, "roadview.js:806 laneZ2"}, {(const void*)w2679, "roadview.js:806 laneZ2"},
{(const void*)w2681, "roadview.js:836 function"},
{(const void*)f2688, "roadview.js:864 x"},
{(const void*)w2873, "nevadaland.js:128 function"},
{(const void*)f2982, "africalittles.js:8 r4"}, {(const void*)w2982, "africalittles.js:8 r4"},
{(const void*)f3001, "africaview.js:87 counter2"},
{(const void*)w3016, "africaview.js:109 function"},
{(const void*)f3115, "asiaview.js:173 r4"},
{(const void*)w3122, "asiaview.js:189 function"},
{(const void*)f3128, "asiaview.js:192 over12"}, {(const void*)w3128, "asiaview.js:192 over12"},
{(const void*)w3135, "asiaview.js:202 function"},
{(const void*)w3142, "asiaview.js:427 function"},
{(const void*)f3166, "asiaplaces.js:56 h4"},
{(const void*)w3285, "floridaview.js:216 function"},
{(const void*)f3301, "floridaview.js:320 tar2"}, {(const void*)w3301, "floridaview.js:320 tar2"},
{(const void*)f3322, "floridaplaces.js:56 H7"},
{(const void*)f3335, "floridaplaces.js:82 over16"}, {(const void*)w3335, "floridaplaces.js:82 over16"},
{(const void*)w3366, "floridacity.js:38 function"},
{(const void*)f3392, "moonlock.js:80 lockSounds"}, {(const void*)w3392, "moonlock.js:80 lockSounds"},
{(const void*)w3407, "moontown.js:143 tree"},
{(const void*)w3472, "mooncity.js:108 function"},
{(const void*)f3527, "mooncity.js:147 F6"},
{(const void*)f3533, "mooncity.js:172 r4"},
{(const void*)w3540, "mooncity.js:178 function"},
{(const void*)f3564, "mooncity.js:199 G22"},
{(const void*)f3586, "mooncity.js:231 r4"},
{(const void*)w3672, "moonlockview.js:121 paint"},
{(const void*)f3694, "dreamview.js:21 pet"},
{(const void*)f3757, "japankit.js:143 h4"},
{(const void*)f3889, "japantokyo.js:206 poles"},
{(const void*)w3905, "japantokyo.js:233 function"},
{(const void*)w3998, "japanroad.js:16 function"},
{(const void*)f4054, "coarse.js:67 fieldAt"},
{(const void*)w4218, "gorge.js:56 function"},
{(const void*)f4410, "borewall.js:41 g"},
{(const void*)f4419, "borewall.js:57 X"},
{(const void*)f4433, "fans.js:34 P15"},
{(const void*)w4437, "fans.js:60 function"},
{(const void*)f4538, "stakes.js:15 dot4"},
{(const void*)w4561, "stop.js:74 function"},
{(const void*)w4600, "form3.js:84 function"},
{(const void*)f4601, "form3.js:89 ears2"},
{(const void*)w4619, "form3.js:113 function"},
{(const void*)f4664, "form3.js:133 wall6"}, {(const void*)w4664, "form3.js:133 wall6"},
{(const void*)f4759, "houses.js:46 island"},
{(const void*)f4850, "meet.js:17 own9"},
{(const void*)f4921, "lines.js:8 q2"},
{(const void*)f5110, "solid.js:61 U2"},
{(const void*)f5111, "solid.js:61 U2"},
{(const void*)w5160, "solid.js:81 function"},
{(const void*)w5378, "crash.js:143 function"},
{(const void*)w5397, "order.js:13 function"},
{(const void*)w5406, "garage.js:12 function"},
{(const void*)f5412, "ground.js:33 withShort"}, {(const void*)w5412, "ground.js:33 withShort"},
{(const void*)w5568, "builder.js:104 function"},
{(const void*)w5610, "builder.js:21 function"},
{(const void*)f5782, "career.js:291 ladderWithout"},
{(const void*)w5849, "career.js:522 function"},
{(const void*)f5909, "career.js:788 drop4"},
{(const void*)f5999, "career.js:1065 d"},
{(const void*)w6053, "shoprudy.js:39 function"},
{(const void*)w6217, "shopollie.js:171 at"},
{(const void*)w6275, "shophome.js:52 function"},
{(const void*)w6320, "shophome.js:71 function"},
{(const void*)w6356, "shopshed.js:123 function"},
{(const void*)w6365, "shopshed.js:134 shedStar"},
{(const void*)w6370, "shopshed.js:138 function"},
{(const void*)w6416, "shopshed.js:208 at"},
{(const void*)f6436, "shopshed.js:229 leaves4"}, {(const void*)w6436, "shopshed.js:229 leaves4"},
{(const void*)f6487, "shopshed.js:275 ditched"}, {(const void*)w6487, "shopshed.js:275 ditched"},
{(const void*)w6491, "shopshed.js:280 function"},
{(const void*)w6502, "shopshed.js:287 function"},
{(const void*)f6643, "shopacts.js:181 actFor"},
{(const void*)w6646, "shoplines.js:39 function"},
{(const void*)w6668, "shopdeal.js:26 function"},
{(const void*)w6871, "main.js:547 function"},
{(const void*)w6888, "main.js:617 function"},
{(const void*)w6977, "draw.js:74 firm"},
{(const void*)w7001, "draw.js:132 function"},
{(const void*)w7024, "draw.js:193 function"},
{(const void*)w7060, "draw.js:250 worry"},
{(const void*)w7063, "draw.js:253 function"},
{(const void*)w7124, "draw.js:342 Y"},
{(const void*)w7134, "draw.js:361 Y"},
{(const void*)w7245, "dials2.js:245 back"},
{(const void*)w7340, "swaps.js:9 alias"},
{(const void*)w7346, "dials.js:6 clk"},
{(const void*)w7394, "dials.js:98 hand"},
{(const void*)w7422, "dials.js:143 poly"},
{(const void*)w7431, "dials.js:148 weave"},
{(const void*)w7439, "dials.js:161 back"},
{(const void*)w7444, "dials.js:172 live"},
{(const void*)w7467, "dials.js:229 live"},
{(const void*)w7496, "dials.js:307 bend"},
{(const void*)w7665, "clocks.js:16 v"},
{(const void*)w7683, "clocks.js:41 wedge"},
{(const void*)w7706, "clocks.js:153 on"},
{(const void*)w7753, "clocks.js:248 function"},
{(const void*)w7782, "clocks.js:310 function"},
{(const void*)w7810, "report.js:18 function"},
{(const void*)w7873, "leafwork.js:11 inside"},
{(const void*)w7999, "loads.js:28 side"},
{(const void*)w8113, "traffic.js:113 function"},
{(const void*)w8123, "traffic.js:135 face"},
{(const void*)w8194, "traffic.js:272 lid"},
{(const void*)w8248, "traffic.js:363 back"},
{(const void*)w8252, "traffic.js:367 nose"},
{(const void*)w8331, "traffic.js:509 first"},
{(const void*)w8356, "traffic.js:552 front"},
{(const void*)w8409, "traffic.js:645 face"},
{(const void*)w8418, "traffic.js:654 lid"},
{(const void*)w8422, "traffic.js:658 first"},
{(const void*)f8479, "eight.js:277 v"},
{(const void*)w8701, "young.js:12 function"},
{(const void*)w8725, "young.js:99 bonnet"},
{(const void*)w8783, "young.js:644 dash"},
{(const void*)w8831, "bikes.js:496 rear"},
{(const void*)w9015, "cars3.js:145 dash"},
{(const void*)w9027, "cars3.js:261 dash"},
{(const void*)w9136, "hoods.js:23 box6"},
{(const void*)w9191, "hoods.js:100 draw"},
{(const void*)w9241, "room.js:50 base11"},
{(const void*)w9298, "eight.js:75 function"},
{(const void*)w9393, "tunnelwall.js:28 strokes"},
{(const void*)w9419, "form.js:40 ellipse"},
{(const void*)w9510, "trains.js:7 n"},
{(const void*)w9584, "germanyview.js:6 function"},
{(const void*)w9605, "germanyview.js:83 mirror4"},
{(const void*)w9835, "alpsview.js:33 hut"},
{(const void*)w9842, "alpsview.js:37 function"},
{(const void*)w9908, "alpsview.js:135 woodpile"},
{(const void*)w9974, "germanysights.js:66 tallship"},
{(const void*)w10006, "germanysights.js:114 manor"},
{(const void*)w10226, "europe.js:23 function"},
{(const void*)w10319, "roadcars.js:23 PANES2"},
{(const void*)w10331, "roadcars.js:82 bikes"},
{(const void*)w10438, "roadclose.js:12 every"},
{(const void*)w10443, "roadclose.js:21 step"},
{(const void*)w10552, "roadhand.js:50 wrong"},
{(const void*)w10658, "traffic.js:37 room"},
{(const void*)w10667, "traffic.js:64 lean"},
{(const void*)w10685, "traffic.js:102 function"},
{(const void*)w10747, "roadage.js:49 function"},
{(const void*)w10795, "roadage.js:99 pit3"},
{(const void*)w10874, "figure.js:25 lick"},
{(const void*)w10949, "figure.js:101 cradle"},
{(const void*)w11025, "wildkin.js:92 function"},
{(const void*)w11027, "wildkin.js:137 monkeyWalk"},
{(const void*)w11073, "roadside.js:56 rail"},
{(const void*)w11105, "roadyard.js:20 beside2"},
{(const void*)w11157, "stationroom.js:26 spot"},
{(const void*)w11551, "stationlife.js:146 end"},
{(const void*)w11584, "stationlife.js:179 like"},
{(const void*)w11659, "stationlife.js:262 bench"},
{(const void*)w11676, "stationlife.js:263 glass"},
{(const void*)w11693, "stationlife.js:267 siren"},
{(const void*)w11710, "roadsky.js:41 function"},
{(const void*)w11711, "roadsky.js:42 function"},
{(const void*)w11812, "shopthings.js:1 lamp"},
{(const void*)w11977, "weather.js:132 low9"},
{(const void*)w12065, "wild.js:119 function"},
{(const void*)w12301, "shopwrecks.js:101 function"},
{(const void*)f12355, "roaddust.js:30 due2"},
{(const void*)w12364, "roaddust.js:53 function"},
{(const void*)w12417, "light.js:150 stutter"},
{(const void*)w12418, "light.js:151 street"},
{(const void*)w12431, "light.js:195 real"},
{(const void*)w12482, "roadview.js:138 boulder"},
{(const void*)w12563, "alpssights.js:69 newhut"},
{(const void*)w12655, "alpsland.js:22 near23"},
{(const void*)w12772, "alpslittles.js:81 snowbar"},
{(const void*)w12783, "alps.js:21 snow"},
{(const void*)w12799, "alps.js:79 room"},
{(const void*)w12849, "nevadaview.js:46 function"},
{(const void*)w12865, "nevadaview.js:156 shown"},
{(const void*)w12890, "nevadaview.js:221 drivein"},
{(const void*)w12933, "nevadaview.js:277 tortoise"},
{(const void*)w12969, "nevadaview.js:347 function"},
{(const void*)w12981, "nevadaland.js:6 golden"},
{(const void*)w12990, "nevadaland.js:11 mesa2"},
{(const void*)w13055, "nevadaregions.js:6 dry"},
{(const void*)w13107, "nevadasights.js:6 day6"},
{(const void*)w13109, "nevadasights.js:7 function"},
{(const void*)w13165, "nevadasights.js:66 volcano"},
{(const void*)w13273, "nevadalittles.js:22 function"},
{(const void*)w13328, "nevadalittles.js:99 golfcart"},
{(const void*)w13340, "nevadalittles.js:112 muledeer"},
{(const void*)w13395, "nevadalittles.js:175 horses"},
{(const void*)f13526, "africaplants.js:32 grow3"},
{(const void*)f13692, "africaview.js:25 X"},
{(const void*)w13694, "africaview.js:27 function"},
{(const void*)w13787, "stalls.js:18 function"},
{(const void*)w13792, "stalls.js:22 function"},
{(const void*)w13829, "africamarket.js:25 goats"},
{(const void*)w13892, "asiaview.js:30 rice"},
{(const void*)w13901, "asiaview.js:40 frond"},
{(const void*)w14047, "asiaview.js:393 fallen"},
{(const void*)f14117, "asiaplaces.js:172 H7"}, {(const void*)w14117, "asiaplaces.js:172 H7"},
{(const void*)w14120, "asiaplaces.js:177 fumaroles"},
{(const void*)w14132, "asiaplaces.js:191 greattemple"},
{(const void*)w14267, "africaplaces.js:180 seafort"},
{(const void*)w14279, "africaplaces.js:190 woolstore"},
{(const void*)w14368, "africa.js:137 species"},
{(const void*)w14414, "asiabazaar.js:34 lorry"},
{(const void*)w14439, "asiabazaar.js:66 phsar"},
{(const void*)w14466, "asia.js:18 clouds"},
{(const void*)w14475, "asia.js:33 mm"},
{(const void*)w14493, "asia.js:84 species"},
{(const void*)w14514, "floridaview.js:14 park"},
{(const void*)w14585, "floridaview.js:180 seaplane"},
{(const void*)w14641, "floridaview.js:246 photographer"},
{(const void*)w14820, "floridaplaces.js:231 crawler"},
{(const void*)w14937, "florida.js:46 function"},
{(const void*)w15000, "moonplace.js:10 under"},
{(const void*)w15012, "moonplace.js:28 function"},
{(const void*)f15054, "moonstamp.js:60 L5"},
{(const void*)w15115, "moontown.js:59 hoop"},
{(const void*)w15124, "moontown.js:67 shed"},
{(const void*)w15292, "moonlockview.js:118 css"},
{(const void*)w15329, "moonsights.js:56 picnic"},
{(const void*)w15403, "dreamview.js:118 bigdig"},
{(const void*)w15592, "japantokyo.js:158 cornershrineOr"},
{(const void*)w15721, "japanroad.js:13 posts"},
{(const void*)w15740, "japanlittles.js:33 limitOf"},
{(const void*)w15943, "track.js:38 inside"},
{(const void*)w16013, "stamps.js:57 function"},
{(const void*)w16017, "stamps.js:75 function"},
{(const void*)w16045, "earth.js:25 across2"},
{(const void*)w16056, "earth.js:96 edgeOf3"},
{(const void*)w16070, "sown.js:3 mul"},
{(const void*)w16127, "roofs.js:98 endWindow"},
{(const void*)w16134, "roofs.js:118 kiosk"},
{(const void*)w16251, "sites.js:61 mast"},
{(const void*)w16279, "sites.js:102 power"},
{(const void*)w16350, "sites.js:213 build"},
{(const void*)f16406, "stop.js:14 d"},
{(const void*)w16470, "moon.js:26 function"},
{(const void*)f16539, "moon.js:94 y"},
{(const void*)w16897, "scene.js:37 manyOf"},
{(const void*)w16931, "scene.js:84 calm"},
{(const void*)w16955, "scene.js:133 function"},
{(const void*)w17009, "scene.js:199 flat"},
{(const void*)w17120, "scene.js:292 function"},
{(const void*)w17281, "pen.js:14 mixc13"},
{(const void*)f17349, "out.js:18 e"},
{(const void*)w17407, "maker.js:18 air"},
{(const void*)w17557, "sunmap.js:8 constructor"},
{(const void*)w17814, "cab.js:77 function"},
{(const void*)w18032, "scene.js:608 lid"},
{(const void*)w18143, "ride.js:76 function"},
{(const void*)w18145, "strip.js:4 speaks"},
{(const void*)w18150, "strip.js:13 X"},
{(const void*)w18174, "strip.js:47 flat12"},
{(const void*)w18207, "order.js:4 function"},
{(const void*)w18327, "link.js:12 r"},
{(const void*)w18402, "rivals.js:77 step"},
{(const void*)w18403, "rivals.js:89 roll"},
{(const void*)w18502, "crowd.js:58 here"},
{(const void*)w18503, "crowd.js:63 on"},
{(const void*)w18538, "crowd.js:217 function"},
{(const void*)w18585, "crowd.js:282 function"},
{(const void*)w18745, "surroundlife.js:160 function"},
{(const void*)w18817, "surroundlife.js:211 function"},
{(const void*)w18860, "surround.js:69 function"},
{(const void*)w18963, "surround.js:165 function"},
{(const void*)w19037, "surround.js:278 drone"},
{(const void*)w19065, "station.js:47 credits"},
{(const void*)w19097, "station.js:127 function"},
{(const void*)f19156, "station.js:226 filter"},
{(const void*)w19164, "radio.js:18 db3"},
{(const void*)f19219, "announcer.js:62 of4"},
{(const void*)w19221, "announcer.js:62 function"},
{(const void*)w19263, "announcer.js:95 function"},
{(const void*)w19435, "venue.js:109 function"},
{(const void*)w19596, "cast.js:8 leave"},
{(const void*)w19699, "tour.js:74 function"},
{(const void*)w19728, "tour.js:141 way"},
{(const void*)w19767, "tour.js:241 function"},
{(const void*)w19953, "track.js:11 constructor"},
{(const void*)w19975, "fed.js:23 take"},
{(const void*)w20098, "story.js:140 with"},
{(const void*)w20170, "story.js:271 log"},
{(const void*)w20274, "story.js:437 none"},
{(const void*)w20275, "story.js:440 tease"},
{(const void*)w20388, "career.js:204 function"},
{(const void*)w20402, "career.js:234 trapOf"},
{(const void*)w20428, "career.js:256 function"},
{(const void*)w20498, "career.js:460 few"},
{(const void*)w20591, "career.js:546 need2"},
{(const void*)w20607, "career.js:557 haggle"},
{(const void*)w20677, "career.js:629 wet"},
{(const void*)w20692, "career.js:643 fits"},
{(const void*)w20739, "career.js:829 roundPay"},
{(const void*)w20753, "career.js:915 dayOf3"},
{(const void*)w20762, "career.js:926 function"},
{(const void*)w20765, "career.js:956 kms"},
{(const void*)w20775, "career.js:968 way"},
{(const void*)w20785, "career.js:973 function"},
{(const void*)w20981, "careerrun.js:99 honk"},
{(const void*)w21067, "shopcar.js:8 draw"},
{(const void*)w21075, "shopcar.js:33 function"},
{(const void*)w21123, "shopway.js:17 function"},
{(const void*)w21162, "shopollie.js:1 state"},
{(const void*)w21184, "shopollie.js:7 function"},
{(const void*)w21405, "shopdrive.js:65 function"},
{(const void*)w21435, "shophome.js:29 trestle"},
{(const void*)w21511, "shophome.js:131 at"},
{(const void*)w21545, "shophome.js:146 function"},
{(const void*)w21571, "shopshed.js:48 function"},
{(const void*)w21624, "shopshed.js:101 function"},
{(const void*)w21707, "shopacts.js:169 function"},
{(const void*)w21809, "shoplife.js:43 at"},
{(const void*)w21937, "shop.js:27 act"},
{(const void*)w22245, "firstplaces.js:92 function"},
{(const void*)w22254, "firstplaces.js:106 cam"},
{(const void*)w22301, "firstevening.js:28 function"},
{(const void*)f22438, "tin.js:54 make6"},
{(const void*)w22523, "weekcard.js:24 man2"},
{(const void*)w22585, "weekcard.js:95 function"},
{(const void*)w22730, "weekcard.js:191 function"},
{(const void*)w22773, "storyart.js:30 function"},
{(const void*)w22931, "storyart.js:132 function"},
{(const void*)w22999, "storyart.js:174 live"},
{(const void*)w23154, "storyart.js:230 subtract"},
{(const void*)w23235, "roadpages.js:27 function"},
{(const void*)w23271, "roadcards.js:29 steeple"},
{(const void*)w23301, "roadcards.js:57 sitters"},
{(const void*)w23419, "careerview.js:79 leave"},
{(const void*)w23572, "careerview.js:260 function"},
{(const void*)w23600, "careerview.js:275 plain"},
{(const void*)w23602, "careerview.js:276 function"},
{(const void*)w23682, "main.js:175 function"},
{(const void*)w23804, "main.js:315 function"},
{(const void*)w23822, "main.js:335 muchKey"},
{(const void*)w23858, "main.js:388 ask"},
{(const void*)w23972, "main.js:469 function"},
{(const void*)w24060, "main.js:552 damage"},
{(const void*)w24088, "main.js:557 tell"},
{(const void*)w24162, "main.js:635 again3"},
{(const void*)w24194, "main.js:639 function"},
{(const void*)w24225, "main.js:690 stuckIn"},
{(const void*)w24250, "main.js:833 function"},
{(const void*)g24279, "makerwork.js:6 take2"}, {(const void*)w24279, "makerwork.js:6 take2"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
