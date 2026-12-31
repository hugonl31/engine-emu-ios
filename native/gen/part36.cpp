#include "game.hpp"
// function 8982
Value w13(const Call& c) { (void)c;   const Value i_7701 = c.fn->held_()[0];  Value e_7702 = c[0]; 
return Value((({ Value t168 = get(i_7701, NM(7), SITE(106)); less(t168, add(e_7702, Value(260.0)), 0); }) && ({ Value t171 = ({ Value t170 = get(i_7701, NM(7), SITE(107)); add(t170, ({ const Value t169 = get(i_7701, NM(59), SITE(108)); truthy(t169) ? t169 : Value(0.0); })); }); less(t171, Value((num(e_7702) - 260.0)), 1); })));
}
// path 11132
Value w144(const Call& c) { (void)c;   const Value c2_8570 = c.fn->held_()[0]; const Value X_8581 = c.fn->held_()[1]; const Value Y_8582 = c.fn->held_()[2]; const Value x_8577 = c.fn->held_()[3]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_8575 = num(c.fn->held_()[5]); const Value dir_8576 = c.fn->held_()[6]; const double y_8578 = num(c.fn->held_()[7]);  Value l_8594 = c[0]; 
(void)({ const Value t1333 = c2_8570; invoke(t1333, NM(180), SITE(915), nullptr, uint32_t(0)); });
{ double i_8595 = 0.0;
for (; ({ double t1335 = i_8595; less(Value(t1335), lengthOf(l_8594, SITE(916)), 0); }); (i_8595 = (i_8595 + 1.0))) {
(void)({ const Value t1336 = c2_8570; const Value t1337 = element(t1336, (truthy(i_8595) ? TX(116) : TX(117))); ({ const Value t1338[] = {f140(element(element(l_8594, i_8595), 0.0), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(element(element(l_8594, i_8595), 1.0), y_8578, m3_8575))}; call(t1337, t1336, t1338, uint32_t(2)); }); });
} }
(void)({ const Value t1339 = c2_8570; invoke(t1339, NM(185), SITE(917), nullptr, uint32_t(0)); });
return undefined;
}
// truss 11263
Value w160(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8698 = c[0]; Value q2_8699 = c[1]; Value n3_8700 = c[2]; Value colour2_8701 = c[3]; Value t1502 = c[4]; if (t1502.undef()) t1502 = Value(0.8); Value w_8702 = t1502; 
Value l_8703 = listed({p_8698, q2_8699});
{ double e_8709 = 0.0;
for (; less(Value(e_8709), n3_8700, 0); (e_8709 = (e_8709 + 1.0))) {
(void)({ const Value t1504 = l_8703; ({ const Value t1505[] = {listed({f161(p_8698, (e_8709 / num(n3_8700))), f161(q2_8699, ((e_8709 + 1.0) / num(n3_8700)))}), listed({f161(q2_8699, (e_8709 / num(n3_8700))), f161(p_8698, ((e_8709 + 1.0) / num(n3_8700)))})}; invoke(t1504, NM(2), SITE(999), t1505, uint32_t(2)); }); });
} }
(void)({ const Value t1506 = P15_8588->v; ({ const Value t1507[] = {l_8703, colour2_8701, w_8702}; invoke(t1506, NM(276), SITE(1000), t1507, uint32_t(3)); }); });
return undefined;
}
// shine 11291
Value w165(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8573 = c.fn->held_()[0]; const Value c2_8570 = c.fn->held_()[1]; const Value X_8581 = c.fn->held_()[2]; const Value Y_8582 = c.fn->held_()[3]; const double m3_8575 = num(c.fn->held_()[4]); const Value css12_8571 = c.fn->held_()[5]; const Value x_8577 = c.fn->held_()[6]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_8576 = c.fn->held_()[8]; const double y_8578 = num(c.fn->held_()[9]);  Value a2_8732 = c[0]; Value b_8733 = c[1]; Value R5_8734 = c[2]; Value t1549 = c[3]; if (t1549.undef()) t1549 = G.WARM4_460; Value q2_8735 = t1549; Value t1550 = c[4]; if (t1550.undef()) t1550 = Value(0.3); Value al_8736 = t1550; Value t1551 = c[5]; if (t1551.undef()) t1551 = Value(0.4); Value p_8737 = t1551; 
double v_8738 = (num(({ const Value t1552 = L3_8573; ({ const Value t1553[] = {p_8737, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1552, NM(132), SITE(1015), t1553, uint32_t(4)); }); })) * num(al_8736));
if ((v_8738 < 0.01)) {
return undefined;
}
Value g_8739 = ({ const Value t1554 = c2_8570; ({ const Value t1555[] = {f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8733, y_8578, m3_8575)), Value(0.0), f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8733, y_8578, m3_8575)), Value((num(R5_8734) * m3_8575))}; invoke(t1554, NM(44), SITE(1016), t1555, uint32_t(6)); }); });
(void)({ const Value t1556 = g_8739; ({ const Value t1557[] = {Value(0.0), ({ const Value t1558[] = {q2_8735, Value(v_8738)}; call(css12_8571, undefined, t1558, uint32_t(2)); })}; invoke(t1556, NM(45), SITE(1017), t1557, uint32_t(2)); }); });
(void)({ const Value t1559 = g_8739; ({ const Value t1560[] = {Value(1.0), ({ const Value t1561[] = {q2_8735, Value(0.0)}; call(css12_8571, undefined, t1561, uint32_t(2)); })}; invoke(t1559, NM(45), SITE(1018), t1560, uint32_t(2)); }); });
(void)({ const Value t1562 = g_8739; set(c2_8570, NM(27), t1562, SITE(1019)); t1562; });
double lo_8740 = (less(b_8733, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8733, Value(0.4))) / num(R5_8734))) : 1.0);
if ((lo_8740 > 0.98)) {
{
(void)({ const Value t1563 = c2_8570; ({ const Value t1564[] = {Value(({ Value t1565 = f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576); (num(t1565) - (num(R5_8734) * m3_8575)); })), Value(({ double t1566 = f141(b_8733, y_8578, m3_8575); (t1566 - (num(R5_8734) * m3_8575)); })), Value(((2.0 * num(R5_8734)) * m3_8575)), Value(((2.0 * num(R5_8734)) * m3_8575))}; invoke(t1563, NM(46), SITE(1020), t1564, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1567 = c2_8570; ({ const Value t1568[] = {Value(({ Value t1569 = f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576); (num(t1569) - (num(R5_8734) * m3_8575)); })), Value(({ double t1570 = f141(b_8733, y_8578, m3_8575); (t1570 - (num(R5_8734) * m3_8575)); })), Value(((2.0 * num(R5_8734)) * m3_8575)), Value((num(R5_8734) * m3_8575))}; invoke(t1567, NM(46), SITE(1021), t1568, uint32_t(4)); }); });
(void)({ const Value t1571 = c2_8570; invoke(t1571, NM(35), SITE(1022), nullptr, uint32_t(0)); });
(void)({ const Value t1572 = c2_8570; ({ const Value t1573[] = {Value(0.0), Value(f141(b_8733, y_8578, m3_8575))}; invoke(t1572, NM(201), SITE(1023), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = c2_8570; ({ const Value t1575[] = {Value(1.0), Value(lo_8740)}; invoke(t1574, NM(176), SITE(1024), t1575, uint32_t(2)); }); });
(void)({ const Value t1576 = c2_8570; ({ const Value t1577[] = {Value(0.0), Value((-f141(b_8733, y_8578, m3_8575)))}; invoke(t1576, NM(201), SITE(1025), t1577, uint32_t(2)); }); });
(void)({ const Value t1578 = c2_8570; ({ const Value t1579[] = {Value(({ Value t1580 = f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576); (num(t1580) - (num(R5_8734) * m3_8575)); })), Value(f141(b_8733, y_8578, m3_8575)), Value(((2.0 * num(R5_8734)) * m3_8575)), Value((num(R5_8734) * m3_8575))}; invoke(t1578, NM(46), SITE(1026), t1579, uint32_t(4)); }); });
(void)({ const Value t1581 = c2_8570; invoke(t1581, NM(40), SITE(1027), nullptr, uint32_t(0)); });
return undefined;
}
// function 20592
Value w348(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10178 = c.fn->held_()[0]; const Value high4_10205 = c.fn->held_()[1]; const Value taken_10217 = c.fn->held_()[2]; const Value R5_10175 = c.fn->held_()[3]; const Value put7_10219 = c.fn->held_()[4]; const Value r_10176 = c.fn->held_()[5]; const Value c2_10174 = c.fn->held_()[6]; const bool first3_10223 = truthy(c.fn->held_()[7]); const Value nth2_10221 = c.fn->held_()[8]; const Value out10_10181 = c.fn->held_()[9]; Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_10110 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_10222 = c.fn->held_()[12]; Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_10216 = c.fn->held_()[17]; const Value humps_10203 = c.fn->held_()[18]; const double m3_10194 = num(c.fn->held_()[19]); const Value X_10192 = c.fn->held_()[20]; const Value E2_10200 = c.fn->held_()[21]; const Value H6_10198 = c.fn->held_()[22]; const Value G17_10199 = c.fn->held_()[23];  Value x02_10365 = c[0]; Value i_10366 = c[1]; 
Value x2_10367 = x02_10365; double low9_10368 = 9.0;
{ double q2_10371 = (-8.0);
for (; (q2_10371 <= 8.0); (q2_10371 = (q2_10371 + 1.0))) {
{
Value a2_10372 = ({ const Value t5147[] = {add(x02_10365, Value((q2_10371 * 220.0))), Value(1200.0), Value((num(L3_10178) - 700.0))}; call(G.clamp4_256, undefined, t5147, uint32_t(3)); }); double v_10373 = num(({ Value t5152 = ({ const Value t5148 = global(NM(14), SITE(3252)); ({ Arr* t5149 = array(1); spread(t5149, ({ const Value t5150 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5151[] = {Value(function(w349, "", 1, {high4_10205, a2_10372, humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t5150, NM(16), SITE(3253), t5151, uint32_t(1)); }); })); const Value t5149r = invoke(t5148, NM(251), SITE(3254), t5149->a, uint32_t(t5149->n)); keep(t5149); t5149r; }); }); add(t5152, Value((std::fabs(q2_10371) * 0.0004))); }));
if ((v_10373 < low9_10368)) {
{
(void)(low9_10368 = v_10373);
(void)(x2_10367 = a2_10372);
}
}
}
} }
if ((low9_10368 > 0.055)) {
{ Box* a2_10375 = box(Value(1200.0));
for (bool t5153 = false;; t5153 = true) { if (t5153) { a2_10375 = box(a2_10375->v); (void)(a2_10375->v = add(a2_10375->v, Value(160.0)));
 } if (!({ Value t5154 = a2_10375->v; less(t5154, Value((num(L3_10178) - 700.0)), 0); })) break;
{
double v_10376 = num(({ Value t5159 = ({ const Value t5155 = global(NM(14), SITE(3255)); ({ Arr* t5156 = array(1); spread(t5156, ({ const Value t5157 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5158[] = {Value(function(w350, "", 1, {high4_10205, Value(reinterpret_cast<uint64_t>(a2_10375), 0), humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t5157, NM(16), SITE(3256), t5158, uint32_t(1)); }); })); const Value t5156r = invoke(t5155, NM(251), SITE(3257), t5156->a, uint32_t(t5156->n)); keep(t5156); t5156r; }); }); add(t5159, Value((std::fabs((num(a2_10375->v) - num(x02_10365))) * 0.000002))); }));
if (((v_10376 < low9_10368) && !truthy(({ const Value t5160 = taken_10217; ({ const Value t5161[] = {Value(function(w351, "", 1, {Value(reinterpret_cast<uint64_t>(a2_10375), 0)}, 2))}; invoke(t5160, NM(56), SITE(3258), t5161, uint32_t(1)); }); })))) {
{
(void)(low9_10368 = v_10376);
(void)(x2_10367 = a2_10375->v);
}
}
}
} }
}
Value near14_10369 = (truthy(({ const Value t5163 = get(R5_10175, NM(444), SITE(3259)); !truthy(t5163) ? t5163 : Value(({ Value t5162 = x2_10367; less(t5162, Value((num(L3_10178) / 2.0)), 0); })); })) ? TX(221) : TX(2));
(void)({ const Value t5164 = taken_10217; ({ const Value t5165[] = {listed({Value((num(x2_10367) - 1100.0)), add(x2_10367, Value(350.0))})}; invoke(t5164, NM(2), SITE(3260), t5165, uint32_t(1)); }); });
Value it_10370 = ({ Value t5174 = x2_10367; f342(TX(41), t5174, made(SHAPE(63), {f398(r_10176, get(c2_10174, NM(120), SITE(3261)), NAMES14_10110), get(c2_10174, NM(120), SITE(3262)), Value((first3_10223 && !truthy(i_10366))), Value(f346(i_10366, towny_10222, c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105, REG_10108)), add(nth2_10221, i_10366), (equal(get(out10_10181, NM(440), SITE(3266)), TX(206)) ? TX(140) : (truthy(get(R5_10175, NM(509), SITE(3265))) ? TX(222) : (truthy(({ const Value t5168 = get(R5_10175, NM(444), SITE(3263)); truthy(t5168) ? t5168 : ({ const Value t5166 = r_10176; ({ const Value t5167[] = {Value(0.5)}; invoke(t5166, NM(457), SITE(3264), t5167, uint32_t(1)); }); }); })) ? TX(223) : TX(224)))), Value(std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_10369, Value((Jround((num(({ double t5173 = ({ double t5170 = (1.68 + (equal(get(out10_10181, NM(440), SITE(3267)), TX(206)) ? 0.22 : 0.0)); (t5170 + (truthy(({ const Value t5169 = get(R5_10175, NM(509), SITE(3268)); truthy(t5169) ? t5169 : get(R5_10175, NM(444), SITE(3269)); })) ? 0.12 : 0.0)); }); add(Value(t5173), ({ const Value t5171 = r_10176; ({ const Value t5172[] = {Value((-0.05)), Value(0.05)}; invoke(t5171, NM(458), SITE(3270), t5172, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_10174, items_10216); });
if (truthy(({ Value t5176; t5176 = ({ const Value t5177 = land2_10107->v; const Value t5178 = get(t5177, NM(510), SITE(3271)); if (t5178.none()) goto L5175; ({ const Value t5179[] = {it_10370}; call(t5178, t5177, t5179, uint32_t(1)); }); }); L5175: t5176; }))) {
(void)({ Value t5180 = add(x2_10367, Value(40.0)); f342(TX(204), t5180, made(SHAPE(64), {TX(225), Value(66.0), Value(1.0), get(it_10370, NM(137), SITE(3272)), TX(2)}), c2_10174, items_10216); });
(void)({ Value t5181 = add(x2_10367, Value(62.0)); f342(TX(204), t5181, made(SHAPE(64), {TX(226), Value(68.0), Value(1.0), get(it_10370, NM(137), SITE(3273)), TX(2)}), c2_10174, items_10216); });
}
return undefined;
}
// kind3 20354
Value f397(Value j_10537, Box* JOURNEYS_10109, Box* seed2_10105) { 
Value n3_10538 = lengthOf(JOURNEYS_10109->v, SITE(3411)); double b_10539 = std::floor((num(j_10537) / num(n3_10538))); Value l_10540 = f395(b_10539, JOURNEYS_10109, seed2_10105); Value last4_10541 = ({ Value t5329 = f395((b_10539 - 1.0), JOURNEYS_10109, seed2_10105); element(t5329, (num(n3_10538) - 1.0)); });
if ((less(n3_10538, Value(2.0), 1) && equal(element(l_10540, 0.0), last4_10541))) {
(void)({ const Value t5330 = listed({element(l_10540, 1.0), element(l_10540, 0.0)}); const Value t5331 = listOf(t5330); ({ const Value t5332 = element(t5331, 0.0); put(l_10540, Value(0.0), t5332); t5332; }); ({ const Value t5333 = element(t5331, 1.0); put(l_10540, Value(1.0), t5333); t5333; }); t5330; });
}
return element(l_10540, (num(j_10537) - (b_10539 * num(n3_10538))));
}
// m3 26227
Value f607(Value s2_11960, Value ax2_11952) { Globals& G = *now_; 
return ({ const Value t7662[] = {s2_11960, ax2_11952}; call(G.make3_954, undefined, t7662, uint32_t(2)); });
}
// hollow 26580
Value f648(Value q2_12165, double inward_12166, Value ctx_12009, Value rgb11_12047, Value base10_12037, double fin2_12024, double u_12035) { 
Value g_12167 = ({ const Value t8256 = ctx_12009; ({ const Value t8257[] = {Value(0.0), get(q2_12165, NM(258), SITE(5356)), Value(0.0), get(q2_12165, NM(257), SITE(5357))}; invoke(t8256, NM(295), SITE(5358), t8257, uint32_t(4)); }); }); Value up6_12168 = glue({TX(94), rgb11_12047, TX(1), Value((truthy(inward_12166) ? 0.2 : 0.3)), TX(22)}); Value down5_12169 = glue({TX(434), Value((truthy(inward_12166) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t8258 = g_12167; ({ const Value t8259[] = {Value(0.0), (truthy(inward_12166) ? down5_12169 : up6_12168)}; invoke(t8258, NM(45), SITE(5359), t8259, uint32_t(2)); }); });
(void)({ const Value t8260 = g_12167; ({ const Value t8261[] = {Value((truthy(inward_12166) ? 0.55 : 0.35)), TX(442)}; invoke(t8260, NM(45), SITE(5360), t8261, uint32_t(2)); }); });
(void)({ const Value t8262 = g_12167; ({ const Value t8263[] = {Value(1.0), (truthy(inward_12166) ? up6_12168 : down5_12169)}; invoke(t8262, NM(45), SITE(5361), t8263, uint32_t(2)); }); });
(void)({ const double t8264 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8264), SITE(5362)); t8264; });
(void)({ const Value t8265 = g_12167; set(ctx_12009, NM(27), t8265, SITE(5363)); t8265; });
(void)({ const Value t8266 = ctx_12009; ({ const Value t8267[] = {get(q2_12165, NM(254), SITE(5364))}; invoke(t8266, NM(182), SITE(5365), t8267, uint32_t(1)); }); });
if (!truthy(inward_12166)) {
{
(void)f628(Value(0.7), Value((0.4 * fin2_12024)), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8268 = TX(443); set(ctx_12009, NM(179), t8268, SITE(5366)); t8268; });
(void)({ const Value t8269 = ctx_12009; ({ const Value t8270[] = {get(q2_12165, NM(254), SITE(5367))}; invoke(t8269, NM(184), SITE(5368), t8270, uint32_t(1)); }); });
}
}
return undefined;
}
// grinder 34035
Value w853(const Call& c) { (void)c;   const Value bone2_13329 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value disc_13331 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ const Value t11977[] = {listed({listed({Value((num(x_13335) - 0.09)), add(y_13336, Value(0.005))}), listed({add(x_13335, Value(0.12)), Value((num(y_13336) - 0.012))})}), Value(0.062), ({ const Value t11978[] = {TX(727)}; call(tint4_13327, undefined, t11978, uint32_t(1)); })}; call(bone2_13329, undefined, t11977, uint32_t(3)); });
(void)({ Value t11980 = listed({listed({add(x_13335, Value(0.05)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.1))})}); f796(t11980, 0.026, ({ const Value t11979[] = {TX(84)}; call(tint4_13327, undefined, t11979, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11981[] = {add(x_13335, Value(0.135)), Value((num(y_13336) - 0.022)), Value(0.034), ({ const Value t11982[] = {TX(728)}; call(tint4_13327, undefined, t11982, uint32_t(1)); })}; call(disc_13331, undefined, t11981, uint32_t(4)); });
(void)({ Value t11984 = listed({listed({add(x_13335, Value(0.085)), Value((num(y_13336) - 0.056))}), listed({add(x_13335, Value(0.2)), Value((num(y_13336) - 0.062))})}); f796(t11984, 0.014, ({ const Value t11983[] = {TX(729)}; call(tint4_13327, undefined, t11983, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11986 = listed({listed({Value((num(x_13335) - 0.09)), y_13336}), listed({Value((num(x_13335) - 0.2)), Value((num(y_13336) - 0.12))}), listed({Value((num(x_13335) - 0.3)), Value((num(y_13336) - 0.4))})}); f796(t11986, 0.012, ({ const Value t11985[] = {TX(730)}; call(tint4_13327, undefined, t11985, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// at15 34615
Value f903(double t_13586, Value l_13579) { 
double u_13587 = (1.0 - t_13586);
if (equal(lengthOf(l_13579, SITE(8423)), Value(3.0))) {
return listed({Value(({ double t12775 = ({ double t12774 = ((u_13587 * u_13587) * num(element(element(l_13579, 0.0), 0.0))); (t12774 + (((2.0 * u_13587) * t_13586) * num(element(element(l_13579, 1.0), 0.0)))); }); (t12775 + ((t_13586 * t_13586) * num(element(element(l_13579, 2.0), 0.0)))); })), Value(({ double t12777 = ({ double t12776 = ((u_13587 * u_13587) * num(element(element(l_13579, 0.0), 1.0))); (t12776 + (((2.0 * u_13587) * t_13586) * num(element(element(l_13579, 1.0), 1.0)))); }); (t12777 + ((t_13586 * t_13586) * num(element(element(l_13579, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t12780 = ({ double t12779 = ({ double t12778 = (((u_13587 * u_13587) * u_13587) * num(element(element(l_13579, 0.0), 0.0))); (t12778 + ((((3.0 * u_13587) * u_13587) * t_13586) * num(element(element(l_13579, 1.0), 0.0)))); }); (t12779 + ((((3.0 * u_13587) * t_13586) * t_13586) * num(element(element(l_13579, 2.0), 0.0)))); }); (t12780 + (((t_13586 * t_13586) * t_13586) * num(element(element(l_13579, 3.0), 0.0)))); })), Value(({ double t12783 = ({ double t12782 = ({ double t12781 = (((u_13587 * u_13587) * u_13587) * num(element(element(l_13579, 0.0), 1.0))); (t12781 + ((((3.0 * u_13587) * u_13587) * t_13586) * num(element(element(l_13579, 1.0), 1.0)))); }); (t12782 + ((((3.0 * u_13587) * t_13586) * t_13586) * num(element(element(l_13579, 2.0), 1.0)))); }); (t12783 + (((t_13586 * t_13586) * t_13586) * num(element(element(l_13579, 3.0), 1.0)))); }))});
}
// g 36807
Value w976(const Call& c) { (void)c;   const Value c2_14158 = c.fn->held_()[0];  Value i_14234 = c[0]; Value p_14235 = restArgs(c, 1); 
return ({ const Value t15435 = c2_14158; const Value t15436 = element(t15435, i_14234); ({ Arr* t15437 = array(1); spread(t15437, ({ const Value t15438 = p_14235; invoke(t15438, NM(573), SITE(9998), nullptr, uint32_t(0)); })); const Value t15437r = call(t15436, t15435, t15437->a, uint32_t(t15437->n)); keep(t15437); t15437r; }); });
}
// function 40432
Value w1185(const Call& c) { (void)c;     Value a2_15402 = c[0]; 
return Value(({ const double t18649 = (-1.0); set(a2_15402, NM(145), Value(t18649), SITE(12070)); t18649; }));
}
// function 42061
static Sleeper g1436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15931 = c[0]; 
Value v_15932 = (co_await Each{({ const Value t22164 = S37_15931; ({ const Value t22165[] = {made(SHAPE(277), {TX(1439)})}; invoke(t22164, NM(1072), SITE(14461), t22165, uint32_t(1)); }); })});
if (!truthy(v_15932)) {
co_return undefined;
}
Value a2_15933 = ({ const Value t22166 = v_15932; ({ const Value t22167[] = {({ const Value t22168 = S37_15931; ({ const Value t22169[] = {TX(1042), TX(996), TX(1468)}; invoke(t22168, NM(1063), SITE(14462), t22169, uint32_t(3)); }); })}; invoke(t22166, NM(581), SITE(14463), t22167, uint32_t(1)); }); });
(void)({ const double t22170 = 0.0; set(a2_15933, NM(818), Value(t22170), SITE(14464)); t22170; });
(void)(co_await Each{({ const Value t22171 = a2_15933; ({ const Value t22172[] = {add(get(v_15932, NM(653), SITE(14465)), Value(0.5)), get(v_15932, NM(115), SITE(14466))}; invoke(t22171, NM(1062), SITE(14467), t22172, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22173 = a2_15933; ({ const Value t22174[] = {TX(107), Value(13.0), made(SHAPE(257), {TX(1413), Value((-1.0))})}; invoke(t22173, NM(1066), SITE(14468), t22174, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22175 = a2_15933; ({ const Value t22176[] = {TX(69), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22175, NM(1066), SITE(14469), t22176, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22177 = a2_15933; ({ const Value t22178[] = {TX(69), Value(1.4), made(SHAPE(231), {Value((-1.0))})}; invoke(t22177, NM(1066), SITE(14470), t22178, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22179 = v_15932; ({ const Value t22180[] = {a2_15933}; invoke(t22179, NM(1073), SITE(14471), t22180, uint32_t(1)); }); })});
(void)({ const Value t22181 = v_15932; invoke(t22181, NM(1074), SITE(14472), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22182 = S37_15931; ({ const Value t22183[] = {Value(1.0)}; invoke(t22182, NM(1001), SITE(14473), t22183, uint32_t(1)); }); })});
(void)({ const Value t22184 = v_15932; invoke(t22184, NM(1096), SITE(14474), nullptr, uint32_t(0)); });
Value b_15934 = ({ const Value t22185 = S37_15931; ({ const Value t22186[] = {TX(1240), TX(250)}; invoke(t22185, NM(1064), SITE(14475), t22186, uint32_t(2)); }); });
(void)({ const Value t22187 = S37_15931; ({ const Value t22188[] = {TX(1384), Value((-8.0)), b_15934}; invoke(t22187, NM(1048), SITE(14476), t22188, uint32_t(3)); }); });
(void)({ const Value t22189 = TX(952); set(b_15934, NM(58), t22189, SITE(14477)); t22189; });
(void)(co_await Each{({ const Value t22190 = b_15934; ({ const Value t22191[] = {add(({ const Value t22192[] = {S37_15931}; call(G.door_1477, undefined, t22192, uint32_t(1)); }), Value(6.0)), get(G.Z_1493, NM(1097), SITE(14478)), made(SHAPE(240), {Value(true)})}; invoke(t22190, NM(1062), SITE(14479), t22191, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22193 = b_15934; ({ const Value t22194[] = {TX(1256), Value(3.4)}; invoke(t22193, NM(1066), SITE(14480), t22194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22195 = b_15934; ({ const Value t22196[] = {TX(1372), Value(3.0)}; invoke(t22195, NM(1066), SITE(14481), t22196, uint32_t(2)); }); })});
if (truthy(({ const Value t22197 = S37_15931; ({ const Value t22198[] = {Value(0.5)}; invoke(t22197, NM(254), SITE(14482), t22198, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22199 = b_15934; ({ const Value t22200[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1016)})}; invoke(t22199, NM(1066), SITE(14483), t22200, uint32_t(3)); }); })});
Value c2_15935 = (co_await Each{({ const Value t22201[] = {S37_15931, Value((num(({ const Value t22202[] = {S37_15931}; call(G.door_1477, undefined, t22202, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6614, undefined, t22201, uint32_t(3)); })});
if (truthy(c2_15935)) {
{
(void)({ const double t22203 = (-1.0); set(b_15934, NM(145), Value(t22203), SITE(14484)); t22203; });
(void)(co_await Each{({ const Value t22204 = b_15934; ({ const Value t22205[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22204, NM(1066), SITE(14485), t22205, uint32_t(3)); }); })});
(void)({ const Value t22206 = S37_15931; ({ const Value t22207[] = {TX(1062), Value((-10.0)), c2_15935}; invoke(t22206, NM(1048), SITE(14486), t22207, uint32_t(3)); }); });
(void)({ const Value t22208 = c2_15935; invoke(t22208, NM(1096), SITE(14487), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22209 = b_15934; ({ const Value t22210[] = {TX(1138), Value(2.0)}; invoke(t22209, NM(1066), SITE(14488), t22210, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t22211 = b_15934; invoke(t22211, NM(476), SITE(14489), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42352
Value w1464(const Call& c) { (void)c;   const Value g_15991 = c.fn->held_()[0];   
return Value(({ Value t22865 = get(g_15991, NM(142), SITE(14952)); equal(t22865, ({ 0.0; undefined; })); }));
}
// back5 42637
Value f1501(Value S37_16065) { 
return get(S37_16065, NM(653), SITE(15356));
}
Value w1501(const Call& c) { (void)c; const Value S37_16065 = c.fn->held_()[0]; return Value(f1501(S37_16065)); }
// pose3 42641
Value f1502(Value p_16077, Value secs2_16078, Value o_16079, Value S37_16065, Value a2_16070) { if (missing(o_16079)) o_16079 = Value(object()); 
Value t0_16080 = get(S37_16065, NM(153), SITE(15357));
return ({ const Value t23428 = a2_16070; ({ const Value t23429[] = {p_16077, Value(function(w1503, "", 0, {S37_16065, t0_16080, secs2_16078}, 2)), ({ Obj* t23430 = object(2); t23430->put(NM(3), Value(60.0)); copyInto(t23430, o_16079); Value{t23430}; })}; invoke(t23428, NM(1066), SITE(15358), t23429, uint32_t(3)); }); });
}
// function 43260
Value w1568(const Call& c) { (void)c;     Value a2_16270 = c[0]; Value i_16271 = c[1]; 
(void)({ const double t24658 = 1.0; set(a2_16270, NM(145), Value(t24658), SITE(16120)); t24658; });
(void)({ const Value t24660 = ({ const Value t24659 = (equal(i_16271, Value(2.0)) ? TX(1072) : TX(1061)); set(a2_16270, NM(144), t24659, SITE(16121)); t24659; }); set(a2_16270, NM(487), t24660, SITE(16122)); t24660; });
return undefined;
}
// function 45543
static Sleeper g1714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16719 = c.fn->held_()[0]; const Value b_16721 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27367 = S37_16719; ({ const Value t27368[] = {Value(1.6)}; invoke(t27367, NM(1001), SITE(17880), t27368, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27369 = b_16721; ({ const Value t27370[] = {Value((-1.0))}; invoke(t27369, NM(581), SITE(17881), t27370, uint32_t(1)); }); })});
co_return undefined;
}
Value w1714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 45631
Value f1725(Value n3_16754, Value P15_16739) { Globals& G = *now_; 
return ({ const Value t27445[] = {({ const Value t27446 = get(P15_16739, NM(137), SITE(17935)); truthy(t27446) ? t27446 : Value(1.0); }), n3_16754}; call(G.hash_260, undefined, t27445, uint32_t(2)); });
}
// function 48374
Value w1772(const Call& c) { (void)c;   const Value C6_16983 = c.fn->held_()[0]; const Value c2_16974 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2];   
(void)({ const Value t28211 = get(C6_16983, NM(202), SITE(18624)); set(c2_16974, NM(27), t28211, SITE(18625)); t28211; });
(void)({ const Value t28212 = c2_16974; ({ const Value t28213[] = {get(q2_16980, NM(127), SITE(18626))}; invoke(t28212, NM(182), SITE(18627), t28213, uint32_t(1)); }); });
return undefined;
}
// valley2 51354
Value f1833(Value K_18108, Value H6_18109, Value a2_18110, Value was_18111, Value z_18112) { Globals& G = *now_; 
if ((less(z_18112, Value(480.0), 0) || less(was_18111, Value(16000.0), 1))) {
return undefined;
}
const Value t30106 = K_18108; needObject(t30106); Value c2_18113 = get(t30106, NM(160), SITE(19735)); Value css12_18114 = get(t30106, NM(263), SITE(19736)); Value mixc17_18115 = get(t30106, NM(264), SITE(19737)); Value L3_18116 = get(t30106, NM(192), SITE(19738)); Value box10_18117 = get(t30106, NM(113), SITE(19739)); Value right_18118 = get(t30106, NM(327), SITE(19740)); Value s2_18119 = get(t30106, NM(78), SITE(19741)); Value PX_18120 = get(t30106, NM(323), SITE(19742)); Value PY_18121 = get(t30106, NM(324), SITE(19743)); Value f3_18122 = get(t30106, NM(202), SITE(19744)); Value dz_18123 = get(t30106, NM(314), SITE(19745)); Value world_18124 = get(t30106, NM(150), SITE(19746)); Value land2_18125 = get(t30106, NM(79), SITE(19747)); Value here3_18126 = get(t30106, NM(151), SITE(19748)); Value bot_18127 = get(t30106, NM(321), SITE(19749)); double zz_18128 = std::sqrt((num(was_18111) * num(z_18112))); double m3_18129 = (num(f3_18122) / num(add(Value(zz_18128), dz_18123))); double G17_18130 = 2600.0; Value eye4_18131 = ({ const Value t30107 = get(K_18108, NM(777), SITE(19750)); !t30107.none() ? t30107 : get(here3_18126, NM(42), SITE(19751)); }); Value x02_18132 = ({ const Value t30108[] = {s2_18119, Value(zz_18128)}; call(PX_18120, undefined, t30108, uint32_t(2)); });

Value P15_18135 = Value(array());
double y02_18136 = 1000000000.0; double y12_18137 = (-1000000000.0);
{ double x_18152 = (num(get(box10_18117, NM(7), SITE(19752))) - 20.0);
for (; ({ double t30110 = x_18152; less(Value(t30110), add(right_18118, Value(40.0)), 2); }); (void)(x_18152 = (x_18152 + 20.0))) {
{
Value X_18153 = add(s2_18119, Value(((x_18152 - num(x02_18132)) / m3_18129))); Value y_18154 = ({ const Value t30111[] = {Value(({ double t30113 = f1835(X_18153, G17_18130, zz_18128, H6_18109, z_18112, eye4_18131, land2_18125); (t30113 + ((2.2 + (zz_18128 * 0.0006)) * num(({ const Value t30112[] = {get(H6_18109, NM(137), SITE(19753)), Value(3451.0), Value((num(X_18153) / 170.0)), z_18112}; call(G.noise_261, undefined, t30112, uint32_t(4)); })))); })), Value(zz_18128)}; call(PY_18121, undefined, t30111, uint32_t(2)); });
(void)({ const Value t30114 = P15_18135; ({ const Value t30115[] = {Value(x_18152), y_18154}; invoke(t30114, NM(2), SITE(19754), t30115, uint32_t(2)); }); });
(void)(y02_18136 = Jmin(y02_18136, num(y_18154)));
(void)(y12_18137 = Jmax(y12_18137, num(y_18154)));
}
} }
if (({ double t30117 = y02_18136; less(Value(t30117), ({ const Value t30116 = bot_18127; !t30116.none() ? t30116 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_18138 = ({ const Value t30118[] = {({ const Value t30119[] = {get(L3_18116, NM(303), SITE(19755)), get(L3_18116, NM(363), SITE(19756)), Value(0.3)}; call(mixc17_18115, undefined, t30119, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_18116, NM(293), SITE(19757))))))}; call(mixc17_18115, undefined, t30118, uint32_t(3)); }); double soft9_18139 = Jmax(3.0, (16.0 * m3_18129)); Value g_18140 = ({ const Value t30120 = c2_18113; ({ const Value t30121[] = {Value(0.0), Value(y02_18136), Value(0.0), Value((y12_18137 + soft9_18139))}; invoke(t30120, NM(295), SITE(19758), t30121, uint32_t(4)); }); }); double k_18141 = ({ double t30125 = (0.9 * num(({ const Value t30122[] = {a2_18110, Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t30122, uint32_t(3)); }))); (t30125 * (1.0 - num(({ const Value t30123[] = {({ const Value t30124 = get(here3_18126, NM(1184), SITE(19759)); truthy(t30124) ? t30124 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t30123, uint32_t(3)); })))); });
(void)({ const Value t30126 = g_18140; ({ const Value t30127[] = {Value(0.0), ({ const Value t30128[] = {({ const Value t30129[] = {col_18138, element(({ const Value t30130 = L3_18116; ({ const Value t30131[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t30130, NM(207), SITE(19760), t30131, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc17_18115, undefined, t30129, uint32_t(3)); }), Value((0.55 * k_18141))}; call(css12_18114, undefined, t30128, uint32_t(2)); })}; invoke(t30126, NM(45), SITE(19761), t30127, uint32_t(2)); }); });
(void)({ const Value t30132 = g_18140; ({ const Value t30133[] = {Value(1.0), ({ const Value t30134[] = {col_18138, Value(k_18141)}; call(css12_18114, undefined, t30134, uint32_t(2)); })}; invoke(t30132, NM(45), SITE(19762), t30133, uint32_t(2)); }); });
(void)({ const Value t30135 = g_18140; set(c2_18113, NM(27), t30135, SITE(19763)); t30135; });
(void)({ const Value t30136 = c2_18113; invoke(t30136, NM(180), SITE(19764), nullptr, uint32_t(0)); });
(void)({ const Value t30137 = c2_18113; ({ const Value t30138[] = {element(P15_18135, 0.0), element(P15_18135, 1.0)}; invoke(t30137, NM(187), SITE(19765), t30138, uint32_t(2)); }); });
{ double i_18155 = 2.0;
for (; ({ double t30140 = i_18155; less(Value(t30140), lengthOf(P15_18135, SITE(19766)), 0); }); (void)(i_18155 = (i_18155 + 2.0))) {
(void)({ const Value t30141 = c2_18113; ({ const Value t30142[] = {element(P15_18135, i_18155), element(P15_18135, (i_18155 + 1.0))}; invoke(t30141, NM(186), SITE(19767), t30142, uint32_t(2)); }); });
} }
double foot8_18142 = ({ Value t30144 = ({ const Value t30143 = bot_18127; !t30143.none() ? t30143 : Value(1000000000.0); }); Jmin(num(t30144), ((y12_18137 + (90.0 * m3_18129)) + 12.0)); });
(void)({ const Value t30145 = c2_18113; ({ const Value t30146[] = {add(right_18118, Value(40.0)), Value(foot8_18142)}; invoke(t30145, NM(186), SITE(19768), t30146, uint32_t(2)); }); });
(void)({ const Value t30147 = c2_18113; ({ const Value t30148[] = {Value((num(get(box10_18117, NM(7), SITE(19769))) - 20.0)), Value(foot8_18142)}; invoke(t30147, NM(186), SITE(19770), t30148, uint32_t(2)); }); });
(void)({ const Value t30149 = c2_18113; invoke(t30149, NM(185), SITE(19771), nullptr, uint32_t(0)); });
(void)({ const Value t30150 = c2_18113; invoke(t30150, NM(182), SITE(19772), nullptr, uint32_t(0)); });
return undefined;
}
// function 56400
Value w1988(const Call& c) { (void)c;     Value q2_19141 = c[0]; 
return Value(less(get(q2_19141, NM(208), SITE(20904)), Value(0.3), 1));
}
// laneSign 56626
Value f2040(Value K_19334, Value e_19335, Value board10_19336, Value txt_19337, Value z_19338) { Globals& G = *now_; 
const Value t32306 = K_19334; needObject(t32306); Value c2_19339 = get(t32306, NM(160), SITE(21084)); Value css12_19340 = get(t32306, NM(263), SITE(21085)); Value mixc17_19341 = get(t32306, NM(264), SITE(21086)); Value L3_19342 = get(t32306, NM(192), SITE(21087)); Value WHITE34_19343 = get(t32306, NM(1162), SITE(21088)); Value PX_19344 = get(t32306, NM(323), SITE(21089)); Value box10_19345 = get(t32306, NM(113), SITE(21090)); Value right_19346 = get(t32306, NM(327), SITE(21091)); bool US3_19347 = equal(get(get(get(K_19334, NM(150), SITE(21092)), NM(79), SITE(21093)), NM(1350), SITE(21094)), TX(641)); double A3_19348 = ({ Value t32307 = get(e_19335, NM(131), SITE(21095)); Jmax(num(t32307), num(get(e_19335, NM(534), SITE(21096)))); }); bool less2_19349 = ({ Value t32308 = get(e_19335, NM(534), SITE(21097)); less(t32308, get(e_19335, NM(131), SITE(21098)), 0); }); bool miles_19350 = equal(get(get(K_19334, NM(152), SITE(21099)), NM(1009), SITE(21100)), TX(982));
for (Walk t32309((less2_19349 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t32309.next();) { Value d_19351 = t32309.now();
{
double X_19352 = (num(get(e_19335, NM(78), SITE(21101))) - num(d_19351)); Value x_19353 = ({ const Value t32310[] = {Value(X_19352), z_19338}; call(PX_19344, undefined, t32310, uint32_t(2)); });
if ((less(x_19353, Value((num(get(box10_19345, NM(7), SITE(21102))) - 60.0)), 0) || less(x_19353, add(right_19346, Value(60.0)), 1))) {
continue;
}
Value lum2_19354 = ({ const Value t32311[] = {Value(({ double t32313 = (0.55 + (0.45 * (1.0 - num(get(L3_19342, NM(352), SITE(21103)))))); (t32313 + (0.4 * num(({ const Value t32312 = get(K_19334, NM(1351), SITE(21104)); truthy(t32312) ? t32312 : Value(0.0); })))); }))}; call(G.clamp11_1877, undefined, t32311, uint32_t(1)); }); const Value t32319 = listOf(({ const Value t32314[] = {Value(X_19352), z_19338, Value(1.8), Value((US3_19347 ? 12.0 : 28.0)), Value((US3_19347 ? 12.0 : 34.0)), ({ const Value t32315[] = {(US3_19347 ? ({ const Value t32316[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_19354}; call(mixc17_19341, undefined, t32316, uint32_t(3)); }) : ({ const Value t32317[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_19354}; call(mixc17_19341, undefined, t32317, uint32_t(3)); }))}; call(css12_19340, undefined, t32315, uint32_t(1)); }), ({ const Value t32318[] = {(US3_19347 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE34_19343), Value(0.85)}; call(css12_19340, undefined, t32318, uint32_t(2)); })}; call(board10_19336, undefined, t32314, uint32_t(7)); })); Value cx_19355 = element(t32319, 0.0); Value cy_19356 = element(t32319, 1.0); Value ink2_19357 = ({ const Value t32320[] = {(US3_19347 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE34_19343), Value(0.95)}; call(css12_19340, undefined, t32320, uint32_t(2)); }); double w_19358 = (US3_19347 ? 5.0 : 6.0); double top3_19359 = (num(cy_19356) - (US3_19347 ? 9.0 : 13.0)); Value bot_19360 = add(cy_19356, Value((US3_19347 ? 9.0 : 7.0)));
if (US3_19347) {
{
(void)({ const Value t32321 = c2_19339; invoke(t32321, NM(180), SITE(21105), nullptr, uint32_t(0)); });
for (Walk t32322(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t32322.next();) { const Value t32323 = listOf(t32322.now()); Value i_19361 = element(t32323, 0.0); Value j_19362 = element(t32323, 1.0);
(void)({ const Value t32324 = c2_19339; ({ const Value t32325[] = {add(cx_19355, Value((num(i_19361) * 17.5))), add(cy_19356, Value((num(j_19362) * 17.5)))}; invoke(t32324, NM(186), SITE(21106), t32325, uint32_t(2)); }); });
}
(void)({ const Value t32326 = c2_19339; invoke(t32326, NM(185), SITE(21107), nullptr, uint32_t(0)); });
(void)({ const Value t32329 = ({ const Value t32327[] = {({ const Value t32328[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_19354}; call(mixc17_19341, undefined, t32328, uint32_t(3)); })}; call(css12_19340, undefined, t32327, uint32_t(1)); }); set(c2_19339, NM(27), t32329, SITE(21108)); t32329; });
(void)({ const Value t32330 = c2_19339; invoke(t32330, NM(182), SITE(21109), nullptr, uint32_t(0)); });
(void)({ const Value t32332 = ({ const Value t32331[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_19340, undefined, t32331, uint32_t(2)); }); set(c2_19339, NM(179), t32332, SITE(21110)); t32332; });
(void)({ const double t32333 = 1.0; set(c2_19339, NM(183), Value(t32333), SITE(21111)); t32333; });
(void)({ const Value t32334 = c2_19339; invoke(t32334, NM(184), SITE(21112), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32335 = ink2_19357; set(c2_19339, NM(179), t32335, SITE(21113)); t32335; });
(void)({ const double t32336 = 1.7; set(c2_19339, NM(183), Value(t32336), SITE(21114)); t32336; });
(void)({ const Value t32337 = c2_19339; invoke(t32337, NM(180), SITE(21115), nullptr, uint32_t(0)); });
{ double l_19363 = 0.0;
for (; (l_19363 < A3_19348); (l_19363 = (l_19363 + 1.0))) {
{
Value x02_19364 = add(cx_19355, Value(((l_19363 - ((A3_19348 - 1.0) / 2.0)) * w_19358))); bool gone2_19365 = (l_19363 == 0.0);
if (!gone2_19365) {
{
(void)({ const Value t32339 = c2_19339; ({ const Value t32340[] = {x02_19364, bot_19360}; invoke(t32339, NM(187), SITE(21116), t32340, uint32_t(2)); }); });
(void)({ const Value t32341 = c2_19339; ({ const Value t32342[] = {x02_19364, Value(top3_19359)}; invoke(t32341, NM(186), SITE(21117), t32342, uint32_t(2)); }); });
(void)({ const Value t32343 = c2_19339; ({ const Value t32344[] = {Value((num(x02_19364) - 2.0)), Value((top3_19359 + 3.0))}; invoke(t32343, NM(187), SITE(21118), t32344, uint32_t(2)); }); });
(void)({ const Value t32345 = c2_19339; ({ const Value t32346[] = {x02_19364, Value(top3_19359)}; invoke(t32345, NM(186), SITE(21119), t32346, uint32_t(2)); }); });
(void)({ const Value t32347 = c2_19339; ({ const Value t32348[] = {add(x02_19364, Value(2.0)), Value((top3_19359 + 3.0))}; invoke(t32347, NM(186), SITE(21120), t32348, uint32_t(2)); }); });
}
} else {
if (less2_19349) {
{
(void)({ const Value t32349 = c2_19339; ({ const Value t32350[] = {x02_19364, bot_19360}; invoke(t32349, NM(187), SITE(21121), t32350, uint32_t(2)); }); });
(void)({ const Value t32351 = c2_19339; ({ const Value t32352[] = {x02_19364, cy_19356}; invoke(t32351, NM(186), SITE(21122), t32352, uint32_t(2)); }); });
(void)({ const Value t32353 = c2_19339; ({ const Value t32354[] = {add(x02_19364, Value((w_19358 * 0.8))), Value((num(cy_19356) - 4.0))}; invoke(t32353, NM(186), SITE(21123), t32354, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t32355 = c2_19339; ({ const Value t32356[] = {add(x02_19364, Value((w_19358 * 0.8))), Value((num(bot_19360) - 3.0))}; invoke(t32355, NM(187), SITE(21124), t32356, uint32_t(2)); }); });
(void)({ const Value t32357 = c2_19339; ({ const Value t32358[] = {x02_19364, cy_19356}; invoke(t32357, NM(186), SITE(21125), t32358, uint32_t(2)); }); });
(void)({ const Value t32359 = c2_19339; ({ const Value t32360[] = {x02_19364, Value(top3_19359)}; invoke(t32359, NM(186), SITE(21126), t32360, uint32_t(2)); }); });
(void)({ const Value t32361 = c2_19339; ({ const Value t32362[] = {Value((num(x02_19364) - 2.0)), Value((top3_19359 + 3.0))}; invoke(t32361, NM(187), SITE(21127), t32362, uint32_t(2)); }); });
(void)({ const Value t32363 = c2_19339; ({ const Value t32364[] = {x02_19364, Value(top3_19359)}; invoke(t32363, NM(186), SITE(21128), t32364, uint32_t(2)); }); });
(void)({ const Value t32365 = c2_19339; ({ const Value t32366[] = {add(x02_19364, Value(2.0)), Value((top3_19359 + 3.0))}; invoke(t32365, NM(186), SITE(21129), t32366, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t32367 = c2_19339; invoke(t32367, NM(184), SITE(21130), nullptr, uint32_t(0)); });
if (!US3_19347) {
(void)({ const Value t32368[] = {(less2_19349 ? (miles_19350 ? (equal(d_19351, Value(400.0)) ? TX(1841) : TX(1842)) : add(d_19351, TX(1843))) : TX(2)), cx_19355, add(cy_19356, Value(14.4)), ({ const Value t32369[] = {WHITE34_19343, Value(0.95)}; call(css12_19340, undefined, t32369, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_19337, undefined, t32368, uint32_t(6)); });
}
(void)({ const double t32370 = 1.0; set(c2_19339, NM(30), Value(t32370), SITE(21131)); t32370; });
}
}
return undefined;
}
// at_ 59716
Value f2159(Value u_20806, Value n3_20752, Value E2_20761, Box* land2_19918, Value b_20757, double turn7_20765, Box* f3_19921, Box* dz_19913, Box* WX_19958, Value FRONT3_20043) { 
return (less(u_20806, Value(0.0), 0) ? ({ double t36101 = (num(n3_20752) - 1.0); f2157(Value(t36101), add(Value(1.0), u_20806), E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043); }) : (less(u_20806, Value(1.0), 1) ? ({ Value t36102 = add(n3_20752, Value(1.0)); f2157(t36102, Value((num(u_20806) - 1.0)), E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043); }) : f2157(n3_20752, u_20806, E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043)));
}
Value w2159(const Call& c) { (void)c; const Value n3_20752 = c.fn->held_()[0]; const Value E2_20761 = c.fn->held_()[1]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20757 = c.fn->held_()[3]; const double turn7_20765 = num(c.fn->held_()[4]); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT3_20043 = c.fn->held_()[8]; return Value(f2159(c[0], n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043)); }
// function 60105
Value w2189(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21009 = c.fn->held_()[0]; const Value name_21010 = c.fn->held_()[1]; Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_21035 = c[0]; 
Value T6_21036 = element(l_21009, add(i_21035, Value(3.0))); double w2_21037 = Jmax(0.6, (num(T6_21036) * 0.024));
if (truthy(({ const bool t36754 = less(T6_21036, Value(13.0), 0); t36754 ? Value(t36754) : ({ const Value t36753 = ({ const bool t36752 = !truthy(get(element(l_21009, i_21035), NM(230), SITE(23602))); !t36752 ? Value(t36752) : element(G.STEM_1990, name_21010); }); !truthy(t36753) ? t36753 : Value(!equal(name_21010, TX(120))); }); }))) {
return undefined;
}
Value up6_21038 = (equal(name_21010, TX(120)) ? Value(0.64) : ({ const Value t36755[] = {element(l_21009, i_21035)}; call(G.topOf_2000, undefined, t36755, uint32_t(1)); })); double h5_21039 = ((w2_21037 / 2.0) / num(T6_21036));
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36756 = WX_19958->v; ({ const Value t36757[] = {element(l_21009, add(i_21035, Value(1.0))), element(l_21009, add(i_21035, Value(4.0))), name_21010}; invoke(t36756, NM(465), SITE(23603), t36757, uint32_t(3)); }); }));
}
(void)({ const Value t36758[] = {c2_19900->v, ({ const Value t36759 = get(element(l_21009, i_21035), NM(230), SITE(23604)); truthy(t36759) ? t36759 : listed({listed({Value((-h5_21039)), Value(0.0)}), listed({Value((-h5_21039)), up6_21038}), listed({Value(h5_21039), up6_21038}), listed({Value(h5_21039), Value(0.0)})}); }), element(l_21009, add(i_21035, Value(1.0))), element(l_21009, add(i_21035, Value(2.0))), T6_21036}; call(G.poly_2012, undefined, t36758, uint32_t(5)); });
return undefined;
}
// face5 61105
Value f2257(Value q2_21568, Box* f3_19921, Box* dz_19913, Box* X02_20035, Box* X12_20036, Box* along3_20118, Box* smear_20001, Box* L3_19957, Value world_19902, Box* RG_19914, Box* frost_19990, Box* PX_19936, Box* PY_19937, Box* c2_19900, Box* LEAFS2_19985, Box* ground5_19993, Value box10_19901, Value h4_19906, Box* line9_19996, Box* white2_19951, Box* snowy7_19989, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* inTunnel_20017, Box* right_19935, Box* land2_19918, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* pale2_19995, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* dry6_19991, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
Value z_21569 = add(f2408(Value((num(({ Value t38278 = get(q2_21568, NM(126), SITE(24472)); add(t38278, get(q2_21568, NM(127), SITE(24473))); })) / 2.0)), world_19902), Value(2.3)); double m3_21570 = (num(f3_19921->v) / num(add(z_21569, dz_19913->v))); double a2_21571 = ({ Value t38279 = get(q2_21568, NM(126), SITE(24474)); Jmax(num(t38279), (num(X02_20035->v) - 6.0)); }); double b_21572 = ({ Value t38280 = get(q2_21568, NM(127), SITE(24475)); Jmin(num(t38280), num(add(X12_20036->v, Value(6.0)))); }); Value XS_21573 = f2256(Value(a2_21571), Value(b_21572), Value(1.3)); double nn_21574 = (num(lengthOf(XS_21573, SITE(24476))) - 1.0); double blur3_21575 = (num(smear_20001->v) * m3_21570); double crisp_21576 = (1.0 - num(({ const Value t38281[] = {Value((blur3_21575 / 26.0))}; call(G.clamp4_256, undefined, t38281, uint32_t(1)); }))); Value r_21577 = ({ const Value t38282 = L3_19957->v; ({ const Value t38283[] = {({ const Value t38285 = ({ const Value t38284[] = {get(get(world_19902, NM(79), SITE(24477)), NM(50), SITE(24478)), get(q2_21568, NM(57), SITE(24479))}; call(G.soilOf2_1864, undefined, t38284, uint32_t(2)); }); truthy(t38285) ? t38285 : get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24480))), NM(365), SITE(24481)); })}; invoke(t38282, NM(297), SITE(24482), t38283, uint32_t(1)); }); }); Value col_21578 = f2381(r_21577, Value(0.3), snowy7_19989, white2_19951); Value top3_21580 = Value(function(w2259, "top3", 1, {q2_21568, world_19902}, 2)); Value pts3_21581 = Value(array());
for (Walk t38286(XS_21573); t38286.next();) { Value X_21586 = t38286.now();
{
(void)({ const Value t38287 = pts3_21581; ({ const Value t38288[] = {listed({f2364(X_21586, z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t38289 = world_19902; ({ const Value t38290[] = {X_21586}; invoke(t38289, NM(42), SITE(24483), t38290, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913)), Value((f2259(X_21586, q2_21568, world_19902) * m3_21570)), X_21586})}; invoke(t38287, NM(2), SITE(24484), t38288, uint32_t(1)); }); });
}
}
(void)({ const Value t38291 = c2_19900->v; invoke(t38291, NM(180), SITE(24485), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24486))), NM(1309), SITE(24487)))) {
{ double i_21587 = std::floor((a2_21571 / 3.1));
for (; (i_21587 < (b_21572 / 3.1)); (i_21587 = (i_21587 + 1.0))) {
{
Value R5_21588 = ({ const Value t38293[] = {get(world_19902, NM(137), SITE(24488)), Value(999.0), Value(i_21587)}; call(G.hash_260, undefined, t38293, uint32_t(3)); });
if (less(R5_21588, Value(0.5), 1)) {
continue;
}
double X_21589 = (({ double t38294 = i_21587; (t38294 + (2.0 * num(R5_21588))); }) * 3.1); Value x_21590 = f2364(Value(X_21589), z_21569, carX_19931, s2_19923, f3_19921, dz_19913); double y_21591 = ({ double t38299 = ({ double t38297 = f2365(({ const Value t38295 = world_19902; ({ const Value t38296[] = {Value(X_21589)}; invoke(t38295, NM(42), SITE(24489), t38296, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913); (t38297 - (f2259(Value(X_21589), q2_21568, world_19902) * m3_21570)); }); (t38299 + (({ double t38298 = (0.1 + (0.22 * num(R5_21588))); (t38298 * (0.7 + (2.0 * num(R5_21588)))); }) * m3_21570)); });
(void)({ const Value t38300[] = {c2_19900->v, ({ Value t38302 = ({ Value t38301 = G.SHAPES2_2002; element(t38301, (truthy(get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24491))), NM(509), SITE(24492))) ? (truthy(get(G.SHAPES2_2002, NM(1487), SITE(24490))) ? TX(1912) : TX(1893)) : TX(97))); }); element(t38302, double(i32(i_21587) & i32(3.0))); }), x_21590, Value(y_21591), Value(((0.7 + (2.0 * num(R5_21588))) * m3_21570)), Value((1.0 + (blur3_21575 / 40.0)))}; call(G.poly_2012, undefined, t38300, uint32_t(6)); });
}
} }
}
(void)({ Value t38308 = c2_19900->v; ({ const Value t38307 = ({ const Value t38303[] = {f2381(({ const Value t38304 = L3_19957->v; ({ const Value t38305[] = {element(LEAFS2_19985->v, (truthy(({ const Value t38306 = get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24493))), NM(509), SITE(24494)); !truthy(t38306) ? t38306 : get(LEAFS2_19985->v, NM(1487), SITE(24495)); })) ? TX(1912) : TX(97)))}; invoke(t38304, NM(297), SITE(24496), t38305, uint32_t(1)); }); }), Value(0.92), snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t38303, uint32_t(1)); }); set(t38308, NM(27), t38307, SITE(24497)); t38307; }); });
(void)({ const Value t38309 = c2_19900->v; invoke(t38309, NM(182), SITE(24498), nullptr, uint32_t(0)); });
(void)({ const Value t38310 = c2_19900->v; invoke(t38310, NM(180), SITE(24499), nullptr, uint32_t(0)); });
(void)({ const Value t38311 = pts3_21581; ({ const Value t38312[] = {Value(function(w2260, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38311, NM(21), SITE(24500), t38312, uint32_t(1)); }); });
{ double i_21594 = nn_21574;
for (; (i_21594 >= 0.0); (i_21594 = (i_21594 - 1.0))) {
(void)({ const Value t38314 = c2_19900->v; ({ const Value t38315[] = {element(element(pts3_21581, i_21594), 0.0), add(element(element(pts3_21581, i_21594), 1.0), Value(2.0))}; invoke(t38314, NM(186), SITE(24501), t38315, uint32_t(2)); }); });
} }
(void)({ const Value t38316 = c2_19900->v; invoke(t38316, NM(185), SITE(24502), nullptr, uint32_t(0)); });
(void)({ Value t38319 = c2_19900->v; ({ const Value t38318 = ({ const Value t38317[] = {col_21578}; call(G.css2_1896, undefined, t38317, uint32_t(1)); }); set(t38319, NM(27), t38318, SITE(24503)); t38318; }); });
(void)({ const Value t38320[] = {Value(function(w2261, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.row_503, undefined, t38320, uint32_t(1)); });
Value sno_21582 = ({ const Value t38321[] = {get(L3_19957->v, NM(79), SITE(24504)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38322 = (0.2 + (0.16 * num(get(L3_19957->v, NM(351), SITE(24505))))); (t38322 + (0.64 * num(get(L3_19957->v, NM(293), SITE(24506))))); }))}; call(G.mixc2_1897, undefined, t38321, uint32_t(3)); });
(void)({ const Value t38323 = c2_19900->v; invoke(t38323, NM(35), SITE(24507), nullptr, uint32_t(0)); });
(void)({ const Value t38324 = c2_19900->v; invoke(t38324, NM(317), SITE(24508), nullptr, uint32_t(0)); });
(void)({ Value t38325 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f1885(t38325, q2_21568, made(SHAPE(429), {pts3_21581, z_21569, Value(m3_21570), Value(a2_21571), Value(b_21572), top3_21580, col_21578, ground5_19993->v, sno_21582, Value(crisp_21576), Value(blur3_21575)})); });
if (truthy(({ const Value t38326 = get(q2_21568, NM(1315), SITE(24509)); !truthy(t38326) ? t38326 : Value((crisp_21576 > 0.15)); }))) {
{
Value na_21595 = ({ const Value t38327[] = {get(q2_21568, NM(126), SITE(24510)), get(q2_21568, NM(127), SITE(24511)), Value(0.28)}; call(G.mix3_257, undefined, t38327, uint32_t(3)); }); Value nb_21596 = ({ const Value t38328[] = {get(q2_21568, NM(126), SITE(24512)), get(q2_21568, NM(127), SITE(24513)), Value((0.28 + (0.3 * num(({ const Value t38329[] = {get(q2_21568, NM(141), SITE(24514)), Value(5.0)}; call(G.hash_260, undefined, t38329, uint32_t(2)); })))))}; call(G.mix3_257, undefined, t38328, uint32_t(3)); });
(void)({ const Value t38330 = c2_19900->v; invoke(t38330, NM(180), SITE(24515), nullptr, uint32_t(0)); });
(void)({ const Value t38331 = c2_19900->v; ({ const Value t38332[] = {f2364(na_21595, z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value(0.0)}; invoke(t38331, NM(187), SITE(24516), t38332, uint32_t(2)); }); });
{ double X_21599 = Jmax(num(na_21595), a2_21571);
for (; (X_21599 < Jmin(num(nb_21596), b_21572)); (void)(X_21599 = (X_21599 + 0.8))) {
for (Walk t38334(listed({Value((-1.0)), Value(1.0)})); t38334.next();) { Value d_21600 = t38334.now();
{
double y02_21601 = f2365(({ const Value t38335 = world_19902; ({ const Value t38336[] = {Value(X_21599)}; invoke(t38335, NM(42), SITE(24517), t38336, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ const Value t38337 = c2_19900->v; ({ const Value t38338[] = {f2364(Value(X_21599), z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value(y02_21601)}; invoke(t38337, NM(187), SITE(24518), t38338, uint32_t(2)); }); });
(void)({ const Value t38339 = c2_19900->v; ({ const Value t38340[] = {f2364(Value(({ double t38341 = X_21599; (t38341 + (num(d_21600) * 6.0)); })), z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value((y02_21601 - (9.0 * m3_21570)))}; invoke(t38339, NM(186), SITE(24519), t38340, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t38342 = c2_19900->v; invoke(t38342, NM(35), SITE(24520), nullptr, uint32_t(0)); });
Value xa_21597 = f2364(na_21595, z_21569, carX_19931, s2_19923, f3_19921, dz_19913); Value xb_21598 = f2364(nb_21596, z_21569, carX_19931, s2_19923, f3_19921, dz_19913);
(void)({ const Value t38343 = c2_19900->v; invoke(t38343, NM(180), SITE(24521), nullptr, uint32_t(0)); });
(void)({ const Value t38344 = c2_19900->v; ({ const Value t38345[] = {xa_21597, get(box10_19901, NM(8), SITE(24522)), Value((num(xb_21598) - num(xa_21597))), h4_19906}; invoke(t38344, NM(245), SITE(24523), t38345, uint32_t(4)); }); });
(void)({ const Value t38346 = c2_19900->v; invoke(t38346, NM(317), SITE(24524), nullptr, uint32_t(0)); });
(void)({ const Value t38347 = c2_19900->v; invoke(t38347, NM(180), SITE(24525), nullptr, uint32_t(0)); });
{ double X_21602 = std::floor((Jmax(num(na_21595), a2_21571) - 7.0));
for (; (X_21602 < (Jmin(num(nb_21596), b_21572) + 7.0)); (void)(X_21602 = (X_21602 + 0.9))) {
for (Walk t38349(listed({Value((-1.0)), Value(1.0)})); t38349.next();) { Value d_21603 = t38349.now();
{
double y02_21604 = (f2365(({ const Value t38350 = world_19902; ({ const Value t38351[] = {Value(X_21602)}; invoke(t38350, NM(42), SITE(24526), t38351, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913) - (0.3 * m3_21570));
(void)({ const Value t38352 = c2_19900->v; ({ const Value t38353[] = {f2364(Value(X_21602), z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value(y02_21604)}; invoke(t38352, NM(187), SITE(24527), t38353, uint32_t(2)); }); });
(void)({ const Value t38354 = c2_19900->v; ({ const Value t38355[] = {f2364(Value(({ double t38356 = X_21602; (t38356 + (num(d_21603) * 7.0)); })), z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value((y02_21604 - (11.0 * m3_21570)))}; invoke(t38354, NM(186), SITE(24528), t38355, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38360 = c2_19900->v; ({ const Value t38359 = ({ const Value t38357[] = {({ const Value t38358[] = {line9_19996->v, G.WHITE9_1972, Value(0.3)}; call(G.mixc2_1897, undefined, t38358, uint32_t(3)); }), Value((0.26 * crisp_21576))}; call(G.css2_1896, undefined, t38357, uint32_t(2)); }); set(t38360, NM(179), t38359, SITE(24529)); t38359; }); });
(void)({ const double t38361 = 0.7; set(c2_19900->v, NM(183), Value(t38361), SITE(24530)); t38361; });
(void)({ const Value t38362 = c2_19900->v; invoke(t38362, NM(184), SITE(24531), nullptr, uint32_t(0)); });
(void)({ const Value t38363 = c2_19900->v; invoke(t38363, NM(40), SITE(24532), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38364 = c2_19900->v; invoke(t38364, NM(40), SITE(24533), nullptr, uint32_t(0)); });
if (less(white2_19951->v, Value(0.4), 1)) {
{
(void)({ const Value t38365 = c2_19900->v; invoke(t38365, NM(180), SITE(24534), nullptr, uint32_t(0)); });
(void)({ const Value t38366 = pts3_21581; ({ const Value t38367[] = {Value(function(w2262, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38366, NM(21), SITE(24535), t38367, uint32_t(1)); }); });
(void)({ const Value t38368 = TX(91); set(c2_19900->v, NM(177), t38368, SITE(24536)); t38368; });
(void)({ Value t38373 = c2_19900->v; ({ const Value t38372 = ({ const Value t38369[] = {({ const Value t38370[] = {get(L3_19957->v, NM(79), SITE(24537)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38371 = (0.2 + (0.16 * num(get(L3_19957->v, NM(351), SITE(24538))))); (t38371 + (0.64 * num(get(L3_19957->v, NM(293), SITE(24539))))); }))}; call(G.mixc2_1897, undefined, t38370, uint32_t(3)); })}; call(G.css2_1896, undefined, t38369, uint32_t(1)); }); set(t38373, NM(179), t38372, SITE(24540)); t38372; }); });
(void)({ Value t38375 = c2_19900->v; ({ const double t38374 = ((0.95 * m3_21570) * num(white2_19951->v)); set(t38375, NM(183), Value(t38374), SITE(24541)); t38374; }); });
(void)({ const Value t38376 = c2_19900->v; invoke(t38376, NM(184), SITE(24542), nullptr, uint32_t(0)); });
(void)({ const Value t38377 = TX(1669); set(c2_19900->v, NM(177), t38377, SITE(24543)); t38377; });
}
}
if ((crisp_21576 > 0.02)) {
{
Value dry7_21607 = ({ const Value t38378 = get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24544))), NM(509), SITE(24545)); truthy(t38378) ? t38378 : get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24546))), NM(1309), SITE(24547)); });
for (Walk t38379(listed({listed({Value(0.0), ({ const Value t38381[] = {ground5_19993->v, G.BLACK7_1975, Value(0.16)}; call(G.mixc2_1897, undefined, t38381, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t38382[] = {ground5_19993->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_19957->v, NM(293), SITE(24548)))))}; call(G.mixc2_1897, undefined, t38382, uint32_t(3)); }), Value(1.0)})})); t38379.next();) { const Value t38380 = listOf(t38379.now()); Value k2_21608 = element(t38380, 0.0); Value tint4_21609 = element(t38380, 1.0); Value al_21610 = element(t38380, 2.0);
{
(void)({ const Value t38383 = c2_19900->v; invoke(t38383, NM(180), SITE(24549), nullptr, uint32_t(0)); });
{ double i_21611 = std::floor((a2_21571 / 0.7));
for (; (i_21611 < (b_21572 / 0.7)); (i_21611 = (i_21611 + 1.0))) {
{
Value R5_21612 = ({ const Value t38385[] = {get(world_19902, NM(137), SITE(24550)), Value(1003.0), Value(i_21611)}; call(G.hash_260, undefined, t38385, uint32_t(3)); });
if ((less(R5_21612, Value((truthy(dry7_21607) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_21611) & i32(1.0))), k2_21608))) {
continue;
}
double X_21613 = (num(({ double t38387 = i_21611; add(Value(t38387), ({ const Value t38386[] = {get(world_19902, NM(137), SITE(24551)), Value(1004.0), Value(i_21611)}; call(G.hash_260, undefined, t38386, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_21613), add(get(q2_21568, NM(126), SITE(24552)), Value(1.0)), 0) || (X_21613 > (num(get(q2_21568, NM(127), SITE(24553))) - 1.0)))) {
continue;
}
Value x_21614 = f2364(Value(X_21613), z_21569, carX_19931, s2_19923, f3_19921, dz_19913); double y_21615 = (({ double t38390 = f2365(({ const Value t38388 = world_19902; ({ const Value t38389[] = {Value(X_21613)}; invoke(t38388, NM(42), SITE(24554), t38389, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913); (t38390 - (f2259(Value(X_21613), q2_21568, world_19902) * m3_21570)); }) + 1.6); double H_3_21616 = ((0.16 + ({ double t38391 = (0.5 * num(R5_21612)); (t38391 * (truthy(dry7_21607) ? 0.8 : 1.0)); })) * m3_21570); double W9_21617 = (((0.16 + (0.3 * num(({ const Value t38392[] = {get(world_19902, NM(137), SITE(24555)), Value(1005.0), Value(i_21611)}; call(G.hash_260, undefined, t38392, uint32_t(3)); })))) * m3_21570) + (blur3_21575 * 0.3));
(void)({ const Value t38393 = c2_19900->v; ({ const Value t38394[] = {Value((num(x_21614) - W9_21617)), Value(y_21615)}; invoke(t38393, NM(187), SITE(24556), t38394, uint32_t(2)); }); });
(void)({ const Value t38395 = c2_19900->v; ({ const Value t38396[] = {Value((num(x_21614) - (W9_21617 * 0.55))), Value((y_21615 - (H_3_21616 * 0.55)))}; invoke(t38395, NM(186), SITE(24557), t38396, uint32_t(2)); }); });
(void)({ const Value t38397 = c2_19900->v; ({ const Value t38398[] = {Value((num(x_21614) - (W9_21617 * 0.3))), Value((y_21615 - (H_3_21616 * 0.3)))}; invoke(t38397, NM(186), SITE(24558), t38398, uint32_t(2)); }); });
(void)({ const Value t38399 = c2_19900->v; ({ const Value t38400[] = {add(x_21614, Value((W9_21617 * 0.08))), Value((y_21615 - H_3_21616))}; invoke(t38399, NM(186), SITE(24559), t38400, uint32_t(2)); }); });
(void)({ const Value t38401 = c2_19900->v; ({ const Value t38402[] = {add(x_21614, Value((W9_21617 * 0.3))), Value((y_21615 - (H_3_21616 * 0.42)))}; invoke(t38401, NM(186), SITE(24560), t38402, uint32_t(2)); }); });
(void)({ const Value t38403 = c2_19900->v; ({ const Value t38404[] = {add(x_21614, Value((W9_21617 * 0.7))), Value((y_21615 - (H_3_21616 * 0.62)))}; invoke(t38403, NM(186), SITE(24561), t38404, uint32_t(2)); }); });
(void)({ const Value t38405 = c2_19900->v; ({ const Value t38406[] = {add(x_21614, Value(W9_21617)), Value(y_21615)}; invoke(t38405, NM(186), SITE(24562), t38406, uint32_t(2)); }); });
}
} }
(void)({ Value t38409 = c2_19900->v; ({ const Value t38408 = ({ const Value t38407[] = {tint4_21609, al_21610}; call(G.css2_1896, undefined, t38407, uint32_t(2)); }); set(t38409, NM(27), t38408, SITE(24563)); t38408; }); });
(void)({ const Value t38410 = c2_19900->v; invoke(t38410, NM(182), SITE(24564), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t38411 = c2_19900->v; invoke(t38411, NM(180), SITE(24565), nullptr, uint32_t(0)); });
{ double i_21618 = std::floor((a2_21571 / 1.7));
for (; (i_21618 < (b_21572 / 1.7)); (i_21618 = (i_21618 + 1.0))) {
{
Value R5_21619 = ({ const Value t38413[] = {get(world_19902, NM(137), SITE(24566)), Value(1001.0), Value(i_21618)}; call(G.hash_260, undefined, t38413, uint32_t(3)); });
if (less(R5_21619, Value(0.4), 1)) {
continue;
}
double X_21620 = (({ double t38414 = i_21618; (t38414 + (num(R5_21619) / 0.4)); }) * 1.7); Value x_21621 = f2364(Value(X_21620), Value((num(z_21569) - 0.8)), carX_19931, s2_19923, f3_19921, dz_19913); double y_21622 = ({ Value t38417 = ({ const Value t38415 = world_19902; ({ const Value t38416[] = {Value(X_21620)}; invoke(t38415, NM(42), SITE(24567), t38416, uint32_t(1)); }); }); f2365(t38417, Value((num(z_21569) - 0.8)), yh_19933, H0_19930, f3_19921, dz_19913); }); double u_21623 = ((0.2 + (0.9 * num(R5_21619))) * m3_21570);
(void)({ const Value t38418 = c2_19900->v; ({ const Value t38419[] = {Value((num(x_21621) - u_21623)), Value(y_21622)}; invoke(t38418, NM(187), SITE(24568), t38419, uint32_t(2)); }); });
(void)({ const Value t38420 = c2_19900->v; ({ const Value t38421[] = {Value((num(x_21621) - (u_21623 * 0.6))), Value((y_21622 - (u_21623 * 0.8)))}; invoke(t38420, NM(186), SITE(24569), t38421, uint32_t(2)); }); });
(void)({ const Value t38422 = c2_19900->v; ({ const Value t38423[] = {add(x_21621, Value((u_21623 * 0.4))), Value((y_21622 - (u_21623 * 0.9)))}; invoke(t38422, NM(186), SITE(24570), t38423, uint32_t(2)); }); });
(void)({ const Value t38424 = c2_19900->v; ({ const Value t38425[] = {add(add(x_21621, Value(u_21623)), Value((blur3_21575 * 0.2))), Value(y_21622)}; invoke(t38424, NM(186), SITE(24571), t38425, uint32_t(2)); }); });
}
} }
(void)({ Value t38429 = c2_19900->v; ({ const Value t38428 = ({ const Value t38426[] = {({ const Value t38427[] = {col_21578, G.BLACK7_1975, Value(0.24)}; call(G.mixc2_1897, undefined, t38427, uint32_t(3)); })}; call(G.css2_1896, undefined, t38426, uint32_t(1)); }); set(t38429, NM(27), t38428, SITE(24572)); t38428; }); });
(void)({ const Value t38430 = c2_19900->v; invoke(t38430, NM(182), SITE(24573), nullptr, uint32_t(0)); });
(void)({ const Value t38431 = c2_19900->v; invoke(t38431, NM(35), SITE(24574), nullptr, uint32_t(0)); });
(void)({ const Value t38432 = c2_19900->v; ({ const Value t38433[] = {Value(((-0.05) * m3_21570)), Value(((-0.07) * m3_21570))}; invoke(t38432, NM(201), SITE(24575), t38433, uint32_t(2)); }); });
(void)({ const Value t38434 = c2_19900->v; invoke(t38434, NM(317), SITE(24576), nullptr, uint32_t(0)); });
(void)({ Value t38438 = c2_19900->v; ({ const Value t38437 = ({ const Value t38435[] = {({ const Value t38436[] = {col_21578, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_19957->v, NM(293), SITE(24577)))))}; call(G.mixc2_1897, undefined, t38436, uint32_t(3)); })}; call(G.css2_1896, undefined, t38435, uint32_t(1)); }); set(t38438, NM(27), t38437, SITE(24578)); t38437; }); });
(void)({ const Value t38439 = c2_19900->v; invoke(t38439, NM(182), SITE(24579), nullptr, uint32_t(0)); });
(void)({ const Value t38440 = c2_19900->v; invoke(t38440, NM(40), SITE(24580), nullptr, uint32_t(0)); });
return undefined;
}
// sign4 61846
Value f2311(Value i_21896, Value hot4_21897, Value world_19902, Box* f3_19921, Box* dz_19913, Box* PX_19936, Value box10_19901, Box* right_19935, Box* L3_19957, Box* c2_19900, Box* near13_20044, Box* board10_20142, Value st4_19903, Box* PY_19937, Box* line9_19996, Box* pale2_19995, Box* smear_20001, Box* RG_19914, Box* land2_19918, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
bool US3_21898 = equal(get(get(world_19902, NM(79), SITE(24954)), NM(1350), SITE(24955)), TX(641));
Value z_21899 = f2410(get(i_21896, NM(78), SITE(24956)), world_19902, land2_19918); double K_21900 = (num(f3_19921->v) / num(add(z_21899, dz_19913->v))); Value txt_21903 = Value(function(w2314, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2));
if (equal(get(i_21896, NM(57), SITE(24957)), TX(41))) {
for (Walk t39135(({ const Value t39136[] = {get(world_19902, NM(79), SITE(24958))}; call(G.boardsOf_817, undefined, t39136, uint32_t(1)); })); t39135.next();) { Value d_21915 = t39135.now();
{
Box* X_21916 = box(Value((({ Value t39137 = get(i_21896, NM(78), SITE(24959)); (num(t39137) - num(get(G.STOP_813, NM(131), SITE(24960)))); }) - num(d_21915))));
if (truthy(({ const Value t39138 = near13_20044->v; ({ const Value t39139[] = {Value(function(w2315, "", 1, {Value(reinterpret_cast<uint64_t>(X_21916), 0)}, 2))}; invoke(t39138, NM(56), SITE(24961), t39139, uint32_t(1)); }); }))) {
(void)(X_21916->v = Value((num(X_21916->v) - 26.0)));
}
if (!f2312(X_21916->v, MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
continue;
}
Value a2_21917 = f2313(X_21916->v, L3_19957, hot4_21897); bool last4_21918 = (equal(d_21915, Value(300.0)) && !truthy(({ const Value t39140[] = {get(world_19902, NM(79), SITE(24962))}; call(G.countsDown_816, undefined, t39140, uint32_t(1)); }))); double W9_21919 = (less(d_21915, Value(300.0), 1) ? 44.0 : (last4_21918 ? (US3_21898 ? 58.0 : 34.0) : 13.0)); const Value t39146 = listOf(({ Value t39144 = X_21916->v; Value t39145 = ({ const Value t39141[] = {({ const Value t39142[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_21917}; call(G.mixc2_1897, undefined, t39142, uint32_t(3)); })}; call(G.css2_1896, undefined, t39141, uint32_t(1)); }); f2309(t39144, z_21899, Value(1.5), Value(W9_21919), Value(((last4_21918 && US3_21898) ? 26.0 : 17.0)), t39145, ({ const Value t39143[] = {G.WHITE9_1972, Value((0.8 * num(a2_21917)))}; call(G.css2_1896, undefined, t39143, uint32_t(2)); }), undefined, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21920 = element(t39146, 0.0); Value y_21921 = element(t39146, 1.0);
if (less(d_21915, Value(300.0), 1)) {
{
(void)f2318((num(x_21920) - 15.0), y_21921, a2_21917, c2_19900);
(void)({ Value t39148 = (equal(get(st4_19903, NM(1009), SITE(24963)), TX(982)) ? add((equal(d_21915, Value(2000.0)) ? TX(1913) : TX(1914)), TX(1915)) : add(Value((num(d_21915) / 1000.0)), TX(1916))); Value t39149 = add(x_21920, Value(7.0)); Value t39150 = add(y_21921, Value(4.0)); f2314(t39148, t39149, t39150, ({ const Value t39147[] = {G.WHITE9_1972, a2_21917}; call(G.css2_1896, undefined, t39147, uint32_t(2)); }), Value(10.5), undefined, c2_19900); });
}
} else {
if (last4_21918) {
{
double h5_21923 = (US3_21898 ? (-5.0) : 0.0); Value q2_21924 = add(x_21920, Value((US3_21898 ? 10.0 : 7.0)));
(void)({ double t39151 = (US3_21898 ? (num(x_21920) - 9.0) : (num(x_21920) - 8.0)); f2318(t39151, add(y_21921, Value(h5_21923)), a2_21917, c2_19900); });
(void)({ Value t39154 = c2_19900->v; ({ const Value t39153 = ({ const Value t39152[] = {G.WHITE9_1972, a2_21917}; call(G.css2_1896, undefined, t39152, uint32_t(2)); }); set(t39154, NM(179), t39153, SITE(24964)); t39153; }); });
(void)({ const double t39155 = 1.8; set(c2_19900->v, NM(183), Value(t39155), SITE(24965)); t39155; });
(void)({ const Value t39156 = c2_19900->v; invoke(t39156, NM(180), SITE(24966), nullptr, uint32_t(0)); });
(void)({ const Value t39157 = c2_19900->v; ({ const Value t39158[] = {Value((num(q2_21924) - 4.0)), add(add(y_21921, Value(h5_21923)), Value(4.0))}; invoke(t39157, NM(187), SITE(24967), t39158, uint32_t(2)); }); });
(void)({ const Value t39159 = c2_19900->v; ({ const Value t39160[] = {add(q2_21924, Value(4.0)), Value((num(add(y_21921, Value(h5_21923))) - 4.0))}; invoke(t39159, NM(186), SITE(24968), t39160, uint32_t(2)); }); });
(void)({ const Value t39161 = c2_19900->v; ({ const Value t39162[] = {Value((num(q2_21924) - 1.5)), Value((num(add(y_21921, Value(h5_21923))) - 4.0))}; invoke(t39161, NM(187), SITE(24969), t39162, uint32_t(2)); }); });
(void)({ const Value t39163 = c2_19900->v; ({ const Value t39164[] = {add(q2_21924, Value(4.0)), Value((num(add(y_21921, Value(h5_21923))) - 4.0))}; invoke(t39163, NM(186), SITE(24970), t39164, uint32_t(2)); }); });
(void)({ const Value t39165 = c2_19900->v; ({ const Value t39166[] = {add(q2_21924, Value(4.0)), add(add(y_21921, Value(h5_21923)), Value(1.5))}; invoke(t39165, NM(186), SITE(24971), t39166, uint32_t(2)); }); });
(void)({ const Value t39167 = c2_19900->v; invoke(t39167, NM(184), SITE(24972), nullptr, uint32_t(0)); });
if (US3_21898) {
(void)({ Value t39169 = add(y_21921, Value(9.5)); f2314(TX(1917), x_21920, t39169, ({ const Value t39168[] = {G.WHITE9_1972, a2_21917}; call(G.css2_1896, undefined, t39168, uint32_t(2)); }), Value(9.5), undefined, c2_19900); });
}
}
} else {
{
(void)({ Value t39172 = c2_19900->v; ({ const Value t39171 = ({ const Value t39170[] = {G.WHITE9_1972, a2_21917}; call(G.css2_1896, undefined, t39170, uint32_t(2)); }); set(t39172, NM(179), t39171, SITE(24973)); t39171; }); });
(void)({ const double t39173 = 1.5; set(c2_19900->v, NM(183), Value(t39173), SITE(24974)); t39173; });
(void)({ const Value t39174 = c2_19900->v; invoke(t39174, NM(180), SITE(24975), nullptr, uint32_t(0)); });
{ double e_21925 = 0.0;
for (; ({ double t39176 = e_21925; (t39176 < (num(d_21915) / 100.0)); }); (e_21925 = (e_21925 + 1.0))) {
{
(void)({ const Value t39177 = c2_19900->v; ({ const Value t39178[] = {Value((num(x_21920) - 3.5)), Value(({ Value t39179 = add(y_21921, Value(5.0)); (num(t39179) - (e_21925 * 4.4)); }))}; invoke(t39177, NM(187), SITE(24976), t39178, uint32_t(2)); }); });
(void)({ const Value t39180 = c2_19900->v; ({ const Value t39181[] = {add(x_21920, Value(3.5)), Value(({ Value t39182 = add(y_21921, Value(2.0)); (num(t39182) - (e_21925 * 4.4)); }))}; invoke(t39180, NM(186), SITE(24977), t39181, uint32_t(2)); }); });
}
} }
(void)({ const Value t39183 = c2_19900->v; invoke(t39183, NM(184), SITE(24978), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t39184 = 1.0; set(c2_19900->v, NM(30), Value(t39184), SITE(24979)); t39184; });
}
}
}
if ((equal(get(i_21896, NM(57), SITE(24980)), TX(228)) && US3_21898)) {
{
if (!f2312(get(i_21896, NM(78), SITE(24981)), MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
return undefined;
}
Value a2_21926 = f2313(get(i_21896, NM(78), SITE(24982)), L3_19957, hot4_21897); Value n3_21927 = (equal(get(st4_19903, NM(1009), SITE(24985)), TX(982)) ? Value((Jround(((num(get(i_21896, NM(188), SITE(24983))) / 1.609) / 5.0)) * 5.0)) : get(i_21896, NM(188), SITE(24984))); const Value t39188 = listOf(({ Value t39187 = get(i_21896, NM(78), SITE(24986)); f2309(t39187, z_21899, Value(1.9), Value(19.0), Value(24.0), ({ const Value t39185[] = {({ const Value t39186[] = {get(L3_19957->v, NM(79), SITE(24987)), G.WHITE9_1972, Value((0.82 * num(a2_21926)))}; call(G.mixc2_1897, undefined, t39186, uint32_t(3)); })}; call(G.css2_1896, undefined, t39185, uint32_t(1)); }), TX(1918), undefined, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21928 = element(t39188, 0.0); Value y_21929 = element(t39188, 1.0);
(void)f2314(TX(1919), x_21928, Value((num(y_21929) - 5.4)), TX(1918), Value(5.0), Value(700.0), c2_19900);
(void)f2314(TX(1920), x_21928, Value((num(y_21929) - 0.6)), TX(1918), Value(5.0), Value(700.0), c2_19900);
(void)({ Value t39189 = add(y_21929, Value(9.4)); f2314(n3_21927, x_21928, t39189, TX(1918), Value((less(n3_21927, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_19900); });
(void)({ const double t39190 = 1.0; set(c2_19900->v, NM(30), Value(t39190), SITE(24988)); t39190; });
return undefined;
}
}
if ((equal(get(i_21896, NM(57), SITE(24989)), TX(228)) && f2312(get(i_21896, NM(78), SITE(24990)), MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913))) {
{
Value a2_21930 = f2313(get(i_21896, NM(78), SITE(24991)), L3_19957, hot4_21897); Value x_21931 = f2364(get(i_21896, NM(78), SITE(24992)), z_21899, carX_19931, s2_19923, f3_19921, dz_19913); double y_21932 = f2365(({ const Value t39191 = world_19902; ({ const Value t39192[] = {get(i_21896, NM(78), SITE(24993))}; invoke(t39191, NM(42), SITE(24994), t39192, uint32_t(1)); }); }), z_21899, yh_19933, H0_19930, f3_19921, dz_19913); double yy_21933 = (y_21932 - (2.5 * K_21900)); double R5_21934 = 8.6;
(void)({ Value t39196 = c2_19900->v; ({ const Value t39195 = ({ const Value t39193[] = {({ const Value t39194[] = {line9_19996->v, pale2_19995->v, Value(0.45)}; call(G.mixc2_1897, undefined, t39194, uint32_t(3)); }), Value(0.9)}; call(G.css2_1896, undefined, t39193, uint32_t(2)); }); set(t39196, NM(179), t39195, SITE(24995)); t39195; }); });
(void)({ const double t39197 = Jmax(1.4, (0.07 * K_21900)); set(c2_19900->v, NM(183), Value(t39197), SITE(24996)); t39197; });
(void)({ const Value t39198 = c2_19900->v; invoke(t39198, NM(180), SITE(24997), nullptr, uint32_t(0)); });
(void)({ const Value t39199 = c2_19900->v; ({ const Value t39200[] = {x_21931, Value(y_21932)}; invoke(t39199, NM(187), SITE(24998), t39200, uint32_t(2)); }); });
(void)({ const Value t39201 = c2_19900->v; ({ const Value t39202[] = {x_21931, Value((yy_21933 + R5_21934))}; invoke(t39201, NM(186), SITE(24999), t39202, uint32_t(2)); }); });
(void)({ const Value t39203 = c2_19900->v; invoke(t39203, NM(184), SITE(25000), nullptr, uint32_t(0)); });
(void)({ Value t39206 = c2_19900->v; ({ const double t39205 = (1.0 - (0.5 * num(({ const Value t39204[] = {Value(((num(smear_20001->v) * K_21900) / 30.0))}; call(G.clamp4_256, undefined, t39204, uint32_t(1)); })))); set(t39206, NM(30), Value(t39205), SITE(25001)); t39205; }); });
(void)({ const Value t39207 = c2_19900->v; invoke(t39207, NM(180), SITE(25002), nullptr, uint32_t(0)); });
(void)({ const Value t39208 = c2_19900->v; ({ const Value t39209[] = {x_21931, Value(yy_21933), Value(R5_21934), Value(0.0), Value(G.TAU34_1959)}; invoke(t39208, NM(196), SITE(25003), t39209, uint32_t(5)); }); });
(void)({ Value t39213 = c2_19900->v; ({ const Value t39212 = ({ const Value t39210[] = {({ const Value t39211[] = {get(L3_19957->v, NM(79), SITE(25004)), G.WHITE9_1972, Value((0.82 * num(a2_21930)))}; call(G.mixc2_1897, undefined, t39211, uint32_t(3)); })}; call(G.css2_1896, undefined, t39210, uint32_t(1)); }); set(t39213, NM(27), t39212, SITE(25005)); t39212; }); });
(void)({ const Value t39214 = c2_19900->v; invoke(t39214, NM(182), SITE(25006), nullptr, uint32_t(0)); });
if (truthy(get(i_21896, NM(188), SITE(25007)))) {
{
(void)({ Value t39218 = c2_19900->v; ({ const Value t39217 = ({ const Value t39215[] = {({ const Value t39216[] = {get(L3_19957->v, NM(79), SITE(25008)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_21930}; call(G.mixc2_1897, undefined, t39216, uint32_t(3)); })}; call(G.css2_1896, undefined, t39215, uint32_t(1)); }); set(t39218, NM(179), t39217, SITE(25009)); t39217; }); });
(void)({ const double t39219 = 2.2; set(c2_19900->v, NM(183), Value(t39219), SITE(25010)); t39219; });
(void)({ const Value t39220 = c2_19900->v; invoke(t39220, NM(180), SITE(25011), nullptr, uint32_t(0)); });
(void)({ const Value t39221 = c2_19900->v; ({ const Value t39222[] = {x_21931, Value(yy_21933), Value((R5_21934 - 1.2)), Value(0.0), Value(G.TAU34_1959)}; invoke(t39221, NM(196), SITE(25012), t39222, uint32_t(5)); }); });
(void)({ const Value t39223 = c2_19900->v; invoke(t39223, NM(184), SITE(25013), nullptr, uint32_t(0)); });
(void)({ Value t39226 = (equal(get(st4_19903, NM(1009), SITE(25016)), TX(982)) ? Value((Jround(((num(get(i_21896, NM(188), SITE(25014))) / 1.609) / 5.0)) * 5.0)) : get(i_21896, NM(188), SITE(25015))); Value t39227 = ({ const Value t39224[] = {({ const Value t39225[] = {world_19902, get(i_21896, NM(78), SITE(25017))}; call(G.figureAt_1107, undefined, t39225, uint32_t(2)); })}; call(G.css2_1896, undefined, t39224, uint32_t(1)); }); f2314(t39226, x_21931, Value((yy_21933 + 3.8)), t39227, Value((less(get(i_21896, NM(188), SITE(25018)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_19900); });
}
} else {
{
(void)({ const Value t39228 = TX(666); set(c2_19900->v, NM(179), t39228, SITE(25019)); t39228; });
(void)({ const double t39229 = 1.0; set(c2_19900->v, NM(183), Value(t39229), SITE(25020)); t39229; });
(void)({ const Value t39230 = c2_19900->v; invoke(t39230, NM(180), SITE(25021), nullptr, uint32_t(0)); });
for (Walk t39231(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t39231.next();) { Value q2_21935 = t39231.now();
{
(void)({ const Value t39232 = c2_19900->v; ({ const Value t39233[] = {add(Value((num(x_21931) - 5.0)), q2_21935), Value(((yy_21933 + 5.0) + (num(q2_21935) * 0.5)))}; invoke(t39232, NM(187), SITE(25022), t39233, uint32_t(2)); }); });
(void)({ const Value t39234 = c2_19900->v; ({ const Value t39235[] = {add(add(x_21931, Value(5.0)), q2_21935), Value(((yy_21933 - 5.0) + (num(q2_21935) * 0.5)))}; invoke(t39234, NM(186), SITE(25023), t39235, uint32_t(2)); }); });
}
}
(void)({ const Value t39236 = c2_19900->v; invoke(t39236, NM(184), SITE(25024), nullptr, uint32_t(0)); });
}
}
(void)({ const double t39237 = 1.0; set(c2_19900->v, NM(30), Value(t39237), SITE(25025)); t39237; });
}
}
if (equal(get(i_21896, NM(57), SITE(25026)), TX(646))) {
{
if (f2312(get(i_21896, NM(78), SITE(25027)), MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
(void)({ Value t39240 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39241 = f2364(get(i_21896, NM(78), SITE(25028)), z_21899, carX_19931, s2_19923, f3_19921, dz_19913); double t39242 = f2365(({ const Value t39238 = world_19902; ({ const Value t39239[] = {get(i_21896, NM(78), SITE(25029))}; invoke(t39238, NM(42), SITE(25030), t39239, uint32_t(1)); }); }), z_21899, yh_19933, H0_19930, f3_19921, dz_19913); Value t39243 = get(i_21896, NM(146), SITE(25031)); f1785(t39240, t39241, t39242, K_21900, t39243, f2313(get(i_21896, NM(78), SITE(25032)), L3_19957, hot4_21897), txt_21903); });
}
return undefined;
}
}

if (equal(get(i_21896, NM(57), SITE(25033)), TX(207))) {
(void)({ Value t39248 = get(i_21896, NM(78), SITE(25034)); Value t39249 = get(i_21896, NM(65), SITE(25035)); f2316(t39248, t39249, (equal(get(st4_19903, NM(1009), SITE(25040)), TX(982)) ? add(({ const Value t39244 = Value(Jround((num(get(i_21896, NM(42), SITE(25036))) * 3.281))); ({ const Value t39245[] = {TX(1921)}; invoke(t39244, NM(1493), SITE(25037), t39245, uint32_t(1)); }); }), TX(1922)) : add(({ const Value t39246 = get(i_21896, NM(42), SITE(25038)); ({ const Value t39247[] = {TX(1921)}; invoke(t39246, NM(1493), SITE(25039), t39247, uint32_t(1)); }); }), TX(1843))), undefined, undefined, US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25041)), TX(61))) {
(void)({ Value t39250 = get(i_21896, NM(78), SITE(25042)); f2316(t39250, get(i_21896, NM(65), SITE(25043)), null, Value(true), undefined, US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25044)), TX(205))) {
(void)({ Value t39255 = get(i_21896, NM(78), SITE(25045)); Value t39256 = Value(toStr(get(i_21896, NM(146), SITE(25046)))); f2316(t39255, t39256, (equal(get(st4_19903, NM(1009), SITE(25051)), TX(982)) ? add(({ const Value t39251 = Value(Jround((num(get(i_21896, NM(42), SITE(25047))) * 3.281))); ({ const Value t39252[] = {TX(1921)}; invoke(t39251, NM(1493), SITE(25048), t39252, uint32_t(1)); }); }), TX(1922)) : add(({ const Value t39253 = get(i_21896, NM(42), SITE(25049)); ({ const Value t39254[] = {TX(1921)}; invoke(t39253, NM(1493), SITE(25050), t39254, uint32_t(1)); }); }), TX(1843))), Value(false), Value(true), US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25052)), TX(65))) {
(void)({ double t39257 = (num(get(i_21896, NM(78), SITE(25053))) - 45.0); f2316(Value(t39257), get(i_21896, NM(65), SITE(25054)), undefined, undefined, undefined, US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25055)), TX(48))) {
(void)({ double t39262 = (num(get(i_21896, NM(78), SITE(25056))) - 130.0); Value t39263 = get(i_21896, NM(65), SITE(25057)); f2316(Value(t39262), t39263, (equal(get(st4_19903, NM(1009), SITE(25064)), TX(982)) ? add(({ const Value t39258 = Value((num(get(i_21896, NM(59), SITE(25058))) / 1609.0)); ({ const Value t39259[] = {Value(1.0)}; invoke(t39258, NM(195), SITE(25059), t39259, uint32_t(1)); }); }), TX(1915)) : (less(get(i_21896, NM(59), SITE(25063)), Value(950.0), 1) ? add(({ const Value t39260 = Value((num(get(i_21896, NM(59), SITE(25060))) / 1000.0)); ({ const Value t39261[] = {Value(1.0)}; invoke(t39260, NM(195), SITE(25061), t39261, uint32_t(1)); }); }), TX(1916)) : add(Value((Jround((num(get(i_21896, NM(59), SITE(25062))) / 10.0)) * 10.0)), TX(1843)))), undefined, undefined, US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25065)), TX(42))) {
for (Walk t39264(listed({Value(1000.0), Value(300.0)})); t39264.next();) { Value e_21950 = t39264.now();
{
double X_21951 = (({ Value t39265 = get(i_21896, NM(78), SITE(25066)); (num(t39265) - num(get(G.STOP_813, NM(131), SITE(25067)))); }) - num(e_21950));
if (!f2312(Value(X_21951), 90.0, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
continue;
}
Value q2_21952 = f2313(Value(X_21951), L3_19957, hot4_21897); Value t_21953 = (equal(e_21950, Value(1000.0)) ? (equal(get(st4_19903, NM(1009), SITE(25068)), TX(982)) ? TX(1923) : TX(1924)) : (equal(get(st4_19903, NM(1009), SITE(25069)), TX(982)) ? TX(1925) : TX(1926))); const Value t39270 = listOf(({ Value t39269 = ({ const Value t39266[] = {({ const Value t39267[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_21952}; call(G.mixc2_1897, undefined, t39267, uint32_t(3)); })}; call(G.css2_1896, undefined, t39266, uint32_t(1)); }); f2309(Value(X_21951), z_21899, Value(1.6), Value((US3_21898 ? 66.0 : 56.0)), Value((US3_21898 ? 26.0 : 17.0)), t39269, ({ const Value t39268[] = {G.WHITE9_1972, Value((0.7 * num(q2_21952)))}; call(G.css2_1896, undefined, t39268, uint32_t(2)); }), undefined, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21954 = element(t39270, 0.0); Value y_21955 = element(t39270, 1.0);
if (US3_21898) {
{
(void)({ double t39272 = (num(y_21955) - 1.0); f2314(TX(1927), x_21954, Value(t39272), ({ const Value t39271[] = {G.WHITE9_1972, q2_21952}; call(G.css2_1896, undefined, t39271, uint32_t(2)); }), Value(10.5), undefined, c2_19900); });
(void)({ Value t39274 = add(y_21955, Value(9.5)); f2314(t_21953, x_21954, t39274, ({ const Value t39273[] = {G.WHITE9_1972, q2_21952}; call(G.css2_1896, undefined, t39273, uint32_t(2)); }), Value(9.5), undefined, c2_19900); });
}
} else {
{
(void)({ double t39276 = (num(x_21954) - 20.0); Value t39277 = add(y_21955, Value(4.8)); f2314(TX(379), Value(t39276), t39277, ({ const Value t39275[] = {G.WHITE9_1972, q2_21952}; call(G.css2_1896, undefined, t39275, uint32_t(2)); }), Value(13.0), Value(700.0), c2_19900); });
(void)f2317((num(x_21954) - 6.0), y_21955, q2_21952, c2_19900);
(void)({ Value t39279 = add(x_21954, Value(14.0)); Value t39280 = add(y_21955, Value(4.0)); f2314(t_21953, t39279, t39280, ({ const Value t39278[] = {G.WHITE9_1972, q2_21952}; call(G.css2_1896, undefined, t39278, uint32_t(2)); }), Value(10.0), undefined, c2_19900); });
}
}
(void)({ const double t39281 = 1.0; set(c2_19900->v, NM(30), Value(t39281), SITE(25070)); t39281; });
}
}
}
if ((((equal(get(i_21896, NM(57), SITE(25071)), TX(42)) || equal(get(i_21896, NM(57), SITE(25072)), TX(208))) && f2312(Value((num(get(i_21896, NM(78), SITE(25073))) - 20.0)), MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) && !truthy(get(element(RG_19914->v, get(({ const Value t39282 = world_19902; ({ const Value t39283[] = {get(i_21896, NM(78), SITE(25074))}; invoke(t39282, NM(118), SITE(25075), t39283, uint32_t(1)); }); }), NM(120), SITE(25076))), NM(159), SITE(25077))))) {
{
bool wide4_21956 = (US3_21898 && equal(get(i_21896, NM(57), SITE(25078)), TX(42))); const Value t39290 = listOf(({ double t39287 = (num(get(i_21896, NM(78), SITE(25079))) - 20.0); double t39288 = (equal(get(i_21896, NM(57), SITE(25080)), TX(42)) ? 2.9 : 1.5); Value t39289 = ({ const Value t39284[] = {({ const Value t39285[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2313(get(i_21896, NM(78), SITE(25081)), L3_19957, hot4_21897)}; call(G.mixc2_1897, undefined, t39285, uint32_t(3)); })}; call(G.css2_1896, undefined, t39284, uint32_t(1)); }); f2309(Value(t39287), z_21899, Value(t39288), Value((wide4_21956 ? 54.0 : 15.0)), Value(15.0), t39289, ({ const Value t39286[] = {G.WHITE9_1972, Value(0.7)}; call(G.css2_1896, undefined, t39286, uint32_t(2)); }), undefined, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21957 = element(t39290, 0.0); Value y_21958 = element(t39290, 1.0);
if (equal(get(i_21896, NM(57), SITE(25082)), TX(42))) {
(void)({ Value t39292 = add(y_21958, Value((wide4_21956 ? 3.8 : 4.6))); f2314((wide4_21956 ? TX(1927) : TX(379)), x_21957, t39292, ({ const Value t39291[] = {G.WHITE9_1972, Value(0.95)}; call(G.css2_1896, undefined, t39291, uint32_t(2)); }), Value((wide4_21956 ? 10.5 : 13.0)), undefined, c2_19900); });
} else {
{
(void)({ Value t39295 = c2_19900->v; ({ const Value t39294 = ({ const Value t39293[] = {G.WHITE9_1972, Value(0.95)}; call(G.css2_1896, undefined, t39293, uint32_t(2)); }); set(t39295, NM(179), t39294, SITE(25083)); t39294; }); });
(void)({ const double t39296 = 1.1; set(c2_19900->v, NM(183), Value(t39296), SITE(25084)); t39296; });
(void)({ const Value t39297 = c2_19900->v; invoke(t39297, NM(180), SITE(25085), nullptr, uint32_t(0)); });
(void)({ const Value t39298 = c2_19900->v; ({ const Value t39299[] = {Value((num(x_21957) - 5.0)), add(y_21958, Value(3.5))}; invoke(t39298, NM(187), SITE(25086), t39299, uint32_t(2)); }); });
(void)({ const Value t39300 = c2_19900->v; ({ const Value t39301[] = {Value((num(x_21957) - 1.5)), Value((num(y_21958) - 2.5))}; invoke(t39300, NM(186), SITE(25087), t39301, uint32_t(2)); }); });
(void)({ const Value t39302 = c2_19900->v; ({ const Value t39303[] = {add(x_21957, Value(1.0)), add(y_21958, Value(1.0))}; invoke(t39302, NM(186), SITE(25088), t39303, uint32_t(2)); }); });
(void)({ const Value t39304 = c2_19900->v; ({ const Value t39305[] = {add(x_21957, Value(2.8)), Value((num(y_21958) - 1.0))}; invoke(t39304, NM(186), SITE(25089), t39305, uint32_t(2)); }); });
(void)({ const Value t39306 = c2_19900->v; ({ const Value t39307[] = {add(x_21957, Value(5.4)), add(y_21958, Value(3.5))}; invoke(t39306, NM(186), SITE(25090), t39307, uint32_t(2)); }); });
(void)({ const Value t39308 = c2_19900->v; invoke(t39308, NM(184), SITE(25091), nullptr, uint32_t(0)); });
}
}
(void)({ const double t39309 = 1.0; set(c2_19900->v, NM(30), Value(t39309), SITE(25092)); t39309; });
}
}
return undefined;
}
Value w2311(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_20142 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19903 = c.fn->held_()[10]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2311(c[0], c[1], world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, L3_19957, c2_19900, near13_20044, board10_20142, st4_19903, PY_19937, line9_19996, pale2_19995, smear_20001, RG_19914, land2_19918, carX_19931, s2_19923, yh_19933, H0_19930, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007)); }
// function 62101
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22030 = num(c.fn->held_()[0]); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22026 = c.fn->held_()[2]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22025 = c.fn->held_()[4]; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19903 = c.fn->held_()[7]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_22049 = c[0]; 
return ({ const Value t39652[] = {f2329(h5_22049, kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t39652, uint32_t(1)); });
}
// function 58316
Value w2370(const Call& c) { Globals& G = *now_; (void)c;     Value d_22340 = c[0]; 
return Value((num(d_22340) - ({ double t40295 = G.TAU34_1959; (t40295 * Jround((num(d_22340) / G.TAU34_1959))); })));
}
// function 58318
Value w2372(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22343 = c[0]; Value i_22344 = c[1]; 
return Value(Jmax(num(q2_22343), ({ Value t40307 = ({ const Value t40305[] = {Value((num(own9_19908->v) - num(get(i_22344, NM(78), SITE(25674))))), Value((-3.0)), Value(12.0)}; call(G.ease_259, undefined, t40305, uint32_t(3)); }); (num(t40307) * (1.0 - num(({ const Value t40306[] = {Value((num(own9_19908->v) - num(get(i_22344, NM(76), SITE(25675))))), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t40306, uint32_t(3)); })))); })));
}
// function 58355
Value w2394(const Call& c) { (void)c;   const Value hold4_22372 = c.fn->held_()[0]; const Value q2_22384 = c.fn->held_()[1];  Value a2_22385 = restArgs(c, 0); 
(void)({ const Value t40350 = hold4_22372; ({ const Value t40351[] = {Value(function(w2395, "", 1, {q2_22384, a2_22385}, 2))}; invoke(t40350, NM(2), SITE(25704), t40351, uint32_t(1)); }); });
return undefined;
}
// sun 64340
Value f2522(Value q2_23070, Value K_23045, Value dim15_23057, Value css12_23051, Value mixc17_23052, Value o_23049, Value L3_23053) { 
return (less(get(K_23045, NM(358), SITE(26495)), Value(0.3), 1) ? f2521(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23051, mixc17_23052, K_23045, o_23049, L3_23053) : ({ const Value t41434[] = {({ const Value t41435[] = {({ const Value t41436 = K_23045; ({ const Value t41437[] = {get(o_23049, NM(139), SITE(26490)), ({ const Value t41438 = L3_23053; ({ const Value t41439[] = {q2_23070}; invoke(t41438, NM(405), SITE(26491), t41439, uint32_t(1)); }); })}; invoke(t41436, NM(313), SITE(26492), t41437, uint32_t(2)); }); }), get(L3_23053, NM(79), SITE(26493)), Value((0.2 + (0.5 * (1.0 - num(get(L3_23053, NM(293), SITE(26494)))))))}; call(mixc17_23052, undefined, t41435, uint32_t(3)); })}; call(css12_23051, undefined, t41434, uint32_t(1)); }));
}
// r 64463
Value w2529(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23091 = c.fn->held_()[0]; const Value q2_23093 = c.fn->held_()[1];  Value n3_23096 = c[0]; 
return ({ const Value t41478[] = {get(get(K_23091, NM(150), SITE(26529)), NM(137), SITE(26530)), add(Value(1750.0), n3_23096), ({ const Value t41479 = get(q2_23093, NM(266), SITE(26531)); truthy(t41479) ? t41479 : Value(0.0); })}; call(G.hash_260, undefined, t41478, uint32_t(3)); });
}
// h4 64481
Value f2537(double n3_23129, Value sd_23104, Box* g_23115) { Globals& G = *now_; 
return ({ const Value t41574[] = {sd_23104, Value((1740.0 + n3_23129)), g_23115->v}; call(G.hash_260, undefined, t41574, uint32_t(3)); });
}
// strata 67674
Value f2606(Value K_23601, Value z_23602, Value i0_23603, Value N8_23604, Value x02_23605, Value dx_23606, Value SP_23607, Value Y_23608, Value want_23609, Value bands_23610, double al_23611, double wave_23612) { Globals& G = *now_; if (missing(al_23611)) al_23611 = 1.0; if (missing(wave_23612)) wave_23612 = 1.0; 
const Value t42575 = K_23601; needObject(t42575); Value c2_23613 = get(t42575, NM(160), SITE(27192)); Value css12_23614 = get(t42575, NM(263), SITE(27193)); Value sd_23615 = get(get(K_23601, NM(150), SITE(27194)), NM(137), SITE(27195)); Value W9_23616 = get(K_23601, NM(150), SITE(27196)); double m3_23617 = ({ Value t42576 = get(K_23601, NM(202), SITE(27197)); (num(t42576) / num(add(z_23602, get(K_23601, NM(314), SITE(27198))))); });
(void)({ const Value t42577[] = {N8_23604, Value(function(w2607, "", 1, {W9_23616, i0_23603, dx_23606, want_23609}, 2)), Value(function(w2608, "", 2, {c2_23613, x02_23605, SP_23607, Y_23608, K_23601, bands_23610, z_23602, Value(wave_23612), Value(m3_23617), sd_23615, i0_23603, dx_23606, css12_23614, Value(al_23611)}, 2))}; call(G.runs_2247, undefined, t42577, uint32_t(3)); });
return undefined;
}
// leg3 73664
Value f2743(double e_24527, Value q2_24528, double roll4_24522, Value P15_24521, Value tint4_24524) { 
double a2_24529 = (((-roll4_24522) / 0.9) + e_24527); Value f3_24530 = listed({Value((0.05 + (0.17 * std::cos(a2_24529)))), Value((0.36 + (0.17 * std::sin(a2_24529))))}); Value h4_24531 = listed({Value((-0.2)), Value(0.98)}); double d_24532 = ({ double t44528 = ({ Value t44526 = element(f3_24530, 0.0); (num(t44526) - num(element(h4_24531, 0.0))); }); Jhypot(t44528, ({ Value t44527 = element(f3_24530, 1.0); (num(t44527) - num(element(h4_24531, 1.0))); })); }); double u_24533 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_24532 * d_24532) / 4.0)))) / d_24532); Value k_24534 = listed({Value(({ double t44531 = (num(({ Value t44529 = element(h4_24531, 0.0); add(t44529, element(f3_24530, 0.0)); })) / 2.0); (t44531 - (({ Value t44530 = element(f3_24530, 1.0); (num(t44530) - num(element(h4_24531, 1.0))); }) * u_24533)); })), Value(({ double t44534 = (num(({ Value t44532 = element(h4_24531, 1.0); add(t44532, element(f3_24530, 1.0)); })) / 2.0); (t44534 + (({ Value t44533 = element(f3_24530, 0.0); (num(t44533) - num(element(h4_24531, 0.0))); }) * u_24533)); }))});
(void)({ const Value t44535 = P15_24521; ({ const Value t44536[] = {listed({listed({h4_24531, k_24534, f3_24530})}), q2_24528, Value((0.13 * num(get(P15_24521, NM(265), SITE(28413)))))}; invoke(t44535, NM(276), SITE(28414), t44536, uint32_t(3)); }); });
(void)({ const Value t44537 = P15_24521; ({ const Value t44538[] = {listed({listed({listed({Value((num(element(f3_24530, 0.0)) - 0.06)), element(f3_24530, 1.0)}), listed({add(element(f3_24530, 0.0), Value(0.14)), element(f3_24530, 1.0)})})}), ({ const Value t44539[] = {TX(2047)}; call(tint4_24524, undefined, t44539, uint32_t(1)); }), Value((0.08 * num(get(P15_24521, NM(265), SITE(28415)))))}; invoke(t44537, NM(276), SITE(28416), t44538, uint32_t(3)); }); });
return undefined;
}
// function 74548
Value w2771(const Call& c) { (void)c;   const Value T5_24743 = c.fn->held_()[0];  Value o_24750 = c[0]; 
return ({ const Value t44999 = T5_24743; ({ const Value t45000[] = {o_24750}; invoke(t44999, NM(182), SITE(28671), t45000, uint32_t(1)); }); });
}
// mat5 75400
Value f2789(Value q2_24828, Value K_24817, Value z_24824) { 
return ({ const Value t45221 = K_24817; ({ const Value t45222[] = {({ const Value t45223 = K_24817; ({ const Value t45224[] = {({ const Value t45225 = K_24817; ({ const Value t45226[] = {z_24824, ({ const Value t45227 = get(K_24817, NM(192), SITE(28797)); ({ const Value t45228[] = {q2_24828}; invoke(t45227, NM(297), SITE(28798), t45228, uint32_t(1)); }); })}; invoke(t45225, NM(313), SITE(28799), t45226, uint32_t(2)); }); }), get(get(K_24817, NM(192), SITE(28800)), NM(79), SITE(28801)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24817, NM(192), SITE(28802)), NM(293), SITE(28803)))))))}; invoke(t45223, NM(264), SITE(28804), t45224, uint32_t(3)); }); })}; invoke(t45221, NM(263), SITE(28805), t45222, uint32_t(1)); }); });
}
Value w2789(const Call& c) { (void)c; const Value K_24817 = c.fn->held_()[0]; const Value z_24824 = c.fn->held_()[1]; return Value(f2789(c[0], K_24817, z_24824)); }
// tower3 76973
Value f2861(Value K_25377, Value x_25378, Value y_25379, double w_25380, Value h4_25381, Value o_25382) { Globals& G = *now_; 
const Value t46284 = K_25377; needObject(t46284); Value c2_25383 = get(t46284, NM(160), SITE(29470)); Value L3_25384 = get(t46284, NM(192), SITE(29471)); Value css12_25385 = get(t46284, NM(263), SITE(29472)); Value mixc17_25386 = get(t46284, NM(264), SITE(29473)); double air_25388 = ({ double t46288 = (num(({ const Value t46285 = K_25377; ({ const Value t46286[] = {get(o_25382, NM(139), SITE(29474))}; invoke(t46285, NM(319), SITE(29475), t46286, uint32_t(1)); }); })) * 0.82); (t46288 + (0.1 * num(({ const Value t46287[] = {get(o_25382, NM(139), SITE(29476)), Value(1500.0), Value(8000.0)}; call(G.ease_259, undefined, t46287, uint32_t(3)); })))); }); double n3_25390 = (less(h4_25381, Value(26.0), 1) ? 26.0 : 16.0); Value l_25391 = Value(array()); Value sh3_25392 = ({ const Value t46289[] = {Value(2.2), Value(5.0), f2862(1.0, MISSING, o_25382)}; call(G.mix3_257, undefined, t46289, uint32_t(3)); }); double lean5_25393 = ((num(f2862(2.0, MISSING, o_25382)) - 0.5) * 0.3); double step4_25394 = (less(f2862(3.0, MISSING, o_25382), Value(0.5), 0) ? (0.3 + (0.3 * num(f2862(4.0, MISSING, o_25382)))) : 0.0);
{ double i_25403 = 0.0;
for (; (i_25403 <= n3_25390); (i_25403 = (i_25403 + 1.0))) {
{
double a2_25404 = ((-1.0) + ((2.0 * i_25403) / n3_25390));
double v_25405 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_25404), num(sh3_25392)))), 0.62);
if (truthy(({ const double t46291 = step4_25394; !truthy(t46291) ? Value(t46291) : Value(((a2_25404 * (less(f2862(5.0, MISSING, o_25382), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_25405 = (v_25405 * (1.0 - step4_25394)));
}
(void)({ const Value t46292 = l_25391; ({ const Value t46293[] = {listed({add(x_25378, Value((((a2_25404 + ((lean5_25393 * v_25405) * 0.5)) * w_25380) / 2.0))), Value(({ double t46295 = (num(y_25379) - ({ double t46294 = (num(h4_25381) * v_25405); (t46294 * (1.0 + (0.07 * (num(f2862(10.0, i_25403, o_25382)) - 0.5)))); })); (t46295 - (truthy(double(i32(i_25403) & i32(1.0))) ? Jmin(1.8, (num(h4_25381) * 0.03)) : 0.0)); }))})}; invoke(t46292, NM(2), SITE(29477), t46293, uint32_t(1)); }); });
}
} }

(void)f2864(c2_25383, l_25391);
Value leaf4_25396 = f2863(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc17_25386, L3_25384, air_25388);
(void)({ const Value t46297 = ({ const Value t46296[] = {leaf4_25396}; call(css12_25385, undefined, t46296, uint32_t(1)); }); set(c2_25383, NM(27), t46297, SITE(29478)); t46297; });
(void)({ const Value t46298 = c2_25383; invoke(t46298, NM(182), SITE(29479), nullptr, uint32_t(0)); });
if (less(h4_25381, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t46299 = c2_25383; invoke(t46299, NM(35), SITE(29480), nullptr, uint32_t(0)); });
(void)f2864(c2_25383, l_25391);
(void)({ const Value t46300 = c2_25383; invoke(t46300, NM(317), SITE(29481), nullptr, uint32_t(0)); });
(void)({ const Value t46301 = c2_25383; invoke(t46301, NM(180), SITE(29482), nullptr, uint32_t(0)); });
Value m3_25397 = ({ const Value t46302[] = {Value(Jround((w_25380 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_256, undefined, t46302, uint32_t(3)); });
{ double i_25408 = 0.0;
for (; less(Value(i_25408), m3_25397, 0); (i_25408 = (i_25408 + 1.0))) {
{
double a2_25409 = ((-0.86) + ((1.72 * ({ double t46304 = (i_25408 + 0.5); (t46304 + (0.5 * (num(f2862(20.0, i_25408, o_25382)) - 0.5))); })) / num(m3_25397))); double top3_25410 = ((0.8 - ((0.34 * a2_25409) * a2_25409)) - (0.22 * num(f2862(21.0, i_25408, o_25382)))); double bot_25411 = (0.1 + (0.3 * num(f2862(22.0, i_25408, o_25382)))); double b_25412 = (w_25380 * (0.045 + (0.05 * num(f2862(23.0, i_25408, o_25382))))); Value X_25413 = add(x_25378, Value((((a2_25409 + (lean5_25393 * 0.3)) * w_25380) / 2.0)));
if (less(f2862(24.0, i_25408, o_25382), Value(0.2), 0)) {
continue;
}
(void)({ const Value t46305 = c2_25383; ({ const Value t46306[] = {Value((num(X_25413) - (b_25412 * 0.7))), Value((num(y_25379) - (num(h4_25381) * top3_25410)))}; invoke(t46305, NM(187), SITE(29483), t46306, uint32_t(2)); }); });
(void)({ const Value t46307 = c2_25383; ({ const Value t46308[] = {add(X_25413, Value((b_25412 * 0.4))), Value((num(y_25379) - (num(h4_25381) * (top3_25410 + 0.06))))}; invoke(t46307, NM(186), SITE(29484), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = c2_25383; ({ const Value t46310[] = {add(X_25413, Value(b_25412)), Value((num(y_25379) - (num(h4_25381) * num(({ const Value t46311[] = {Value(top3_25410), Value(bot_25411), Value(0.35)}; call(G.mix3_257, undefined, t46311, uint32_t(3)); })))))}; invoke(t46309, NM(186), SITE(29485), t46310, uint32_t(2)); }); });
(void)({ const Value t46312 = c2_25383; ({ const Value t46313[] = {add(X_25413, Value((b_25412 * 0.7))), Value((num(y_25379) - (num(h4_25381) * num(({ const Value t46314[] = {Value(top3_25410), Value(bot_25411), Value(0.6)}; call(G.mix3_257, undefined, t46314, uint32_t(3)); })))))}; invoke(t46312, NM(186), SITE(29486), t46313, uint32_t(2)); }); });
(void)({ const Value t46315 = c2_25383; ({ const Value t46316[] = {add(X_25413, Value((b_25412 * 0.9))), Value((num(y_25379) - (num(h4_25381) * bot_25411)))}; invoke(t46315, NM(186), SITE(29487), t46316, uint32_t(2)); }); });
(void)({ const Value t46317 = c2_25383; ({ const Value t46318[] = {Value((num(X_25413) - (b_25412 * 0.5))), Value((num(y_25379) - (num(h4_25381) * (bot_25411 - 0.03))))}; invoke(t46317, NM(186), SITE(29488), t46318, uint32_t(2)); }); });
(void)({ const Value t46319 = c2_25383; ({ const Value t46320[] = {Value((num(X_25413) - (b_25412 * 1.1))), Value((num(y_25379) - (num(h4_25381) * num(({ const Value t46321[] = {Value(top3_25410), Value(bot_25411), Value(0.7)}; call(G.mix3_257, undefined, t46321, uint32_t(3)); })))))}; invoke(t46319, NM(186), SITE(29489), t46320, uint32_t(2)); }); });
(void)({ const Value t46322 = c2_25383; ({ const Value t46323[] = {Value((num(X_25413) - (b_25412 * 0.5))), Value((num(y_25379) - (num(h4_25381) * num(({ const Value t46324[] = {Value(top3_25410), Value(bot_25411), Value(0.3)}; call(G.mix3_257, undefined, t46324, uint32_t(3)); })))))}; invoke(t46322, NM(186), SITE(29490), t46323, uint32_t(2)); }); });
(void)({ const Value t46325 = c2_25383; invoke(t46325, NM(185), SITE(29491), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46327 = ({ const Value t46326[] = {f2863(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc17_25386, L3_25384, air_25388), Value(0.92)}; call(css12_25385, undefined, t46326, uint32_t(2)); }); set(c2_25383, NM(27), t46327, SITE(29492)); t46327; });
(void)({ const Value t46328 = c2_25383; invoke(t46328, NM(182), SITE(29493), nullptr, uint32_t(0)); });
if (less(h4_25381, Value(16.0), 1)) {
{
(void)({ const Value t46330 = ({ const Value t46329[] = {f2863(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc17_25386, L3_25384, air_25388), Value(0.5)}; call(css12_25385, undefined, t46329, uint32_t(2)); }); set(c2_25383, NM(179), t46330, SITE(29494)); t46330; });
(void)({ const double t46331 = 0.7; set(c2_25383, NM(183), Value(t46331), SITE(29495)); t46331; });
(void)({ const Value t46332 = c2_25383; invoke(t46332, NM(184), SITE(29496), nullptr, uint32_t(0)); });
}
}
if (less(h4_25381, Value(16.0), 1)) {
{
(void)({ const Value t46333 = c2_25383; invoke(t46333, NM(180), SITE(29497), nullptr, uint32_t(0)); });
{ double i_25414 = 0.0;
for (; ({ double t46335 = i_25414; (t46335 < (num(m3_25397) * 3.0)); }); (i_25414 = (i_25414 + 1.0))) {
{
Value X_25415 = add(x_25378, Value(((((-0.9) + (1.8 * num(f2862(30.0, i_25414, o_25382)))) * w_25380) / 2.0))); double y02_25416 = (num(y_25379) - (num(h4_25381) * (0.2 + (0.55 * num(f2862(31.0, i_25414, o_25382))))));
(void)({ const Value t46336 = c2_25383; ({ const Value t46337[] = {X_25415, Value(y02_25416)}; invoke(t46336, NM(187), SITE(29498), t46337, uint32_t(2)); }); });
(void)({ const Value t46338 = c2_25383; ({ const Value t46339[] = {add(X_25415, Value(((num(f2862(32.0, i_25414, o_25382)) - 0.5) * 2.0))), Value((y02_25416 + (num(h4_25381) * (0.08 + (0.16 * num(f2862(33.0, i_25414, o_25382)))))))}; invoke(t46338, NM(186), SITE(29499), t46339, uint32_t(2)); }); });
}
} }
(void)({ const Value t46341 = ({ const Value t46340[] = {f2863(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc17_25386, L3_25384, air_25388), Value(0.45)}; call(css12_25385, undefined, t46340, uint32_t(2)); }); set(c2_25383, NM(179), t46341, SITE(29500)); t46341; });
(void)({ const double t46342 = 0.8; set(c2_25383, NM(183), Value(t46342), SITE(29501)); t46342; });
(void)({ const Value t46343 = c2_25383; invoke(t46343, NM(184), SITE(29502), nullptr, uint32_t(0)); });
}
}
Value d_25398 = get(o_25382, NM(292), SITE(29503)); double hard_25399 = ({ double t46344 = (0.2 + (0.5 * num(get(L3_25384, NM(292), SITE(29504))))); (t46344 * (0.35 + (0.65 * num(get(L3_25384, NM(293), SITE(29505)))))); });
(void)({ const Value t46345 = c2_25383; invoke(t46345, NM(180), SITE(29506), nullptr, uint32_t(0)); });
(void)({ const Value t46346 = c2_25383; ({ const Value t46347[] = {Value((num(x_25378) - ((num(d_25398) * w_25380) * 0.02))), Value((num(y_25379) - (num(h4_25381) * 1.1)))}; invoke(t46346, NM(187), SITE(29507), t46347, uint32_t(2)); }); });
(void)({ const Value t46348 = c2_25383; ({ const Value t46349[] = {Value((num(x_25378) - ((num(d_25398) * w_25380) * 0.1))), Value((num(y_25379) - (num(h4_25381) * 0.6)))}; invoke(t46348, NM(186), SITE(29508), t46349, uint32_t(2)); }); });
(void)({ const Value t46350 = c2_25383; ({ const Value t46351[] = {Value((num(x_25378) - ((num(d_25398) * w_25380) * 0.04))), Value((num(y_25379) - (num(h4_25381) * 0.3)))}; invoke(t46350, NM(186), SITE(29509), t46351, uint32_t(2)); }); });
(void)({ const Value t46352 = c2_25383; ({ const Value t46353[] = {Value((num(x_25378) - ((num(d_25398) * w_25380) * 0.12))), add(y_25379, Value(2.0))}; invoke(t46352, NM(186), SITE(29510), t46353, uint32_t(2)); }); });
(void)({ const Value t46354 = c2_25383; ({ const Value t46355[] = {Value((num(x_25378) - (num(d_25398) * w_25380))), add(y_25379, Value(2.0))}; invoke(t46354, NM(186), SITE(29511), t46355, uint32_t(2)); }); });
(void)({ const Value t46356 = c2_25383; ({ const Value t46357[] = {Value((num(x_25378) - (num(d_25398) * w_25380))), Value((num(y_25379) - (num(h4_25381) * 1.1)))}; invoke(t46356, NM(186), SITE(29512), t46357, uint32_t(2)); }); });
(void)({ const Value t46358 = c2_25383; invoke(t46358, NM(185), SITE(29513), nullptr, uint32_t(0)); });
(void)({ const Value t46361 = ({ const Value t46359[] = {({ const Value t46360[] = {f2863(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc17_25386, L3_25384, air_25388), get(L3_25384, NM(79), SITE(29514)), Value(0.2)}; call(mixc17_25386, undefined, t46360, uint32_t(3)); }), Value(hard_25399)}; call(css12_25385, undefined, t46359, uint32_t(2)); }); set(c2_25383, NM(27), t46361, SITE(29515)); t46361; });
(void)({ const Value t46362 = c2_25383; invoke(t46362, NM(182), SITE(29516), nullptr, uint32_t(0)); });
(void)({ const Value t46363 = c2_25383; invoke(t46363, NM(180), SITE(29517), nullptr, uint32_t(0)); });
{ double i_25417 = 0.0;
for (; (i_25417 <= 12.0); (i_25417 = (i_25417 + 1.0))) {
(void)({ const Value t46365 = c2_25383; ({ const Value t46366[] = {Value(({ double t46367 = (num(x_25378) - (w_25380 * 0.6)); (t46367 + (((w_25380 * 1.2) * i_25417) / 12.0)); })), Value((num(y_25379) - (num(h4_25381) * (0.09 + (0.07 * num(f2862(40.0, i_25417, o_25382)))))))}; invoke(t46365, NM(186), SITE(29518), t46366, uint32_t(2)); }); });
} }
(void)({ const Value t46368 = c2_25383; ({ const Value t46369[] = {add(x_25378, Value(w_25380)), add(y_25379, Value(3.0))}; invoke(t46368, NM(186), SITE(29519), t46369, uint32_t(2)); }); });
(void)({ const Value t46370 = c2_25383; ({ const Value t46371[] = {Value((num(x_25378) - w_25380)), add(y_25379, Value(3.0))}; invoke(t46370, NM(186), SITE(29520), t46371, uint32_t(2)); }); });
(void)({ const Value t46372 = c2_25383; invoke(t46372, NM(185), SITE(29521), nullptr, uint32_t(0)); });
(void)({ const Value t46374 = ({ const Value t46373[] = {f2863((truthy(get(o_25382, NM(488), SITE(29522))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc17_25386, L3_25384, air_25388)}; call(css12_25385, undefined, t46373, uint32_t(1)); }); set(c2_25383, NM(27), t46374, SITE(29523)); t46374; });
(void)({ const Value t46375 = c2_25383; invoke(t46375, NM(182), SITE(29524), nullptr, uint32_t(0)); });
(void)({ const Value t46376 = c2_25383; invoke(t46376, NM(40), SITE(29525), nullptr, uint32_t(0)); });
(void)({ const Value t46377 = c2_25383; invoke(t46377, NM(180), SITE(29526), nullptr, uint32_t(0)); });
(void)({ const Value t46378 = l_25391; ({ const Value t46379[] = {Value(function(w2866, "", 2, {c2_25383}, 2))}; invoke(t46378, NM(21), SITE(29527), t46379, uint32_t(1)); }); });
(void)({ const Value t46382 = ({ const Value t46380[] = {({ const Value t46381[] = {get(K_25377, NM(49), SITE(29528)), get(L3_25384, NM(303), SITE(29529)), Value(air_25388)}; call(mixc17_25386, undefined, t46381, uint32_t(3)); }), Value(0.6)}; call(css12_25385, undefined, t46380, uint32_t(2)); }); set(c2_25383, NM(179), t46382, SITE(29530)); t46382; });
(void)({ const double t46383 = 0.9; set(c2_25383, NM(183), Value(t46383), SITE(29531)); t46383; });
(void)({ const Value t46384 = c2_25383; invoke(t46384, NM(184), SITE(29532), nullptr, uint32_t(0)); });
return undefined;
}
// shrine 79265
Value f2933(Value K_26009, Value P15_26010, double a2_26011, Value h4_26012, Value kind3_26013, Value mat5_26014, Value r_26015, double u_26016, bool fine_26017) { Globals& G = *now_; 
Value br_26018 = ({ const Value t47697[] = {({ Value t47699 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t47699, double(i32((num(({ const Value t47698[] = {Value(u_26016)}; call(r_26015, undefined, t47698, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26014, undefined, t47697, uint32_t(1)); }); Value pale2_26019 = ({ const Value t47700[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_26014, undefined, t47700, uint32_t(1)); }); Value gold2_26020 = ({ const Value t47701[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_26014, undefined, t47701, uint32_t(1)); }); Value body3_26021 = (equal(kind3_26013, Value(3.0)) ? pale2_26019 : br_26018); double w_26022 = (num(h4_26012) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_26013))); Value dk_26024 = ({ const Value t47702[] = {K_26009, Value(0.5)}; call(G.shade5_2590, undefined, t47702, uint32_t(2)); });
if (equal(kind3_26013, Value(0.0))) {
{
(void)f2934(0.0, 0.1, 1.0, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.1, 0.2, 0.84, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.2, 0.3, 0.7, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2935(0.3, 0.82, 0.52, body3_26021, P15_26010, a2_26011, w_26022, h4_26012, fine_26017);
(void)({ const Value t47703 = P15_26010; ({ const Value t47704[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.09))), Value((num(h4_26012) * 0.74))}), listed({Value(a2_26011), h4_26012}), listed({Value((a2_26011 + (w_26022 * 0.09))), Value((num(h4_26012) * 0.74))})}), (less(({ const Value t47705[] = {Value((u_26016 + 1.0))}; call(r_26015, undefined, t47705, uint32_t(1)); }), Value(0.4), 0) ? gold2_26020 : body3_26021), Value(fine_26017)}; invoke(t47703, NM(275), SITE(30295), t47704, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_26013, Value(1.0)) || equal(kind3_26013, Value(3.0)))) {
{
(void)f2934(0.0, 0.34, 0.9, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.34, 0.42, 0.74, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.42, 0.5, 0.58, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)({ const Value t47706 = P15_26010; ({ const Value t47707[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.4))), Value((num(h4_26012) * 0.5))}), listed({Value((a2_26011 - (w_26022 * 0.4))), Value((num(h4_26012) * 0.74)), Value((a2_26011 - (w_26022 * 0.1))), Value((num(h4_26012) * 0.88))}), listed({Value(a2_26011), h4_26012}), listed({Value((a2_26011 + (w_26022 * 0.1))), Value((num(h4_26012) * 0.88))}), listed({Value((a2_26011 + (w_26022 * 0.4))), Value((num(h4_26012) * 0.74)), Value((a2_26011 + (w_26022 * 0.4))), Value((num(h4_26012) * 0.5))})}), (equal(kind3_26013, Value(3.0)) ? gold2_26020 : body3_26021), Value(fine_26017)}; invoke(t47706, NM(513), SITE(30296), t47707, uint32_t(3)); }); });
for (Walk t47708(listed({Value((-1.0)), Value(1.0)})); t47708.next();) { Value d2_26036 = t47708.now();
{
(void)({ const Value t47709 = P15_26010; ({ const Value t47710[] = {listed({listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.86))), Value((num(h4_26012) * 0.34))}), listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.8))), Value((num(h4_26012) * 0.46))}), listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.72))), Value((num(h4_26012) * 0.34))})}), body3_26021, Value(fine_26017)}; invoke(t47709, NM(275), SITE(30297), t47710, uint32_t(3)); }); });
(void)({ const Value t47711 = P15_26010; ({ const Value t47712[] = {listed({listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.62))), Value((num(h4_26012) * 0.42))}), listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.56))), Value((num(h4_26012) * 0.54))}), listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.5))), Value((num(h4_26012) * 0.42))})}), body3_26021, Value(fine_26017)}; invoke(t47711, NM(275), SITE(30298), t47712, uint32_t(3)); }); });
}
}
(void)({ const Value t47713 = P15_26010; ({ const Value t47714[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.3))), Value(0.0)}), listed({Value((a2_26011 - (w_26022 * 0.3))), Value((num(h4_26012) * 0.24))}), listed({Value(a2_26011), Value((num(h4_26012) * 0.38))}), listed({Value((a2_26011 + (w_26022 * 0.3))), Value((num(h4_26012) * 0.24))}), listed({Value((a2_26011 + (w_26022 * 0.3))), Value(0.0)})}), body3_26021, Value(fine_26017)}; invoke(t47713, NM(275), SITE(30299), t47714, uint32_t(3)); }); });
}
} else {
if (equal(kind3_26013, Value(2.0))) {
{
(void)f2934(0.0, 0.4, 0.8, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)({ const Value t47715 = P15_26010; ({ const Value t47716[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.92))), Value((num(h4_26012) * 0.4))}), listed({Value((a2_26011 - (w_26022 * 0.3))), Value((num(h4_26012) * 0.62))}), listed({Value((a2_26011 + (w_26022 * 0.3))), Value((num(h4_26012) * 0.62))}), listed({Value((a2_26011 + (w_26022 * 0.92))), Value((num(h4_26012) * 0.4))})}), body3_26021, Value(fine_26017)}; invoke(t47715, NM(275), SITE(30300), t47716, uint32_t(3)); }); });
(void)f2935(0.6, 1.0, 0.34, body3_26021, P15_26010, a2_26011, w_26022, h4_26012, fine_26017);
}
} else {
{
(void)f2934(0.0, 0.3, 1.0, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.3, 0.44, 0.8, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)({ const Value t47717 = P15_26010; ({ const Value t47718[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.66))), Value((num(h4_26012) * 0.44))}), listed({Value((a2_26011 - (w_26022 * 0.6))), Value((num(h4_26012) * 0.78))}), listed({Value((a2_26011 - (w_26022 * 0.3))), Value((num(h4_26012) * 0.7))}), listed({Value((a2_26011 - (w_26022 * 0.1))), Value((num(h4_26012) * 0.9))}), listed({Value((a2_26011 + (w_26022 * 0.3))), Value((num(h4_26012) * 0.74))}), listed({Value((a2_26011 + (w_26022 * 0.5))), Value((num(h4_26012) * 0.8))}), listed({Value((a2_26011 + (w_26022 * 0.66))), Value((num(h4_26012) * 0.44))})}), body3_26021, Value(fine_26017)}; invoke(t47717, NM(275), SITE(30301), t47718, uint32_t(3)); }); });
if (fine_26017) {
(void)({ const Value t47719 = P15_26010; ({ const Value t47720[] = {({ const Value t47721[] = {Value(((u_26016 * 7.0) + 3.0)), Value(a2_26011), Value((num(h4_26012) * 0.84)), Value((w_26022 * 0.34)), Value((num(h4_26012) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t47721, uint32_t(7)); }), ({ const Value t47722[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_26014, undefined, t47722, uint32_t(1)); }), Value(false)}; invoke(t47719, NM(275), SITE(30302), t47720, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_26017) {
return undefined;
}
double door4_26026 = (w_26022 * 0.13);
if (!equal(kind3_26013, Value(0.0))) {
{
(void)({ const Value t47723 = P15_26010; ({ const Value t47724[] = {listed({listed({Value((a2_26011 - door4_26026)), Value(0.0)}), listed({Value((a2_26011 - door4_26026)), Value((num(h4_26012) * 0.13))}), listed({Value((a2_26011 - door4_26026)), Value((num(h4_26012) * 0.2)), Value(a2_26011), Value((num(h4_26012) * 0.22))}), listed({Value((a2_26011 + door4_26026)), Value((num(h4_26012) * 0.2)), Value((a2_26011 + door4_26026)), Value((num(h4_26012) * 0.13))}), listed({Value((a2_26011 + door4_26026)), Value(0.0)})}), dk_26024}; invoke(t47723, NM(513), SITE(30303), t47724, uint32_t(2)); }); });
if (!equal(kind3_26013, Value(2.0))) {
for (Walk t47725(listed({Value((-0.58)), Value(0.58)})); t47725.next();) { Value d2_26037 = t47725.now();
(void)({ const Value t47726 = P15_26010; ({ const Value t47727[] = {listed({listed({Value(((a2_26011 + (num(d2_26037) * w_26022)) - (door4_26026 * 0.6))), Value((num(h4_26012) * 0.06))}), listed({Value(((a2_26011 + (num(d2_26037) * w_26022)) - (door4_26026 * 0.6))), Value((num(h4_26012) * 0.14))}), listed({Value((a2_26011 + (num(d2_26037) * w_26022))), Value((num(h4_26012) * 0.2)), Value(((a2_26011 + (num(d2_26037) * w_26022)) + (door4_26026 * 0.6))), Value((num(h4_26012) * 0.14))}), listed({Value(((a2_26011 + (num(d2_26037) * w_26022)) + (door4_26026 * 0.6))), Value((num(h4_26012) * 0.06))})}), dk_26024, Value(false)}; invoke(t47726, NM(513), SITE(30304), t47727, uint32_t(3)); }); });
}
}
}
}
Value l_26027 = Value(array());
{ double e_26038 = 1.0;
for (; ({ double t47729 = e_26038; (t47729 < (((num(h4_26012) * num(get(P15_26010, NM(265), SITE(30305)))) > 90.0) ? 9.0 : 5.0)); }); (e_26038 = (e_26038 + 1.0))) {
{
double y_26039 = ({ double t47731 = ({ double t47730 = (num(h4_26012) * (equal(kind3_26013, Value(0.0)) ? 0.3 : 0.34)); (t47730 * e_26038); }); (t47731 / (((num(h4_26012) * num(get(P15_26010, NM(265), SITE(30306)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t47732 = l_26027; ({ const Value t47733[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.84))), Value(y_26039)}), listed({Value((a2_26011 + (w_26022 * 0.84))), Value(y_26039)})})}; invoke(t47732, NM(2), SITE(30307), t47733, uint32_t(1)); }); });
}
} }
(void)({ const Value t47734 = P15_26010; ({ const Value t47735[] = {l_26027, ({ const Value t47736[] = {K_26009, Value(0.13)}; call(G.shade5_2590, undefined, t47736, uint32_t(2)); }), Value(0.6)}; invoke(t47734, NM(276), SITE(30308), t47735, uint32_t(3)); }); });
Value d_26028 = ({ const Value t47737[] = {K_26009}; call(G.sunSide2_2517, undefined, t47737, uint32_t(1)); });
if (less(get(get(K_26009, NM(192), SITE(30309)), NM(292), SITE(30310)), Value(0.1), 1)) {
(void)({ const Value t47738 = P15_26010; ({ const Value t47739[] = {listed({listed({Value((a2_26011 - ({ double t47740 = ((num(d_26028) * w_26022) * 0.3); (t47740 * num(get(P15_26010, NM(145), SITE(30311)))); }))), Value(0.0)}), listed({Value((a2_26011 - ({ double t47741 = ((num(d_26028) * w_26022) * 0.3); (t47741 * num(get(P15_26010, NM(145), SITE(30312)))); }))), Value((num(h4_26012) * 0.4))}), listed({Value((a2_26011 - ({ double t47742 = ((num(d_26028) * w_26022) * 0.05); (t47742 * num(get(P15_26010, NM(145), SITE(30313)))); }))), Value((num(h4_26012) * 0.7))}), listed({Value((a2_26011 - ({ double t47743 = ((num(d_26028) * w_26022) * 0.5); (t47743 * num(get(P15_26010, NM(145), SITE(30314)))); }))), Value((num(h4_26012) * 0.42))}), listed({Value((a2_26011 - ({ double t47744 = ((num(d_26028) * w_26022) * 0.84); (t47744 * num(get(P15_26010, NM(145), SITE(30315)))); }))), Value((num(h4_26012) * 0.3))}), listed({Value((a2_26011 - ({ double t47745 = ((num(d_26028) * w_26022) * 0.84); (t47745 * num(get(P15_26010, NM(145), SITE(30316)))); }))), Value(0.0)})}), ({ const Value t47746[] = {K_26009, Value((0.14 * num(get(get(K_26009, NM(192), SITE(30317)), NM(292), SITE(30318)))))}; call(G.shade5_2590, undefined, t47746, uint32_t(2)); }), Value(false)}; invoke(t47738, NM(275), SITE(30319), t47739, uint32_t(3)); }); });
}
return undefined;
}
// medinahouse 81252
Value f3009(Value K_26713, Value P15_26714, Value r_26715, Value mat5_26716, Value i_26717, Value W9_26718, Value X_26719) { Globals& G = *now_; 
const Value t49104 = K_26713; needObject(t49104); Value L3_26720 = get(t49104, NM(192), SITE(31061)); Value w_26721 = add(W9_26718, Value(0.03)); double fl_26722 = (less(({ const Value t49106[] = {Value(1.0)}; call(r_26715, undefined, t49106, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t49105[] = {Value(1.0)}; call(r_26715, undefined, t49105, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_26723 = ((3.4 * fl_26722) + 0.4); Value wall5_26724 = ({ const Value t49107[] = {({ Value t49109 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t49109, double(i32((num(({ const Value t49108[] = {Value(2.0)}; call(r_26715, undefined, t49108, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26716, undefined, t49107, uint32_t(1)); }); Value wood4_26725 = ({ const Value t49110[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_26716, undefined, t49110, uint32_t(1)); }); Value pale2_26726 = ({ const Value t49111[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_26716, undefined, t49111, uint32_t(1)); }); bool big3_26727 = less(get(P15_26714, NM(265), SITE(31062)), Value(4.0), 1); Value q2_26728 = ({ Value t49113 = G.STRONG_2427; element(t49113, double(i32((num(({ const Value t49112[] = {Value(3.0)}; call(r_26715, undefined, t49112, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_26729 = (less(get(get(K_26713, NM(152), SITE(31063)), NM(153), SITE(31064)), Value(8.0), 1) && less(get(get(K_26713, NM(152), SITE(31065)), NM(153), SITE(31066)), Value(22.0), 0));
(void)({ const Value t49114 = P15_26714; ({ const Value t49115[] = {Value(0.0), Value(0.0), w_26721, Value(h4_26723), wall5_26724}; invoke(t49114, NM(113), SITE(31067), t49115, uint32_t(5)); }); });
{ double e_26731 = 0.0;
for (; ({ double t49117 = e_26731; (t49117 < ((num(w_26721) / 1.2) - 0.5)); }); (e_26731 = (e_26731 + 1.0))) {
(void)({ const Value t49118 = P15_26714; ({ const Value t49119[] = {listed({listed({Value(((e_26731 * 1.2) + 0.15)), Value(h4_26723)}), listed({Value(((e_26731 * 1.2) + 0.15)), Value((h4_26723 + 0.5))}), listed({Value(((e_26731 * 1.2) + 0.45)), Value((h4_26723 + 0.8))}), listed({Value(((e_26731 * 1.2) + 0.75)), Value((h4_26723 + 0.5))}), listed({Value(((e_26731 * 1.2) + 0.75)), Value(h4_26723)})}), wall5_26724}; invoke(t49118, NM(275), SITE(31068), t49119, uint32_t(2)); }); });
} }
double x_26730 = (num(w_26721) * (0.24 + (0.1 * num(({ const Value t49120[] = {Value(4.0)}; call(r_26715, undefined, t49120, uint32_t(1)); })))));
(void)({ const Value t49121 = P15_26714; ({ const Value t49122[] = {Value((x_26730 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_26726}; invoke(t49121, NM(113), SITE(31069), t49122, uint32_t(5)); }); });
(void)({ const Value t49123 = P15_26714; ({ const Value t49124[] = {listed({listed({Value((x_26730 - 0.7)), Value(0.0)}), listed({Value((x_26730 - 0.7)), Value(1.5)}), listed({Value((x_26730 - 1.0)), Value(2.5), Value(x_26730), Value(2.8)}), listed({Value((x_26730 + 1.0)), Value(2.5), Value((x_26730 + 0.7)), Value(1.5)}), listed({Value((x_26730 + 0.7)), Value(0.0)})}), ({ const Value t49125[] = {({ Value t49127 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t49127, double(i32((num(({ const Value t49126[] = {Value(5.0)}; call(r_26715, undefined, t49126, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26716, undefined, t49125, uint32_t(1)); })}; invoke(t49123, NM(513), SITE(31070), t49124, uint32_t(2)); }); });
if (less(({ const Value t49128[] = {Value(6.0)}; call(r_26715, undefined, t49128, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_26732 = (num(w_26721) * 0.5); double b_26733 = (num(w_26721) * 0.42);
(void)({ const Value t49129 = P15_26714; ({ const Value t49130[] = {Value(a2_26732), Value(0.0), Value(b_26733), Value(2.4), ({ const Value t49131 = K_26713; ({ const Value t49132[] = {({ const Value t49133 = K_26713; ({ const Value t49134[] = {({ const Value t49135 = L3_26720; ({ const Value t49136[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t49135, NM(297), SITE(31071), t49136, uint32_t(1)); }); }), G.OIL_2626, Value(((0.8 * num(get(L3_26720, NM(224), SITE(31072)))) * (open11_26729 ? 1.0 : 0.1)))}; invoke(t49133, NM(264), SITE(31073), t49134, uint32_t(3)); }); })}; invoke(t49131, NM(263), SITE(31074), t49132, uint32_t(1)); }); })}; invoke(t49129, NM(113), SITE(31075), t49130, uint32_t(5)); }); });
(void)({ const Value t49137 = P15_26714; ({ const Value t49138[] = {listed({listed({Value((a2_26732 - 0.2)), Value(2.9)}), listed({Value(a2_26732), Value(3.1)}), listed({Value((a2_26732 + b_26733)), Value(3.1)}), listed({Value(((a2_26732 + b_26733) + 0.3)), Value(2.3)}), listed({Value((a2_26732 - 0.4)), Value(2.3)})}), ({ const Value t49139[] = {q2_26728}; call(mat5_26716, undefined, t49139, uint32_t(1)); })}; invoke(t49137, NM(275), SITE(31076), t49138, uint32_t(2)); }); });
if (open11_26729) {
{
double kind3_26734 = double(i32((num(({ const Value t49140[] = {Value(7.0)}; call(r_26715, undefined, t49140, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_26735 = 0.0;
for (; (e_26735 < 5.0); (e_26735 = (e_26735 + 1.0))) {
{
double g_26736 = ((a2_26732 + 0.3) + ((e_26735 * b_26733) / 5.4));
if ((kind3_26734 == 0.0)) {
{
(void)({ const Value t49142 = P15_26714; ({ const Value t49143[] = {Value(g_26736), Value(0.3), Value((b_26733 / 6.6)), Value(1.7), ({ const Value t49144[] = {({ Value t49145 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t49145, Jmod(double(i32(num(add(Value(e_26735), i_26717))) & i32(255.0)), 5.0)); })}; call(mat5_26716, undefined, t49144, uint32_t(1)); })}; invoke(t49142, NM(113), SITE(31077), t49143, uint32_t(5)); }); });
if (big3_26727) {
(void)({ const Value t49146 = P15_26714; ({ const Value t49147[] = {listed({listed({listed({Value((g_26736 + 0.1)), Value(1.6)}), listed({Value((g_26736 + (b_26733 / 7.6))), Value(1.6)})}), listed({listed({Value((g_26736 + 0.1)), Value(0.8)}), listed({Value((g_26736 + (b_26733 / 7.6))), Value(0.8)})})}), pale2_26726, Value(0.8)}; invoke(t49146, NM(276), SITE(31078), t49147, uint32_t(3)); }); });
}
}
} else {
if ((kind3_26734 == 1.0)) {
{
(void)({ const Value t49148 = P15_26714; ({ const Value t49149[] = {Value((g_26736 + 0.24)), Value(0.34), Value(0.32), ({ const Value t49150[] = {({ Value t49151 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t49151, e_26735); })}; call(mat5_26716, undefined, t49150, uint32_t(1)); })}; invoke(t49148, NM(262), SITE(31079), t49149, uint32_t(4)); }); });
(void)({ const Value t49152 = P15_26714; ({ const Value t49153[] = {listed({listed({Value(g_26736), Value(0.5)}), listed({Value((g_26736 + 0.24)), Value(1.05)}), listed({Value((g_26736 + 0.5)), Value(0.5)})}), ({ const Value t49154[] = {({ Value t49155 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t49155, e_26735); })}; call(mat5_26716, undefined, t49154, uint32_t(1)); }), Value(false)}; invoke(t49152, NM(275), SITE(31080), t49153, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t49156 = P15_26714; ({ const Value t49157[] = {Value((g_26736 + 0.25)), Value((1.9 - (0.5 * double(i32(e_26735) & i32(1.0))))), Value(0.24), ({ const Value t49158[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_26716, undefined, t49158, uint32_t(1)); })}; invoke(t49156, NM(262), SITE(31081), t49157, uint32_t(4)); }); });
(void)({ const Value t49159 = P15_26714; ({ const Value t49160[] = {Value((g_26736 + 0.25)), Value(0.3), Value(0.28), ({ const Value t49161[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_26716, undefined, t49161, uint32_t(1)); })}; invoke(t49159, NM(262), SITE(31082), t49160, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t49162[] = {Value(8.0)}; call(r_26715, undefined, t49162, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t49163 = K_26713; ({ const Value t49164[] = {add(add(X_26719, Value(a2_26732)), Value((b_26733 * 0.4))), Value(60.0), ({ Obj* t49165 = object(4); copyInto(t49165, ({ const Value t49166 = K_26713; ({ const Value t49167[] = {i_26717}; invoke(t49166, NM(379), SITE(31083), t49167, uint32_t(1)); }); })); t49165->put(NM(144), (less(({ const Value t49168[] = {Value(9.0)}; call(r_26715, undefined, t49168, uint32_t(1)); }), Value(0.5), 0) ? TX(1197) : TX(70))); t49165->put(NM(718), TX(1261)); t49165->put(NM(145), Value((less(({ const Value t49169[] = {Value(10.0)}; call(r_26715, undefined, t49169, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49165}; })}; invoke(t49163, NM(157), SITE(31084), t49164, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_26737 = 1.0;
for (; (f3_26737 < fl_26722); (f3_26737 = (f3_26737 + 1.0))) {
(void)({ const Value t49171[] = {K_26713, P15_26714, Value(0.5), Value((num(w_26721) - 1.0)), Value(((3.4 * f3_26737) + 0.7)), Value(2.0), Value(1.3), r_26715, Value((20.0 + (f3_26737 * 3.0))), ({ const Value t49172[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_26716, undefined, t49172, uint32_t(1)); }), Value((f3_26737 == 1.0))}; call(G.wins_2646, undefined, t49171, uint32_t(11)); });
} }
if (less(get(L3_26720, NM(224), SITE(31085)), Value(0.01), 1)) {
(void)({ const Value t49173[] = {K_26713, P15_26714, listed({listed({Value(x_26730), Value(3.2)})}), G.OIL_2626, Value(1.0), Value(2.2)}; call(G.lampRow_2569, undefined, t49173, uint32_t(6)); });
}
return undefined;
}
Value w3009(const Call& c) { (void)c;  return Value(f3009(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 81426
Value w3030(const Call& c) { (void)c;   const Value K_26872 = c.fn->held_()[0];  Value q2_26875 = c[0]; 
return Value(((equal(get(q2_26875, NM(57), SITE(31242)), TX(61)) && ({ double t49538 = (num(get(q2_26875, NM(78), SITE(31243))) - 700.0); less(Value(t49538), get(K_26872, NM(78), SITE(31244)), 0); })) && ({ Value t49539 = add(get(q2_26875, NM(76), SITE(31245)), Value(700.0)); less(t49539, get(K_26872, NM(78), SITE(31246)), 1); })));
}
// done2 85439
Value f3051(Box* l_27105, Value c2_27086, Value PX_27090, double z1_27098, Value PY_27091, double z0_27099, Value css12_27087, Value mixc17_27088, Value water5_27106, Value L3_27089, Value K_27085, Value world_27092) { 
if (less(lengthOf(l_27105->v, SITE(31548)), Value(2.0), 0)) {
{
(void)(l_27105->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50004 = c2_27086; invoke(t50004, NM(180), SITE(31549), nullptr, uint32_t(0)); });
(void)({ const Value t50005 = l_27105->v; ({ const Value t50006[] = {Value(function(w3052, "", 2, {c2_27086, PX_27090, Value(z1_27098), PY_27091, K_27085, world_27092}, 2))}; invoke(t50005, NM(21), SITE(31550), t50006, uint32_t(1)); }); });
for (Walk t50007(({ const Value t50009 = ({ const Value t50008 = l_27105->v; invoke(t50008, NM(232), SITE(31551), nullptr, uint32_t(0)); }); invoke(t50009, NM(222), SITE(31552), nullptr, uint32_t(0)); })); t50007.next();) { Value X_27114 = t50007.now();
(void)({ const Value t50010 = c2_27086; ({ const Value t50011[] = {({ const Value t50012[] = {X_27114, Value(z0_27099)}; call(PX_27090, undefined, t50012, uint32_t(2)); }), add(({ const Value t50013[] = {f3049(X_27114, K_27085, world_27092), Value(z0_27099)}; call(PY_27091, undefined, t50013, uint32_t(2)); }), Value(1.0))}; invoke(t50010, NM(186), SITE(31553), t50011, uint32_t(2)); }); });
}
(void)({ const Value t50014 = c2_27086; invoke(t50014, NM(185), SITE(31554), nullptr, uint32_t(0)); });
Value y02_27110 = ({ const Value t50015[] = {f3049(element(l_27105->v, 0.0), K_27085, world_27092), Value(z1_27098)}; call(PY_27091, undefined, t50015, uint32_t(2)); }); Value g_27111 = ({ const Value t50016 = c2_27086; ({ const Value t50017[] = {Value(0.0), y02_27110, Value(0.0), ({ const Value t50018[] = {f3049(element(l_27105->v, 0.0), K_27085, world_27092), Value(z0_27099)}; call(PY_27091, undefined, t50018, uint32_t(2)); })}; invoke(t50016, NM(295), SITE(31555), t50017, uint32_t(4)); }); });
(void)({ const Value t50019 = g_27111; ({ const Value t50020[] = {Value(0.0), ({ const Value t50021[] = {({ const Value t50022[] = {water5_27106, get(L3_27089, NM(79), SITE(31556)), Value(0.62)}; call(mixc17_27088, undefined, t50022, uint32_t(3)); })}; call(css12_27087, undefined, t50021, uint32_t(1)); })}; invoke(t50019, NM(45), SITE(31557), t50020, uint32_t(2)); }); });
(void)({ const Value t50023 = g_27111; ({ const Value t50024[] = {Value(0.35), ({ const Value t50025[] = {({ const Value t50026[] = {water5_27106, get(L3_27089, NM(79), SITE(31558)), Value(0.3)}; call(mixc17_27088, undefined, t50026, uint32_t(3)); })}; call(css12_27087, undefined, t50025, uint32_t(1)); })}; invoke(t50023, NM(45), SITE(31559), t50024, uint32_t(2)); }); });
(void)({ const Value t50027 = g_27111; ({ const Value t50028[] = {Value(1.0), ({ const Value t50029[] = {({ const Value t50030[] = {water5_27106, get(L3_27089, NM(79), SITE(31560)), Value(0.42)}; call(mixc17_27088, undefined, t50030, uint32_t(3)); })}; call(css12_27087, undefined, t50029, uint32_t(1)); })}; invoke(t50027, NM(45), SITE(31561), t50028, uint32_t(2)); }); });
(void)({ const Value t50031 = g_27111; set(c2_27086, NM(27), t50031, SITE(31562)); t50031; });
(void)({ const Value t50032 = c2_27086; invoke(t50032, NM(182), SITE(31563), nullptr, uint32_t(0)); });
(void)({ const Value t50034 = ({ const Value t50033[] = {get(K_27085, NM(49), SITE(31564)), Value(0.45)}; call(css12_27087, undefined, t50033, uint32_t(2)); }); set(c2_27086, NM(179), t50034, SITE(31565)); t50034; });
(void)({ const double t50035 = 0.8; set(c2_27086, NM(183), Value(t50035), SITE(31566)); t50035; });
(void)({ const Value t50036 = c2_27086; invoke(t50036, NM(184), SITE(31567), nullptr, uint32_t(0)); });
(void)(l_27105->v = Value(array()));
return undefined;
}
// function 87287
Value w3092(const Call& c) { (void)c;   const double a2_27458 = num(c.fn->held_()[0]); const double w_27459 = num(c.fn->held_()[1]); const double y_27478 = num(c.fn->held_()[2]);  Value __27480 = c[0]; Value v_27481 = c[1]; 
return listed({listed({Value(((a2_27458 - 0.5) + ((num(v_27481) * (w_27459 + 1.0)) / 16.0))), Value((y_27478 + 0.1))}), listed({Value(((a2_27458 - 0.5) + ((num(v_27481) * (w_27459 + 1.0)) / 16.0))), Value((y_27478 + 0.95))})});
}
// function 87889
Value w3116(const Call& c) { (void)c;   const double a2_27756 = num(c.fn->held_()[0]); const double b_27757 = num(c.fn->held_()[1]);  const Value t51351 = listOf(c[0]); Value x_27762 = element(t51351, 0.0); Value y_27763 = element(t51351, 1.0); 
return listed({Value(Jmin(num(x_27762), (a2_27756 + b_27757))), y_27763});
}
// function 93236
Value w3248(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const Value U2_28693 = c.fn->held_()[2]; const Value it_28773 = c.fn->held_()[3]; const double C6_28771 = num(c.fn->held_()[4]); const double z_28768 = num(c.fn->held_()[5]); const Value r_28765 = c.fn->held_()[6]; const Value i_28764 = c.fn->held_()[7];   
return f3176(K_28678, Q6_28679, U2_28693, it_28773, C6_28771, z_28768, r_28765, i_28764, G.KIOSK_3043);
}
// F7 93584
Value f3304(double z_29022, Value q2_29023, double u_29024, Value mixc17_29002, Value fog_29014, Value L3_29000) { 
return ({ const Value t54523[] = {f3303(q2_29023, mixc17_29002, L3_29000), fog_29014, Value(u_29024)}; call(mixc17_29002, undefined, t54523, uint32_t(3)); });
}
// P15 94228
Value f3359(Value q2_29452, Value K_29445, Value L3_29450) { 
return ({ const Value t55534 = K_29445; ({ const Value t55535[] = {({ const Value t55536 = L3_29450; ({ const Value t55537[] = {q2_29452}; invoke(t55536, NM(297), SITE(34848), t55537, uint32_t(1)); }); }), get(L3_29450, NM(79), SITE(34849)), Value(0.12)}; invoke(t55534, NM(264), SITE(34850), t55535, uint32_t(3)); }); });
}
Value w3359(const Call& c) { (void)c; const Value K_29445 = c.fn->held_()[0]; const Value L3_29450 = c.fn->held_()[1]; return Value(f3359(c[0], K_29445, L3_29450)); }
// function 94283
Value w3373(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29496 = c.fn->held_()[0]; Box* X_29504 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_29503 = c.fn->held_()[2];   
return ({ const Value t55649[] = {K_29496, X_29504->v, Value(37.3), made(SHAPE(521), {({ const Value t55651 = ({ Value t55650 = made(SHAPE(522), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t55650, get(Q6_29503, NM(57), SITE(34953))); }); truthy(t55651) ? t55651 : G.WARM20_2962; })})}; call(G.lampPost_3048, undefined, t55649, uint32_t(4)); });
}
// rim4 98143
double f3526(Value r_30691, Value far7_30664) { Globals& G = *now_; 
return ({ double t58097 = ({ Value t58095 = ({ Value t58093 = ({ const Value t58092[] = {r_30691}; call(G.high2_3285, undefined, t58092, uint32_t(1)); }); add(t58093, Value(((less(r_30691, Value((-0.4)), 1) && less(r_30691, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_30691) * 21.0))) - 60.0) : 0.0))); }); (num(t58095) - ({ double t58094 = ((less(r_30691, Value(1.9), 1) && less(r_30691, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_30691) - 1.9) / 1.3) * M_PI))) : 0.0); (t58094 * (truthy(far7_30664) ? 0.0 : 1.0)); })); }); (t58097 + ((std::fabs(num(r_30691)) > 0.5) ? (26.0 * num(({ const Value t58096[] = {Value(5.0), Value(3.0), Value((num(r_30691) * 3.1))}; call(G.noise_261, undefined, t58096, uint32_t(3)); }))) : 0.0)); });
}
// townhouse_ 99264
Value f3627(Value K_31492, Value P15_31493, Value a2_31494, Value w_31495, Value s2_31496, Value X_31497) { Globals& G = *now_; 
const Value t59958 = K_31492; needObject(t59958); Value L3_31498 = get(t59958, NM(192), SITE(37426)); Value f3_31499 = ({ const Value t59959[] = {K_31492}; call(G.near6_2510, undefined, t59959, uint32_t(1)); }); double fl_31501 = (2.0 + (less(f3628(1.0, s2_31496), Value(0.4), 0) ? 1.0 : 0.0)); double h4_31502 = 2.85; double top3_31503 = (fl_31501 * h4_31502); Value ti_31504 = ({ Value t59960 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t59960, double(i32((num(f3628(2.0, s2_31496)) * 6.0)) | i32(0.0))); }); Value tile_31505 = ({ const Value t59961[] = {({ Value t59962 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t59962, double(i32((num(f3628(3.0, s2_31496)) * 3.0)) | i32(0.0))); })}; call(f3_31499, undefined, t59961, uint32_t(1)); });
(void)({ const Value t59963[] = {K_31492, P15_31493, X_31497, add(a2_31494, Value(0.25)), Value((num(w_31495) - 0.5)), Value(top3_31503), Value(G.FZ_3295), Value(8.0), ({ const Value t59964[] = {({ const Value t59965 = ti_31504; ({ const Value t59966[] = {Value(function(w3629, "", 1, {}, 2))}; invoke(t59965, NM(16), SITE(37427), t59966, uint32_t(1)); }); })}; call(f3_31499, undefined, t59964, uint32_t(1)); })}; call(G.flank2_3303, undefined, t59963, uint32_t(9)); });
(void)({ const Value t59967 = P15_31493; ({ const Value t59968[] = {add(a2_31494, Value(0.25)), Value(0.0), Value((num(w_31495) - 0.5)), Value(top3_31503), ({ const Value t59969[] = {ti_31504}; call(f3_31499, undefined, t59969, uint32_t(1)); })}; invoke(t59967, NM(113), SITE(37428), t59968, uint32_t(5)); }); });
if (less(f3628(4.0, s2_31496), Value(0.5), 0)) {
(void)({ const Value t59970 = P15_31493; ({ const Value t59971[] = {add(a2_31494, Value(0.25)), Value(0.0), Value((num(w_31495) - 0.5)), Value(h4_31502), ({ const Value t59972[] = {({ const Value t59973 = ti_31504; ({ const Value t59974[] = {Value(function(w3630, "", 1, {}, 2))}; invoke(t59973, NM(16), SITE(37429), t59974, uint32_t(1)); }); })}; call(f3_31499, undefined, t59972, uint32_t(1)); })}; invoke(t59970, NM(113), SITE(37430), t59971, uint32_t(5)); }); });
}
(void)({ const Value t59975[] = {K_31492, P15_31493, add(a2_31494, Value(0.6)), Value(h4_31502), Value((num(w_31495) - 1.2)), Value(((fl_31501 - 1.0) * h4_31502)), Value(2.0), Value((fl_31501 - 1.0)), s2_31496, made(SHAPE(558), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3249, undefined, t59975, uint32_t(10)); });
(void)({ const Value t59976 = P15_31493; ({ const Value t59977[] = {add(a2_31494, Value((num(w_31495) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t59978[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_31499, undefined, t59978, uint32_t(1)); })}; invoke(t59976, NM(113), SITE(37431), t59977, uint32_t(5)); }); });
(void)({ const Value t59979 = P15_31493; ({ const Value t59980[] = {add(add(a2_31494, Value((num(w_31495) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t59981[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_31499, undefined, t59981, uint32_t(1)); })}; invoke(t59979, NM(113), SITE(37432), t59980, uint32_t(5)); }); });
(void)({ const Value t59982 = P15_31493; ({ const Value t59983[] = {add(a2_31494, Value(0.5)), Value(0.0), Value((num(w_31495) * 0.42)), Value(2.2), ({ const Value t59984[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_31499, undefined, t59984, uint32_t(1)); })}; invoke(t59982, NM(113), SITE(37433), t59983, uint32_t(5)); }); });
double y_31506 = (h4_31502 + 0.2);
if (less(f3628(5.0, s2_31496), Value(0.7), 0)) {
{
(void)({ const Value t59985 = P15_31493; ({ const Value t59986[] = {add(a2_31494, Value(0.5)), Value(y_31506), Value((num(w_31495) - 1.0)), Value(0.85), ({ const Value t59987[] = {({ const Value t59988 = ti_31504; ({ const Value t59989[] = {Value(function(w3631, "", 1, {}, 2))}; invoke(t59988, NM(16), SITE(37434), t59989, uint32_t(1)); }); })}; call(f3_31499, undefined, t59987, uint32_t(1)); })}; invoke(t59985, NM(113), SITE(37435), t59986, uint32_t(5)); }); });
if (((less(get(get(K_31492, NM(151), SITE(37436)), NM(134), SITE(37437)), Value(0.05), 0) && less(get(L3_31498, NM(293), SITE(37438)), Value(0.4), 1)) && less(f3628(6.0, s2_31496), Value(0.7), 0))) {
{
{ double e_31511 = 0.0;
for (; (e_31511 < 5.0); (e_31511 = (e_31511 + 1.0))) {
if (less(({ const Value t59991[] = {s2_31496, Value(e_31511), Value(8.0)}; call(G.hash_260, undefined, t59991, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t59992 = P15_31493; ({ const Value t59993[] = {({ Value t59995 = add(a2_31494, Value(0.8)); add(t59995, Value((({ double t59994 = e_31511; (t59994 * (num(w_31495) - 1.8)); }) / 5.0))); }), Value((y_31506 + 0.55)), Value(0.5), Value(0.9), ({ const Value t59996[] = {({ Value t59998 = G.BAND_3229; element(t59998, double(i32((num(({ const Value t59997[] = {s2_31496, Value(e_31511), Value(9.0)}; call(G.hash_260, undefined, t59997, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31499, undefined, t59996, uint32_t(1)); }), Value(false)}; invoke(t59992, NM(113), SITE(37439), t59993, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3628(7.0, s2_31496), Value(0.7), 0)) {
(void)({ const Value t59999[] = {K_31492, P15_31493, add(a2_31494, Value((num(w_31495) / 2.0))), Value((num(w_31495) - 0.5)), Value(top3_31503), Value(1.7), tile_31505, made(SHAPE(566), {(less(f3628(8.0, s2_31496), Value(0.5), 0) ? TX(190) : TX(195)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_3251, undefined, t59999, uint32_t(8)); });
} else {
(void)({ const Value t60000 = P15_31493; ({ const Value t60001[] = {add(a2_31494, Value(0.15)), Value(top3_31503), Value((num(w_31495) - 0.3)), Value(0.6), ({ const Value t60002[] = {({ const Value t60003 = ti_31504; ({ const Value t60004[] = {Value(function(w3632, "", 1, {}, 2))}; invoke(t60003, NM(16), SITE(37440), t60004, uint32_t(1)); }); })}; call(f3_31499, undefined, t60002, uint32_t(1)); })}; invoke(t60000, NM(113), SITE(37441), t60001, uint32_t(5)); }); });
}
if (less(({ const Value t60005[] = {K_31492}; call(G.eve3_3242, undefined, t60005, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60006[] = {K_31492, P15_31493, listed({listed({add(add(a2_31494, Value((num(w_31495) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM24_3223, ({ const Value t60007[] = {K_31492, f3628(9.0, s2_31496), Value(0.3)}; call(G.windows2_3243, undefined, t60007, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2569, undefined, t60006, uint32_t(6)); });
}
return undefined;
}
Value w3627(const Call& c) { (void)c;  return Value(f3627(c[0], c[1], c[2], c[3], c[4], c[5])); }
// zn 99332
double f3642(Value X_31584, double Zn_31546, double H6_31548, Value a0_31571, Value b0_31572) { Globals& G = *now_; 
return (Zn_31546 + (5.5 * (1.0 - num(({ const Value t60245[] = {Value(f3641(X_31584, H6_31548, a0_31571, b0_31572)), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t60245, uint32_t(3)); })))));
}
Value w3642(const Call& c) { (void)c; const double Zn_31546 = num(c.fn->held_()[0]); const double H6_31548 = num(c.fn->held_()[1]); const Value a0_31571 = c.fn->held_()[2]; const Value b0_31572 = c.fn->held_()[3]; return Value(f3642(c[0], Zn_31546, H6_31548, a0_31571, b0_31572)); }
// ok2 99570
Value f3665(double X_31748, Value K_31733) { Globals& G = *now_; 
Value q2_31749 = ({ const Value t60638[] = {K_31733, Value(X_31748)}; call(G.lookAt2_3299, undefined, t60638, uint32_t(2)); });
return ({ const Value t60644 = ({ const Value t60641 = q2_31749; !truthy(t60641) ? t60641 : ({ const Value t60639 = listed({TX(2281), TX(1985), TX(2280)}); ({ const Value t60640[] = {get(q2_31749, NM(122), SITE(37721))}; invoke(t60639, NM(306), SITE(37722), t60640, uint32_t(1)); }); }); }); !truthy(t60644) ? t60644 : ({ const Value t60642 = K_31733; ({ const Value t60643[] = {Value(X_31748), Value(14.0)}; invoke(t60642, NM(332), SITE(37723), t60643, uint32_t(2)); }); }); });
}
// function 100697
Value w3755(const Call& c) { (void)c;   const Value a2_32471 = c.fn->held_()[0];  Value __32472 = c[0]; Value e_32473 = c[1]; 
return listed({listed({Value(({ double t62757 = (num(a2_32471) - 15.0); (t62757 + (num(e_32473) * 5.0)); })), Value(0.7)}), listed({Value(({ double t62758 = (num(a2_32471) - 15.0); (t62758 + (num(e_32473) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_32473) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// X 100756
double f3767(double u_32523, double a2_32506, Value L__32514, Value w_32510) { Globals& G = *now_; 
return ((a2_32506 + 0.15) + ({ double t62884 = (num(L__32514) * u_32523); (t62884 * num(({ const Value t62883[] = {Value(0.42), Value(1.0), w_32510}; call(G.mix3_257, undefined, t62883, uint32_t(3)); }))); }));
}
// function 101785
Value w3776(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32593 = c.fn->held_()[0];  Value X_32600 = c[0]; 
return ({ const Value t63101[] = {K_32593, X_32600}; call(G.deckAt2_3380, undefined, t63101, uint32_t(2)); });
}
// one9 101962
Value f3785(double X2_32688, double s3_32689, bool still12_32680, Value u_32681, Value look7_32676, bool dress9_32667, Value t_32662, Value K_32661, double z_32684, Value d_32666, double dir_32679) { Globals& G = *now_; 
Value w_32690 = (still12_32680 ? ({ 0.0; undefined; }) : ({ Value t63260 = ({ const Value t63258[] = {u_32681}; call(G.step3_3393, undefined, t63258, uint32_t(1)); }); add(t63260, Value((num(({ const Value t63259[] = {Value(s3_32689), Value(79.0)}; call(G.hash_260, undefined, t63259, uint32_t(2)); })) * 3.0))); })); bool town2_32691 = ((equal(look7_32676, TX(2364)) || equal(look7_32676, TX(189))) || equal(look7_32676, TX(2280)));
if (((town2_32691 && dress9_32667) && ({ Value t63262 = ({ const Value t63261[] = {Value(s3_32689), Value(80.0)}; call(G.hash_260, undefined, t63261, uint32_t(2)); }); less(t63262, Value(((equal(look7_32676, TX(189)) && less(t_32662, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t63267 = ({ const Value t63263[] = {Value(s3_32689), Value(997.0)}; call(G.mod2_3296, undefined, t63263, uint32_t(2)); }); f3782(K_32661, Value(X2_32688), Value(z_32684), t63267, made(SHAPE(591), {Value((equal(look7_32676, TX(189)) || less(({ const Value t63264 = G.WHEN_3235; ({ const Value t63265[] = {d_32666}; invoke(t63264, NM(1694), SITE(39031), t63265, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_32679), w_32690, Value(0.94), Value((less(({ const Value t63266[] = {Value(s3_32689), Value(81.0)}; call(G.hash_260, undefined, t63266, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_32692 = (((equal(look7_32676, TX(647)) || equal(look7_32676, TX(2279))) || equal(look7_32676, TX(1990))) && less(({ const Value t63268[] = {Value(s3_32689), Value(82.0)}; call(G.hash_260, undefined, t63268, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t63269 = K_32661; ({ const Value t63270[] = {Value(X2_32688), Value(z_32684), ({ Obj* t63271 = object(7); copyInto(t63271, ({ const Value t63272 = K_32661; ({ const Value t63273[] = {({ const Value t63274[] = {Value(s3_32689), Value(9973.0)}; call(G.mod2_3296, undefined, t63274, uint32_t(2)); })}; invoke(t63272, NM(379), SITE(39032), t63273, uint32_t(1)); }); })); t63271->put(NM(145), Value(dir_32679)); t63271->put(NM(142), w_32690); t63271->put(NM(144), (still12_32680 ? (less(({ const Value t63275[] = {Value(s3_32689), Value(83.0)}; call(G.hash_260, undefined, t63275, uint32_t(2)); }), Value(0.6), 0) ? TX(68) : TX(70)) : ({ 0.0; undefined; }))); t63271->put(NM(164), Value((0.95 + (0.08 * num(({ const Value t63276[] = {Value(s3_32689), Value(84.0)}; call(G.hash_260, undefined, t63276, uint32_t(2)); })))))); t63271->put(NM(58), (less(({ const Value t63277[] = {Value(s3_32689), Value(85.0)}; call(G.hash_260, undefined, t63277, uint32_t(2)); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); copyInto(t63271, (suit2_32692 ? made(SHAPE(206), {((less(d_32666, Value(150.0), 1) && less(d_32666, Value(272.0), 0)) ? TX(2429) : TX(2430)), TX(2431), ({ 0.0; undefined; })}) : Value(object()))); Value{t63271}; })}; invoke(t63269, NM(157), SITE(39033), t63270, uint32_t(3)); }); });
return undefined;
}
// rag 109774
double f4150(Value k_35412, double j_35413, bool whole3_35403, Value h4_35401, double w_35399) { 
return (whole3_35403 ? 0.0 : ((0.34 * (num(({ const Value t67676[] = {Value((92.0 + j_35413)), k_35412}; call(h4_35401, undefined, t67676, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_35399 / 1.4))));
}
// function 109789
Value w4154(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35425 = c[0]; Value X_35426 = c[1]; Value h4_35427 = c[2]; 
for (Walk t67684(listed({listed({add(L3_35326, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t67684.next();) { const Value t67685 = listOf(t67684.now()); Value o0_35428 = element(t67685, 0.0); Value w0_35429 = element(t67685, 1.0); Value j_35430 = element(t67685, 2.0);
if (less(({ const Value t67686[] = {j_35430}; call(h4_35427, undefined, t67686, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_35431 = (1.0 + (2.1 * num(({ const Value t67687[] = {j_35430, Value(1.0)}; call(h4_35427, undefined, t67687, uint32_t(2)); })))); double l_35432 = (1.3 + (5.2 * Jpow(num(({ const Value t67688[] = {j_35430, Value(2.0)}; call(h4_35427, undefined, t67688, uint32_t(2)); })), 1.5)));
(void)({ Value t67694 = add(X_35426, Value((3.0 * num(({ const Value t67689[] = {j_35430, Value(3.0)}; call(h4_35427, undefined, t67689, uint32_t(2)); }))))); Value t67695 = add(o0_35428, Value(({ double t67691 = (num(w0_35429) - w_35431); (t67691 * num(({ const Value t67690[] = {j_35430, Value(4.0)}; call(h4_35427, undefined, t67690, uint32_t(2)); }))); }))); Value t67696 = ({ Value t67693 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t67693, double(i32((num(({ const Value t67692[] = {j_35430, Value(5.0)}; call(h4_35427, undefined, t67692, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4149(t67694, l_35432, t67695, w_35431, t67696, Value(function(w4155, "", 0, {h4_35427, j_35430}, 2)), MISSING, out10_35325); });
}
}
}
return undefined;
}
// a2 110208
double f4208(double n3_35777, Value sd_35771) { Globals& G = *now_; 
return ({ double t68111 = (n3_35777 + (0.34 * num(({ const Value t68110[] = {sd_35771, Value(2006.0), Value(n3_35777)}; call(G.hash_260, undefined, t68110, uint32_t(3)); })))); (t68111 * G.WIDE9_3723); });
}
// function 110252
Value w4214(const Call& c) { Globals& G = *now_; (void)c;   const double cap4_35830 = num(c.fn->held_()[0]); const Value wide4_35819 = c.fn->held_()[1]; const Value sd_35807 = c.fn->held_()[2]; const Value X_35817 = c.fn->held_()[3]; const Value e_35820 = c.fn->held_()[4]; const double n3_35821 = num(c.fn->held_()[5]); const Value sc_35800 = c.fn->held_()[6]; const Value at15_35805 = c.fn->held_()[7]; const Value p_35816 = c.fn->held_()[8]; const Value side7_35812 = c.fn->held_()[9]; const Value H6_35828 = c.fn->held_()[10]; const double k_35829 = num(c.fn->held_()[11]); const double up6_35831 = num(c.fn->held_()[12]); const double away3_35826 = num(c.fn->held_()[13]); const double lit7_35833 = num(c.fn->held_()[14]); const Value more8_35834 = c.fn->held_()[15];  const Value t68209 = listOf(c[0]); Value h4_35835 = element(t68209, 0.0); Value out10_35836 = element(t68209, 1.0); Value light5_35837 = element(t68209, 2.0); Value col_35838 = element(t68209, 3.0); Value air_35839 = element(t68209, 4.0); Value j_35840 = c[1]; 
double v_35841 = ({ double t68212 = (num(h4_35835) - (less(j_35840, Value(2.0), 0) ? cap4_35830 : 0.0)); (t68212 + (truthy(j_35840) ? ({ double t68211 = (num(wide4_35819) * 17.0); (t68211 * num(({ const Value t68210[] = {sd_35807, add(Value(2020.0), j_35840), Value((num(X_35817) / 140.0))}; call(G.noise_261, undefined, t68210, uint32_t(3)); }))); }) : 0.0)); }); double o_35842 = ({ double t68217 = ({ double t68214 = (num(e_35820) - (num(out10_35836) * (0.7 + (0.6 * n3_35821)))); (t68214 - ((190.0 * n3_35821) * num(({ const Value t68213[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_35840) / 7.0)))}; call(G.mix3_257, undefined, t68213, uint32_t(3)); })))); }); (t68217 - ((less(j_35840, Value(1.0), 1) && less(j_35840, Value(9.0), 0)) ? ({ double t68216 = (num(wide4_35819) * 24.0); (t68216 * num(({ const Value t68215[] = {sd_35807, add(Value(2010.0), j_35840), Value((num(X_35817) / 210.0))}; call(G.noise_261, undefined, t68215, uint32_t(3)); }))); }) : 0.0)); }); Value c2_35843 = ({ const Value t68218 = sc_35800; ({ const Value t68219[] = {col_35838, Value((truthy(double(i32(num(j_35840)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t68218, NM(310), SITE(41907), t68219, uint32_t(2)); }); }); double tone3_35844 = (1.0 + (0.16 * num(({ const Value t68220[] = {sd_35807, add(Value(2040.0), j_35840), Value((num(X_35817) / 330.0))}; call(G.noise_261, undefined, t68220, uint32_t(3)); }))));
Value g_35845 = ({ const Value t68221[] = {p_35816, Value((num(side7_35812) * o_35842)), Value((num(add(H6_35828, Value((((v_35841 - G.EYE4_3716) * k_35829) * up6_35831)))) - ((1.0 - up6_35831) * 420.0)))}; call(at15_35805, undefined, t68221, uint32_t(3)); });
return made(SHAPE(624), {((away3_35826 > 1.0) ? listed({({ Value t68222 = element(g_35845, 0.0); add(t68222, Value(((num(get(p_35816, NM(160), SITE(41908))) * num(side7_35812)) * away3_35826))); }), element(g_35845, 1.0), ({ Value t68223 = element(g_35845, 2.0); add(t68223, Value(((num(get(p_35816, NM(146), SITE(41909))) * num(side7_35812)) * away3_35826))); })}) : g_35845), ({ const Value t68224 = c2_35843; ({ const Value t68225[] = {Value(function(w4215, "", 2, {Value(lit7_35833), light5_35837, Value(tone3_35844), air_35839, more8_35834}, 2))}; invoke(t68224, NM(16), SITE(41910), t68225, uint32_t(1)); }); }), listed({({ const Value t68226[] = {X_35817}; call(G.toFro2_3721, undefined, t68226, uint32_t(1)); }), Value((v_35841 * 0.9))})});
}
// ground3 110402
Value f4229(Value sc_35999, Value L3_36000, Value i_36001, Value at15_36002, Value out10_36003) { Globals& G = *now_; 
Value T5_36004 = ({ const Value t68369[] = {sc_35999, L3_36000, at15_36002, out10_36003}; call(G.tools_3745, undefined, t68369, uint32_t(4)); }); const Value t68370 = T5_36004; needObject(t68370); Value a2_36005 = get(t68370, NM(126), SITE(42005)); Value flat11_36006 = get(t68370, NM(573), SITE(42006)); Value box10_36007 = get(t68370, NM(113), SITE(42007)); Value S03_36008 = get(out10_36003, NM(78), SITE(42008)); Value S110_36009 = ({ Value t68371 = get(out10_36003, NM(78), SITE(42009)); add(t68371, get(out10_36003, NM(59), SITE(42010))); }); bool fuel2_36010 = equal(get(i_36001, NM(57), SITE(42011)), TX(41)); bool seen2_36013 = less(get(sc_35999, NM(358), SITE(42012)), Value(0.3), 0);
Value C6_36016 = get(({ const Value t68372 = sc_35999; ({ const Value t68373[] = {get(i_36001, NM(78), SITE(42013)), Value(36.0), ({ const Value t68374 = sc_35999; ({ const Value t68375[] = {get(i_36001, NM(78), SITE(42014)), Value(36.0)}; invoke(t68374, NM(327), SITE(42015), t68375, uint32_t(2)); }); }), Value(1.0)}; invoke(t68372, NM(1703), SITE(42016), t68373, uint32_t(4)); }); }), NM(160), SITE(42017));
Value was_36017 = null;
{ double s2_36034 = Jmax(num(S03_36008), ({ Value t68377 = get(i_36001, NM(78), SITE(42018)); (num(t68377) - num(get(G.STOP_813, NM(131), SITE(42019)))); })); double e_36035 = Jmin(num(S110_36009), num(({ Value t68378 = get(i_36001, NM(78), SITE(42020)); add(t68378, get(G.STOP_813, NM(131), SITE(42021))); })));
for (; (s2_36034 <= e_36035); (void)(s2_36034 = ((s2_36034 < e_36035) ? Jmin((s2_36034 + 5.0), e_36035) : (e_36035 + 1.0)))) {
{
Value v_36036 = f4233(s2_36034, i_36001, sc_35999, out10_36003); bool on13_36037 = (({ Value t68379 = element(v_36036, 1.0); (num(t68379) - num(element(v_36036, 0.0))); }) > 0.5);
if (truthy(({ const Value t68381 = was_36017; !truthy(t68381) ? t68381 : ({ const bool t68380 = on13_36037; t68380 ? Value(t68380) : get(was_36017, NM(132), SITE(42022)); }); }))) {
{
const Value t68382 = listOf(get(was_36017, NM(188), SITE(42023))); Value x02_36038 = element(t68382, 0.0); Value y02_36039 = element(t68382, 1.0); const Value t68383 = listOf(v_36036); Value x12_36040 = element(t68383, 0.0); Value y12_36041 = element(t68383, 1.0); Value g_36042 = ({ const Value t68384 = sc_35999; ({ const Value t68385[] = {listed({Value((num(element(C6_36016, 0.0)) * 0.95)), Value((num(element(C6_36016, 1.0)) * 0.95)), Value((num(element(C6_36016, 2.0)) * 0.95))})}; invoke(t68384, NM(310), SITE(42024), t68385, uint32_t(1)); }); }); double h4_36043 = 0.13;
(void)({ const Value t68386 = L3_36000; ({ const Value t68387[] = {({ const Value t68388[] = {get(was_36017, NM(78), SITE(42025)), x02_36038, Value(h4_36043)}; call(a2_36005, undefined, t68388, uint32_t(3)); }), ({ const Value t68389[] = {get(was_36017, NM(78), SITE(42026)), y02_36039, Value(h4_36043)}; call(a2_36005, undefined, t68389, uint32_t(3)); }), ({ const Value t68390[] = {Value(s2_36034), y12_36041, Value(h4_36043)}; call(a2_36005, undefined, t68390, uint32_t(3)); }), ({ const Value t68391[] = {Value(s2_36034), x12_36040, Value(h4_36043)}; call(a2_36005, undefined, t68391, uint32_t(3)); }), g_36042, Value(0.0), listed({Value((({ Value t68392 = get(was_36017, NM(78), SITE(42027)); (num(t68392) - num(get(i_36001, NM(78), SITE(42028)))); }) + 500.0)), add(Value(30.0), x02_36038)}), listed({Value((({ Value t68393 = get(was_36017, NM(78), SITE(42029)); (num(t68393) - num(get(i_36001, NM(78), SITE(42030)))); }) + 500.0)), add(Value(30.0), y02_36039)}), listed({Value((({ double t68394 = s2_36034; (t68394 - num(get(i_36001, NM(78), SITE(42031)))); }) + 500.0)), add(Value(30.0), y12_36041)}), listed({Value((({ double t68395 = s2_36034; (t68395 - num(get(i_36001, NM(78), SITE(42032)))); }) + 500.0)), add(Value(30.0), x12_36040)})}; invoke(t68386, NM(1663), SITE(42033), t68387, uint32_t(10)); }); });
for (Walk t68396(listed({listed({x02_36038, x12_36040, Value(1.0)}), listed({y02_36039, y12_36041, Value((-1.0))})})); t68396.next();) { const Value t68397 = listOf(t68396.now()); Value p_36044 = element(t68397, 0.0); Value q2_36045 = element(t68397, 1.0); Value e2_36046 = element(t68397, 2.0);
{
(void)({ const Value t68398 = L3_36000; ({ const Value t68399[] = {({ const Value t68400[] = {get(was_36017, NM(78), SITE(42034)), p_36044, Value(0.0)}; call(a2_36005, undefined, t68400, uint32_t(3)); }), ({ const Value t68401[] = {Value(s2_36034), q2_36045, Value(0.0)}; call(a2_36005, undefined, t68401, uint32_t(3)); }), ({ const Value t68402[] = {Value(s2_36034), q2_36045, Value((h4_36043 + 0.01))}; call(a2_36005, undefined, t68402, uint32_t(3)); }), ({ const Value t68403[] = {get(was_36017, NM(78), SITE(42035)), p_36044, Value((h4_36043 + 0.01))}; call(a2_36005, undefined, t68403, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3731, 0.0)) * 0.8)), Value((num(element(G.KERB4_3731, 1.0)) * 0.8)), Value((num(element(G.KERB4_3731, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68398, NM(1663), SITE(42036), t68399, uint32_t(6)); }); });
(void)({ const Value t68404 = L3_36000; ({ const Value t68405[] = {({ const Value t68406[] = {get(was_36017, NM(78), SITE(42037)), p_36044, Value((h4_36043 + 0.012))}; call(a2_36005, undefined, t68406, uint32_t(3)); }), ({ const Value t68407[] = {get(was_36017, NM(78), SITE(42038)), add(p_36044, Value((num(e2_36046) * 0.16))), Value((h4_36043 + 0.012))}; call(a2_36005, undefined, t68407, uint32_t(3)); }), ({ const Value t68408[] = {Value(s2_36034), add(q2_36045, Value((num(e2_36046) * 0.16))), Value((h4_36043 + 0.012))}; call(a2_36005, undefined, t68408, uint32_t(3)); }), ({ const Value t68409[] = {Value(s2_36034), q2_36045, Value((h4_36043 + 0.012))}; call(a2_36005, undefined, t68409, uint32_t(3)); }), G.KERB4_3731, Value(3.0)}; invoke(t68404, NM(1663), SITE(42039), t68405, uint32_t(6)); }); });
}
}
}
}
(void)(was_36017 = made(SHAPE(627), {Value(s2_36034), v_36036, Value(on13_36037)}));
}
} }
(void)({ double t68412 = (({ Value t68410 = get(i_36001, NM(78), SITE(42040)); (num(t68410) - num(get(G.STOP_813, NM(131), SITE(42041)))); }) - 28.0); Value t68413 = add(({ Value t68411 = get(i_36001, NM(78), SITE(42042)); add(t68411, get(G.STOP_813, NM(131), SITE(42043))); }), Value(28.0)); f4232(t68412, t68413, Value(function(w4234, "", 1, {i_36001, Value(fuel2_36010), sc_35999, out10_36003}, 2)), 0.08, undefined, seen2_36013, S03_36008, S110_36009, flat11_36006); });
if (seen2_36013) {
for (Walk t68414(listed({Value((-1.0)), Value(1.0)})); t68414.next();) { Value e_36050 = t68414.now();
{ double q2_36051 = 104.0;
for (; ({ double t68416 = q2_36051; less(Value(t68416), add(get(G.STOP_813, NM(131), SITE(42044)), Value(20.0)), 0); }); (void)(q2_36051 = (q2_36051 + 6.0))) {
{
Value s2_36052 = ({ Value t68417 = get(i_36001, NM(78), SITE(42045)); add(t68417, Value((num(e_36050) * q2_36051))); });
if (((f4231(s2_36052, S03_36008, S110_36009) && ({ double t68420 = (({ Value t68419 = ({ const Value t68418[] = {Value(q2_36051)}; call(G.slip_818, undefined, t68418, uint32_t(1)); }); (num(t68419) * num(get(G.YARD_1348, NM(567), SITE(42046)))); }) - 1.75); less(Value(t68420), add(f4230(s2_36052, sc_35999, out10_36003), Value(1.0)), 0); })) && ({ double t68424 = ({ Value t68423 = ({ const Value t68421[] = {i_36001, s2_36052}; call(G.tar4_3741, undefined, t68421, uint32_t(2)); }); Jmin(num(t68423), num(({ const Value t68422[] = {i_36001, add(s2_36052, Value(3.0))}; call(G.tar4_3741, undefined, t68422, uint32_t(2)); }))); }); less(Value(t68424), add(f4230(s2_36052, sc_35999, out10_36003), Value(0.25)), 1); }))) {
(void)({ const Value t68425[] = {s2_36052, add(s2_36052, Value(3.0)), Value((num(f4230(s2_36052, sc_35999, out10_36003)) - 0.1)), add(f4230(s2_36052, sc_35999, out10_36003), Value(0.22)), G.WHITE28_3730}; call(flat11_36006, undefined, t68425, uint32_t(5)); });
}
}
} }
}
}
if (seen2_36013) {
for (Walk t68426((fuel2_36010 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t68426.next();) { Value o_36053 = t68426.now();
{ double q2_36054 = (-58.0);
for (; (q2_36054 < 58.0); (void)(q2_36054 = (q2_36054 + 4.5))) {
{
Value s2_36055 = ({ Value t68428 = get(i_36001, NM(78), SITE(42047)); add(t68428, Value(q2_36054)); });
if (f4231(s2_36055, S03_36008, S110_36009)) {
(void)({ const Value t68429[] = {s2_36055, add(s2_36055, Value(2.4)), Value((num(({ const Value t68430[] = {Value(q2_36054), o_36053}; call(G.lat_1353, undefined, t68430, uint32_t(2)); })) - 0.06)), add(({ const Value t68431[] = {Value(q2_36054), o_36053}; call(G.lat_1353, undefined, t68431, uint32_t(2)); }), Value(0.06)), G.WHITE28_3730, Value(0.03), Value(3.0), Value((num(({ const Value t68432[] = {Value((q2_36054 + 2.4)), o_36053}; call(G.lat_1353, undefined, t68432, uint32_t(2)); })) - 0.06)), add(({ const Value t68433[] = {Value((q2_36054 + 2.4)), o_36053}; call(G.lat_1353, undefined, t68433, uint32_t(2)); }), Value(0.06))}; call(flat11_36006, undefined, t68429, uint32_t(9)); });
}
}
} }
}
}
if (seen2_36013) {
for (Walk t68434((fuel2_36010 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t68434.next();) { Value o_36056 = t68434.now();
for (Walk t68435(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t68435.next();) { Value q2_36057 = t68435.now();
{
Value s2_36058 = add(get(i_36001, NM(78), SITE(42048)), q2_36057); Value z_36059 = ({ const Value t68436[] = {q2_36057, o_36056}; call(G.lat_1353, undefined, t68436, uint32_t(2)); });
if (!f4231(s2_36058, S03_36008, S110_36009)) {
continue;
}
(void)({ const Value t68437[] = {Value((num(s2_36058) - 1.9)), add(s2_36058, Value(0.4)), Value((num(z_36059) - 0.1)), add(z_36059, Value(0.1)), G.WHITE28_3730}; call(flat11_36006, undefined, t68437, uint32_t(5)); });
(void)({ const Value t68438 = L3_36000; ({ const Value t68439[] = {({ const Value t68440[] = {add(s2_36058, Value(0.4)), Value((num(z_36059) - 0.48)), Value(0.03)}; call(a2_36005, undefined, t68440, uint32_t(3)); }), ({ const Value t68441[] = {add(s2_36058, Value(0.4)), add(z_36059, Value(0.48)), Value(0.03)}; call(a2_36005, undefined, t68441, uint32_t(3)); }), ({ const Value t68442[] = {add(s2_36058, Value(2.0)), ({ const Value t68443[] = {add(q2_36057, Value(2.0)), o_36056}; call(G.lat_1353, undefined, t68443, uint32_t(2)); }), Value(0.03)}; call(a2_36005, undefined, t68442, uint32_t(3)); }), ({ const Value t68444[] = {add(s2_36058, Value(2.0)), ({ const Value t68445[] = {add(q2_36057, Value(2.0)), o_36056}; call(G.lat_1353, undefined, t68445, uint32_t(2)); }), Value(0.03)}; call(a2_36005, undefined, t68444, uint32_t(3)); }), G.WHITE28_3730, Value(3.0)}; invoke(t68438, NM(1663), SITE(42049), t68439, uint32_t(6)); }); });
}
}
}
}
if (fuel2_36010) {
{
if (seen2_36013) {
{
for (Walk t68446(G.BAYS_3737); t68446.next();) { const Value t68447 = listOf(t68446.now()); Value b0_36060 = element(t68447, 0.0); Value b1_36061 = element(t68447, 1.0);
{ Value q2_36062 = b0_36060;
for (; ({ Value t68450 = q2_36062; less(t68450, add(b1_36061, Value(0.1)), 2); }); (void)(q2_36062 = ({ Value t68448 = q2_36062; add(t68448, Value(G.BAY3_3734)); }))) {
if (f4231(({ Value t68451 = get(i_36001, NM(78), SITE(42050)); add(t68451, q2_36062); }), S03_36008, S110_36009)) {
{
Value s2_36063 = ({ Value t68452 = get(i_36001, NM(78), SITE(42051)); add(t68452, q2_36062); }); double e_36064 = ({ double t68455 = (num(({ const Value t68453[] = {i_36001, Value((num(s2_36063) - 0.1))}; call(G.tar4_3741, undefined, t68453, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t68455), (num(({ const Value t68454[] = {i_36001, add(s2_36063, Value(0.1))}; call(G.tar4_3741, undefined, t68454, uint32_t(2)); })) - 0.12)); });
if ((e_36064 > 20.0)) {
(void)({ const Value t68456[] = {Value((num(s2_36063) - 0.05)), add(s2_36063, Value(0.05)), Value(19.1), Value(e_36064), G.WHITE28_3730}; call(flat11_36006, undefined, t68456, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_36065 = (-70.0);
for (; (q2_36065 < 70.0); (void)(q2_36065 = (q2_36065 + 5.0))) {
if (f4231(({ Value t68458 = get(i_36001, NM(78), SITE(42052)); add(t68458, Value(q2_36065)); }), S03_36008, S110_36009)) {
{
Value t_36066 = listed({({ const Value t68459[] = {i_36001, ({ Value t68460 = get(i_36001, NM(78), SITE(42053)); add(t68460, Value(q2_36065)); })}; call(G.tar4_3741, undefined, t68459, uint32_t(2)); }), ({ const Value t68461[] = {i_36001, add(({ Value t68462 = get(i_36001, NM(78), SITE(42054)); add(t68462, Value(q2_36065)); }), Value(5.0))}; call(G.tar4_3741, undefined, t68461, uint32_t(2)); })});
if (less(({ const Value t68463 = global(NM(14), SITE(42055)); ({ Arr* t68464 = array(1); spread(t68464, t_36066); const Value t68464r = invoke(t68463, NM(252), SITE(42056), t68464->a, uint32_t(t68464->n)); keep(t68464); t68464r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t68465[] = {({ Value t68466 = get(i_36001, NM(78), SITE(42057)); add(t68466, Value(q2_36065)); }), add(({ Value t68467 = get(i_36001, NM(78), SITE(42058)); add(t68467, Value(q2_36065)); }), Value(5.0)), element(t_36066, 0.0), add(element(t_36066, 0.0), Value(1.9)), G.WALK2_3732, Value(0.14), Value(5.0), element(t_36066, 1.0), add(element(t_36066, 1.0), Value(1.9))}; call(flat11_36006, undefined, t68465, uint32_t(9)); });
(void)({ const Value t68468 = L3_36000; ({ const Value t68469[] = {({ const Value t68470[] = {({ Value t68471 = get(i_36001, NM(78), SITE(42059)); add(t68471, Value(q2_36065)); }), element(t_36066, 0.0), Value(0.0)}; call(a2_36005, undefined, t68470, uint32_t(3)); }), ({ const Value t68472[] = {add(({ Value t68473 = get(i_36001, NM(78), SITE(42060)); add(t68473, Value(q2_36065)); }), Value(5.0)), element(t_36066, 1.0), Value(0.0)}; call(a2_36005, undefined, t68472, uint32_t(3)); }), ({ const Value t68474[] = {add(({ Value t68475 = get(i_36001, NM(78), SITE(42061)); add(t68475, Value(q2_36065)); }), Value(5.0)), element(t_36066, 1.0), Value(0.14)}; call(a2_36005, undefined, t68474, uint32_t(3)); }), ({ const Value t68476[] = {({ Value t68477 = get(i_36001, NM(78), SITE(42062)); add(t68477, Value(q2_36065)); }), element(t_36066, 0.0), Value(0.14)}; call(a2_36005, undefined, t68476, uint32_t(3)); }), G.KERB4_3731, Value(3.0)}; invoke(t68468, NM(1663), SITE(42063), t68469, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t68478((fuel2_36010 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t68478.next();) { Value q2_36067 = t68478.now();
{
Value s2_36068 = add(get(i_36001, NM(78), SITE(42064)), q2_36067); Value o_36069 = ({ Value t68481 = ({ const Value t68479[] = {i_36001, s2_36068}; call(G.tar4_3741, undefined, t68479, uint32_t(2)); }); add(t68481, Value(((fuel2_36010 && less(({ const Value t68480[] = {q2_36067}; call(G.abs9_3735, undefined, t68480, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f4231(s2_36068, S03_36008, S110_36009)) {
continue;
}
Value p_36070 = ({ const Value t68482 = sc_35999; ({ const Value t68483[] = {s2_36068, out10_36003}; invoke(t68482, NM(194), SITE(42065), t68483, uint32_t(2)); }); });
(void)({ const Value t68484 = sc_35999; ({ const Value t68485[] = {L3_36000, p_36070, at15_36002, o_36069, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3733, Value((-0.1))}; invoke(t68484, NM(1031), SITE(42066), t68485, uint32_t(9)); }); });
(void)({ const Value t68486 = sc_35999; ({ const Value t68487[] = {L3_36000, p_36070, at15_36002, Value((num(o_36069) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3733, Value(7.5)}; invoke(t68486, NM(1031), SITE(42067), t68487, uint32_t(9)); }); });
(void)({ const Value t68488 = sc_35999; ({ const Value t68489[] = {L3_36000, p_36070, at15_36002, Value((num(o_36069) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t68488, NM(1031), SITE(42068), t68489, uint32_t(9)); }); });
(void)({ const Value t68490 = get(out10_36003, NM(288), SITE(42069)); ({ const Value t68491[] = {made(SHAPE(607), {({ const Value t68492[] = {s2_36068, Value((num(o_36069) - 1.7)), Value(7.36)}; call(a2_36005, undefined, t68492, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t68493[] = {q2_36067}; call(G.abs9_3735, undefined, t68493, uint32_t(1)); })), ({ const Value t68494[] = {s2_36068, Value((num(o_36069) - 3.0)), Value(0.05)}; call(a2_36005, undefined, t68494, uint32_t(3)); })})}; invoke(t68490, NM(2), SITE(42070), t68491, uint32_t(1)); }); });
}
}
return undefined;
}
// col 113448
Value f4430(Value x_37237, Value cols3_37226, Value sc_37216, Value M7_37225, Value sg_37224, Value out10_37218) { 
double k_37238 = Jround((num(x_37237) * 50.0));
Value p_37239 = ({ const Value t70658 = cols3_37226; ({ const Value t70659[] = {Value(k_37238)}; invoke(t70658, NM(197), SITE(43957), t70659, uint32_t(1)); }); });
if (!truthy(p_37239)) {
(void)({ const Value t70660 = cols3_37226; ({ const Value t70661[] = {Value(k_37238), (p_37239 = ({ const Value t70662 = sc_37216; ({ const Value t70663[] = {Value((num(M7_37225) - (num(sg_37224) * num(x_37237)))), out10_37218}; invoke(t70662, NM(194), SITE(43958), t70663, uint32_t(2)); }); }))}; invoke(t70660, NM(200), SITE(43959), t70661, uint32_t(2)); }); });
}
return p_37239;
}
// blaze 113980
Value f4473(Value x_37507, Value base10_37508, double y_37509, Value k_37510, Value f3_37511, Value T5_37512, double lean5_37513, double glow4_37514, Value v_37515) { Globals& G = *now_; if (missing(glow4_37514)) glow4_37514 = 1.0; if (missing(v_37515)) v_37515 = Value(0.0); 
double press3_37516 = (1.0 / (1.0 + (std::fabs(num(v_37515)) / 16.0))); double w_37517 = ((0.3 + (0.62 * num(f3_37511))) * num(k_37510)); double tall2_37518 = (((0.45 + (1.25 * num(f3_37511))) * num(k_37510)) * (0.34 + (0.66 * press3_37516))); double n3_37519 = (30.0 + double(i32((num(f3_37511) * 34.0)) | i32(0.0)));
(void)({ const Value t71134 = x_37507; invoke(t71134, NM(35), SITE(44364), nullptr, uint32_t(0)); });
if (truthy(glow4_37514)) {
{
Value G17_37524 = ({ const Value t71135 = x_37507; ({ const Value t71136[] = {base10_37508, Value((y_37509 - (tall2_37518 * 0.3))), Value(0.0), base10_37508, Value((y_37509 - (tall2_37518 * 0.3))), Value(((tall2_37518 * 1.5) + w_37517))}; invoke(t71135, NM(44), SITE(44365), t71136, uint32_t(6)); }); });
(void)({ const Value t71137 = G17_37524; ({ const Value t71138[] = {Value(0.0), glue({TX(2524), Value((0.42 * num(({ const Value t71139[] = {Value((num(f3_37511) * 3.0))}; call(G.clamp13_3851, undefined, t71139, uint32_t(1)); })))), TX(22)})}; invoke(t71137, NM(45), SITE(44366), t71138, uint32_t(2)); }); });
(void)({ const Value t71140 = G17_37524; ({ const Value t71141[] = {Value(1.0), TX(2525)}; invoke(t71140, NM(45), SITE(44367), t71141, uint32_t(2)); }); });
(void)({ const Value t71142 = TX(623); set(x_37507, NM(238), t71142, SITE(44368)); t71142; });
(void)({ const Value t71143 = G17_37524; set(x_37507, NM(27), t71143, SITE(44369)); t71143; });
(void)({ const Value t71144 = x_37507; ({ const Value t71145[] = {Value((num(base10_37508) - (3.0 * num(k_37510)))), Value((y_37509 - (4.0 * num(k_37510)))), Value((6.0 * num(k_37510))), Value((5.0 * num(k_37510)))}; invoke(t71144, NM(46), SITE(44370), t71145, uint32_t(4)); }); });
(void)({ const Value t71146 = TX(110); set(x_37507, NM(238), t71146, SITE(44371)); t71146; });
}
}
Value L3_37521 = Value(array());
{ double i_37525 = 0.0;
for (; (i_37525 < n3_37519); (i_37525 = (i_37525 + 1.0))) {
{
double p_37526 = ({ double t71148 = ((num(T5_37512) * (1.25 + (0.9 * f4474(i_37525)))) * (1.0 + (std::fabs(num(v_37515)) / 40.0))); (t71148 + f4474((i_37525 + 40.0))); }); double c2_37527 = std::floor(p_37526); double u_37528 = (p_37526 - c2_37527);
(void)({ const Value t71149 = L3_37521; ({ const Value t71150[] = {listed({Value(u_37528), Value(((f4474(((i_37525 * 3.1) + (c2_37527 * 7.7))) * 2.0) - 1.0)), Value(f4474(((i_37525 * 5.3) + (c2_37527 * 3.9)))), Value(i_37525)})}; invoke(t71149, NM(2), SITE(44372), t71150, uint32_t(1)); }); });
}
} }
(void)({ const Value t71151 = L3_37521; ({ const Value t71152[] = {Value(function(w4475, "", 2, {}, 2))}; invoke(t71151, NM(68), SITE(44373), t71152, uint32_t(1)); }); });
for (Walk t71153(L3_37521); t71153.next();) { const Value t71154 = listOf(t71153.now()); Value u_37531 = element(t71154, 0.0); Value q2_37532 = element(t71154, 1.0); Value h4_37533 = element(t71154, 2.0); Value i_37534 = element(t71154, 3.0);
{
double up6_37535 = (({ double t71155 = (tall2_37518 * (0.45 + (0.75 * num(h4_37533)))); (t71155 * (1.0 - ((0.45 * num(q2_37532)) * num(q2_37532)))); }) * Jpow(num(u_37531), 0.85)); double r_37536 = ({ double t71158 = ({ double t71157 = ({ double t71156 = ((0.115 + (0.1 * num(f3_37511))) * num(k_37510)); (t71156 * (0.55 + (0.6 * num(h4_37533)))); }); (t71157 * (1.0 - (0.72 * num(u_37531)))); }); (t71158 * Jmin(1.0, (0.45 + (num(u_37531) * 5.0)))); }); Value a2_37537 = ({ Value t71163 = add(add(base10_37508, Value(({ double t71159 = (num(q2_37532) * w_37517); (t71159 * (1.0 - (0.42 * num(u_37531)))); }))), Value((lean5_37513 * up6_37535))); add(t71163, Value(({ double t71162 = (((std::sin(({ double t71161 = ({ double t71160 = (num(T5_37512) * 7.3); (t71160 + (num(i_37534) * 1.9)); }); (t71161 - (num(u_37531) * 5.0)); })) * 0.06) * num(k_37510)) * num(u_37531)); (t71162 * num(add(Value(1.0), f3_37511))); }))); }); double b_37538 = ((y_37509 - up6_37535) - (r_37536 * 0.4)); double t_37539 = Jmin(3.99, (num(u_37531) * 4.3)); double j_37540 = double(i32(t_37539) | i32(0.0)); double m3_37541 = (t_37539 - j_37540); Value C6_37542 = ({ const Value t71164 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71165[] = {Value(function(w4476, "", 1, {Value(j_37540), Value(m3_37541)}, 2))}; invoke(t71164, NM(16), SITE(44374), t71165, uint32_t(1)); }); }); double al_37543 = ({ double t71167 = (less(u_37531, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_37531) - 0.72) / 0.28)))); (t71167 * num(({ const Value t71166[] = {Value((num(f3_37511) * 6.0))}; call(G.clamp13_3851, undefined, t71166, uint32_t(1)); }))); });
(void)({ const Value t71168 = x_37507; invoke(t71168, NM(35), SITE(44375), nullptr, uint32_t(0)); });
(void)({ const Value t71169 = x_37507; ({ const Value t71170[] = {a2_37537, Value(b_37538)}; invoke(t71169, NM(201), SITE(44376), t71170, uint32_t(2)); }); });
(void)({ const Value t71171 = x_37507; ({ const Value t71172[] = {Value(({ double t71174 = (num(({ const Value t71173[] = {Value(lean5_37513), Value((-1.0)), Value(1.0)}; call(G.clamp13_3851, undefined, t71173, uint32_t(3)); })) * 0.5); (t71174 + (std::sin(num(add(Value((num(T5_37512) * 6.1)), i_37534))) * 0.16)); }))}; invoke(t71171, NM(650), SITE(44377), t71172, uint32_t(1)); }); });
(void)({ const Value t71175 = x_37507; ({ const Value t71176[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_37531)) * (0.4 + (0.6 * press3_37516)))))}; invoke(t71175, NM(176), SITE(44378), t71176, uint32_t(2)); }); });
Value G17_37544 = ({ const Value t71177 = x_37507; ({ const Value t71178[] = {Value(0.0), Value((r_37536 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_37536)}; invoke(t71177, NM(44), SITE(44379), t71178, uint32_t(6)); }); });
(void)({ const Value t71179 = G17_37544; ({ const Value t71180[] = {Value(0.0), glue({TX(94), C6_37542, TX(1), Value(al_37543), TX(22)})}; invoke(t71179, NM(45), SITE(44380), t71180, uint32_t(2)); }); });
(void)({ const Value t71181 = G17_37544; ({ const Value t71182[] = {Value(0.5), glue({TX(94), C6_37542, TX(1), Value((al_37543 * 0.72)), TX(22)})}; invoke(t71181, NM(45), SITE(44381), t71182, uint32_t(2)); }); });
(void)({ const Value t71183 = G17_37544; ({ const Value t71184[] = {Value(1.0), glue({TX(94), element(C6_37542, 0.0), TX(1), Value(double(i32((num(element(C6_37542, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C6_37542, 2.0)) * 0.6)) | i32(0.0))), TX(1707)})}; invoke(t71183, NM(45), SITE(44382), t71184, uint32_t(2)); }); });
(void)({ const Value t71185 = G17_37544; set(x_37507, NM(27), t71185, SITE(44383)); t71185; });
(void)({ const Value t71186 = x_37507; invoke(t71186, NM(180), SITE(44384), nullptr, uint32_t(0)); });
(void)({ const Value t71187 = x_37507; ({ const Value t71188[] = {Value(0.0), Value(((-r_37536) * 1.25))}; invoke(t71187, NM(187), SITE(44385), t71188, uint32_t(2)); }); });
(void)({ const Value t71189 = x_37507; ({ const Value t71190[] = {Value((r_37536 * 0.55)), Value(((-r_37536) * 0.5)), Value(r_37536), Value(((-r_37536) * 0.1)), Value((r_37536 * 0.72)), Value((r_37536 * 0.6))}; invoke(t71189, NM(244), SITE(44386), t71190, uint32_t(6)); }); });
(void)({ const Value t71191 = x_37507; ({ const Value t71192[] = {Value((r_37536 * 0.4)), Value(r_37536), Value(((-r_37536) * 0.4)), Value(r_37536), Value(((-r_37536) * 0.72)), Value((r_37536 * 0.6))}; invoke(t71191, NM(244), SITE(44387), t71192, uint32_t(6)); }); });
(void)({ const Value t71193 = x_37507; ({ const Value t71194[] = {Value((-r_37536)), Value(((-r_37536) * 0.1)), Value(((-r_37536) * 0.55)), Value(((-r_37536) * 0.5)), Value(0.0), Value(((-r_37536) * 1.25))}; invoke(t71193, NM(244), SITE(44388), t71194, uint32_t(6)); }); });
(void)({ const Value t71195 = x_37507; invoke(t71195, NM(182), SITE(44389), nullptr, uint32_t(0)); });
(void)({ const Value t71196 = x_37507; invoke(t71196, NM(40), SITE(44390), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71197 = x_37507; invoke(t71197, NM(40), SITE(44391), nullptr, uint32_t(0)); });
return undefined;
}
// handmade 114888
Value f4530(Value L3_37721, Value F7_37737, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { Globals& G = *now_; 
Value bam_37814 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_37815 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4531((G.EL2_3891 - 0.75), 5.3, 0.12, L3_37721, F7_37737, bam_37814, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)f4531((G.ER2_3892 + 0.7), 5.5, (-0.08), L3_37721, F7_37737, bam_37814, out10_37722, cache2_37727, sc_37720, S03_37724);
double W9_37817 = (({ double t71997 = G.ER2_3892; (t71997 - G.EL2_3891); }) + 1.5); double n3_37818 = 20.0;
{ double i_37828 = 0.0;
for (; (i_37828 < n3_37818); (i_37828 = (i_37828 + 1.0))) {
{ double j_37829 = 0.0;
for (; (j_37829 < 2.0); (j_37829 = (j_37829 + 1.0))) {
(void)({ const Value t72000 = L3_37721; ({ const Value t72001[] = {({ double t72002 = (i_37828 / n3_37818); f4533(t72002, (j_37829 * 0.42), F7_37737, W9_37817, out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t72003 = ((i_37828 + 1.0) / n3_37818); f4533(t72003, (j_37829 * 0.42), F7_37737, W9_37817, out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t72004 = ((i_37828 + 1.0) / n3_37818); f4533(t72004, ((j_37829 * 0.42) + 0.42), F7_37737, W9_37817, out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t72005 = (i_37828 / n3_37818); f4533(t72005, ((j_37829 * 0.42) + 0.42), F7_37737, W9_37817, out10_37722, cache2_37727, sc_37720, S03_37724); }), (truthy(double(i32(({ double t72006 = i_37828; (t72006 + j_37829); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t72000, NM(1663), SITE(44830), t72001, uint32_t(6)); }); });
} }
} }
{ double i_37830 = 0.0;
for (; (i_37830 < 46.0); (i_37830 = (i_37830 + 1.0))) {
{
double u_37831 = ((i_37830 + 0.5) / 46.0); Value p_37832 = ({ double t72008 = (num(F7_37737) - 0.07); double t72009 = ((G.EL2_3891 - 0.7) + (u_37831 * W9_37817)); f4535(Value(t72008), Value(t72009), Value(((f4532(u_37831) - 0.1) - (0.22 * std::fabs(std::sin(((u_37831 * M_PI) * 7.0)))))), out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t72010 = L3_37721; ({ const Value t72011[] = {listed({Value((num(element(p_37832, 0.0)) - 0.1)), Value((num(element(p_37832, 1.0)) - 0.1)), element(p_37832, 2.0)}), listed({add(element(p_37832, 0.0), Value(0.1)), Value((num(element(p_37832, 1.0)) - 0.1)), element(p_37832, 2.0)}), listed({add(element(p_37832, 0.0), Value(0.1)), add(element(p_37832, 1.0), Value(0.1)), element(p_37832, 2.0)}), listed({Value((num(element(p_37832, 0.0)) - 0.1)), add(element(p_37832, 1.0), Value(0.1)), element(p_37832, 2.0)}), element(gold2_37815, (truthy(Jmod(i_37830, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t72010, NM(1663), SITE(44831), t72011, uint32_t(6)); }); });
}
} }
for (Walk t72012(listed({listed({Value((G.EL2_3891 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3892 + 0.7)), Value((-0.08))})})); t72012.next();) { const Value t72013 = listOf(t72012.now()); Value o_37833 = element(t72013, 0.0); Value l_37834 = element(t72013, 1.0);
{ double i_37835 = 0.0;
for (; (i_37835 < 26.0); (i_37835 = (i_37835 + 1.0))) {
{
double h4_37836 = (0.5 + (i_37835 * 0.16)); double t_37837 = (i_37835 * 1.1);
Value p_37838 = ({ double t72016 = ((num(F7_37737) - 0.1) - (0.03 * std::cos(t_37837))); f4535(Value(t72016), add(({ Value t72015 = add(o_37833, Value(0.06)); add(t72015, Value(((num(l_37834) * h4_37836) / 5.3))); }), Value((0.1 * std::sin(t_37837)))), Value(h4_37836), out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t72017 = L3_37721; ({ const Value t72018[] = {listed({Value((num(element(p_37838, 0.0)) - 0.09)), Value((num(element(p_37838, 1.0)) - 0.09)), element(p_37838, 2.0)}), listed({add(element(p_37838, 0.0), Value(0.09)), Value((num(element(p_37838, 1.0)) - 0.09)), element(p_37838, 2.0)}), listed({add(element(p_37838, 0.0), Value(0.09)), add(element(p_37838, 1.0), Value(0.09)), element(p_37838, 2.0)}), listed({Value((num(element(p_37838, 0.0)) - 0.09)), add(element(p_37838, 1.0), Value(0.09)), element(p_37838, 2.0)}), element(gold2_37815, (truthy(Jmod(i_37835, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t72017, NM(1663), SITE(44832), t72018, uint32_t(6)); }); });
}
} }
}
for (Walk t72019(listed({Value(0.22), Value(0.5), Value(0.78)})); t72019.next();) { Value u_37839 = t72019.now();
(void)({ const Value t72020 = get(out10_37722, NM(288), SITE(44833)); ({ const Value t72021[] = {made(SHAPE(607), {({ double t72024 = (num(F7_37737) - 0.4); f4535(Value(t72024), Value(({ double t72023 = G.EL2_3891; (t72023 + (num(u_37839) * ({ double t72022 = G.ER2_3892; (t72022 - G.EL2_3891); }))); })), Value(4.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t72027 = (num(F7_37737) - 0.8); f4535(Value(t72027), Value(({ double t72026 = G.EL2_3891; (t72026 + (num(u_37839) * ({ double t72025 = G.ER2_3892; (t72025 - G.EL2_3891); }))); })), Value(0.05), out10_37722, cache2_37727, sc_37720, S03_37724); })})}; invoke(t72020, NM(2), SITE(44834), t72021, uint32_t(1)); }); });
}
return undefined;
}
// function 115485
Value w4620(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38432 = c.fn->held_()[0]; const Value id_38426 = c.fn->held_()[1];  const Value t72886 = listOf(c[0]); Value zr_38439 = element(t72886, 0.0); Value W9_38440 = element(t72886, 1.0); Value high4_38441 = element(t72886, 2.0); Value per_38442 = element(t72886, 3.0); Value t72887 = element(t72886, 4.0); if (t72887.undef()) t72887 = zr_38439; Value z_38443 = t72887; 
Value q2_38444 = Value(array());
{ Box* x_38445 = box(Value((std::ceil(((num(get(c2_38432, NM(129), SITE(45461))) / num(W9_38440)) - 0.5)) * num(W9_38440))));
for (bool t72888 = false;; t72888 = true) { if (t72888) { x_38445 = box(x_38445->v); (void)(x_38445->v = add(x_38445->v, W9_38440));
 } if (!({ Value t72890 = ({ Value t72889 = x_38445->v; add(t72889, Value((num(W9_38440) / 2.0))); }); less(t72890, get(c2_38432, NM(76), SITE(45462)), 2); })) break;
{
Value i_38446 = made(SHAPE(666), {zr_38439, z_38443, W9_38440, Value((-1.0)), element(G.DRAW2_3942, id_38426)});
(void)({ const Value t72891 = q2_38444; ({ const Value t72892[] = {made(SHAPE(667), {({ Value t72893 = x_38445->v; add(t72893, Value((num(W9_38440) / 2.0))); }), z_38443, listed({add(W9_38440, Value(1.0)), high4_38441, per_38442}), Value(function(w4621, "paint", 1, {i_38446, Value(reinterpret_cast<uint64_t>(x_38445), 0), W9_38440}, 2))})}; invoke(t72891, NM(2), SITE(45463), t72892, uint32_t(1)); }); });
}
} }
return q2_38444;
}
// function 118780
Value w4704(const Call& c) { (void)c;   const Value q2_38952 = c.fn->held_()[0];  Value x_38955 = c[0]; 
return Value((Jround((num(x_38955) - num(element(get(q2_38952, NM(7), SITE(45758)), 0.0)))) * 4.0));
}
// rear 118900
Value w4737(const Call& c) { (void)c;   const Value box10_39054 = c.fn->held_()[0]; const Value glass3_39058 = c.fn->held_()[1]; const double h4_39052 = num(c.fn->held_()[2]); const double W9_39055 = num(c.fn->held_()[3]); const double low9_39059 = num(c.fn->held_()[4]); const Value sec7_39056 = c.fn->held_()[5];  Value P15_39065 = c[0]; 
(void)({ const Value t73629 = P15_39065; ({ const Value t73630[] = {f4732(undefined, sec7_39056)}; invoke(t73629, NM(202), SITE(45886), t73630, uint32_t(1)); }); });
if (!truthy(box10_39054)) {
{
(void)({ const Value t73631 = P15_39065; ({ const Value t73632[] = {glass3_39058, TX(242)}; invoke(t73631, NM(202), SITE(45887), t73632, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73633 = P15_39065; ({ const Value t73634[] = {glue({TX(2575), Value((h4_39052 - 6.0))}), Value(0.8), TX(2576), Value(0.7)}; invoke(t73633, NM(204), SITE(45888), t73634, uint32_t(4)); }); });
}
(void)({ const Value t73635 = P15_39065; ({ const Value t73636[] = {TX(47), glue({TX(260), Value((W9_39055 * 0.72)), TX(1), Value((low9_39059 * 0.62)), TX(2577), Value((W9_39055 * 0.2)), TX(2578), Value((low9_39059 * 0.16)), TX(2577), Value(((-W9_39055) * 0.2)), TX(262)})}; invoke(t73635, NM(287), SITE(45889), t73636, uint32_t(2)); }); });
(void)({ const Value t73637 = P15_39065; ({ const Value t73638[] = {glue({TX(260), Value(((-W9_39055) * 0.9)), TX(1), Value((low9_39059 * 0.34)), TX(2577), Value((W9_39055 * 1.8)), TX(2578), Value((low9_39059 * 0.12)), TX(2577), Value(((-W9_39055) * 1.8)), TX(262)}), TX(356)}; invoke(t73637, NM(202), SITE(45890), t73638, uint32_t(2)); }); });
(void)({ const Value t73639 = P15_39065; ({ const Value t73640[] = {Value(0.0), Value((low9_39059 * 0.52)), Value(50.0), Value(11.0)}; invoke(t73639, NM(631), SITE(45891), t73640, uint32_t(4)); }); });
(void)({ const Value t73641 = P15_39065; ({ const Value t73642[] = {glue({TX(260), Value(((-W9_39055) * 0.8)), TX(2579), Value((W9_39055 * 1.6)), TX(2580), Value(((-W9_39055) * 1.6)), TX(262)}), TX(2581)}; invoke(t73641, NM(202), SITE(45892), t73642, uint32_t(2)); }); });
return undefined;
}
// function 119185
Value w4774(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value a2_39353 = c[0]; 
return Value(less(({ const Value t74653[] = {get(E2_39069, NM(474), SITE(46458)), Value((num(get(a2_39353, NM(7), SITE(46459))) / num(len2_39081)))}; call(G.line4_4018, undefined, t74653, uint32_t(2)); }), Value(0.8), 0));
}
// leaf4 119529
Value f4858(Value z_39791, double x02_39792, double x12_39793, double y02_39794, Value y12_39795, Value r_39796, Value put7_39121, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077, Value V5_39120, Value len2_39081) { 
Value q2_39797 = listed({listed({Value(x02_39792), Value(y02_39794), z_39791}), listed({Value(x12_39793), Value(y02_39794), z_39791}), listed({Value(x12_39793), y12_39795, z_39791}), listed({Value(x02_39792), y12_39795, z_39791})});
for (Walk t75056(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75056.next();) { Value i_39798 = t75056.now();
(void)({ Value t75058 = element(q2_39797, i_39798); Value t75059 = ({ Value t75057 = (truthy(r_39796) ? Value((-num(element(element(q2_39797, i_39798), 0.0)))) : element(element(q2_39797, i_39798), 0.0)); f4769(t75057, element(element(q2_39797, i_39798), 1.0), r_39796, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); }); double t75060 = (truthy(r_39796) ? 2.0 : 1.0); f4770(t75058, t75059, Value(0.25), Value(t75060), listed({Value(0.0), Value(0.0), Value((truthy(r_39796) ? 1.0 : (-1.0)))}), V5_39120, len2_39081); });
}
return undefined;
}
// function 119724
Value w4896(const Call& c) { (void)c;     Value v_40036 = c[0]; 
return Value((num(v_40036) / 255.0));
}
// front 119937
Value w4919(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40116 = c.fn->held_()[0]; const Value low9_40120 = c.fn->held_()[1]; const Value s2_40117 = c.fn->held_()[2]; const Value open11_40121 = c.fn->held_()[3]; const double w_40119 = num(c.fn->held_()[4]); const Value near13_40123 = c.fn->held_()[5];  Value P15_40132 = c[0]; 
(void)({ const Value t75338 = P15_40132; ({ const Value t75339[] = {({ Value t75341 = element(get(q2_40116, NM(158), SITE(46771)), 0.0); add(t75341, ({ const Value t75340 = get(q2_40116, NM(1872), SITE(46772)); truthy(t75340) ? t75340 : Value(0.0); })); }), element(get(q2_40116, NM(158), SITE(46773)), 1.0), Value(({ Value t75343 = element(get(q2_40116, NM(158), SITE(46774)), 2.0); (num(t75343) - num(({ const Value t75342 = get(q2_40116, NM(370), SITE(46775)); truthy(t75342) ? t75342 : Value(0.0); }))); }))}; invoke(t75338, NM(719), SITE(46776), t75339, uint32_t(3)); }); });
(void)({ const Value t75344[] = {P15_40132, Value(({ Value t75345 = element(get(q2_40116, NM(158), SITE(46777)), 0.0); (num(t75345) - (num(element(get(q2_40116, NM(158), SITE(46778)), 2.0)) * 0.3)); })), Value((num(low9_40120) - 5.0))}; call(G.below4_4039, undefined, t75344, uint32_t(3)); });
(void)({ const Value t75346 = P15_40132; ({ const Value t75347[] = {({ const Value t75348[] = {s2_40117}; call(G.shell2_4030, undefined, t75348, uint32_t(1)); })}; invoke(t75346, NM(202), SITE(46779), t75347, uint32_t(1)); }); });
Value v_40133 = get(q2_40116, NM(1873), SITE(46780)); Value H6_40134 = get(q2_40116, NM(1318), SITE(46781));
if (truthy(H6_40134)) {
{
Value d2_40138 = ({ const Value t75349[] = {element(H6_40134, 0.0), element(H6_40134, 1.0), Value((num(element(v_40133, 0.0)) - 1.0)), element(H6_40134, 2.0), Value(6.0), ({ const Value t75350 = element(H6_40134, 3.0); truthy(t75350) ? t75350 : Value(0.0); }), Value(0.0)}; call(G.pan2_4027, undefined, t75349, uint32_t(7)); });
(void)({ const Value t75351 = P15_40132; ({ const Value t75352[] = {d2_40138, element(H6_40134, 0.0), element(v_40133, 0.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.25), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t75351, NM(266), SITE(46782), t75352, uint32_t(4)); }); });
(void)({ const Value t75353 = P15_40132; ({ const Value t75354[] = {glue({TX(260), Value((num(element(H6_40134, 2.0)) - 1.0)), TX(1), Value((num(element(v_40133, 0.0)) - 2.0)), TX(2599), add(element(H6_40134, 2.0), Value(1.0)), TX(1), ({ const Value t75355[] = {({ const Value t75356[] = {element(H6_40134, 0.0), element(v_40133, 0.0), Value(0.6)}; call(G.I_4023, undefined, t75356, uint32_t(3)); })}; call(G.N4_4022, undefined, t75355, uint32_t(1)); }), TX(231), add(element(H6_40134, 1.0), Value(2.0)), TX(1), ({ const Value t75357[] = {({ const Value t75358[] = {element(H6_40134, 0.0), element(v_40133, 0.0), Value(0.4)}; call(G.I_4023, undefined, t75358, uint32_t(3)); })}; call(G.N4_4022, undefined, t75357, uint32_t(1)); }), TX(231), element(H6_40134, 1.0), TX(1), add(element(H6_40134, 0.0), Value(2.0))}), Value(0.5), TX(2576), Value(0.6)}; invoke(t75353, NM(570), SITE(46783), t75354, uint32_t(4)); }); });
if (!equal(element(H6_40134, 4.0), Value(0.0))) {
(void)({ const Value t75359 = P15_40132; ({ const Value t75360[] = {glue({TX(260), Value((-num(element(H6_40134, 1.0)))), TX(1), element(H6_40134, 0.0), TX(2600), ({ Value t75362 = element(H6_40134, 0.0); add(t75362, Value((2.0 * num(({ const Value t75361 = element(H6_40134, 3.0); truthy(t75361) ? t75361 : Value(0.0); }))))); }), TX(231), element(H6_40134, 1.0), TX(1), element(H6_40134, 0.0)}), Value(0.5), TX(2576), Value(0.6)}; invoke(t75359, NM(204), SITE(46784), t75360, uint32_t(4)); }); });
}
}
}
bool own9_40135 = equal(({ Value t75364; t75364 = ({ const Value t75365 = get(q2_40116, NM(1874), SITE(46785)); if (t75365.none()) goto L75363; element(t75365, 2.0); }); L75363: t75364; }), TX(387));
if (own9_40135) {
(void)({ Arr* t75366 = array(2); t75366->push(P15_40132); spread(t75366, get(q2_40116, NM(1874), SITE(46786))); const Value t75366r = call(G.bump2_7255, undefined, t75366->a, uint32_t(t75366->n)); keep(t75366); t75366r; });
}
(void)({ const Value t75367[] = {P15_40132, ({ const Value t75368[] = {s2_40117}; call(G.shell2_4030, undefined, t75368, uint32_t(1)); }), Value(function(w4920, "", 0, {q2_40116, P15_40132}, 2))}; call(G.inside9_4032, undefined, t75367, uint32_t(3)); });
(void)f4899(P15_40132, s2_40117, ({ const Value t75369 = get(q2_40116, NM(164), SITE(46787)); !t75369.none() ? t75369 : Value(1.0); }));
if (truthy(({ const Value t75370 = get(q2_40116, NM(1874), SITE(46788)); !truthy(t75370) ? t75370 : Value(!own9_40135); }))) {
(void)({ Arr* t75371 = array(2); t75371->push(P15_40132); spread(t75371, get(q2_40116, NM(1874), SITE(46789))); const Value t75371r = call(G.bump2_7255, undefined, t75371->a, uint32_t(t75371->n)); keep(t75371); t75371r; });
}
Value d_40136 = ({ Arr* t75372 = array(1); spread(t75372, v_40133); const Value t75372r = call(G.pan2_4027, undefined, t75372->a, uint32_t(t75372->n)); keep(t75372); t75372r; }); double at15_40137 = (({ double t75374 = (-num(({ const Value t75373[] = {P15_40132, q2_40116}; call(G.drv_4037, undefined, t75373, uint32_t(2)); }))); (t75374 * num(element(v_40133, 1.0))); }) * 0.47);
if (truthy(open11_40121)) {
{
(void)({ const Value t75375[] = {P15_40132, ({ const Value t75376[] = {Value((-w_40119)), Value((num(element(v_40133, 0.0)) - 1.0)), Value(w_40119), Value(200.0)}; call(G.bx2_4025, undefined, t75376, uint32_t(4)); }), Value(function(w4921, "", 0, {P15_40132, v_40133, q2_40116, Value(at15_40137)}, 2))}; call(G.inside9_4032, undefined, t75375, uint32_t(3)); });
(void)({ const Value t75377 = P15_40132; ({ const Value t75378[] = {d_40136, element(v_40133, 0.0), element(v_40133, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4035, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t75377, NM(266), SITE(46790), t75378, uint32_t(4)); }); });
}
} else {
(void)({ Value t75381 = element(v_40133, 0.0); Value t75382 = ({ Value t75380 = element(v_40133, 2.0); add(t75380, ({ const Value t75379 = element(v_40133, 6.0); truthy(t75379) ? t75379 : Value(0.0); })); }); f4901(P15_40132, d_40136, t75381, t75382, get(q2_40116, NM(1871), SITE(46791))); });
}
if (!truthy(open11_40121)) {
(void)({ const Value t75383 = P15_40132; ({ const Value t75384[] = {({ const Value t75385[] = {Value((-7.0)), Value((num(element(v_40133, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_40133, 2.0)) - 5.0)), Value(1.5)}; call(G.bx2_4025, undefined, t75385, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t75383, NM(202), SITE(46792), t75384, uint32_t(3)); }); });
}
(void)({ const Value t75386[] = {P15_40132, add(element(v_40133, 0.0), Value(1.4)), element(v_40133, 1.0)}; call(G.wipe2_4042, undefined, t75386, uint32_t(3)); });
(void)({ const Value t75387 = q2_40116; ({ const Value t75388[] = {P15_40132}; invoke(t75387, NM(716), SITE(46793), t75388, uint32_t(1)); }); });
if (!equal(get(q2_40116, NM(1875), SITE(46794)), Value(0.0))) {
(void)({ Arr* t75389 = array(2); t75389->push(P15_40132); spread(t75389, ({ const Value t75397 = get(q2_40116, NM(1875), SITE(46795)); truthy(t75397) ? t75397 : listed({add(({ const Value t75393 = ({ Value t75391; t75391 = ({ const Value t75392 = get(q2_40116, NM(1874), SITE(46796)); if (t75392.none()) goto L75390; element(t75392, 0.0); }); L75390: t75391; }); !t75393.none() ? t75393 : low9_40120; }), Value(8.0)), (equal(({ Value t75395; t75395 = ({ const Value t75396 = get(q2_40116, NM(631), SITE(46797)); if (t75396.none()) goto L75394; element(t75396, 1.0); }); L75394: t75395; }), TX(644)) ? TX(644) : TX(2597))}); })); const Value t75389r = call(G.plate5_7256, undefined, t75389->a, uint32_t(t75389->n)); keep(t75389); t75389r; });
}
if (truthy(({ const bool t75398 = !equal(get(q2_40116, NM(1875), SITE(46798)), Value(0.0)); !t75398 ? Value(t75398) : get(q2_40116, NM(318), SITE(46799)); }))) {
(void)({ Arr* t75399 = array(4); t75399->push(P15_40132); spread(t75399, ({ const Value t75400 = get(q2_40116, NM(1875), SITE(46800)); truthy(t75400) ? t75400 : Value(array()); })); t75399->push(Value(0.0)); t75399->push(get(q2_40116, NM(318), SITE(46801))); const Value t75399r = call(G.plate5_7256, undefined, t75399->a, uint32_t(t75399->n)); keep(t75399); t75399r; });
}
if (!equal(get(q2_40116, NM(948), SITE(46802)), Value(0.0))) {
(void)({ Arr* t75401 = array(4); t75401->push(P15_40132); t75401->push(({ const Value t75405 = ({ Value t75403; t75403 = ({ const Value t75404 = get(q2_40116, NM(948), SITE(46803)); if (t75404.none()) goto L75402; element(t75404, 1.0); }); L75402: t75403; }); !t75405.none() ? t75405 : Value((w_40119 - 5.0)); })); t75401->push(near13_40123); spread(t75401, (truthy(get(q2_40116, NM(948), SITE(46807))) ? listed({add(element(get(q2_40116, NM(948), SITE(46804)), 0.0), Value(4.0)), element(get(q2_40116, NM(948), SITE(46805)), 2.0), ({ const Value t75406 = element(get(q2_40116, NM(948), SITE(46806)), 3.0); truthy(t75406) ? t75406 : TX(387); })}) : listed({Value(17.0), Value(12.0), TX(387)}))); const Value t75401r = call(G.ears2_4041, undefined, t75401->a, uint32_t(t75401->n)); keep(t75401); t75401r; });
}
(void)({ const Value t75407 = P15_40132; ({ const Value t75408[] = {({ const Value t75409[] = {s2_40117}; call(G.shell2_4030, undefined, t75409, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.55)}; invoke(t75407, NM(204), SITE(46808), t75408, uint32_t(4)); }); });
(void)({ Value t75411; t75411 = ({ const Value t75412 = q2_40116; const Value t75413 = get(t75412, NM(511), SITE(46809)); if (t75413.none()) goto L75410; ({ const Value t75414[] = {P15_40132, Value(0.0)}; call(t75413, t75412, t75414, uint32_t(2)); }); }); L75410: t75411; });
return undefined;
}
// function 152420
Value w5149(const Call& c) { (void)c;   const Value said_41657 = c.fn->held_()[0];  Value b_41683 = c[0]; Value i_41684 = c[1]; 
return ({ Arr* t78822 = array(2); spread(t78822, b_41683); t78822->push(made(SHAPE(727), {element(said_41657, i_41684), Value(true)})); Value{t78822}; });
}
// did 158397
Value f5167(Value s2_41874, Value c2_41875, Value step4_41876, Value bad_41877, Value who3_41878, Box* FAULTS2_41780, Box* cap4_41808, Box* the2_41802, Box* canHave2_41818, Box* bodily_41838, Box* known5_41788, Box* stamp3_41790, Box* sponsorOffers2_41820, Box* OWNED2_41837) { Globals& G = *now_; 
Value b_41879 = get(c2_41875, NM(478), SITE(49048)); Value kit5_41880 = ({ Value t79050 = G.KITS_122; element(t79050, get(b_41879, NM(164), SITE(49049))); }); Value x_41881 = ({ const Value t79051 = get(kit5_41880, NM(789), SITE(49050)); ({ const Value t79052[] = {Value(function(w5168, "", 1, {step4_41876}, 2))}; invoke(t79051, NM(381), SITE(49051), t79052, uint32_t(1)); }); });
if (equal(step4_41876, TX(348))) {
{
Value e2_41887 = get(b_41879, NM(1996), SITE(49052)); Value done2_41888 = ({ const Value t79053 = get(b_41879, NM(1004), SITE(49053)); ({ const Value t79054[] = {Value(function(w5169, "", 1, {}, 2))}; invoke(t79053, NM(53), SITE(49054), t79054, uint32_t(1)); }); }); bool all6_41889 = !truthy(f5216(c2_41875)); Value kept16_41890 = get(b_41879, NM(673), SITE(49055));
if (all6_41889) {
(void)({ const Value t79055 = global(NM(51), SITE(49056)); ({ const Value t79056[] = {e2_41887, made(SHAPE(735), {Value(Jround(num(get(c2_41875, NM(1917), SITE(49057))))), Value(Jround(num(get(c2_41875, NM(2001), SITE(49058))))), get(c2_41875, NM(1538), SITE(49059)), ({ const Value t79057 = get(c2_41875, NM(1992), SITE(49060)); ({ const Value t79058[] = {Value(function(w5170, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79057, NM(53), SITE(49061), t79058, uint32_t(1)); }); }), Value(Jround(num(get(c2_41875, NM(1999), SITE(49062))))), Value(Jround(num(get(c2_41875, NM(1924), SITE(49063))))), get(c2_41875, NM(430), SITE(49064)), get(c2_41875, NM(2000), SITE(49065))})}; invoke(t79055, NM(454), SITE(49066), t79056, uint32_t(2)); }); });
}
(void)({ const Value t79059 = made(SHAPE(736), {done2_41888, Value(all6_41889), kept16_41890}); set(e2_41887, NM(663), t79059, SITE(49067)); t79059; });
(void)f5163(c2_41875, ({ const Value t79063 = ({ const Value t79060 = kept16_41890; !truthy(t79060) ? t79060 : Value(!truthy(f5221(b_41879))); }); truthy(t79063) ? t79063 : Value(!truthy(({ const Value t79061 = get(b_41879, NM(1004), SITE(49068)); ({ const Value t79062[] = {TX(60)}; invoke(t79061, NM(306), SITE(49069), t79062, uint32_t(1)); }); }))); }), FAULTS2_41780, OWNED2_41837, bodily_41838);
(void)f5213(s2_41874, TX(2811), e2_41887);
return glue({({ const Value t79064[] = {get(kit5_41880, NM(1235), SITE(49070))}; call(cap4_41808->v, undefined, t79064, uint32_t(1)); }), TX(2812), ({ const Value t79065[] = {get(kit5_41880, NM(101), SITE(49071))}; call(cap4_41808->v, undefined, t79065, uint32_t(1)); }), TX(2813)});
}
}
(void)({ const Value t79066 = get(b_41879, NM(1004), SITE(49072)); ({ const Value t79067[] = {step4_41876}; invoke(t79066, NM(2), SITE(49073), t79067, uint32_t(1)); }); });
if (truthy(({ const Value t79072 = ({ const Value t79071 = ({ const Value t79068 = bad_41877; !truthy(t79068) ? t79068 : get(x_41881, NM(1595), SITE(49074)); }); !truthy(t79071) ? t79071 : Value(!truthy(({ const Value t79069 = get(b_41879, NM(1595), SITE(49075)); ({ const Value t79070[] = {get(x_41881, NM(1595), SITE(49076))}; invoke(t79069, NM(306), SITE(49077), t79070, uint32_t(1)); }); }))); }); !truthy(t79072) ? t79072 : Value(less(lengthOf(get(b_41879, NM(1595), SITE(49078)), SITE(49079)), Value(2.0), 0)); }))) {
(void)({ const Value t79073 = get(b_41879, NM(1595), SITE(49080)); ({ const Value t79074[] = {get(x_41881, NM(1595), SITE(49081))}; invoke(t79073, NM(2), SITE(49082), t79074, uint32_t(1)); }); });
}
(void)({ const Value t79075 = made(SHAPE(737), {TX(2814), Value(0.0), Value(0.0)}); set(c2_41875, NM(1995), t79075, SITE(49083)); t79075; });
if (equal(step4_41876, TX(2815))) {
return glue({({ const Value t79076[] = {get(kit5_41880, NM(1235), SITE(49084))}; call(cap4_41808->v, undefined, t79076, uint32_t(1)); }), TX(2816), ({ const Value t79077[] = {get(c2_41875, NM(141), SITE(49085))}; call(the2_41802->v, undefined, t79077, uint32_t(1)); }), TX(2817)});
}
if (truthy(f5216(c2_41875))) {
return glue({(truthy(({ const Value t79078 = get(b_41879, NM(673), SITE(49089)); !truthy(t79078) ? t79078 : get(x_41881, NM(673), SITE(49090)); })) ? get(get(x_41881, NM(673), SITE(49086)), NM(65), SITE(49087)) : get(x_41881, NM(65), SITE(49088))), TX(2818), get(f5216(c2_41875), NM(65), SITE(49091)), TX(2819)});
}
Value e_41882 = get(b_41879, NM(1996), SITE(49092)); Value place9_41883 = ({ Value t79079 = get(b_41879, NM(164), SITE(49093)); f5220(t79079, get(b_41879, NM(673), SITE(49094))); }); Value o_41884 = get(c2_41875, NM(87), SITE(49095));
(void)({ const Value t79080 = place9_41883; set(c2_41875, NM(141), t79080, SITE(49096)); t79080; });
(void)({ const Value t79081 = null; set(c2_41875, NM(1995), t79081, SITE(49097)); t79081; });
(void)({ const Value t79082 = global(NM(51), SITE(49098)); ({ const Value t79083[] = {c2_41875, made(SHAPE(738), {get(e_41882, NM(1997), SITE(49099)), get(e_41882, NM(1998), SITE(49100)), ({ const Value t79084 = get(e_41882, NM(1999), SITE(49101)); !t79084.none() ? t79084 : Value(97.0); }), get(e_41882, NM(1538), SITE(49102)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t79085 = get(e_41882, NM(2000), SITE(49103)); truthy(t79085) ? t79085 : Value(1.0); }), Value(0.0)})}; invoke(t79082, NM(454), SITE(49104), t79083, uint32_t(2)); }); });
if (truthy(({ const bool t79086 = !truthy(get(b_41879, NM(673), SITE(49105))); t79086 ? Value(t79086) : f5221(b_41879); }))) {
(void)({ const Value t79088 = ({ const Value t79087 = get(e_41882, NM(1924), SITE(49106)); !t79087.none() ? t79087 : Value((truthy(get(b_41879, NM(673), SITE(49107))) ? 80.0 : 95.0)); }); set(c2_41875, NM(1924), t79088, SITE(49108)); t79088; });
}
if (truthy(get(e_41882, NM(430), SITE(49109)))) {
(void)({ const double t79089 = 1.0; set(c2_41875, NM(430), Value(t79089), SITE(49110)); t79089; });
} else {
(void)eraseName(c2_41875, NM(430));
}
(void)eraseName(c2_41875, NM(200));
(void)eraseName(get(c2_41875, NM(715), SITE(49111)), NM(1994));
(void)eraseName(c2_41875, NM(2003));
(void)eraseName(c2_41875, NM(2004));
(void)({ const Value t79097 = ({ Arr* t79090 = array(3); spread(t79090, ({ const Value t79091 = get(c2_41875, NM(1992), SITE(49112)); ({ const Value t79092[] = {Value(function(w5172, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41838), 0), b_41879, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79091, NM(53), SITE(49113), t79092, uint32_t(1)); }); })); spread(t79090, get(e_41882, NM(1992), SITE(49114))); spread(t79090, ({ const Value t79095 = ({ const Value t79093 = get(b_41879, NM(1595), SITE(49115)); ({ const Value t79094[] = {Value(function(w5173, "", 1, {c2_41875, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), b_41879, Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), place9_41883}, 2))}; invoke(t79093, NM(53), SITE(49116), t79094, uint32_t(1)); }); }); ({ const Value t79096[] = {Value(function(w5175, "", 1, {}, 2))}; invoke(t79095, NM(16), SITE(49117), t79096, uint32_t(1)); }); })); Value{t79090}; }); set(c2_41875, NM(1992), t79097, SITE(49118)); t79097; });
if (truthy(({ const Value t79098 = get(b_41879, NM(1595), SITE(49119)); ({ const Value t79099[] = {TX(2820)}; invoke(t79098, NM(306), SITE(49120), t79099, uint32_t(1)); }); }))) {
(void)({ const double t79100 = Jmin(num(get(c2_41875, NM(1999), SITE(49121))), 34.0); set(c2_41875, NM(1999), Value(t79100), SITE(49122)); t79100; });
}
if (!truthy(({ Value t79101 = f5218(s2_41874); element(t79101, add(TX(2821), get(b_41879, NM(164), SITE(49123)))); }))) {
{
(void)f5214(s2_41874, add(TX(2821), get(b_41879, NM(164), SITE(49124))), MISSING);
(void)({ const Value t79102[] = {s2_41874, get(kit5_41880, NM(2005), SITE(49125))}; call(known5_41788->v, undefined, t79102, uint32_t(2)); });
(void)({ Value t79105 = get(s2_41874, NM(2006), SITE(49126)); ({ const Value t79104 = ({ const Value t79103[] = {s2_41874}; call(stamp3_41790->v, undefined, t79103, uint32_t(1)); }); set(t79105, NM(709), t79104, SITE(49127)); t79104; }); });
if ((!truthy(lengthOf(get(s2_41874, NM(2007), SITE(49128)), SITE(49129))) && less(lengthOf(get(s2_41874, NM(2008), SITE(49130)), SITE(49131)), Value(2.0), 0))) {
(void)({ const Value t79107 = ({ const Value t79106[] = {s2_41874}; call(sponsorOffers2_41820->v, undefined, t79106, uint32_t(1)); }); set(s2_41874, NM(2007), t79107, SITE(49132)); t79107; });
}
}
}
return get(kit5_41880, NM(1004), SITE(49133));
}
Value w5167(const Call& c) { (void)c; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_41820 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5167(c[0], c[1], c[2], c[3], c[4], FAULTS2_41780, cap4_41808, the2_41802, canHave2_41818, bodily_41838, known5_41788, stamp3_41790, sponsorOffers2_41820, OWNED2_41837)); }
// function 159911
Value w5300(const Call& c) { (void)c;     Value __42275 = c[0]; Value k2_42276 = c[1]; 
return k2_42276;
}
// ctx 159764
Value f5308(Value s2_42290, Box* n3_42197, Value D10_42196) { 
Value st4_42291 = ({ const Value t80170 = get(s2_42290, NM(2062), SITE(50203)); truthy(t80170) ? t80170 : made(SHAPE(782), {Value(object()), Value(object())}); }); Value bests_42292 = ({ const Value t80173 = ({ const Value t80171 = global(NM(51), SITE(50204)); ({ const Value t80172[] = {get(get(s2_42290, NM(1993), SITE(50205)), NM(2085), SITE(50206))}; invoke(t80171, NM(52), SITE(50207), t80172, uint32_t(1)); }); }); ({ const Value t80174[] = {Value(function(w5309, "", 1, {}, 2))}; invoke(t80173, NM(16), SITE(50208), t80174, uint32_t(1)); }); }); Value best2_42293 = element(({ const Value t80175 = bests_42292; ({ const Value t80176[] = {Value(function(w5310, "", 2, {}, 2))}; invoke(t80175, NM(68), SITE(50209), t80176, uint32_t(1)); }); }), 0.0); Value both_42294 = ({ const Value t80180 = ({ const Value t80177 = global(NM(51), SITE(50210)); ({ const Value t80178[] = {({ const Value t80179 = get(get(s2_42290, NM(1993), SITE(50211)), NM(363), SITE(50212)); truthy(t80179) ? t80179 : Value(object()); })}; invoke(t80177, NM(469), SITE(50213), t80178, uint32_t(1)); }); }); ({ const Value t80181[] = {Value(function(w5311, "", 1, {s2_42290}, 2))}; invoke(t80180, NM(381), SITE(50214), t80181, uint32_t(1)); }); });
return made(SHAPE(783), {s2_42290, get(st4_42291, NM(202), SITE(50215)), get(st4_42291, NM(1983), SITE(50216)), Value(f5307(s2_42290, D10_42196)), ({ const Value t80182 = D10_42196; ({ const Value t80183[] = {s2_42290}; invoke(t80182, NM(1379), SITE(50217), t80183, uint32_t(1)); }); }), ({ const Value t80184 = best2_42293; !truthy(t80184) ? t80184 : element(best2_42293, 1.0); }), (truthy(both_42294) ? element(get(get(s2_42290, NM(1993), SITE(50218)), NM(2085), SITE(50219)), both_42294) : Value(0.0)), (truthy(both_42294) ? element(get(get(s2_42290, NM(1993), SITE(50220)), NM(363), SITE(50221)), both_42294) : Value(0.0)), ({ const Value t80186 = get(get(st4_42291, NM(202), SITE(50222)), NM(299), SITE(50223)); !t80186.none() ? t80186 : Value((less(get(get(s2_42290, NM(1993), SITE(50224)), NM(2086), SITE(50225)), Value(4.0), 1) && (({ Value t80185 = get(get(s2_42290, NM(1993), SITE(50226)), NM(2086), SITE(50227)); (num(t80185) / Jmax(1.0, num(get(get(s2_42290, NM(1993), SITE(50228)), NM(1103), SITE(50229))))); }) > 0.55))); })});
}
Value w5308(const Call& c) { (void)c; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1]; return Value(f5308(c[0], n3_42197, D10_42196)); }
// function 159829
Value w5317(const Call& c) { (void)c;     const Value t80224 = listOf(c[0]); Value k_42317 = element(t80224, 0.0); Value label2_42318 = element(t80224, 1.0); Value note2_42319 = element(t80224, 2.0); Value off3_42320 = element(t80224, 3.0); 
return made(SHAPE(786), {k_42317, label2_42318, note2_42319, ({ const Value t80225 = off3_42320; truthy(t80225) ? t80225 : TX(2); })});
}
// function 160073
Value w5334(const Call& c) { (void)c;     Value c2_42359 = c[0]; 
return get(c2_42359, NM(141), SITE(50360));
}
// function 160779
Value w5402(const Call& c) { (void)c;   const Value s2_42598 = c.fn->held_()[0];  Value l_42610 = c[0]; 
return Value(({ Value t81209 = get(l_42610, NM(547), SITE(51079)); less(t81209, Value(Jmax(1200.0, num(get(s2_42598, NM(1966), SITE(51080))))), 2); }));
}
// clear2 160978
Value f5427(Value p_42715, Value car3_42703) { 
return ({ const Value t81490 = ({ const Value t81488 = get(car3_42703, NM(1992), SITE(51332)); ({ const Value t81489[] = {Value(function(w5428, "", 1, {p_42715}, 2))}; invoke(t81488, NM(53), SITE(51333), t81489, uint32_t(1)); }); }); set(car3_42703, NM(1992), t81490, SITE(51334)); t81490; });
}
// function 162619
Value w5500(const Call& c) { (void)c;     Value x_42995 = c[0]; 
return ({ const Value t82821 = regex(TX(3572), ""); ({ const Value t82822[] = {x_42995}; invoke(t82821, NM(231), SITE(52755), t82822, uint32_t(1)); }); });
}
// function 162917
Value w5543(const Call& c) { (void)c;     Value x_43125 = c[0]; 
return get(x_43125, NM(706), SITE(53312));
}
// giveCoupe 163206
Value f5576(Value s2_43183) { Globals& G = *now_; 
if (truthy(({ const bool t83551 = !truthy(element(G.CARS4_5070, 59.0)); t83551 ? Value(t83551) : get(get(s2_43183, NM(2062), SITE(53457)), NM(2242), SITE(53458)); }))) {
return undefined;
}
(void)({ const double t83552 = 1.0; set(get(s2_43183, NM(2062), SITE(53459)), NM(2242), Value(t83552), SITE(53460)); t83552; });
Value c2_43184 = f5340(s2_43183, Value(59.0), Value(0.0));
(void)({ const Value t83553 = global(NM(51), SITE(53461)); ({ const Value t83554[] = {c2_43184, made(SHAPE(864), {TX(2528), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(796), {TX(3099), Value(88.0)})})}; invoke(t83553, NM(454), SITE(53462), t83554, uint32_t(2)); }); });
(void)({ const Value t83555 = get(s2_43183, NM(1431), SITE(53463)); ({ const Value t83556[] = {c2_43184}; invoke(t83555, NM(2), SITE(53464), t83556, uint32_t(1)); }); });
return undefined;
}
Value w5576(const Call& c) { (void)c;  return Value(f5576(c[0])); }
// function 163769
Value w5592(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43259 = c.fn->held_()[0]; const Value h4_43260 = c.fn->held_()[1]; const Value lo_43269 = c.fn->held_()[2]; const Value up6_43268 = c.fn->held_()[3]; const Value d_43264 = c.fn->held_()[4]; const Value wet7_43266 = c.fn->held_()[5]; const Value t_43262 = c.fn->held_()[6]; const Value where_43263 = c.fn->held_()[7]; const double g_43271 = num(c.fn->held_()[8]); const Value dim15_43270 = c.fn->held_()[9]; const Value s2_43261 = c.fn->held_()[10];  Value p2_43277 = c[0]; 
(void)({ const Value t83779 = p2_43277; ({ const Value t83780[] = {Value(0.0), Value(0.0), w_43259, h4_43260, ({ const Value t83781 = p2_43277; ({ const Value t83782[] = {Value(0.0), Value(0.0), Value(0.0), h4_43260, listed({Value(0.0), ({ const Value t83783[] = {lo_43269}; call(G.css9_5342, undefined, t83783, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t83784[] = {up6_43268}; call(G.css9_5342, undefined, t83784, uint32_t(1)); })})}; invoke(t83781, NM(266), SITE(53591), t83782, uint32_t(6)); }); }), Value(0.0)}; invoke(t83779, NM(158), SITE(53592), t83780, uint32_t(6)); }); });
if ((less(d_43264, Value(0.35), 0) && !truthy(wet7_43266))) {
{ double n3_43278 = 0.0;
for (; (n3_43278 < 9.0); (n3_43278 = (n3_43278 + 1.0))) {
(void)({ const Value t83786 = p2_43277; ({ const Value t83787[] = {Value(((Jmod((n3_43278 * 37.0), 100.0) / 100.0) * num(w_43259))), Value((num(h4_43260) * (0.55 + (Jmod((n3_43278 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3843), Value(({ double t83789 = ((0.35 - num(d_43264)) * 2.0); (t83789 * (0.6 + (0.4 * std::sin(({ double t83788 = (num(t_43262) * 2.0); (t83788 + n3_43278); }))))); })), TX(22)}), Value(0.0)}; invoke(t83786, NM(158), SITE(53593), t83787, uint32_t(6)); }); });
} }
}
{ double n3_43279 = 0.0;
for (; (n3_43279 < 3.0); (n3_43279 = (n3_43279 + 1.0))) {
{
double a2_43280 = ((Jmod(({ double t83792 = (n3_43279 * 0.41); (t83792 + ({ double t83791 = (num(t_43262) * 0.006); (t83791 * (1.0 + (n3_43279 * 0.3))); })); }), 1.4) - 0.2) * num(w_43259));
for (Walk t83793(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t83793.next();) { const Value t83794 = listOf(t83793.now()); Value x_43281 = element(t83794, 0.0); Value y_43282 = element(t83794, 1.0); Value r_43283 = element(t83794, 2.0);
(void)({ const Value t83795 = p2_43277; ({ const Value t83796[] = {add(Value(a2_43280), x_43281), add(Value((num(h4_43260) * (0.78 - (n3_43279 * 0.1)))), y_43282), r_43283, Value((num(r_43283) * 0.45)), ({ const Value t83797[] = {({ const Value t83798[] = {lo_43269, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_43264)))}; call(G.mixc14_5341, undefined, t83798, uint32_t(3)); }), Value(0.55)}; call(G.css9_5342, undefined, t83797, uint32_t(2)); }), Value(0.0)}; invoke(t83795, NM(247), SITE(53594), t83796, uint32_t(6)); }); });
}
}
} }
if (equal(where_43263, TX(2920))) {
{
(void)({ const Value t83799 = p2_43277; ({ const Value t83800[] = {glue({TX(260), Value((num(w_43259) * 0.62)), TX(231), Value(g_43271), TX(1709), Value((num(h4_43260) * 0.55)), TX(1973), Value((num(w_43259) * 0.8)), TX(231), Value((num(h4_43260) * 0.7)), TX(1973), w_43259, TX(231), Value((num(h4_43260) * 0.56)), TX(1709), Value(g_43271), TX(3766)}), f5590(listed({Value(120.0), Value(84.0), Value(70.0)}), d_43264), Value(0.0)}; invoke(t83799, NM(248), SITE(53595), t83800, uint32_t(3)); }); });
(void)({ const Value t83801 = p2_43277; ({ const Value t83802[] = {Value((num(w_43259) * 0.74)), Value((num(h4_43260) * 0.36)), Value(0.1), Value(0.12), (less(d_43264, Value(0.4), 0) ? TX(3844) : f5590(listed({Value(70.0), Value(80.0), Value(88.0)}), d_43264)), Value(0.0)}; invoke(t83801, NM(158), SITE(53596), t83802, uint32_t(6)); }); });
(void)({ const Value t83803 = p2_43277; ({ const Value t83804[] = {glue({TX(260), Value((num(w_43259) * 0.2)), TX(231), Value(g_43271), TX(462), Value((num(w_43259) * 0.1)), TX(231), Value((num(h4_43260) * 0.5)), TX(231), Value(((num(w_43259) * 0.2) + (0.01 * std::sin(num(t_43262))))), TX(231), Value((num(h4_43260) * 0.82)), TX(462), Value((num(w_43259) * 0.3)), TX(231), Value((num(h4_43260) * 0.5)), TX(231), Value((num(w_43259) * 0.24)), TX(231), Value(g_43271), TX(3766)}), f5590(listed({Value(74.0), Value(98.0), Value(62.0)}), d_43264), Value(0.0)}; invoke(t83803, NM(248), SITE(53597), t83804, uint32_t(3)); }); });
{ double a2_43284 = 0.0;
for (; less(Value(a2_43284), w_43259, 0); (void)(a2_43284 = (a2_43284 + 0.075))) {
(void)({ const Value t83806 = p2_43277; ({ const Value t83807[] = {Value(a2_43284), Value((g_43271 - 0.02)), Value(0.062), Value(({ double t83808 = (num(h4_43260) * 0.2); (t83808 + (Jmod((a2_43284 * 40.0), 3.0) * 0.004)); })), f5590(listed({Value(128.0), Value(112.0), Value(92.0)}), d_43264), Value(0.0)}; invoke(t83806, NM(158), SITE(53598), t83807, uint32_t(6)); }); });
} }
(void)({ const Value t83809 = p2_43277; ({ const Value t83810[] = {Value(0.0), Value(0.0), w_43259, Value(g_43271), f5590(listed({Value(126.0), Value(120.0), Value(108.0)}), d_43264), Value(0.0)}; invoke(t83809, NM(158), SITE(53599), t83810, uint32_t(6)); }); });
if (!equal(get(s2_43261, NM(1753), SITE(53600)), Value(false))) {
(void)f5594(p2_43277, g_43271, equal(get(s2_43261, NM(1753), SITE(53601)), TX(2815)), dim15_43270);
}
if (truthy(get(s2_43261, NM(1478), SITE(53602)))) {
(void)({ const Value t83811[] = {p2_43277, Value((num(w_43259) * 0.6)), Value((g_43271 * 0.38)), Value(0.135), get(s2_43261, NM(1478), SITE(53603)), get(s2_43261, NM(1070), SITE(53604))}; call(G.wreck_7423, undefined, t83811, uint32_t(6)); });
}
if ((!equal(get(s2_43261, NM(1753), SITE(53605)), Value(false)) && less(d_43264, Value(0.35), 0))) {
(void)({ const Value t83812 = p2_43277; ({ const Value t83813[] = {Value(0.2), Value((g_43271 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t83812, NM(240), SITE(53606), t83813, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t83814(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t83814.next();) { const Value t83815 = listOf(t83814.now()); Value a2_43286 = element(t83815, 0.0); Value b_43287 = element(t83815, 1.0); Value z_43288 = element(t83815, 2.0);
{
(void)({ const Value t83816 = p2_43277; ({ const Value t83817[] = {Value((num(a2_43286) * num(w_43259))), Value(g_43271), Value((num(b_43287) * num(w_43259))), Value(((num(z_43288) * num(h4_43260)) - g_43271)), f5590(({ const Value t83819 = ({ Value t83818 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t83818, double(i32((num(a2_43286) * 4.0)) | i32(0.0))); }); truthy(t83819) ? t83819 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_43264), Value(0.0)}; invoke(t83816, NM(158), SITE(53607), t83817, uint32_t(6)); }); });
{ double y_43289 = (g_43271 + 0.07);
for (; ({ double t83821 = y_43289; (t83821 < ((num(z_43288) * num(h4_43260)) - 0.06)); }); (void)(y_43289 = (y_43289 + 0.12))) {
{ double u2_43290 = ((num(a2_43286) * num(w_43259)) + 0.04);
for (; ({ double t83823 = u2_43290; (t83823 < ((num(add(a2_43286, b_43287)) * num(w_43259)) - 0.05)); }); (void)(u2_43290 = (u2_43290 + 0.09))) {
(void)({ const Value t83824 = p2_43277; ({ const Value t83825[] = {Value(u2_43290), Value(y_43289), Value(0.04), Value(0.06), (truthy(({ const bool t83827 = less(d_43264, Value(0.45), 0); !t83827 ? Value(t83827) : Value(Jmod(double(i32(({ double t83826 = (u2_43290 * 97.0); (t83826 + (y_43289 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3844) : f5590(listed({Value(64.0), Value(76.0), Value(86.0)}), d_43264)), Value(0.0)}; invoke(t83824, NM(158), SITE(53608), t83825, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t83828 = p2_43277; ({ const Value t83829[] = {Value(0.0), Value(0.0), w_43259, Value(g_43271), f5590(listed({Value(92.0), Value(96.0), Value(98.0)}), d_43264), Value(0.0)}; invoke(t83828, NM(158), SITE(53609), t83829, uint32_t(6)); }); });
(void)({ const Value t83830 = p2_43277; ({ const Value t83831[] = {Value(0.0), Value((g_43271 - 0.012)), w_43259, Value(0.024), f5590(listed({Value(150.0), Value(150.0), Value(146.0)}), d_43264), Value(0.0)}; invoke(t83830, NM(158), SITE(53610), t83831, uint32_t(6)); }); });
double u_43285 = (Jmod(num(t_43262), 23.0) / 6.0);
if ((u_43285 < 1.0)) {
(void)({ const Value t83832 = p2_43277; ({ const Value t83833[] = {({ Value t83834 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t83834, Jmod(std::floor((num(t_43262) / 23.0)), 4.0)); }), ({ const Value t83835[] = {Value((-0.7)), add(w_43259, Value(0.2)), Value(u_43285)}; call(G.mix6_1758, undefined, t83835, uint32_t(3)); }), Value((g_43271 * 0.35)), Value(0.15), made(SHAPE(876), {Value(Jmod(std::floor((num(t_43262) / 23.0)), 2.0)), Value(1.0), Value(((-u_43285) * 50.0)), Value(less(d_43264, Value(0.4), 0))})}; invoke(t83832, NM(1072), SITE(53611), t83833, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t83837 = get(s2_43261, NM(125), SITE(53612)); !truthy(t83837) ? t83837 : Value(({ Value t83836 = get(get(s2_43261, NM(125), SITE(53613)), NM(153), SITE(53614)); !equal(t83836, ({ 0.0; undefined; })); })); }))) {
{
double u_43291 = ((num(t_43262) - num(get(get(s2_43261, NM(125), SITE(53615)), NM(153), SITE(53616)))) / 7.0);
if (((u_43291 > 0.0) && (u_43291 < 1.0))) {
(void)({ const Value t83838 = p2_43277; ({ const Value t83839[] = {get(get(s2_43261, NM(125), SITE(53617)), NM(141), SITE(53618)), ({ const Value t83840[] = {add(w_43259, Value(0.1)), Value((-0.8)), Value(u_43291)}; call(G.mix6_1758, undefined, t83840, uint32_t(3)); }), Value((g_43271 * 0.12)), Value(0.17), made(SHAPE(877), {({ const Value t83841 = get(get(s2_43261, NM(125), SITE(53619)), NM(1160), SITE(53620)); truthy(t83841) ? t83841 : Value(0.0); }), Value(1.0), Value((u_43291 * 40.0)), Value(1.0), Value(less(d_43264, Value(0.4), 0))})}; invoke(t83838, NM(1072), SITE(53621), t83839, uint32_t(5)); }); });
}
}
}
if (equal(wet7_43266, Value(1.0))) {
{ double n3_43292 = 0.0;
for (; (n3_43292 < 34.0); (n3_43292 = (n3_43292 + 1.0))) {
{
double a2_43293 = ((Jmod((n3_43292 * 61.0), 100.0) / 100.0) * num(w_43259)); double b_43294 = (num(h4_43260) - Jmod(({ double t83843 = ((Jmod((n3_43292 * 37.0), 100.0) / 100.0) * num(h4_43260)); (t83843 + (num(t_43262) * 2.6)); }), num(h4_43260)));
(void)({ const Value t83844 = p2_43277; ({ const Value t83845[] = {listed({listed({Value(a2_43293), Value(b_43294)}), listed({Value((a2_43293 - 0.008)), Value((b_43294 - 0.05))})}), TX(3845), Value(0.004)}; invoke(t83844, NM(204), SITE(53622), t83845, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43266, Value(2.0))) {
{ double n3_43295 = 0.0;
for (; (n3_43295 < 34.0); (n3_43295 = (n3_43295 + 1.0))) {
{
double a2_43296 = Jmod(({ double t83848 = ((Jmod((n3_43295 * 61.0), 100.0) / 100.0) * num(w_43259)); (t83848 + (0.03 * std::sin(({ double t83847 = (num(t_43262) * 0.8); (t83847 + n3_43295); })))); }), num(w_43259)); double b_43297 = (num(h4_43260) - Jmod(({ double t83850 = ((Jmod((n3_43295 * 37.0), 100.0) / 100.0) * num(h4_43260)); (t83850 + ({ double t83849 = (num(t_43262) * 0.22); (t83849 * (1.0 + (Jmod(n3_43295, 3.0) * 0.2))); })); }), num(h4_43260)));
(void)({ const Value t83851 = p2_43277; ({ const Value t83852[] = {Value(a2_43296), Value(b_43297), Value(0.012), Value(0.012), TX(3846), Value(0.0)}; invoke(t83851, NM(158), SITE(53623), t83852, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_43266, Value(3.0))) {
(void)({ const Value t83853 = p2_43277; ({ const Value t83854[] = {Value(0.0), Value(0.0), w_43259, h4_43260, ({ const Value t83855[] = {({ const Value t83856[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43264}; call(G.mixc14_5341, undefined, t83856, uint32_t(3)); }), Value(0.62)}; call(G.css9_5342, undefined, t83855, uint32_t(2)); }), Value(0.0)}; invoke(t83853, NM(158), SITE(53624), t83854, uint32_t(6)); }); });
}
if (equal(wet7_43266, Value(2.0))) {
(void)({ const Value t83857 = p2_43277; ({ const Value t83858[] = {Value(0.0), Value(0.0), w_43259, Value((g_43271 * 0.5)), f5590(listed({Value(232.0), Value(238.0), Value(242.0)}), d_43264), Value(0.0)}; invoke(t83857, NM(158), SITE(53625), t83858, uint32_t(6)); }); });
}
return undefined;
}
// function 164013
Value w5632(const Call& c) { (void)c;     Value p2_43416 = c[0]; 
(void)({ const Value t84093 = p2_43416; ({ const Value t84094[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t84093, NM(341), SITE(53772), t84094, uint32_t(3)); }); });
(void)({ const Value t84095 = p2_43416; ({ const Value t84096[] = {Value(0.32), Value(0.0), Value(function(w5633, "", 1, {}, 2))}; invoke(t84095, NM(458), SITE(53773), t84096, uint32_t(3)); }); });
return undefined;
}
// cat 164689
Value f5678(Value p_43577, Value t_43578, Value s2_43579) { if (missing(s2_43579)) s2_43579 = Value(object()); 
Value f3_43580 = TX(3988); double tail3_43581 = (std::sin((num(t_43578) * 1.3)) * 0.05); bool blink2_43582 = (Jmod(num(t_43578), 5.3) < 0.15); Value up6_43583 = get(s2_43579, NM(2262), SITE(54031));
(void)({ const Value t84459 = p_43577; ({ const Value t84460[] = {glue({TX(3989), Value((0.37 + tail3_43581)), TX(3990), Value((0.36 + tail3_43581)), TX(3991), Value((0.33 + tail3_43581)), TX(3992)}), Value(0.0), f3_43580, Value(0.035)}; invoke(t84459, NM(248), SITE(54032), t84460, uint32_t(4)); }); });
(void)({ const Value t84461 = p_43577; ({ const Value t84462[] = {TX(3993), f3_43580}; invoke(t84461, NM(248), SITE(54033), t84462, uint32_t(2)); }); });
(void)({ const Value t84463 = p_43577; ({ const Value t84464[] = {TX(3994), f3_43580}; invoke(t84463, NM(248), SITE(54034), t84464, uint32_t(2)); }); });
(void)({ const Value t84465 = p_43577; ({ const Value t84466[] = {TX(3995), f3_43580, f3_43580, Value(0.008)}; invoke(t84465, NM(248), SITE(54035), t84466, uint32_t(4)); }); });
(void)({ const Value t84467 = p_43577; ({ const Value t84468[] = {TX(3996), TX(3997), Value(0.0)}; invoke(t84467, NM(248), SITE(54036), t84468, uint32_t(3)); }); });
for (Walk t84469(listed({Value(0.065), Value(0.13)})); t84469.next();) { Value a2_43584 = t84469.now();
if (blink2_43582) { (void)({ const Value t84470 = p_43577; ({ const Value t84471[] = {listed({listed({Value((num(a2_43584) - 0.014)), Value(0.2)}), listed({add(a2_43584, Value(0.014)), Value(0.2)})}), TX(1747), Value(0.006)}; invoke(t84470, NM(204), SITE(54037), t84471, uint32_t(3)); }); });
 } else { (void)({ const Value t84472 = p_43577; ({ const Value t84473[] = {a2_43584, Value(0.2), Value(0.015), Value((truthy(up6_43583) ? 0.018 : 0.012)), TX(3998), Value(0.0)}; invoke(t84472, NM(247), SITE(54038), t84473, uint32_t(6)); }); });
 }
}
(void)({ const Value t84474 = p_43577; ({ const Value t84475[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3999), Value(0.0)}; invoke(t84474, NM(254), SITE(54039), t84475, uint32_t(3)); }); });
return undefined;
}
Value w5678(const Call& c) { (void)c;  return Value(f5678(c[0], c[1], c[2])); }
// function 165401
Value w5751(const Call& c) { (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43848 = c[0]; 
(void)({ const Value t85050 = p2_43848; ({ const Value t85051[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t85050, NM(341), SITE(54347), t85051, uint32_t(3)); }); });
{ double r_43849 = 0.0;
for (; (r_43849 < 5.0); (r_43849 = (r_43849 + 1.0))) {
{ double c2_43850 = 0.0;
for (; ({ double t85054 = c2_43850; (t85054 < (6.0 - double(i32(r_43849) & i32(1.0)))); }); (c2_43850 = (c2_43850 + 1.0))) {
if (({ double t85057 = ({ double t85055 = (r_43849 * 6.0); (t85055 + c2_43850); }); (t85057 < (28.0 - num(({ const Value t85056 = get(s2_43745, NM(2148), SITE(54348)); truthy(t85056) ? t85056 : Value(0.0); })))); })) {
(void)({ const Value t85058 = p2_43848; ({ const Value t85059[] = {Value(({ double t85060 = (0.07 + (c2_43850 * 0.122)); (t85060 + (truthy(double(i32(r_43849) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_43849 * 0.105))), Value(0.058), ({ Value t85062 = listed({TX(4122), TX(4123), TX(4124)}); element(t85062, Jmod(({ double t85061 = r_43849; (t85061 + c2_43850); }), 3.0)); }), TX(4125), Value(0.014)}; invoke(t85058, NM(143), SITE(54349), t85059, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 165777
Value w5779(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43908 = c.fn->held_()[0];  Value p4_43926 = c[0]; 
return ({ const Value t85230[] = {p4_43926, made(SHAPE(908), {t_43908, Value(1.0)})}; call(G.mouse_1816, undefined, t85230, uint32_t(2)); });
}
// function 166277
Value w5822(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p3_44117 = c[0]; 
(void)({ const Value t85759 = p3_44117; ({ const Value t85760[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t85761[] = {TX(4206)}; call(dim15_44032, undefined, t85761, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85759, NM(158), SITE(54727), t85760, uint32_t(7)); }); });
(void)({ const Value t85762 = p3_44117; ({ const Value t85763[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t85764[] = {TX(4207)}; call(dim15_44032, undefined, t85764, uint32_t(1)); })}; invoke(t85762, NM(158), SITE(54728), t85763, uint32_t(5)); }); });
return undefined;
}
// function 166359
Value w5832(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1]; const Value s2_44021 = c.fn->held_()[2];  Value p2_44141 = c[0]; 
(void)({ const Value t85916 = p2_44141; ({ const Value t85917[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t85916, NM(341), SITE(54781), t85917, uint32_t(3)); }); });
(void)({ const Value t85918 = p2_44141; ({ const Value t85919[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t85920[] = {TX(4237)}; call(dim15_44032, undefined, t85920, uint32_t(1)); })}; invoke(t85918, NM(254), SITE(54782), t85919, uint32_t(2)); }); });
(void)({ const Value t85921 = p2_44141; ({ const Value t85922[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t85923[] = {TX(4238)}; call(dim15_44032, undefined, t85923, uint32_t(1)); })}; invoke(t85921, NM(254), SITE(54783), t85922, uint32_t(2)); }); });
(void)({ const Value t85924 = p2_44141; ({ const Value t85925[] = {Value(0.1), Value(0.08), Value(0.08), TX(1796)}; invoke(t85924, NM(143), SITE(54784), t85925, uint32_t(4)); }); });
(void)({ const Value t85926 = p2_44141; ({ const Value t85927[] = {get(D10_44030, NM(1222), SITE(54785)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t85928[] = {TX(4227)}; call(dim15_44032, undefined, t85928, uint32_t(1)); })}; invoke(t85926, NM(153), SITE(54786), t85927, uint32_t(5)); }); });
(void)({ const Value t85929 = p2_44141; ({ const Value t85930[] = {(truthy(get(s2_44021, NM(2293), SITE(54787))) ? TX(4239) : TX(4240)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t85931[] = {TX(4227)}; call(dim15_44032, undefined, t85931, uint32_t(1)); })}; invoke(t85929, NM(153), SITE(54788), t85930, uint32_t(5)); }); });
return undefined;
}
// function 167099
Value w5887(const Call& c) { (void)c;     Value p3_44287 = c[0]; 
(void)({ const Value t86460 = p3_44287; ({ const Value t86461[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4145), Value(0.005)}; invoke(t86460, NM(204), SITE(55081), t86461, uint32_t(3)); }); });
(void)({ const Value t86462 = p3_44287; ({ const Value t86463[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4068)}; invoke(t86462, NM(158), SITE(55082), t86463, uint32_t(5)); }); });
(void)({ const Value t86464 = p3_44287; ({ const Value t86465[] = {TX(4365), Value(0.005), Value(0.01), Value(0.035), TX(4366)}; invoke(t86464, NM(153), SITE(55083), t86465, uint32_t(5)); }); });
(void)({ const Value t86466 = p3_44287; ({ const Value t86467[] = {TX(4367), Value(0.005), Value((-0.032)), Value(0.035), TX(4138)}; invoke(t86466, NM(153), SITE(55084), t86467, uint32_t(5)); }); });
return undefined;
}
// function 167361
Value w5905(const Call& c) { (void)c;     Value p2_44329 = c[0]; 
(void)({ const Value t86574 = p2_44329; ({ const Value t86575[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4397)}; invoke(t86574, NM(158), SITE(55160), t86575, uint32_t(5)); }); });
(void)({ const Value t86576 = p2_44329; ({ const Value t86577[] = {TX(4398), Value(0.08), Value(0.055), Value(0.034), TX(4138)}; invoke(t86576, NM(153), SITE(55161), t86577, uint32_t(5)); }); });
(void)({ const Value t86578 = p2_44329; ({ const Value t86579[] = {TX(4399), Value(0.08), Value(0.03), Value(0.014), TX(4312)}; invoke(t86578, NM(153), SITE(55162), t86579, uint32_t(5)); }); });
(void)({ const Value t86580 = p2_44329; ({ const Value t86581[] = {TX(4400), Value(0.08), Value(0.01), Value(0.014), TX(4312)}; invoke(t86580, NM(153), SITE(55163), t86581, uint32_t(5)); }); });
return undefined;
}
// at 168418
Value w6007(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44635 = c.fn->held_()[0]; const Value X_44639 = c.fn->held_()[1]; const Value P15_44634 = c.fn->held_()[2]; const Value d_44633 = c.fn->held_()[3]; const double dies_44637 = num(c.fn->held_()[4]); const Value pitch_44640 = c.fn->held_()[5]; const double len2_44638 = num(c.fn->held_()[6]);  Value t_44643 = c[0]; 
double dx_44644 = f6005(t_44643); Value m3_44645 = ({ Value t87265 = listed({listed({Value(0.0), get(G17_44635, NM(160), SITE(55543)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44635, NM(160), SITE(55544))) - 0.1)), TX(70), made(SHAPE(502), {Value(1.0)})}), listed({Value(6.4), X_44639, TX(1320), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.4), X_44639, TX(1114), made(SHAPE(231), {Value((-1.0))})})}); f5679(t_44643, TX(2952), t87265, Value(object())); }); Value h4_44646 = ({ Value t87266 = listed({listed({Value(0.0), add(get(P15_44634, NM(327), SITE(55545)), Value(0.5)), TX(70)}), listed({Value(5.0), add(get(P15_44634, NM(327), SITE(55546)), Value(0.5)), TX(70)}), listed({Value(8.0), add(X_44639, Value(0.8)), TX(1252), made(SHAPE(140), {TX(4477)})})}); f5679(t_44643, TX(4406), t87266, made(SHAPE(231), {Value((-1.0))})); });
if (equal(get(h4_44646, NM(144), SITE(55547)), TX(1252))) {
{
(void)eraseName(h4_44646, NM(58));
}
}
return made(SHAPE(948), {({ Obj* t87267 = object(8); t87267->put(NM(267), Value(dx_44644)); t87267->put(NM(676), Value(less(t_44643, Value(4.5), 0))); t87267->put(NM(565), Value((dx_44644 / num(get(get(G17_44635, NM(387), SITE(55548)), NM(158), SITE(55549)))))); t87267->put(NM(499), Value((dx_44644 / num(get(get(G17_44635, NM(387), SITE(55550)), NM(158), SITE(55551)))))); t87267->put(NM(487), Value(0.0)); copyInto(t87267, ({ const Value t87268[] = {d_44633}; call(G.low7_5565, undefined, t87268, uint32_t(1)); })); t87267->put(NM(73), Value(true)); t87267->put(NM(2291), Value((less(t_44643, Value(dies_44637), 0) ? (0.014 * std::sin((num(t_44643) * 60.0))) : 0.0))); Value{t87267}; }), ({ const Value t87269 = listed({(truthy(get(m3_44645, NM(1070), SITE(55552))) ? null : m3_44645), h4_44646}); ({ const Value t87270[] = {global(NM(531), SITE(55553))}; invoke(t87269, NM(53), SITE(55554), t87270, uint32_t(1)); }); }), listed({({ const Value t87271[] = {d_44633, G17_44635, pitch_44640, Value(dx_44644), Value(0.0), made(SHAPE(954), {Value((0.9 * (1.0 - num(({ const Value t87272[] = {t_44643, Value(4.0), Value(10.0)}; call(G.S19_5543, undefined, t87272, uint32_t(3)); })))))})}; call(G.ghost_5568, undefined, t87271, uint32_t(6)); })}), Value(function(w6008, "fx", 2, {G17_44635, t_44643, Value(len2_44638), Value(dx_44644)}, 2)), listed({Value(function(w6009, "", 1, {h4_44646}, 2))})});
}
// view 168540
Value w6054(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44772 = c.fn->held_()[0]; const Value G17_44773 = c.fn->held_()[1];  Value t_44781 = c[0]; 
return (less(t_44781, Value(9.6), 0) ? listed({({ const Value t87501[] = {Value((num(get(P15_44772, NM(160), SITE(55724))) - 0.4)), Value((num(get(P15_44772, NM(160), SITE(55725))) - 0.1)), ({ const Value t87502[] = {t_44781, Value(1.0), Value(3.0)}; call(G.S19_5543, undefined, t87502, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87501, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G17_44773, NM(665), SITE(55726)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 168543
Value w6056(const Call& c) { (void)c;   const Value P15_44772 = c.fn->held_()[0];  Value m3_44789 = c[0]; 
return ({ const Value t87515 = ({ const Value t87513 = m3_44789; !truthy(t87513) ? t87513 : Value(({ Value t87512 = get(m3_44789, NM(7), SITE(55739)); less(t87512, Value((num(get(P15_44772, NM(12), SITE(55740))) - 0.5)), 1); })); }); !truthy(t87515) ? t87515 : Value(({ Value t87514 = get(m3_44789, NM(7), SITE(55741)); less(t87514, add(get(P15_44772, NM(327), SITE(55742)), Value(0.4)), 0); })); });
}
// at 168565
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44801 = c.fn->held_()[0]; const Value X_44803 = c.fn->held_()[1];  Value t_44811 = c[0]; 
bool second4_44812 = less(t_44811, Value(6.8), 1); double s2_44813 = (num(t_44811) - 6.8); Value L3_44814 = Value(array()); Value wheels2_44815 = Value(array());
for (Walk t87545(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t87545.next();) { const Value t87546 = listOf(t87545.now()); Value n3_44819 = element(t87546, 0.0); Value a2_44820 = element(t87546, 1.0);
{
const Value t87547 = listOf(f6063(n3_44819, a2_44820, t_44811, X_44803, P15_44801)); Value x_44821 = element(t87547, 0.0); Value u_44822 = element(t87547, 1.0);
if ((less(u_44822, Value(0.0), 2) || less(u_44822, Value(1.0), 3))) {
continue;
}
Value who3_44823 = ({ Value t87548 = listed({TX(3386), TX(4496), TX(4491), TX(4406)}); element(t87548, Jmod(num(n3_44819), 4.0)); });
(void)({ const Value t87549 = L3_44814; ({ const Value t87550[] = {made(SHAPE(974), {who3_44823, add(TX(248), n3_44819), add(x_44821, Value(0.55)), Value((-1.0)), TX(4497), Value((num(add(x_44821, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(934), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_44811})}; invoke(t87549, NM(2), SITE(55762), t87550, uint32_t(1)); }); });
(void)({ const Value t87551 = wheels2_44815; ({ const Value t87552[] = {listed({x_44821, n3_44819})}; invoke(t87551, NM(2), SITE(55763), t87552, uint32_t(1)); }); });
}
}
Value lx2_44816 = (second4_44812 ? ({ Value t87556 = ({ const Value t87553[] = {add(get(P15_44801, NM(327), SITE(55764)), Value(2.6)), add(X_44803, Value(3.6)), ({ const Value t87554[] = {Value(s2_44813), Value(0.0), Value(2.2)}; call(G.S19_5543, undefined, t87554, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87553, uint32_t(3)); }); add(t87556, Value((num(({ const Value t87555[] = {Value(s2_44813), Value(4.2), Value(6.4)}; call(G.S19_5543, undefined, t87555, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_44817 = (second4_44812 ? ({ const Value t87557[] = {Value(s2_44813), Value(2.2), Value(4.0)}; call(G.S19_5543, undefined, t87557, uint32_t(3)); }) : Value(0.0)); Value sit2_44818 = made(SHAPE(975), {TX(4491), TX(4490), Value((num(get(P15_44801, NM(160), SITE(55765))) - 2.62)), Value(1.0), ((Jmod(num(t_44811), 7.0) < 4.0) ? TX(1197) : TX(1341)), Value(Jmod(num(t_44811), 7.0)), TX(949), TX(4232), Value(0.1), TX(4498)});
if ((Jmod(num(t_44811), 7.0) < 4.0)) {
{
(void)({ const Value t87558 = made(SHAPE(976), {listed({Value(0.1), Value(0.14)})}); set(sit2_44818, NM(794), t87558, SITE(55766)); t87558; });
(void)({ const Value t87559 = TX(68); set(sit2_44818, NM(58), t87559, SITE(55767)); t87559; });
}
}
return made(SHAPE(977), {Value(1.0), ({ Arr* t87560 = array(3); t87560->push(sit2_44818); spread(t87560, L3_44814); spread(t87560, (second4_44812 ? listed({made(SHAPE(969), {TX(2848), add(lx2_44816, Value(1.25)), Value((-1.0)), TX(2273), t_44811, Value(0.72), Value(1.0), TX(4492)})}) : listed({made(SHAPE(965), {TX(2848), add(X_44803, Value(2.55)), Value((-1.0)), TX(67), t_44811})}))); Value{t87560}; }), listed({Value(function(w6066, "", 1, {X_44803, Value(second4_44812), Value(s2_44813), t_44811}, 2))}), made(SHAPE(294), {up6_44817}), listed({Value(function(w6068, "", 1, {P15_44801}, 2))}), listed({Value(function(w6069, "", 1, {Value(second4_44812), lx2_44816, t_44811, up6_44817, Value(s2_44813), P15_44801, wheels2_44815}, 2))})});
}
// function 168950
Value w6134(const Call& c) { Globals& G = *now_; (void)c;   const double R5_45106 = num(c.fn->held_()[0]);  Value p2_45119 = c[0]; 
return ({ const Value t88160[] = {p2_45119, made(SHAPE(1009), {Value(R5_45106), null})}; call(G.hub_1776, undefined, t88160, uint32_t(2)); });
}
// function 169081
Value w6170(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45234 = c.fn->held_()[0]; const Value hx7_45241 = c.fn->held_()[1]; const Value hy2_45240 = c.fn->held_()[2];  Value p_45242 = c[0]; 
if (truthy(({ const Value t88350[] = {t_45234, Value(0.75), Value(3.12)}; call(G.on8_5602, undefined, t88350, uint32_t(3)); }))) {
(void)({ const Value t88351 = p_45242; ({ const Value t88352[] = {Value((num(hx7_45241) - 0.02)), Value((num(hy2_45240) - 0.05)), Value(function(w6171, "", 1, {t_45234}, 2)), Value((less(t_45234, Value(2.1), 0) ? ({ double t88354 = (0.14 * std::sin((num(t_45234) * 16.0))); (t88354 * num(({ const Value t88353[] = {t_45234, Value(1.2), Value(1.4)}; call(G.S21_5601, undefined, t88353, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t88355[] = {t_45234, Value(2.05), Value(2.3)}; call(G.on8_5602, undefined, t88355, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_45234) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t88351, NM(458), SITE(56242), t88352, uint32_t(6)); }); });
}
return undefined;
}
// at 169104
Value w6180(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_45265 = c.fn->held_()[0]; const double sx_45266 = num(c.fn->held_()[1]); const Value y_45267 = c.fn->held_()[2]; const Value c2_45263 = c.fn->held_()[3];  Value t_45268 = c[0]; 
Value u_45269 = ({ const Value t88393[] = {t_45268, Value(0.7), Value(1.4)}; call(G.S21_5601, undefined, t88393, uint32_t(3)); }); Value hx7_45270 = ({ const Value t88394[] = {add(x02_45265, Value(0.42)), Value((sx_45266 + 0.04)), u_45269}; call(G.mix27_5597, undefined, t88394, uint32_t(3)); }); Value hy2_45271 = ({ const Value t88395[] = {Value(1.12), add(y_45267, Value(0.09)), u_45269}; call(G.mix27_5597, undefined, t88395, uint32_t(3)); }); Value m3_45272 = ({ Value t88396 = get(c2_45263, NM(696), SITE(56265)); Value t88397 = listed({listed({Value(0.0), x02_45265, TX(4152)}), listed({Value(1.55), x02_45265, TX(212), made(SHAPE(140), {TX(4002)})}), listed({Value(3.2), x02_45265, TX(4152)})}); f5679(t_45268, t88396, t88397, made(SHAPE(231), {Value(1.0)})); });
(void)({ const Value t88398 = made(SHAPE(1023), {Value((less(t_45268, Value(1.55), 0) ? (0.5 * num(u_45269)) : (less(t_45268, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_45272, NM(794), t88398, SITE(56266)); t88398; });
if (less(t_45268, Value(1.55), 0)) {
(void)f5680(m3_45272, hx7_45270, hy2_45271, made(SHAPE(899), {Value(1.0)}));
} else {
if (less(t_45268, Value(3.2), 0)) {
(void)f5680(m3_45272, Value(sx_45266), ({ Value t88400 = add(y_45267, Value(0.14)); add(t88400, Value((0.03 * num(({ const Value t88399[] = {t_45268, Value(1.62)}; call(G.swing2_5378, undefined, t88399, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5680(m3_45272, add(x02_45265, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1013), {made(SHAPE(1024), {Value(({ Value t88403 = ({ const Value t88401[] = {t_45268, Value(0.06), Value(0.42)}; call(G.S21_5601, undefined, t88401, uint32_t(3)); }); (num(t88403) * (1.0 - num(({ const Value t88402[] = {t_45268, Value(3.45), Value(3.85)}; call(G.S21_5601, undefined, t88402, uint32_t(3)); })))); }))}), listed({m3_45272}), (less(t_45268, Value(3.6), 0) ? listed({Value(function(w6181, "", 1, {hx7_45270, hy2_45271, t_45268}, 2))}) : Value(array()))});
}
// rust 171504
Value f6236(Value p_45518, Value G17_45519, Value much2_45520) { Globals& G = *now_; 
Value q2_45521 = ({ const Value t88808[] = {({ const Value t88809[] = {get(G17_45519, NM(141), SITE(56510))}; call(G.bodyOf_119, undefined, t88809, uint32_t(1)); })}; call(G.archOf_972, undefined, t88808, uint32_t(1)); }); Value cx_45522 = ({ Value t88814 = get(get(G17_45519, NM(653), SITE(56511)), NM(7), SITE(56512)); add(t88814, ({ const Value t88813 = ({ Value t88811; t88811 = ({ const Value t88812 = q2_45521; if (t88812.none()) goto L88810; get(t88812, NM(267), SITE(56513)); }); L88810: t88811; }); truthy(t88813) ? t88813 : Value(0.0); })); }); Value cy_45523 = ({ Value t88820 = ({ const Value t88815 = get(get(G17_45519, NM(653), SITE(56514)), NM(8), SITE(56515)); !t88815.none() ? t88815 : get(get(G17_45519, NM(653), SITE(56516)), NM(158), SITE(56517)); }); add(t88820, ({ const Value t88819 = ({ Value t88817; t88817 = ({ const Value t88818 = q2_45521; if (t88818.none()) goto L88816; get(t88818, NM(268), SITE(56518)); }); L88816: t88817; }); truthy(t88819) ? t88819 : Value(0.0); })); }); Value R5_45524 = ({ const Value t88824 = ({ Value t88822; t88822 = ({ const Value t88823 = q2_45521; if (t88823.none()) goto L88821; get(t88823, NM(158), SITE(56519)); }); L88821: t88822; }); truthy(t88824) ? t88824 : add(get(get(G17_45519, NM(653), SITE(56520)), NM(158), SITE(56521)), Value(0.05)); }); double n12_45525 = (2.0 + Jround((num(much2_45520) * 3.0))); Value x02_45526 = add(({ Value t88825 = get(get(G17_45519, NM(653), SITE(56522)), NM(7), SITE(56523)); add(t88825, get(get(G17_45519, NM(653), SITE(56524)), NM(158), SITE(56525))); }), Value(0.2)); double x12_45527 = (({ Value t88826 = get(get(G17_45519, NM(387), SITE(56526)), NM(7), SITE(56527)); (num(t88826) - num(get(get(G17_45519, NM(387), SITE(56528)), NM(158), SITE(56529)))); }) - 0.2); Value at15_45528 = (truthy(q2_45521) ? Value(function(w6237, "", 2, {cx_45522, cy_45523}, 2)) : Value(function(w6238, "", 2, {x02_45526, Value(x12_45527), G17_45519, R5_45524}, 2)));
{ Box* n3_45533 = box(Value(0.0));
for (bool t88827 = false;; t88827 = true) { if (t88827) { n3_45533 = box(n3_45533->v); (n3_45533->v = Value((num(n3_45533->v) + 1.0)));
 } if (!less(n3_45533->v, Value(n12_45525), 0)) break;
{
Value mid5_45534 = ({ Value t88828 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t88828, n3_45533->v); }); double half6_45535 = (0.09 + ({ double t88829 = (0.11 * num(much2_45520)); (t88829 * (1.0 - (0.13 * num(n3_45533->v)))); })); double deep4_45536 = ({ double t88830 = (0.022 + (0.034 * num(much2_45520))); (t88830 * (1.0 - (0.12 * num(n3_45533->v)))); }); double N8_45537 = 14.0;
(void)({ const Value t88831 = p_45518; ({ const Value t88832[] = {f6239(1.0, N8_45537, n3_45533, at15_45528, mid5_45534, half6_45535, R5_45524, deep4_45536), TX(4609), Value(0.0)}; invoke(t88831, NM(254), SITE(56530), t88832, uint32_t(3)); }); });
(void)({ const Value t88833 = p_45518; ({ const Value t88834[] = {f6239(0.66, N8_45537, n3_45533, at15_45528, mid5_45534, half6_45535, R5_45524, deep4_45536), TX(4610), Value(0.0)}; invoke(t88833, NM(254), SITE(56531), t88834, uint32_t(3)); }); });
(void)({ const Value t88835 = p_45518; ({ const Value t88836[] = {f6239(0.3, N8_45537, n3_45533, at15_45528, mid5_45534, half6_45535, R5_45524, deep4_45536), TX(4611), Value(0.0)}; invoke(t88835, NM(254), SITE(56532), t88836, uint32_t(3)); }); });
{ double m3_45545 = 0.0;
for (; (m3_45545 < 4.0); (m3_45545 = (m3_45545 + 1.0))) {
{
const Value t88840 = listOf(({ const Value t88838[] = {add(mid5_45534, Value((((m3_45545 - 1.5) * half6_45535) * 0.62))), add(R5_45524, Value((deep4_45536 * (1.25 + (0.5 * Jmod(num(({ double t88839 = (m3_45545 * 5.0); add(Value(t88839), n3_45533->v); })), 3.0))))))}; call(at15_45528, undefined, t88838, uint32_t(2)); })); Value x_45546 = element(t88840, 0.0); Value y_45547 = element(t88840, 1.0); double r_45548 = (0.005 + (0.0035 * Jmod(num(({ double t88841 = m3_45545; add(Value(t88841), n3_45533->v); })), 3.0)));
(void)({ const Value t88842 = p_45518; ({ const Value t88843[] = {x_45546, y_45547, Value(r_45548), TX(4612), Value(0.0)}; invoke(t88842, NM(143), SITE(56533), t88843, uint32_t(5)); }); });
(void)({ const Value t88844 = p_45518; ({ const Value t88845[] = {Value((num(x_45546) - (r_45548 * 0.25))), add(y_45547, Value((r_45548 * 0.3))), Value((r_45548 * 0.6)), TX(4613), Value(0.0)}; invoke(t88844, NM(143), SITE(56534), t88845, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// at15 171553
Value f6245(Value l_45567, Value y_45568) { Globals& G = *now_; 
Value s2_45569 = ({ const Value t88924 = ({ Arr* t88923 = array(1); spread(t88923, l_45567); Value{t88923}; }); ({ const Value t88925[] = {Value(function(w6246, "", 2, {}, 2))}; invoke(t88924, NM(68), SITE(56624), t88925, uint32_t(1)); }); });
{ double n3_45572 = 1.0;
for (; ({ double t88927 = n3_45572; less(Value(t88927), lengthOf(s2_45569, SITE(56625)), 0); }); (n3_45572 = (n3_45572 + 1.0))) {
if (less(element(element(s2_45569, n3_45572), 1.0), y_45568, 3)) {
return ({ const Value t88928[] = {element(element(s2_45569, (n3_45572 - 1.0)), 0.0), element(element(s2_45569, n3_45572), 0.0), Value(({ double t88931 = (num(y_45568) - num(element(element(s2_45569, (n3_45572 - 1.0)), 1.0))); (t88931 / ({ const double t88930 = ({ Value t88929 = element(element(s2_45569, n3_45572), 1.0); (num(t88929) - num(element(element(s2_45569, (n3_45572 - 1.0)), 1.0))); }); truthy(t88930) ? t88930 : 1.0; })); }))}; call(G.mix30_5684, undefined, t88928, uint32_t(3)); });
}
} }
return element(({ const Value t88932 = s2_45569; ({ const Value t88933[] = {Value((-1.0))}; invoke(t88932, NM(54), SITE(56626), t88933, uint32_t(1)); }); }), 0.0);
}
// function 171810
Value w6274(const Call& c) { (void)c;   const Value n3_45704 = c.fn->held_()[0];  Value l2_45709 = c[0]; 
return Value(!truthy(({ const Value t89226 = get(n3_45704, NM(1793), SITE(56859)); ({ const Value t89227[] = {Value(function(w6275, "", 1, {l2_45709}, 2))}; invoke(t89226, NM(56), SITE(56860), t89227, uint32_t(1)); }); })));
}
// at 171883
Value w6298(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45770 = c.fn->held_()[0]; const double t1_45772 = num(c.fn->held_()[1]); const double off3_45774 = num(c.fn->held_()[2]); const double up6_45773 = num(c.fn->held_()[3]); const bool first3_45769 = truthy(c.fn->held_()[4]); const Value hx7_45777 = c.fn->held_()[5]; const double h4_45771 = num(c.fn->held_()[6]); const Value shots_45776 = c.fn->held_()[7]; const Value d_45766 = c.fn->held_()[8]; const Value P15_45767 = c.fn->held_()[9];  Value t_45780 = c[0]; 
Value y_45781 = made(SHAPE(965), {TX(2952), a2_45770, Value(1.0), TX(70), t_45780}); Value o_45782 = ({ Value t89296 = listed({listed({Value(0.0), add(a2_45770, Value(0.86)), TX(70)}), listed({Value((t1_45772 + 1.1)), add(a2_45770, Value(0.86)), TX(1306)}), listed({Value((off3_45774 + 0.5)), add(a2_45770, Value(0.86)), TX(70)})}); f5679(t_45780, TX(4491), t89296, made(SHAPE(231), {Value((-1.0))})); }); Value f3_45783 = made(SHAPE(1064), {TX(4496), add(a2_45770, Value(1.36)), Value((-1.0)), TX(946), TX(950), t_45780}); Value u_45784 = ({ const Value t89297[] = {t_45780, Value(t1_45772), Value((t1_45772 + 0.9))}; call(G.S35_5713, undefined, t89297, uint32_t(3)); }); double w_45785 = ({ Value t89300 = ({ const Value t89298[] = {t_45780, Value(up6_45773), Value((up6_45773 + 0.6))}; call(G.S35_5713, undefined, t89298, uint32_t(3)); }); (num(t89300) * (1.0 - num(({ const Value t89299[] = {t_45780, Value((off3_45774 + 0.9)), Value((off3_45774 + 1.5))}; call(G.S35_5713, undefined, t89299, uint32_t(3)); })))); }); Value Y_45786 = ({ const Value t89301[] = {Value(0.98), Value((first3_45769 ? 1.62 : 1.66)), Value(w_45785)}; call(G.mix31_5710, undefined, t89301, uint32_t(3)); }); Value X_45787 = ({ const Value t89302[] = {Value((num(add(a2_45770, Value(0.86))) - 0.42)), Value((num(hx7_45777) - (0.1 * w_45785))), u_45784}; call(G.mix31_5710, undefined, t89302, uint32_t(3)); });
if (less(t_45780, Value((t1_45772 + 1.0)), 0)) {
(void)({ Value t89303 = add(X_45787, Value(0.06)); f5680(o_45782, t89303, Value(1.02), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_45780, Value((t1_45772 - 0.3)), 1)) {
(void)({ double t89304 = (num(X_45787) - 0.05); Value t89305 = add(Y_45786, Value(0.06)); f5680(y_45781, Value(t89304), t89305, made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_45780, Value((off3_45774 + 0.5)), 1)) {
(void)({ const Value t89307 = ({ Obj* t89306 = object(2); copyInto(t89306, get(y_45781, NM(794), SITE(56927))); t89306->put(NM(769), Value(0.35)); Value{t89306}; }); set(y_45781, NM(794), t89307, SITE(56928)); t89307; });
}
if (less(t_45780, Value((off3_45774 + 1.4)), 1)) {
(void)({ const Value t89308 = TX(70); set(y_45781, NM(144), t89308, SITE(56929)); t89308; });
}
double v_45788 = (num(t_45780) - off3_45774); Value lx2_45789 = add(X_45787, Value((0.5 * num(({ const Value t89309[] = {Value(v_45788), Value(0.0), Value(0.9)}; call(G.clamp46_5709, undefined, t89309, uint32_t(3)); }))))); double g_45790 = Jmax(0.0, v_45788); Value y02_45791 = add(Y_45786, Value((0.86 * h4_45771))); Value lit7_45792 = ({ const Value t89310 = shots_45776; ({ const Value t89311[] = {Value(function(w6299, "", 1, {t_45780}, 2))}; invoke(t89310, NM(56), SITE(56930), t89311, uint32_t(1)); }); }); double fall3_45793 = (num(y02_45791) - ((4.9 * g_45790) * g_45790)); double land2_45794 = std::sqrt((num(y02_45791) / 4.9)); double ly2_45795 = ((g_45790 < land2_45794) ? fall3_45793 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t89312[] = {Value(((g_45790 - land2_45794) / 0.34))}; call(G.clamp46_5709, undefined, t89312, uint32_t(1)); })) * M_PI))))); bool open11_45796 = less(t_45780, Value(off3_45774), 1);
return made(SHAPE(1065), {made(SHAPE(874), {Value(false)}), made(SHAPE(1066), {lit7_45792}), ({ Arr* t89313 = array(4); spread(t89313, (first3_45769 ? Value(array()) : listed({made(SHAPE(1055), {TX(2958), Value((num(a2_45770) - 0.5)), Value(1.0), (less(t_45780, Value((off3_45774 + 0.6)), 0) ? TX(1306) : TX(1273)), t_45780, Value(1.0)}), made(SHAPE(1055), {TX(2956), add(a2_45770, Value(0.42)), Value(1.0), (less(t_45780, Value((off3_45774 + 0.4)), 0) ? TX(1113) : TX(1320)), t_45780, Value(1.0)})}))); t89313->push(f3_45783); t89313->push(o_45782); t89313->push(y_45781); Value{t89313}; }), made(SHAPE(1063), {get(d_45766, NM(2130), SITE(56931)), Value((first3_45769 ? 0.0 : (less(t_45780, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6300, "", 1, {X_45787, Y_45786, Value(h4_45771), Value(open11_45796), Value(first3_45769), Value(g_45790), Value(land2_45794), Value(ly2_45795), t_45780, P15_45767}, 2))}), Value(function(w6304, "fx", 2, {t_45780, shots_45776}, 2))});
}
// at 171905
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const double run9_45813 = num(c.fn->held_()[0]); const Value d_45808 = c.fn->held_()[1];  Value t_45814 = c[0]; 
return made(SHAPE(1069), {Value(1.0), Value(array()), made(SHAPE(1063), {(less(t_45814, Value(run9_45813), 0) ? ({ const Value t89335[] = {Value(({ Value t89336 = get(d_45808, NM(2130), SITE(56941)); (num(t89336) * Jmin(1.0, (num(t_45814) / run9_45813))); }))}; call(G.sec6_5721, undefined, t89335, uint32_t(1)); }) : (truthy(({ const Value t89338[] = {Value(Jmod((num(t_45814) - run9_45813), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5714, undefined, t89338, uint32_t(3)); })) ? TX(2) : ({ const Value t89337[] = {get(d_45808, NM(2130), SITE(56942))}; call(G.sec6_5721, undefined, t89337, uint32_t(1)); }))), Value((less(t_45814, Value(run9_45813), 1) ? 1.0 : 0.0))})});
}
// tailed 181377
Value f6411() { Globals& G = *now_; 
Value s2_46240 = (equal(get(G.S36_6039, NM(348), SITE(58132)), TX(39)) ? get(G.strip4_6031, NM(78), SITE(58130)) : get(G.tour_6330, NM(78), SITE(58131))); Value on13_46241 = ({ const Value t90584 = ({ const Value t90582 = get(G.body2_6013, NM(18), SITE(58133)); ({ const Value t90583[] = {TX(2471)}; invoke(t90582, NM(2414), SITE(58134), t90583, uint32_t(1)); }); }); !truthy(t90584) ? t90584 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }); Value r_46242 = (truthy(on13_46241) ? ({ const Value t90585 = get(s2_46240, NM(350), SITE(58135)); invoke(t90585, NM(11), SITE(58136), nullptr, uint32_t(0)); }) : null); Value n3_46243 = (!truthy(on13_46241) ? Value(0.0) : (less(get(r_46242, NM(42), SITE(58141)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t90587 = ({ Value t90586 = global(NM(10), SITE(58137)); (num(t90586) - num(get(r_46242, NM(1949), SITE(58138)))); }); add(Value(t90587), get(G.HUD_66, NM(665), SITE(58139))); }))))) : get(G.HUD_66, NM(665), SITE(58140))));
if (equal(n3_46243, get(G.HUD_66, NM(665), SITE(58142)))) {
return undefined;
}
(void)({ const Value t90588 = n3_46243; set(G.HUD_66, NM(665), t90588, SITE(58143)); t90588; });
(void)({ const Value t90589 = get(G.body2_6013, NM(22), SITE(58144)); ({ const Value t90590[] = {TX(4892), add(n3_46243, TX(8))}; invoke(t90589, NM(23), SITE(58145), t90590, uint32_t(2)); }); });
(void)({ Value t90593 = G.tour_6330; ({ const double t90592 = ({ const double t90591 = 0.0; set(G.strip4_6031, NM(1733), Value(t90591), SITE(58146)); t90591; }); set(t90593, NM(1733), Value(t90592), SITE(58147)); t90592; }); });
(void)({ const Value t90594 = get(G.tour_6330, NM(78), SITE(58148)); invoke(t90594, NM(2433), SITE(58149), nullptr, uint32_t(0)); });
(void)({ const Value t90595 = get(G.strip4_6031, NM(78), SITE(58150)); invoke(t90595, NM(2433), SITE(58151), nullptr, uint32_t(0)); });
return undefined;
}
// function 182230
Value w6424(const Call& c) { Globals& G = *now_; (void)c;     Value b_46268 = c[0]; 
return ({ const bool t90867 = !equal(b_46268, G.body2_6013); !t90867 ? Value(t90867) : ({ const Value t90864 = get(b_46268, NM(18), SITE(58427)); ({ const Value t90865[] = {TX(2490), Value(({ Value t90866 = get(get(b_46268, NM(80), SITE(58428)), NM(2440), SITE(58429)); equal(t90866, get(G.S36_6039, NM(2440), SITE(58430))); }))}; invoke(t90864, NM(19), SITE(58431), t90865, uint32_t(2)); }); }); });
}
// hints 182698
Value f6436() { Globals& G = *now_; 
(void)f6435();
(void)({ const Value t90968 = get(G.body2_6013, NM(18), SITE(58531)); ({ const Value t90969[] = {TX(4962), Value(!!truthy(get(G.pad2_6356, NM(132), SITE(58532))))}; invoke(t90968, NM(19), SITE(58533), t90969, uint32_t(2)); }); });
for (Walk t90970(listed({listed({TX(4963), TX(361)}), listed({TX(4874), TX(4883)}), listed({TX(4875), TX(4964)}), listed({TX(4965), TX(4804)}), listed({TX(4958), TX(41)}), listed({TX(4944), (equal(get(G.S36_6039, NM(1158), SITE(58538)), TX(2859)) ? (truthy(get(get(G.pad2_6356, NM(16), SITE(58534)), NM(2450), SITE(58535))) ? TX(4966) : TX(4967)) : (truthy(get(get(G.pad2_6356, NM(16), SITE(58536)), NM(2393), SITE(58537))) ? TX(4968) : TX(4804)))}), listed({TX(4969), TX(4690)}), listed({TX(4970), TX(4641)}), listed({TX(4971), TX(648)}), listed({TX(4972), TX(1662)}), listed({TX(4973), TX(4974)}), listed({TX(4923), TX(230)}), listed({TX(4975), TX(4925)}), listed({TX(4976), TX(4926)}), listed({TX(4916), TX(60)})})); t90970.next();) { const Value t90971 = listOf(t90970.now()); Value q2_46286 = element(t90971, 0.0); Value a2_46287 = element(t90971, 1.0);
{
Value n3_46288 = (truthy(get(G.pad2_6356, NM(132), SITE(58541))) ? ({ const Value t90972 = G.pad2_6356; ({ const Value t90973[] = {element(({ const Value t90974[] = {element(get(G.pad2_6356, NM(16), SITE(58539)), a2_46287)}; call(G.codes_5006, undefined, t90974, uint32_t(1)); }), 0.0)}; invoke(t90972, NM(65), SITE(58540), t90973, uint32_t(1)); }); }) : TX(2));
Value s2_46289 = ({ const Value t90975 = n3_46288; ({ const Value t90976[] = {regex(TX(4977), ""), TX(4978)}; invoke(t90975, NM(1573), SITE(58542), t90976, uint32_t(2)); }); });
{
Value m3_46292 = (equal(q2_46286, TX(4979)) ? TX(2) : n3_46288);
(void)({ const Value t90978 = get(({ const Value t90977[] = {q2_46286}; call(G.__6012, undefined, t90977, uint32_t(1)); }), NM(18), SITE(58543)); ({ const Value t90979[] = {TX(4980), Value(!!truthy(m3_46292))}; invoke(t90978, NM(19), SITE(58544), t90979, uint32_t(2)); }); });
}
bool small11_46290 = (equal(q2_46286, TX(4971)) || equal(q2_46286, TX(4972))); Value w_46291 = (small11_46290 ? ({ const Value t90980 = s2_46289; ({ const Value t90981[] = {regex(TX(4981), "")}; invoke(t90980, NM(598), SITE(58545), t90981, uint32_t(1)); }); }) : null);
(void)({ Value t90984 = get(({ const Value t90982[] = {q2_46286}; call(G.__6012, undefined, t90982, uint32_t(1)); }), NM(80), SITE(58547)); ({ const Value t90983 = (!small11_46290 ? n3_46288 : (truthy(w_46291) ? element(w_46291, 1.0) : (less(lengthOf(s2_46289, SITE(58546)), Value(4.0), 1) ? TX(2) : s2_46289))); set(t90984, NM(894), t90983, SITE(58548)); t90983; }); });
if (small11_46290) {
{
(void)({ const Value t90986 = get(({ const Value t90985[] = {q2_46286}; call(G.__6012, undefined, t90985, uint32_t(1)); }), NM(18), SITE(58549)); ({ const Value t90987[] = {TX(4982), Value(!!truthy(w_46291))}; invoke(t90986, NM(19), SITE(58550), t90987, uint32_t(2)); }); });
Value b_46293 = ({ const Value t90988[] = {add(q2_46286, TX(4983))}; call(G.__6012, undefined, t90988, uint32_t(1)); }); Value t_46294 = (truthy(w_46291) ? element(w_46291, 2.0) : TX(2));
if (!equal(get(get(b_46293, NM(80), SITE(58551)), NM(4), SITE(58552)), t_46294)) {
{
(void)({ const Value t90989 = t_46294; set(get(b_46293, NM(80), SITE(58553)), NM(4), t90989, SITE(58554)); t90989; });
(void)({ const Value t90991 = (truthy(t_46294) ? ({ const Value t90990[] = {t_46294}; call(G.way2_6293, undefined, t90990, uint32_t(1)); }) : TX(2)); set(b_46293, NM(83), t90991, SITE(58555)); t90991; });
}
}
}
}
}
}
return undefined;
}
// layer 385
Value w6518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_46504 = c[0]; 
if (truthy(({ const bool t92294 = !truthy(get(self, NM(653), SITE(60039))); t92294 ? Value(t92294) : get(self, NM(2430), SITE(60040)); }))) {
{
Value b_46505 = ({ const Value t92296 = self; Value t92295 = get(t92296, NM(653), SITE(60041)); if (!truthy(t92295)) { t92295 = ({ const Value t92297 = global(NM(5), SITE(60043)); ({ const Value t92298[] = {TX(19)}; invoke(t92297, NM(41), SITE(60044), t92298, uint32_t(1)); }); }); set(t92296, NM(653), t92295, SITE(60042)); } t92295; });
(void)({ const Value t92299 = get(get(self, NM(350), SITE(60045)), NM(29), SITE(60046)); set(b_46505, NM(29), t92299, SITE(60047)); t92299; });
(void)({ const Value t92300 = get(get(self, NM(350), SITE(60048)), NM(42), SITE(60049)); set(b_46505, NM(42), t92300, SITE(60050)); t92300; });
Value x_46506 = ({ const Value t92301 = b_46505; ({ const Value t92302[] = {TX(20), get(self, NM(942), SITE(60051))}; invoke(t92301, NM(43), SITE(60052), t92302, uint32_t(2)); }); });
(void)({ const Value t92303 = x_46506; invoke(t92303, NM(35), SITE(60053), nullptr, uint32_t(0)); });
(void)({ const Value t92304 = x_46506; ({ const Value t92305[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92304, NM(568), SITE(60054), t92305, uint32_t(6)); }); });
(void)({ const Value t92306 = x_46506; ({ const Value t92307[] = {Value(0.0), Value(0.0), get(b_46505, NM(29), SITE(60055)), get(b_46505, NM(42), SITE(60056))}; invoke(t92306, NM(1835), SITE(60057), t92307, uint32_t(4)); }); });
(void)({ const Value t92308 = x_46506; ({ const Value t92309[] = {get(self, NM(248), SITE(60058)), Value(0.0), Value(0.0), get(self, NM(248), SITE(60059)), Value(0.0), Value(0.0)}; invoke(t92308, NM(568), SITE(60060), t92309, uint32_t(6)); }); });
(void)({ const Value t92310[] = {x_46506}; call(paint4_46504, undefined, t92310, uint32_t(1)); });
(void)({ const Value t92311 = x_46506; invoke(t92311, NM(40), SITE(60061), nullptr, uint32_t(0)); });
(void)({ const bool t92312 = false; set(self, NM(2430), Value(t92312), SITE(60062)); t92312; });
}
}
(void)({ const Value t92313 = get(self, NM(7), SITE(60063)); invoke(t92313, NM(35), SITE(60064), nullptr, uint32_t(0)); });
(void)({ const Value t92314 = get(self, NM(7), SITE(60065)); ({ const Value t92315[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92314, NM(568), SITE(60066), t92315, uint32_t(6)); }); });
(void)({ const Value t92316 = get(self, NM(7), SITE(60067)); ({ const Value t92317[] = {get(self, NM(653), SITE(60068)), Value(0.0), Value(0.0)}; invoke(t92316, NM(47), SITE(60069), t92317, uint32_t(3)); }); });
(void)({ const Value t92318 = get(self, NM(7), SITE(60070)); invoke(t92318, NM(40), SITE(60071), nullptr, uint32_t(0)); });
return undefined;
}
// function 705
Value w6563(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46657 = c[0]; 
Value o_46658 = ({ Arr* t92623 = array(1); spread(t92623, c2_46657); Value{t92623}; });
(void)({ const Value t92628 = ({ const Value t92627 = ({ const Value t92626 = ({ Value t92624 = G.NAMES_80; element(t92624, element(c2_46657, 0.0)); }); truthy(t92626) ? t92626 : ({ Value t92625 = G.SIDE_108; element(t92625, element(c2_46657, 0.0)); }); }); truthy(t92627) ? t92627 : element(c2_46657, 1.0); }); put(o_46658, Value(1.0), t92628); t92628; });
return o_46658;
}
// few 957
Value w6615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46841 = c[0]; 
const Value t92998 = get(self, NM(78), SITE(60630)); needObject(t92998); Value w_46842 = get(t92998, NM(4), SITE(60631)); Value h4_46843 = get(t92998, NM(203), SITE(60632)); Value car3_46844 = get(self, NM(1072), SITE(60633)); Value G17_46845 = ({ const Value t92999[] = {w_46842, h4_46843, get(G.HUD_66, NM(631), SITE(60634))}; call(G.group_88, undefined, t92999, uint32_t(3)); }); Value race_46846 = get(G.EYE_105, NM(1847), SITE(60635)); Value S37_46847 = get(G.HUD_66, NM(1108), SITE(60636)); bool less2_46848 = equal(get(G.HUD_66, NM(249), SITE(60637)), Value(1.0)); Value grey2_46849 = (!truthy(get(G17_46845, NM(664), SITE(60639))) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_66, NM(216), SITE(60638))) ? G.NAME_90 : TX(5182))); double v_46850 = std::fabs(Jround(num(({ const Value t93000 = get(self, NM(915), SITE(60640)); ({ const Value t93001[] = {TX(1692), Value(({ Value t93003 = ({ const Value t93002 = get(t_46841, NM(1907), SITE(60641)); truthy(t93002) ? t93002 : Value(0.0); }); (num(t93003) * num(get(G.U_21, NM(164), SITE(60642)))); })), Value(300.0), Value(0.0)}; invoke(t93000, NM(54), SITE(60643), t93001, uint32_t(4)); }); })))); Value low__46851 = (truthy(get(S37_46847, NM(479), SITE(60646))) ? get(G.C_30, NM(32), SITE(60644)) : get(G.C_30, NM(39), SITE(60645))); Value dry6_46852 = ({ const Value t93005 = race_46846; !truthy(t93005) ? t93005 : ({ const Value t93004[] = {t_46841, car3_46844}; call(G.thirsty_84, undefined, t93004, uint32_t(2)); }); });
Value run9_46853 = (truthy(race_46846) ? ({ const Value t93006[] = {car3_46844, t_46841, get(self, NM(915), SITE(60647))}; call(G.raced_86, undefined, t93006, uint32_t(3)); }) : Value(array())); Value first3_46854 = (truthy(race_46846) ? run9_46853 : listed({listed({TX(4959), ({ const Value t93007[] = {({ const Value t93008 = get(self, NM(915), SITE(60648)); ({ const Value t93009[] = {TX(41), ({ const Value t93010 = get(t_46841, NM(2447), SITE(60649)); truthy(t93010) ? t93010 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t93008, NM(54), SITE(60650), t93009, uint32_t(4)); }); })}; call(G.litres_82, undefined, t93007, uint32_t(1)); }), ({ const Value t93011 = G.U_21; ({ const Value t93012[] = {TX(5062)}; invoke(t93011, NM(65), SITE(60651), t93012, uint32_t(1)); }); }), (truthy(get(S37_46847, NM(1206), SITE(60652))) ? TX(12) : low__46851), TX(5174)}), listed({TX(5184), ({ const Value t93013 = get(S37_46847, NM(2457), SITE(60653)); !t93013.none() ? t93013 : TX(3491); }), get(S37_46847, NM(59), SITE(60654)), low__46851, (truthy(get(S37_46847, NM(96), SITE(60655))) ? TX(5185) : TX(5186))})})); Value own9_46855 = (truthy(({ const bool t93018 = !truthy(get(G17_46845, NM(664), SITE(60662))); t93018 ? Value(t93018) : race_46846; })) ? Value(array()) : (less2_46848 ? ({ const Value t93014[] = {car3_46844, t_46841, get(self, NM(915), SITE(60656))}; call(G.ownOf_89, undefined, t93014, uint32_t(3)); }) : ({ const Value t93016 = listed({get(S37_46847, NM(526), SITE(60657)), listed({TX(5187), ({ const Value t93015 = get(S37_46847, NM(154), SITE(60658)); truthy(t93015) ? t93015 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(60659)), TX(5188)})}); ({ const Value t93017[] = {global(NM(531), SITE(60660))}; invoke(t93016, NM(53), SITE(60661), t93017, uint32_t(1)); }); }))); Value R5_46856 = get(G.HUD_66, NM(362), SITE(60663)); Value gear_46857 = (equal(get(t_46841, NM(38), SITE(60667)), Value((-1.0))) ? (truthy(get(car3_46844, NM(684), SITE(60664))) ? TX(379) : TX(17)) : (!truthy(get(t_46841, NM(38), SITE(60666))) ? TX(18) : Value(toStr(get(t_46841, NM(38), SITE(60665))))));
Value worn__46858 = ({ const Value t93019 = listed({listed({TX(5189), get(t_46841, NM(1917), SITE(60668))}), listed({TX(5190), get(t_46841, NM(1924), SITE(60669))})}); ({ const Value t93020[] = {Value(function(w6616, "", 1, {}, 2))}; invoke(t93019, NM(53), SITE(60670), t93020, uint32_t(1)); }); }); double full_46859 = Jround((num(({ const Value t93021[] = {({ const Value t93022 = get(S37_46847, NM(554), SITE(60671)); truthy(t93022) ? t93022 : Value(0.0); })}; call(G.clamp_34, undefined, t93021, uint32_t(1)); })) * 60.0)); double pile_46860 = ({ Value t93025 = G.HUD_66; ({ const double t93024 = (truthy(({ const bool t93023 = (!truthy(get(G17_46845, NM(664), SITE(60672))) && less(lengthOf(first3_46854, SITE(60673)), Value(2.0), 1)); !t93023 ? Value(t93023) : lengthOf(worn__46858, SITE(60674)); })) ? 15.0 : 0.0); set(t93025, NM(1778), Value(t93024), SITE(60675)); t93024; }); }); Value sig_46861 = ({ const Value t93032 = listed({first3_46854, own9_46855, (truthy(({ const Value t93026 = get(G17_46845, NM(664), SITE(60680)); !truthy(t93026) ? t93026 : Value(!truthy(race_46846)); })) ? listed({get(S37_46847, NM(13), SITE(60676)), get(S37_46847, NM(2509), SITE(60677)), get(S37_46847, NM(445), SITE(60678)), get(S37_46847, NM(577), SITE(60679))}) : TX(2)), (truthy(({ const Value t93028 = get(G17_46845, NM(664), SITE(60687)); !truthy(t93028) ? t93028 : race_46846; })) ? listed({get(R5_46856, NM(154), SITE(60681)), get(R5_46856, NM(330), SITE(60682)), get(R5_46856, NM(1422), SITE(60683)), get(R5_46856, NM(2386), SITE(60684)), (truthy(get(R5_46856, NM(330), SITE(60686))) ? TX(2) : Value(Jround(num(({ const Value t93027 = get(t_46841, NM(2465), SITE(60685)); truthy(t93027) ? t93027 : Value(0.0); })))))}) : TX(2)), (truthy(get(G17_46845, NM(664), SITE(60689))) ? add(gear_46857, (truthy(get(t_46841, NM(2456), SITE(60688))) ? TX(5191) : TX(2))) : TX(2)), ({ const Value t93029 = worn__46858; ({ const Value t93030[] = {Value(function(w6617, "", 1, {}, 2))}; invoke(t93029, NM(16), SITE(60690), t93030, uint32_t(1)); }); }), Value(v_46850), grey2_46849, Value(Jround((num(({ const Value t93031[] = {Value(((num(get(G.EYE_105, NM(36), SITE(60691))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t93031, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(146), SITE(60692)), get(S37_46847, NM(511), SITE(60693)), (truthy(get(S37_46847, NM(1206), SITE(60694))) ? Value(full_46859) : TX(2)), get(G17_46845, NM(664), SITE(60695)), get(G17_46845, NM(7), SITE(60696)), get(G17_46845, NM(248), SITE(60697)), get(G17_46845, NM(76), SITE(60698)), get(G17_46845, NM(2543), SITE(60699)), get(G.HUD_66, NM(249), SITE(60700)), get(get(get(self, NM(78), SITE(60701)), NM(350), SITE(60702)), NM(29), SITE(60703)), get(get(get(self, NM(78), SITE(60704)), NM(350), SITE(60705)), NM(42), SITE(60706)), w_46842, h4_46843}); ({ const Value t93033[] = {TX(333)}; invoke(t93032, NM(17), SITE(60707), t93033, uint32_t(1)); }); });
if ((equal(get(self, NM(2547), SITE(60708)), sig_46861) && !truthy(get(get(self, NM(78), SITE(60709)), NM(2430), SITE(60710))))) {
return undefined;
}
Value x_46862 = ({ const Value t93034 = get(self, NM(78), SITE(60711)); invoke(t93034, NM(1224), SITE(60712), nullptr, uint32_t(0)); });
if (!truthy(x_46862)) {
return undefined;
}
(void)({ const Value t93035 = sig_46861; set(self, NM(2547), t93035, SITE(60713)); t93035; });
(void)({ const bool t93036 = false; set(get(self, NM(78), SITE(60714)), NM(2430), Value(t93036), SITE(60715)); t93036; });
if (truthy(({ const bool t93037 = !truthy(get(G17_46845, NM(664), SITE(60716))); t93037 ? Value(t93037) : get(G.HUD_66, NM(216), SITE(60717)); }))) {
{
(void)({ const Value t93038 = (truthy(get(G17_46845, NM(664), SITE(60718))) ? TX(15) : TX(1951)); set(x_46862, NM(37), t93038, SITE(60719)); t93038; });
(void)({ const double t93039 = (4.0 * num(get(get(self, NM(78), SITE(60720)), NM(248), SITE(60721)))); set(x_46862, NM(25), Value(t93039), SITE(60722)); t93039; });
}
}
Value worn4_46864 = Value(function(w6619, "worn4", 2, {worn__46858, x_46862, grey2_46849, G17_46845, self}, 2));
if (truthy(get(G17_46845, NM(664), SITE(60723)))) {
{
Value f3_46880 = ({ const Value t93040[] = {Value(({ Value t93041 = get(G17_46845, NM(115), SITE(60724)); (num(t93041) * (truthy(race_46846) ? 0.4 : 0.335)); })), Value(36.0), Value((truthy(race_46846) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t93040, uint32_t(3)); }); double y12_46881 = (num(h4_46843) - (truthy(race_46846) ? 38.0 : 67.0)); double y2_46882 = (num(h4_46843) - 21.0); double cw_46883 = ((num(w_46842) - num(get(G17_46845, NM(7), SITE(60725)))) / 2.0); double fz_46884 = ((cw_46883 < 62.0) ? 17.0 : 20.0);
(void)({ Value t93043 = ({ const Value t93042[] = {Value((num(f3_46880) * (less(lengthOf(gear_46857, SITE(60726)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t93042, uint32_t(2)); }); f4(x_46862, gear_46857, Value(0.0), Value(y12_46881), t93043, (truthy(get(t_46841, NM(2456), SITE(60728))) ? get(G.C_30, NM(32), SITE(60727)) : grey2_46849), TX(13)); });
(void)f6618(Value((num(f3_46880) * 0.7)), y12_46881, f3_46880, x_46862, v_46850, S37_46847, race_46846, G17_46845, grey2_46849);
(void)({ const Value t93044[] = {get(G17_46845, NM(7), SITE(60729)), Value((num(h4_46843) - 3.0))}; call(worn4_46864, undefined, t93044, uint32_t(2)); });
if (truthy(race_46846)) {
{
Value dry__46885 = (truthy(({ const Value t93048 = lengthOf(run9_46853, SITE(60731)); !truthy(t93048) ? t93048 : Value(equal(element(({ const Value t93046 = run9_46853; ({ const Value t93047[] = {Value((-1.0))}; invoke(t93046, NM(54), SITE(60732), t93047, uint32_t(1)); }); }), 0.0), TX(4959))); })) ? ({ const Value t93045 = run9_46853; invoke(t93045, NM(223), SITE(60730), nullptr, uint32_t(0)); }) : null); double y02_46886 = (num(h4_46843) - 68.0); double wide4_46887 = (less2_46848 ? ((cw_46883 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_46888 = (truthy(({ const bool t93049 = less2_46848; !t93049 ? Value(t93049) : get(R5_46856, NM(330), SITE(60733)); })) ? run9_46853 : Value(array()));
if (truthy(dry__46885)) {
{
while (less(lengthOf(more8_46888, SITE(60734)), Value(1.0), 1)) {
(void)({ const Value t93050 = more8_46888; invoke(t93050, NM(223), SITE(60735), nullptr, uint32_t(0)); });
}
(void)({ const Value t93051 = more8_46888; ({ const Value t93052[] = {dry__46885}; invoke(t93051, NM(2), SITE(60736), t93052, uint32_t(1)); }); });
}
}
if (truthy(get(R5_46856, NM(330), SITE(60737)))) {
{
(void)({ const Value t93053[] = {x_46862, listed({TX(5192), ({ Value t93054 = (truthy(get(R5_46856, NM(1422), SITE(60738))) ? TX(4863) : TX(4862)); add(t93054, get(R5_46856, NM(330), SITE(60739))); }), TX(372), (truthy(get(R5_46856, NM(1422), SITE(60741))) ? get(G.C_30, NM(32), SITE(60740)) : TX(12)), add(TX(4862), (less(lengthOf(get(R5_46856, NM(330), SITE(60743)), SITE(60744)), Value(4.0), 1) ? get(R5_46856, NM(330), SITE(60742)) : TX(5193)))}), get(G17_46845, NM(7), SITE(60745)), Value(y02_46886), Value(wide4_46887), grey2_46849}; call(G.figure_97, undefined, t93053, uint32_t(6)); });
(void)({ const Value t93055[] = {x_46862, listed({TX(5187), get(R5_46856, NM(154), SITE(60746)), TX(2), get(G.C_30, NM(39), SITE(60747)), get(R5_46856, NM(154), SITE(60748))}), get(G17_46845, NM(7), SITE(60749)), Value(y2_46882), Value((less2_46848 ? fz_46884 : 23.0)), grey2_46849}; call(G.figure_97, undefined, t93055, uint32_t(6)); });
}
} else {
{
Value T_2_46889 = element(({ const Value t93056[] = {car3_46844, t_46841, get(self, NM(915), SITE(60750)), Value(1.0)}; call(G.raced_86, undefined, t93056, uint32_t(4)); }), 0.0);
(void)({ const Value t93057 = TX(2765); put(T_2_46889, Value(0.0), t93057); t93057; });
(void)({ const Value t93058[] = {x_46862, T_2_46889, get(G17_46845, NM(7), SITE(60751)), Value(y02_46886), Value(30.0), grey2_46849}; call(G.figure_97, undefined, t93058, uint32_t(6)); });
if (truthy(get(R5_46856, NM(2386), SITE(60752)))) {
{
(void)({ const Value t93059[] = {x_46862, TX(5194), get(G17_46845, NM(7), SITE(60753)), Value((y2_46882 - 19.5)), Value(12.0), grey2_46849}; call(G.label_55, undefined, t93059, uint32_t(6)); });
double z_46890 = 19.0;
(void)({ const Value t93061 = ({ const Value t93060[] = {Value(z_46890), Value(600.0)}; call(G.F_31, undefined, t93060, uint32_t(2)); }); set(x_46862, NM(26), t93061, SITE(60754)); t93061; });
while (((z_46890 > 12.0) && ({ Value t93064 = get(({ const Value t93062 = x_46862; ({ const Value t93063[] = {get(R5_46856, NM(2386), SITE(60755))}; invoke(t93062, NM(28), SITE(60756), t93063, uint32_t(1)); }); }), NM(29), SITE(60757)); less(t93064, Value(((truthy(dry__46885) ? cw_46883 : (cw_46883 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t93066 = ({ const Value t93065[] = {Value((z_46890 = (z_46890 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t93065, uint32_t(2)); }); set(x_46862, NM(26), t93066, SITE(60758)); t93066; });
}
(void)({ const Value t93067 = get(G.C_30, NM(39), SITE(60759)); set(x_46862, NM(27), t93067, SITE(60760)); t93067; });
(void)({ const Value t93068 = TX(13); set(x_46862, NM(31), t93068, SITE(60761)); t93068; });
(void)({ const Value t93069[] = {x_46862, get(R5_46856, NM(2386), SITE(60762)), get(G17_46845, NM(7), SITE(60763)), Value(y2_46882)}; call(G.ink_50, undefined, t93069, uint32_t(4)); });
}
}
}
}
(void)({ const Value t93070 = more8_46888; ({ const Value t93071[] = {Value(function(w6621, "", 2, {x_46862, G17_46845, Value(cw_46883), more8_46888, Value(y2_46882), h4_46843, Value(fz_46884), grey2_46849}, 2))}; invoke(t93070, NM(21), SITE(60764), t93071, uint32_t(1)); }); });
}
} else {
{
double X_46893 = (truthy(get(S37_46847, NM(13), SITE(60765))) ? 40.0 : 0.0); const Value t93073 = listOf(({ const Value t93072 = get(S37_46847, NM(577), SITE(60766)); truthy(t93072) ? t93072 : listed({TX(3491), TX(2)}); })); Value n__46894 = element(t93073, 0.0); Value u__46895 = element(t93073, 1.0); Value unit3_46896 = ((less2_46848 || less(get(G17_46845, NM(115), SITE(60768)), Value(130.0), 0)) ? ({ const Value t93074 = u__46895; ({ const Value t93075[] = {TX(1916), TX(2)}; invoke(t93074, NM(1573), SITE(60767), t93075, uint32_t(2)); }); }) : u__46895); Value now4_46897 = listed({TX(5195), n__46894, unit3_46896, get(G.C_30, NM(39), SITE(60769)), TX(5174)}); bool tilt2_46898 = (less2_46848 && ((num(get(G17_46845, NM(115), SITE(60770))) - X_46893) > 112.0));
if (truthy(get(S37_46847, NM(13), SITE(60771)))) {
(void)({ const Value t93076[] = {x_46862, Value(16.0), Value((num(h4_46843) - 37.0)), Value(16.0), get(S37_46847, NM(13), SITE(60772)), get(S37_46847, NM(2509), SITE(60773)), get(S37_46847, NM(511), SITE(60774))}; call(G.roundel_95, undefined, t93076, uint32_t(7)); });
}
if (tilt2_46898) {
(void)({ const Value t93077[] = {x_46862, listed({TX(5196), ({ const Value t93078 = get(S37_46847, NM(445), SITE(60775)); truthy(t93078) ? t93078 : TX(10); }), TX(4881), get(G.C_30, NM(39), SITE(60776)), TX(5197)}), Value(X_46893), Value(y2_46882), Value(18.0), grey2_46849}; call(G.figure_97, undefined, t93077, uint32_t(6)); });
}
(void)({ const Value t93079[] = {x_46862, now4_46897, Value((X_46893 + (tilt2_46898 ? 46.0 : 0.0))), Value(y2_46882), Value(18.0), grey2_46849}; call(G.figure_97, undefined, t93079, uint32_t(6)); });
(void)({ const Value t93081 = ({ Arr* t93080 = array(2); spread(t93080, first3_46854); spread(t93080, own9_46855); Value{t93080}; }); ({ const Value t93082[] = {Value(function(w6622, "", 2, {x_46862, G17_46845, Value(cw_46883), Value(y2_46882), h4_46843, Value(fz_46884), grey2_46849}, 2))}; invoke(t93081, NM(21), SITE(60777), t93082, uint32_t(1)); }); });
(void)({ Value t93083 = get(G17_46845, NM(7), SITE(60778)); f6620(t93083, (num(h4_46843) - 66.0), (cw_46883 - 10.0), S37_46847, x_46862, full_46859); });
}
}
}
} else {
{
double e_46901 = ({ Value t93084 = get(G17_46845, NM(76), SITE(60779)); (num(t93084) - num(get(G17_46845, NM(7), SITE(60780)))); }); double cw_46902 = (truthy(get(G17_46845, NM(2543), SITE(60781))) ? 0.0 : Jmin(62.0, (e_46901 / 2.0))); Value top3_46903 = (less(lengthOf(first3_46854, SITE(60783)), Value(2.0), 1) ? ({ const Value t93085 = first3_46854; invoke(t93085, NM(223), SITE(60782), nullptr, uint32_t(0)); }) : null); double y_46904 = (num(h4_46843) - (truthy(get(G17_46845, NM(2543), SITE(60784))) ? 106.0 : 94.0)); double fz_46905 = (truthy(get(G17_46845, NM(2543), SITE(60786))) ? 15.0 : (truthy(({ const Value t93087 = ({ const Value t93086 = get(S37_46847, NM(96), SITE(60785)); !truthy(t93086) ? t93086 : Value(!truthy(race_46846)); }); !truthy(t93087) ? t93087 : Value((e_46901 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t93088 = get(G17_46845, NM(7), SITE(60787)); double t93089 = (num(h4_46843) - (truthy(get(G17_46845, NM(2543), SITE(60788))) ? 78.0 : 57.0)); f6618(t93088, t93089, Value((truthy(get(G17_46845, NM(2543), SITE(60789))) ? 32.0 : 42.0)), x_46862, v_46850, S37_46847, race_46846, G17_46845, grey2_46849); });
(void)({ const Value t93090[] = {get(G17_46845, NM(7), SITE(60790)), Value((y_46904 - (truthy(top3_46903) ? 15.0 : 0.0)))}; call(worn4_46864, undefined, t93090, uint32_t(2)); });
if (truthy(top3_46903)) {
{
(void)({ const Value t93091[] = {x_46862, element(top3_46903, 0.0), get(G17_46845, NM(7), SITE(60791)), Value(y_46904), Value(11.5), grey2_46849}; call(G.label_55, undefined, t93091, uint32_t(6)); });
(void)({ Value t93093 = element(top3_46903, 1.0); Value t93094 = add(get(G17_46845, NM(7), SITE(60792)), Value(25.0)); Value t93095 = ({ const Value t93092[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93092, uint32_t(2)); }); f4(x_46862, t93093, t93094, Value(y_46904), t93095, element(top3_46903, 3.0), TX(13)); });
(void)({ const Value t93097 = ({ const Value t93096[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93096, uint32_t(2)); }); set(x_46862, NM(26), t93097, SITE(60793)); t93097; });
Value W9_46906 = get(({ const Value t93098 = x_46862; ({ const Value t93099[] = {element(top3_46903, 1.0)}; invoke(t93098, NM(28), SITE(60794), t93099, uint32_t(1)); }); }), NM(29), SITE(60795));
(void)({ const Value t93100[] = {x_46862, element(top3_46903, 2.0), add(add(get(G17_46845, NM(7), SITE(60796)), Value(28.0)), W9_46906), Value(y_46904), Value(11.5), grey2_46849}; call(G.label_55, undefined, t93100, uint32_t(6)); });
}
}
(void)({ const Value t93101 = first3_46854; ({ const Value t93102[] = {Value(function(w6623, "", 2, {x_46862, G17_46845, Value(cw_46902), h4_46843, Value(fz_46905), grey2_46849}, 2))}; invoke(t93101, NM(21), SITE(60797), t93102, uint32_t(1)); }); });
(void)({ Value t93103 = get(G17_46845, NM(7), SITE(60798)); f6620(t93103, (num(h4_46843) - 15.0), (cw_46902 - 10.0), S37_46847, x_46862, full_46859); });
}
}
(void)({ const Value t93104 = TX(113); set(x_46862, NM(37), t93104, SITE(60799)); t93104; });
(void)({ const double t93105 = 0.0; set(x_46862, NM(25), Value(t93105), SITE(60800)); t93105; });
return undefined;
}
// function 1284
Value w6654(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47095 = c.fn->held_()[0]; const Value w_47082 = c.fn->held_()[1]; const Value h4_47083 = c.fn->held_()[2];  Value n4_47097 = c[0]; Value i_47098 = c[1]; 
return ({ const Value t93575[] = {q2_47095, n4_47097, Value(((num(add(i_47098, Value(0.5))) / 4.0) * num(w_47082))), Value((num(h4_47083) - 5.0)), Value(11.0), get(G.C_30, NM(280), SITE(61188)), TX(11)}; call(G.label_55, undefined, t93575, uint32_t(7)); });
}
// X 1404
double f6676(double v_47183, double vmax_47176, Value w_47170) { 
return ((v_47183 / vmax_47176) * num(w_47170));
}
// function 2478
Value w6765(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_47770 = c.fn->held_()[1]; const Value W9_47773 = c.fn->held_()[2]; const Value l_47779 = c.fn->held_()[3]; const Value q2_47781 = c.fn->held_()[4]; const Value m3_47780 = c.fn->held_()[5]; const Value G17_47774 = c.fn->held_()[6];  const Value t95252 = listOf(c[0]); Value n3_47785 = element(t95252, 0.0); Value lo_47786 = element(t95252, 1.0); Value hi_47787 = element(t95252, 2.0); Value s2_47788 = element(t95252, 3.0); Value len2_47789 = element(t95252, 4.0); Value i_47790 = c[1]; 
{ double k_47792 = 0.0;
for (; (k_47792 <= 4.0); (k_47792 = (k_47792 + 1.0))) {
{
Value w2_47793 = ({ const Value t95254[] = {add(s2_47788, Value(((num(len2_47789) * k_47792) / 4.0)))}; call(clk2_47192, undefined, t95254, uint32_t(1)); }); double c2_47794 = std::cos(num(w2_47793)); double t_47795 = std::sin(num(w2_47793)); bool hot3_47796 = (equal(i_47790, Value(0.0)) ? (k_47792 == 4.0) : (k_47792 == 0.0));
(void)({ const Value t95255 = p_47770; ({ const Value t95256[] = {(hot3_47796 ? TX(5605) : W9_47773), Value((truthy(Jmod(k_47792, 2.0)) ? 1.1 : 2.2)), add(l_47779, Value((c2_47794 * (num(q2_47781) - 2.0)))), add(m3_47780, Value((t_47795 * (num(q2_47781) - 2.0)))), add(l_47779, Value((c2_47794 * (num(q2_47781) - (truthy(Jmod(k_47792, 2.0)) ? 7.0 : 10.0))))), add(m3_47780, Value((t_47795 * (num(q2_47781) - (truthy(Jmod(k_47792, 2.0)) ? 7.0 : 10.0)))))}; invoke(t95255, NM(49), SITE(62238), t95256, uint32_t(6)); }); });
}
} }
Value w_47791 = ({ const Value t95257[] = {add(s2_47788, Value((num(len2_47789) / 2.0)))}; call(clk2_47192, undefined, t95257, uint32_t(1)); });
(void)({ const Value t95258 = p_47770; ({ const Value t95259[] = {n3_47785, add(l_47779, Value(((std::cos(num(w_47791)) * num(q2_47781)) * 0.56))), add(m3_47780, Value(((std::sin(num(w_47791)) * num(q2_47781)) * 0.56))), Value(5.8), G17_47774, made(SHAPE(1166), {Value(24.0)})}; invoke(t95258, NM(109), SITE(62239), t95259, uint32_t(6)); }); });
return undefined;
}
// function 2875
Value w6798(const Call& c) { (void)c;   const Value p_48042 = c.fn->held_()[0]; const Value v_48045 = c.fn->held_()[1]; const Value on13_48050 = c.fn->held_()[2];  const Value t95889 = listOf(c[0]); Value x02_48051 = element(t95889, 0.0); Value y_48052 = element(t95889, 1.0); Value c2_48053 = element(t95889, 2.0); Value i_48054 = c[1]; 
Value x_48055 = (truthy(({ const bool t95890 = ((6.0 * num(get(p_48042, NM(164), SITE(62608)))) <= 5.0); !t95890 ? Value(t95890) : i_48054; })) ? Value((num(x02_48051) - 10.0)) : x02_48051);
(void)({ const Value t95891 = p_48042; ({ const Value t95892[] = {x_48055, y_48052, Value(8.6), TX(4594)}; invoke(t95891, NM(262), SITE(62609), t95892, uint32_t(4)); }); });
(void)({ const Value t95893 = p_48042; ({ const Value t95894[] = {x_48055, y_48052, Value(7.0), c2_48053, ({ const Value t95895 = get(v_48045, NM(231), SITE(62610)); truthy(t95895) ? t95895 : element(on13_48050, i_48054); }), TX(5723)}; invoke(t95893, NM(287), SITE(62611), t95894, uint32_t(6)); }); });
return undefined;
}
// ticks 4693
Value w6924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48872 = c[0]; Value r_48873 = c[1]; Value t97566 = c[2]; if (t97566.undef()) t97566 = Value(object()); const Value t97567 = t97566; needObject(t97567); Value t97568 = get(t97567, NM(2591), SITE(63622)); if (t97568.undef()) t97568 = Value(10.0); Value div_48874 = t97568; Value t97569 = get(t97567, NM(620), SITE(63623)); if (t97569.undef()) t97569 = Value(5.0); Value mid5_48875 = t97569; Value t97570 = get(t97567, NM(192), SITE(63624)); if (t97570.undef()) t97570 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_48876 = t97570; Value t97571 = get(t97567, NM(924), SITE(63625)); if (t97571.undef()) t97571 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_48877 = t97571; Value t97572 = get(t97567, NM(160), SITE(63626)); if (t97572.undef()) t97572 = listed({TX(291), TX(291), TX(5874)}); Value c2_48878 = t97572; Value red_48879 = get(t97567, NM(24), SITE(63627)); Value dots3_48880 = get(t97567, NM(972), SITE(63628)); Value t97573 = get(t97567, NM(131), SITE(63629)); if (t97573.undef()) t97573 = Value(0.0); Value from3_48881 = t97573; 
if (truthy(({ const Value t97574 = self; ({ const Value t97575[] = {get(S37_48872, NM(7), SITE(63630)), get(S37_48872, NM(8), SITE(63631))}; invoke(t97574, NM(1070), SITE(63632), t97575, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48882 = get(self, NM(7), SITE(63633)); double st4_48883 = (num(get(S37_48872, NM(2605), SITE(63634))) / num(div_48874));
{ double i_48884 = 0.0;
for (; ({ double t97577 = (i_48884 * st4_48883); less(Value(t97577), add(get(S37_48872, NM(251), SITE(63635)), Value(1.0)), 2); }); (i_48884 = (i_48884 + 1.0))) {
{
double v_48885 = (i_48884 * st4_48883); double b_48886 = ((Jmod(i_48884, num(div_48874)) == 0.0) ? 0.0 : ((Jmod(i_48884, num(mid5_48875)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_48876, b_48886)) || less(Value(v_48885), from3_48881, 0))) {
continue;
}
Value a2_48887 = ({ const Value t97578 = self; ({ const Value t97579[] = {S37_48872, Value(v_48885)}; invoke(t97578, NM(1425), SITE(63636), t97579, uint32_t(2)); }); }); double C1_48888 = std::cos(num(a2_48887)); double S110_48889 = std::sin(num(a2_48887)); Value col_48890 = (truthy(({ const Value t97580 = red_48879; !truthy(t97580) ? t97580 : Value((v_48885 >= (num(get(S37_48872, NM(24), SITE(63637))) - 1.0))); })) ? red_48879 : element(c2_48878, b_48886));
if (truthy(({ const Value t97581 = dots3_48880; !truthy(t97581) ? t97581 : Value(b_48886); }))) {
(void)({ const Value t97582 = self; ({ const Value t97583[] = {({ Value t97584 = get(S37_48872, NM(7), SITE(63638)); add(t97584, Value((C1_48888 * num(r_48873)))); }), ({ Value t97585 = get(S37_48872, NM(8), SITE(63639)); add(t97585, Value((S110_48889 * num(r_48873)))); }), element(W9_48877, b_48886), col_48890}; invoke(t97582, NM(262), SITE(63640), t97583, uint32_t(4)); }); });
} else {
{
(void)({ const Value t97586 = col_48890; set(x_48882, NM(179), t97586, SITE(63641)); t97586; });
(void)({ const Value t97587 = element(W9_48877, b_48886); set(x_48882, NM(183), t97587, SITE(63642)); t97587; });
(void)({ const Value t97588 = x_48882; invoke(t97588, NM(180), SITE(63643), nullptr, uint32_t(0)); });
(void)({ const Value t97589 = x_48882; ({ const Value t97590[] = {({ Value t97591 = get(S37_48872, NM(7), SITE(63644)); add(t97591, Value((C1_48888 * (num(r_48873) - num(element(L3_48876, b_48886)))))); }), ({ Value t97592 = get(S37_48872, NM(8), SITE(63645)); add(t97592, Value((S110_48889 * (num(r_48873) - num(element(L3_48876, b_48886)))))); })}; invoke(t97589, NM(187), SITE(63646), t97590, uint32_t(2)); }); });
(void)({ const Value t97593 = x_48882; ({ const Value t97594[] = {({ Value t97595 = get(S37_48872, NM(7), SITE(63647)); add(t97595, Value((C1_48888 * num(r_48873)))); }), ({ Value t97596 = get(S37_48872, NM(8), SITE(63648)); add(t97596, Value((S110_48889 * num(r_48873)))); })}; invoke(t97593, NM(186), SITE(63649), t97594, uint32_t(2)); }); });
(void)({ const Value t97597 = x_48882; invoke(t97597, NM(184), SITE(63650), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 4935
Value w6971(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49081 = c.fn->held_()[0];  Value f3_49086 = c[0]; Value i_49087 = c[1]; 
double x_49088 = (82.0 + (double(i32(num(i_49087)) & i32(1.0)) * 40.0)); double y_49089 = ((-31.0) + (double(i32(num(i_49087)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t97967 = p_49081; ({ const Value t97968[] = {Value(x_49088), Value(y_49089), ({ const Value t97969[] = {Value(((-58.0) + (116.0 * num(({ const Value t97970[] = {f3_49086}; call(G.clamp2_128, undefined, t97970, uint32_t(1)); })))))}; call(G.clk_129, undefined, t97969, uint32_t(1)); }), TX(5302), Value(16.0), Value(2.6), TX(5901), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t97967, NM(681), SITE(63898), t97968, uint32_t(9)); }); });
(void)({ const Value t97971 = p_49081; ({ const Value t97972[] = {Value(x_49088), Value(y_49089), Value(3.4), TX(5906)}; invoke(t97971, NM(262), SITE(63899), t97972, uint32_t(4)); }); });
return undefined;
}
// back 5235
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     Value p_49199 = c[0]; Value S37_49200 = c[1]; Value D10_49201 = c[2]; 
Value x_49202 = get(p_49199, NM(7), SITE(64189));
(void)({ const Value t98416 = p_49199; ({ const Value t98417[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1796), TX(5584), Value(1.4)}; invoke(t98416, NM(113), SITE(64190), t98417, uint32_t(8)); }); });
(void)({ const Value t98418 = p_49199; ({ const Value t98419[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(6005)}; invoke(t98418, NM(2592), SITE(64191), t98419, uint32_t(5)); }); });
for (Walk t98420(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t98420.next();) { const Value t98421 = listOf(t98420.now()); Value a2_49203 = element(t98421, 0.0); Value b_49204 = element(t98421, 1.0);
(void)({ const Value t98422 = p_49199; ({ const Value t98423[] = {a2_49203, b_49204, Value(4.6), Value((num(a2_49203) * num(b_49204)))}; invoke(t98422, NM(2594), SITE(64192), t98423, uint32_t(4)); }); });
}
for (Walk t98424(listed({listed({Value((-101.0)), Value((-48.0)), TX(6006), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5222), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t98426[] = {D10_49201}; call(G.two_152, undefined, t98426, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5230), Value(0.0)})})); t98424.next();) { const Value t98425 = listOf(t98424.now()); Value px3_49205 = element(t98425, 0.0); Value py2_49206 = element(t98425, 1.0); Value name_49207 = element(t98425, 2.0); Value yel_49208 = element(t98425, 3.0);
{
(void)({ const Value t98427 = p_49199; ({ const Value t98428[] = {px3_49205, py2_49206, Value(26.0), TX(5462)}; invoke(t98427, NM(262), SITE(64193), t98428, uint32_t(4)); }); });
(void)({ const Value t98429 = p_49199; ({ const Value t98430[] = {px3_49205, py2_49206, Value(25.4), Value(1.4), TX(6007)}; invoke(t98429, NM(48), SITE(64194), t98430, uint32_t(5)); }); });
(void)({ const Value t98431 = p_49199; ({ const Value t98432[] = {px3_49205, py2_49206, Value(23.4), TX(6008)}; invoke(t98431, NM(262), SITE(64195), t98432, uint32_t(4)); }); });
if (truthy(yel_49208)) {
{
(void)({ const Value t98433 = TX(6009); set(x_49202, NM(27), t98433, SITE(64196)); t98433; });
(void)({ const Value t98434 = x_49202; invoke(t98434, NM(180), SITE(64197), nullptr, uint32_t(0)); });
(void)({ const Value t98435 = x_49202; ({ const Value t98436[] = {px3_49205, py2_49206, Value(23.4), ({ const Value t98437[] = {Value(118.0)}; call(G.clk_129, undefined, t98437, uint32_t(1)); }), ({ const Value t98438[] = {Value(242.0)}; call(G.clk_129, undefined, t98438, uint32_t(1)); })}; invoke(t98435, NM(196), SITE(64198), t98436, uint32_t(5)); }); });
(void)({ const Value t98439 = x_49202; invoke(t98439, NM(182), SITE(64199), nullptr, uint32_t(0)); });
}
}
{ double i_49209 = 0.0;
for (; (i_49209 <= 6.0); (i_49209 = (i_49209 + 1.0))) {
{
Value a2_49210 = ({ const Value t98441[] = {Value(((-116.0) + (i_49209 * 38.7)))}; call(G.clk_129, undefined, t98441, uint32_t(1)); }); double c2_49211 = std::cos(num(a2_49210)); double s2_49212 = std::sin(num(a2_49210));
(void)({ const Value t98442 = p_49199; ({ const Value t98443[] = {TX(5282), Value((truthy(Jmod(i_49209, 2.0)) ? 1.2 : 2.2)), add(px3_49205, Value((c2_49211 * 22.0))), add(py2_49206, Value((s2_49212 * 22.0))), add(px3_49205, Value((c2_49211 * 16.5))), add(py2_49206, Value((s2_49212 * 16.5)))}; invoke(t98442, NM(49), SITE(64200), t98443, uint32_t(6)); }); });
}
} }
(void)({ const Value t98444 = p_49199; ({ const Value t98445[] = {name_49207, px3_49205, add(py2_49206, Value(15.5)), Value(7.0), (truthy(yel_49208) ? TX(865) : TX(6010)), made(SHAPE(1215), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t98444, NM(109), SITE(64201), t98445, uint32_t(6)); }); });
}
}
(void)({ const Value t98446 = p_49199; ({ const Value t98447[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4615)}; invoke(t98446, NM(262), SITE(64202), t98447, uint32_t(4)); }); });
(void)({ const Value t98448 = p_49199; ({ const Value t98449[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6011)}; invoke(t98448, NM(48), SITE(64203), t98449, uint32_t(5)); }); });
(void)({ const Value t98450 = p_49199; ({ const Value t98451[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6012), TX(6013)}; invoke(t98450, NM(838), SITE(64204), t98451, uint32_t(5)); }); });
(void)({ const Value t98452 = p_49199; ({ const Value t98453[] = {S37_49200, Value(78.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5417), TX(5417), TX(6014)}), TX(6015)})}; invoke(t98452, NM(2583), SITE(64205), t98453, uint32_t(3)); }); });
(void)({ const Value t98454 = p_49199; ({ const Value t98455[] = {S37_49200, get(S37_49200, NM(24), SITE(64206)), get(S37_49200, NM(251), SITE(64207)), Value(79.4), Value(3.4), TX(6015)}; invoke(t98454, NM(1047), SITE(64208), t98455, uint32_t(6)); }); });
(void)({ const Value t98456 = p_49199; ({ const Value t98457[] = {S37_49200, Value(56.0), Value(14.5), TX(5417), made(SHAPE(1163), {G.WERKS_157, TX(6015)})}; invoke(t98456, NM(2584), SITE(64209), t98457, uint32_t(5)); }); });
(void)({ const Value t98458 = p_49199; ({ const Value t98459[] = {add(add(TX(5270), get(S37_49200, NM(2585), SITE(64210))), TX(6016)), Value(0.0), Value(21.0), Value(7.6), TX(5639), made(SHAPE(1208), {TX(5716), Value(700.0), Value(60.0)})}; invoke(t98458, NM(39), SITE(64211), t98459, uint32_t(6)); }); });
(void)({ const Value t98460 = p_49199; ({ const Value t98461[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6017), TX(6018), Value(1.4)}; invoke(t98460, NM(299), SITE(64212), t98461, uint32_t(8)); }); });
return undefined;
}
// function 6450
Value w7106(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49747 = c.fn->held_()[0]; const Value S37_49745 = c.fn->held_()[1]; const Value p_49744 = c.fn->held_()[2];  Value i_49748 = c[0]; Value f3_49749 = c[1]; 
if (truthy(({ const Value t100230 = v_49747; ({ const Value t100231[] = {Value((num(f3_49749) * num(get(S37_49745, NM(251), SITE(65342)))))}; invoke(t100230, NM(225), SITE(65343), t100231, uint32_t(1)); }); }))) {
(void)({ const Value t100232 = self; ({ const Value t100233[] = {p_49744, f3_49749, (({ double t100235 = (num(f3_49749) * num(get(S37_49745, NM(251), SITE(65346)))); less(Value(t100235), get(S37_49745, NM(24), SITE(65347)), 3); }) ? TX(6341) : (({ double t100234 = (num(f3_49749) * num(get(S37_49745, NM(251), SITE(65344)))); (t100234 > (num(get(S37_49745, NM(24), SITE(65345))) * 0.78)); }) ? TX(6336) : TX(6339)))}; invoke(t100232, NM(1639), SITE(65348), t100233, uint32_t(3)); }); });
}
return undefined;
}
// function 7853
Value w7247(const Call& c) { (void)c;     Value c2_50433 = c[0]; 
return ({ Value t101820 = get(c2_50433, NM(7), SITE(66814)); add(t101820, f7245(c2_50433)); });
}
// function 7926
Value w7268(const Call& c) { (void)c;   const Value gone2_50500 = c.fn->held_()[0];  Value c2_50502 = c[0]; 
return Value((equal(get(c2_50502, NM(164), SITE(66983)), TX(5199)) && !equal(c2_50502, gone2_50500)));
}
// step 8261
Value w7309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50754 = c[0]; Value dt_50755 = c[1]; 
Value on13_50756 = ({ const Value t102513[] = {t_50754}; call(G.lit_230, undefined, t102513, uint32_t(1)); });
if (truthy(get(self, NM(1313), SITE(67474)))) {
{
(void)({ const Value t102514 = on13_50756; set(self, NM(132), t102514, SITE(67475)); t102514; });
}
} else {
if (truthy(({ const Value t102515 = on13_50756; !truthy(t102515) ? t102515 : Value(!truthy(get(self, NM(132), SITE(67476)))); }))) {
(void)({ const double t102516 = 1.5; set(self, NM(773), Value(t102516), SITE(67477)); t102516; });
}
}
(void)({ const Value t102517 = on13_50756; set(self, NM(132), t102517, SITE(67478)); t102517; });
if (less(get(self, NM(773), SITE(67479)), Value(0.0), 1)) {
(void)({ const Value t102518 = self; const Value t102520 = get(t102518, NM(773), SITE(67480)); const double t102521 = (num(t102520) - num(dt_50755)); set(t102518, NM(773), Value(t102521), SITE(67481)); t102521; });
}
double sw_50757 = (less(get(self, NM(773), SITE(67483)), Value(0.3), 1) ? std::sin((num(({ const Value t102522[] = {Value(((1.5 - num(get(self, NM(773), SITE(67482)))) / 1.2))}; call(G.clamp3_180, undefined, t102522, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_50758 = ({ const Value t102523 = get(self, NM(1313), SITE(67484)); truthy(t102523) ? t102523 : Value(less(dt_50755, Value(0.3), 1)); });
(void)({ const double t102524 = 0.0; set(self, NM(1313), Value(t102524), SITE(67485)); t102524; });
(void)({ const Value t102525 = self; const Value t102527 = get(t102525, NM(111), SITE(67486)); const Value t102528 = add(t102527, Value(((std::fabs(num(({ const Value t102529 = get(t_50754, NM(1907), SITE(67487)); truthy(t102529) ? t102529 : Value(0.0); }))) * num(dt_50755)) / 3600.0))); set(t102525, NM(111), t102528, SITE(67488)); t102528; });
Value v_50759 = get(self, NM(188), SITE(67489));
for (Walk t102530(get(self, NM(192), SITE(67490))); t102530.next();) { Value c2_50762 = t102530.now();
{
if (!truthy(get(c2_50762, NM(188), SITE(67491)))) {
continue;
}
if (truthy(get(c2_50762, NM(2040), SITE(67492)))) {
{
bool wheel6_50763 = (equal(get(c2_50762, NM(164), SITE(67493)), TX(5200)) && equal(get(c2_50762, NM(2578), SITE(67494)), TX(5217)));
Value aim2_50764 = (truthy(({ const Value t102533 = on13_50756; truthy(t102533) ? t102533 : Value(wheel6_50763); })) ? ({ const Value t102531 = c2_50762; ({ const Value t102532[] = {t_50754}; invoke(t102531, NM(188), SITE(67495), t102532, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t102534 = get(c2_50762, NM(773), SITE(67496)); !truthy(t102534) ? t102534 : Value(sw_50757); }))) {
(void)(aim2_50764 = Value(({ Value t102535 = aim2_50764; Jmax(num(t102535), (sw_50757 * num(get(c2_50762, NM(609), SITE(67497))))); })));
}
(void)(aim2_50764 = Value(({ Value t102536 = aim2_50764; Jmin(num(t102536), (num(get(c2_50762, NM(609), SITE(67498))) * 1.02)); })));
if (truthy(quick2_50758)) {
{
(void)({ const Value t102537 = aim2_50764; set(c2_50762, NM(2628), t102537, SITE(67499)); t102537; });
(void)({ const double t102538 = 0.0; set(c2_50762, NM(1125), Value(t102538), SITE(67500)); t102538; });
}
} else {
{
const Value t102541 = listOf(({ const Value t102540 = ({ Value t102539 = G.MOVE2_198; element(t102539, get(c2_50762, NM(2578), SITE(67501))); }); truthy(t102540) ? t102540 : get(G.MOVE2_198, NM(441), SITE(67502)); })); Value q2_50765 = element(t102541, 0.0); Value z_50766 = element(t102541, 1.0); double m3_50767 = std::ceil((Jmin(num(dt_50755), 0.1) / 0.008)); double e_50768 = (Jmin(num(dt_50755), 0.1) / m3_50767);
{ double i_50769 = 0.0;
for (; (i_50769 < m3_50767); (i_50769 = (i_50769 + 1.0))) {
{
(void)({ const Value t102543 = c2_50762; const Value t102545 = get(t102543, NM(1125), SITE(67503)); const Value t102546 = add(t102545, Value((({ double t102550 = ({ double t102548 = (num(q2_50765) * num(q2_50765)); (t102548 * ({ Value t102547 = aim2_50764; (num(t102547) - num(get(c2_50762, NM(2628), SITE(67504)))); })); }); (t102550 - ({ double t102549 = ((2.0 * num(z_50766)) * num(q2_50765)); (t102549 * num(get(c2_50762, NM(1125), SITE(67505)))); })); }) * e_50768))); set(t102543, NM(1125), t102546, SITE(67506)); t102546; });
(void)({ const Value t102551 = c2_50762; const Value t102553 = get(t102551, NM(2628), SITE(67507)); const Value t102554 = add(t102553, Value((num(get(c2_50762, NM(1125), SITE(67508))) * e_50768))); set(t102551, NM(2628), t102554, SITE(67509)); t102554; });
}
} }
if (!(std::fabs(num(get(c2_50762, NM(2628), SITE(67510)))) < 1000000.0)) {
{
(void)({ const Value t102555 = aim2_50764; set(c2_50762, NM(2628), t102555, SITE(67511)); t102555; });
(void)({ const double t102556 = 0.0; set(c2_50762, NM(1125), Value(t102556), SITE(67512)); t102556; });
}
}
}
}
}
} else {
{
Value aim2_50770 = (truthy(on13_50756) ? ({ const Value t102557[] = {({ const Value t102558 = c2_50762; ({ const Value t102559[] = {t_50754, get(self, NM(2285), SITE(67513))}; invoke(t102558, NM(188), SITE(67514), t102559, uint32_t(2)); }); }), element(get(c2_50762, NM(78), SITE(67515)), 0.0), element(get(c2_50762, NM(78), SITE(67516)), 1.0)}; call(G.clamp3_180, undefined, t102557, uint32_t(3)); }) : ({ const Value t102560 = get(c2_50762, NM(487), SITE(67517)); !t102560.none() ? t102560 : element(get(c2_50762, NM(78), SITE(67518)), 0.0); }));
if (truthy(({ const Value t102561 = get(c2_50762, NM(773), SITE(67519)); !truthy(t102561) ? t102561 : Value(sw_50757); }))) {
(void)(aim2_50770 = Value(({ Value t102563 = aim2_50770; Jmax(num(t102563), num(({ const Value t102562[] = {element(get(c2_50762, NM(78), SITE(67520)), 0.0), element(get(c2_50762, NM(78), SITE(67521)), 1.0), Value(sw_50757)}; call(G.mix2_181, undefined, t102562, uint32_t(3)); }))); })));
}
(void)({ const Value t102567 = (truthy(quick2_50758) ? aim2_50770 : ({ Value t102566 = get(c2_50762, NM(2628), SITE(67522)); add(t102566, Value(({ double t102565 = ({ Value t102564 = aim2_50770; (num(t102564) - num(get(c2_50762, NM(2628), SITE(67523)))); }); (t102565 * Jmin(1.0, (num(dt_50755) * num(get(c2_50762, NM(726), SITE(67524)))))); }))); })); set(c2_50762, NM(2628), t102567, SITE(67525)); t102567; });
}
}
}
}
double f3_50760 = (truthy(quick2_50758) ? 1.0 : Jmin(1.0, (num(dt_50755) * 14.0)));
(void)({ const Value t102568 = v_50759; const Value t102570 = get(t102568, NM(0), SITE(67526)); const Value t102571 = add(t102570, Value((({ Value t102573 = ({ const Value t102572 = get(t_50754, NM(0), SITE(67527)); truthy(t102572) ? t102572 : Value(0.0); }); (num(t102573) - num(get(v_50759, NM(0), SITE(67528)))); }) * f3_50760))); set(t102568, NM(0), t102571, SITE(67529)); t102571; });
double s2_50761 = ({ double t102575 = std::fabs(num(({ const Value t102574 = get(t_50754, NM(1907), SITE(67530)); truthy(t102574) ? t102574 : Value(0.0); }))); (t102575 * num(get(G.U_21, NM(164), SITE(67531)))); });
if ((std::fabs((s2_50761 - num(get(v_50759, NM(1045), SITE(67532))))) > 0.62)) {
(void)({ const double t102576 = Jround(s2_50761); set(v_50759, NM(1045), Value(t102576), SITE(67533)); t102576; });
}
(void)({ const Value t102577 = (equal(get(t_50754, NM(38), SITE(67536)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50754, NM(38), SITE(67535))) ? TX(18) : Value(toStr(get(t_50754, NM(38), SITE(67534)))))); set(v_50759, NM(38), t102577, SITE(67537)); t102577; });
(void)({ const Value t102579 = ({ const Value t102578 = get(t_50754, NM(2540), SITE(67538)); !t102578.none() ? t102578 : Value(20.0); }); set(v_50759, NM(1509), t102579, SITE(67539)); t102579; });
(void)({ const Value t102581 = ({ const Value t102580 = get(t_50754, NM(2392), SITE(67540)); !t102580.none() ? t102580 : Value(20.0); }); set(v_50759, NM(2392), t102581, SITE(67541)); t102581; });
(void)({ const Value t102583 = ({ const Value t102582 = get(t_50754, NM(1994), SITE(67542)); truthy(t102582) ? t102582 : Value(0.0); }); set(v_50759, NM(1994), t102583, SITE(67543)); t102583; });
(void)({ const Value t102587 = ({ const Value t102584[] = {({ const Value t102585 = get(G.KIND_197, NM(468), SITE(67544)); ({ const Value t102586[] = {t_50754, get(self, NM(2285), SITE(67545))}; invoke(t102585, NM(188), SITE(67546), t102586, uint32_t(2)); }); })}; call(G.clamp3_180, undefined, t102584, uint32_t(1)); }); set(v_50759, NM(468), t102587, SITE(67547)); t102587; });
(void)({ const Value t102588 = get(self, NM(24), SITE(67548)); set(v_50759, NM(24), t102588, SITE(67549)); t102588; });
(void)({ const Value t102589 = get(self, NM(13), SITE(67550)); set(v_50759, NM(251), t102589, SITE(67551)); t102589; });
(void)({ const double t102590 = (less(get(G.U_21, NM(164), SITE(67552)), Value(1.0), 0) ? 220.0 : 350.0); set(v_50759, NM(2625), Value(t102590), SITE(67553)); t102590; });
(void)({ const Value t102591 = (less(get(t_50754, NM(2462), SITE(67556)), Value(0.0), 1) ? get(t_50754, NM(2462), SITE(67554)) : Value((num(get(self, NM(24), SITE(67555))) * 0.985))); set(v_50759, NM(2085), t102591, SITE(67557)); t102591; });
return undefined;
}
// nearOf 8936
Value w7401(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51061 = c[0]; 
return Value(({ double t103451 = ({ double t103450 = G.OURS_265; (t103450 - G.HALF_266); }); (t103451 - num(get(q2_51061, NM(1344), SITE(68341)))); }));
}
// smear 9272
Value w7428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51178 = c[0]; 
return Value((truthy(({ const Value t103776 = get(self, NM(132), SITE(68598)); !truthy(t103776) ? t103776 : ({ const Value t103775[] = {TX(6550)}; call(G.lively_303, undefined, t103775, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(188), SITE(68597)))) * 0.02) * num(k_51178)) : 0.0));
}
// pools 9325
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51226 = c[0]; Value q2_51227 = c[1]; 
for (Walk t103848(get(K_51226, NM(218), SITE(68646))); t103848.next();) { Value u_51228 = t103848.now();
{
if (((!equal(get(u_51228, NM(57), SITE(68647)), TX(48)) || ({ Value t103849 = get(u_51228, NM(76), SITE(68648)); less(t103849, get(K_51226, NM(148), SITE(68649)), 0); })) || ({ Value t103850 = get(u_51228, NM(78), SITE(68650)); less(t103850, get(K_51226, NM(149), SITE(68651)), 1); }))) {
continue;
}
const Value t103851 = K_51226; needObject(t103851); Value c2_51229 = get(t103851, NM(160), SITE(68652)); Value f3_51230 = get(t103851, NM(202), SITE(68653)); Value dz_51231 = get(t103851, NM(314), SITE(68654)); Value PX_51232 = get(t103851, NM(323), SITE(68655)); Value PY_51233 = get(t103851, NM(324), SITE(68656)); Value world_51234 = get(t103851, NM(150), SITE(68657)); double m3_51235 = (num(f3_51230) / num(add(Value(31.0), dz_51231))); double v_51236 = std::fabs(num(get(K_51226, NM(188), SITE(68658)))); double W9_51237 = ((3.0 + (v_51236 * 0.034)) * m3_51235); double H6_51238 = (({ double t103852 = ((1.5 * num(f3_51230)) * 3.4); (t103852 / Jpow(num(add(Value(31.0), dz_51231)), 2.0)); }) * 1.6); double a2_51239 = ({ double t103854 = (0.15 * num(q2_51227)); (t103854 * (1.0 - (0.5 * num(({ const Value t103853[] = {Value(v_51236), Value(20.0), Value(75.0)}; call(G.ease_259, undefined, t103853, uint32_t(3)); }))))); });
{ double X_51240 = ({ double t103856 = (std::ceil((num(get(u_51228, NM(78), SITE(68659))) / 12.0)) * 12.0); Jmax(t103856, (std::floor((num(get(K_51226, NM(148), SITE(68660))) / 12.0)) * 12.0)); });
for (; ({ double t103858 = X_51240; (t103858 < ({ Value t103857 = get(u_51228, NM(76), SITE(68661)); Jmin(num(t103857), num(get(K_51226, NM(149), SITE(68662)))); })); }); (void)(X_51240 = (X_51240 + 12.0))) {
{
Value x_51241 = ({ const Value t103859[] = {Value(X_51240), Value(31.0)}; call(PX_51232, undefined, t103859, uint32_t(2)); }); Value y_51242 = ({ const Value t103860[] = {({ const Value t103861 = world_51234; ({ const Value t103862[] = {Value(X_51240)}; invoke(t103861, NM(42), SITE(68663), t103862, uint32_t(1)); }); }), Value(31.0)}; call(PY_51233, undefined, t103860, uint32_t(2)); });
if ((({ Value t103863 = add(x_51241, Value(W9_51237)); less(t103863, get(get(K_51226, NM(113), SITE(68664)), NM(7), SITE(68665)), 0); }) || ({ double t103864 = (num(x_51241) - W9_51237); less(Value(t103864), get(K_51226, NM(327), SITE(68666)), 1); }))) {
continue;
}
(void)({ const Value t103865 = c2_51229; invoke(t103865, NM(35), SITE(68667), nullptr, uint32_t(0)); });
(void)({ const Value t103866 = c2_51229; ({ const Value t103867[] = {x_51241, y_51242}; invoke(t103866, NM(201), SITE(68668), t103867, uint32_t(2)); }); });
(void)({ const Value t103868 = c2_51229; ({ const Value t103869[] = {Value(W9_51237), Value(H6_51238)}; invoke(t103868, NM(176), SITE(68669), t103869, uint32_t(2)); }); });
Value g_51243 = ({ const Value t103870 = c2_51229; ({ const Value t103871[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t103870, NM(44), SITE(68670), t103871, uint32_t(6)); }); });
(void)({ const Value t103872 = g_51243; ({ const Value t103873[] = {Value(0.0), ({ const Value t103874 = K_51226; ({ const Value t103875[] = {get(K_51226, NM(786), SITE(68671)), Value(a2_51239)}; invoke(t103874, NM(263), SITE(68672), t103875, uint32_t(2)); }); })}; invoke(t103872, NM(45), SITE(68673), t103873, uint32_t(2)); }); });
(void)({ const Value t103876 = g_51243; ({ const Value t103877[] = {Value(1.0), ({ const Value t103878 = K_51226; ({ const Value t103879[] = {get(K_51226, NM(786), SITE(68674)), Value(0.0)}; invoke(t103878, NM(263), SITE(68675), t103879, uint32_t(2)); }); })}; invoke(t103876, NM(45), SITE(68676), t103877, uint32_t(2)); }); });
(void)({ const Value t103880 = g_51243; set(c2_51229, NM(27), t103880, SITE(68677)); t103880; });
(void)({ const Value t103881 = c2_51229; ({ const Value t103882[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t103881, NM(46), SITE(68678), t103882, uint32_t(4)); }); });
(void)({ const Value t103883 = c2_51229; invoke(t103883, NM(40), SITE(68679), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// strokes 9845
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value word4_51559 = c[0]; 
if (equal(word4_51559, TX(996))) {
return made(SHAPE(1279), {Value(1.5), G.MAN2_366});
}
Value l_51560 = Value(array());
double x_51561 = 0.0;
for (Walk t104345(word4_51559); t104345.next();) { Value ch2_51562 = t104345.now();
{
for (Walk t104346(({ const Value t104347 = element(G.LET_365, ch2_51562); truthy(t104347) ? t104347 : Value(array()); })); t104346.next();) { Value q2_51563 = t104346.now();
(void)({ const Value t104348 = l_51560; ({ const Value t104349[] = {listed({({ Value t104350 = element(q2_51563, 0.0); add(t104350, Value(x_51561)); }), element(q2_51563, 1.0), ({ Value t104351 = element(q2_51563, 2.0); add(t104351, Value(x_51561)); }), element(q2_51563, 3.0), Value(0.14)})}; invoke(t104348, NM(2), SITE(69039), t104349, uint32_t(1)); }); });
}
(void)(x_51561 = (x_51561 + 0.72));
}
}
return made(SHAPE(1279), {Value((x_51561 - 0.1)), l_51560});
}
// workOf 10832
Value w7535(const Call& c) { Globals& G = *now_; (void)c;     Value name_51747 = c[0]; Value sh3_51748 = c[1]; 
Value w_51749 = ({ const Value t104597 = G.store_441; ({ const Value t104598[] = {sh3_51748}; invoke(t104597, NM(197), SITE(69221), t104598, uint32_t(1)); }); });
if (({ Value t104599 = w_51749; equal(t104599, ({ 0.0; undefined; })); })) {
{
double s2_51750 = 0.0;
Value l_51751 = (truthy(get(sh3_51748, NM(229), SITE(69224))) ? ({ const Value t104600 = get(sh3_51748, NM(229), SITE(69222)); ({ const Value t104601[] = {Value((-1.0))}; invoke(t104600, NM(54), SITE(69223), t104601, uint32_t(1)); }); }) : sh3_51748);
for (Walk t104602(l_51751); t104602.next();) { Value p_51752 = t104602.now();
(void)(s2_51750 = Jmod(({ double t104604 = ({ double t104603 = (s2_51750 * 31.0); (t104603 + std::fabs(double(i32((num(element(p_51752, 0.0)) * 997.0)) | i32(0.0)))); }); (t104604 + double(i32((num(element(p_51752, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t104605 = G.store_441; ({ const Value t104606[] = {sh3_51748, (w_51749 = ({ Value t104609 = ({ const Value t104607 = name_51747; ({ const Value t104608[] = {regex(TX(6561), ""), TX(2)}; invoke(t104607, NM(1573), SITE(69225), t104608, uint32_t(2)); }); }); f88(t104609, sh3_51748, s2_51750); }))}; invoke(t104605, NM(200), SITE(69226), t104606, uint32_t(2)); }); });
}
}
return w_51749;
}
// mirror 11515
Value w7549(const Call& c) { Globals& G = *now_; (void)c;     Value K_51808 = c[0]; Value P15_51809 = c[1]; Value a2_51810 = c[2]; Value b_51811 = c[3]; Value h4_51812 = c[4]; Value t104684 = c[5]; if (t104684.undef()) t104684 = Value(0.0); Value y_51813 = t104684; 
return ({ const Value t104685[] = {K_51808, Value(({ Value t104690 = ({ const Value t104686 = P15_51809; ({ const Value t104687[] = {a2_51810}; invoke(t104686, NM(114), SITE(69277), t104687, uint32_t(1)); }); }); Jmin(num(t104690), num(({ const Value t104688 = P15_51809; ({ const Value t104689[] = {b_51811}; invoke(t104688, NM(114), SITE(69278), t104689, uint32_t(1)); }); }))); })), Value(({ Value t104695 = ({ const Value t104691 = P15_51809; ({ const Value t104692[] = {a2_51810}; invoke(t104691, NM(114), SITE(69279), t104692, uint32_t(1)); }); }); Jmax(num(t104695), num(({ const Value t104693 = P15_51809; ({ const Value t104694[] = {b_51811}; invoke(t104693, NM(114), SITE(69280), t104694, uint32_t(1)); }); }))); })), ({ const Value t104696 = P15_51809; ({ const Value t104697[] = {y_51813}; invoke(t104696, NM(271), SITE(69281), t104697, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_51812) * num(get(P15_51809, NM(265), SITE(69282)))))), get(P15_51809, NM(265), SITE(69283))}; call(G.mirrorPx_470, undefined, t104685, uint32_t(6)); });
}
// ellipse 11689
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51843 = c[0]; Value y_51844 = c[1]; Value r_51845 = c[2]; Value s2_51846 = c[3]; Value t_51847 = c[4]; Value a2_51848 = c[5]; Value b_51849 = c[6]; Value q2_51850 = c[7]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104740[] = {Value((num(x_51843) - num(r_51845))), Value((num(y_51844) - num(s2_51846)))}; call(G.see_485, undefined, t104740, uint32_t(2)); });
(void)({ const Value t104741[] = {add(x_51843, r_51845), add(y_51844, s2_51846)}; call(G.see_485, undefined, t104741, uint32_t(2)); });
(void)({ const Value t104742 = get(G.P2_472, NM(181), SITE(69311)); ({ const Value t104743[] = {self, x_51843, y_51844, r_51845, s2_51846, t_51847, a2_51848, b_51849, q2_51850}; invoke(t104742, NM(237), SITE(69312), t104743, uint32_t(9)); }); });
return undefined;
}
// dep 13702
double f7740(Value e_52834) { 
return (1.0 - (1.0 / (1.0 + (num(e_52834) * 0.34))));
}
// function 14035
Value w7792(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107502 = ({ const Value t107500 = G.FLYING_626; ({ const Value t107501[] = {Value(7.2)}; invoke(t107500, NM(203), SITE(71180), t107501, uint32_t(1)); }); }); add(t107502, get(G.FLYING_626, NM(153), SITE(71181))); });
}
// word 14159
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_53065 = c[0]; Value B13_53066 = c[1]; Value T5_53067 = c[2]; Value t_53068 = c[3]; Value x_53069 = c[4]; Value y_53070 = c[5]; Value h4_53071 = c[6]; Value c2_53072 = c[7]; Value t107717 = c[8]; if (t107717.undef()) t107717 = G.WARM6_665; Value lit7_53073 = t107717; 
return ({ const Value t107718 = B13_53066; ({ const Value t107719[] = {t_53068, x_53069, y_53070, h4_53071, ({ const Value t107720 = K_53065; ({ const Value t107721[] = {(less(get(get(K_53065, NM(192), SITE(71336)), NM(224), SITE(71337)), Value(0.01), 1) ? ({ const Value t107722 = K_53065; ({ const Value t107723[] = {({ const Value t107724 = T5_53067; ({ const Value t107725[] = {c2_53072}; invoke(t107724, NM(794), SITE(71331), t107725, uint32_t(1)); }); }), lit7_53073, Value((0.85 * num(get(get(K_53065, NM(192), SITE(71332)), NM(224), SITE(71333)))))}; invoke(t107722, NM(264), SITE(71334), t107723, uint32_t(3)); }); }) : ({ const Value t107726 = T5_53067; ({ const Value t107727[] = {c2_53072}; invoke(t107726, NM(794), SITE(71335), t107727, uint32_t(1)); }); })), Value(0.97)}; invoke(t107720, NM(263), SITE(71338), t107721, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t107718, NM(39), SITE(71339), t107719, uint32_t(7)); }); });
}
// q2 14858
Value f7880(Value l_53426, Value f3_53427, Value c2_53411, Value X_53415, Value m3_53414, Value y_53416) { 
(void)({ const Value t108735 = c2_53411; invoke(t108735, NM(180), SITE(71959), nullptr, uint32_t(0)); });
(void)({ const Value t108736 = l_53426; ({ const Value t108737[] = {Value(function(w7881, "", 2, {c2_53411, X_53415, m3_53414, y_53416}, 2))}; invoke(t108736, NM(21), SITE(71960), t108737, uint32_t(1)); }); });
(void)({ const Value t108738 = c2_53411; invoke(t108738, NM(185), SITE(71961), nullptr, uint32_t(0)); });
(void)({ const Value t108739 = f3_53427; set(c2_53411, NM(27), t108739, SITE(71962)); t108739; });
(void)({ const Value t108740 = c2_53411; invoke(t108740, NM(182), SITE(71963), nullptr, uint32_t(0)); });
(void)({ const Value t108741 = c2_53411; invoke(t108741, NM(184), SITE(71964), nullptr, uint32_t(0)); });
return undefined;
}
// H6 14898
Value f7884(Value X_53458, Value i_53441, Value K_53440, Value z_53448, Value deck4_53454) { Globals& G = *now_; 
double q2_53459 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_53458) - num(get(i_53441, NM(78), SITE(72062))))) - 75.0)) / 150.0)));
return ({ const Value t108870[] = {add(({ const Value t108871 = get(K_53440, NM(79), SITE(72063)); ({ const Value t108872[] = {X_53458, z_53448}; invoke(t108871, NM(54), SITE(72064), t108872, uint32_t(2)); }); }), Value(1.0)), deck4_53454, Value(((q2_53459 * q2_53459) * (3.0 - (2.0 * q2_53459))))}; call(G.mix3_257, undefined, t108870, uint32_t(3)); });
}
// cattledrive 15814
Value w7951(const Call& c) { Globals& G = *now_; (void)c;     Value K_53898 = c[0]; Value q2_53899 = c[1]; Value T5_53900 = c[2]; 
double a2_53901 = (Jmod(({ double t110108 = (num(get(K_53898, NM(154), SITE(72952))) * 1.05); (t110108 + (num(({ const Value t110106 = T5_53900; ({ const Value t110107[] = {Value(1.0)}; invoke(t110106, NM(158), SITE(72953), t110107, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t110109 = K_53898; needObject(t110109); Value c2_53902 = get(t110109, NM(160), SITE(72954)); const Value t110110 = T5_53900; needObject(t110110); Value m3_53903 = get(t110110, NM(265), SITE(72955));
(void)({ const Value t110111 = c2_53902; const Value t110113 = get(t110111, NM(30), SITE(72956)); const double t110114 = (num(t110113) * num(({ const Value t110115[] = {Value(((119.0 - std::fabs(a2_53901)) / 9.0))}; call(G.clamp4_256, undefined, t110115, uint32_t(1)); }))); set(t110111, NM(30), Value(t110114), SITE(72957)); t110114; });
{ double j_53904 = 0.0;
for (; (j_53904 < 8.0); (j_53904 = (j_53904 + 1.0))) {
{
double X_53905 = ({ double t110118 = ({ Value t110117 = add(get(q2_53899, NM(78), SITE(72958)), Value(a2_53901)); (num(t110117) - (j_53904 * 3.1)); }); (t110118 - (truthy(j_53904) ? 2.0 : 0.0)); }); const Value t110121 = listOf(({ const Value t110119 = T5_53900; ({ const Value t110120[] = {Value(X_53905)}; invoke(t110119, NM(54), SITE(72959), t110120, uint32_t(1)); }); })); Value x_53906 = element(t110121, 0.0); Value y_53907 = element(t110121, 1.0);
if (!truthy(j_53904)) {
{
(void)({ const Value t110122 = K_53898; ({ const Value t110123[] = {Value((X_53905 + 1.8)), get(q2_53899, NM(139), SITE(72960)), made(SHAPE(1317), {TX(694), TX(6664), Value(2.0), TX(6665), Value((num(get(K_53898, NM(154), SITE(72961))) * 4.6)), TX(1266), Value(1.0)})}; invoke(t110122, NM(157), SITE(72962), t110123, uint32_t(3)); }); });
}
}
(void)({ const Value t110124 = K_53898; ({ const Value t110125[] = {TX(781), Value(X_53905), get(q2_53899, NM(139), SITE(72963)), made(SHAPE(1318), {Value(1.0), Value(({ double t110126 = (num(get(K_53898, NM(154), SITE(72964))) * 3.4); (t110126 + (j_53904 * 1.3)); })), ({ Value t110127 = listed({TX(6647), TX(6648), TX(6650)}); element(t110127, Jmod(j_53904, 3.0)); }), ((Jmod(j_53904, 3.0) == 2.0) ? TX(6651) : null), Value(true), ({ Value t110128 = get(K_53898, NM(154), SITE(72965)); add(t110128, Value(j_53904)); })})}; invoke(t110124, NM(1087), SITE(72966), t110125, uint32_t(4)); }); });
{ double e_53908 = 0.0;
for (; (e_53908 < 7.0); (e_53908 = (e_53908 + 1.0))) {
{
(void)({ const Value t110134 = ({ const Value t110130 = T5_53900; ({ const Value t110131[] = {({ Value t110133 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t110133, Jmod(({ double t110132 = e_53908; (t110132 + j_53904); }), 4.0)); })}; invoke(t110130, NM(182), SITE(72967), t110131, uint32_t(1)); }); }); set(c2_53902, NM(27), t110134, SITE(72968)); t110134; });
(void)({ const Value t110135 = c2_53902; invoke(t110135, NM(180), SITE(72969), nullptr, uint32_t(0)); });
(void)({ const Value t110136 = c2_53902; ({ const Value t110137[] = {add(x_53906, Value(((1.12 + (Jmod(e_53908, 4.0) * 0.14)) * num(m3_53903)))), Value((num(y_53907) - (({ double t110138 = (1.7 + ((e_53908 > 3.0) ? 0.2 : 0.0)); (t110138 + (truthy(j_53904) ? 0.0 : 0.12)); }) * num(m3_53903)))), Value((0.1 * num(m3_53903))), Value(0.0), Value(G.TAU11_676)}; invoke(t110136, NM(196), SITE(72970), t110137, uint32_t(5)); }); });
(void)({ const Value t110139 = c2_53902; invoke(t110139, NM(182), SITE(72971), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t110140 = K_53898; ({ const Value t110141[] = {({ Obj* t110142 = object(2); copyInto(t110142, q2_53899); t110142->put(NM(78), Value(((num(add(get(q2_53899, NM(78), SITE(72972)), Value(a2_53901))) - 28.0) + 0.0))); Value{t110142}; }), Value(0.01), Value(9.0), ({ Obj* t110143 = object(4); copyInto(t110143, ({ const Value t110144 = K_53898; ({ const Value t110145[] = {get(q2_53899, NM(141), SITE(72973))}; invoke(t110144, NM(379), SITE(72974), t110145, uint32_t(1)); }); })); t110143->put(NM(58), TX(1266)); t110143->put(NM(104), Value(2.0)); t110143->put(NM(105), TX(6665)); Value{t110143}; }), null}; invoke(t110140, NM(1515), SITE(72975), t110141, uint32_t(5)); }); });
return undefined;
}
// river2 16503
Value w7979(const Call& c) { (void)c;     Value K_54120 = c[0]; 
return ({ const Value t110948 = get(({ Value t110946 = get(K_54120, NM(400), SITE(73604)); element(t110946, get(K_54120, NM(401), SITE(73605))); }), NM(448), SITE(73606)); truthy(t110948) ? t110948 : get(({ Value t110947 = get(K_54120, NM(400), SITE(73607)); element(t110947, get(K_54120, NM(403), SITE(73608))); }), NM(448), SITE(73609)); });
}
// function 18141
Value w8119(const Call& c) { (void)c;     Value R5_55194 = c[0]; 
return Value((truthy(get(R5_55194, NM(402), SITE(75394))) ? 1.0 : 0.0));
}
// cafe 19589
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value K_55664 = c[0]; Value q2_55665 = c[1]; Value T5_55666 = c[2]; 
Value P15_55667 = f139(K_55664, T5_55666, undefined);
if ((!truthy(({ const Value t114973[] = {K_55664}; call(G.warm3_782, undefined, t114973, uint32_t(1)); })) || less(get(get(K_55664, NM(151), SITE(76051)), NM(134), SITE(76052)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_55664, NM(192), SITE(76053)), NM(378), SITE(76054)), Value((-11.0)), 1)) {
{
Value g_55668 = ({ const Value t114974[] = {K_55664, Value(4.0), Value(0.8), ({ const Value t114975 = T5_55666; ({ const Value t114976[] = {Value(9.0)}; invoke(t114975, NM(158), SITE(76055), t114976, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t114974, uint32_t(4)); });
(void)({ const Value t114977 = K_55664; ({ const Value t114978[] = {({ Value t114979 = get(q2_55665, NM(78), SITE(76056)); add(t114979, get(g_55668, NM(7), SITE(76057))); }), add(get(q2_55665, NM(139), SITE(76058)), Value(0.6)), made(SHAPE(1354), {TX(6736), TX(6737), TX(88), TX(949), Value((num(get(g_55668, NM(111), SITE(76059))) * 4.4)), get(g_55668, NM(145), SITE(76060))})}; invoke(t114977, NM(157), SITE(76061), t114978, uint32_t(3)); }); });
}
}
{ double e_55669 = 0.0;
for (; (e_55669 < 3.0); (e_55669 = (e_55669 + 1.0))) {
{
double a2_55670 = ((e_55669 - 1.0) * 3.6);
(void)({ const Value t114981[] = {P15_55667, Value(a2_55670), Value(2.5), Value(1.35), ({ Value t114983 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t114983, Jmod(double(i32(num(({ double t114982 = e_55669; add(Value(t114982), get(q2_55665, NM(141), SITE(76062))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_786, undefined, t114981, uint32_t(5)); });
(void)({ const Value t114984 = P15_55667; ({ const Value t114985[] = {Value(a2_55670), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t114984, NM(278), SITE(76063), t114985, uint32_t(5)); }); });
(void)({ const Value t114986 = P15_55667; ({ const Value t114987[] = {listed({listed({listed({Value(a2_55670), Value(0.0)}), listed({Value(a2_55670), Value(0.74)})})}), get(P15_55667, NM(269), SITE(76064)), Value(1.0)}; invoke(t114986, NM(276), SITE(76065), t114987, uint32_t(3)); }); });
if (less(get(get(K_55664, NM(192), SITE(76066)), NM(378), SITE(76067)), Value((-11.0)), 1)) {
{
(void)({ const Value t114988[] = {K_55664, q2_55665, Value((a2_55670 - 0.85)), made(SHAPE(1299), {TX(1197), TX(1375), Value(1.0), (truthy(double(i32(e_55669) & i32(1.0))) ? TX(949) : ({ 0.0; undefined; }))}), Value((e_55669 * 2.0))}; call(G.one2_783, undefined, t114988, uint32_t(5)); });
if (less(({ const Value t114989 = T5_55666; ({ const Value t114990[] = {Value(e_55669)}; invoke(t114989, NM(158), SITE(76068), t114990, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t114991[] = {K_55664, q2_55665, Value((a2_55670 + 0.85)), made(SHAPE(1300), {TX(1197), TX(1375), Value((-1.0))}), Value(((e_55669 * 2.0) + 1.0))}; call(G.one2_783, undefined, t114991, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// combine 19702
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value K_55729 = c[0]; Value q2_55730 = c[1]; Value T5_55731 = c[2]; 
Value doy_55732 = ({ const Value t115160[] = {K_55729}; call(G.doyOf_468, undefined, t115160, uint32_t(1)); }); bool on13_55733 = (less(doy_55732, Value(186.0), 1) && less(doy_55732, Value(236.0), 0));
Value g_55734 = ({ const Value t115161[] = {K_55729, Value(70.0), Value(1.5), Value((num(({ const Value t115162 = T5_55731; ({ const Value t115163[] = {Value(1.0)}; invoke(t115162, NM(158), SITE(76187), t115163, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115161, uint32_t(4)); }); Value X_55735 = ((on13_55733 && less(get(get(K_55729, NM(151), SITE(76191)), NM(520), SITE(76192)), Value(0.3), 0)) ? ({ Value t115164 = get(q2_55730, NM(78), SITE(76188)); add(t115164, get(g_55734, NM(7), SITE(76189))); }) : get(q2_55730, NM(78), SITE(76190))); Value d_55736 = (on13_55733 ? get(g_55734, NM(145), SITE(76193)) : Value(1.0)); const Value t115167 = listOf(({ const Value t115165 = T5_55731; ({ const Value t115166[] = {X_55735}; invoke(t115165, NM(54), SITE(76194), t115166, uint32_t(1)); }); })); Value x_55737 = element(t115167, 0.0); Value y_55738 = element(t115167, 1.0); Value P15_55739 = ({ Value t115169 = ({ Obj* t115168 = object(3); copyInto(t115168, T5_55731); t115168->put(NM(7), x_55737); t115168->put(NM(8), y_55738); Value{t115168}; }); f139(K_55729, t115169, made(SHAPE(231), {d_55736})); }); Value col_55740 = ({ Value t115170 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t115170, Jmod(std::fabs(num(get(q2_55730, NM(141), SITE(76195)))), 3.0)); });
(void)({ const Value t115171 = T5_55731; ({ const Value t115172[] = {x_55737, y_55738, Value(4.0)}; invoke(t115171, NM(341), SITE(76196), t115172, uint32_t(3)); }); });
if (!on13_55733) {
{
(void)({ const Value t115173 = K_55729; ({ const Value t115174[] = {made(SHAPE(462), {TX(1881), get(q2_55730, NM(78), SITE(76197)), Value(1.0), Value(0.0), Value(4.4), TX(6741), Value(0.0), Value(1.0), Value(true)}), get(q2_55730, NM(139), SITE(76198)), get(T5_55731, NM(1473), SITE(76199))}; invoke(t115173, NM(1513), SITE(76200), t115174, uint32_t(3)); }); });
(void)({ const Value t115175 = P15_55739; ({ const Value t115176[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t115175, NM(113), SITE(76201), t115176, uint32_t(5)); }); });
for (Walk t115177(listed({Value((-8.0)), Value((-4.0))})); t115177.next();) { Value a2_55741 = t115177.now();
(void)({ const Value t115178 = P15_55739; ({ const Value t115179[] = {a2_55741, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t115178, NM(262), SITE(76202), t115179, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t115180 = P15_55739; ({ const Value t115181[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_55740}; invoke(t115180, NM(275), SITE(76203), t115181, uint32_t(2)); }); });
(void)({ const Value t115182 = P15_55739; ({ const Value t115183[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t115182, NM(113), SITE(76204), t115183, uint32_t(5)); }); });
(void)({ const Value t115184 = P15_55739; ({ const Value t115185[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t115184, NM(262), SITE(76205), t115185, uint32_t(4)); }); });
(void)({ const Value t115186 = P15_55739; ({ const Value t115187[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t115186, NM(262), SITE(76206), t115187, uint32_t(4)); }); });
(void)({ const Value t115188 = P15_55739; ({ const Value t115189[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t115188, NM(262), SITE(76207), t115189, uint32_t(4)); }); });
(void)({ const Value t115190 = P15_55739; ({ const Value t115191[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t115190, NM(275), SITE(76208), t115191, uint32_t(2)); }); });
(void)({ const Value t115192 = P15_55739; ({ const Value t115193[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t115192, NM(262), SITE(76209), t115193, uint32_t(4)); }); });
{ double e_55742 = 0.0;
for (; (e_55742 < 3.0); (e_55742 = (e_55742 + 1.0))) {
{
double u_55743 = ({ double t115196 = (num(get(K_55729, NM(154), SITE(76210))) * 2.0); (t115196 + (({ double t115195 = e_55742; (t115195 * G.TAU7_458); }) / 3.0)); });
(void)({ const Value t115197 = P15_55739; ({ const Value t115198[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_55743) * 0.75))), Value((1.1 + (std::sin(u_55743) * 0.75)))})})}), get(P15_55739, NM(269), SITE(76211)), Value(1.0)}; invoke(t115197, NM(276), SITE(76212), t115198, uint32_t(3)); }); });
}
} }
{ double e_55744 = 0.0;
for (; (e_55744 < 7.0); (e_55744 = (e_55744 + 1.0))) {
{
Value u_55745 = ({ Value t115200 = get(K_55729, NM(154), SITE(76213)); f61(t115200, 0.4, e_55744, Value(7.0), undefined); });
(void)({ Value t115211 = get(K_55729, NM(160), SITE(76214)); Value t115212 = ({ const Value t115201 = P15_55739; ({ const Value t115202[] = {Value(((-4.0) - (num(u_55745) * 7.0)))}; invoke(t115201, NM(114), SITE(76215), t115202, uint32_t(1)); }); }); Value t115213 = ({ const Value t115203 = P15_55739; ({ const Value t115204[] = {Value((1.0 + (num(u_55745) * 1.6)))}; invoke(t115203, NM(271), SITE(76216), t115204, uint32_t(1)); }); }); double t115214 = ({ double t115205 = (0.3 + (1.5 * num(u_55745))); (t115205 * num(get(T5_55731, NM(265), SITE(76217)))); }); Value t115215 = ({ const Value t115206 = K_55729; ({ const Value t115207[] = {get(get(K_55729, NM(192), SITE(76218)), NM(303), SITE(76219)), ({ const Value t115208 = get(K_55729, NM(192), SITE(76220)); ({ const Value t115209[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t115208, NM(297), SITE(76221), t115209, uint32_t(1)); }); }), Value(0.7)}; invoke(t115206, NM(264), SITE(76222), t115207, uint32_t(3)); }); }); double t115216 = ({ double t115210 = (0.3 * (1.0 - num(u_55745))); (t115210 * Jmin(1.0, (num(u_55745) * 8.0))); }); f69(t115211, t115212, t115213, t115214, t115215, Value(t115216), Value(e_55744)); });
}
} }
return undefined;
}
// function 20310
Value w8268(const Call& c) { (void)c;     Value p_55911 = c[0]; 
return add(({ const Value t115648 = ({ const Value t115646 = Value((std::floor((num(p_55911) * 100.0)) / 100.0)); ({ const Value t115647[] = {Value(2.0)}; invoke(t115646, NM(195), SITE(76457), t115647, uint32_t(1)); }); }); ({ const Value t115649[] = {TX(2873), TX(1)}; invoke(t115648, NM(1573), SITE(76458), t115649, uint32_t(2)); }); }), TX(14));
}
// two2 21117
Value w8290(const Call& c) { (void)c;     Value o_55986 = c[0]; 
return Value((truthy(get(o_55986, NM(1433), SITE(76487))) ? (((equal(get(o_55986, NM(164), SITE(76480)), Value(12.0)) || equal(get(o_55986, NM(164), SITE(76481)), Value(13.0))) || equal(get(o_55986, NM(164), SITE(76482)), Value(14.0))) || equal(get(o_55986, NM(164), SITE(76483)), Value(20.0))) : ((equal(get(o_55986, NM(164), SITE(76484)), TX(336)) || equal(get(o_55986, NM(164), SITE(76485)), TX(1492))) || equal(get(o_55986, NM(164), SITE(76486)), TX(2048)))));
}
// function 21312
Value w8313(const Call& c) { (void)c;   const double k_56069 = num(c.fn->held_()[0]);  Value v_56070 = c[0]; 
return Value((num(v_56070) * k_56069));
}
// clad 27936
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value o_56647 = c[0]; 
double id_56648 = double(i32(num(get(o_56647, NM(50), SITE(77068)))) | i32(0.0));
return made(SHAPE(1386), {({ Value t116959 = G.SKIN3_1001; element(t116959, ({ const Value t116956[] = {({ const Value t116958 = ({ Value t116957 = G.LOOK2_1008; element(t116957, get(o_56647, NM(122), SITE(77069))); }); truthy(t116958) ? t116958 : get(G.LOOK2_1008, NM(717), SITE(77070)); }), Value(id_56648), Value(1.0)}; call(G.of_1000, undefined, t116956, uint32_t(3)); })); }), ({ const Value t116960[] = {G.JACKET_1004, Value(id_56648), Value(2.0)}; call(G.of_1000, undefined, t116960, uint32_t(3)); }), ({ const Value t116961[] = {G.LEGS2_1006, Value(id_56648), Value(3.0)}; call(G.of_1000, undefined, t116961, uint32_t(3)); }), (truthy(get(o_56647, NM(104), SITE(77071))) ? ({ const Value t116962[] = {G.HAIR2_1002, Value(id_56648), Value(3.0)}; call(G.of_1000, undefined, t116962, uint32_t(3)); }) : ({ const Value t116963[] = {G.HELM2_1005, Value(id_56648), Value(4.0)}; call(G.of_1000, undefined, t116963, uint32_t(3)); }))});
}
// wish 31582
Value w8761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58025 = c[0]; Value p_58026 = c[1]; 
Value v_58027 = (truthy(get(p_58026, NM(629), SITE(80838))) ? get(o_58025, NM(499), SITE(80834)) : Value(({ double t120651 = ({ Value t120649 = ({ const Value t120647 = self; ({ const Value t120648[] = {p_58026}; invoke(t120647, NM(512), SITE(80835), t120648, uint32_t(1)); }); }); (num(t120649) * num(get(o_58025, NM(202), SITE(80836)))); }); (t120651 * num(({ const Value t120650 = get(o_58025, NM(595), SITE(80837)); truthy(t120650) ? t120650 : Value(1.0); }))); })));
if (({ Value t120652 = v_58027; less(t120652, get(o_58025, NM(109), SITE(80839)), 1); })) {
(void)(v_58027 = get(o_58025, NM(109), SITE(80840)));
}
if (truthy(get(p_58026, NM(497), SITE(80841)))) {
(void)(v_58027 = Value(({ Value t120654 = v_58027; Jmin(num(t120654), ({ double t120653 = (num(get(p_58026, NM(497), SITE(80842))) / 3.6); (t120653 * num(get(o_58025, NM(511), SITE(80843)))); })); })));
}
if (less(get(p_58026, NM(513), SITE(80844)), Value(0.0001), 1)) {
(void)(v_58027 = Value(({ Value t120656 = v_58027; Jmin(num(t120656), std::sqrt(({ Value t120655 = get(o_58025, NM(115), SITE(80845)); (num(t120655) / num(get(p_58026, NM(513), SITE(80846)))); }))); })));
}
return Value(({ Value t120661 = v_58027; (num(t120661) * (1.0 - num(({ const Value t120660 = ({ Value t120658; t120658 = ({ const Value t120659 = get(get(self, NM(4), SITE(80847)), NM(437), SITE(80848)); if (t120659.none()) goto L120657; get(t120659, NM(512), SITE(80849)); }); L120657: t120658; }); truthy(t120660) ? t120660 : Value(0.0); })))); }));
}
// isMassif 32774
Value w8828(const Call& c) { (void)c;     Value land2_58547 = c[0]; Value z_58548 = c[1]; 
return ({ Value t122541; t122541 = element(({ const Value t122542 = get(land2_58547, NM(774), SITE(83099)); if (t122542.none()) goto L122540; get(t122542, NM(775), SITE(83100)); }), z_58548); L122540: t122541; });
}
// pray 33260
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value t_58703 = c[0]; 
return made(SHAPE(1481), {Value(0.3), Value((0.9 * num(({ const Value t122801[] = {t_58703, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1203, undefined, t122801, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// grow3 37389
Value f9040(Value v2_59076, double r_59077, bool on13_59078) { 
return ({ const Value t123416 = v2_59076; ({ const Value t123417[] = {Value(function(w9041, "", 2, {Value(r_59077), v2_59076, Value(on13_59078)}, 2))}; invoke(t123416, NM(16), SITE(83446), t123417, uint32_t(1)); }); });
}
// inLane 37611
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value du_59237 = c[0]; Value yaw_59238 = c[1]; 
return Value((less(({ const Value t123760[] = {du_59237}; call(G.abs4_1340, undefined, t123760, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t123761[] = {yaw_59238}; call(G.abs4_1340, undefined, t123761, uint32_t(1)); }), Value(0.06), 0)));
}
// most2 37959
double f9126(bool wide4_59372, Value S37_59368) { 
return (f9127(S37_59368) ? 1.0 : (wide4_59372 ? 3.0 : 2.0));
}
// function 37960
Value w9129(const Call& c) { (void)c;   const Value k_59371 = c.fn->held_()[0];  Value a2_59376 = c[0]; 
return Value((!equal(a2_59376, k_59371) && !truthy(get(a2_59376, NM(1070), SITE(84042)))));
}
// function 39351
Value w9225(const Call& c) { (void)c;   const Value i_59839 = c.fn->held_()[0];  Value g2_59850 = c[0]; 
return Value((equal(get(g2_59850, NM(549), SITE(84979)), TX(1439)) && (std::fabs(({ Value t125742 = get(g2_59850, NM(78), SITE(84980)); (num(t125742) - num(get(i_59839, NM(78), SITE(84981)))); })) < 60.0)));
}
// function 44324
static Sleeper g9336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60226 = c[0]; 
Value a2_60227 = ({ const Value t127377 = S37_60226; ({ const Value t127378[] = {TX(1008), TX(13)}; invoke(t127377, NM(1064), SITE(86373), t127378, uint32_t(2)); }); }); Value b_60228 = ({ const Value t127379 = S37_60226; ({ const Value t127380[] = {TX(1008), TX(9)}; invoke(t127379, NM(1064), SITE(86374), t127380, uint32_t(2)); }); }); Value d_60229 = ({ const Value t127381 = S37_60226; ({ const Value t127382[] = {({ const Value t127383[] = {S37_60226}; call(G.breed_1496, undefined, t127383, uint32_t(1)); }), a2_60227}; invoke(t127381, NM(1065), SITE(86375), t127382, uint32_t(2)); }); }); Value e_60230 = ({ const Value t127384 = S37_60226; ({ const Value t127385[] = {({ const Value t127386[] = {S37_60226}; call(G.breed_1496, undefined, t127386, uint32_t(1)); }), b_60228}; invoke(t127384, NM(1065), SITE(86376), t127385, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127387 = S37_60226; ({ const Value t127388[] = {({ const Value t127389 = a2_60227; ({ const Value t127390[] = {Value((num(get(S37_60226, NM(7), SITE(86377))) - 1.4)), get(S37_60226, NM(139), SITE(86378))}; invoke(t127389, NM(1062), SITE(86379), t127390, uint32_t(2)); }); }), ({ const Value t127391 = b_60228; ({ const Value t127392[] = {add(get(S37_60226, NM(7), SITE(86380)), Value(1.4)), get(S37_60226, NM(139), SITE(86381))}; invoke(t127391, NM(1062), SITE(86382), t127392, uint32_t(2)); }); })}; invoke(t127387, NM(300), SITE(86383), t127388, uint32_t(2)); }); })});
(void)({ const bool t127394 = ({ const bool t127393 = true; set(e_60230, NM(1067), Value(t127393), SITE(86384)); t127393; }); set(d_60229, NM(1067), Value(t127394), SITE(86385)); t127394; });
Value D10_60231 = add(({ const Value t127395 = S37_60226; ({ const Value t127396[] = {d_60229}; invoke(t127395, NM(371), SITE(86386), t127396, uint32_t(1)); }); }), Value(0.08)); Value F7_60232 = add(({ const Value t127397 = S37_60226; ({ const Value t127398[] = {e_60230}; invoke(t127397, NM(371), SITE(86387), t127398, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t127399 = S37_60226; ({ const Value t127400[] = {({ const Value t127401 = d_60229; ({ const Value t127402[] = {Value((num(get(S37_60226, NM(7), SITE(86388))) - num(D10_60231))), Value((num(get(S37_60226, NM(139), SITE(86389))) - 0.5))}; invoke(t127401, NM(1062), SITE(86390), t127402, uint32_t(2)); }); }), ({ const Value t127403 = e_60230; ({ const Value t127404[] = {add(get(S37_60226, NM(7), SITE(86391)), F7_60232), Value((num(get(S37_60226, NM(139), SITE(86392))) - 0.5))}; invoke(t127403, NM(1062), SITE(86393), t127404, uint32_t(2)); }); })}; invoke(t127399, NM(300), SITE(86394), t127400, uint32_t(2)); }); })});
(void)({ const double t127405 = 1.0; set(d_60229, NM(145), Value(t127405), SITE(86395)); t127405; });
(void)({ const double t127406 = (-1.0); set(e_60230, NM(145), Value(t127406), SITE(86396)); t127406; });
(void)({ const double t127408 = ({ const double t127407 = 0.4; set(e_60230, NM(916), Value(t127407), SITE(86397)); t127407; }); set(d_60229, NM(916), Value(t127408), SITE(86398)); t127408; });
(void)({ const Value t127409[] = {S37_60226, d_60229, Value((-22.0))}; call(G.bark_1497, undefined, t127409, uint32_t(3)); });
Value q2_60233 = ({ const Value t127410 = S37_60226; ({ const Value t127411[] = {({ const Value t127412[] = {S37_60226, a2_60227, b_60228, ({ const Value t127413 = S37_60226; ({ const Value t127414[] = {Value(9.0), Value(18.0)}; invoke(t127413, NM(146), SITE(86399), t127414, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t127412, uint32_t(4)); })}; invoke(t127410, NM(343), SITE(86400), t127411, uint32_t(1)); }); });
{ double i_60234 = 0.0;
for (; (i_60234 < 3.0); (i_60234 = (i_60234 + 1.0))) {
{
(void)(co_await Each{({ const Value t127416 = S37_60226; ({ const Value t127417[] = {({ const Value t127418 = S37_60226; ({ const Value t127419[] = {Value(1.0), Value(3.0)}; invoke(t127418, NM(146), SITE(86401), t127419, uint32_t(2)); }); })}; invoke(t127416, NM(1001), SITE(86402), t127417, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t127420 = S37_60226; ({ const Value t127421[] = {({ const Value t127422 = d_60229; ({ const Value t127423[] = {({ Value t127424 = get(S37_60226, NM(7), SITE(86403)); add(t127424, (truthy(double(i32(i_60234) & i32(1.0))) ? Value((-num(D10_60231))) : D10_60231)); }), Value((num(get(S37_60226, NM(139), SITE(86404))) - 0.5))}; invoke(t127422, NM(1062), SITE(86405), t127423, uint32_t(2)); }); }), ({ const Value t127425 = e_60230; ({ const Value t127426[] = {({ Value t127427 = get(S37_60226, NM(7), SITE(86406)); add(t127427, (truthy(double(i32(i_60234) & i32(1.0))) ? F7_60232 : Value((-num(F7_60232))))); }), Value((num(get(S37_60226, NM(139), SITE(86407))) - 0.9))}; invoke(t127425, NM(1062), SITE(86408), t127426, uint32_t(2)); }); })}; invoke(t127420, NM(300), SITE(86409), t127421, uint32_t(2)); }); })});
(void)({ const double t127429 = (({ Value t127428 = get(d_60229, NM(7), SITE(86410)); less(t127428, get(e_60230, NM(7), SITE(86411)), 0); }) ? 1.0 : (-1.0)); set(d_60229, NM(145), Value(t127429), SITE(86412)); t127429; });
(void)({ const double t127430 = (-num(get(d_60229, NM(145), SITE(86413)))); set(e_60230, NM(145), Value(t127430), SITE(86414)); t127430; });
}
} }
(void)(co_await Each{({ const Value t127431 = S37_60226; ({ const Value t127432[] = {Value(function(w9337, "", 0, {q2_60233}, 2))}; invoke(t127431, NM(1077), SITE(86415), t127432, uint32_t(1)); }); })});
(void)({ const double t127434 = ({ const double t127433 = 0.0; set(e_60230, NM(916), Value(t127433), SITE(86416)); t127433; }); set(d_60229, NM(916), Value(t127434), SITE(86417)); t127434; });
(void)({ const bool t127436 = ({ const bool t127435 = false; set(e_60230, NM(1067), Value(t127435), SITE(86418)); t127435; }); set(d_60229, NM(1067), Value(t127436), SITE(86419)); t127436; });
(void)(co_await Each{({ const Value t127437 = S37_60226; ({ const Value t127438[] = {({ const Value t127439 = a2_60227; ({ const Value t127440[] = {Value(1.0)}; invoke(t127439, NM(581), SITE(86420), t127440, uint32_t(1)); }); }), ({ const Value t127441 = b_60228; ({ const Value t127442[] = {Value((-1.0))}; invoke(t127441, NM(581), SITE(86421), t127442, uint32_t(1)); }); })}; invoke(t127437, NM(300), SITE(86422), t127438, uint32_t(2)); }); })});
co_return undefined;
}
Value w9336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44631
Value w9356(const Call& c) { (void)c;   const Value S37_60291 = c.fn->held_()[0];  Value a2_60293 = c[0]; Value i_60294 = c[1]; 
return ({ const Value t127994 = a2_60293; ({ const Value t127995[] = {Value(({ double t127996 = (num(get(S37_60291, NM(7), SITE(86816))) - 0.8); (t127996 + (num(i_60294) * 1.6)); })), get(S37_60291, NM(139), SITE(86817))}; invoke(t127994, NM(1062), SITE(86818), t127995, uint32_t(2)); }); });
}
// function 45078
Value w9407(const Call& c) { (void)c;     Value a2_60432 = c[0]; 
return Value(({ const double t128945 = 1.0; set(a2_60432, NM(145), Value(t128945), SITE(87471)); t128945; }));
}
// basin 47148
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value K_61313 = c[0]; Value a2_61314 = c[1]; Value x_61315 = c[2]; Value y_61316 = c[3]; Value m3_61317 = c[4]; Value t_61318 = c[5]; Value line9_61319 = c[6]; 
return ({ const Value t131154 = ({ const Value t131153[] = {K_61313, a2_61314, x_61315, y_61316, m3_61317, line9_61319}; call(G.pen2_1554, undefined, t131153, uint32_t(6)); }); ({ const Value t131155[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t131156[] = {TX(1572)}; call(t_61318, undefined, t131156, uint32_t(1)); })}; invoke(t131154, NM(307), SITE(89315), t131155, uint32_t(2)); }); });
}
// trolley 47242
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value K_61432 = c[0]; Value a2_61433 = c[1]; Value x_61434 = c[2]; Value y_61435 = c[3]; Value m3_61436 = c[4]; Value t_61437 = c[5]; Value line9_61438 = c[6]; 
Value P15_61439 = ({ const Value t131329[] = {K_61432, a2_61433, x_61434, y_61435, m3_61436, line9_61438}; call(G.pen2_1554, undefined, t131329, uint32_t(6)); });
(void)({ const Value t131330 = P15_61439; ({ const Value t131331[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t131332[] = {TX(725)}; call(t_61437, undefined, t131332, uint32_t(1)); }), Value(0.035)}; invoke(t131330, NM(49), SITE(89398), t131331, uint32_t(3)); }); });
(void)({ const Value t131333 = P15_61439; ({ const Value t131334[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_61433, NM(554), SITE(89399))) ? ({ const Value t131335[] = {TX(760)}; call(t_61437, undefined, t131335, uint32_t(1)); }) : null)}; invoke(t131333, NM(307), SITE(89400), t131334, uint32_t(2)); }); });
(void)({ const Value t131336[] = {P15_61439, t_61437, Value((-0.32)), Value(0.08)}; call(G.wheel3_1555, undefined, t131336, uint32_t(4)); });
(void)({ const Value t131337[] = {P15_61439, t_61437, Value(0.32), Value(0.08)}; call(G.wheel3_1555, undefined, t131337, uint32_t(4)); });
return undefined;
}
// handcart 47249
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value K_61440 = c[0]; Value a2_61441 = c[1]; Value x_61442 = c[2]; Value y_61443 = c[3]; Value m3_61444 = c[4]; Value t_61445 = c[5]; Value line9_61446 = c[6]; 
Value P15_61447 = ({ const Value t131338[] = {K_61440, a2_61441, x_61442, y_61443, m3_61444, line9_61446}; call(G.pen2_1554, undefined, t131338, uint32_t(6)); });
(void)({ const Value t131339 = P15_61447; ({ const Value t131340[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t131341[] = {TX(1035)}; call(t_61445, undefined, t131341, uint32_t(1)); }), Value(0.045)}; invoke(t131339, NM(49), SITE(89401), t131340, uint32_t(3)); }); });
(void)({ const Value t131342[] = {P15_61447, t_61445, Value((-0.08)), Value(0.12)}; call(G.wheel3_1555, undefined, t131342, uint32_t(4)); });
{ double i_61448 = 0.0;
for (; ({ double t131345 = i_61448; less(Value(t131345), ({ const Value t131344 = get(a2_61441, NM(146), SITE(89402)); truthy(t131344) ? t131344 : Value(3.0); }), 0); }); (i_61448 = (i_61448 + 1.0))) {
(void)({ const Value t131346 = P15_61447; ({ const Value t131347[] = {Value(((-0.08) + (i_61448 * 0.02))), Value((0.1 + (i_61448 * 0.31))), Value(0.4), Value(0.3), ({ const Value t131348[] = {({ Value t131349 = listed({TX(759), TX(54), TX(7056)}); element(t131349, Jmod(i_61448, 3.0)); })}; call(t_61445, undefined, t131348, uint32_t(1)); })}; invoke(t131346, NM(113), SITE(89403), t131347, uint32_t(5)); }); });
} }
return undefined;
}
// horn 47363
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value K_61546 = c[0]; Value a2_61547 = c[1]; Value x_61548 = c[2]; Value y_61549 = c[3]; Value m3_61550 = c[4]; Value t_61551 = c[5]; 
Value P15_61552 = ({ const Value t131530[] = {K_61546, a2_61547, x_61548, y_61549, m3_61550}; call(G.pen2_1554, undefined, t131530, uint32_t(5)); });
(void)({ const Value t131531 = P15_61552; ({ const Value t131532[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t131533[] = {TX(759)}; call(t_61551, undefined, t131533, uint32_t(1)); }), Value(0.09)}; invoke(t131531, NM(49), SITE(89523), t131532, uint32_t(3)); }); });
(void)({ const Value t131534 = P15_61552; ({ const Value t131535[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t131536[] = {TX(759)}; call(t_61551, undefined, t131536, uint32_t(1)); })}; invoke(t131534, NM(307), SITE(89524), t131535, uint32_t(2)); }); });
return undefined;
}
// startle 47483
Value w9670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t131748 = get(self, NM(154), SITE(89723)); equal(t131748, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(204), SITE(89724)), SITE(89725)), Value(4.0), 1))) {
return undefined;
}
Value k_61624 = (less(({ const Value t131749 = self; invoke(t131749, NM(1305), SITE(89726), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6604) : TX(6602)); Value K_61625 = element(G.KIND8_1558, k_61624); Value z_61626 = ({ const Value t131750[] = {Value(60.0), Value(130.0), ({ const Value t131751 = self; invoke(t131751, NM(1305), SITE(89727), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131750, uint32_t(3)); }); double dir_61627 = (less(({ const Value t131752 = self; invoke(t131752, NM(1305), SITE(89728), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61628 = double(i32((4.0 + (6.0 * num(({ const Value t131753 = self; invoke(t131753, NM(1305), SITE(89729), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t131754 = get(self, NM(204), SITE(89730)); ({ const Value t131755[] = {made(SHAPE(1555), {k_61624, K_61625, z_61626, ({ Arr* t131756 = array(2); spread(t131756, get(K_61625, NM(188), SITE(89731))); t131756->push(({ const Value t131757 = self; invoke(t131757, NM(1305), SITE(89732), nullptr, uint32_t(0)); })); const Value t131756r = call(G.mix3_257, undefined, t131756->a, uint32_t(t131756->n)); keep(t131756); t131756r; }), Value(n3_61628), add(get(K_61625, NM(485), SITE(89733)), Value(8.0)), Value(dir_61627), ({ Value t131760 = get(self, NM(78), SITE(89734)); add(t131760, ({ const Value t131758[] = {Value(6.0), Value(40.0), ({ const Value t131759 = self; invoke(t131759, NM(1305), SITE(89735), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131758, uint32_t(3)); })); }), add(({ const Value t131761 = get(self, NM(4), SITE(89736)); ({ const Value t131762[] = {get(self, NM(78), SITE(89737))}; invoke(t131761, NM(42), SITE(89738), t131762, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t131763 = self; invoke(t131763, NM(1305), SITE(89739), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(89740)), Value(2.6)})}; invoke(t131754, NM(2), SITE(89741), t131755, uint32_t(1)); }); });
(void)({ const Value t131764 = get(self, NM(1373), SITE(89742)); ({ const Value t131765[] = {made(SHAPE(374), {TX(7065), z_61626, Value(0.2)})}; invoke(t131764, NM(2), SITE(89743), t131765, uint32_t(1)); }); });
return undefined;
}
// glider 47545
Value w9674(const Call& c) { (void)c;     Value c2_61631 = c[0]; Value x_61632 = c[1]; Value y_61633 = c[2]; Value m3_61634 = c[3]; Value d_61635 = c[4]; Value o_61636 = c[5]; 
double k_61637 = Jmax(num(m3_61634), 0.55);
(void)({ const Value t131770 = ({ const Value t131768 = o_61636; ({ const Value t131769[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t131768, NM(194), SITE(89747), t131769, uint32_t(1)); }); }); set(c2_61631, NM(27), t131770, SITE(89748)); t131770; });
(void)({ const Value t131771 = get(o_61636, NM(269), SITE(89749)); set(c2_61631, NM(179), t131771, SITE(89750)); t131771; });
(void)({ const double t131772 = 0.7; set(c2_61631, NM(183), Value(t131772), SITE(89751)); t131772; });
(void)({ const Value t131773 = c2_61631; invoke(t131773, NM(35), SITE(89752), nullptr, uint32_t(0)); });
(void)({ const Value t131774 = c2_61631; ({ const Value t131775[] = {x_61632, y_61633}; invoke(t131774, NM(201), SITE(89753), t131775, uint32_t(2)); }); });
(void)({ const Value t131776 = c2_61631; ({ const Value t131777[] = {Value((num(d_61635) * k_61637)), Value(k_61637)}; invoke(t131776, NM(176), SITE(89754), t131777, uint32_t(2)); }); });
(void)({ const Value t131778 = c2_61631; invoke(t131778, NM(180), SITE(89755), nullptr, uint32_t(0)); });
(void)({ const Value t131779 = c2_61631; ({ const Value t131780[] = {Value(3.2), Value(0.0)}; invoke(t131779, NM(187), SITE(89756), t131780, uint32_t(2)); }); });
(void)({ const Value t131781 = c2_61631; ({ const Value t131782[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t131781, NM(243), SITE(89757), t131782, uint32_t(4)); }); });
(void)({ const Value t131783 = c2_61631; ({ const Value t131784[] = {Value((-3.6)), Value((-0.1))}; invoke(t131783, NM(186), SITE(89758), t131784, uint32_t(2)); }); });
(void)({ const Value t131785 = c2_61631; ({ const Value t131786[] = {Value((-4.0)), Value((-1.3))}; invoke(t131785, NM(186), SITE(89759), t131786, uint32_t(2)); }); });
(void)({ const Value t131787 = c2_61631; ({ const Value t131788[] = {Value((-3.3)), Value((-1.3))}; invoke(t131787, NM(186), SITE(89760), t131788, uint32_t(2)); }); });
(void)({ const Value t131789 = c2_61631; ({ const Value t131790[] = {Value((-2.9)), Value(0.1)}; invoke(t131789, NM(186), SITE(89761), t131790, uint32_t(2)); }); });
(void)({ const Value t131791 = c2_61631; ({ const Value t131792[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t131791, NM(243), SITE(89762), t131792, uint32_t(4)); }); });
(void)({ const Value t131793 = c2_61631; invoke(t131793, NM(182), SITE(89763), nullptr, uint32_t(0)); });
(void)({ const Value t131794 = c2_61631; invoke(t131794, NM(180), SITE(89764), nullptr, uint32_t(0)); });
double w_61638 = (2.0 + (7.0 * num(({ const Value t131795 = get(o_61636, NM(391), SITE(89765)); truthy(t131795) ? t131795 : Value(0.15); }))));
(void)({ const Value t131796 = c2_61631; ({ const Value t131797[] = {Value(0.9), Value((-0.3))}; invoke(t131796, NM(187), SITE(89766), t131797, uint32_t(2)); }); });
(void)({ const Value t131798 = c2_61631; ({ const Value t131799[] = {Value((0.6 - (w_61638 * 0.15))), Value(((-0.3) - (w_61638 * 0.35)))}; invoke(t131798, NM(186), SITE(89767), t131799, uint32_t(2)); }); });
(void)({ const Value t131800 = c2_61631; ({ const Value t131801[] = {Value(0.0), Value((-0.2))}; invoke(t131800, NM(186), SITE(89768), t131801, uint32_t(2)); }); });
(void)({ const Value t131802 = c2_61631; ({ const Value t131803[] = {Value((0.2 + (w_61638 * 0.1))), Value((w_61638 * 0.28))}; invoke(t131802, NM(186), SITE(89769), t131803, uint32_t(2)); }); });
(void)({ const Value t131804 = c2_61631; invoke(t131804, NM(185), SITE(89770), nullptr, uint32_t(0)); });
(void)({ const Value t131805 = c2_61631; invoke(t131805, NM(182), SITE(89771), nullptr, uint32_t(0)); });
(void)({ const Value t131806 = c2_61631; invoke(t131806, NM(40), SITE(89772), nullptr, uint32_t(0)); });
return undefined;
}
// jet 47783
Value w9680(const Call& c) { (void)c;     Value c2_61678 = c[0]; Value x_61679 = c[1]; Value y_61680 = c[2]; Value m3_61681 = c[3]; Value d_61682 = c[4]; Value o_61683 = c[5]; 
double k_61684 = Jmax(num(m3_61681), 0.55);
(void)({ const Value t132115 = c2_61678; invoke(t132115, NM(35), SITE(89984), nullptr, uint32_t(0)); });
(void)({ const Value t132116 = c2_61678; ({ const Value t132117[] = {x_61679, y_61680}; invoke(t132116, NM(201), SITE(89985), t132117, uint32_t(2)); }); });
(void)({ const Value t132118 = c2_61678; ({ const Value t132119[] = {Value((num(d_61682) * k_61684)), Value(k_61684)}; invoke(t132118, NM(176), SITE(89986), t132119, uint32_t(2)); }); });
(void)({ const Value t132122 = ({ const Value t132120 = o_61683; ({ const Value t132121[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t132120, NM(194), SITE(89987), t132121, uint32_t(1)); }); }); set(c2_61678, NM(27), t132122, SITE(89988)); t132122; });
(void)({ const Value t132123 = c2_61678; invoke(t132123, NM(180), SITE(89989), nullptr, uint32_t(0)); });
(void)({ const Value t132124 = c2_61678; ({ const Value t132125[] = {Value(8.0), Value(0.0)}; invoke(t132124, NM(187), SITE(89990), t132125, uint32_t(2)); }); });
(void)({ const Value t132126 = c2_61678; ({ const Value t132127[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t132126, NM(243), SITE(89991), t132127, uint32_t(4)); }); });
(void)({ const Value t132128 = c2_61678; ({ const Value t132129[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t132128, NM(243), SITE(89992), t132129, uint32_t(4)); }); });
(void)({ const Value t132130 = c2_61678; ({ const Value t132131[] = {Value((-3.6)), Value((-0.8))}; invoke(t132130, NM(186), SITE(89993), t132131, uint32_t(2)); }); });
(void)({ const Value t132132 = c2_61678; ({ const Value t132133[] = {Value((-5.9)), Value((-3.1))}; invoke(t132132, NM(186), SITE(89994), t132133, uint32_t(2)); }); });
(void)({ const Value t132134 = c2_61678; ({ const Value t132135[] = {Value((-7.2)), Value((-3.1))}; invoke(t132134, NM(186), SITE(89995), t132135, uint32_t(2)); }); });
(void)({ const Value t132136 = c2_61678; ({ const Value t132137[] = {Value((-6.6)), Value((-0.6))}; invoke(t132136, NM(186), SITE(89996), t132137, uint32_t(2)); }); });
(void)({ const Value t132138 = c2_61678; ({ const Value t132139[] = {Value((-7.4)), Value((-0.5))}; invoke(t132138, NM(186), SITE(89997), t132139, uint32_t(2)); }); });
(void)({ const Value t132140 = c2_61678; ({ const Value t132141[] = {Value((-7.4)), Value(0.4)}; invoke(t132140, NM(186), SITE(89998), t132141, uint32_t(2)); }); });
(void)({ const Value t132142 = c2_61678; ({ const Value t132143[] = {Value((-1.0)), Value(0.9)}; invoke(t132142, NM(186), SITE(89999), t132143, uint32_t(2)); }); });
(void)({ const Value t132144 = c2_61678; ({ const Value t132145[] = {Value(2.6), Value(0.85)}; invoke(t132144, NM(186), SITE(90000), t132145, uint32_t(2)); }); });
(void)({ const Value t132146 = c2_61678; ({ const Value t132147[] = {Value(3.1), Value(0.4)}; invoke(t132146, NM(186), SITE(90001), t132147, uint32_t(2)); }); });
(void)({ const Value t132148 = c2_61678; invoke(t132148, NM(185), SITE(90002), nullptr, uint32_t(0)); });
(void)({ const Value t132149 = c2_61678; invoke(t132149, NM(182), SITE(90003), nullptr, uint32_t(0)); });
(void)({ const Value t132152 = ({ const Value t132150 = o_61683; ({ const Value t132151[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t132150, NM(194), SITE(90004), t132151, uint32_t(1)); }); }); set(c2_61678, NM(27), t132152, SITE(90005)); t132152; });
(void)({ const Value t132153 = c2_61678; invoke(t132153, NM(180), SITE(90006), nullptr, uint32_t(0)); });
(void)({ const Value t132154 = c2_61678; ({ const Value t132155[] = {Value(4.5), Value((-0.68))}; invoke(t132154, NM(187), SITE(90007), t132155, uint32_t(2)); }); });
(void)({ const Value t132156 = c2_61678; ({ const Value t132157[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t132156, NM(243), SITE(90008), t132157, uint32_t(4)); }); });
(void)({ const Value t132158 = c2_61678; invoke(t132158, NM(185), SITE(90009), nullptr, uint32_t(0)); });
(void)({ const Value t132159 = c2_61678; invoke(t132159, NM(182), SITE(90010), nullptr, uint32_t(0)); });
(void)({ const Value t132160 = c2_61678; invoke(t132160, NM(180), SITE(90011), nullptr, uint32_t(0)); });
(void)({ const Value t132161 = c2_61678; ({ const Value t132162[] = {Value(1.4), Value(0.1)}; invoke(t132161, NM(187), SITE(90012), t132162, uint32_t(2)); }); });
(void)({ const Value t132163 = c2_61678; ({ const Value t132164[] = {Value((-3.6)), Value(0.28)}; invoke(t132163, NM(186), SITE(90013), t132164, uint32_t(2)); }); });
(void)({ const Value t132165 = c2_61678; ({ const Value t132166[] = {Value((-3.8)), Value(0.1)}; invoke(t132165, NM(186), SITE(90014), t132166, uint32_t(2)); }); });
(void)({ const Value t132167 = c2_61678; invoke(t132167, NM(185), SITE(90015), nullptr, uint32_t(0)); });
(void)({ const Value t132168 = c2_61678; invoke(t132168, NM(182), SITE(90016), nullptr, uint32_t(0)); });
(void)({ const Value t132169 = c2_61678; invoke(t132169, NM(40), SITE(90017), nullptr, uint32_t(0)); });
return undefined;
}
// pizza 49012
Value w9778(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1802;
}
// function 49553
Value w9899(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_62396 = c.fn->held_()[0]; const Value G17_62397 = c.fn->held_()[1];  Value v_62405 = c[0]; Value i_62406 = c[1]; 
return ({ const Value t133497[] = {Value((({ double t133499 = ({ double t133498 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_62406)) * 0.5); (t133498 + (num(element(S37_62396, i_62406)) * 0.2)); }); (t133499 + (num(element(G17_62397, i_62406)) * 0.3)); }) / num(v_62405))), Value(0.6), Value(1.65)}; call(G.clamp4_256, undefined, t133497, uint32_t(3)); });
}
// function 49575
Value w9903(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_62423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_62424 = ({ const Value t133549 = ({ const Value t133547 = ({ const Value t133545 = ({ const Value t133543 = self; ({ const Value t133544[] = {j_62423->v}; invoke(t133543, NM(1151), SITE(90827), t133544, uint32_t(1)); }); }); ({ const Value t133546[] = {Value(function(w9904, "", 1, {}, 2))}; invoke(t133545, NM(53), SITE(90828), t133546, uint32_t(1)); }); }); ({ const Value t133548[] = {Value(function(w9905, "", 1, {}, 2))}; invoke(t133547, NM(16), SITE(90829), t133548, uint32_t(1)); }); }); ({ const Value t133550[] = {Value(function(w9906, "", 2, {}, 2))}; invoke(t133549, NM(68), SITE(90830), t133550, uint32_t(1)); }); }); Value keep4_62425 = Value(array());
for (Walk t133551(l_62424); t133551.next();) { Value s3_62430 = t133551.now();
if ((!truthy(lengthOf(keep4_62425, SITE(90831))) || ((num(s3_62430) - num(({ const Value t133552 = keep4_62425; ({ const Value t133553[] = {Value((-1.0))}; invoke(t133552, NM(54), SITE(90832), t133553, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t133554 = keep4_62425; ({ const Value t133555[] = {s3_62430}; invoke(t133554, NM(2), SITE(90833), t133555, uint32_t(1)); }); });
}
}
return keep4_62425;
}
// constructor 50787
Value w9986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_63079 = c[0]; 
(void)({ const Value t134359 = world_63079; set(self, NM(4), t134359, SITE(90912)); t134359; });
(void)({ const double t134365 = double(i32(num(({ Value t134364 = ({ Value t134363 = get(world_63079, NM(137), SITE(90913)); add(t134363, Value(Jmod((7919.0 * num(({ const Value t134361 = ({ Arr* t134360 = array(1); spread(t134360, get(get(world_63079, NM(79), SITE(90914)), NM(50), SITE(90915))); Value{t134360}; }); ({ const Value t134362[] = {Value(function(w9987, "", 2, {}, 2)), Value(7.0)}; invoke(t134361, NM(470), SITE(90916), t134362, uint32_t(2)); }); }))), 1000000.0))); }); add(t134364, Value((104729.0 * double(i32(num(get(world_63079, NM(377), SITE(90917)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(137), Value(t134365), SITE(90918)); t134365; });
(void)({ const Value t134366 = construct(global(NM(423), SITE(90919)), nullptr, uint32_t(0)); set(self, NM(467), t134366, SITE(90920)); t134366; });
(void)({ const Value t134367 = Value(array()); set(self, NM(709), t134367, SITE(90921)); t134367; });
(void)({ const Value t134368 = Value(array()); set(self, NM(1227), t134368, SITE(90922)); t134368; });
(void)({ const double t134369 = 0.0; set(self, NM(146), Value(t134369), SITE(90923)); t134369; });
(void)({ const double t134370 = 0.0; set(self, NM(1482), Value(t134370), SITE(90924)); t134370; });
(void)({ const Value t134371 = null; set(self, NM(1995), t134371, SITE(90925)); t134371; });
(void)({ const Value t134372 = null; set(self, NM(2949), t134372, SITE(90926)); t134372; });
(void)({ const Value t134373 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1228), t134373, SITE(90927)); t134373; });
(void)({ const Value t134374 = null; set(self, NM(154), t134374, SITE(90928)); t134374; });
(void)({ const Value t134375 = null; set(self, NM(121), t134375, SITE(90929)); t134375; });
(void)({ const Value t134376 = null; set(self, NM(2950), t134376, SITE(90930)); t134376; });
(void)({ const double t134377 = 0.0; set(self, NM(2384), Value(t134377), SITE(90931)); t134377; });
(void)({ const Value t134378 = null; set(self, NM(87), t134378, SITE(90932)); t134378; });
(void)({ const double t134379 = 0.0; set(self, NM(1173), Value(t134379), SITE(90933)); t134379; });
(void)({ const bool t134380 = false; set(self, NM(1067), Value(t134380), SITE(90934)); t134380; });
(void)({ const double t134381 = G.ROWS__1628; set(self, NM(2951), Value(t134381), SITE(90935)); t134381; });
(void)({ const Value t134382 = construct(global(NM(423), SITE(90936)), nullptr, uint32_t(0)); set(self, NM(1727), t134382, SITE(90937)); t134382; });
(void)({ const Value t134383 = construct(global(NM(423), SITE(90938)), nullptr, uint32_t(0)); set(self, NM(1242), t134383, SITE(90939)); t134383; });
(void)({ const Value t134385 = ({ const Value t134384[] = {Value(768.0)}; construct(global(NM(1174), SITE(90940)), t134384, uint32_t(1)); }); set(self, NM(2952), t134385, SITE(90941)); t134385; });
return self;
}
// ground 52310
Value w10077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63541 = c[0]; Value X_63542 = c[1]; Value z_63543 = c[2]; 
return (less(z_63543, Value(52.0), 0) ? ({ const Value t136001 = get(self, NM(4), SITE(92510)); ({ const Value t136002[] = {X_63542}; invoke(t136001, NM(42), SITE(92511), t136002, uint32_t(1)); }); }) : ({ const Value t136003 = get(K_63541, NM(79), SITE(92512)); ({ const Value t136004[] = {X_63542, z_63543}; invoke(t136003, NM(54), SITE(92513), t136004, uint32_t(2)); }); }));
}
// beat 52980
Value w10125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_63783 = c[0]; Value t137015 = c[1]; if (t137015.undef()) t137015 = Value(0.0); Value id_63784 = t137015; 
Value r_63785 = get(here3_63783, NM(134), SITE(93245));
(void)({ const Value t137017 = self; Value t137016 = get(t137017, NM(1820), SITE(93246)); if (t137016.none()) { t137016 = Value(0.0); set(t137017, NM(1820), t137016, SITE(93247)); } t137016; });
return ({ double t137021 = ({ Value t137019 = get(self, NM(1820), SITE(93248)); (num(t137019) * (0.9 + (0.2 * num(({ const Value t137018[] = {id_63784, Value(72.0)}; call(G.hash_260, undefined, t137018, uint32_t(2)); }))))); }); add(Value(t137021), ({ const Value t137020[] = {id_63784, Value(73.0)}; call(G.hash_260, undefined, t137020, uint32_t(2)); })); });
}
// drainer 54968
Value w10311(const Call& c) { (void)c;     Value p_65193 = c[0]; Value t_65194 = c[1]; 
(void)({ const Value t139911 = p_65193; ({ const Value t139912[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t139911, NM(341), SITE(95447), t139912, uint32_t(3)); }); });
for (Walk t139913(listed({Value((-1.0)), Value(1.0)})); t139913.next();) { Value d_65195 = t139913.now();
(void)({ const Value t139914 = p_65193; ({ const Value t139915[] = {Value((num(d_65195) * 0.24)), Value(0.04), Value(0.04), TX(535)}; invoke(t139914, NM(143), SITE(95448), t139915, uint32_t(4)); }); });
}
(void)({ const Value t139916 = p_65193; ({ const Value t139917[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t139918 = p_65193; ({ const Value t139919[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7287)}), listed({Value(0.4), TX(7165)}), listed({Value(1.0), TX(7288)})}; invoke(t139918, NM(266), SITE(95449), t139919, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t139916, NM(158), SITE(95450), t139917, uint32_t(7)); }); });
(void)({ const Value t139920 = p_65193; ({ const Value t139921[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4374)}; invoke(t139920, NM(158), SITE(95451), t139921, uint32_t(5)); }); });
(void)({ const Value t139922 = p_65193; ({ const Value t139923[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1723)}; invoke(t139922, NM(254), SITE(95452), t139923, uint32_t(2)); }); });
return undefined;
}
// lean 57656
Value w10472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65829 = c[0]; Value z_65830 = c[1]; Value side7_65831 = c[2]; 
double k_65832 = ((num(({ const Value t141176[] = {Value(double(i32(num(get(b_65829, NM(78), SITE(96267)))) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t141176, uint32_t(2)); })) - 0.5) * 0.9); double bow4_65833 = ((less(z_65830, Value(56.0), 1) && !truthy(get(b_65829, NM(399), SITE(96270)))) ? ({ double t141180 = ({ double t141178 = Jmin(70.0, (num(get(b_65829, NM(59), SITE(96268))) * 0.3)); (t141178 * num(({ const Value t141177[] = {z_65830, Value(56.0), Value(170.0)}; call(G.ease_259, undefined, t141177, uint32_t(3)); }))); }); (t141180 * num(({ const Value t141179[] = {Value(double(i32(num(get(b_65829, NM(78), SITE(96269)))) | i32(0.0))), Value((less(side7_65831, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_65830) / 130.0))}; call(G.noise_261, undefined, t141179, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side7_65831) ? ({ double t141181 = ((-num(side7_65831)) * k_65832); (t141181 * num((less(z_65830, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_65830) - 30.0)) * 53.0) / 23.0)) : z_65830))); }) : (less(z_65830, Value((G.FAR5_1969 + 2.0)), 1) ? (num(z_65830) * k_65832) : 0.0)) + bow4_65833));
}
// arm3 58085
Value f10515(double x_66182, double y_66183, double a2_66184, double len2_66185, double w_66186, double deep4_66187, Value m3_66180, Value s2_66179) { Globals& G = *now_; 
double x12_66188 = (x_66182 + (std::sin(a2_66184) * len2_66185)); double y12_66189 = (y_66183 + (std::cos(a2_66184) * len2_66185)); double u_66190 = (std::cos(a2_66184) * w_66186); double v_66191 = ((-std::sin(a2_66184)) * w_66186);
(void)({ const Value t141856 = m3_66180; ({ const Value t141857[] = {listed({listed({Value((x_66182 - u_66190)), Value((y_66183 - v_66191))}), listed({Value((x12_66188 - (u_66190 * 0.8))), Value((y12_66189 - (v_66191 * 0.8)))}), listed({Value((x12_66188 + (u_66190 * 0.8))), Value((y12_66189 + (v_66191 * 0.8)))}), listed({Value((x_66182 + u_66190)), Value((y_66183 + v_66191))})})}; invoke(t141856, NM(2), SITE(96679), t141857, uint32_t(1)); }); });
if (!truthy(deep4_66187)) {
{
(void)({ const Value t141858 = m3_66180; ({ const Value t141859[] = {({ const Value t141860[] = {Value(x12_66188), Value((y12_66189 + 0.03)), Value(0.1), add(s2_66179, lengthOf(m3_66180, SITE(96680)))}; call(G.spiky_1993, undefined, t141860, uint32_t(4)); })}; invoke(t141858, NM(2), SITE(96681), t141859, uint32_t(1)); }); });
return undefined;
}
}
double n3_66192 = (2.0 + (less(({ const Value t141861[] = {s2_66179, add(Value(40.0), lengthOf(m3_66180, SITE(96682)))}; call(G.hash_260, undefined, t141861, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_66193 = 0.0;
for (; (i_66193 < n3_66192); (i_66193 = (i_66193 + 1.0))) {
(void)({ double t141866 = ((a2_66184 * 0.4) + ({ double t141864 = (i_66193 - ((n3_66192 - 1.0) / 2.0)); (t141864 * (0.75 + (0.4 * num(({ const Value t141863[] = {s2_66179, add(Value(50.0), lengthOf(m3_66180, SITE(96683)))}; call(G.hash_260, undefined, t141863, uint32_t(2)); }))))); })); f10515(x12_66188, (y12_66189 - 0.02), t141866, (len2_66185 * (0.55 + (0.25 * num(({ const Value t141865[] = {s2_66179, add(Value(60.0), lengthOf(m3_66180, SITE(96684)))}; call(G.hash_260, undefined, t141865, uint32_t(2)); }))))), (w_66186 * 0.75), (deep4_66187 - 1.0), m3_66180, s2_66179); });
} }
return undefined;
}
// across 62911
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_66305 = c[0]; Value i_66306 = c[1]; Value T5_66307 = c[2]; Value t142133 = c[3]; if (t142133.undef()) t142133 = Value(14.0); Value off3_66308 = t142133; 
Value R5_66309 = ({ const Value t142134[] = {K_66305}; call(G.river3_2033, undefined, t142134, uint32_t(1)); });
if (!truthy(R5_66309)) {
return null;
}
Value z_66310 = add(({ const Value t142135[] = {get(K_66305, NM(150), SITE(96820)), get(i_66306, NM(78), SITE(96821))}; call(G.far2_543, undefined, t142135, uint32_t(2)); }), off3_66308);
if (less(z_66310, Value(210.0), 0)) {
return null;
}
double m3_66311 = ({ Value t142136 = get(K_66305, NM(202), SITE(96822)); (num(t142136) / num(add(z_66310, get(K_66305, NM(314), SITE(96823))))); });
return made(SHAPE(1642), {R5_66309, z_66310, ({ Obj* t142137 = object(4); copyInto(t142137, T5_66307); t142137->put(NM(114), ({ const Value t142138 = K_66305; ({ const Value t142139[] = {get(i_66306, NM(78), SITE(96824)), z_66310}; invoke(t142138, NM(323), SITE(96825), t142139, uint32_t(2)); }); })); t142137->put(NM(8), ({ const Value t142140 = K_66305; ({ const Value t142141[] = {add(get(R5_66309, NM(449), SITE(96826)), Value(1.2)), z_66310}; invoke(t142140, NM(324), SITE(96827), t142141, uint32_t(2)); }); })); t142137->put(NM(265), Value(m3_66311)); Value{t142137}; })});
}
// r 63106
Value w10564(const Call& c) { (void)c;   const Value T5_66477 = c.fn->held_()[0]; const Value e_66478 = c.fn->held_()[1];  Value n3_66480 = c[0]; 
return (equal(n3_66480, Value(3.0)) ? ({ Value t142525 = ({ const Value t142523 = T5_66477; ({ const Value t142524[] = {Value(3.0)}; invoke(t142523, NM(158), SITE(97029), t142524, uint32_t(1)); }); }); add(t142525, Value((num(e_66478) * 0.5))); }) : ({ const Value t142526 = T5_66477; ({ const Value t142527[] = {n3_66480}; invoke(t142526, NM(158), SITE(97030), t142527, uint32_t(1)); }); }));
}
// function 63353
Value w10581(const Call& c) { (void)c;   const Value T5_66615 = c.fn->held_()[0];  Value q2_66618 = c[0]; 
return Value(({ double t142938 = (num(element(q2_66618, 1.0)) - 0.8); (t142938 - (1.4 * num(({ const Value t142936 = T5_66615; ({ const Value t142937[] = {Value(5.0), add(element(q2_66618, 0.0), Value(50.0))}; invoke(t142936, NM(158), SITE(97281), t142937, uint32_t(2)); }); })))); }));
}
// out4 64812
Value w10745(const Call& c) { (void)c;     Value K_67404 = c[0]; 
return Value((less(get(get(K_67404, NM(192), SITE(98479)), NM(378), SITE(98480)), Value((-4.0)), 1) && less(get(get(K_67404, NM(151), SITE(98481)), NM(134), SITE(98482)), Value(0.3), 0)));
}
// one3 64815
Value w10748(const Call& c) { (void)c;     Value K_67407 = c[0]; Value q2_67408 = c[1]; Value d_67409 = c[2]; Value o_67410 = c[3]; Value t144802 = c[4]; if (t144802.undef()) t144802 = Value(0.0); Value i_67411 = t144802; 
return ({ const Value t144803 = K_67407; ({ const Value t144804[] = {add(get(q2_67408, NM(78), SITE(98486)), d_67409), get(q2_67408, NM(139), SITE(98487)), ({ Obj* t144805 = object(2); copyInto(t144805, ({ const Value t144806 = K_67407; ({ const Value t144807[] = {add(Value((num(get(q2_67408, NM(141), SITE(98488))) * 3.0)), i_67411)}; invoke(t144806, NM(379), SITE(98489), t144807, uint32_t(1)); }); })); copyInto(t144805, o_67410); Value{t144805}; })}; invoke(t144803, NM(157), SITE(98490), t144804, uint32_t(3)); }); });
}
// function 64916
Value w10761(const Call& c) { (void)c;     Value __67484 = c[0]; Value e_67485 = c[1]; 
return listed({add(Value((-4.0)), e_67485), Value((2.1 - (0.3 * std::sin(((num(e_67485) / 8.0) * M_PI)))))});
}
// chestnuts 64924
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value K_67490 = c[0]; Value q2_67491 = c[1]; Value T5_67492 = c[2]; 
Value P15_67493 = f139(K_67490, T5_67492, undefined); double glow4_67494 = (0.4 + (0.4 * num(get(get(K_67490, NM(192), SITE(98561)), NM(224), SITE(98562)))));
(void)({ const Value t144946 = P15_67493; ({ const Value t144947[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t144946, NM(285), SITE(98563), t144947, uint32_t(5)); }); });
(void)({ const Value t144948 = P15_67493; ({ const Value t144949[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t144948, NM(278), SITE(98564), t144949, uint32_t(5)); }); });
(void)({ const Value t144950 = P15_67493; ({ const Value t144951[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t144952 = K_67490; ({ const Value t144953[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_67494)}; invoke(t144952, NM(263), SITE(98565), t144953, uint32_t(2)); }); })}; invoke(t144950, NM(113), SITE(98566), t144951, uint32_t(5)); }); });
(void)({ const Value t144954 = P15_67493; ({ const Value t144955[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t144954, NM(290), SITE(98567), t144955, uint32_t(7)); }); });
(void)({ const Value t144956[] = {P15_67493, TX(7515), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2138, undefined, t144956, uint32_t(7)); });
if (less(get(get(K_67490, NM(151), SITE(98568)), NM(134), SITE(98569)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t144957[] = {K_67490, q2_67491, Value((-1.6)), made(SHAPE(1662), {Value(1.0), Value(3.0), TX(7516), TX(951)})}; call(G.one3_2132, undefined, t144957, uint32_t(4)); });
{ double e_67495 = 0.0;
for (; (e_67495 < 3.0); (e_67495 = (e_67495 + 1.0))) {
(void)({ const Value t144959[] = {K_67490, q2_67491, Value((3.4 + e_67495)), made(SHAPE(1661), {Value((-1.0)), Value(3.0), TX(6716), ((e_67495 == 1.0) ? TX(949) : ({ 0.0; undefined; }))}), Value((e_67495 + 1.0))}; call(G.one3_2132, undefined, t144959, uint32_t(5)); });
} }
return undefined;
}
// wrestling 65054
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value K_67554 = c[0]; Value q2_67555 = c[1]; Value T5_67556 = c[2]; 
if (!truthy(({ const Value t145134[] = {K_67554}; call(G.out4_2129, undefined, t145134, uint32_t(1)); }))) {
return undefined;
}
Value P15_67557 = f139(K_67554, T5_67556, undefined);
(void)({ const Value t145135 = P15_67557; ({ const Value t145136[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t145135, NM(278), SITE(98665), t145136, uint32_t(5)); }); });
{ double e_67559 = 0.0;
for (; (e_67559 < 9.0); (e_67559 = (e_67559 + 1.0))) {
(void)({ const Value t145138[] = {K_67554, q2_67555, Value(({ double t145139 = ((-8.0) + (e_67559 * 0.8)); (t145139 + ((e_67559 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1346), {Value(((e_67559 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_67554, NM(154), SITE(98666))), 9.0) > 7.4) ? TX(1291) : ((Jmod(e_67559, 3.0) == 0.0) ? TX(1197) : TX(70)))}), Value(e_67559)}; call(G.one3_2132, undefined, t145138, uint32_t(5)); });
} }
double u_67558 = (std::sin((num(get(K_67554, NM(154), SITE(98667))) * 1.1)) * 0.25);
(void)({ const Value t145140 = K_67554; ({ const Value t145141[] = {Value(((num(get(q2_67555, NM(78), SITE(98668))) - 0.42) + u_67558)), get(q2_67555, NM(139), SITE(98669)), ({ Obj* t145142 = object(5); copyInto(t145142, ({ const Value t145143 = K_67554; ({ const Value t145144[] = {get(q2_67555, NM(141), SITE(98670))}; invoke(t145143, NM(379), SITE(98671), t145144, uint32_t(1)); }); })); t145142->put(NM(92), TX(7523)); t145142->put(NM(98), TX(7524)); t145142->put(NM(145), Value(1.0)); t145142->put(NM(144), TX(951)); Value{t145142}; })}; invoke(t145140, NM(157), SITE(98672), t145141, uint32_t(3)); }); });
(void)({ const Value t145145 = K_67554; ({ const Value t145146[] = {add(add(get(q2_67555, NM(78), SITE(98673)), Value(0.5)), Value(u_67558)), get(q2_67555, NM(139), SITE(98674)), ({ Obj* t145147 = object(5); copyInto(t145147, ({ const Value t145148 = K_67554; ({ const Value t145149[] = {add(get(q2_67555, NM(141), SITE(98675)), Value(4.0))}; invoke(t145148, NM(379), SITE(98676), t145149, uint32_t(1)); }); })); t145147->put(NM(92), TX(7525)); t145147->put(NM(98), TX(7524)); t145147->put(NM(145), Value((-1.0))); t145147->put(NM(144), TX(951)); Value{t145147}; })}; invoke(t145145, NM(157), SITE(98677), t145146, uint32_t(3)); }); });
return undefined;
}
// cowboy 67046
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value K_68475 = c[0]; Value q2_68476 = c[1]; Value T5_68477 = c[2]; 
double u_68478 = Jmod(num(({ double t147656 = (num(get(K_68475, NM(154), SITE(100226))) / 45.0); add(Value(t147656), ({ const Value t147654 = T5_68477; ({ const Value t147655[] = {Value(1.0)}; invoke(t147654, NM(158), SITE(100227), t147655, uint32_t(1)); }); })); })), 2.0); double a2_68479 = ((u_68478 < 1.0) ? u_68478 : (2.0 - u_68478)); double dir_68480 = ((u_68478 < 1.0) ? 1.0 : (-1.0)); double go4_68481 = (num(({ const Value t147657[] = {Value(a2_68479), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t147657, uint32_t(3)); })) * 44.0); bool on13_68482 = ((a2_68479 > 0.05) && (a2_68479 < 0.8));
(void)({ const Value t147658[] = {K_68475, Value((num(add(get(q2_68476, NM(78), SITE(100228)), Value(go4_68481))) - 22.0)), get(q2_68476, NM(139), SITE(100229)), Value(dir_68480), Value((Jmod(num(get(q2_68476, NM(141), SITE(100230))), 89.0) + 1.0)), (on13_68482 ? Value(((go4_68481 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2205, undefined, t147658, uint32_t(6)); });
if (less(({ const Value t147659 = T5_68477; ({ const Value t147660[] = {Value(3.0)}; invoke(t147659, NM(158), SITE(100231), t147660, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147661[] = {K_68475, Value((num(add(get(q2_68476, NM(78), SITE(100232)), Value(go4_68481))) - 26.0)), add(get(q2_68476, NM(139), SITE(100233)), Value(3.0)), Value(dir_68480), Value((Jmod(num(get(q2_68476, NM(141), SITE(100234))), 83.0) + 4.0)), (on13_68482 ? Value((((go4_68481 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2205, undefined, t147661, uint32_t(6)); });
}
if (less(({ const Value t147662 = T5_68477; ({ const Value t147663[] = {Value(4.0)}; invoke(t147662, NM(158), SITE(100235), t147663, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147664 = K_68475; ({ const Value t147665[] = {TX(841), Value(({ double t147666 = (num(add(get(q2_68476, NM(78), SITE(100236)), Value(go4_68481))) - 18.0); (t147666 + (3.0 * std::sin((num(get(K_68475, NM(154), SITE(100237))) * 0.4)))); })), get(q2_68476, NM(139), SITE(100238)), made(SHAPE(427), {Value(dir_68480), (on13_68482 ? Value((go4_68481 / 0.3)) : ({ 0.0; undefined; })), TX(6599), Value((num(get(K_68475, NM(154), SITE(100239))) * 6.0))})}; invoke(t147664, NM(1087), SITE(100240), t147665, uint32_t(4)); }); });
}
return undefined;
}
// ponderosa 67650
Value w11027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148535[] = {Value(6.0), G.jeffrey_2237}; call(G.set5_2232, undefined, t148535, uint32_t(2)); });
}
// species 68814
Value w11093(const Call& c) { (void)c;     Value r_69053 = c[0]; 
return (less(r_69053, Value(0.5), 0) ? listed({TX(7865), Value(2.0), Value(4.6)}) : (less(r_69053, Value(0.74), 0) ? listed({TX(7687), Value(0.8), Value(1.8)}) : (less(r_69053, Value(0.88), 0) ? listed({TX(7688), Value(0.8), Value(1.6)}) : listed({TX(124), Value(0.7), Value(2.4)}))));
}
// liner 69467
Value w11136(const Call& c) { (void)c;     Value P15_69236 = c[0]; Value a2_69237 = c[1]; Value b_69238 = c[2]; Value len2_69239 = c[3]; Value q2_69240 = c[4]; Value s2_69241 = c[5]; Value t149102 = c[6]; if (t149102.undef()) t149102 = Value(object()); Value o_69242 = t149102; 
double h4_69243 = (num(len2_69239) * 0.094); Value W9_69244 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_69245 = add(b_69238, Value((num(len2_69239) * 0.075)));
(void)({ const Value t149103 = P15_69236; ({ const Value t149104[] = {listed({listed({a2_69237, add(y_69245, Value((h4_69243 * 0.5)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.035))), add(y_69245, Value((h4_69243 * 0.12)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.11))), y_69245}), listed({add(a2_69237, Value((num(len2_69239) * 0.7))), y_69245}), listed({add(a2_69237, len2_69239), add(y_69245, Value((h4_69243 * 0.72)))}), listed({add(a2_69237, len2_69239), add(y_69245, Value((h4_69243 * 0.86)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.8))), add(y_69245, Value(h4_69243))}), listed({add(a2_69237, Value((num(len2_69239) * 0.1))), add(y_69245, Value(h4_69243))}), listed({add(a2_69237, Value((num(len2_69239) * 0.035))), add(y_69245, Value((h4_69243 * 0.8)))})}), W9_69244}; invoke(t149103, NM(275), SITE(101095), t149104, uint32_t(2)); }); });
(void)({ const Value t149105 = P15_69236; ({ const Value t149106[] = {listed({listed({add(a2_69237, Value((num(len2_69239) * 0.11))), y_69245}), listed({add(a2_69237, Value((num(len2_69239) * 0.7))), y_69245}), listed({add(a2_69237, len2_69239), add(y_69245, Value((h4_69243 * 0.72)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.7))), add(y_69245, Value((h4_69243 * 0.36)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.035))), add(y_69245, Value((h4_69243 * 0.36)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.035))), add(y_69245, Value((h4_69243 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t149105, NM(275), SITE(101096), t149106, uint32_t(3)); }); });
(void)({ const Value t149107 = P15_69236; ({ const Value t149108[] = {listed({listed({add(a2_69237, Value((num(len2_69239) * 0.83))), add(y_69245, Value((h4_69243 * 0.9)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.93))), add(y_69245, Value((h4_69243 * 2.75)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.99))), add(y_69245, Value((h4_69243 * 2.75)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.975))), add(y_69245, Value((h4_69243 * 0.85)))})}), q2_69240}; invoke(t149107, NM(275), SITE(101097), t149108, uint32_t(2)); }); });
(void)({ const Value t149109 = P15_69236; ({ const Value t149110[] = {listed({listed({add(a2_69237, Value((num(len2_69239) * 0.87))), add(y_69245, Value((h4_69243 * 0.8)))}), listed({add(a2_69237, Value((num(len2_69239) * 1.0))), add(y_69245, Value((h4_69243 * 1.05)))}), listed({add(a2_69237, Value((num(len2_69239) * 1.03))), add(y_69245, Value((h4_69243 * 1.0)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.95))), add(y_69245, Value((h4_69243 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t149109, NM(275), SITE(101098), t149110, uint32_t(2)); }); });
(void)({ const Value t149111 = P15_69236; ({ const Value t149112[] = {listed({listed({add(a2_69237, Value((num(len2_69239) * 0.36))), add(y_69245, Value((h4_69243 * 0.3)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.5))), Value((num(y_69245) - (h4_69243 * 0.1)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.62))), add(y_69245, Value((h4_69243 * 0.06)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.56))), add(y_69245, Value((h4_69243 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t149111, NM(275), SITE(101099), t149112, uint32_t(2)); }); });
(void)({ const Value t149113 = P15_69236; ({ const Value t149114[] = {add(a2_69237, Value((num(len2_69239) * 0.33))), Value((num(y_69245) - (h4_69243 * 0.52))), Value((num(len2_69239) * 0.085)), Value((h4_69243 * 0.46)), (truthy(get(o_69242, NM(3094), SITE(101100))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t149113, NM(113), SITE(101101), t149114, uint32_t(5)); }); });
(void)({ const Value t149115 = P15_69236; ({ const Value t149116[] = {add(a2_69237, Value((num(len2_69239) * 0.06))), add(y_69245, Value((h4_69243 * 0.55))), Value((num(len2_69239) * 0.78)), Value((h4_69243 * 0.16)), (truthy(get(o_69242, NM(3094), SITE(101102))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_69240), Value(false)}; invoke(t149115, NM(113), SITE(101103), t149116, uint32_t(6)); }); });
for (Walk t149117(listed({Value(0.1), Value(0.5)})); t149117.next();) { Value u_69246 = t149117.now();
{
(void)({ const Value t149118 = P15_69236; ({ const Value t149119[] = {listed({listed({listed({add(a2_69237, Value((num(len2_69239) * num(u_69246)))), y_69245}), listed({add(a2_69237, Value((num(len2_69239) * num(u_69246)))), add(b_69238, Value((num(len2_69239) * 0.02)))})})}), get(P15_69236, NM(269), SITE(101104)), Value(1.0)}; invoke(t149118, NM(276), SITE(101105), t149119, uint32_t(3)); }); });
(void)({ const Value t149120 = P15_69236; ({ const Value t149121[] = {add(a2_69237, Value((num(len2_69239) * num(u_69246)))), add(b_69238, Value((num(len2_69239) * 0.016))), Value((num(len2_69239) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t149120, NM(262), SITE(101106), t149121, uint32_t(5)); }); });
}
}
(void)({ s2_69241; undefined; });
return undefined;
}
// controltower 70493
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K_69860 = c[0]; Value i_69861 = c[1]; Value T5_69862 = c[2]; 
(void)({ const Value t150909[] = {K_69860, i_69861, Value(function(w11231, "", 0, {K_69860, T5_69862, i_69861}, 2))}; call(G.rooted_2326, undefined, t150909, uint32_t(3)); });
(void)({ const Value t150910[] = {K_69860, i_69861, Value(Jmax(53.0, (num(get(i_69861, NM(139), SITE(102169))) - 5.0))), listed({listed({Value((-22.0)), TX(1614), TX(6685)}), listed({Value(4.0), TX(1278), TX(7926)})})}; call(G.cars2_2324, undefined, t150910, uint32_t(4)); });
return undefined;
}
// function 70499
Value w11232(const Call& c) { (void)c;     Value a2_69866 = c[0]; 
return listed({listed({Value((num(a2_69866) * 0.8)), Value(21.0)}), listed({Value((num(a2_69866) * 1.2)), Value(27.0)})});
}
// function 70755
Value w11258(const Call& c) { (void)c;   const Value K_70022 = c.fn->held_()[0]; const Value i_70023 = c.fn->held_()[1];  Value X_70037 = c[0]; 
return ({ const Value t151394 = get(K_70022, NM(79), SITE(102433)); ({ const Value t151395[] = {X_70037, Value((num(get(i_70023, NM(139), SITE(102434))) - 1.0))}; invoke(t151394, NM(54), SITE(102435), t151395, uint32_t(2)); }); });
}
// function 70773
Value w11260(const Call& c) { (void)c;     Value a2_70045 = c[0]; 
return listed({listed({a2_70045, Value(0.0)}), listed({a2_70045, Value(11.0)})});
}
// function 71194
Value w11318(const Call& c) { (void)c;   const Value K_70336 = c.fn->held_()[0]; const Value q2_70337 = c.fn->held_()[1];  Value X_70343 = c[0]; 
return ({ const Value t152126 = get(K_70336, NM(79), SITE(102945)); ({ const Value t152127[] = {X_70343, get(q2_70337, NM(139), SITE(102946))}; invoke(t152126, NM(54), SITE(102947), t152127, uint32_t(2)); }); });
}
// atRoad 72137
Value w11424(const Call& c) { (void)c;     Value K_70922 = c[0]; Value i_70923 = c[1]; Value T5_70924 = c[2]; 
return ({ Obj* t153585 = object(2); copyInto(t153585, T5_70924); t153585->put(NM(8), ({ const Value t153586 = K_70922; ({ const Value t153587[] = {({ const Value t153588 = get(K_70922, NM(150), SITE(103844)); ({ const Value t153589[] = {get(i_70923, NM(78), SITE(103845))}; invoke(t153588, NM(42), SITE(103846), t153589, uint32_t(1)); }); }), get(i_70923, NM(139), SITE(103847))}; invoke(t153586, NM(324), SITE(103848), t153587, uint32_t(2)); }); })); Value{t153585}; });
}
// function 72140
Value w11426(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70925 = c.fn->held_()[0]; const Value i_70926 = c.fn->held_()[1]; const Value z_70927 = c.fn->held_()[2];  const Value t153594 = listOf(c[0]); Value d_70929 = element(t153594, 0.0); Value o_70930 = element(t153594, 1.0); Value e_70931 = c[1]; 
if (equal(get(o_70930, NM(144), SITE(103860)), TX(1197))) {
(void)({ const Value t153595[] = {K_70925, add(get(i_70926, NM(78), SITE(103861)), d_70929), z_70927, ({ const Value t153596 = get(o_70930, NM(145), SITE(103862)); truthy(t153596) ? t153596 : Value(1.0); }), add(get(i_70926, NM(137), SITE(103863)), e_70931)}; call(G.chair_2337, undefined, t153595, uint32_t(5)); });
}
(void)({ const Value t153597 = K_70925; ({ const Value t153598[] = {add(get(i_70926, NM(78), SITE(103864)), d_70929), z_70927, ({ Obj* t153599 = object(2); copyInto(t153599, ({ const Value t153600 = K_70925; ({ const Value t153601[] = {({ Value t153602 = get(i_70926, NM(137), SITE(103865)); add(t153602, Value((num(e_70931) * 7.0))); })}; invoke(t153600, NM(379), SITE(103866), t153601, uint32_t(1)); }); })); copyInto(t153599, o_70930); Value{t153599}; })}; invoke(t153597, NM(157), SITE(103867), t153598, uint32_t(3)); }); });
return undefined;
}
// each 74092
Value w11621(const Call& c) { (void)c;     Value j_71893 = c[0]; 
return made(SHAPE(1786), {Value(!(Jmod(num(j_71893), 3.0) == 0.0))});
}
// oldstation 75235
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value K_72677 = c[0]; Value i_72678 = c[1]; Value T5_72679 = c[2]; 
if (!truthy(({ const Value t157935[] = {K_72677, i_72678, Value((-18.0)), Value(18.0)}; call(G.wide2_2457, undefined, t157935, uint32_t(4)); }))) {
return undefined;
}
Value P15_72680 = ({ const Value t157936[] = {K_72677, i_72678, T5_72679}; call(G.at6_2456, undefined, t157936, uint32_t(3)); }); Value wall5_72681 = ({ const Value t157937 = T5_72679; ({ const Value t157938[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t157937, NM(270), SITE(106509), t157938, uint32_t(1)); }); }); Value rail3_72682 = ({ const Value t157939 = T5_72679; ({ const Value t157940[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t157939, NM(270), SITE(106510), t157940, uint32_t(1)); }); });
(void)({ const Value t157941 = P15_72680; ({ const Value t157942[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall5_72681}; invoke(t157941, NM(113), SITE(106511), t157942, uint32_t(5)); }); });
(void)({ const Value t157943 = P15_72680; ({ const Value t157944[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t157945 = T5_72679; ({ const Value t157946[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t157945, NM(270), SITE(106512), t157946, uint32_t(1)); }); })}; invoke(t157943, NM(275), SITE(106513), t157944, uint32_t(2)); }); });
for (Walk t157947(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t157947.next();) { Value a2_72683 = t157947.now();
(void)({ const Value t157948 = P15_72680; ({ const Value t157949[] = {listed({listed({a2_72683, Value(0.8)}), listed({a2_72683, Value(2.3)}), listed({add(a2_72683, Value(0.55)), Value(2.7)}), listed({add(a2_72683, Value(1.1)), Value(2.3)}), listed({add(a2_72683, Value(1.1)), Value(0.8)})}), ({ const Value t157950 = T5_72679; ({ const Value t157951[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t157950, NM(270), SITE(106514), t157951, uint32_t(1)); }); })}; invoke(t157948, NM(275), SITE(106515), t157949, uint32_t(2)); }); });
}
(void)({ const Value t157952 = P15_72680; ({ const Value t157953[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t157954 = T5_72679; ({ const Value t157955[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t157954, NM(270), SITE(106516), t157955, uint32_t(1)); }); })}; invoke(t157952, NM(113), SITE(106517), t157953, uint32_t(5)); }); });
(void)({ const Value t157956 = P15_72680; ({ const Value t157957[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t157958 = K_72677; ({ const Value t157959[] = {({ const Value t157960 = K_72677; ({ const Value t157961[] = {get(i_72678, NM(139), SITE(106518)), ({ const Value t157962 = get(K_72677, NM(192), SITE(106519)); ({ const Value t157963[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t157962, NM(297), SITE(106520), t157963, uint32_t(1)); }); })}; invoke(t157960, NM(313), SITE(106521), t157961, uint32_t(2)); }); })}; invoke(t157958, NM(263), SITE(106522), t157959, uint32_t(1)); }); })}; invoke(t157956, NM(275), SITE(106523), t157957, uint32_t(2)); }); });
(void)({ const Value t157964 = P15_72680; ({ const Value t157965[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T5_72679, NM(49), SITE(106524)), Value(1.3)}; invoke(t157964, NM(276), SITE(106525), t157965, uint32_t(3)); }); });
(void)({ const Value t157966 = P15_72680; ({ const Value t157967[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t157968 = T5_72679; ({ const Value t157969[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t157968, NM(270), SITE(106526), t157969, uint32_t(1)); }); })}; invoke(t157966, NM(113), SITE(106527), t157967, uint32_t(5)); }); });
(void)({ const Value t157970 = P15_72680; ({ const Value t157971[] = {({ Value t157972 = listed({TX(8153), TX(8154), TX(8155), TX(8156)}); element(t157972, Jmod(num(get(i_72678, NM(137), SITE(106528))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t157973 = K_72677; ({ const Value t157974[] = {G.BLACK9_2426, Value(0.8)}; invoke(t157973, NM(263), SITE(106529), t157974, uint32_t(2)); }); })}; invoke(t157970, NM(39), SITE(106530), t157971, uint32_t(5)); }); });
(void)({ const Value t157975 = P15_72680; ({ const Value t157976[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_72682, Value(Jmax(1.4, (0.14 * num(get(P15_72680, NM(265), SITE(106531))))))}; invoke(t157975, NM(276), SITE(106532), t157976, uint32_t(3)); }); });
(void)({ const Value t157977 = P15_72680; ({ const Value t157978[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_72682, Value(1.4)}; invoke(t157977, NM(276), SITE(106533), t157978, uint32_t(3)); }); });
(void)({ const Value t157979[] = {K_72677, ({ const Value t157980[] = {K_72677, get(i_72678, NM(137), SITE(106534)), Value(0.0)}; call(G.day10_2419, undefined, t157980, uint32_t(3)); }), Value(function(w11763, "", 0, {K_72677, i_72678}, 2))}; call(G.show_2421, undefined, t157979, uint32_t(3)); });
return undefined;
}
// look2 75682
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value i_72755 = c[0]; 
return ({ const Value t158171[] = {TX(62), i_72755}; call(G.kindOf_641, undefined, t158171, uint32_t(2)); });
}
// mats 76329
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73075 = c[0]; 
const Value t159164 = S37_73075; needObject(t159164); Value P15_73076 = get(t159164, NM(794), SITE(107254)); Value mat5_73077 = get(t159164, NM(270), SITE(107255));
{ double e_73078 = 0.0;
for (; (e_73078 < 5.0); (e_73078 = (e_73078 + 1.0))) {
{
double x_73079 = ((-1.8) + (e_73078 * 0.5)); double h4_73080 = (1.5 + (0.3 * num(({ const Value t159166 = S37_73075; ({ const Value t159167[] = {Value((10.0 + e_73078))}; invoke(t159166, NM(158), SITE(107256), t159167, uint32_t(1)); }); }))));
(void)({ const Value t159168 = P15_73076; ({ const Value t159169[] = {listed({listed({Value((x_73079 - 0.17)), Value(0.0)}), listed({Value((x_73079 - 0.13)), Value(h4_73080)}), listed({Value((x_73079 + 0.15)), Value(h4_73080)}), listed({Value((x_73079 + 0.19)), Value(0.0)})}), ({ const Value t159170[] = {({ Value t159172 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t159172, Jmod(num(({ double t159171 = e_73078; add(Value(t159171), get(S37_73075, NM(141), SITE(107257))); })), 4.0)); })}; call(mat5_73077, undefined, t159170, uint32_t(1)); })}; invoke(t159168, NM(275), SITE(107258), t159169, uint32_t(2)); }); });
}
} }
(void)({ const Value t159173 = S37_73075; ({ const Value t159174[] = {Value(function(w11869, "", 0, {P15_73076, mat5_73077, S37_73075}, 2))}; invoke(t159173, NM(585), SITE(107259), t159174, uint32_t(1)); }); });
(void)({ const Value t159175[] = {S37_73075, Value(0.4)}; call(G.seller_2491, undefined, t159175, uint32_t(2)); });
(void)({ const Value t159176[] = {S37_73075, listed({Value(3.0)})}; call(G.buyers_2492, undefined, t159176, uint32_t(2)); });
return undefined;
}
// function 76477
Value w11884(const Call& c) { (void)c;   const Value K_73120 = c.fn->held_()[0]; const Value z_73123 = c.fn->held_()[1];  Value X_73127 = c[0]; 
return ({ const Value t159338 = get(K_73120, NM(79), SITE(107360)); ({ const Value t159339[] = {X_73127, Value((num(z_73123) - 0.8))}; invoke(t159338, NM(54), SITE(107361), t159339, uint32_t(2)); }); });
}
// kmstone 78358
Value w12026(const Call& c) { Globals& G = *now_; (void)c;     Value K_74108 = c[0]; Value q2_74109 = c[1]; Value T5_74110 = c[2]; 
const Value t161960 = T5_74110; needObject(t161960); Value m3_74111 = get(t161960, NM(265), SITE(108958)); Value P15_74112 = ({ const Value t161961[] = {K_74108, get(T5_74110, NM(7), SITE(108959)), get(T5_74110, NM(8), SITE(108960)), m3_74111, get(T5_74110, NM(269), SITE(108961))}; call(G.pen5_2513, undefined, t161961, uint32_t(5)); }); Value f3_74113 = get(T5_74110, NM(182), SITE(108962)); double km_74114 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_74109, NM(78), SITE(108963))) / 1000.0))), 98.0));
(void)({ const Value t161962 = T5_74110; ({ const Value t161963[] = {get(T5_74110, NM(7), SITE(108964)), get(T5_74110, NM(8), SITE(108965)), Value(0.4)}; invoke(t161962, NM(341), SITE(108966), t161963, uint32_t(3)); }); });
(void)({ const double t161964 = 1.0; set(get(K_74108, NM(160), SITE(108967)), NM(183), Value(t161964), SITE(108968)); t161964; });
(void)({ const Value t161965 = P15_74112; ({ const Value t161966[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t161967[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_74113, undefined, t161967, uint32_t(1)); })}; invoke(t161965, NM(513), SITE(108969), t161966, uint32_t(2)); }); });
(void)({ const Value t161968 = P15_74112; ({ const Value t161969[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t161970[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_74113, undefined, t161970, uint32_t(1)); })}; invoke(t161968, NM(513), SITE(108970), t161969, uint32_t(2)); }); });
(void)({ const Value t161971 = P15_74112; ({ const Value t161972[] = {Value(toStr(Value(km_74114))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t161973 = K_74108; ({ const Value t161974[] = {G.BLACK11_2505, Value(0.8)}; invoke(t161973, NM(263), SITE(108971), t161974, uint32_t(2)); }); })}; invoke(t161971, NM(39), SITE(108972), t161972, uint32_t(5)); }); });
if (less(({ const Value t161975 = T5_74110; ({ const Value t161976[] = {Value(1.0)}; invoke(t161975, NM(158), SITE(108973), t161976, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_74115 = 0.0;
for (; (e_74115 < 5.0); (e_74115 = (e_74115 + 1.0))) {
{
double a2_74116 = (0.34 + (e_74115 * 0.07)); double h4_74117 = (0.16 + (0.2 * num(({ const Value t161978[] = {get(q2_74109, NM(141), SITE(108974)), Value(e_74115)}; call(G.hash_260, undefined, t161978, uint32_t(2)); })))); double s2_74118 = ((e_74115 - 2.0) * 0.05);
(void)({ const Value t161979 = P15_74112; ({ const Value t161980[] = {listed({listed({Value((a2_74116 - 0.025)), Value(0.0)}), listed({Value((a2_74116 + s2_74118)), Value(h4_74117)}), listed({Value((a2_74116 + 0.025)), Value(0.0)})}), ({ const Value t161981[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_74113, undefined, t161981, uint32_t(1)); }), Value(false)}; invoke(t161979, NM(275), SITE(108975), t161980, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// oxcart 80692
Value w12170(const Call& c) { Globals& G = *now_; (void)c;     Value K_75258 = c[0]; Value q2_75259 = c[1]; Value T5_75260 = c[2]; 
double dir_75261 = (less(({ const Value t165211 = T5_75260; ({ const Value t165212[] = {Value(1.0)}; invoke(t165211, NM(158), SITE(111014), t165212, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75262 = (Jmod((Jmod(({ double t165215 = (num(get(K_75258, NM(154), SITE(111015))) * 1.0); (t165215 + (num(({ const Value t165213 = T5_75260; ({ const Value t165214[] = {Value(2.0)}; invoke(t165213, NM(158), SITE(111016), t165214, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_75263 = add(get(q2_75259, NM(78), SITE(111017)), Value((dir_75261 * u_75262))); const Value t165217 = listOf(({ const Value t165216[] = {K_75258, X_75263, get(q2_75259, NM(139), SITE(111018))}; call(G.foot4_2560, undefined, t165216, uint32_t(3)); })); Value x_75264 = element(t165217, 0.0); Value y_75265 = element(t165217, 1.0); Value m3_75266 = element(t165217, 2.0); Value P15_75267 = ({ const Value t165218[] = {K_75258, x_75264, y_75265, m3_75266, get(T5_75260, NM(269), SITE(111019)), Value(dir_75261)}; call(G.pen5_2513, undefined, t165218, uint32_t(6)); }); Value f3_75268 = get(T5_75260, NM(182), SITE(111020)); Value a2_75269 = get(get(K_75258, NM(160), SITE(111021)), NM(30), SITE(111022)); bool hay_75270 = less(({ const Value t165219 = T5_75260; ({ const Value t165220[] = {Value(3.0)}; invoke(t165219, NM(158), SITE(111023), t165220, uint32_t(1)); }); }), Value(0.55), 0); const Value t165221 = K_75258; needObject(t165221); Value c2_75271 = get(t165221, NM(160), SITE(111024));
(void)({ const double t165223 = (num(a2_75269) * num(({ const Value t165222[] = {Value(std::fabs(u_75262)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t165222, uint32_t(3)); }))); set(c2_75271, NM(30), Value(t165223), SITE(111025)); t165223; });
for (Walk t165224(listed({Value(1.0), Value(0.0)})); t165224.next();) { Value e_75273 = t165224.now();
(void)({ const Value t165225 = K_75258; ({ const Value t165226[] = {TX(8242), add(X_75263, Value((dir_75261 * (2.7 + (num(e_75273) * 0.25))))), ({ Value t165227 = get(q2_75259, NM(139), SITE(111026)); add(t165227, Value((num(e_75273) * 0.9))); }), made(SHAPE(1843), {Value(dir_75261), add(Value((u_75262 * 1.5)), e_75273), (truthy(e_75273) ? TX(7596) : TX(8243)), add(Value((num(get(K_75258, NM(154), SITE(111027))) * 1.2)), e_75273), TX(8244)})}; invoke(t165225, NM(1087), SITE(111028), t165226, uint32_t(4)); }); });
}
(void)({ const Value t165228 = P15_75267; ({ const Value t165229[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t165230[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_75268, undefined, t165230, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_75266))))}; invoke(t165228, NM(276), SITE(111029), t165229, uint32_t(3)); }); });
(void)({ const Value t165231 = P15_75267; ({ const Value t165232[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t165233[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_75268, undefined, t165233, uint32_t(1)); })}; invoke(t165231, NM(113), SITE(111030), t165232, uint32_t(5)); }); });
if (hay_75270) {
(void)({ const Value t165234 = P15_75267; ({ const Value t165235[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t165236[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_75268, undefined, t165236, uint32_t(1)); })}; invoke(t165234, NM(513), SITE(111031), t165235, uint32_t(2)); }); });
} else {
{
(void)({ const Value t165237 = P15_75267; ({ const Value t165238[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t165239[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_75268, undefined, t165239, uint32_t(1)); }), Value(1.2)}; invoke(t165237, NM(276), SITE(111032), t165238, uint32_t(3)); }); });
{ double e_75274 = 0.0;
for (; (e_75274 < 2.0); (e_75274 = (e_75274 + 1.0))) {
{
(void)({ const Value t165241 = P15_75267; ({ const Value t165242[] = {listed({listed({Value(((-1.6) + (e_75274 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_75274 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_75274 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_75274 * 0.8))), Value(1.0)})}), ({ const Value t165243[] = {({ Value t165244 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t165244, e_75274); })}; call(f3_75268, undefined, t165243, uint32_t(1)); })}; invoke(t165241, NM(275), SITE(111033), t165242, uint32_t(2)); }); });
(void)({ const Value t165245 = P15_75267; ({ const Value t165246[] = {Value(((-1.37) + (e_75274 * 0.8))), Value(1.9), Value(0.13), ({ const Value t165247[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75268, undefined, t165247, uint32_t(1)); })}; invoke(t165245, NM(262), SITE(111034), t165246, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t165248 = P15_75267; ({ const Value t165249[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t165250[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_75268, undefined, t165250, uint32_t(1)); })}; invoke(t165248, NM(275), SITE(111035), t165249, uint32_t(2)); }); });
(void)({ const Value t165251 = P15_75267; ({ const Value t165252[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t165253[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_75268, undefined, t165253, uint32_t(1)); })}; invoke(t165251, NM(262), SITE(111036), t165252, uint32_t(4)); }); });
(void)({ const Value t165254[] = {K_75258, ({ const Value t165255 = P15_75267; ({ const Value t165256[] = {Value(1.1)}; invoke(t165255, NM(114), SITE(111037), t165256, uint32_t(1)); }); }), y_75265, m3_75266, Value(1.94), Value(0.25)}; call(G.cone4_2558, undefined, t165254, uint32_t(6)); });
double R5_75272 = 0.74;
(void)({ const Value t165257 = P15_75267; ({ const Value t165258[] = {Value((-0.5)), Value(R5_75272), Value(R5_75272), null, Value(true)}; invoke(t165257, NM(262), SITE(111038), t165258, uint32_t(5)); }); });
(void)({ const Value t165259 = P15_75267; ({ const Value t165260[] = {Value((-0.5)), Value(R5_75272), Value((R5_75272 - 0.1)), null, Value(true)}; invoke(t165259, NM(262), SITE(111039), t165260, uint32_t(5)); }); });
(void)({ const Value t165261 = P15_75267; ({ const Value t165262[] = {Value((-0.5)), Value(R5_75272), Value(0.13), ({ const Value t165263[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_75268, undefined, t165263, uint32_t(1)); })}; invoke(t165261, NM(262), SITE(111040), t165262, uint32_t(4)); }); });
(void)({ const Value t165264 = P15_75267; ({ const Value t165265[] = {({ const Value t165266 = global(NM(175), SITE(111041)); ({ const Value t165267[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12171, "", 2, {Value(u_75262), Value(R5_75272)}, 2))}; invoke(t165266, NM(131), SITE(111042), t165267, uint32_t(2)); }); }), ({ const Value t165268[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_75268, undefined, t165268, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_75266))))}; invoke(t165264, NM(276), SITE(111043), t165265, uint32_t(3)); }); });
(void)({ const Value t165269 = a2_75269; set(c2_75271, NM(30), t165269, SITE(111044)); t165269; });
return undefined;
}
// whales 81532
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value K_75600 = c[0]; Value i_75601 = c[1]; Value T5_75602 = c[2]; 
const Value t166028 = K_75600; needObject(t166028); Value c2_75603 = get(t166028, NM(160), SITE(111499)); Value L3_75604 = get(t166028, NM(192), SITE(111500)); const Value t166029 = T5_75602; needObject(t166029); Value r_75605 = get(t166029, NM(158), SITE(111501));
{ double j_75606 = 0.0;
for (; (j_75606 < 2.0); (j_75606 = (j_75606 + 1.0))) {
{
double u_75607 = Jmod(num(({ Value t166033 = ({ double t166032 = (num(get(K_75600, NM(154), SITE(111502))) / 17.0); add(Value(t166032), ({ const Value t166031[] = {Value(j_75606)}; call(r_75605, undefined, t166031, uint32_t(1)); })); }); add(t166033, Value((j_75606 * 0.4))); })), 1.0); Value x_75608 = ({ const Value t166034 = K_75600; ({ const Value t166035[] = {Value((num(({ Value t166036 = get(i_75601, NM(78), SITE(111503)); add(t166036, Value((j_75606 * 60.0))); })) - 30.0)), get(i_75601, NM(139), SITE(111504))}; invoke(t166034, NM(323), SITE(111505), t166035, uint32_t(2)); }); }); Value y_75609 = ({ const Value t166037 = K_75600; ({ const Value t166038[] = {Value(0.0), get(i_75601, NM(139), SITE(111506))}; invoke(t166037, NM(324), SITE(111507), t166038, uint32_t(2)); }); }); Value m3_75610 = get(T5_75602, NM(265), SITE(111508)); double a2_75611 = std::sin((Jmin(1.0, (u_75607 * 1.6)) * M_PI));
if ((a2_75611 <= 0.02)) {
continue;
}
Value P15_75612 = ({ const Value t166039[] = {K_75600, x_75608, y_75609, m3_75610, get(T5_75602, NM(49), SITE(111509)), Value((truthy(j_75606) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t166039, uint32_t(6)); }); Value q2_75613 = ({ const Value t166040 = T5_75602; ({ const Value t166041[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t166040, NM(270), SITE(111510), t166041, uint32_t(1)); }); });
(void)({ const Value t166042 = c2_75603; invoke(t166042, NM(35), SITE(111511), nullptr, uint32_t(0)); });
(void)({ const Value t166043 = c2_75603; invoke(t166043, NM(180), SITE(111512), nullptr, uint32_t(0)); });
(void)({ const Value t166044 = c2_75603; ({ const Value t166045[] = {Value((num(x_75608) - (14.0 * num(m3_75610)))), Value((num(y_75609) - (20.0 * num(m3_75610)))), Value((28.0 * num(m3_75610))), Value((20.0 * num(m3_75610)))}; invoke(t166044, NM(245), SITE(111513), t166045, uint32_t(4)); }); });
(void)({ const Value t166046 = c2_75603; invoke(t166046, NM(317), SITE(111514), nullptr, uint32_t(0)); });
if ((u_75607 < 0.36)) {
(void)({ const Value t166047 = P15_75612; ({ const Value t166048[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_75611)), Value(0.0), Value((2.4 * a2_75611))}), listed({Value(5.0), Value((2.2 * a2_75611)), Value(7.0), Value((-0.4))})}), q2_75613}; invoke(t166047, NM(513), SITE(111515), t166048, uint32_t(2)); }); });
} else {
{
(void)({ const Value t166049 = P15_75612; ({ const Value t166050[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_75611)), Value((-0.3)), Value((3.2 * a2_75611))}), listed({Value((-2.0)), Value((4.0 * a2_75611)), Value((-3.2)), Value((4.6 * a2_75611))}), listed({Value((-1.4)), Value((5.0 * a2_75611)), Value(0.0), Value((3.9 * a2_75611))}), listed({Value(1.4), Value((5.0 * a2_75611)), Value(3.2), Value((4.6 * a2_75611))}), listed({Value(2.0), Value((4.0 * a2_75611)), Value(0.3), Value((3.2 * a2_75611))}), listed({Value(0.5), Value((2.0 * a2_75611)), Value(0.7), Value((-0.4))})}), q2_75613}; invoke(t166049, NM(513), SITE(111516), t166050, uint32_t(2)); }); });
}
}
(void)({ const Value t166051 = c2_75603; invoke(t166051, NM(40), SITE(111517), nullptr, uint32_t(0)); });
if ((u_75607 < 0.3)) {
{ double e_75614 = 0.0;
for (; (e_75614 < 5.0); (e_75614 = (e_75614 + 1.0))) {
(void)({ Value t166055 = add(x_75608, Value((((e_75614 - 2.0) * 0.5) * num(m3_75610)))); double t166056 = (num(y_75609) - ((2.4 + (((5.4 * u_75607) / 0.3) * (0.6 + (0.1 * e_75614)))) * num(m3_75610))); double t166057 = ((0.7 + (3.0 * u_75607)) * num(m3_75610)); Value t166058 = ({ const Value t166053 = K_75600; ({ const Value t166054[] = {get(L3_75604, NM(303), SITE(111518)), G.WHITE15_2622, Value(0.6)}; invoke(t166053, NM(264), SITE(111519), t166054, uint32_t(3)); }); }); f69(c2_75603, t166055, Value(t166056), t166057, t166058, Value((0.6 * (1.0 - (u_75607 / 0.3)))), Value(e_75614)); });
} }
}
(void)({ const Value t166059 = P15_75612; ({ const Value t166060[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t166061 = K_75600; ({ const Value t166062[] = {G.WHITE15_2622, Value(((0.5 * num(get(L3_75604, NM(293), SITE(111520)))) + 0.1))}; invoke(t166061, NM(263), SITE(111521), t166062, uint32_t(2)); }); }), Value(1.0)}; invoke(t166059, NM(276), SITE(111522), t166060, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 81919
Value w12263(const Call& c) { (void)c;     Value __75905 = c[0]; Value e_75906 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_75906) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_75906) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_75906), 3.0))))})});
}
// snow 82524
Value w12343(const Call& c) { (void)c;     Value d_76368 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_76368) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// function 86570
Value w12624(const Call& c) { (void)c;     Value __77624 = c[0]; Value e_77625 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_77625) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_77625) * 0.18)))})});
}
// cabin 88119
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K_78263 = c[0]; Value P15_78264 = c[1]; Value a2_78265 = c[2]; Value y_78266 = c[3]; Value w_78267 = c[4]; Value h4_78268 = c[5]; Value wall5_78269 = c[6]; Value roof5_78270 = c[7]; Value i_78271 = c[8]; Value t173232 = c[9]; if (t173232.undef()) t173232 = Value(object()); Value o_78272 = t173232; 
(void)({ const Value t173233 = P15_78264; ({ const Value t173234[] = {a2_78265, y_78266, w_78267, h4_78268, wall5_78269}; invoke(t173233, NM(113), SITE(115794), t173234, uint32_t(5)); }); });
if (truthy(get(o_78272, NM(723), SITE(115795)))) {
(void)({ const Value t173235 = P15_78264; ({ const Value t173236[] = {listed({listed({Value((num(a2_78265) - 0.6)), Value((num(add(y_78266, h4_78268)) - 0.1))}), listed({add(a2_78265, Value((num(w_78267) * 0.24))), ({ Value t173237 = add(y_78266, h4_78268); add(t173237, get(o_78272, NM(723), SITE(115796))); })}), listed({add(a2_78265, Value((num(w_78267) * 0.76))), ({ Value t173238 = add(y_78266, h4_78268); add(t173238, get(o_78272, NM(723), SITE(115797))); })}), listed({add(add(a2_78265, w_78267), Value(0.6)), Value((num(add(y_78266, h4_78268)) - 0.1))})}), roof5_78270}; invoke(t173235, NM(275), SITE(115798), t173236, uint32_t(2)); }); });
} else {
(void)({ const Value t173239 = P15_78264; ({ const Value t173240[] = {listed({listed({Value((num(a2_78265) - 0.6)), Value((num(add(y_78266, h4_78268)) - 0.1))}), listed({add(a2_78265, Value((num(w_78267) / 2.0))), ({ Value t173242 = add(y_78266, h4_78268); add(t173242, ({ const Value t173241 = get(o_78272, NM(664), SITE(115799)); truthy(t173241) ? t173241 : Value(2.4); })); })}), listed({add(add(a2_78265, w_78267), Value(0.6)), Value((num(add(y_78266, h4_78268)) - 0.1))})}), roof5_78270}; invoke(t173239, NM(275), SITE(115800), t173240, uint32_t(2)); }); });
}
{ double e_78273 = 0.0;
for (; ({ double t173245 = e_78273; less(Value(t173245), ({ const Value t173244 = get(o_78272, NM(146), SITE(115801)); truthy(t173244) ? t173244 : Value(2.0); }), 0); }); (e_78273 = (e_78273 + 1.0))) {
(void)({ const Value t173246 = P15_78264; ({ const Value t173247[] = {Value((num(add(a2_78265, Value(({ double t173249 = (num(w_78267) * (e_78273 + 0.5)); (t173249 / num(({ const Value t173248 = get(o_78272, NM(146), SITE(115802)); truthy(t173248) ? t173248 : Value(2.0); }))); })))) - 0.6)), add(y_78266, Value((num(h4_78268) * 0.32))), Value(1.2), Value((num(h4_78268) * 0.42)), ({ const Value t173250[] = {K_78263, ({ const Value t173251[] = {i_78271, Value(e_78273), Value(double(i32((num(a2_78265) * 3.0)) | i32(0.0)))}; call(G.hash_260, undefined, t173251, uint32_t(3)); })}; call(G.pane3_2512, undefined, t173250, uint32_t(2)); })}; invoke(t173246, NM(113), SITE(115803), t173247, uint32_t(5)); }); });
} }
return undefined;
}
// faded2 89280
Value w12845(const Call& c) { (void)c;     Value K_79087 = c[0]; Value a2_79088 = c[1]; Value f3_79089 = c[2]; 
Value g_79090 = get(get(K_79087, NM(160), SITE(117258)), NM(30), SITE(117259));
(void)({ Value t175995 = get(K_79087, NM(160), SITE(117260)); ({ const double t175994 = (num(g_79090) * num(a2_79088)); set(t175995, NM(30), Value(t175994), SITE(117261)); t175994; }); });
(void)call(f3_79089, undefined, nullptr, uint32_t(0));
(void)({ const Value t175996 = g_79090; set(get(K_79087, NM(160), SITE(117262)), NM(30), t175996, SITE(117263)); t175996; });
return undefined;
}
// function 90464
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value e_79538 = c[0]; 
return ({ const Value t177069 = ({ const Value t177068[] = {e_79538}; call(G.day15_2897, undefined, t177068, uint32_t(1)); }); !truthy(t177069) ? t177069 : Value(less(get(get(e_79538, NM(151), SITE(117882)), NM(135), SITE(117883)), Value(14.0), 1)); });
}
// function 90588
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value e_79548 = c[0]; 
return ({ const Value t177079 = ({ const Value t177078 = ({ const Value t177077[] = {e_79548}; call(G.night6_2898, undefined, t177077, uint32_t(1)); }); !truthy(t177078) ? t177078 : Value(less(get(e_79548, NM(359), SITE(117894)), Value(80.0), 1)); }); !truthy(t177079) ? t177079 : Value(less(get(e_79548, NM(359), SITE(117895)), Value(170.0), 0)); });
}
// function 90677
Value w12970(const Call& c) { (void)c;     Value e_79553 = c[0]; 
return Value(less(get(get(e_79553, NM(151), SITE(117899)), NM(134), SITE(117900)), Value(0.3), 0));
}
// low 91664
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79949 = c[0]; Value w_79950 = c[1]; Value h4_79951 = c[2]; Value sd_79952 = c[3]; 
double x_79953 = ((-num(w_79950)) / 2.0); Box* i_79954 = box(Value(0.0));
while (({ double t177741 = x_79953; (t177741 < ((num(w_79950) / 2.0) - 5.0)); })) {
{
double W9_79956 = ({ double t177743 = (7.0 + (7.0 * num(f13066(1.0, sd_79952, i_79954)))); Jmin(t177743, ({ double t177742 = (num(w_79950) / 2.0); (t177742 - x_79953); })); }); double hh_79957 = (num(h4_79951) * (0.4 + (0.6 * num(f13066(2.0, sd_79952, i_79954))))); Value st4_79958 = ({ Value t177744 = listed({element(G.STONE3_2969, 0.0), element(G.STONE3_2969, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t177744, double(i32((num(f13066(3.0, sd_79952, i_79954)) * 4.0)) | i32(0.0))); });
if (less(f13066(4.0, sd_79952, i_79954), Value(0.22), 0)) {
{
(void)({ const Value t177745 = B13_79949; ({ const Value t177746[] = {listed({listed({Value(x_79953), Value(0.0)}), listed({Value(x_79953), Value((hh_79957 * 0.3))}), listed({Value(x_79953), Value((hh_79957 * 0.8)), Value((x_79953 + (W9_79956 / 2.0))), Value((hh_79957 * 0.8))}), listed({Value((x_79953 + W9_79956)), Value((hh_79957 * 0.8)), Value((x_79953 + W9_79956)), Value((hh_79957 * 0.3))}), listed({Value((x_79953 + W9_79956)), Value(0.0)})}), st4_79958}; invoke(t177745, NM(275), SITE(118330), t177746, uint32_t(2)); }); });
(void)({ const Value t177747 = B13_79949; ({ const Value t177748[] = {Value((x_79953 + 1.0)), Value(((x_79953 + W9_79956) - 1.0)), Value(1.0), Value((hh_79957 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_79952, i_79954->v), Value(0.7)}; invoke(t177747, NM(1643), SITE(118331), t177748, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t177749 = B13_79949; ({ const Value t177750[] = {Value(x_79953), Value(0.0), Value(W9_79956), Value(hh_79957), st4_79958}; invoke(t177749, NM(113), SITE(118332), t177750, uint32_t(5)); }); });
(void)({ const Value t177751 = B13_79949; ({ const Value t177752[] = {Value((x_79953 + 0.6)), Value(((x_79953 + W9_79956) - 0.6)), Value(0.6), Value((hh_79957 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_79952, i_79954->v), Value(0.68)}; invoke(t177751, NM(1643), SITE(118333), t177752, uint32_t(10)); }); });
(void)({ const Value t177753 = B13_79949; ({ const Value t177754[] = {Value(x_79953), Value(hh_79957), Value(W9_79956), Value(1.6), add(sd_79952, i_79954->v)}; invoke(t177753, NM(72), SITE(118334), t177754, uint32_t(5)); }); });
}
}
(void)(x_79953 = (x_79953 + (W9_79956 + 0.4)));
(i_79954->v = Value((num(i_79954->v) + 1.0)));
}
}
return undefined;
}
// garden 91847
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80103 = c[0]; Value w_80104 = c[1]; Value h4_80105 = c[2]; Value sd_80106 = c[3]; 
double W9_80108 = (7.6 + (num(f13091(Value(1.0), sd_80106)) * 1.6)); double x_80109 = ((-6.6) + (num(f13091(Value(2.0), sd_80106)) * 1.2)); double H6_80110 = (less(h4_80105, Value(7.0), 1) ? 5.4 : 2.9); Value wall5_80111 = ({ Value t178009 = G.PLASTER3_2992; element(t178009, std::floor((6.0 * num(f13091(Value(3.0), sd_80106))))); }); Value roof5_80112 = (less(f13091(Value(4.0), sd_80106), Value(0.4), 0) ? null : ({ Value t178010 = G.ROOFS4_2993; element(t178010, std::floor((4.0 * num(f13091(Value(5.0), sd_80106))))); }));
(void)({ const Value t178011 = B13_80103; ({ const Value t178012[] = {Value(x_80109), Value(0.0), Value(W9_80108), Value(H6_80110), wall5_80111}; invoke(t178011, NM(113), SITE(118440), t178012, uint32_t(5)); }); });
(void)({ const Value t178013[] = {B13_80103, Value((x_80109 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM20_2962, Value(less(f13091(Value(6.0), sd_80106), Value(0.8), 0))}; call(G.win2_2989, undefined, t178013, uint32_t(7)); });
(void)({ const Value t178014[] = {B13_80103, Value((x_80109 + 3.0)), Value(1.0), Value(2.1), ({ Value t178015 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t178015, std::floor((3.0 * num(f13091(Value(7.0), sd_80106))))); })}; call(G.door2_2990, undefined, t178014, uint32_t(5)); });
(void)({ const Value t178016[] = {B13_80103, Value((x_80109 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM20_2962, Value(less(f13091(Value(8.0), sd_80106), Value(0.7), 0))}; call(G.win2_2989, undefined, t178016, uint32_t(7)); });
if ((H6_80110 > 4.0)) {
for (Walk t178017(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t178017.next();) { const Value t178018 = listOf(t178017.now()); Value e_80116 = element(t178018, 0.0); Value k_80117 = element(t178018, 1.0);
(void)({ const Value t178019[] = {B13_80103, add(Value(x_80109), e_80116), Value(3.5), Value(1.3), Value(1.3), G.WARM20_2962, Value(less(f13091(k_80117, sd_80106), Value(0.6), 0))}; call(G.win2_2989, undefined, t178019, uint32_t(7)); });
}
}
if (truthy(roof5_80112)) {
{
(void)({ const Value t178020[] = {B13_80103, listed({listed({Value((x_80109 - 0.5)), Value(H6_80110)}), listed({Value((x_80109 + (W9_80108 * 0.2))), Value((H6_80110 + 2.4))}), listed({Value((x_80109 + (W9_80108 * 0.8))), Value((H6_80110 + 2.4))}), listed({Value(((x_80109 + W9_80108) + 0.5)), Value(H6_80110)})}), roof5_80112}; call(G.tiles2_2991, undefined, t178020, uint32_t(3)); });
(void)({ const Value t178021[] = {B13_80103, Value((x_80109 + (W9_80108 * 0.42))), Value((H6_80110 + 0.5)), Value(1.2), Value(1.1), G.WARM20_2962, Value(less(f13091(Value(12.0), sd_80106), Value(0.5), 0))}; call(G.win2_2989, undefined, t178021, uint32_t(7)); });
}
} else {
{
(void)({ const Value t178022 = B13_80103; ({ const Value t178023[] = {Value((x_80109 - 0.3)), Value(H6_80110), Value((W9_80108 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178022, NM(113), SITE(118441), t178023, uint32_t(5)); }); });
(void)({ const Value t178024 = B13_80103; ({ const Value t178025[] = {Value((x_80109 - 0.2)), Value((H6_80110 + 0.3)), Value((W9_80108 + 0.4)), Value(1.0), sd_80106, Value(1.0)}; invoke(t178024, NM(72), SITE(118442), t178025, uint32_t(6)); }); });
}
}
double gx_80113 = ((x_80109 + W9_80108) + 0.7); double gw_80114 = (6.9 - gx_80113);
if ((gw_80114 > 3.0)) {
{
if (less(f13091(Value(13.0), sd_80106), Value(0.5), 0)) {
{
(void)({ const Value t178026 = B13_80103; ({ const Value t178027[] = {listed({listed({Value(gx_80113), Value(0.0)}), listed({Value(gx_80113), Value(1.7)}), listed({Value((gx_80113 + (gw_80114 / 2.0))), Value(2.6)}), listed({Value((gx_80113 + gw_80114)), Value(1.7)}), listed({Value((gx_80113 + gw_80114)), Value(0.0)})}), ({ const Value t178028 = B13_80103; ({ const Value t178029[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t178028, NM(132), SITE(118443), t178029, uint32_t(3)); }); }), Value(0.7)}; invoke(t178026, NM(275), SITE(118444), t178027, uint32_t(3)); }); });
(void)({ const Value t178030 = B13_80103; ({ const Value t178031[] = {Value((gx_80113 + 0.2)), Value(0.1), Value((gw_80114 - 0.4)), Value(0.9), add(sd_80106, Value(2.0)), Value(1.0)}; invoke(t178030, NM(72), SITE(118445), t178031, uint32_t(6)); }); });
{ double e_80118 = (gx_80113 + 0.9);
for (; (e_80118 < (gx_80113 + gw_80114)); (void)(e_80118 = (e_80118 + 0.9))) {
(void)({ const Value t178033 = B13_80103; ({ const Value t178034[] = {listed({listed({Value(e_80118), Value(0.0)}), listed({Value(e_80118), Value(2.1)})}), G.WHITE18_2982, Value(0.05), Value(0.8)}; invoke(t178033, NM(49), SITE(118446), t178034, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t178035 = B13_80103; ({ const Value t178036[] = {listed({listed({Value((gx_80113 + (gw_80114 / 2.0))), Value(0.0)}), listed({Value((gx_80113 + (gw_80114 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t178035, NM(49), SITE(118447), t178036, uint32_t(3)); }); });
for (Walk t178037(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t178037.next();) { const Value t178038 = listOf(t178037.now()); Value a2_80119 = element(t178038, 0.0); Value b_80120 = element(t178038, 1.0); Value q2_80121 = element(t178038, 2.0);
(void)({ const Value t178039 = B13_80103; ({ const Value t178040[] = {add(Value((gx_80113 + (gw_80114 / 2.0))), a2_80119), b_80120, q2_80121, ({ Value t178041 = G.LEAFS_2968; element(t178041, double(i32(num(add(sd_80106, Value(less(a2_80119, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t178039, NM(262), SITE(118448), t178040, uint32_t(4)); }); });
}
{ double i_80122 = 0.0;
for (; (i_80122 < 12.0); (i_80122 = (i_80122 + 1.0))) {
(void)({ const Value t178043 = B13_80103; ({ const Value t178044[] = {Value(((gx_80113 + (gw_80114 / 2.0)) + (1.5 * ((num(f13091(Value((20.0 + i_80122)), sd_80106)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f13091(Value((40.0 + i_80122)), sd_80106))))), Value(0.13), (less(f13091(Value(14.0), sd_80106), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t178043, NM(262), SITE(118449), t178044, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t178045 = B13_80103; ({ const Value t178046[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_80106, Value(5.0)), Value(1.3)}; invoke(t178045, NM(72), SITE(118450), t178046, uint32_t(6)); }); });
{ double e_80123 = (x_80109 + 2.6);
for (; (e_80123 < (x_80109 + 4.4)); (void)(e_80123 = (e_80123 + 0.26))) {
(void)({ const Value t178048 = B13_80103; ({ const Value t178049[] = {Value(e_80123), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t178048, NM(113), SITE(118451), t178049, uint32_t(6)); }); });
} }
return undefined;
}
// arc2 95505
Value f13310(double k_80909, double a2_80910, Value c2_80898, Value X_80901, double R5_80903, Value y_80905, double H6_80904) { if (missing(a2_80910)) a2_80910 = 0.0; 
(void)({ const Value t179853 = c2_80898; invoke(t179853, NM(180), SITE(119496), nullptr, uint32_t(0)); });
{ double e_80911 = 0.0;
for (; (e_80911 <= 28.0); (e_80911 = (e_80911 + 1.0))) {
{
double u_80912 = (M_PI * (1.0 - (e_80911 / 28.0)));
(void)({ const Value t179855 = c2_80898; ({ const Value t179856[] = {add(X_80901, Value(((std::cos(u_80912) * R5_80903) * k_80909))), Value(((num(y_80905) - ((Jpow(std::sin(u_80912), 0.86) * H6_80904) * k_80909)) + a2_80910))}; invoke(t179855, NM(186), SITE(119497), t179856, uint32_t(2)); }); });
}
} }
(void)({ const Value t179857 = c2_80898; invoke(t179857, NM(185), SITE(119498), nullptr, uint32_t(0)); });
return undefined;
}
// function 96033
Value w13343(const Call& c) { (void)c;     Value v_81181 = c[0]; 
return Value(Jmin(255.0, (num(v_81181) * 1.25)));
}
// function 97133
Value w13422(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81652 = c.fn->held_()[0];  Value v_81657 = c[0]; 
return ({ const Value t181969 = ({ const Value t181968[] = {K_81652}; call(G.near6_2510, undefined, t181968, uint32_t(1)); }); ({ const Value t181970[] = {v_81657}; call(t181969, undefined, t181970, uint32_t(1)); }); });
}
// footprints 97140
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value K_81661 = c[0]; Value q2_81662 = c[1]; Value T5_81663 = c[2]; 
const Value t181982 = K_81661; needObject(t181982); Value c2_81664 = get(t181982, NM(160), SITE(120758)); Value ink2_81665 = ({ const Value t181983 = K_81661; ({ const Value t181984[] = {G.BLACK19_3167, Value((0.34 + (0.2 * num(get(get(K_81661, NM(192), SITE(120759)), NM(293), SITE(120760))))))}; invoke(t181983, NM(263), SITE(120761), t181984, uint32_t(2)); }); }); Value rim4_81666 = ({ const Value t181985 = K_81661; ({ const Value t181986[] = {G.WHITE23_3166, Value((0.1 + (0.1 * num(get(get(K_81661, NM(192), SITE(120762)), NM(293), SITE(120763))))))}; invoke(t181985, NM(263), SITE(120764), t181986, uint32_t(2)); }); });
{ double e_81667 = 0.0;
for (; (e_81667 < 17.0); (e_81667 = (e_81667 + 1.0))) {
{
double X_81668 = ({ double t181989 = ({ double t181988 = (num(get(q2_81662, NM(78), SITE(120765))) - 8.0); (t181988 + (e_81667 * 1.12)); }); (t181989 + (truthy(double(i32(e_81667) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_81669 = ({ Value t181991 = ({ Value t181990 = get(q2_81662, NM(139), SITE(120766)); add(t181990, Value((truthy(double(i32(e_81667) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t181991, Value((0.12 * std::sin((e_81667 * 0.7))))); }); Value y_81670 = ({ const Value t181992 = K_81661; ({ const Value t181993[] = {({ const Value t181994 = get(K_81661, NM(150), SITE(120767)); ({ const Value t181995[] = {Value(X_81668)}; invoke(t181994, NM(42), SITE(120768), t181995, uint32_t(1)); }); }), z_81669}; invoke(t181992, NM(324), SITE(120769), t181993, uint32_t(2)); }); }); double m3_81671 = ({ Value t181996 = get(K_81661, NM(202), SITE(120770)); (num(t181996) / num(add(z_81669, get(K_81661, NM(314), SITE(120771))))); }); Value x_81672 = ({ const Value t181997 = K_81661; ({ const Value t181998[] = {Value(X_81668), z_81669}; invoke(t181997, NM(323), SITE(120772), t181998, uint32_t(2)); }); }); double L3_81673 = (0.36 * m3_81671); double h4_81674 = Jmax(1.0, ((0.15 * m3_81671) * 0.42));
(void)({ const Value t181999 = rim4_81666; set(c2_81664, NM(27), t181999, SITE(120773)); t181999; });
(void)({ const Value t182000 = c2_81664; invoke(t182000, NM(180), SITE(120774), nullptr, uint32_t(0)); });
(void)({ const Value t182001 = c2_81664; ({ const Value t182002[] = {x_81672, add(y_81670, Value((h4_81674 * 0.28))), Value((L3_81673 * 0.54)), Value((h4_81674 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t182001, NM(181), SITE(120775), t182002, uint32_t(7)); }); });
(void)({ const Value t182003 = c2_81664; invoke(t182003, NM(182), SITE(120776), nullptr, uint32_t(0)); });
(void)({ const Value t182004 = ink2_81665; set(c2_81664, NM(27), t182004, SITE(120777)); t182004; });
(void)({ const Value t182005 = c2_81664; invoke(t182005, NM(180), SITE(120778), nullptr, uint32_t(0)); });
(void)({ const Value t182006 = c2_81664; ({ const Value t182007[] = {add(x_81672, Value((L3_81673 * 0.14))), y_81670, Value((L3_81673 * 0.36)), Value((h4_81674 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t182006, NM(181), SITE(120779), t182007, uint32_t(7)); }); });
(void)({ const Value t182008 = c2_81664; invoke(t182008, NM(182), SITE(120780), nullptr, uint32_t(0)); });
(void)({ const Value t182009 = c2_81664; invoke(t182009, NM(180), SITE(120781), nullptr, uint32_t(0)); });
(void)({ const Value t182010 = c2_81664; ({ const Value t182011[] = {Value((num(x_81672) - (L3_81673 * 0.32))), y_81670, Value((L3_81673 * 0.18)), Value((h4_81674 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t182010, NM(181), SITE(120782), t182011, uint32_t(7)); }); });
(void)({ const Value t182012 = c2_81664; invoke(t182012, NM(182), SITE(120783), nullptr, uint32_t(0)); });
if ((L3_81673 > 13.0)) {
{
(void)({ const Value t182013 = rim4_81666; set(c2_81664, NM(179), t182013, SITE(120784)); t182013; });
(void)({ const double t182014 = Jmax(0.6, (L3_81673 * 0.03)); set(c2_81664, NM(183), Value(t182014), SITE(120785)); t182014; });
(void)({ const Value t182015 = c2_81664; invoke(t182015, NM(180), SITE(120786), nullptr, uint32_t(0)); });
{ double r_81675 = (-1.0);
for (; (r_81675 < 4.0); (r_81675 = (r_81675 + 1.0))) {
{
Value u_81676 = add(x_81672, Value((L3_81673 * (0.02 + (r_81675 * 0.1)))));
(void)({ const Value t182017 = c2_81664; ({ const Value t182018[] = {u_81676, Value((num(y_81670) - (h4_81674 * 0.34)))}; invoke(t182017, NM(187), SITE(120787), t182018, uint32_t(2)); }); });
(void)({ const Value t182019 = c2_81664; ({ const Value t182020[] = {u_81676, add(y_81670, Value((h4_81674 * 0.34)))}; invoke(t182019, NM(186), SITE(120788), t182020, uint32_t(2)); }); });
}
} }
(void)({ const Value t182021 = c2_81664; invoke(t182021, NM(184), SITE(120789), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t182022 = q2_81662; ({ const Value t182023[] = {Value(1.0)}; invoke(t182022, NM(158), SITE(120790), t182023, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t182024[] = {K_81661, add(get(q2_81662, NM(78), SITE(120791)), Value(12.0)), get(q2_81662, NM(139), SITE(120792)), made(SHAPE(1346), {Value(1.0), (less(({ const Value t182025 = q2_81662; ({ const Value t182026[] = {Value(2.0)}; invoke(t182025, NM(158), SITE(120793), t182026, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1291) : ({ 0.0; undefined; }))})}; call(G.who_3186, undefined, t182024, uint32_t(4)); });
}
(void)({ T5_81663; undefined; });
return undefined;
}
// ajisai 97675
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value d_81847 = c[0]; 
return ({ const Value t182362[] = {d_81847, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3234, undefined, t182362, uint32_t(5)); });
}
// lit6 97734
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value K_81891 = c[0]; Value q2_81892 = c[1]; Value t182427 = c[2]; if (t182427.undef()) t182427 = Value(1.0); Value on13_81893 = t182427; Value t182428 = c[3]; if (t182428.undef()) t182428 = Value(1.0); Value a2_81894 = t182428; 
const Value t182429 = K_81891; needObject(t182429); Value L3_81895 = get(t182429, NM(192), SITE(121016)); Value n3_81896 = ({ const Value t182430[] = {Value((num(({ const Value t182431[] = {K_81891}; call(G.eve3_3242, undefined, t182431, uint32_t(1)); })) * num(on13_81893)))}; call(G.clamp4_256, undefined, t182430, uint32_t(1)); });
return ({ const Value t182432 = K_81891; ({ const Value t182433[] = {({ const Value t182434 = K_81891; ({ const Value t182435[] = {({ const Value t182436 = K_81891; ({ const Value t182437[] = {({ const Value t182438 = L3_81895; ({ const Value t182439[] = {q2_81892}; invoke(t182438, NM(297), SITE(121017), t182439, uint32_t(1)); }); }), get(L3_81895, NM(79), SITE(121018)), Value(0.1)}; invoke(t182436, NM(264), SITE(121019), t182437, uint32_t(3)); }); }), ({ const Value t182440 = K_81891; ({ const Value t182441[] = {q2_81892, G.WHITE24_3222, Value(0.16)}; invoke(t182440, NM(264), SITE(121020), t182441, uint32_t(3)); }); }), n3_81896}; invoke(t182434, NM(264), SITE(121021), t182435, uint32_t(3)); }); }), a2_81894}; invoke(t182432, NM(263), SITE(121022), t182433, uint32_t(2)); }); });
}
// flats2 99083
Value w13574(const Call& c) { Globals& G = *now_; (void)c;     Value l_82448 = restArgs(c, 0); 
return ({ Arr* t183382 = array(3); t183382->push(TX(2285)); t183382->push(G.flats__7030); spread(t183382, l_82448); const Value t183382r = call(G.whole_3300, undefined, t183382->a, uint32_t(t183382->n)); keep(t183382); t183382r; });
}
// rail 99220
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value K_82467 = c[0]; Value P15_82468 = c[1]; Value r_82469 = c[2]; Value i_82470 = c[3]; Value G17_82471 = c[4]; Value X_82472 = c[5]; 
double n3_82473 = ((std::fabs(num(i_82470)) * 4.0) + 9.0);
if (less(({ const Value t183396[] = {Value(1.0)}; call(r_82469, undefined, t183396, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t183397[] = {K_82467, P15_82468, Value(0.0), G17_82471, Value(n3_82473), X_82472, Value((7.0 + double(i32((num(({ const Value t183398[] = {Value(2.0)}; call(r_82469, undefined, t183398, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3322, undefined, t183397, uint32_t(8)); });
} else {
(void)({ const Value t183399[] = {K_82467, X_82472, G17_82471, Value(function(w13583, "", 0, {K_82467, P15_82468, G17_82471, Value(n3_82473), X_82472, r_82469}, 2)), Value(function(w13584, "", 0, {K_82467, P15_82468, G17_82471, Value(n3_82473), X_82472, r_82469}, 2))}; call(G.pair_3324, undefined, t183399, uint32_t(5)); });
}
return undefined;
}
// redbridge 101504
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value K_83255 = c[0]; Value i_83256 = c[1]; Value T5_83257 = c[2]; 
Value P15_83258 = ({ const Value t185512[] = {K_83255, T5_83257}; call(G.at7_3349, undefined, t185512, uint32_t(2)); }); Value f3_83259 = ({ const Value t185513[] = {K_83255}; call(G.near6_2510, undefined, t185513, uint32_t(1)); }); Value q2_83260 = ({ const Value t185514[] = {G.VERM_3227}; call(f3_83259, undefined, t185514, uint32_t(1)); }); Value s2_83261 = get(i_83256, NM(137), SITE(122537));
(void)({ const Value t185515 = P15_83258; ({ const Value t185516[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t185517 = K_83255; ({ const Value t185518[] = {({ const Value t185519 = K_83255; ({ const Value t185520[] = {get(get(K_83255, NM(192), SITE(122538)), NM(303), SITE(122539)), ({ const Value t185521 = get(K_83255, NM(192), SITE(122540)); ({ const Value t185522[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t185521, NM(297), SITE(122541), t185522, uint32_t(1)); }); }), Value(0.45)}; invoke(t185519, NM(264), SITE(122542), t185520, uint32_t(3)); }); })}; invoke(t185517, NM(263), SITE(122543), t185518, uint32_t(1)); }); }), Value(false)}; invoke(t185515, NM(275), SITE(122544), t185516, uint32_t(3)); }); });
for (Walk t185523(listed({Value((-1.0)), Value(1.0)})); t185523.next();) { Value d_83266 = t185523.now();
{
(void)({ const Value t185524 = P15_83258; ({ const Value t185525[] = {listed({listed({Value((num(d_83266) * 11.0)), Value((-0.6))}), listed({Value((num(d_83266) * 11.6)), Value(1.6)}), listed({Value((num(d_83266) * 17.0)), Value(2.0)}), listed({Value((num(d_83266) * 18.0)), Value((-0.6))})}), ({ const Value t185526[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_83259, undefined, t185526, uint32_t(1)); })}; invoke(t185524, NM(275), SITE(122545), t185525, uint32_t(2)); }); });
(void)({ const Value t185527[] = {K_83255, P15_83258, Value((num(d_83266) * 15.0)), Value(6.4), TX(2365), ({ const Value t185528[] = {add(s2_83261, d_83266), Value(6.0)}; call(G.mod2_3296, undefined, t185528, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3283, undefined, t185527, uint32_t(8)); });
}
}
(void)({ const Value t185529[] = {K_83255, P15_83258, Value((-14.6)), Value(14.6), Value((-1.9)), s2_83261, Value(13.0)}; call(G.rim_3372, undefined, t185529, uint32_t(7)); });
Value l_83263 = Value(array()); Value top3_83264 = Value(array());
{ double e_83267 = (-6.0);
for (; (e_83267 <= 6.0); (e_83267 = (e_83267 + 1.0))) {
{
double x_83268 = (e_83267 * 2.1);
(void)({ const Value t185531 = l_83263; ({ const Value t185532[] = {listed({listed({Value(x_83268), Value((f13698(Value(x_83268)) - 0.4))}), listed({Value(x_83268), Value((f13698(Value(x_83268)) + 1.3))})})}; invoke(t185531, NM(2), SITE(122546), t185532, uint32_t(1)); }); });
(void)({ const Value t185533 = top3_83264; ({ const Value t185534[] = {listed({Value(x_83268), Value((f13698(Value(x_83268)) + 1.1))})}; invoke(t185533, NM(2), SITE(122547), t185534, uint32_t(1)); }); });
}
} }
(void)({ const Value t185535 = P15_83258; ({ const Value t185536[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_83260, Value(Jmax(2.0, (0.4 * num(get(P15_83258, NM(265), SITE(122548))))))}; invoke(t185535, NM(276), SITE(122549), t185536, uint32_t(3)); }); });
(void)({ const Value t185537 = P15_83258; ({ const Value t185538[] = {listed({({ const Value t185539 = global(NM(175), SITE(122550)); ({ const Value t185540[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13699, "", 2, {}, 2))}; invoke(t185539, NM(131), SITE(122551), t185540, uint32_t(2)); }); })}), ({ const Value t185541[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_83259, undefined, t185541, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_83258, NM(265), SITE(122552))))))}; invoke(t185537, NM(276), SITE(122553), t185538, uint32_t(3)); }); });
(void)({ const Value t185542 = P15_83258; ({ const Value t185543[] = {({ Arr* t185544 = array(2); spread(t185544, l_83263); t185544->push(top3_83264); Value{t185544}; }), q2_83260, Value(Jmax(1.3, (0.17 * num(get(P15_83258, NM(265), SITE(122554))))))}; invoke(t185542, NM(276), SITE(122555), t185543, uint32_t(3)); }); });
for (Walk t185545(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t185545.next();) { Value x_83271 = t185545.now();
(void)({ const Value t185546 = P15_83258; ({ const Value t185547[] = {x_83271, Value((f13698(x_83271) + 1.45)), Value(0.2), ({ const Value t185548[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_83259, undefined, t185548, uint32_t(1)); }), Value(false)}; invoke(t185546, NM(262), SITE(122556), t185547, uint32_t(5)); }); });
}
{ double e_83272 = 0.0;
for (; (e_83272 < 2.0); (e_83272 = (e_83272 + 1.0))) {
{
const Value t185551 = listOf(({ const Value t185550[] = {get(K_83255, NM(154), SITE(122557)), Value(0.7), Value(24.0), Value(((12.0 * e_83272) + 5.0)), Value(3.0)}; call(G.way_3293, undefined, t185550, uint32_t(5)); })); Value u_83273 = element(t185551, 0.0); Value a2_83274 = element(t185551, 1.0); Value x_83275 = (truthy(e_83272) ? Value((-num(u_83273))) : u_83273); Value g_83276 = get(get(K_83255, NM(160), SITE(122558)), NM(30), SITE(122559));
(void)({ Value t185553 = get(K_83255, NM(160), SITE(122560)); ({ const double t185552 = (num(g_83276) * num(a2_83274)); set(t185553, NM(30), Value(t185552), SITE(122561)); t185552; }); });
(void)({ const Value t185554 = get(K_83255, NM(160), SITE(122562)); invoke(t185554, NM(35), SITE(122563), nullptr, uint32_t(0)); });
(void)({ const Value t185555 = get(K_83255, NM(160), SITE(122564)); ({ const Value t185556[] = {Value(0.0), Value(({ double t185557 = (-f13698(x_83275)); (t185557 * num(get(P15_83258, NM(265), SITE(122565)))); }))}; invoke(t185555, NM(201), SITE(122566), t185556, uint32_t(2)); }); });
(void)({ const Value t185558 = K_83255; ({ const Value t185559[] = {add(get(i_83256, NM(78), SITE(122567)), x_83275), get(i_83256, NM(139), SITE(122568)), ({ Obj* t185560 = object(5); copyInto(t185560, ({ const Value t185561 = K_83255; ({ const Value t185562[] = {add(s2_83261, Value(e_83272))}; invoke(t185561, NM(379), SITE(122569), t185562, uint32_t(1)); }); })); t185560->put(NM(92), TX(8791)); t185560->put(NM(98), TX(8791)); t185560->put(NM(145), Value((truthy(e_83272) ? (-1.0) : 1.0))); t185560->put(NM(142), Value(((num(u_83273) / 0.72) * M_PI))); Value{t185560}; })}; invoke(t185558, NM(157), SITE(122570), t185559, uint32_t(3)); }); });
(void)({ const Value t185563 = get(K_83255, NM(160), SITE(122571)); invoke(t185563, NM(40), SITE(122572), nullptr, uint32_t(0)); });
(void)({ const Value t185564 = g_83276; set(get(K_83255, NM(160), SITE(122573)), NM(30), t185564, SITE(122574)); t185564; });
}
} }
if (less(({ const Value t185565[] = {K_83255}; call(G.eve3_3242, undefined, t185565, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t185566(listed({Value((-9.0)), Value(9.0)})); t185566.next();) { Value x_83277 = t185566.now();
{
(void)({ const Value t185567[] = {K_83255, P15_83258, x_83277, Value((f13698(x_83277) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3255, undefined, t185567, uint32_t(7)); });
}
}
}
(void)({ const Value t185568[] = {K_83255, P15_83258, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_83261}; call(G.steam_3291, undefined, t185568, uint32_t(8)); });
return undefined;
}
// mast3 101925
Value w13734(const Call& c) { Globals& G = *now_; (void)c;     Value K_83496 = c[0]; Value P15_83497 = c[1]; Value a2_83498 = c[2]; Value h4_83499 = c[3]; 
return ({ const Value t186047 = P15_83497; ({ const Value t186048[] = {listed({listed({listed({a2_83498, Value(0.0)}), listed({a2_83498, h4_83499})})}), ({ const Value t186050 = ({ const Value t186049[] = {K_83496}; call(G.near6_2510, undefined, t186049, uint32_t(1)); }); ({ const Value t186051[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t186050, undefined, t186051, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_83497, NM(265), SITE(122814))))))}; invoke(t186047, NM(276), SITE(122815), t186048, uint32_t(3)); }); });
}
// potplants 102468
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value K_83893 = c[0]; Value q2_83894 = c[1]; Value T5_83895 = c[2]; 
Value P15_83896 = ({ const Value t187269[] = {K_83893, T5_83895}; call(G.at8_3388, undefined, t187269, uint32_t(2)); }); Value f3_83897 = ({ const Value t187270[] = {K_83893}; call(G.near6_2510, undefined, t187270, uint32_t(1)); }); double n3_83898 = 6.0; Value d_83899 = ({ const Value t187271[] = {K_83893}; call(G.dayOf2_3230, undefined, t187271, uint32_t(1)); });
(void)({ const Value t187272 = T5_83895; ({ const Value t187273[] = {get(T5_83895, NM(7), SITE(123508)), get(T5_83895, NM(8), SITE(123509)), Value(1.7)}; invoke(t187272, NM(341), SITE(123510), t187273, uint32_t(3)); }); });
{ double e_83900 = 0.0;
for (; (e_83900 < n3_83898); (e_83900 = (e_83900 + 1.0))) {
{
double a2_83901 = ((e_83900 - ((n3_83898 - 1.0) / 2.0)) * 0.55); double h4_83902 = (0.5 + (0.6 * num(({ const Value t187275[] = {get(q2_83894, NM(141), SITE(123511)), Value(e_83900)}; call(G.hash_260, undefined, t187275, uint32_t(2)); }))));
(void)({ const Value t187276 = P15_83896; ({ const Value t187277[] = {Value((a2_83901 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t187278[] = {({ Value t187281 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t187281, ({ const Value t187279[] = {({ Value t187280 = get(q2_83894, NM(141), SITE(123512)); add(t187280, Value(e_83900)); }), Value(3.0)}; call(G.mod2_3296, undefined, t187279, uint32_t(2)); })); })}; call(f3_83897, undefined, t187278, uint32_t(1)); })}; invoke(t187276, NM(113), SITE(123513), t187277, uint32_t(5)); }); });
(void)({ const Value t187282 = P15_83896; ({ const Value t187283[] = {({ const Value t187284[] = {({ Value t187285 = get(q2_83894, NM(141), SITE(123514)); add(t187285, Value(e_83900)); }), Value(a2_83901), Value((0.28 + (h4_83902 * 0.5))), Value(0.26), Value((h4_83902 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2527, undefined, t187284, uint32_t(7)); }), ({ const Value t187286[] = {({ Value t187287 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t187287, Jmod(e_83900, 3.0)); })}; call(f3_83897, undefined, t187286, uint32_t(1)); }), Value(less(get(P15_83896, NM(265), SITE(123515)), Value(12.0), 1))}; invoke(t187282, NM(275), SITE(123516), t187283, uint32_t(3)); }); });
if ((less(({ const Value t187288[] = {get(q2_83894, NM(141), SITE(123517)), Value(e_83900), Value(4.0)}; call(G.hash_260, undefined, t187288, uint32_t(3)); }), Value(0.6), 0) && less(get(K_83893, NM(358), SITE(123518)), Value(0.3), 0))) {
{ double k_83903 = 0.0;
for (; (k_83903 < 4.0); (k_83903 = (k_83903 + 1.0))) {
(void)({ const Value t187290 = P15_83896; ({ const Value t187291[] = {Value((a2_83901 + (0.28 * (num(({ const Value t187292[] = {get(q2_83894, NM(141), SITE(123519)), Value(e_83900), Value((k_83903 + 5.0))}; call(G.hash_260, undefined, t187292, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_83902 * (0.25 + (0.5 * num(({ const Value t187293[] = {get(q2_83894, NM(141), SITE(123520)), Value(e_83900), Value((k_83903 + 9.0))}; call(G.hash_260, undefined, t187293, uint32_t(3)); }))))))), Value(0.055), ({ const Value t187294[] = {((less(d_83899, Value(154.0), 1) && less(d_83899, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_83899, Value(200.0), 1) && less(d_83899, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t187295 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t187295, Jmod(k_83903, 3.0)); })))}; call(f3_83897, undefined, t187294, uint32_t(1)); }), Value(false)}; invoke(t187290, NM(262), SITE(123521), t187291, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// back 104173
Value w13932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_84549 = c[0]; 
while (less(get(self, NM(265), SITE(124339)), m3_84549, 1)) {
{
double N8_84550 = 1000.0; double m0_84551 = (num(get(self, NM(265), SITE(124340))) - N8_84550);
if (less(add(get(self, NM(143), SITE(124341)), Value(m0_84551)), Value(1.0), 0)) {
(void)({ const Value t188806 = self; ({ const Value t188807[] = {Value((N8_84550 + (G.BLOCK2_3467 * 4.0))), Value(0.0)}; invoke(t188806, NM(446), SITE(124342), t188807, uint32_t(2)); }); });
}
Value i0_84552 = add(get(self, NM(143), SITE(124343)), Value(m0_84551)); Value s2_84553 = ({ Value t188808 = get(self, NM(129), SITE(124344)); add(t188808, Value((m0_84551 * G.STEP9_3466))); });
(void)({ const Value t188809 = ({ const Value t188813 = self; ({ const Value t188814[] = {s2_84553}; invoke(t188813, NM(1069), SITE(124347), t188814, uint32_t(1)); }); }); const Value t188810 = listOf(t188809); ({ const Value t188811 = element(t188810, 0.0); put(get(self, NM(1425), SITE(124345)), i0_84552, t188811); t188811; }); ({ const Value t188812 = element(t188810, 1.0); put(get(self, NM(1130), SITE(124346)), i0_84552, t188812); t188812; }); t188809; });
{ double n3_84554 = 1.0;
for (; (n3_84554 < N8_84550); (n3_84554 = (n3_84554 + 1.0))) {
{
Value i_84555 = add(i0_84552, Value(n3_84554));
(void)({ Value t188827 = get(self, NM(1130), SITE(124352)); ({ const Value t188826 = ({ const Value t188816[] = {({ Value t188817 = get(self, NM(1130), SITE(124348)); element(t188817, (num(i_84555) - 1.0)); }), ({ Value t188818 = get(self, NM(1425), SITE(124349)); element(t188818, (num(i_84555) - 1.0)); }), ({ const Value t188819 = self; ({ const Value t188820[] = {add(s2_84553, Value(({ double t188821 = n3_84554; (t188821 * G.STEP9_3466); })))}; invoke(t188819, NM(3163), SITE(124350), t188820, uint32_t(1)); }); }), ({ const Value t188822 = self; ({ const Value t188823[] = {Value(({ Value t188825 = add(s2_84553, Value(({ double t188824 = n3_84554; (t188824 * G.STEP9_3466); }))); (num(t188825) - G.STEP9_3466); }))}; invoke(t188822, NM(3163), SITE(124351), t188823, uint32_t(1)); }); })}; call(G.turn3_3472, undefined, t188816, uint32_t(4)); }); put(t188827, i_84555, t188826); t188826; }); });
(void)({ Value t188832 = get(self, NM(1425), SITE(124355)); ({ const Value t188831 = ({ Value t188830 = ({ Value t188828 = get(self, NM(1425), SITE(124353)); element(t188828, (num(i_84555) - 1.0)); }); add(t188830, Value(({ Value t188829 = element(get(self, NM(1130), SITE(124354)), i_84555); (num(t188829) * G.STEP9_3466); }))); }); put(t188832, i_84555, t188831); t188831; }); });
}
} }
{ Value i_84556 = add(i0_84552, Value(N8_84550));
for (; less(i_84556, i0_84552, 1); (i_84556 = Value((num(i_84556) - 1.0)))) {
{
double a2_84557 = (num(({ Value t188836 = ({ Value t188834 = get(self, NM(1425), SITE(124356)); element(t188834, i_84556); }); add(t188836, ({ Value t188835 = get(self, NM(1425), SITE(124357)); element(t188835, (num(i_84556) - 1.0)); })); })) / 2.0);
(void)({ Value t188840 = get(self, NM(114), SITE(124359)); double t188841 = (num(i_84556) - 1.0); ({ const double t188839 = ({ Value t188838 = ({ Value t188837 = get(self, NM(114), SITE(124358)); element(t188837, i_84556); }); (num(t188838) - (std::sin(a2_84557) * G.STEP9_3466)); }); put(t188840, Value(t188841), Value(t188839)); t188839; }); });
(void)({ Value t188845 = get(self, NM(787), SITE(124361)); double t188846 = (num(i_84556) - 1.0); ({ const Value t188844 = ({ Value t188843 = ({ Value t188842 = get(self, NM(787), SITE(124360)); element(t188842, i_84556); }); add(t188843, Value((std::cos(a2_84557) * G.STEP9_3466))); }); put(t188845, Value(t188846), t188844); t188844; }); });
}
} }
(void)({ const double t188847 = m0_84551; set(self, NM(265), Value(t188847), SITE(124362)); t188847; });
}
}
return undefined;
}
// farm 105947
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85057 = c[0]; Value sc_85058 = c[1]; Value L3_85059 = c[2]; Value i_85060 = c[3]; 
const Value t189613 = T5_85057; needObject(t189613); Value a2_85061 = get(t189613, NM(126), SITE(124968)); Value box10_85062 = get(t189613, NM(113), SITE(124969)); Value m3_85063 = get(i_85060, NM(78), SITE(124970)); double M7_85064 = 12.7; double o_85065 = 5.7; double x_85066 = 15.5; double y_85067 = 4.62; double r_85068 = 6.2; double X_85069 = 12.4; Value tin_85070 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_85071 = 14.0;
for (Walk t189614(listed({Value((-1.0)), Value(1.0)})); t189614.next();) { Value e_85072 = t189614.now();
{
{ double n3_85073 = 0.0;
for (; (n3_85073 < N8_85071); (n3_85073 = (n3_85073 + 1.0))) {
{
double u_85074 = (((n3_85073 / N8_85071) * 2.0) - 1.0); double v_85075 = ((((n3_85073 + 1.0) / N8_85071) * 2.0) - 1.0);
(void)({ const Value t189616 = L3_85059; ({ const Value t189617[] = {({ const Value t189618[] = {add(m3_85063, Value((u_85074 * x_85066))), Value((M7_85064 + (num(e_85072) * o_85065))), Value((y_85067 + 0.3))}; call(a2_85061, undefined, t189618, uint32_t(3)); }), ({ const Value t189619[] = {add(m3_85063, Value((v_85075 * x_85066))), Value((M7_85064 + (num(e_85072) * o_85065))), Value((y_85067 + 0.3))}; call(a2_85061, undefined, t189619, uint32_t(3)); }), ({ const Value t189620[] = {add(m3_85063, Value((v_85075 * X_85069))), Value(M7_85064), Value(r_85068)}; call(a2_85061, undefined, t189620, uint32_t(3)); }), ({ const Value t189621[] = {add(m3_85063, Value((u_85074 * X_85069))), Value(M7_85064), Value(r_85068)}; call(a2_85061, undefined, t189621, uint32_t(3)); }), ({ const Value t189622 = sc_85058; ({ const Value t189623[] = {({ const Value t189624[] = {tin_85070, Value(({ double t189625 = (truthy(double(i32(n3_85073) & i32(1.0))) ? 1.04 : 0.93); (t189625 * (less(e_85072, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3568, undefined, t189624, uint32_t(2)); })}; invoke(t189622, NM(310), SITE(124971), t189623, uint32_t(1)); }); }), Value(3.0)}; invoke(t189616, NM(1663), SITE(124972), t189617, uint32_t(6)); }); });
}
} }
{ double n3_85076 = 0.0;
for (; (n3_85076 < 4.0); (n3_85076 = (n3_85076 + 1.0))) {
{
double u_85077 = ((n3_85076 / 2.0) - 1.0); double v_85078 = (((n3_85076 + 1.0) / 2.0) - 1.0);
(void)({ const Value t189627 = L3_85059; ({ const Value t189628[] = {({ const Value t189629[] = {add(m3_85063, Value((num(e_85072) * x_85066))), Value((M7_85064 + (u_85077 * o_85065))), Value((y_85067 + 0.3))}; call(a2_85061, undefined, t189629, uint32_t(3)); }), ({ const Value t189630[] = {add(m3_85063, Value((num(e_85072) * x_85066))), Value((M7_85064 + (v_85078 * o_85065))), Value((y_85067 + 0.3))}; call(a2_85061, undefined, t189630, uint32_t(3)); }), ({ const Value t189631[] = {add(m3_85063, Value((num(e_85072) * X_85069))), Value(M7_85064), Value(r_85068)}; call(a2_85061, undefined, t189631, uint32_t(3)); }), ({ const Value t189632[] = {add(m3_85063, Value((num(e_85072) * X_85069))), Value(M7_85064), Value(r_85068)}; call(a2_85061, undefined, t189632, uint32_t(3)); }), ({ const Value t189633 = sc_85058; ({ const Value t189634[] = {({ const Value t189635[] = {tin_85070, Value((truthy(double(i32(n3_85076) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim4_3568, undefined, t189635, uint32_t(2)); })}; invoke(t189633, NM(310), SITE(124973), t189634, uint32_t(1)); }); }), Value(3.0)}; invoke(t189627, NM(1663), SITE(124974), t189628, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t189636[] = {Value((num(m3_85063) - x_85066)), add(m3_85063, Value(x_85066)), Value((M7_85064 - o_85065)), Value((M7_85064 + o_85065)), Value(y_85067), Value((y_85067 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box10_85062, undefined, t189636, uint32_t(7)); });
for (Walk t189637(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t189637.next();) { Value s2_85079 = t189637.now();
(void)({ const Value t189638[] = {Value((num(add(m3_85063, s2_85079)) - 0.1)), add(add(m3_85063, s2_85079), Value(0.1)), Value((G.P13_3567 - 0.1)), Value((G.P13_3567 + 0.1)), Value(0.15), Value(y_85067), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box10_85062, undefined, t189638, uint32_t(7)); });
}
return Value(y_85067);
}
// function 106105
Value w14084(const Call& c) { (void)c;   const Value y_85278 = c.fn->held_()[0];   
return Value((num(y_85278) - 0.11));
}
// tank 108278
Value w14235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86221 = c[0]; Value d_86222 = c[1]; Value t191410 = c[2]; if (t191410.undef()) t191410 = Value(13.0); Value h4_86223 = t191410; Value t191411 = c[3]; if (t191411.undef()) t191411 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_86224 = t191411; 
(void)({ const Value t191412 = self; ({ const Value t191413[] = {X_86221, d_86222}; invoke(t191412, NM(54), SITE(125972), t191413, uint32_t(2)); }); });
double r_86225 = 2.6;
for (Walk t191414(listed({Value((-1.7)), Value(1.7)})); t191414.next();) { Value a2_86226 = t191414.now();
for (Walk t191415(listed({Value((-1.7)), Value(1.7)})); t191415.next();) { Value e_86227 = t191415.now();
(void)({ const Value t191416 = self; ({ const Value t191417[] = {Value((num(add(X_86221, a2_86226)) - 0.2)), add(add(X_86221, a2_86226), Value(0.2)), Value((num(add(d_86222, e_86227)) - 0.2)), add(add(d_86222, e_86227), Value(0.2)), Value(0.0), h4_86223, ({ const Value t191418[] = {c2_86224, Value(0.84)}; call(G.dim8_3669, undefined, t191418, uint32_t(2)); })}; invoke(t191416, NM(113), SITE(125973), t191417, uint32_t(7)); }); });
}
}
for (Walk t191419(listed({Value((num(h4_86223) * 0.33)), Value((num(h4_86223) * 0.66))})); t191419.next();) { Value y_86228 = t191419.now();
(void)({ const Value t191420 = self; ({ const Value t191421[] = {Value((num(X_86221) - 1.8)), add(X_86221, Value(1.8)), Value((num(d_86222) - 1.8)), add(d_86222, Value(1.8)), y_86228, add(y_86228, Value(0.25)), ({ const Value t191422[] = {c2_86224, Value(0.78)}; call(G.dim8_3669, undefined, t191422, uint32_t(2)); })}; invoke(t191420, NM(113), SITE(125974), t191421, uint32_t(7)); }); });
}
{ double i_86229 = 0.0;
for (; (i_86229 < 8.0); (i_86229 = (i_86229 + 1.0))) {
{
double a2_86230 = ((((i_86229 + 0.5) / 8.0) * M_PI) * 2.0); double b_86231 = (a2_86230 + (M_PI / 4.0)); double f3_86233 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_86230 + 0.4))))));
if ((!truthy(get(self, NM(1760), SITE(125975))) && (std::sin(((a2_86230 + b_86231) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t191424 = self; ({ const Value t191425[] = {listed({f14236(a2_86230, r_86225, h4_86223, X_86221, d_86222), f14236(b_86231, r_86225, h4_86223, X_86221, d_86222), f14236(b_86231, r_86225, add(h4_86223, Value(3.0)), X_86221, d_86222), f14236(a2_86230, r_86225, add(h4_86223, Value(3.0)), X_86221, d_86222)}), ({ const Value t191426[] = {c2_86224, Value(f3_86233)}; call(G.dim8_3669, undefined, t191426, uint32_t(2)); })}; invoke(t191424, NM(801), SITE(125976), t191425, uint32_t(2)); }); });
(void)({ const Value t191427 = self; ({ const Value t191428[] = {listed({f14236(a2_86230, (r_86225 + 0.02), add(h4_86223, Value(2.2)), X_86221, d_86222), f14236(b_86231, (r_86225 + 0.02), add(h4_86223, Value(2.2)), X_86221, d_86222), f14236(b_86231, (r_86225 + 0.02), add(h4_86223, Value(2.7)), X_86221, d_86222), f14236(a2_86230, (r_86225 + 0.02), add(h4_86223, Value(2.7)), X_86221, d_86222)}), ({ const Value t191429[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_86233)}; call(G.dim8_3669, undefined, t191429, uint32_t(2)); })}; invoke(t191427, NM(801), SITE(125977), t191428, uint32_t(2)); }); });
(void)({ const Value t191430 = self; ({ const Value t191431[] = {listed({f14236(a2_86230, r_86225, add(h4_86223, Value(3.0)), X_86221, d_86222), f14236(b_86231, r_86225, add(h4_86223, Value(3.0)), X_86221, d_86222), f14236(b_86231, 0.2, add(h4_86223, Value(4.0)), X_86221, d_86222), f14236(a2_86230, 0.2, add(h4_86223, Value(4.0)), X_86221, d_86222)}), ({ const Value t191432[] = {c2_86224, Value((f3_86233 * 1.05))}; call(G.dim8_3669, undefined, t191432, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191430, NM(801), SITE(125978), t191431, uint32_t(4)); }); });
}
} }
for (Walk t191433(listed({Value((-0.2)), Value(0.2)})); t191433.next();) { Value e_86237 = t191433.now();
(void)({ const Value t191434 = self; ({ const Value t191435[] = {add(add(X_86221, Value(1.95)), e_86237), Value((num(d_86222) - 1.95)), Value(0.0), h4_86223, Value(0.05), get(G.C2_3670, NM(1758), SITE(125979))}; invoke(t191434, NM(489), SITE(125980), t191435, uint32_t(6)); }); });
}
{ double i_86238 = 0.0;
for (; ({ double t191437 = i_86238; (t191437 < (num(h4_86223) / 0.8)); }); (i_86238 = (i_86238 + 1.0))) {
(void)({ const Value t191438 = self; ({ const Value t191439[] = {add(X_86221, Value(1.75)), add(X_86221, Value(2.15)), Value((0.4 + (i_86238 * 0.8))), Value((0.45 + (i_86238 * 0.8))), Value((num(d_86222) - 1.95)), get(G.C2_3670, NM(1758), SITE(125981))}; invoke(t191438, NM(367), SITE(125982), t191439, uint32_t(6)); }); });
} }
return undefined;
}
// blk 108616
Value f14268(Value X02_86472, Value X12_86473, double d0_86474, double d1_86475, double y02_86476, double y12_86477, Value c2_86478, Value top3_86479, Value K_86453) { Globals& G = *now_; 
(void)({ const Value t191947 = K_86453; ({ const Value t191948[] = {X02_86472, X12_86473, Value(y02_86476), Value(y12_86477), Value(d0_86474), ({ const Value t191949[] = {c2_86478, Value(0.92)}; call(G.dim8_3669, undefined, t191949, uint32_t(2)); })}; invoke(t191947, NM(367), SITE(126215), t191948, uint32_t(6)); }); });
(void)({ const Value t191950 = K_86453; ({ const Value t191951[] = {X02_86472, Value(d0_86474), Value(d1_86475), Value(y02_86476), Value(y12_86477), ({ const Value t191952[] = {c2_86478, Value(0.74)}; call(G.dim8_3669, undefined, t191952, uint32_t(2)); })}; invoke(t191950, NM(115), SITE(126216), t191951, uint32_t(6)); }); });
if (truthy(top3_86479)) {
(void)({ const Value t191953 = K_86453; ({ const Value t191954[] = {X02_86472, X12_86473, Value(d0_86474), Value(d1_86475), Value(y12_86477), Value(y12_86477), ({ const Value t191955[] = {c2_86478, Value(1.06)}; call(G.dim8_3669, undefined, t191955, uint32_t(2)); })}; invoke(t191953, NM(445), SITE(126217), t191954, uint32_t(7)); }); });
}
return undefined;
}
// function 110902
Value w14408(const Call& c) { (void)c;   const Value s2_87148 = c.fn->held_()[0];  Value i_87149 = c[0]; 
return Value((less(s2_87148, Value((num(get(i_87149, NM(78), SITE(127346))) - 6.0)), 1) && less(s2_87148, add(get(i_87149, NM(76), SITE(127347)), Value(6.0)), 0)));
}
// ARC 111206
Value w14462(const Call& c) { (void)c;     Value f3_87430 = c[0]; Value u_87431 = c[1]; Value t194301 = c[2]; if (t194301.undef()) t194301 = Value(0.0); Value d_87432 = t194301; 
double a2_87433 = (-8.3); Value b_87434 = add(get(f3_87430, NM(1714), SITE(127652)), Value(1.4)); double r_87435 = ((num(b_87434) - a2_87433) / 2.0); double t_87436 = (M_PI * num(u_87431));
return listed({Value(({ double t194302 = (num(add(Value(a2_87433), b_87434)) / 2.0); (t194302 - ((r_87435 - num(d_87432)) * std::cos(t_87436))); })), Value((3.2 + ((3.7 - num(d_87432)) * Jpow(Jmax(0.0, std::sin(t_87436)), 0.92))))});
}
// function 111245
Value w14472(const Call& c) { (void)c;     Value f3_87485 = c[0]; 
return Value(((-num(get(f3_87485, NM(1698), SITE(127706)))) - 0.5));
}
// function 111424
Value w14518(const Call& c) { (void)c;     Value f3_87738 = c[0]; 
return add(get(f3_87738, NM(1714), SITE(127871)), Value(0.5));
}
// function 111519
Value w14536(const Call& c) { (void)c;     Value z_87865 = c[0]; Value i_87866 = c[1]; 
return listed({add(z_87865, Value(24.0)), ((Jmod(num(i_87866), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_87866), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// make4 112461
Value w14708(const Call& c) { (void)c;     Value q2_88693 = c[0]; Value roof5_88694 = c[1]; Value how_88695 = c[2]; 
return made(SHAPE(2053), {get(q2_88693, NM(1781), SITE(128880)), get(q2_88693, NM(254), SITE(128881)), get(q2_88693, NM(255), SITE(128882)), get(q2_88693, NM(256), SITE(128883)), get(q2_88693, NM(257), SITE(128884)), get(q2_88693, NM(258), SITE(128885)), get(q2_88693, NM(4), SITE(128886)), get(q2_88693, NM(203), SITE(128887)), get(q2_88693, NM(160), SITE(128888)), get(q2_88693, NM(766), SITE(128889)), get(q2_88693, NM(182), SITE(128890)), get(q2_88693, NM(13), SITE(128891)), get(q2_88693, NM(479), SITE(128892)), get(q2_88693, NM(15), SITE(128893)), get(q2_88693, NM(285), SITE(128894)), get(q2_88693, NM(146), SITE(128895)), ({ const Value t196103 = roof5_88694; truthy(t196103) ? t196103 : null; }), how_88695, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// quad 115257
Value w14819(const Call& c) { (void)c;     Value V5_89046 = c[0]; Value a2_89047 = c[1]; Value b_89048 = c[2]; Value c2_89049 = c[3]; Value d_89050 = c[4]; Value u0_89051 = c[5]; Value v0_89052 = c[6]; Value u1_89053 = c[7]; Value v1_89054 = c[8]; 
return ({ const Value t196974 = V5_89046; ({ Arr* t196975 = array(18); spread(t196975, a2_89047); t196975->push(u0_89051); t196975->push(v1_89054); spread(t196975, b_89048); t196975->push(u1_89053); t196975->push(v1_89054); spread(t196975, c2_89049); t196975->push(u1_89053); t196975->push(v0_89052); spread(t196975, a2_89047); t196975->push(u0_89051); t196975->push(v1_89054); spread(t196975, c2_89049); t196975->push(u1_89053); t196975->push(v0_89052); spread(t196975, d_89050); t196975->push(u0_89051); t196975->push(v0_89052); const Value t196975r = invoke(t196974, NM(2), SITE(129488), t196975->a, uint32_t(t196975->n)); keep(t196975); t196975r; }); });
}
// f0 116031
Value w14892(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_89332 = c.fn->held_()[0]; const Value z_89334 = c.fn->held_()[1];  Value X_89348 = c[0]; 
return (less(side7_89332, Value(0.0), 0) ? ({ const Value t197622 = self; ({ const Value t197623[] = {X_89348, z_89334}; invoke(t197622, NM(12), SITE(129987), t197623, uint32_t(2)); }); }) : ({ const Value t197624 = self; ({ const Value t197625[] = {X_89348, z_89334}; invoke(t197624, NM(327), SITE(129988), t197625, uint32_t(2)); }); }));
}
// function 116653
Value w14991(const Call& c) { (void)c;   const Value X2_89924 = c.fn->held_()[0]; const Value r_89925 = c.fn->held_()[1];  Value q2_89927 = c[0]; 
return Value((less(X2_89924, Value((num(get(q2_89927, NM(78), SITE(131073))) - num(r_89925))), 1) && less(X2_89924, add(get(q2_89927, NM(76), SITE(131074)), r_89925), 0)));
}
// P15 117053
Value w15073(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_90291 = c.fn->held_()[0]; const Value X_90289 = c.fn->held_()[1]; const Value out10_90205 = c.fn->held_()[2]; const Value at15_90204 = c.fn->held_()[3]; const Value side7_90224 = c.fn->held_()[4];  Value o_90295 = c[0]; Value d_90296 = c[1]; 
double w_90297 = (num(d_90296) * (1.35 + (1.6 * (1.0 - num(({ const Value t199529[] = {o_90295, e_90291, add(e_90291, Value(5.0))}; call(G.ease_259, undefined, t199529, uint32_t(3)); })))))); Value c2_90298 = ({ const Value t199530 = self; ({ const Value t199531[] = {add(X_90289, Value(w_90297)), out10_90205}; invoke(t199530, NM(194), SITE(131644), t199531, uint32_t(2)); }); });
return ({ const Value t199532[] = {c2_90298, Value((num(side7_90224) * num(o_90295))), add((less(o_90295, add(e_90291, Value(0.7)), 0) ? get(c2_90298, NM(221), SITE(131645)) : ({ const Value t199533 = self; ({ const Value t199534[] = {c2_90298, side7_90224, o_90295, add(X_90289, Value(w_90297))}; invoke(t199533, NM(1203), SITE(131646), t199534, uint32_t(4)); }); })), Value(0.06))}; call(at15_90204, undefined, t199532, uint32_t(3)); });
}
// function 117492
Value w15138(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value t_90720 = c[0]; 
return Value((((equal(get(t_90720, NM(57), SITE(132792)), TX(61)) && !truthy(get(t_90720, NM(125), SITE(132793)))) && ({ Value t200550 = get(i_90627, NM(114), SITE(132794)); less(t200550, add(get(t_90720, NM(78), SITE(132795)), Value(70.0)), 1); })) && ({ Value t200551 = get(i_90627, NM(114), SITE(132796)); less(t200551, Value((num(get(t_90720, NM(76), SITE(132797))) - 120.0)), 0); })));
}
// greats 117910
Value w15191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91174 = c[0]; 
Value w2_91175 = get(get(self, NM(152), SITE(133466)), NM(4), SITE(133467)); Value out10_91176 = Value(array());
for (Walk t201210(({ const Value t201211 = w2_91175; ({ const Value t201212[] = {Value((num(s2_91174) - 2600.0)), add(s2_91174, Value(26000.0)), TX(204)}; invoke(t201211, NM(75), SITE(133468), t201212, uint32_t(3)); }); })); t201210.next();) { Value i_91177 = t201210.now();
{
if ((({ Value t201213 = get(i_91177, NM(78), SITE(133469)); less(t201213, Value((num(s2_91174) - 100.0)), 0); }) && !truthy(({ const Value t201214 = G.BROAD_3978; ({ const Value t201215[] = {get(i_91177, NM(116), SITE(133470))}; invoke(t201214, NM(58), SITE(133471), t201215, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_91177, NM(116), SITE(133472)), TX(213)) || equal(get(i_91177, NM(116), SITE(133473)), TX(1859)))) {
continue;
}
Value g_91178 = ({ const Value t201216 = self; ({ const Value t201217[] = {i_91177}; invoke(t201216, NM(1071), SITE(133474), t201217, uint32_t(1)); }); });
if (truthy(({ const Value t201225 = ({ const bool t201223 = ({ Value t201220 = get(g_91178, NM(139), SITE(133475)); less(t201220, Value((truthy(({ const Value t201218 = G.ALONG_3980; ({ const Value t201219[] = {get(g_91178, NM(116), SITE(133476))}; invoke(t201218, NM(58), SITE(133477), t201219, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t201223 ? Value(t201223) : ({ const Value t201222 = get(self, NM(625), SITE(133478)); !truthy(t201222) ? t201222 : ({ const Value t201221[] = {g_91178}; call(G.isTrain_401, undefined, t201221, uint32_t(1)); }); }); }); truthy(t201225) ? t201225 : Value(({ double t201224 = (num(get(g_91178, NM(78), SITE(133479))) - num(s2_91174)); (t201224 > ((num(get(g_91178, NM(139), SITE(133480))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_91179 = ({ const Value t201226 = get(self, NM(484), SITE(133481)); ({ const Value t201227[] = {get(g_91178, NM(78), SITE(133482))}; invoke(t201226, NM(197), SITE(133483), t201227, uint32_t(1)); }); });
if ((less(get(g_91178, NM(78), SITE(133484)), s2_91174, 0) && !truthy((truthy(({ const Value t201241 = ({ Value t201239; t201239 = ({ const Value t201240 = q2_91179; if (t201240.none()) goto L201238; get(t201240, NM(573), SITE(133493)); }); L201238: t201239; }); !truthy(t201241) ? t201241 : get(q2_91179, NM(1730), SITE(133494)); })) ? Value(({ Value t201229 = ({ Value t201228 = get(g_91178, NM(78), SITE(133485)); add(t201228, get(get(q2_91179, NM(1730), SITE(133486)), NM(256), SITE(133487))); }); less(t201229, Value((num(s2_91174) - 50.0)), 1); })) : ({ const Value t201237 = ({ const bool t201232 = !truthy(q2_91179); !t201232 ? Value(t201232) : ({ const Value t201230 = G.BROAD_3978; ({ const Value t201231[] = {get(g_91178, NM(116), SITE(133488))}; invoke(t201230, NM(58), SITE(133489), t201231, uint32_t(1)); }); }); }); !truthy(t201237) ? t201237 : Value(!truthy(({ Value t201234; t201234 = ({ const Value t201235 = get(self, NM(2831), SITE(133490)); if (t201235.none()) goto L201233; ({ const Value t201236[] = {get(g_91178, NM(78), SITE(133491))}; invoke(t201235, NM(58), SITE(133492), t201236, uint32_t(1)); }); }); L201233: t201234; }))); }))))) {
continue;
}
if (!truthy(q2_91179)) {
(void)({ const Value t201242 = get(self, NM(484), SITE(133495)); ({ const Value t201243[] = {get(g_91178, NM(78), SITE(133496)), (q2_91179 = made(SHAPE(2106), {g_91178, get(g_91178, NM(78), SITE(133497)), get(g_91178, NM(139), SITE(133498))}))}; invoke(t201242, NM(200), SITE(133499), t201243, uint32_t(2)); }); });
}
(void)({ const Value t201244 = out10_91176; ({ const Value t201245[] = {q2_91179}; invoke(t201244, NM(2), SITE(133500), t201245, uint32_t(1)); }); });
}
}
for (Walk t201246(f4618(self, w2_91175, s2_91174)); t201246.next();) { Value g_91180 = t201246.now();
{
Value q2_91181 = ({ const Value t201247 = get(self, NM(484), SITE(133501)); ({ const Value t201248[] = {get(g_91180, NM(214), SITE(133502))}; invoke(t201247, NM(197), SITE(133503), t201248, uint32_t(1)); }); });
if (!truthy(q2_91181)) {
{
if (truthy(({ Value t201250; t201250 = ({ const Value t201251 = get(self, NM(2831), SITE(133504)); if (t201251.none()) goto L201249; ({ const Value t201252[] = {get(g_91180, NM(214), SITE(133505))}; invoke(t201251, NM(58), SITE(133506), t201252, uint32_t(1)); }); }); L201249: t201250; }))) {
continue;
}
(void)({ const Value t201253 = get(self, NM(484), SITE(133507)); ({ const Value t201254[] = {get(g_91180, NM(214), SITE(133508)), (q2_91181 = made(SHAPE(2107), {g_91180, get(g_91180, NM(78), SITE(133509)), get(g_91180, NM(139), SITE(133510)), Value((num(element(get(g_91180, NM(198), SITE(133511)), 0.0)) / 2.0))}))}; invoke(t201253, NM(200), SITE(133512), t201254, uint32_t(2)); }); });
}
}
(void)({ const Value t201255 = out10_91176; ({ const Value t201256[] = {q2_91181}; invoke(t201255, NM(2), SITE(133513), t201256, uint32_t(1)); }); });
}
}
for (Walk t201257(get(self, NM(484), SITE(133514))); t201257.next();) { const Value t201258 = listOf(t201257.now()); Value k_91182 = element(t201258, 0.0); Value q2_91183 = element(t201258, 1.0);
if (({ Value t201262 = ({ Value t201261 = get(q2_91183, NM(114), SITE(133515)); add(t201261, ({ const Value t201260 = get(q2_91183, NM(326), SITE(133516)); truthy(t201260) ? t201260 : (truthy(({ const Value t201259 = get(q2_91183, NM(573), SITE(133519)); !truthy(t201259) ? t201259 : get(q2_91183, NM(1730), SITE(133520)); })) ? get(get(q2_91183, NM(1730), SITE(133517)), NM(256), SITE(133518)) : Value(0.0)); })); }); less(t201262, Value((num(s2_91174) - 50.0)), 0); })) {
{
(void)({ Value t201264; t201264 = ({ const Value t201265 = get(q2_91183, NM(1730), SITE(133521)); if (t201265.none()) goto L201263; invoke(t201265, NM(499), SITE(133522), nullptr, uint32_t(0)); }); L201263: t201264; });
(void)({ const Value t201266 = get(self, NM(339), SITE(133523)); ({ const Value t201267[] = {get(q2_91183, NM(473), SITE(133524))}; invoke(t201266, NM(499), SITE(133525), t201267, uint32_t(1)); }); });
(void)({ const Value t201268 = get(self, NM(339), SITE(133526)); ({ const Value t201269[] = {get(q2_91183, NM(265), SITE(133527))}; invoke(t201268, NM(499), SITE(133528), t201269, uint32_t(1)); }); });
(void)({ const bool t201270 = true; set(q2_91183, NM(1070), Value(t201270), SITE(133529)); t201270; });
(void)({ const Value t201271 = get(self, NM(484), SITE(133530)); ({ const Value t201272[] = {k_91182}; invoke(t201271, NM(528), SITE(133531), t201272, uint32_t(1)); }); });
(void)({ const Value t201275 = ({ const Value t201274 = self; Value t201273 = get(t201274, NM(2831), SITE(133532)); if (!truthy(t201273)) { t201273 = construct(global(NM(483), SITE(133534)), nullptr, uint32_t(0)); set(t201274, NM(2831), t201273, SITE(133533)); } t201273; }); ({ const Value t201276[] = {k_91182}; invoke(t201275, NM(241), SITE(133535), t201276, uint32_t(1)); }); });
}
}
}
for (Walk t201277(out10_91176); t201277.next();) { Value q2_91184 = t201277.now();
if (truthy(({ const bool t201278 = !truthy(get(q2_91184, NM(1004), SITE(133536))); t201278 ? Value(t201278) : get(q2_91184, NM(87), SITE(133537)); }))) {
{
(void)({ const bool t201279 = true; set(q2_91184, NM(1004), Value(t201279), SITE(133538)); t201279; });
(void)({ const bool t201280 = false; set(q2_91184, NM(87), Value(t201280), SITE(133539)); t201280; });
{ try {
Value g_91185 = get(q2_91184, NM(726), SITE(133540)); Value H6_91186 = ({ const Value t201284 = get(g_91185, NM(221), SITE(133541)); !t201284.none() ? t201284 : ({ const Value t201282 = get(self, NM(3175), SITE(133542)); ({ const Value t201283[] = {get(g_91185, NM(78), SITE(133543)), get(g_91185, NM(139), SITE(133544))}; invoke(t201282, NM(54), SITE(133545), t201283, uint32_t(2)); }); }); }); Value was_91187 = get(q2_91184, NM(1730), SITE(133546));
if (truthy(get(g_91185, NM(363), SITE(133547)))) {
{
(void)({ const Value t201285 = H6_91186; set(q2_91184, NM(221), t201285, SITE(133548)); t201285; });
(void)({ const Value t201288 = ({ const Value t201286 = get(self, NM(152), SITE(133549)); ({ const Value t201287[] = {made(SHAPE(2108), {get(g_91185, NM(78), SITE(133550)), get(g_91185, NM(139), SITE(133551)), H6_91186, Value(2.0), Value(1536.0), Value(1024.0), get(g_91185, NM(198), SITE(133552)), get(self, NM(358), SITE(133553))}), get(g_91185, NM(297), SITE(133554))}; invoke(t201286, NM(297), SITE(133555), t201287, uint32_t(2)); }); }); set(q2_91184, NM(1730), t201288, SITE(133556)); t201288; });
if (truthy(get(q2_91184, NM(1730), SITE(133557)))) {
{
(void)({ Value t201290 = get(q2_91184, NM(1730), SITE(133560)); ({ const Value t201289 = get(get(self, NM(152), SITE(133558)), NM(225), SITE(133559)); set(t201290, NM(225), t201289, SITE(133561)); t201289; }); });
(void)({ const bool t201292 = ({ double t201291 = (num(element(get(g_91185, NM(198), SITE(133562)), 0.0)) / 2.0); (t201291 > (num(get(g_91185, NM(139), SITE(133563))) * 0.15)); }); set(q2_91184, NM(573), Value(t201292), SITE(133564)); t201292; });
(void)({ const Value t201293 = get(self, NM(339), SITE(133565)); ({ const Value t201294[] = {get(q2_91184, NM(265), SITE(133566))}; invoke(t201293, NM(499), SITE(133567), t201294, uint32_t(1)); }); });
(void)({ const Value t201295 = null; set(q2_91184, NM(265), t201295, SITE(133568)); t201295; });
}
}
(void)({ Value t201297; t201297 = ({ const Value t201298 = was_91187; if (t201298.none()) goto L201296; invoke(t201298, NM(499), SITE(133569), nullptr, uint32_t(0)); }); L201296: t201297; });
return Value(1.0);
}
}
(void)({ const Value t201303 = (!equal(({ const Value t201301 = self; ({ const Value t201302[] = {get(g_91185, NM(78), SITE(133573)), get(g_91185, NM(139), SITE(133574)), H6_91186}; invoke(t201301, NM(1509), SITE(133575), t201302, uint32_t(3)); }); }), null) ? H6_91186 : ({ const Value t201299 = self; ({ const Value t201300[] = {get(g_91185, NM(78), SITE(133570)), Value((30.0 - num(get(g_91185, NM(139), SITE(133571)))))}; invoke(t201299, NM(3305), SITE(133572), t201300, uint32_t(2)); }); })); set(q2_91184, NM(221), t201303, SITE(133576)); t201303; });
(void)({ const Value t201316 = ({ const Value t201304 = get(self, NM(152), SITE(133577)); ({ const Value t201305[] = {made(SHAPE(2109), {get(g_91185, NM(78), SITE(133578)), get(g_91185, NM(139), SITE(133579)), H6_91186, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_91185, NM(139), SITE(133580)))) * 1.5))), Value(({ double t201306 = G.SHARP3_3956; (t201306 / num(get(g_91185, NM(139), SITE(133581)))); })), Value(3.0), Value((truthy(({ const Value t201307 = G.BROAD_3978; ({ const Value t201308[] = {get(g_91185, NM(116), SITE(133582))}; invoke(t201307, NM(58), SITE(133583), t201308, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(358), SITE(133584)), Value((((less(get(g_91185, NM(139), SITE(133585)), Value(1800.0), 0) && !truthy(({ const Value t201309 = G.BROAD_3978; ({ const Value t201310[] = {get(g_91185, NM(116), SITE(133586))}; invoke(t201309, NM(58), SITE(133587), t201310, uint32_t(1)); }); }))) && !truthy(({ const Value t201311 = G.ALONG_3980; ({ const Value t201312[] = {get(g_91185, NM(116), SITE(133588))}; invoke(t201311, NM(58), SITE(133589), t201312, uint32_t(1)); }); }))) && !truthy(get(({ const Value t201313[] = {get(g_91185, NM(116), SITE(133590))}; call(G.hintOf_3829, undefined, t201313, uint32_t(1)); }), NM(573), SITE(133591))))), ({ const bool t201315 = !truthy(get(q2_91184, NM(409), SITE(133592))); !t201315 ? Value(t201315) : ({ const Value t201314[] = {get(g_91185, NM(116), SITE(133593))}; call(G.read3_3828, undefined, t201314, uint32_t(1)); }); })}), Value(function(w15192, "", 1, {g_91185}, 2))}; invoke(t201304, NM(297), SITE(133594), t201305, uint32_t(2)); }); }); set(q2_91184, NM(1730), t201316, SITE(133595)); t201316; });
(void)({ const Value t201317 = get(self, NM(339), SITE(133596)); ({ const Value t201318[] = {get(q2_91184, NM(473), SITE(133597))}; invoke(t201317, NM(499), SITE(133598), t201318, uint32_t(1)); }); });
(void)({ const Value t201319 = get(self, NM(339), SITE(133599)); ({ const Value t201320[] = {get(q2_91184, NM(265), SITE(133600))}; invoke(t201319, NM(499), SITE(133601), t201320, uint32_t(1)); }); });
(void)({ const Value t201322 = ({ const Value t201321 = null; set(q2_91184, NM(265), t201321, SITE(133602)); t201321; }); set(q2_91184, NM(473), t201322, SITE(133603)); t201322; });
if (truthy(({ const Value t201326 = ({ Value t201324; t201324 = ({ const Value t201325 = get(q2_91184, NM(1730), SITE(133604)); if (t201325.none()) goto L201323; get(t201325, NM(1791), SITE(133605)); }); L201323: t201324; }); !truthy(t201326) ? t201326 : f4409(q2_91184, get(g_91185, NM(116), SITE(133606)), undefined); }))) {
{
(void)f4454(self, q2_91184, null, ({ Value t201329 = get(({ const Value t201327 = get(self, NM(153), SITE(133607)); ({ const Value t201328[] = {get(g_91185, NM(78), SITE(133608)), Value(object())}; invoke(t201327, NM(54), SITE(133609), t201328, uint32_t(2)); }); }), NM(126), SITE(133610)); f4425(q2_91184, t201329, get(g_91185, NM(116), SITE(133611))); }));
(void)({ const bool t201330 = true; set(q2_91184, NM(1120), Value(t201330), SITE(133612)); t201330; });
}
}
if (truthy(get(q2_91184, NM(1730), SITE(133613)))) {
{
(void)({ Value t201332 = get(q2_91184, NM(1730), SITE(133616)); ({ const Value t201331 = get(get(self, NM(152), SITE(133614)), NM(225), SITE(133615)); set(t201332, NM(225), t201331, SITE(133617)); t201331; }); });
(void)({ const bool t201335 = ({ double t201334 = ({ double t201333 = (-num(get(get(q2_91184, NM(1730), SITE(133618)), NM(255), SITE(133619)))); Jmax(t201333, num(get(get(q2_91184, NM(1730), SITE(133620)), NM(256), SITE(133621)))); }); (t201334 > (num(get(g_91185, NM(139), SITE(133622))) * 0.45)); }); set(q2_91184, NM(573), Value(t201335), SITE(133623)); t201335; });
}
}
(void)({ Value t201337; t201337 = ({ const Value t201338 = was_91187; if (t201338.none()) goto L201336; invoke(t201338, NM(499), SITE(133624), nullptr, uint32_t(0)); }); L201336: t201337; });
}
 catch (Thrown& t201281) { (void)t201281; Value e_91189 = t201281.v;
(void)({ const Value t201339 = global(NM(2352), SITE(133625)); ({ const Value t201340[] = {TX(8995), get(get(q2_91184, NM(726), SITE(133626)), NM(116), SITE(133627)), get(e_91189, NM(2667), SITE(133628))}; invoke(t201339, NM(32), SITE(133629), t201340, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// back 120335
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91708 = c[0]; 
(void)({ const Value t202724 = P15_91708; ({ const Value t202725[] = {TX(9044), Value(0.5), TX(2576), Value(0.7)}; invoke(t202724, NM(204), SITE(134620), t202725, uint32_t(4)); }); });
(void)({ const Value t202726[] = {P15_91708, TX(9045)}; call(G.line5_4048, undefined, t202726, uint32_t(2)); });
(void)({ const Value t202727 = P15_91708; ({ const Value t202728[] = {({ const Value t202729[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_4027, undefined, t202729, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202727, NM(202), SITE(134621), t202728, uint32_t(3)); }); });
(void)({ const Value t202730 = P15_91708; ({ const Value t202731[] = {({ const Value t202732[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx2_4025, undefined, t202732, uint32_t(5)); }), TX(363), Value(0.85)}; invoke(t202730, NM(202), SITE(134622), t202731, uint32_t(3)); }); });
(void)({ const Value t202733[] = {P15_91708, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9046), Value(false), Value(3.0), TX(8997)}; call(G.lam_7252, undefined, t202733, uint32_t(6)); });
(void)({ const Value t202734 = P15_91708; ({ const Value t202735[] = {TX(362), ({ const Value t202736[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx2_4025, undefined, t202736, uint32_t(5)); })}; invoke(t202734, NM(287), SITE(134623), t202735, uint32_t(2)); }); });
(void)({ const Value t202737 = P15_91708; ({ const Value t202738[] = {({ const Value t202739[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_4027, undefined, t202739, uint32_t(5)); }), TX(2581)}; invoke(t202737, NM(202), SITE(134624), t202738, uint32_t(2)); }); });
for (Walk t202740(listed({Value(56.0), Value(47.0)})); t202740.next();) { Value x_91709 = t202740.now();
(void)({ const Value t202741 = P15_91708; ({ const Value t202742[] = {({ const Value t202743[] = {x_91709, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov2_4026, undefined, t202743, uint32_t(4)); }), TX(2619)}; invoke(t202741, NM(127), SITE(134625), t202742, uint32_t(2)); }); });
}
for (Walk t202744(listed({Value(56.0), Value(47.0)})); t202744.next();) { Value x_91710 = t202744.now();
(void)({ const Value t202745 = P15_91708; ({ const Value t202746[] = {({ const Value t202747[] = {x_91710, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov2_4026, undefined, t202747, uint32_t(4)); }), TX(242)}; invoke(t202745, NM(127), SITE(134626), t202746, uint32_t(2)); }); });
}
(void)({ const Value t202748 = P15_91708; ({ const Value t202749[] = {({ const Value t202750[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx2_4025, undefined, t202750, uint32_t(5)); }), TX(8997)}; invoke(t202748, NM(127), SITE(134627), t202749, uint32_t(2)); }); });
return undefined;
}
// lid 120955
Value w15373(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91834 = c[0]; 
(void)({ const Value t203384 = P15_91834; ({ const Value t203385[] = {({ const Value t203386[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx2_4025, undefined, t203386, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t203384, NM(202), SITE(134814), t203385, uint32_t(3)); }); });
return undefined;
}
// lid 121262
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91869 = c[0]; 
(void)({ const Value t203743 = P15_91869; ({ const Value t203744[] = {({ const Value t203745[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx2_4025, undefined, t203745, uint32_t(4)); }), TX(2632)}; invoke(t203743, NM(202), SITE(134912), t203744, uint32_t(2)); }); });
(void)({ const Value t203746 = P15_91869; ({ const Value t203747[] = {({ const Value t203748[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx2_4025, undefined, t203748, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t203746, NM(202), SITE(134913), t203747, uint32_t(3)); }); });
return undefined;
}
// nose 121616
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91935 = c[0]; 
Value v_91936 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4930(P15_91935, v_91936, made(SHAPE(2125), {Value(3.0), Value(0.0)}));
(void)({ const Value t204220[] = {P15_91935, ({ Arr* t204221 = array(1); spread(t204221, v_91936); const Value t204221r = call(G.pan2_4027, undefined, t204221->a, uint32_t(t204221->n)); keep(t204221); t204221r; }), Value(function(w15423, "", 0, {P15_91935}, 2))}; call(G.inside9_4032, undefined, t204220, uint32_t(3)); });
(void)({ const Value t204222 = P15_91935; ({ const Value t204223[] = {({ const Value t204224[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx2_4025, undefined, t204224, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t204222, NM(202), SITE(135053), t204223, uint32_t(3)); }); });
(void)({ Value t204226 = ({ const Value t204225[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx2_4025, undefined, t204225, uint32_t(5)); }); f4912(P15_91935, t204226, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t204227 = P15_91935; ({ const Value t204228[] = {TX(1937), ({ const Value t204229[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx2_4025, undefined, t204229, uint32_t(5)); })}; invoke(t204227, NM(287), SITE(135054), t204228, uint32_t(2)); }); });
(void)({ const Value t204230 = P15_91935; ({ const Value t204231[] = {TX(9131), Value(0.6), TX(2576), Value(0.4)}; invoke(t204230, NM(204), SITE(135055), t204231, uint32_t(4)); }); });
(void)({ const Value t204232[] = {P15_91935, ({ const Value t204233[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_4027, undefined, t204233, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4050, undefined, t204232, uint32_t(4)); });
(void)({ const Value t204234[] = {P15_91935, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_4042, undefined, t204234, uint32_t(4)); });
return undefined;
}
// function 121782
Value w15437(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91955 = c.fn->held_()[0];   
(void)({ const Value t204418 = P15_91955; ({ const Value t204419[] = {({ const Value t204420[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx2_4025, undefined, t204420, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(242), Value(0.65)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204418, NM(266), SITE(135106), t204419, uint32_t(4)); }); });
return undefined;
}
// trailer 121952
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91986 = c[0]; 
return f4924(({ Obj* t204525 = object(8); t204525->put(NM(164), Value(0.2)); t204525->put(NM(474), G.BOX5_4047); t204525->put(NM(153), G.ART2_4105); t204525->put(NM(812), Value(260.0)); t204525->put(NM(450), Value(80.0)); t204525->put(NM(1019), Value(26.0)); t204525->put(NM(716), Value(function(w15448, "nose", 1, {q2_91986}, 0))); copyInto(t204525, q2_91986); Value{t204525}; }));
}
// nose 122520
Value w15486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92084 = c[0]; 
(void)f4945(P15_92084, made(SHAPE(2134), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2619), listed({Value(50.0), Value(88.0), TX(363)}), Value(function(w15487, "lamps", 1, {}, 0)), TX(40), Value(1.0)}));
(void)({ const Value t205015 = P15_92084; ({ const Value t205016[] = {({ const Value t205017[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx2_4025, undefined, t205017, uint32_t(5)); }), TX(2632)}; invoke(t205015, NM(202), SITE(135283), t205016, uint32_t(2)); }); });
(void)({ const Value t205018 = P15_92084; ({ const Value t205019[] = {({ const Value t205020[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx2_4025, undefined, t205020, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t205018, NM(266), SITE(135284), t205019, uint32_t(4)); }); });
(void)({ const Value t205021 = P15_92084; ({ const Value t205022[] = {({ const Value t205023[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx2_4025, undefined, t205023, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t205021, NM(202), SITE(135285), t205022, uint32_t(2)); }); });
{ double x_92087 = 12.0;
for (; (x_92087 < 96.0); (void)(x_92087 = (x_92087 + 21.0))) {
(void)({ const Value t205025 = P15_92084; ({ const Value t205026[] = {({ const Value t205027[] = {Value(x_92087), Value(308.0), Value(3.0)}; call(G.ov2_4026, undefined, t205027, uint32_t(3)); }), (truthy(Jmod(x_92087, 2.0)) ? TX(365) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t205025, NM(127), SITE(135286), t205026, uint32_t(2)); }); });
} }
(void)({ const Value t205028 = P15_92084; ({ const Value t205029[] = {({ const Value t205030[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx2_4025, undefined, t205030, uint32_t(5)); }), TX(2632), Value(0.9)}; invoke(t205028, NM(202), SITE(135287), t205029, uint32_t(3)); }); });
return undefined;
}
// back 122832
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92147 = c[0]; 
(void)({ const Value t205294 = P15_92147; ({ const Value t205295[] = {({ const Value t205296[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx2_4025, undefined, t205296, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.5)}; invoke(t205294, NM(204), SITE(135376), t205295, uint32_t(4)); }); });
(void)({ const Value t205297[] = {P15_92147, ({ const Value t205298[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx2_4025, undefined, t205298, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_4068, undefined, t205297, uint32_t(5)); });
for (Walk t205299(listed({Value(60.0)})); t205299.next();) { Value x_92148 = t205299.now();
(void)({ const Value t205300 = P15_92147; ({ const Value t205301[] = {glue({TX(260), x_92148, TX(9156), x_92148, TX(9195)}), Value(0.8), TX(2576), Value(0.4)}; invoke(t205300, NM(570), SITE(135377), t205301, uint32_t(4)); }); });
}
(void)({ const Value t205302[] = {P15_92147}; call(G.bare3_4117, undefined, t205302, uint32_t(1)); });
(void)({ const Value t205303[] = {P15_92147, Value(92.0), Value(390.0)}; call(G.tops_4104, undefined, t205303, uint32_t(3)); });
(void)({ const Value t205304 = P15_92147; ({ const Value t205305[] = {TX(9158), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t205304, NM(204), SITE(135378), t205305, uint32_t(4)); }); });
return undefined;
}
// first 122895
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92162 = c[0]; 
(void)({ const Value t205375[] = {P15_92162, Value(118.0), Value(118.0), TX(2603)}; call(G.deck3_4109, undefined, t205375, uint32_t(4)); });
Value O2_92163 = TX(9197);
(void)({ const Value t205376 = P15_92162; ({ const Value t205377[] = {O2_92163, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t205376, NM(202), SITE(135399), t205377, uint32_t(2)); }); });
(void)({ const Value t205378[] = {P15_92162, O2_92163, Value(function(w15519, "", 0, {P15_92162, O2_92163}, 2))}; call(G.inside9_4032, undefined, t205378, uint32_t(3)); });
return undefined;
}
// first 124680
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92519 = c[0]; 
(void)({ const Value t207539[] = {P15_92519, Value(108.0), Value(108.0)}; call(G.deck3_4109, undefined, t207539, uint32_t(3)); });
(void)({ const Value t207540[] = {P15_92519, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_4150, undefined, t207540, uint32_t(4)); });
return undefined;
}
// seg 130836
Value w15917(const Call& c) { (void)c;     Value p_94034 = c[0]; 
Value s2_94035 = TX(2);
{ double i_94036 = 0.0;
for (; ({ double t219357 = (i_94036 + 1.0); less(Value(t219357), lengthOf(p_94034, SITE(140319)), 0); }); (i_94036 = (i_94036 + 1.0))) {
{
Value b_94037 = element(p_94034, i_94036); Value c2_94038 = element(p_94034, (i_94036 + 1.0)); Value a2_94039 = (truthy(element(b_94037, 2.0)) ? null : element(p_94034, (i_94036 - 1.0))); Value d_94040 = (truthy(element(c2_94038, 2.0)) ? null : element(p_94034, (i_94036 + 2.0))); double L3_94041 = ({ double t219360 = ({ Value t219358 = element(c2_94038, 0.0); (num(t219358) - num(element(b_94037, 0.0))); }); Jhypot(t219360, ({ Value t219359 = element(c2_94038, 1.0); (num(t219359) - num(element(b_94037, 1.0))); })); }); Value u_94043 = f15918(a2_94039, b_94037, c2_94038, L3_94041); Value v_94044 = f15918(b_94037, c2_94038, d_94040, L3_94041);
(void)(s2_94035 = ({ Value t219369 = s2_94035; add(t219369, glue({TX(1264), ({ const Value t219367 = ({ const Value t219365 = listed({({ Value t219361 = element(b_94037, 0.0); add(t219361, element(u_94043, 0.0)); }), ({ Value t219362 = element(b_94037, 1.0); add(t219362, element(u_94043, 1.0)); }), Value(({ Value t219363 = element(c2_94038, 0.0); (num(t219363) - num(element(v_94044, 0.0))); })), Value(({ Value t219364 = element(c2_94038, 1.0); (num(t219364) - num(element(v_94044, 1.0))); })), element(c2_94038, 0.0), element(c2_94038, 1.0)}); ({ const Value t219366[] = {Value(function(w15919, "", 1, {}, 2))}; invoke(t219365, NM(16), SITE(140320), t219366, uint32_t(1)); }); }); ({ const Value t219368[] = {TX(1)}; invoke(t219367, NM(17), SITE(140321), t219368, uint32_t(1)); }); })})); }));
}
} }
return s2_94035;
}
// bonnet 131990
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94343 = c[0]; 
for (Walk t221393(listed({Value((-1.0)), Value(1.0)})); t221393.next();) { Value s2_94345 = t221393.now();
{
Value d_94347 = glue({TX(260), Value(f15977(9.0, s2_94345)), TX(12048), Value(f15977(12.0, s2_94345)), TX(12049), Value(f15977(18.0, s2_94345)), TX(12050), Value(f15977(24.0, s2_94345)), TX(12051), Value(f15977(31.0, s2_94345)), TX(12052), Value(f15977(36.0, s2_94345)), TX(12053), Value(f15977(38.0, s2_94345)), TX(12054), Value(f15977(10.0, s2_94345)), TX(12055)});
(void)({ const Value t221394 = P15_94343; ({ const Value t221395[] = {d_94347, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1850)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221394, NM(266), SITE(141100), t221395, uint32_t(4)); }); });
(void)({ const Value t221396 = P15_94343; ({ const Value t221397[] = {d_94347, Value(0.35), TX(2576), Value(0.6)}; invoke(t221396, NM(204), SITE(141101), t221397, uint32_t(4)); }); });
(void)({ const Value t221398 = P15_94343; ({ const Value t221399[] = {glue({TX(260), Value(f15977(14.0, s2_94345)), TX(12056), Value(f15977(20.0, s2_94345)), TX(12057)}), Value(1.0), TX(2602), Value(1.0)}; invoke(t221398, NM(204), SITE(141102), t221399, uint32_t(4)); }); });
(void)({ const Value t221400 = P15_94343; ({ const Value t221401[] = {({ const Value t221402[] = {Value(f15977(20.4, s2_94345)), Value((-16.6)), Value(3.3)}; call(G.el_4267, undefined, t221402, uint32_t(3)); }), TX(2619)}; invoke(t221400, NM(202), SITE(141103), t221401, uint32_t(2)); }); });
(void)({ const Value t221403 = P15_94343; ({ const Value t221404[] = {({ const Value t221405[] = {Value(f15977(20.4, s2_94345)), Value((-16.6)), Value(3.3)}; call(G.el_4267, undefined, t221405, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2619), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221403, NM(266), SITE(141104), t221404, uint32_t(4)); }); });
(void)({ const Value t221406 = P15_94343; ({ const Value t221407[] = {({ const Value t221408[] = {Value(f15977(20.4, s2_94345)), Value((-16.6)), Value(3.3)}; call(G.el_4267, undefined, t221408, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t221406, NM(204), SITE(141105), t221407, uint32_t(4)); }); });
}
}
Value b_94344 = TX(12058);
(void)({ const Value t221409 = P15_94343; ({ const Value t221410[] = {b_94344, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221409, NM(266), SITE(141106), t221410, uint32_t(4)); }); });
(void)({ const Value t221411 = P15_94343; ({ const Value t221412[] = {b_94344, Value(0.4), TX(2576), Value(0.6)}; invoke(t221411, NM(204), SITE(141107), t221412, uint32_t(4)); }); });
for (Walk t221413(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t221413.next();) { const Value t221414 = listOf(t221413.now()); Value x02_94349 = element(t221414, 0.0); Value x12_94350 = element(t221414, 1.0);
(void)({ const Value t221415 = P15_94343; ({ const Value t221416[] = {glue({TX(260), x02_94349, TX(12059), Value((num(add(x02_94349, x12_94350)) / 2.0)), TX(12060), x12_94350, TX(12061)}), Value(0.4), ((equal(x02_94349, Value(10.0)) || equal(x02_94349, Value(56.0))) ? TX(356) : TX(289)), Value(0.7)}; invoke(t221415, NM(204), SITE(141108), t221416, uint32_t(4)); }); });
}
(void)({ const Value t221417 = P15_94343; ({ const Value t221418[] = {TX(12062), Value(0.4), TX(289), Value(0.6)}; invoke(t221417, NM(204), SITE(141109), t221418, uint32_t(4)); }); });
return undefined;
}
// dash 132183
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94388 = c[0]; 
(void)({ const Value t221714[] = {P15_94388, TX(12129), Value((-28.0)), Value((-16.2))}; call(G.lid3_4278, undefined, t221714, uint32_t(4)); });
(void)({ const Value t221715 = P15_94388; ({ const Value t221716[] = {TX(12130), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221715, NM(202), SITE(141230), t221716, uint32_t(2)); }); });
(void)({ const Value t221717 = P15_94388; ({ const Value t221718[] = {TX(12131), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221717, NM(202), SITE(141231), t221718, uint32_t(2)); }); });
(void)({ const Value t221719 = P15_94388; ({ const Value t221720[] = {TX(12132), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t221719, NM(204), SITE(141232), t221720, uint32_t(4)); }); });
(void)({ const Value t221721 = P15_94388; ({ const Value t221722[] = {TX(12133), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t221721, NM(204), SITE(141233), t221722, uint32_t(4)); }); });
Value c2_94389 = TX(12134);
(void)({ const Value t221723 = P15_94388; ({ const Value t221724[] = {c2_94389, TX(242)}; invoke(t221723, NM(202), SITE(141234), t221724, uint32_t(2)); }); });
(void)({ const Value t221725 = P15_94388; ({ const Value t221726[] = {c2_94389, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t221725, NM(266), SITE(141235), t221726, uint32_t(4)); }); });
(void)({ const Value t221727 = P15_94388; ({ const Value t221728[] = {c2_94389, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t221727, NM(204), SITE(141236), t221728, uint32_t(4)); }); });
(void)({ const Value t221729 = P15_94388; ({ const Value t221730[] = {({ const Value t221731[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_4266, undefined, t221731, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t221729, NM(202), SITE(141237), t221730, uint32_t(2)); }); });
for (Walk t221732(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t221732.next();) { Value x_94390 = t221732.now();
(void)({ const Value t221733 = P15_94388; ({ const Value t221734[] = {({ const Value t221735[] = {Value((num(x_94390) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_4266, undefined, t221735, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t221733, NM(202), SITE(141238), t221734, uint32_t(2)); }); });
}
(void)({ const Value t221736[] = {P15_94388, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t221736, uint32_t(7)); });
(void)({ const Value t221737[] = {P15_94388, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_4276, undefined, t221737, uint32_t(4)); });
(void)({ const Value t221738[] = {P15_94388, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t221738, uint32_t(7)); });
(void)({ const Value t221739[] = {P15_94388, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t221739, uint32_t(7)); });
(void)({ const Value t221740[] = {P15_94388, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t221740, uint32_t(7)); });
(void)({ const Value t221741 = P15_94388; ({ const Value t221742[] = {TX(12135), Value(0.4), TX(242), Value(0.7)}; invoke(t221741, NM(204), SITE(141239), t221742, uint32_t(4)); }); });
(void)({ const Value t221743 = P15_94388; ({ const Value t221744[] = {({ const Value t221745[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4266, undefined, t221745, uint32_t(5)); }), TX(242)}; invoke(t221743, NM(202), SITE(141240), t221744, uint32_t(2)); }); });
(void)({ const Value t221746 = P15_94388; ({ const Value t221747[] = {({ const Value t221748[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_4267, undefined, t221748, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t221746, NM(202), SITE(141241), t221747, uint32_t(2)); }); });
(void)({ const Value t221749 = P15_94388; ({ const Value t221750[] = {({ const Value t221751[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4266, undefined, t221751, uint32_t(5)); }), TX(242)}; invoke(t221749, NM(202), SITE(141242), t221750, uint32_t(2)); }); });
(void)({ const Value t221752 = P15_94388; ({ const Value t221753[] = {TX(12136), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221752, NM(202), SITE(141243), t221753, uint32_t(2)); }); });
(void)({ const Value t221754 = P15_94388; ({ const Value t221755[] = {TX(12137), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t221754, NM(204), SITE(141244), t221755, uint32_t(4)); }); });
for (Walk t221756(listed({Value(37.0), Value(46.4), Value(55.8)})); t221756.next();) { Value x_94391 = t221756.now();
{
(void)({ const Value t221757 = P15_94388; ({ const Value t221758[] = {({ const Value t221759[] = {x_94391, Value((-46.6)), Value(3.3)}; call(G.el_4267, undefined, t221759, uint32_t(3)); }), TX(242)}; invoke(t221757, NM(202), SITE(141245), t221758, uint32_t(2)); }); });
(void)({ const Value t221760 = P15_94388; ({ const Value t221761[] = {({ const Value t221762[] = {x_94391, Value((-46.6)), Value(3.3)}; call(G.el_4267, undefined, t221762, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221760, NM(204), SITE(141246), t221761, uint32_t(4)); }); });
(void)({ const Value t221763 = P15_94388; ({ const Value t221764[] = {({ const Value t221765[] = {Value((num(x_94391) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_4266, undefined, t221765, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t221763, NM(202), SITE(141247), t221764, uint32_t(2)); }); });
}
}
(void)({ const Value t221766[] = {P15_94388, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_4279, undefined, t221766, uint32_t(5)); });
return undefined;
}
// front 132766
Value w16014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94573 = c[0]; 
Value D10_94574 = ({ const Value t222619[] = {G.F36_4299}; call(G.sym_4232, undefined, t222619, uint32_t(1)); });
(void)({ const Value t222620 = P15_94573; ({ const Value t222621[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t222620, NM(719), SITE(141585), t222621, uint32_t(3)); }); });
(void)({ const Value t222622[] = {P15_94573, Value(130.0), Value(14.0), Value(37.0)}; call(G.under9_4238, undefined, t222622, uint32_t(4)); });
(void)({ const Value t222623 = P15_94573; ({ const Value t222624[] = {D10_94574}; invoke(t222623, NM(202), SITE(141586), t222624, uint32_t(1)); }); });
(void)({ const Value t222625[] = {P15_94573, D10_94574, Value(97.3), Value(39.0), Value(135.1)}; call(G.round12_4236, undefined, t222625, uint32_t(5)); });
Value W9_94575 = TX(12294);
(void)({ const Value t222626[] = {P15_94573, W9_94575, TX(12295), Value(95.0), Value(129.0)}; call(G.pane7_4239, undefined, t222626, uint32_t(5)); });
(void)({ const Value t222627 = P15_94573; ({ const Value t222628[] = {W9_94575, Value(0.9), TX(363), Value(0.95)}; invoke(t222627, NM(204), SITE(141587), t222628, uint32_t(4)); }); });
(void)({ const Value t222629 = P15_94573; ({ const Value t222630[] = {W9_94575, Value(0.3), TX(2576), Value(0.4)}; invoke(t222629, NM(204), SITE(141588), t222630, uint32_t(4)); }); });
(void)({ const Value t222631 = P15_94573; ({ const Value t222632[] = {TX(12296), Value(0.8), TX(2619), Value(0.9)}; invoke(t222631, NM(204), SITE(141589), t222632, uint32_t(4)); }); });
Value N8_94576 = TX(12297);
(void)({ const Value t222633 = P15_94573; ({ const Value t222634[] = {N8_94576, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.4), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.25)})})}; invoke(t222633, NM(266), SITE(141590), t222634, uint32_t(4)); }); });
(void)({ const Value t222635 = P15_94573; ({ const Value t222636[] = {TX(12298), Value(0.5), TX(2576), Value(0.85)}; invoke(t222635, NM(570), SITE(141591), t222636, uint32_t(4)); }); });
(void)({ const Value t222637 = P15_94573; ({ const Value t222638[] = {TX(12299), Value(0.7), TX(356), Value(0.3)}; invoke(t222637, NM(204), SITE(141592), t222638, uint32_t(4)); }); });
(void)({ const Value t222639 = P15_94573; ({ const Value t222640[] = {TX(12300), Value(1.4), TX(356), Value(0.2)}; invoke(t222639, NM(570), SITE(141593), t222640, uint32_t(4)); }); });

(void)({ const Value t222641 = P15_94573; ({ const Value t222642[] = {f16015(1.0), TX(363)}; invoke(t222641, NM(202), SITE(141594), t222642, uint32_t(2)); }); });
(void)({ const Value t222643 = P15_94573; ({ const Value t222644[] = {f16015(1.1), Value(0.4), TX(2576), Value(0.8)}; invoke(t222643, NM(204), SITE(141595), t222644, uint32_t(4)); }); });
(void)({ const Value t222645 = P15_94573; ({ const Value t222646[] = {f16015(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t222645, NM(202), SITE(141596), t222646, uint32_t(2)); }); });
(void)({ const Value t222647 = P15_94573; ({ const Value t222648[] = {f16015(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t222647, NM(266), SITE(141597), t222648, uint32_t(4)); }); });
(void)({ const Value t222649 = P15_94573; ({ const Value t222650[] = {TX(12301), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t222649, NM(1869), SITE(141598), t222650, uint32_t(4)); }); });

(void)({ const Value t222651 = P15_94573; ({ const Value t222652[] = {f16016(1.0), TX(363)}; invoke(t222651, NM(127), SITE(141599), t222652, uint32_t(2)); }); });
(void)({ const Value t222653 = P15_94573; ({ const Value t222654[] = {f16016(1.1), Value(0.35), TX(2576), Value(0.8)}; invoke(t222653, NM(570), SITE(141600), t222654, uint32_t(4)); }); });
(void)({ const Value t222655 = P15_94573; ({ const Value t222656[] = {f16016(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222655, NM(127), SITE(141601), t222656, uint32_t(2)); }); });
for (Walk t222657(listed({Value(54.4), Value(68.6)})); t222657.next();) { Value x_94584 = t222657.now();
(void)({ const Value t222658 = P15_94573; ({ const Value t222659[] = {TX(212), ({ const Value t222660[] = {x_94584, Value(71.0), Value(6.4)}; call(G.ell_4234, undefined, t222660, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222658, NM(287), SITE(141602), t222659, uint32_t(3)); }); });
}
{ double x_94585 = 12.2;
for (; (x_94585 < 77.0); (void)(x_94585 = (x_94585 + 1.7))) {
(void)({ const Value t222662 = P15_94573; ({ const Value t222663[] = {glue({TX(260), Value(x_94585), TX(12302), Value(x_94585), TX(12303)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t222662, NM(570), SITE(141603), t222663, uint32_t(4)); }); });
} }
{ double y_94586 = 66.4;
for (; (y_94586 < 77.0); (void)(y_94586 = (y_94586 + 2.6))) {
(void)({ const Value t222665 = P15_94573; ({ const Value t222666[] = {glue({TX(12304), Value(y_94586), TX(12305), Value(y_94586)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t222665, NM(570), SITE(141604), t222666, uint32_t(4)); }); });
} }
(void)({ const Value t222667 = P15_94573; ({ const Value t222668[] = {TX(12306), Value(0.6), TX(242), Value(1.0)}; invoke(t222667, NM(570), SITE(141605), t222668, uint32_t(4)); }); });
(void)({ const Value t222669 = P15_94573; ({ const Value t222670[] = {TX(12307), Value(0.25), TX(2619), Value(0.6)}; invoke(t222669, NM(570), SITE(141606), t222670, uint32_t(4)); }); });
Value s2_94579 = ({ const Value t222671[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_4235, undefined, t222671, uint32_t(5)); });
(void)({ const Value t222672 = P15_94573; ({ const Value t222673[] = {s2_94579, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t222672, NM(266), SITE(141607), t222673, uint32_t(4)); }); });
(void)({ const Value t222674 = P15_94573; ({ const Value t222675[] = {s2_94579, Value(0.3), TX(2576), Value(0.5)}; invoke(t222674, NM(204), SITE(141608), t222675, uint32_t(4)); }); });
for (Walk t222676(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t222676.next();) { Value x_94587 = t222676.now();
{
(void)({ const Value t222677 = P15_94573; ({ const Value t222678[] = {({ const Value t222679[] = {x_94587, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4235, undefined, t222679, uint32_t(5)); }), TX(242)}; invoke(t222677, NM(202), SITE(141609), t222678, uint32_t(2)); }); });
(void)({ const Value t222680 = P15_94573; ({ const Value t222681[] = {({ const Value t222682[] = {x_94587, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4235, undefined, t222682, uint32_t(5)); }), Value(0.25), TX(2619), Value(0.8)}; invoke(t222680, NM(204), SITE(141610), t222681, uint32_t(4)); }); });
}
}
Value V5_94580 = ({ const Value t222683[] = {TX(12308)}; call(G.sym_4232, undefined, t222683, uint32_t(1)); });
(void)({ const Value t222684 = P15_94573; ({ const Value t222685[] = {V5_94580, TX(387)}; invoke(t222684, NM(202), SITE(141611), t222685, uint32_t(2)); }); });
(void)({ const Value t222686 = P15_94573; ({ const Value t222687[] = {V5_94580, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222686, NM(266), SITE(141612), t222687, uint32_t(4)); }); });
(void)({ const Value t222688 = P15_94573; ({ const Value t222689[] = {TX(12309), TX(242), Value(0.92)}; invoke(t222688, NM(127), SITE(141613), t222689, uint32_t(3)); }); });
(void)({ const Value t222690 = P15_94573; ({ const Value t222691[] = {TX(12310), Value(0.3), TX(2603), Value(0.5)}; invoke(t222690, NM(570), SITE(141614), t222691, uint32_t(4)); }); });
(void)({ const Value t222692 = P15_94573; ({ const Value t222693[] = {({ const Value t222694[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4234, undefined, t222694, uint32_t(3)); }), TX(387)}; invoke(t222692, NM(127), SITE(141615), t222693, uint32_t(2)); }); });
(void)({ const Value t222695 = P15_94573; ({ const Value t222696[] = {({ const Value t222697[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4234, undefined, t222697, uint32_t(3)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t222695, NM(570), SITE(141616), t222696, uint32_t(4)); }); });
(void)({ const Value t222698 = P15_94573; ({ const Value t222699[] = {({ const Value t222700[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_4234, undefined, t222700, uint32_t(3)); }), TX(363)}; invoke(t222698, NM(127), SITE(141617), t222699, uint32_t(2)); }); });
(void)({ const Value t222701 = P15_94573; ({ const Value t222702[] = {TX(1937), ({ const Value t222703[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_4234, undefined, t222703, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t222701, NM(287), SITE(141618), t222702, uint32_t(3)); }); });
(void)({ const Value t222704 = P15_94573; ({ const Value t222705[] = {({ const Value t222706[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_4234, undefined, t222706, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.8)}; invoke(t222704, NM(570), SITE(141619), t222705, uint32_t(4)); }); });
(void)({ const Value t222707 = P15_94573; ({ const Value t222708[] = {({ const Value t222709[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_4235, undefined, t222709, uint32_t(5)); }), TX(242)}; invoke(t222707, NM(202), SITE(141620), t222708, uint32_t(2)); }); });
(void)({ const Value t222710 = P15_94573; ({ const Value t222711[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t222710, NM(631), SITE(141621), t222711, uint32_t(4)); }); });
Value M7_94581 = ({ const Value t222712[] = {TX(12311)}; call(G.sym_4232, undefined, t222712, uint32_t(1)); });
(void)({ const Value t222713 = P15_94573; ({ const Value t222714[] = {M7_94581, TX(363)}; invoke(t222713, NM(202), SITE(141622), t222714, uint32_t(2)); }); });
(void)({ const Value t222715 = P15_94573; ({ const Value t222716[] = {M7_94581, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.2), TX(2603), Value(0.6)}), listed({Value(0.4), TX(2576), Value(0.4)}), listed({Value(0.54), TX(2603), Value(0.3)}), listed({Value(0.66), TX(263), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222715, NM(266), SITE(141623), t222716, uint32_t(4)); }); });
(void)({ const Value t222717 = P15_94573; ({ const Value t222718[] = {M7_94581, Value(0.4), TX(2576), Value(0.8)}; invoke(t222717, NM(204), SITE(141624), t222718, uint32_t(4)); }); });
(void)({ const Value t222719 = P15_94573; ({ const Value t222720[] = {TX(12312), Value(0.4), TX(2576), Value(0.4)}; invoke(t222719, NM(570), SITE(141625), t222720, uint32_t(4)); }); });
(void)({ const Value t222721 = P15_94573; ({ const Value t222722[] = {TX(12313), TX(363)}; invoke(t222721, NM(127), SITE(141626), t222722, uint32_t(2)); }); });
(void)({ const Value t222723 = P15_94573; ({ const Value t222724[] = {TX(12314), Value(0.4), TX(2576), Value(0.7)}; invoke(t222723, NM(570), SITE(141627), t222724, uint32_t(4)); }); });
(void)({ const Value t222725 = P15_94573; ({ const Value t222726[] = {TX(12315), Value(0.5), TX(2603), Value(0.7)}; invoke(t222725, NM(570), SITE(141628), t222726, uint32_t(4)); }); });
return undefined;
}
// draw 136562
Value w16193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95749 = c[0]; Value L3_95750 = c[1]; Value X_95751 = c[2]; 
const Value t229622 = listOf(({ const Value t229621[] = {P15_95749, L3_95750, X_95751, made(SHAPE(2154), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229621, uint32_t(4)); })); Value x_95752 = element(t229622, 0.0); Value y_95753 = element(t229622, 1.0);
(void)({ const Value t229623[] = {P15_95749, Value((num(x_95752) * 1.12)), Value((num(x_95752) * 1.0)), Value(0.0), Value((num(y_95753) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_4352, undefined, t229623, uint32_t(7)); });
(void)({ const Value t229624[] = {P15_95749, Value((num(({ const Value t229625[] = {Value(4.0)}; call(X_95751, undefined, t229625, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t229626[] = {Value((num(L3_95750) - 24.0))}; call(X_95751, undefined, t229626, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_95750, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2150), {Value(4.0)})}; call(G.wing2_4353, undefined, t229624, uint32_t(8)); });
(void)({ const Value t229627[] = {P15_95749, Value(0.0), Value(4.0), Value(9.0), Value((num(x_95752) * 0.34)), Value(4.0), Value(false)}; call(G.slits_4360, undefined, t229627, uint32_t(7)); });
Value q2_95754 = ({ const Value t229628[] = {Value((num(L3_95750) - 24.0))}; call(X_95751, undefined, t229628, uint32_t(1)); });
(void)({ const Value t229629[] = {P15_95749, Value((num(q2_95754) * 0.5)), Value((num(q2_95754) * 0.8)), Value((num(L3_95750) - 34.0)), Value((num(L3_95750) - 14.0))}; call(G.lid4_4362, undefined, t229629, uint32_t(5)); });
return undefined;
}
// draw 136638
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95811 = c[0]; Value L3_95812 = c[1]; Value X_95813 = c[2]; 
const Value t229773 = listOf(({ const Value t229772[] = {P15_95811, L3_95812, X_95813, made(SHAPE(2154), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_4355, undefined, t229772, uint32_t(4)); })); Value x_95814 = element(t229773, 0.0); Value y_95815 = element(t229773, 1.0);
(void)({ const Value t229774[] = {P15_95811, ({ const Value t229775[] = {Value((num(x_95814) * 0.66)), Value(0.0), Value((num(x_95814) * 0.34)), Value((num(y_95815) - 6.0)), Value(6.0)}; call(G.between4_4366, undefined, t229775, uint32_t(5)); }), Value(0.0), y_95815, Value(0.1)}; call(G.raise_4358, undefined, t229774, uint32_t(5)); });
(void)({ const Value t229776[] = {P15_95811, ({ const Value t229777[] = {Value((num(x_95814) * 0.66)), Value(0.0), Value((num(x_95814) * 0.34)), Value((num(y_95815) - 6.0)), Value(6.0)}; call(G.two7_4364, undefined, t229777, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_4357, undefined, t229776, uint32_t(4)); });
Value q2_95816 = ({ const Value t229778[] = {Value((num(L3_95812) - 26.0))}; call(X_95813, undefined, t229778, uint32_t(1)); });
(void)({ const Value t229779[] = {P15_95811, Value((num(({ const Value t229780[] = {Value(4.0)}; call(X_95813, undefined, t229780, uint32_t(1)); })) * 0.86)), Value((num(q2_95816) * 0.76)), Value(0.0), add(L3_95812, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229779, uint32_t(8)); });
(void)({ const Value t229781[] = {P15_95811, Value((num(q2_95816) * 0.54)), Value((num(q2_95816) * 0.88)), Value((num(L3_95812) - 36.0)), Value((num(L3_95812) - 15.0))}; call(G.lid4_4362, undefined, t229781, uint32_t(5)); });
return undefined;
}
// function 136867
Value w16251(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_95986 = c.fn->held_()[0];  Value x_95990 = c[0]; 
return ({ const Value t230055[] = {x_95990, tail3_95986}; call(G.at10_4381, undefined, t230055, uint32_t(2)); });
}
// mesh 137057
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_96109 = c[0]; Value data_96110 = c[1]; 
Value m3_96111 = made(SHAPE(526), {(G.ids_4390 = Value((num(G.ids_4390) + 1.0)))});
(void)({ const Value t230227 = self; ({ const Value t230228[] = {TX(342), get(m3_96111, NM(50), SITE(144263)), kind3_96109, ((instanceOf(data_96110, global(NM(540), SITE(144265))) || ({ Value t230230 = get(data_96110, NM(3205), SITE(144266)); !equal(t230230, get(get(data_96110, NM(1695), SITE(144267)), NM(3205), SITE(144268))); })) ? ({ const Value t230229 = data_96110; invoke(t230229, NM(232), SITE(144264), nullptr, uint32_t(0)); }) : data_96110)}; invoke(t230227, NM(1108), SITE(144269), t230228, uint32_t(4)); }); });
return m3_96111;
}
// run9 137824
Value w16371(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_96426 = c.fn->held_()[0]; const Value s2_96413 = c.fn->held_()[1]; const Value T5_96417 = c.fn->held_()[2]; const Value side7_96425 = c.fn->held_()[3]; const Value w_96410 = c.fn->held_()[4]; const Value E2_96418 = c.fn->held_()[5]; const Value hall5_96422 = c.fn->held_()[6];  Value S37_96430 = c[0]; Value z_96431 = c[1]; Value H6_96432 = c[2]; Value X_96433 = c[3]; Value d_96434 = c[4]; Value j_96435 = c[5]; Value off3_96436 = c[6]; Value a0_96437 = c[7]; Value b0_96438 = c[8]; 
{ double e_96439 = 0.0;
for (; ({ double t231196 = e_96439; less(Value(t231196), get(S37_96430, NM(146), SITE(145263)), 0); }); (e_96439 = (e_96439 + 1.0))) {
{
double C6_96440 = (num(X_96433) - ({ double t231197 = (num(d_96434) * e_96439); (t231197 * num(get(S37_96430, NM(190), SITE(145264)))); })); double x02_96441 = (C6_96440 - (num(get(S37_96430, NM(59), SITE(145265))) / 2.0)); double x12_96442 = (C6_96440 + (num(get(S37_96430, NM(59), SITE(145266))) / 2.0));
if ((less(Value(x02_96441), a0_96437, 0) || less(Value(x12_96442), b0_96438, 1))) {
continue;
}
Value f3_96443 = ({ const Value t231198 = Q6_96426; ({ const Value t231199[] = {Value((less(d_96434, Value(0.0), 1) ? x12_96442 : x02_96441))}; invoke(t231198, NM(78), SITE(145267), t231199, uint32_t(1)); }); }); Value r_96444 = ({ const Value t231200 = Q6_96426; ({ const Value t231201[] = {Value((less(d_96434, Value(0.0), 1) ? x02_96441 : x12_96442))}; invoke(t231200, NM(78), SITE(145268), t231201, uint32_t(1)); }); });
if (((Jmax(num(f3_96443), num(r_96444)) < (num(s2_96413) - 30.0)) || less(Value(Jmin(num(f3_96443), num(r_96444))), add(s2_96413, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t231202 = self; ({ const Value t231203[] = {S37_96430, f16372(f3_96443, T5_96417, side7_96425, z_96431, w_96410, off3_96436, E2_96418, H6_96432), f16372(r_96444, T5_96417, side7_96425, z_96431, w_96410, off3_96436, E2_96418, H6_96432), Value(e_96439), j_96435, Value((truthy(hall5_96422) ? 8.0 : 0.0))}; invoke(t231202, NM(2744), SITE(145269), t231203, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 138407
Value w16423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232089 = construct(global(NM(423), SITE(145904)), nullptr, uint32_t(0)); set(self, NM(204), t232089, SITE(145905)); t232089; });
(void)({ const Value t232090 = null; set(self, NM(54), t232090, SITE(145906)); t232090; });
(void)({ const double t232091 = 0.0; set(self, NM(154), Value(t232091), SITE(145907)); t232091; });
return self;
}
// FS 138577
Value w16435(const Call& c) { Globals& G = *now_; (void)c;     Value out10_96954 = c[0]; Value body3_96955 = c[1]; 
return glue({TX(13529), G.COMMON_4449, TX(231), ({ const Value t232354 = out10_96954; ({ const Value t232355[] = {regex(TX(13531), "g"), TX(1170)}; invoke(t232354, NM(1573), SITE(146182), t232355, uint32_t(2)); }); }), TX(13534), body3_96955});
}
// function 140570
Value w16574(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97648 = c.fn->held_()[0];   
return f4568(self, st4_97648);
}
// wall4 142899
Value w16778(const Call& c) { (void)c;     Value D10_98731 = c[0]; Value q2_98732 = c[1]; Value P15_98733 = c[2]; Value far7_98734 = c[3]; 
Value m3_98735 = (truthy(far7_98734) ? ({ const Value t238125 = get(q2_98732, NM(3486), SITE(150372)); !t238125.none() ? t238125 : get(q2_98732, NM(670), SITE(150373)); }) : get(q2_98732, NM(670), SITE(150374))); Value sail2_98736 = (truthy(far7_98734) ? ({ const Value t238126 = get(q2_98732, NM(3487), SITE(150375)); !t238126.none() ? t238126 : get(q2_98732, NM(3488), SITE(150376)); }) : get(q2_98732, NM(3488), SITE(150377))); Value post2_98737 = (truthy(far7_98734) ? ({ const Value t238127 = get(q2_98732, NM(3489), SITE(150378)); !t238127.none() ? t238127 : get(q2_98732, NM(1031), SITE(150379)); }) : get(q2_98732, NM(1031), SITE(150380)));
if (truthy(get(q2_98732, NM(305), SITE(150381)))) {
return ({ const Value t238128 = q2_98732; ({ const Value t238129[] = {D10_98731, P15_98733, far7_98734}; invoke(t238128, NM(1005), SITE(150382), t238129, uint32_t(3)); }); });
}
(void)({ Value t238131; t238131 = ({ const Value t238132 = q2_98732; const Value t238133 = get(t238132, NM(1353), SITE(150383)); if (t238133.none()) goto L238130; ({ const Value t238134[] = {D10_98731, P15_98733, far7_98734}; call(t238133, t238132, t238134, uint32_t(3)); }); }); L238130: t238131; });
if (truthy(m3_98735)) {
(void)({ const Value t238135 = D10_98731; ({ const Value t238136[] = {m3_98735}; invoke(t238135, NM(670), SITE(150384), t238136, uint32_t(1)); }); });
}
(void)({ const Value t238137 = D10_98731; ({ const Value t238138[] = {get(q2_98732, NM(194), SITE(150385))}; invoke(t238137, NM(392), SITE(150386), t238138, uint32_t(1)); }); });
Value c2_98738 = get(P15_98733, NM(160), SITE(150387));
(void)({ const Value t238139 = c2_98738; invoke(t238139, NM(35), SITE(150388), nullptr, uint32_t(0)); });
(void)({ const Value t238140 = c2_98738; ({ const Value t238141[] = {({ const Value t238142[] = {get(D10_98731, NM(1882), SITE(150389))}; construct(global(NM(397), SITE(150390)), t238142, uint32_t(1)); })}; invoke(t238140, NM(317), SITE(150391), t238141, uint32_t(1)); }); });
if (truthy(get(q2_98732, NM(565), SITE(150392)))) {
(void)({ const Value t238143 = D10_98731; ({ Arr* t238144 = array(1); spread(t238144, get(q2_98732, NM(565), SITE(150393))); const Value t238144r = invoke(t238143, NM(565), SITE(150394), t238144->a, uint32_t(t238144->n)); keep(t238144); t238144r; }); });
}
(void)({ Value t238146; t238146 = ({ const Value t238147 = q2_98732; const Value t238148 = get(t238147, NM(1005), SITE(150395)); if (t238148.none()) goto L238145; ({ const Value t238149[] = {D10_98731, P15_98733, far7_98734}; call(t238148, t238147, t238149, uint32_t(3)); }); }); L238145: t238146; });
(void)({ const Value t238150 = P15_98733; ({ const Value t238151[] = {get(D10_98731, NM(1882), SITE(150396)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(242), Value(1.0)}), listed({Value(0.45), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t238150, NM(266), SITE(150397), t238151, uint32_t(4)); }); });
(void)({ const Value t238152 = c2_98738; invoke(t238152, NM(40), SITE(150398), nullptr, uint32_t(0)); });
(void)({ const Value t238153 = D10_98731; ({ const Value t238154[] = {get(q2_98732, NM(3490), SITE(150399))}; invoke(t238153, NM(3490), SITE(150400), t238154, uint32_t(1)); }); });
(void)({ const Value t238155 = D10_98731; ({ const Value t238156[] = {get(q2_98732, NM(330), SITE(150401))}; invoke(t238155, NM(330), SITE(150402), t238156, uint32_t(1)); }); });
if (truthy(get(D10_98731, NM(305), SITE(150403)))) {
return ({ Value t238158; t238158 = ({ const Value t238159 = q2_98732; const Value t238160 = get(t238159, NM(1365), SITE(150404)); if (t238160.none()) goto L238157; ({ const Value t238161[] = {D10_98731, P15_98733, far7_98734}; call(t238160, t238159, t238161, uint32_t(3)); }); }); L238157: t238158; });
}
if (truthy(post2_98737)) {
(void)({ const Value t238162 = D10_98731; ({ Arr* t238163 = array(1); spread(t238163, post2_98737); const Value t238163r = invoke(t238162, NM(1031), SITE(150405), t238163->a, uint32_t(t238163->n)); keep(t238163); t238163r; }); });
}
if (truthy(sail2_98736)) {
(void)({ const Value t238164 = D10_98731; ({ Arr* t238165 = array(1); spread(t238165, sail2_98736); const Value t238165r = invoke(t238164, NM(3488), SITE(150406), t238165->a, uint32_t(t238165->n)); keep(t238165); t238165r; }); });
}
(void)({ const Value t238166 = D10_98731; invoke(t238166, NM(3484), SITE(150407), nullptr, uint32_t(0)); });
(void)({ Value t238168; t238168 = ({ const Value t238169 = q2_98732; const Value t238170 = get(t238169, NM(1365), SITE(150408)); if (t238170.none()) goto L238167; ({ const Value t238171[] = {D10_98731, P15_98733, far7_98734}; call(t238170, t238169, t238171, uint32_t(3)); }); }); L238167: t238168; });
return undefined;
}
// lamps 143034
Value w16798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// stroll 144694
Value w16922(const Call& c) { (void)c;     Value by3_99365 = c[0]; 
return made(SHAPE(2258), {TX(71), by3_99365});
}
// turn5 144696
Value w16924(const Call& c) { (void)c;     Value to2_99368 = c[0]; Value t239660 = c[1]; if (t239660.undef()) t239660 = Value(0.45); Value d_99369 = t239660; 
return made(SHAPE(2260), {TX(1937), to2_99368, d_99369});
}
// spraying 145465
Value w16988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99752 = c[0]; Value dt_99753 = c[1]; 
Value e_99754 = ({ Value t241187 = get(self, NM(255), SITE(152801)); add(t241187, get(get(self, NM(160), SITE(152802)), NM(1996), SITE(152803))); }); double d_99755 = ((std::cos(num(get(a2_99752, NM(801), SITE(152804)))) < 0.0) ? (-1.0) : 1.0); Value from3_99756 = add(get(a2_99752, NM(7), SITE(152805)), Value((d_99755 * 0.62)));
if ((less(get(a2_99752, NM(153), SITE(152806)), Value(0.4), 2) || less(get(a2_99752, NM(153), SITE(152807)), Value(7.0), 3))) {
return undefined;
}
double high4_99757 = (equal(get(self, NM(57), SITE(152811)), TX(144)) ? 1.5 : (0.8 - (truthy(get(self, NM(2060), SITE(152810))) ? (num(get(get(self, NM(2060), SITE(152808)), NM(2974), SITE(152809))) * 0.5) : 0.0))); double to2_99758 = ((d_99755 > 0.0) ? Jmax(num(add(from3_99756, Value(0.45))), num(e_99754)) : Jmin((num(from3_99756) - 0.45), num(e_99754)));
(void)({ const Value t241188 = listed({from3_99756, Value(1.12), Value(to2_99758), Value(high4_99757)}); set(self, NM(1446), t241188, SITE(152812)); t241188; });
{ Value n3_99759 = ({ const Value t241190 = self; ({ const Value t241191[] = {Value(4.0), Value(34.0), dt_99753}; invoke(t241190, NM(2876), SITE(152813), t241191, uint32_t(3)); }); });
for (; truthy(({ const double t241192 = num(n3_99759); n3_99759 = Value((t241192 - 1.0)); t241192; })); ) {
{
Value f3_99760 = (less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3854, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t241193 = self; ({ const Value t241194[] = {Value(6.0), ({ Value t241196 = ({ const Value t241195[] = {from3_99756, Value(to2_99758), f3_99760}; call(G.mix13_4648, undefined, t241195, uint32_t(3)); }); add(t241196, Value(((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_99760)))); }), ({ Value t241198 = ({ const Value t241197[] = {Value(1.12), Value(high4_99757), f3_99760}; call(G.mix13_4648, undefined, t241197, uint32_t(3)); }); add(t241198, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t241200 = (d_99755 * num(({ const Value t241199[] = {Value(0.2), Value(1.5)}; call(G.between3_3856, undefined, t241199, uint32_t(2)); }))); (t241200 * (1.3 - (num(f3_99760) * 0.5))); })), ({ const Value t241201[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3856, undefined, t241201, uint32_t(2)); }), ({ const Value t241202[] = {Value(0.9), Value(2.2)}; call(G.between3_3856, undefined, t241202, uint32_t(2)); }), ({ const Value t241203[] = {Value(0.35), ({ const Value t241204[] = {Value(0.7), Value(1.3)}; call(G.between3_3856, undefined, t241204, uint32_t(2)); }), f3_99760}; call(G.mix13_4648, undefined, t241203, uint32_t(3)); })}; invoke(t241193, NM(946), SITE(152814), t241194, uint32_t(7)); }); });
}
} }
(void)({ const double t241206 = Jmin(1.0, num(({ Value t241205 = get(self, NM(3539), SITE(152815)); add(t241205, Value((num(dt_99753) / 5.5))); }))); set(self, NM(3539), Value(t241206), SITE(152816)); t241206; });
(void)({ const double t241207 = 1.0; set(self, NM(1725), Value(t241207), SITE(152817)); t241207; });
return undefined;
}
// helm 146253
Value w17035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_100177 = ({ Value t242235 = G.ART_971; element(t242235, get(self, NM(141), SITE(153811))); });
return ({ const Value t242237 = ({ const Value t242236 = get(a2_100177, NM(724), SITE(153812)); truthy(t242236) ? t242236 : get(a2_100177, NM(1692), SITE(153813)); }); truthy(t242237) ? t242237 : listed({element(get(self, NM(718), SITE(153814)), 0.0), get(get(self, NM(3236), SITE(153815)), NM(455), SITE(153816))}); });
}
// bulbs 148150
Value w17182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_101171 = c[0]; Value high4_101172 = c[1]; Value w_101173 = c[2]; Value h4_101174 = c[3]; 
Value v_101175 = ({ Value t245222; t245222 = ({ const Value t245223 = get(get(A3_101171, NM(339), SITE(156682)), NM(3370), SITE(156683)); if (t245223.none()) goto L245221; get(t245223, NM(348), SITE(156684)); }); L245221: t245222; }); Value m3_101176 = get(get(A3_101171, NM(4), SITE(156685)), NM(123), SITE(156686));
if ((!truthy(v_101175) || !truthy(m3_101176))) {
return null;
}
double a2_101177 = 1000000000.0; double b_101178 = (-1000000000.0);
for (Walk t245224(listed({Value(0.86), Value(2.74)})); t245224.next();) { Value u_101179 = t245224.now();
{
Value p_101180 = ({ const Value t245225 = get(A3_101171, NM(1471), SITE(156687)); ({ const Value t245226[] = {add(get(m3_101176, NM(78), SITE(156688)), Value(11.0)), Value((-1.85)), u_101179}; invoke(t245225, NM(975), SITE(156689), t245226, uint32_t(3)); }); }); double x_101181 = ({ Value t245227 = element(p_101180, 0.0); (num(t245227) - num(element(get(A3_101171, NM(954), SITE(156690)), 0.0))); }); double y_101182 = ({ Value t245228 = element(p_101180, 1.0); (num(t245228) - num(element(get(A3_101171, NM(954), SITE(156691)), 1.0))); }); double z_101183 = ({ Value t245229 = element(p_101180, 2.0); (num(t245229) - num(element(get(A3_101171, NM(954), SITE(156692)), 2.0))); }); Value k_101184 = ({ double t245232 = ({ double t245231 = ({ double t245230 = (num(element(v_101175, 3.0)) * x_101181); (t245230 + (num(element(v_101175, 7.0)) * y_101182)); }); (t245231 + (num(element(v_101175, 11.0)) * z_101183)); }); add(Value(t245232), element(v_101175, 15.0)); });
if (less(k_101184, Value(1.0), 0)) {
return null;
}
Value q2_101185 = add(high4_101172, Value(({ double t245236 = ((1.0 - (num(({ double t245235 = ({ double t245234 = ({ double t245233 = (num(element(v_101175, 1.0)) * x_101181); (t245233 + (num(element(v_101175, 5.0)) * y_101182)); }); (t245234 + (num(element(v_101175, 9.0)) * z_101183)); }); add(Value(t245235), element(v_101175, 13.0)); })) / num(k_101184))) / 2.0); (t245236 * (num(h4_101174) - num(high4_101172))); })));
(void)(a2_101177 = Jmin(a2_101177, num(q2_101185)));
(void)(b_101178 = Jmax(b_101178, num(q2_101185)));
}
}
return listed({Value(a2_101177), Value(b_101178)});
}
// function 148702
Value w17262(const Call& c) { (void)c;     const Value t245792 = listOf(c[0]); Value n3_101360 = element(t245792, 0.0); Value k_101361 = c[1]; 
return listed({k_101361, n3_101360});
}
// crossing 149031
Value w17299(const Call& c) { (void)c;     Value g_101466 = c[0]; Value finish2_101467 = c[1]; 
{ double k_101468 = 1.0;
for (; ({ double t246075 = k_101468; less(Value(t246075), lengthOf(g_101466, SITE(157547)), 0); }); (k_101468 = (k_101468 + 1.0))) {
if (less(element(g_101466, k_101468), finish2_101467, 3)) {
return Value((({ double t246078 = (k_101468 - 1.0); (t246078 + ({ double t246077 = (num(finish2_101467) - num(element(g_101466, (k_101468 - 1.0)))); (t246077 / ({ Value t246076 = element(g_101466, k_101468); (num(t246076) - num(element(g_101466, (k_101468 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// ease26 149712
Value f17342(Value v_101583, double to2_101584, double s2_101585, Value dt_101580) { 
return add(v_101583, Value(({ double t246840 = (to2_101584 - num(v_101583)); (t246840 * Jmin(1.0, (num(dt_101580) / s2_101585))); })));
}
// cue 149794
Value w17361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101646 = c[0]; Value pri_101647 = c[1]; Value late3_101648 = c[2]; Value q2_101649 = c[3]; Value t247016 = c[4]; if (t247016.undef()) t247016 = Value(object()); const Value t247017 = t247016; needObject(t247017); Value t247018 = get(t247017, NM(363), SITE(158388)); if (t247018.undef()) t247018 = Value(0.3); Value far7_101650 = t247018; Value t247019 = get(t247017, NM(896), SITE(158389)); if (t247019.undef()) t247019 = null; Value pan3_101651 = t247019; Value t247020 = get(t247017, NM(280), SITE(158390)); if (t247020.undef()) t247020 = Value(0.0); Value dim15_101652 = t247020; Value t247021 = get(t247017, NM(3707), SITE(158391)); if (t247021.undef()) t247021 = Value(false); Value inHush_101653 = t247021; Value t247022 = get(t247017, NM(2538), SITE(158392)); if (t247022.undef()) t247022 = Value(false); Value layer_101654 = t247022; 
Value many4_101655 = element(({ Value t247023 = G.KIND12_4814; element(t247023, get(c2_101646, NM(2171), SITE(158393))); }), 3.0); Value p_101656 = made(SHAPE(2353), {c2_101646, pri_101647, add(get(self, NM(153), SITE(158394)), late3_101648), q2_101649, far7_101650, ({ const Value t247026 = pan3_101651; !t247026.none() ? t247026 : Value(({ double t247025 = ((num(({ const Value t247024 = self; invoke(t247024, NM(1305), SITE(158395), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t247025 * (truthy(many4_101655) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t247028 = ((num(({ const Value t247027 = self; invoke(t247027, NM(1305), SITE(158396), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t247028 * (truthy(many4_101655) ? 0.03 : 0.05)); }))), Value(({ Value t247033 = ({ Value t247032 = add(element(({ Value t247029 = G.KIND12_4814; element(t247029, get(c2_101646, NM(2171), SITE(158397))); }), 0.0), dim15_101652); add(t247032, Value((truthy(many4_101655) ? ({ double t247030 = ((-7.0) + (7.0 * num(q2_101649))); (t247030 + ((num(get(self, NM(3689), SITE(158398))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t247031 = self; invoke(t247031, NM(1305), SITE(158399), nullptr, uint32_t(0)); })))))); }); (num(t247033) - (num(far7_101650) * 5.0)); })), inHush_101653, layer_101654, Value((truthy(many4_101655) ? ({ double t247035 = (3.5 + (10.0 * num(q2_101649))); (t247035 + (2.0 * num(({ const Value t247034 = self; invoke(t247034, NM(1305), SITE(158400), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t247042 = get(self, NM(487), SITE(158405)); Value t247043 = get(c2_101646, NM(2171), SITE(158406)); ({ const Value t247041 = ({ Value t247040 = ({ Value t247037 = get(p_101656, NM(54), SITE(158401)); add(t247037, element(({ Value t247036 = G.KIND12_4814; element(t247036, get(c2_101646, NM(2171), SITE(158402))); }), 1.0)); }); add(t247040, Value((truthy(many4_101655) ? 0.0 : ({ double t247039 = (6.0 * num(({ const Value t247038 = self; invoke(t247038, NM(1305), SITE(158403), nullptr, uint32_t(0)); }))); (t247039 / num(add(Value(0.3), get(self, NM(3688), SITE(158404))))); })))); }); put(t247042, t247043, t247041); t247041; }); });
(void)({ const Value t247044 = get(self, NM(474), SITE(158407)); ({ const Value t247045[] = {p_101656}; invoke(t247044, NM(2), SITE(158408), t247045, uint32_t(1)); }); });
(void)({ const Value t247046 = self; ({ const Value t247047[] = {get(c2_101646, NM(50), SITE(158409))}; invoke(t247046, NM(1244), SITE(158410), t247047, uint32_t(1)); }); });
return undefined;
}
// function 150221
Value w17468(const Call& c) { Globals& G = *now_; (void)c;     Value e_101866 = c[0]; 
return Value((({ double t248074 = ({ Value t248071 = ({ const Value t248068[] = {e_101866, TX(14152), TX(1846), TX(8607), TX(14154), TX(4252), TX(6938)}; call(G.at13_4830, undefined, t248068, uint32_t(7)); }); (num(t248071) * num(({ const Value t248069 = e_101866; ({ const Value t248070[] = {Value(2.0), Value(8.0)}; invoke(t248069, NM(405), SITE(159247), t248070, uint32_t(2)); }); }))); }); (t248074 * num(add(Value(0.2), ({ const Value t248072 = e_101866; ({ const Value t248073[] = {Value(275.0), Value(140.0)}; invoke(t248072, NM(422), SITE(159248), t248073, uint32_t(2)); }); })))); }) * 0.5));
}
// function 150362
Value w17600(const Call& c) { Globals& G = *now_; (void)c;     Value e_101998 = c[0]; 
return Value(({ double t249016 = ({ double t249013 = ({ double t249011 = ({ double t249010 = ({ Value t249007 = ({ const Value t249004 = e_101998; ({ const Value t249005[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t249004, NM(422), SITE(159676), t249005, uint32_t(3)); }); }); (num(t249007) * num(({ const Value t249006[] = {get(e_101998, NM(135), SITE(159677)), Value(24.0), Value(28.0)}; call(G.up3_4828, undefined, t249006, uint32_t(3)); }))); }); (t249010 * num(({ const Value t249008 = e_101998; ({ const Value t249009[] = {Value(8.0), Value(20.0)}; invoke(t249008, NM(405), SITE(159678), t249009, uint32_t(2)); }); }))); }); (t249011 * double(less(get(e_101998, NM(133), SITE(159679)), Value(11.5), 0))); }); (t249013 * num(({ const Value t249012[] = {e_101998, TX(187), TX(1166), TX(14172), TX(14173), TX(1985)}; call(G.at13_4830, undefined, t249012, uint32_t(6)); }))); }); (t249016 * num(({ const Value t249014 = e_101998; ({ const Value t249015[] = {Value(45.0)}; invoke(t249014, NM(71), SITE(159680), t249015, uint32_t(1)); }); }))); }));
}
// function 150406
Value w17631(const Call& c) { Globals& G = *now_; (void)c;     Value e_102032 = c[0]; 
return ({ const Value t249060 = ({ const Value t249059[] = {Value(18.0), Value(22.0)}; call(G.run6_4847, undefined, t249059, uint32_t(2)); }); ({ const Value t249061[] = {e_102032}; call(t249060, undefined, t249061, uint32_t(1)); }); });
}
// year 150684
Value w17789(const Call& c) { Globals& G = *now_; (void)c;   const double doy_102202 = num(c.fn->held_()[0]);  Value a3_102216 = c[0]; Value b_102217 = c[1]; Value t250268 = c[2]; if (t250268.undef()) t250268 = Value(14.0); Value f3_102218 = t250268; 
double n3_102219 = 365.0; double d_102220 = Jmod(((doy_102202 - num(a3_102216)) + n3_102219), n3_102219); double L3_102221 = Jmod(((num(b_102217) - num(a3_102216)) + n3_102219), n3_102219);
return ((d_102220 <= L3_102221) ? Value(1.0) : ({ const Value t250269[] = {Value((1.0 - (Jmin((d_102220 - L3_102221), (n3_102219 - d_102220)) / num(f3_102218))))}; call(G.lim4_4849, undefined, t250269, uint32_t(1)); }));
}
// function 150839
Value w17809(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_102286 = c.fn->held_()[0];  Value i_102299 = c[0]; 
return Value(({ double t250593 = ({ double t250592 = ({ Value t250591 = get(i_102299, NM(78), SITE(160705)); (num(t250591) - num(get(self, NM(1819), SITE(160706)))); }); Jhypot(t250592, num(get(i_102299, NM(139), SITE(160707)))); }); (t250593 < (num(b_102286) * 1.6)); }));
}
// function 151044
Value w17841(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_102422 = c[0]; 
return Value((equal(get(i_102422, NM(116), SITE(161077)), TX(2461)) && (({ double t250973 = ({ Value t250972 = get(i_102422, NM(78), SITE(161078)); (num(t250972) - num(get(self, NM(1819), SITE(161079)))); }); Jhypot(t250973, num(get(i_102422, NM(139), SITE(161080)))); }) < 1500.0)));
}
// step 152474
Value w17990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_103029 = c[0]; 
if (!equal(on13_103029, Value(!!truthy(get(self, NM(132), SITE(163172)))))) {
{
(void)({ const Value t253147 = on13_103029; set(self, NM(132), t253147, SITE(163173)); t253147; });
(void)({ const Value t253148 = self; ({ const Value t253149[] = {Value((truthy(on13_103029) ? 0.5 : 0.12))}; invoke(t253148, NM(391), SITE(163174), t253149, uint32_t(1)); }); });
(void)({ const Value t253151 = ({ const Value t253150 = self; invoke(t253150, NM(2077), SITE(163175), nullptr, uint32_t(0)); }); set(self, NM(12), t253151, SITE(163176)); t253151; });
}
}
Value ok2_103030 = ({ const Value t253153 = ({ const Value t253152 = get(get(self, NM(203), SITE(163177)), NM(2070), SITE(163178)); !truthy(t253152) ? t253152 : Value(equal(get(get(get(self, NM(203), SITE(163179)), NM(2070), SITE(163180)), NM(550), SITE(163181)), TX(14137))); }); !truthy(t253153) ? t253153 : Value(less(get(self, NM(449), SITE(163182)), Value(0.0), 1)); });
if (truthy(({ const Value t253157 = get(self, NM(577), SITE(163183)); !truthy(t253157) ? t253157 : Value(((!truthy(ok2_103030) || ({ Value t253154 = get(get(self, NM(577), SITE(163184)), NM(2070), SITE(163185)); !equal(t253154, get(get(self, NM(203), SITE(163186)), NM(2070), SITE(163187))); })) || (!truthy(on13_103029) && (({ Value t253156 = ({ const Value t253155 = self; invoke(t253155, NM(2077), SITE(163188), nullptr, uint32_t(0)); }); (num(t253156) - num(get(self, NM(12), SITE(163189)))); }) > 6.0)))); }))) {
return ({ const Value t253158 = self; invoke(t253158, NM(1085), SITE(163190), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_103029) || !truthy(ok2_103030)) || ({ Value t253160 = ({ const Value t253159 = self; invoke(t253159, NM(2077), SITE(163191), nullptr, uint32_t(0)); }); less(t253160, get(self, NM(1595), SITE(163192)), 0); }))) {
{
if (truthy(on13_103029)) {
return undefined;
}
(void)({ const double t253164 = ({ Value t253163 = ({ const Value t253161 = get(self, NM(12), SITE(163193)); !t253161.none() ? t253161 : Value(0.0); }); Jmin(num(t253163), num(({ const Value t253162 = self; invoke(t253162, NM(2077), SITE(163194), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t253164), SITE(163195)); t253164; });
return undefined;
}
}
(void)({ const Value t253166 = ({ const Value t253165 = self; invoke(t253165, NM(2077), SITE(163196), nullptr, uint32_t(0)); }); set(self, NM(12), t253166, SITE(163197)); t253166; });
if (!truthy(get(self, NM(75), SITE(163198)))) {
{
(void)({ const Value t253167 = self; invoke(t253167, NM(738), SITE(163199), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_103031 = ({ const Value t253168 = self; invoke(t253168, NM(522), SITE(163200), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(577), SITE(163207))) ? ({ Value t253169 = get(a2_103031, NM(54), SITE(163201)); less(t253169, Value((num(get(get(a2_103031, NM(726), SITE(163202)), NM(78), SITE(163203))) - 3.0)), 0); }) : ({ Value t253170 = get(a2_103031, NM(726), SITE(163204)); !equal(t253170, get(get(self, NM(577), SITE(163205)), NM(726), SITE(163206))); }))) {
(void)({ const Value t253171 = self; ({ const Value t253172[] = {get(a2_103031, NM(726), SITE(163208))}; invoke(t253171, NM(1037), SITE(163209), t253172, uint32_t(1)); }); });
}
return undefined;
}
// drop 152713
Value w18022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253469 = add(({ const Value t253468 = get(self, NM(391), SITE(163483)); truthy(t253468) ? t253468 : Value(0.0); }), Value(1.0)); set(self, NM(391), t253469, SITE(163484)); t253469; });
(void)({ const bool t253471 = ({ const bool t253470 = false; set(self, NM(1958), Value(t253470), SITE(163485)); t253470; }); set(self, NM(2406), Value(t253471), SITE(163486)); t253471; });
(void)({ const double t253472 = 0.0; set(self, NM(1070), Value(t253472), SITE(163487)); t253472; });
(void)({ const Value t253473 = Value(object()); set(self, NM(188), t253473, SITE(163488)); t253473; });
(void)({ const Value t253474 = self; invoke(t253474, NM(2446), SITE(163489), nullptr, uint32_t(0)); });
(void)({ const Value t253475 = get(self, NM(203), SITE(163490)); ({ const Value t253476[] = {TX(14254), made(SHAPE(2429), {Value(object()), Value(24000.0), Value(true)})}; invoke(t253475, NM(2387), SITE(163491), t253476, uint32_t(2)); }); });
return undefined;
}
// function 152843
Value w18059(const Call& c) { (void)c;   const Value ago_103227 = c.fn->held_()[0]; const Value old3_103228 = c.fn->held_()[1]; const Value past_103225 = c.fn->held_()[2]; const double rare4_103226 = num(c.fn->held_()[3]);  Value c2_103248 = c[0]; 
return Value(less(Value(f18057(c2_103248, past_103225, rare4_103226)), old3_103228, 3));
}
// function 152854
Value w18063(const Call& c) { (void)c;   const Value g_103252 = c.fn->held_()[0];  Value v_103253 = c[0]; 
return element(v_103253, g_103252);
}
// function 152897
Value w18076(const Call& c) { (void)c;     Value c2_103284 = c[0]; 
return Value(!equal(Value(kindOf(c2_103284)), TX(1839)));
}
// say6 153190
Value f18124(Value s3_103423) { 
return made(SHAPE(2447), {s3_103423});
}
// function 154029
Value w18173(const Call& c) { (void)c;   const Value b_103751 = c.fn->held_()[0]; const Value l_103747 = c.fn->held_()[1]; const Value k_103743 = c.fn->held_()[2]; const double y_103748 = num(c.fn->held_()[3]); const double R5_103749 = num(c.fn->held_()[4]); const Value hair_103765 = c.fn->held_()[5];  Value f3_103766 = c[0]; Value pace5_103767 = c[1]; Value r_103768 = c[2]; 
double q2_103769 = ((num(({ const Value t255393[] = {Value(10.0)}; call(r_103768, undefined, t255393, uint32_t(1)); })) * 2.0) - 1.0); double L3_103770 = ({ double t255395 = Jmax(0.012, (((9.0 * num(b_103751)) * num(pace5_103767)) * 0.021)); (t255395 * (0.6 + (0.8 * num(({ const Value t255394[] = {Value(11.0)}; call(r_103768, undefined, t255394, uint32_t(1)); }))))); }); double X02_103771 = (0.1 + (num(f3_103766) * 1.15)); double a2_103772 = (num(l_103747) - (X02_103771 * num(k_103743))); double y02_103773 = ({ double t255400 = ({ double t255396 = (y_103748 + ((q2_103769 * R5_103749) * (0.82 + (0.28 * num(f3_103766))))); (t255396 - ((((num(f3_103766) * num(f3_103766)) * 0.1) * num(k_103743)) * (1.0 - q2_103769))); }); (t255400 + ({ double t255399 = (0.012 * num(k_103743)); (t255399 * std::sin(({ double t255398 = (num(f3_103766) * 9.0); (t255398 + (num(({ const Value t255397[] = {Value(12.0)}; call(r_103768, undefined, t255397, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_103774 = (((((q2_103769 * R5_103749) * 0.28) - ((((2.0 * num(f3_103766)) * 0.1) * num(k_103743)) * (1.0 - q2_103769))) / 1.15) * L3_103770); double s2_103775 = ({ double t255402 = (num(b_103751) * std::sin((M_PI * num(f3_103766)))); (t255402 * (0.35 + (0.65 * num(({ const Value t255401[] = {Value(13.0)}; call(r_103768, undefined, t255401, uint32_t(1)); }))))); });
(void)({ const Value t255403 = element(hair_103765, Jmin(2.0, double(i32((s2_103775 * 3.0)) | i32(0.0)))); ({ const Value t255404[] = {Value(a2_103772), Value(y02_103773), Value((L3_103770 * num(k_103743))), Value(dy_103774)}; invoke(t255403, NM(2), SITE(165021), t255404, uint32_t(4)); }); });
return undefined;
}
// function 154215
Value w18184(const Call& c) { (void)c;     Value h4_103855 = c[0]; 
return ({ const Value t255668 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255669[] = {Value(function(w18185, "", 1, {h4_103855}, 2))}; invoke(t255668, NM(16), SITE(165253), t255669, uint32_t(1)); }); });
}
// site 154354
Value w18202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t255906 = c[0]; if (t255906.undef()) t255906 = null; Value id_103901 = t255906; 
if (equal(({ const Value t255907 = get(self, NM(3884), SITE(165457)); !t255907.none() ? t255907 : null; }), id_103901)) {
return undefined;
}
(void)({ const Value t255908 = id_103901; set(self, NM(3884), t255908, SITE(165458)); t255908; });
(void)({ const Value t255909 = null; set(self, NM(150), t255909, SITE(165459)); t255909; });
return undefined;
}
// tone3 154553
Value f18235(Value q2_104081, Value a2_104082, Value L3_104057, Value lit7_104061, double hazy2_104065) { Globals& G = *now_; if (missing(a2_104082)) a2_104082 = Value(0.0); 
return ({ const Value t256451[] = {({ const Value t256452[] = {({ const Value t256453[] = {({ const Value t256454 = L3_104057; ({ const Value t256455[] = {q2_104081}; invoke(t256454, NM(297), SITE(165947), t256455, uint32_t(1)); }); }), q2_104081, Value((0.42 * num(lit7_104061)))}; call(G.mixc2_1897, undefined, t256453, uint32_t(3)); }), get(L3_104057, NM(303), SITE(165948)), ({ const Value t256456[] = {add(Value(hazy2_104065), a2_104082)}; call(G.clamp4_256, undefined, t256456, uint32_t(1)); })}; call(G.mixc2_1897, undefined, t256452, uint32_t(3)); })}; call(G.css2_1896, undefined, t256451, uint32_t(1)); });
}
Value w18235(const Call& c) { (void)c; const Value L3_104057 = c.fn->held_()[0]; const Value lit7_104061 = c.fn->held_()[1]; const double hazy2_104065 = num(c.fn->held_()[2]); return Value(f18235(c[0], c[1], L3_104057, lit7_104061, hazy2_104065)); }
// function 154846
Value w18272(const Call& c) { (void)c;   const double k_104324 = num(c.fn->held_()[0]);  Value v_104335 = c[0]; 
return Value((num(v_104335) * (0.62 + (0.38 * k_104324))));
}
// seen2 154958
bool f18293(Value a2_104448, Value b_104449, Value box10_104426, Value right_104427, Value K_104424, Value s2_104428, Value k_104423) { 
return (({ Value t257093 = f18290(b_104449, box10_104426, K_104424, s2_104428, k_104423); less(t257093, get(box10_104426, NM(7), SITE(166479)), 1); }) && less(f18290(a2_104448, box10_104426, K_104424, s2_104428, k_104423), right_104427, 0));
}
// function 155180
Value w18321(const Call& c) { (void)c;     Value p_104588 = c[0]; Value q2_104589 = c[1]; 
return Value(({ Value t257442 = get(p_104588, NM(78), SITE(166838)); (num(t257442) - num(get(q2_104589, NM(78), SITE(166839)))); }));
}
// grips 156196
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104891 = c[0]; 
Value w_104892 = get(self, NM(150), SITE(168020)); Value h4_104893 = ({ Value t258527; t258527 = ({ const Value t258528 = get(self, NM(2315), SITE(168021)); if (t258528.none()) goto L258526; get(t258528, NM(1311), SITE(168022)); }); L258526: t258527; }); Value s2_104894 = get(self, NM(1819), SITE(168023));
if (truthy(({ const bool t258529 = !truthy(w_104892); t258529 ? Value(t258529) : get(get(w_104892, NM(79), SITE(168024)), NM(996), SITE(168025)); }))) {
return Value(0.0);
}
Value q2_104895 = ({ const Value t258530 = w_104892; ({ const Value t258531[] = {s2_104894}; invoke(t258530, NM(147), SITE(168026), t258531, uint32_t(1)); }); });
if (truthy(({ const bool t258541 = (less(side7_104891, Value((({ double t258533 = G.OURS_265; (t258533 - num(({ const Value t258532[] = {q2_104895}; call(G.nearOf_274, undefined, t258532, uint32_t(1)); }))); }) - 0.5)), 1) || less(side7_104891, Value((({ double t258535 = G.OURS_265; (t258535 - num(({ const Value t258534[] = {q2_104895}; call(G.farOf_275, undefined, t258534, uint32_t(1)); }))); }) + 0.5)), 0)); t258541 ? Value(t258541) : ({ const Value t258536 = regex(TX(14354), ""); ({ const Value t258537[] = {({ const Value t258540 = ({ const Value t258538 = w_104892; ({ const Value t258539[] = {s2_104894}; invoke(t258538, NM(67), SITE(168027), t258539, uint32_t(1)); }); }); truthy(t258540) ? t258540 : TX(2); })}; invoke(t258536, NM(231), SITE(168028), t258537, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_104893) ? ({ double t258551 = ({ double t258548 = ({ double t258545 = (1.0 - (0.55 * num(({ const Value t258542 = get(h4_104893, NM(520), SITE(168029)); truthy(t258542) ? t258542 : Value(0.0); })))); (t258545 * (1.0 - num(({ const Value t258543[] = {Value(((num(({ const Value t258544 = get(h4_104893, NM(1307), SITE(168030)); truthy(t258544) ? t258544 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp27_4975, undefined, t258543, uint32_t(1)); })))); }); (t258548 * (1.0 - num(({ const Value t258546[] = {Value(((num(({ const Value t258547 = get(h4_104893, NM(2959), SITE(168031)); truthy(t258547) ? t258547 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp27_4975, undefined, t258546, uint32_t(1)); })))); }); (t258551 * (1.0 - (0.8 * num(({ const Value t258549[] = {({ const Value t258550 = get(h4_104893, NM(210), SITE(168032)); truthy(t258550) ? t258550 : Value(0.0); })}; call(G.clamp27_4975, undefined, t258549, uint32_t(1)); }))))); }) : 1.0));
}
// function 156651
Value w18446(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value s2_105177 = c[0]; Value q2_105178 = c[1]; 
return add(add(s2_105177, f18445(q2_105178, x_105038)), Value(9.0));
}
// function 156655
Value w18449(const Call& c) { (void)c;     Value a2_105183 = c[0]; Value b_105184 = c[1]; 
return add(a2_105183, b_105184);
}
// hints 157550
Value w18554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_105552 = ({ const Value t260607 = get(self, NM(143), SITE(170352)); invoke(t260607, NM(894), SITE(170353), nullptr, uint32_t(0)); }); Value s2_105553 = (truthy(p_105552) ? ({ const Value t260608 = listed({get(p_105552, NM(2024), SITE(170354)), get(p_105552, NM(1222), SITE(170355)), get(p_105552, NM(200), SITE(170356))}); invoke(t260608, NM(17), SITE(170357), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_105553, get(self, NM(3960), SITE(170358)))) {
return undefined;
}
(void)({ const Value t260609 = s2_105553; set(self, NM(3960), t260609, SITE(170359)); t260609; });
Value n3_105554 = ({ const Value t260610 = get(self, NM(350), SITE(170360)); ({ const Value t260611[] = {TX(14478)}; invoke(t260610, NM(2437), SITE(170361), t260611, uint32_t(1)); }); }); Value k_105555 = ({ const Value t260612 = get(self, NM(350), SITE(170362)); ({ const Value t260613[] = {TX(14477)}; invoke(t260612, NM(2437), SITE(170363), t260613, uint32_t(1)); }); });
(void)({ Value t260615 = get(n3_105554, NM(80), SITE(170365)); ({ const Value t260614 = (truthy(p_105552) ? get(p_105552, NM(2024), SITE(170364)) : TX(2)); set(t260615, NM(894), t260614, SITE(170366)); t260614; }); });
(void)({ Value t260617 = get(k_105555, NM(80), SITE(170368)); ({ const Value t260616 = (truthy(p_105552) ? get(p_105552, NM(200), SITE(170367)) : TX(2)); set(t260617, NM(894), t260616, SITE(170369)); t260616; }); });
for (Walk t260618(listed({n3_105554, k_105555})); t260618.next();) { Value b_105557 = t260618.now();
(void)({ const Value t260619 = get(b_105557, NM(18), SITE(170370)); ({ const Value t260620[] = {TX(13915), Value(!!truthy(p_105552))}; invoke(t260619, NM(19), SITE(170371), t260620, uint32_t(2)); }); });
}
Value w_105556 = ({ const Value t260621 = p_105552; truthy(t260621) ? t260621 : made(SHAPE(2518), {TX(14505), TX(14506), TX(14507), TX(14508)}); });
(void)({ Value t260625 = ({ const Value t260622 = get(self, NM(350), SITE(170376)); ({ const Value t260623[] = {TX(14514)}; invoke(t260622, NM(2437), SITE(170377), t260623, uint32_t(1)); }); }); ({ const Value t260624 = glue({(truthy(p_105552) ? TX(14509) : TX(14510)), TX(231), get(w_105556, NM(1943), SITE(170372)), TX(14511), get(w_105556, NM(666), SITE(170373)), TX(14512), get(w_105556, NM(664), SITE(170374)), TX(3575), get(w_105556, NM(919), SITE(170375)), TX(14513)}); set(t260625, NM(84), t260624, SITE(170378)); t260624; }); });
return undefined;
}
// only 159194
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value x_105951 = c[0]; 
return ({ const Value t261462 = ({ const Value t261461[] = {x_105951}; call(G.know_5037, undefined, t261461, uint32_t(1)); }); !truthy(t261462) ? t261462 : Value(equal(get(get(x_105951, NM(248), SITE(171145)), NM(3993), SITE(171146)), TX(2528))); });
}
// with 159351
Value w18787(const Call& c) { (void)c;      
return made(SHAPE(2529), {TX(15178)});
}
// tyreName 160096
Value w18940(const Call& c) { Globals& G = *now_; (void)c;     Value i_106189 = c[0]; Value t_106190 = c[1]; 
return ((equal(i_106189, Value(14.0)) && equal(t_106190, TX(3099))) ? TX(15558) : get(element(G.TYRES2_5089, t_106190), NM(65), SITE(171449)));
}
// has8 160271
Value w18966(const Call& c) { (void)c;     Value car3_106230 = c[0]; Value f3_106231 = c[1]; 
return ({ const Value t261764 = get(car3_106230, NM(1992), SITE(171500)); ({ const Value t261765[] = {Value(function(w18967, "", 1, {f3_106231}, 2))}; invoke(t261764, NM(56), SITE(171501), t261765, uint32_t(1)); }); });
}
// function 160916
Value w19121(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106476 = c.fn->held_()[0];  Value c2_106477 = c[0]; 
return ({ const Value t262221 = ({ const Value t262220 = ({ const Value t262219 = ({ const Value t262217[] = {s2_106476, c2_106477}; call(G.fit2_5238, undefined, t262217, uint32_t(2)); }); !truthy(t262219) ? t262219 : Value(!equal(get(({ Value t262218 = G.CARS4_5070; element(t262218, get(c2_106477, NM(141), SITE(171840))); }), NM(57), SITE(171841)), TX(1491))); }); !truthy(t262220) ? t262220 : Value(less(get(get(c2_106477, NM(1755), SITE(171842)), NM(12), SITE(171843)), Value(35.0), 1)); }); !truthy(t262221) ? t262221 : Value(less(get(c2_106477, NM(1999), SITE(171844)), Value(30.0), 1)); });
}
// ok 160920
Value w19135(const Call& c) { (void)c;     Value s2_106485 = c[0]; 
return ({ const Value t262234 = get(s2_106485, NM(1431), SITE(171852)); ({ const Value t262235[] = {Value(function(w19136, "", 1, {s2_106485}, 2))}; invoke(t262234, NM(56), SITE(171853), t262235, uint32_t(1)); }); });
}
// text 160921
Value w19141(const Call& c) { (void)c;      
return TX(15633);
}
// function 163066
Value w19385(const Call& c) { (void)c;   const Value id_107044 = c.fn->held_()[0];  Value c3_107054 = c[0]; 
return Value(({ Value t264368 = get(c3_107054, NM(50), SITE(173710)); equal(t264368, Value(num(id_107044))); }));
}
// ctx 163221
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107250 = c[0]; 
return ({ const Value t265161 = G.TALE_5326; ({ const Value t265162[] = {s2_107250}; invoke(t265161, NM(2070), SITE(174512), t265162, uint32_t(1)); }); });
}
// function 164157
Value w19601(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107480 = c[0]; 
return ({ const Value t265840[] = {p2_107480, made(SHAPE(921), {TX(16419)})}; call(G.mug_1800, undefined, t265840, uint32_t(2)); });
}
// function 164278
Value w19629(const Call& c) { (void)c;   const Value q2_107533 = c.fn->held_()[0]; const Value x_107525 = c.fn->held_()[1]; const Value v_107529 = c.fn->held_()[2]; const Value sc_107528 = c.fn->held_()[3]; const Value k_107530 = c.fn->held_()[4];  Value p_107534 = c[0]; Value n3_107535 = c[1]; 
return ({ const Value t266008 = ({ const Value t266001 = n3_107535; !truthy(t266001) ? t266001 : Value(less(n3_107535, Value((num(lengthOf(q2_107533, SITE(175569))) - 1.0)), 0)); }); !truthy(t266008) ? t266008 : ({ const Value t266002 = x_107525; ({ const Value t266003[] = {({ const Value t266004 = v_107529; ({ const Value t266005[] = {({ Value t266006 = element(p_107534, 0.0); add(t266006, get(sc_107528, NM(255), SITE(175570))); })}; invoke(t266004, NM(114), SITE(175571), t266005, uint32_t(1)); }); }), Value(({ Value t266007 = get(v_107529, NM(8), SITE(175572)); (num(t266007) - ((num(element(p_107534, 1.0)) - 0.035) * num(k_107530))); }))}; invoke(t266002, NM(186), SITE(175573), t266003, uint32_t(2)); }); }); });
}
// function 164425
Value w19644(const Call& c) { (void)c;     Value p_107624 = c[0]; 
return element(p_107624, 0.0);
}
// function 164628
Value w19656(const Call& c) { (void)c;     Value c2_107667 = c[0]; 
return ({ const Value t266328 = c2_107667; ({ const Value t266329[] = {TX(3852), Value(function(w19657, "", 1, {c2_107667}, 2))}; invoke(t266328, NM(2286), SITE(175837), t266329, uint32_t(2)); }); });
}
// PARK 164809
Value w19704(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_5415);
}
// under 164832
Value w19727(const Call& c) { Globals& G = *now_; (void)c;      
return G.under10_5431;
}
// function 165968
Value w19878(const Call& c) { (void)c;     Value p3_108169 = c[0]; 
return ({ const Value t267554 = p3_108169; ({ const Value t267555[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1783), Value(0.0)}; invoke(t267554, NM(158), SITE(176750), t267555, uint32_t(6)); }); });
}
// LOW 166056
Value w19925(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5475);
}
// lift5 166579
Value w19973(const Call& c) { (void)c;      
return undefined;
}
// function 166590
Value w19980(const Call& c) { (void)c;   Box* s2_108320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108320->v = Value(Jmod((num(s2_108320->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 167160
Value w20019(const Call& c) { (void)c;   const Value q2_108424 = c.fn->held_()[0]; const Value c2_108423 = c.fn->held_()[1]; const Value d_108408 = c.fn->held_()[2];  Value p3_108425 = c[0]; 
return ({ const Value t268358 = p3_108425; ({ const Value t268359[] = {q2_108424, f20015(c2_108423, d_108408), Value(0.0)}; invoke(t268358, NM(248), SITE(177324), t268359, uint32_t(3)); }); });
}
// function 167258
Value w20049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108485 = c[0]; 
double u_108486 = Jmod((num(get(c2_108485, NM(153), SITE(177444))) * 0.13), 1.0); Value a2_108487 = ({ const Value t268489[] = {Value((num(get(get(c2_108485, NM(794), SITE(177445)), NM(12), SITE(177446))) - 0.1)), add(get(get(c2_108485, NM(794), SITE(177447)), NM(12), SITE(177448)), Value(0.9)), Value(((u_108486 < 0.7) ? (u_108486 / 0.7) : 1.0))}; call(G.mix24_5491, undefined, t268489, uint32_t(3)); });
if ((!equal(get(get(c2_108485, NM(78), SITE(177449)), NM(1384), SITE(177450)), TX(4130)) && !equal(get(get(c2_108485, NM(78), SITE(177451)), NM(1384), SITE(177452)), TX(4133)))) {
return undefined;
}
(void)({ const Value t268490 = get(c2_108485, NM(254), SITE(177453)); ({ const Value t268491[] = {({ const Value t268492 = c2_108485; ({ const Value t268493[] = {a2_108487}; invoke(t268492, NM(114), SITE(177454), t268493, uint32_t(1)); }); }), Value(({ Value t268495 = get(get(c2_108485, NM(561), SITE(177455)), NM(8), SITE(177456)); (num(t268495) - ({ double t268494 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_108485, NM(153), SITE(177457))) * 2.0)))) * ((u_108486 < 0.7) ? 1.0 : 0.0))); (t268494 * num(get(get(c2_108485, NM(561), SITE(177458)), NM(164), SITE(177459)))); })); })), Value(function(w20050, "", 1, {c2_108485, Value(u_108486)}, 2))}; invoke(t268490, NM(54), SITE(177460), t268491, uint32_t(3)); }); });
return undefined;
}
// weeks2 167286
Value w20055(const Call& c) { (void)c;     Value q2_108503 = c[0]; Value s2_108504 = c[1]; Value L3_108505 = c[2]; 
return made(SHAPE(2677), {Value(Jmod((std::floor((((num(({ const Value t268532 = get(q2_108503, NM(1981), SITE(177503)); truthy(t268532) ? t268532 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_108504), 4.0)), Value(!(Jmod(num(s2_108504), 3.0) == 1.0))});
}
// function 169708
Value w20323(const Call& c) { (void)c;     Value p2_109214 = c[0]; 
return ({ const Value t270233 = p2_109214; ({ const Value t270234[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270233, NM(341), SITE(178594), t270234, uint32_t(3)); }); });
}
// at 169716
Value w20327(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109220 = c.fn->held_()[0]; const double x_109219 = num(c.fn->held_()[1]); const Value P15_109218 = c.fn->held_()[2];  Value t_109222 = c[0]; 
return made(SHAPE(2673), {({ const Value t270252 = w_109220; ({ const Value t270253[] = {t_109222}; invoke(t270252, NM(54), SITE(178616), t270253, uint32_t(1)); }); }), made(SHAPE(2714), {({ const Value t270254[] = {Value((-0.07)), Value(0.1), ({ const Value t270255[] = {t_109222, Value((((x_109219 - num(get(P15_109218, NM(476), SITE(178617)))) / 1.15) + 1.6)), Value((((x_109219 - num(get(P15_109218, NM(476), SITE(178618)))) / 1.15) + 2.8))}; call(G.S23_5628, undefined, t270255, uint32_t(3)); })}; call(G.mix28_5625, undefined, t270254, uint32_t(3)); })})});
}
// function 169903
Value w20382(const Call& c) { (void)c;     Value p2_109390 = c[0]; 
(void)({ const Value t270709 = p2_109390; ({ const Value t270710[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1821), Value(1.0), Value(0.02)}; invoke(t270709, NM(158), SITE(178977), t270710, uint32_t(7)); }); });
(void)({ const Value t270711 = p2_109390; ({ const Value t270712[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1821), Value(0.02)}; invoke(t270711, NM(285), SITE(178978), t270712, uint32_t(3)); }); });
return undefined;
}
// function 169942
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value k_109424 = c[0]; 
return Value(equal(element(element(G.STORIES3_5632, k_109424), 0.0), TX(2958)));
}
// function 169944
Value w20396(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170098
Value w20426(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109456 = c.fn->held_()[0]; const Value d_109455 = c.fn->held_()[1];  Value f3_109459 = c[0]; Value k_109460 = c[1]; 
return (truthy(({ const Value t270874 = ({ const Value t270871 = want_109456; !truthy(t270871) ? t270871 : get(d_109455, NM(696), SITE(179129)); }); !truthy(t270874) ? t270874 : Value(!truthy(({ const Value t270872 = want_109456; ({ const Value t270873[] = {element(get(d_109455, NM(696), SITE(179130)), k_109460)}; invoke(t270872, NM(306), SITE(179131), t270873, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t270869 = self; ({ const Value t270870[] = {k_109460}; invoke(t270869, NM(1849), SITE(179128), t270870, uint32_t(1)); }); }));
}
// function 170182
Value w20434(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_109493 = c.fn->held_()[0]; const Value q2_109498 = c.fn->held_()[1]; const Value v_109495 = c.fn->held_()[2];   
if (equal(({ const Value t271012 = get(self, NM(132), SITE(179238)); ({ const Value t271013[] = {who3_109493}; invoke(t271012, NM(197), SITE(179239), t271013, uint32_t(1)); }); }), q2_109498)) {
(void)({ const Value t271014 = get(self, NM(132), SITE(179240)); ({ const Value t271015[] = {who3_109493}; invoke(t271014, NM(528), SITE(179241), t271015, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t271017 = v_109495; invoke(t271017, NM(3672), SITE(179242), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271016) { (void)t271016; 
} }
return undefined;
}
// function 170389
Value w20449(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(179346)), NM(1093), SITE(179347)))) {
(void)({ const Value t271125 = self; invoke(t271125, NM(4091), SITE(179348), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 171376
Value w20613(const Call& c) { (void)c;   const Value id_110015 = c.fn->held_()[0];  Value q2_110022 = c[0]; 
return Value(({ Value t272930 = get(q2_110022, NM(50), SITE(181136)); equal(t272930, ({ const Value t272929[] = {id_110015}; call(global(NM(687), SITE(181137)), undefined, t272929, uint32_t(1)); })); }));
}
// rooms 171400
Value w20619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_110028 = ({ const Value t272947 = get(self, NM(1119), SITE(181157)); truthy(t272947) ? t272947 : get(self, NM(446), SITE(181158)); });
return glue({TX(16982), ({ const Value t272952 = ({ const Value t272950 = ({ const Value t272948 = global(NM(51), SITE(181159)); ({ const Value t272949[] = {G.ROOM12_5672}; invoke(t272948, NM(469), SITE(181160), t272949, uint32_t(1)); }); }); ({ const Value t272951[] = {Value(function(w20620, "", 1, {now4_110028, self}, 2))}; invoke(t272950, NM(16), SITE(181161), t272951, uint32_t(1)); }); }); ({ const Value t272953[] = {TX(2)}; invoke(t272952, NM(17), SITE(181162), t272953, uint32_t(1)); }); }), TX(2767)});
}
// scene2 171689
Value w20677(const Call& c) { Globals& G = *now_; (void)c;     Value d_110189 = c[0]; Value play_110190 = c[1]; Value t273313 = c[2]; if (t273313.undef()) t273313 = Value(15.4); Value hour_110191 = t273313; 
return made(SHAPE(2766), {TX(2273), (equal(get(d_110189, NM(76), SITE(181491)), TX(4624)) ? TX(2045) : get(({ Value t273314 = G.SELLERS_5695; element(t273314, get(d_110189, NM(131), SITE(181489))); }), NM(1071), SITE(181490))), get(d_110189, NM(141), SITE(181492)), get(d_110189, NM(1160), SITE(181493)), get(d_110189, NM(1981), SITE(181494)), get(d_110189, NM(1379), SITE(181495)), Value(0.0), hour_110191, play_110190});
}
// show 172069
Value w20728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110310 = c[0]; Value t273503 = c[1]; if (t273503.undef()) t273503 = Value(object()); Value o_110311 = t273503; 
(void)({ const Value t273504 = global(NM(51), SITE(181624)); ({ const Value t273505[] = {self, made(SHAPE(2774), {q2_110310, get(q2_110310, NM(446), SITE(181625)), q2_110310, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t273504, NM(454), SITE(181626), t273505, uint32_t(2)); }); });
(void)({ const Value t273506 = get(self, NM(1072), SITE(181627)); ({ const Value t273507[] = {get(q2_110310, NM(141), SITE(181628)), ({ const Value t273508 = get(q2_110310, NM(1160), SITE(181629)); truthy(t273508) ? t273508 : Value(0.0); }), get(q2_110310, NM(3526), SITE(181630))}; invoke(t273506, NM(200), SITE(181631), t273507, uint32_t(3)); }); });
(void)({ Value t273510 = get(self, NM(1621), SITE(181632)); ({ const Value t273509 = ({ 0.0; undefined; }); set(t273510, NM(141), t273509, SITE(181633)); t273509; }); });
(void)({ const Value t273511 = get(get(self, NM(1072), SITE(181634)), NM(266), SITE(181635)); set(self, NM(452), t273511, SITE(181636)); t273511; });
(void)({ const double t273512 = 1.0; set(get(self, NM(1380), SITE(181637)), NM(139), Value(t273512), SITE(181638)); t273512; });
Value s2_110312 = ({ const Value t273514 = ({ const Value t273513 = get(q2_110310, NM(1379), SITE(181639)); truthy(t273513) ? t273513 : get(q2_110310, NM(1981), SITE(181640)); }); truthy(t273514) ? t273514 : Value(1.0); }); Value set8_110313 = ({ Value t273515 = G.SETS4_5583; element(t273515, get(q2_110310, NM(446), SITE(181641))); });
(void)({ const Value t273516 = (truthy(set8_110313) ? Value(object()) : f6222(get(q2_110310, NM(446), SITE(181642)), q2_110310)); set(self, NM(621), t273516, SITE(181643)); t273516; });
(void)({ const Value t273518 = made(SHAPE(2775), {s2_110312, Value(array()), ({ Value t273517 = listed({TX(3386), TX(4496), TX(4491)}); element(t273517, Jmod(num(s2_110312), 3.0)); })}); set(self, NM(188), t273518, SITE(181644)); t273518; });
const Value t273519 = listOf(listed({get(self, NM(4), SITE(181645)), get(self, NM(203), SITE(181646))})); Value w_110314 = element(t273519, 0.0); Value h4_110315 = element(t273519, 1.0);
if (truthy(w_110314)) {
(void)({ const Value t273520 = self; ({ const Value t273521[] = {w_110314, h4_110315}; invoke(t273520, NM(3975), SITE(181647), t273521, uint32_t(2)); }); });
}
(void)({ const Value t273522 = o_110311; set(self, NM(3732), t273522, SITE(181648)); t273522; });
return self;
}
// engine 172094
Value w20730(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_110317 = c[0]; 
return ({ Value t273541; t273541 = ({ const Value t273542 = get(self, NM(3732), SITE(181675)); const Value t273543 = get(t273542, NM(1917), SITE(181676)); if (t273543.none()) goto L273540; ({ const Value t273544[] = {on13_110317}; call(t273543, t273542, t273544, uint32_t(1)); }); }); L273540: t273541; });
}
// function 173173
Value w20886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110879 = c[0]; 
return Value(({ Value t275124 = get(q2_110879, NM(50), SITE(182689)); equal(t275124, get(self, NM(132), SITE(182690))); }));
}
// function 174199
Value w21011(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_111472 = c.fn->held_()[0]; const Value k_111471 = c.fn->held_()[1];  Value p2_111475 = c[0]; 
for (Walk t276606(listed({Value(0.16), Value(0.84)})); t276606.next();) { Value a2_111476 = t276606.now();
{
(void)({ const Value t276607 = p2_111475; ({ const Value t276608[] = {Value((num(a2_111476) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7172)}; invoke(t276607, NM(158), SITE(183965), t276608, uint32_t(5)); }); });
}
}
(void)({ const Value t276609 = p2_111475; ({ const Value t276610[] = {Value(0.0), Value((-0.046)), Value(G.WIDE14_5827), Value(0.03), TX(17392), Value(0.0)}; invoke(t276609, NM(158), SITE(183966), t276610, uint32_t(6)); }); });
(void)({ const Value t276611 = self; ({ const Value t276612[] = {p2_111475}; invoke(t276611, NM(1775), SITE(183967), t276612, uint32_t(1)); }); });
for (Walk t276613(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17393), TX(17303)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17394), TX(17303)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17395), TX(17303)})})); t276613.next();) { const Value t276614 = listOf(t276613.now()); Value a2_111477 = element(t276614, 0.0); Value w_111478 = element(t276614, 1.0); Value h4_111479 = element(t276614, 2.0); Value c2_111480 = element(t276614, 3.0); Value e_111481 = element(t276614, 4.0);
(void)({ const Value t276615 = p2_111475; ({ const Value t276616[] = {a2_111477, Value(0.0), Value(function(w21012, "", 1, {w_111478, h4_111479, c2_111480, e_111481}, 2))}; invoke(t276615, NM(458), SITE(183968), t276616, uint32_t(3)); }); });
}
(void)({ const Value t276617 = self; ({ const Value t276618[] = {p2_111475}; invoke(t276617, NM(4134), SITE(183969), t276618, uint32_t(1)); }); });
(void)({ const Value t276619 = TX(91); set(x_111472, NM(178), t276619, SITE(183970)); t276619; });
(void)({ const Value t276620 = x_111472; invoke(t276620, NM(180), SITE(183971), nullptr, uint32_t(0)); });
{ double i_111483 = 0.0;
for (; (i_111483 <= 30.0); (i_111483 = (i_111483 + 1.0))) {
(void)({ const Value t276622 = x_111472; ({ const Value t276623[] = {Value(({ double t276624 = (i_111483 / 30.0); (t276624 * G.WIDE14_5827); })), ({ const Value t276625 = self; ({ const Value t276626[] = {Value((i_111483 / 30.0))}; invoke(t276625, NM(49), SITE(183972), t276626, uint32_t(1)); }); })}; invoke(t276622, NM(186), SITE(183973), t276623, uint32_t(2)); }); });
} }
(void)({ const Value t276627 = TX(17396); set(x_111472, NM(179), t276627, SITE(183974)); t276627; });
(void)({ const double t276628 = ((0.0036 * num(k_111471)) / num(k_111471)); set(x_111472, NM(183), Value(t276628), SITE(183975)); t276628; });
(void)({ const Value t276629 = x_111472; invoke(t276629, NM(184), SITE(183976), nullptr, uint32_t(0)); });
return undefined;
}
// function 175008
Value w21120(const Call& c) { Globals& G = *now_; (void)c;   const double C6_111977 = num(c.fn->held_()[0]); const Value q2_111973 = c.fn->held_()[1];  Value p2_111992 = c[0]; 
(void)({ const Value t277847 = p2_111992; ({ const Value t277848[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1723)}; invoke(t277847, NM(158), SITE(184672), t277848, uint32_t(5)); }); });
{ double a2_111993 = (-2.2);
for (; (a2_111993 < 2.2); (void)(a2_111993 = (a2_111993 + 0.5))) {
(void)({ const Value t277850 = p2_111992; ({ const Value t277851[] = {Value(a2_111993), Value(0.19), Value(0.3), Value(0.04), ((a2_111993 > 1.6) ? TX(17545) : TX(820)), Value(0.0)}; invoke(t277850, NM(158), SITE(184673), t277851, uint32_t(6)); }); });
} }
(void)({ const Value t277852 = p2_111992; ({ const Value t277853[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(7129)}; invoke(t277852, NM(254), SITE(184674), t277853, uint32_t(2)); }); });
(void)({ const Value t277854 = p2_111992; ({ const Value t277855[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1712)}; invoke(t277854, NM(158), SITE(184675), t277855, uint32_t(5)); }); });
if (truthy(C6_111977)) {
(void)({ const Value t277856[] = {p2_111992, get(q2_111973, NM(2772), SITE(184676)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5882, undefined, t277856, uint32_t(6)); });
} else {
{
for (Walk t277857(listed({Value((-2.3)), Value(2.28)})); t277857.next();) { Value a2_111994 = t277857.now();
(void)({ const Value t277858 = p2_111992; ({ const Value t277859[] = {a2_111994, Value(0.28), Value(0.05), Value(0.5), TX(1723)}; invoke(t277858, NM(158), SITE(184677), t277859, uint32_t(5)); }); });
}
}
}
return undefined;
}
// phorn 175457
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112170 = c[0]; 
return (truthy(get(q2_112170, NM(2146), SITE(184878))) ? made(SHAPE(2817), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6936), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1265), Value((-13.0)), Value(0.5)})}), Value(function(w21190, "back", 1, {}, 2)), Value(function(w21191, "live", 2, {}, 2))}) : made(SHAPE(2820), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5895, listed({listed({Value(0.4), TX(14238), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14239), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14240), Value((-7.0)), Value(0.6)})}), Value(function(w21193, "back", 3, {}, 2)), Value(function(w21194, "live", 2, {}, 2))}));
}
// live 175465
Value w21191(const Call& c) { Globals& G = *now_; (void)c;     Value p_112172 = c[0]; Value t_112173 = c[1]; 
(void)({ const Value t278310[] = {p_112172, Value(1.9), TX(1045), ({ Obj* t278311 = object(3); t278311->put(NM(153), t_112173); t278311->put(NM(145), Value(1.0)); copyInto(t278311, (less(t_112173, Value(1.8), 0) ? made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t278312[] = {Value((num(t_112173) * 11.0))}; call(G.sin9_5873, undefined, t278312, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_112173, Value(5.4), 0) ? made(SHAPE(578), {TX(1056)}) : made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.34), Value((0.02 + ({ double t278314 = (0.05 * Jmax(0.0, num(({ const Value t278313[] = {Value(((num(t_112173) - 5.4) * 6.0))}; call(G.sin9_5873, undefined, t278313, uint32_t(1)); })))); (t278314 * (less(t_112173, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t278311}; })}; call(G.man2_5878, undefined, t278310, uint32_t(4)); });
(void)({ const Value t278315[] = {p_112172, Value(5.0), Value(0.6)}; call(G.bar2_5897, undefined, t278315, uint32_t(3)); });
(void)({ const Value t278316[] = {p_112172, Value(2.55)}; call(G.till_5898, undefined, t278316, uint32_t(2)); });
(void)({ const Value t278317 = p_112172; ({ const Value t278318[] = {Value(4.1), Value(0.99), Value(function(w21192, "", 1, {}, 2))}; invoke(t278317, NM(458), SITE(184879), t278318, uint32_t(3)); }); });
return undefined;
}
// function 175998
Value w21282(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112396 = c.fn->held_()[0];  Value p2_112399 = c[0]; 
double a2_112400 = ({ double t279039 = (0.16 * num(({ const Value t279038[] = {Value((num(t_112396) * 5.0))}; call(G.sin9_5873, undefined, t279038, uint32_t(1)); }))); (t279039 * (less(t_112396, Value(7.0), 0) ? std::exp(((-(num(t_112396) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t279040 = p2_112399; ({ const Value t279041[] = {Value(0.0), Value(0.0), Value(function(w21283, "", 1, {}, 2)), Value(a2_112400)}; invoke(t279040, NM(458), SITE(185123), t279041, uint32_t(4)); }); });
return undefined;
}
// now 176110
Value w21304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_112448 = get(get(self, NM(453), SITE(185194)), NM(76), SITE(185195)); Value u_112449 = ({ const Value t279179[] = {Value(((num(get(self, NM(153), SITE(185196))) - num(e_112448)) + 0.5))}; call(G.clamp52_5869, undefined, t279179, uint32_t(1)); });
return (({ Value t279181 = get(self, NM(153), SITE(185198)); less(t279181, Value((num(e_112448) - 0.5)), 0); }) ? get(self, NM(153), SITE(185197)) : Value(({ Value t279180 = add(Value((num(e_112448) - 0.5)), u_112449); (num(t279180) - ((num(u_112449) * num(u_112449)) / 2.0)); })));
}
// function 177656
Value w21534(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113130 = c.fn->held_()[0]; const Value dir_113131 = c.fn->held_()[1]; const Value c2_113132 = c.fn->held_()[2];  Value p2_113134 = c[0]; 
return ({ const Value t281055[] = {p2_113134, a2_113130, dir_113131, c2_113132}; call(G.chair2_5948, undefined, t281055, uint32_t(4)); });
}
// function 177744
Value w21540(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113146 = c.fn->held_()[0]; const Value k_113150 = c.fn->held_()[1]; const Value o_113148 = c.fn->held_()[2];  Value p2_113151 = c[0]; 
(void)({ Arr* t281086 = array(4); t281086->push(p2_113151); t281086->push(Value((num(w_113146) / num(k_113150)))); t281086->push(Value(0.12)); spread(t281086, ({ const Value t281087 = get(o_113148, NM(2372), SITE(186134)); truthy(t281087) ? t281087 : Value(array()); })); const Value t281086r = call(G.hills4_5932, undefined, t281086->a, uint32_t(t281086->n)); keep(t281086); t281086r; });
(void)({ const Value t281088[] = {p2_113151, Value((num(w_113146) / num(k_113150))), Value(0.08), get(o_113148, NM(250), SITE(186135))}; call(G.trees2_5933, undefined, t281088, uint32_t(4)); });
return undefined;
}
// function 178001
Value w21598(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113346 = c[0]; 
(void)({ const Value t281540 = p2_113346; ({ const Value t281541[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17391), G.INK22_5923, Value(0.004)}; invoke(t281540, NM(247), SITE(186340), t281541, uint32_t(7)); }); });
(void)({ const Value t281542 = p2_113346; ({ const Value t281543[] = {TX(18142), TX(17391), G.INK22_5923, Value(0.004)}; invoke(t281542, NM(248), SITE(186341), t281543, uint32_t(4)); }); });
(void)({ const Value t281544 = p2_113346; ({ const Value t281545[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3792), Value(0.0)}; invoke(t281544, NM(158), SITE(186342), t281545, uint32_t(6)); }); });
return undefined;
}
// over 178213
Value w21647(const Call& c) { (void)c;     Value p_113493 = c[0]; Value t_113494 = c[1]; Value q3_113495 = c[2]; 
return ({ const Value t281892 = p_113493; ({ const Value t281893[] = {Value(0.94), add(get(q3_113495, NM(221), SITE(186510)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t281892, NM(240), SITE(186511), t281893, uint32_t(5)); }); });
}
// teonear 178273
Value w21659(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113535 = c[0]; 
return ({ const Value t281982[] = {Value(1.7), Value(0.0), Value(function(w21660, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4471), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17999), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w21661, "live", 3, {}, 2)), Value(function(w21663, "over", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281982, uint32_t(4)); });
}
// does 178641
Value w21734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113756 = c[0]; 
for (Walk t282529(({ const Value t282530 = s2_113756; ({ const Value t282531[] = {TX(231)}; invoke(t282530, NM(20), SITE(186847), t282531, uint32_t(1)); }); })); t282529.next();) { Value q2_113757 = t282529.now();
{
const Value t282534 = listOf(({ const Value t282532 = q2_113757; ({ const Value t282533[] = {TX(129)}; invoke(t282532, NM(20), SITE(186848), t282533, uint32_t(1)); }); })); Value who3_113758 = element(t282534, 0.0); Value what_113759 = element(t282534, 1.0);
(void)({ const Value t282535 = what_113759; put(get(self, NM(4142), SITE(186849)), who3_113758, t282535); t282535; });
(void)({ const Value t282537 = get(self, NM(486), SITE(186850)); const Value t282538 = who3_113758; Value t282536 = element(t282537, t282538); if (t282536.none()) { t282536 = get(self, NM(153), SITE(186851)); put(t282537, t282538, t282536); } t282536; });
if (({ Value t282540 = ({ const Value t282539[] = {who3_113758}; call(G.LOOK7_5930, undefined, t282539, uint32_t(1)); }); !equal(t282540, get(G.LOOKS5_5630, NM(1054), SITE(186852))); })) {
(void)({ Value t282542; t282542 = ({ const Value t282543 = get(self, NM(586), SITE(186853)); if (t282543.none()) goto L282541; ({ const Value t282544[] = {who3_113758}; invoke(t282543, NM(241), SITE(186854), t282544, uint32_t(1)); }); }); L282541: t282542; });
}
}
}
return undefined;
}
// function 178984
Value w21783(const Call& c) { Globals& G = *now_; (void)c;     Value __113878 = c[0]; Value n3_113879 = c[1]; 
return glue({Value(Jround(({ Value t283030 = ({ const Value t283029[] = {n3_113879}; call(G.num4_5996, undefined, t283029, uint32_t(1)); }); (num(t283030) * num(element(get(get(G.U_21, NM(726), SITE(187384)), NM(1045), SITE(187385)), 0.0))); }))), TX(18315)});
}
// after 179077
Value w21803(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113904 = c[0]; Value k_113905 = c[1]; 
return ({ const Value t283134 = G.tale_5327; ({ const Value t283135[] = {get(self, NM(78), SITE(187473)), id_113904, k_113905}; invoke(t283134, NM(1365), SITE(187474), t283135, uint32_t(3)); }); });
}
// began 179353
Value w21839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(78), SITE(187880)), NM(2113), SITE(187881)))) {
(void)({ const bool t283508 = true; set(get(get(self, NM(78), SITE(187882)), NM(2113), SITE(187883)), NM(1019), Value(t283508), SITE(187884)); t283508; });
}
(void)({ const Value t283509 = self; invoke(t283509, NM(35), SITE(187885), nullptr, uint32_t(0)); });
return undefined;
}
// shelf 179453
Value w21856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_114002 = c[0]; Value moves_114003 = c[1]; Value to2_114004 = c[2]; 
Value s2_114005 = get(self, NM(78), SITE(188149)); Value car3_114006 = ({ const Value t283704 = ({ const Value t283702 = get(s2_114005, NM(1431), SITE(188150)); ({ const Value t283703[] = {Value(function(w21857, "", 1, {}, 2))}; invoke(t283702, NM(381), SITE(188151), t283703, uint32_t(1)); }); }); truthy(t283704) ? t283704 : element(get(s2_114005, NM(1431), SITE(188152)), 0.0); }); Value l_114007 = ({ const Value t283710 = ({ const Value t283705 = global(NM(51), SITE(188153)); ({ const Value t283706[] = {({ const Value t283708 = ({ const Value t283707 = moves_114003; truthy(t283707) ? t283707 : Value(array()); }); ({ const Value t283709[] = {Value(function(w21858, "", 2, {}, 2)), Value(object())}; invoke(t283708, NM(470), SITE(188154), t283709, uint32_t(2)); }); })}; invoke(t283705, NM(52), SITE(188155), t283706, uint32_t(1)); }); }); ({ const Value t283711[] = {Value(function(w21859, "", 1, {}, 2))}; invoke(t283710, NM(53), SITE(188156), t283711, uint32_t(1)); }); }); Value b_114008 = get(get(self, NM(1806), SITE(188157)), NM(113), SITE(188158));
if (truthy(to2_114004)) {
(void)({ Value t283715 = get(b_114008, NM(80), SITE(188161)); ({ const Value t283714 = ({ const Value t283712 = global(NM(2668), SITE(188159)); ({ const Value t283713[] = {to2_114004}; invoke(t283712, NM(2669), SITE(188160), t283713, uint32_t(1)); }); }); set(t283715, NM(1062), t283714, SITE(188162)); t283714; }); });
} else {
(void)eraseName(get(b_114008, NM(80), SITE(188163)), NM(1062));
}
(void)({ const Value t283716 = b_114008; ({ const Value t283717[] = {TX(17250), (truthy(to2_114004) ? TX(13970) : TX(17448))}; invoke(t283716, NM(81), SITE(188164), t283717, uint32_t(2)); }); });
(void)({ const Value t283718 = get(self, NM(1806), SITE(188165)); ({ const Value t283719[] = {made(SHAPE(2958), {key7_114002, get(s2_114005, NM(1966), SITE(188166)), Value(({ Value t283722 = get(s2_114005, NM(1966), SITE(188167)); (num(t283722) - num(({ const Value t283720 = l_114007; ({ const Value t283721[] = {Value(function(w21860, "", 2, {}, 2)), Value(0.0)}; invoke(t283720, NM(470), SITE(188168), t283721, uint32_t(2)); }); }))); })), l_114007, ({ const Value t283726 = ({ Value t283724; t283724 = ({ const Value t283725 = get(s2_114005, NM(2038), SITE(188169)); if (t283725.none()) goto L283723; get(t283725, NM(12), SITE(188170)); }); L283723: t283724; }); truthy(t283726) ? t283726 : Value(0.0); }), ({ const Value t283728 = car3_114006; !truthy(t283728) ? t283728 : made(SHAPE(1087), {get(car3_114006, NM(141), SITE(188171)), ({ const Value t283727[] = {car3_114006}; call(G.coatOf_5149, undefined, t283727, uint32_t(1)); })}); }), Value(function(w21861, "words", 1, {}, 2)), G.___6000})}; invoke(t283718, NM(477), SITE(188172), t283719, uint32_t(1)); }); });
return TX(18368);
}
// function 180057
Value w22027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284866 = G.fresh3_6058; invoke(t284866, NM(2478), SITE(189302), nullptr, uint32_t(0)); });
}
// over22 180603
Value w22065(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114415 = ({ const Value t285272 = listed({({ const Value t285270[] = {TX(4874)}; call(G.__6012, undefined, t285270, uint32_t(1)); }), ({ const Value t285271[] = {TX(4875)}; call(G.__6012, undefined, t285271, uint32_t(1)); })}); ({ const Value t285273[] = {Value(function(w22066, "", 1, {}, 2))}; invoke(t285272, NM(16), SITE(189646), t285273, uint32_t(1)); }); }); double foot8_114416 = ({ Value t285275 = global(NM(10), SITE(189647)); (num(t285275) - ({ Value t285274 = get(element(q2_114415, 0.0), NM(1949), SITE(189648)); Jmax(num(t285274), num(get(element(q2_114415, 1.0), NM(1949), SITE(189649)))); })); }); double top3_114417 = ({ Value t285277 = global(NM(10), SITE(189650)); (num(t285277) - ({ Value t285276 = get(element(q2_114415, 0.0), NM(13), SITE(189651)); Jmax(num(t285276), num(get(element(q2_114415, 1.0), NM(13), SITE(189652)))); })); });
return (truthy(({ const Value t285279 = ({ const Value t285278 = call(G.unseen_6094, undefined, nullptr, uint32_t(0)); !truthy(t285278) ? t285278 : Value((foot8_114416 > 90.0)); }); !truthy(t285279) ? t285279 : Value(((top3_114417 - foot8_114416) > 30.0)); })) ? made(SHAPE(2976), {Value(foot8_114416), Value(top3_114417)}) : null);
}
// function 181006
Value w22114(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114478 = c[0]; 
(void)(G.panels_6159 = get(m3_114478, NM(4177), SITE(189939)));
return undefined;
}
// function 181251
Value w22170(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_114508 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_114509 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_114510 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_114511 = c[0]; 
(void)(x02_114508->v = get(e_114511, NM(2420), SITE(190132)));
(void)(y02_114509->v = get(e_114511, NM(2421), SITE(190133)));
(void)(t0_114510->v = ({ const Value t285752[] = {e_114511}; call(G.fingerTime_46, undefined, t285752, uint32_t(1)); }));
return undefined;
}
// raceLine 181588
Value w22211(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_6039, NM(1847), SITE(190341)), NM(439), SITE(190342))) ? TX(18730) : glue({get(({ Value t285948 = G.DIST2_24; element(t285948, get(G.S36_6039, NM(1374), SITE(190339))); }), NM(65), SITE(190340)), TX(18731)}));
}
// function 181742
Value w22304(const Call& c) { Globals& G = *now_; (void)c;     Value p_114710 = c[0]; Value i_114711 = c[1]; 
return ({ const Value t286507[] = {p_114710, i_114711, TX(13)}; call(G.padPart_6284, undefined, t286507, uint32_t(3)); });
}
// function 181743
Value w22309(const Call& c) { Globals& G = *now_; (void)c;     const Value t286520 = listOf(c[0]); Value w2_114720 = element(t286520, 0.0); Value q2_114721 = element(t286520, 1.0); 
return glue({TX(14482), element(({ const Value t286521 = q2_114721; ({ const Value t286522[] = {regex(TX(19017), "")}; invoke(t286521, NM(20), SITE(190818), t286522, uint32_t(1)); }); }), 0.0), TX(231), ({ const Value t286523[] = {w2_114720}; call(G.way2_6293, undefined, t286523, uint32_t(1)); }), TX(2767)});
}
// function 181815
Value w22325(const Call& c) { (void)c;     Value k_114747 = c[0]; 
return Value((!equal(k_114747, TX(14344)) && !equal(k_114747, TX(14346))));
}
// function 181999
Value w22369(const Call& c) { Globals& G = *now_; (void)c;     Value code_114786 = c[0]; 
Value m3_114787 = ({ Obj* t287004 = object(1); copyInto(t287004, get(G.pad2_6356, NM(16), SITE(191206))); Value{t287004}; }); Value other2_114788 = ({ const Value t287007 = ({ const Value t287005 = global(NM(51), SITE(191207)); ({ const Value t287006[] = {m3_114787}; invoke(t287005, NM(469), SITE(191208), t287006, uint32_t(1)); }); }); ({ const Value t287008[] = {Value(function(w22370, "", 1, {m3_114787, code_114786}, 2))}; invoke(t287007, NM(381), SITE(191209), t287008, uint32_t(1)); }); });
if (truthy(other2_114788)) {
(void)({ const Value t287015 = ({ const Value t287014 = ({ Arr* t287009 = array(2); spread(t287009, ({ const Value t287011 = ({ const Value t287010[] = {element(m3_114787, other2_114788)}; call(G.codes_5006, undefined, t287010, uint32_t(1)); }); ({ const Value t287012[] = {Value(function(w22371, "", 1, {code_114786}, 2))}; invoke(t287011, NM(53), SITE(191210), t287012, uint32_t(1)); }); })); spread(t287009, ({ const Value t287013[] = {element(m3_114787, G.asking_6280)}; call(G.codes_5006, undefined, t287013, uint32_t(1)); })); Value{t287009}; }); invoke(t287014, NM(17), SITE(191211), nullptr, uint32_t(0)); }); put(m3_114787, other2_114788, t287015); t287015; });
}
(void)({ const Value t287016 = code_114786; put(m3_114787, G.asking_6280, t287016); t287016; });
(void)(G.asking_6280 = null);
(void)({ const Value t287017[] = {made(SHAPE(2988), {m3_114787})}; call(G.padPut_6307, undefined, t287017, uint32_t(1)); });
if (equal(G.sheet9_6243, TX(18806))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
// alive 182423
Value w22428(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t287139; t287139 = ({ const Value t287140 = get(G.host3_6020, NM(2070), SITE(191345)); if (t287140.none()) goto L287138; get(t287140, NM(550), SITE(191346)); }); L287138: t287139; }), TX(14137)));
}
// safely 183210
Value w22516(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114909 = c[0]; 
{ try {
(void)call(f3_114909, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t287471) { (void)t287471; Value e_114910 = t287471.v;
(void)({ const Value t287472 = G.report_239; ({ const Value t287473[] = {TX(19238), ({ const Value t287474 = get(e_114910, NM(1529), SITE(191614)); truthy(t287474) ? t287474 : e_114910; })}; invoke(t287472, NM(2670), SITE(191615), t287473, uint32_t(2)); }); });
if (!truthy(({ const Value t287475 = G.told4_6385; ({ const Value t287476[] = {get(e_114910, NM(2667), SITE(191616))}; invoke(t287475, NM(58), SITE(191617), t287476, uint32_t(1)); }); }))) {
{
(void)({ const Value t287477 = G.told4_6385; ({ const Value t287478[] = {get(e_114910, NM(2667), SITE(191618))}; invoke(t287477, NM(241), SITE(191619), t287478, uint32_t(1)); }); });
(void)({ const Value t287479 = global(NM(2352), SITE(191620)); ({ const Value t287480[] = {({ const Value t287481 = get(e_114910, NM(1529), SITE(191621)); truthy(t287481) ? t287481 : e_114910; })}; invoke(t287479, NM(2671), SITE(191622), t287480, uint32_t(1)); }); });
}
}
for (Walk t287482(listed({G.tour_6330, G.strip4_6031, G.stage_6032})); t287482.next();) { Value q2_114911 = t287482.now();
{ double i_114912 = 0.0;
for (; (i_114912 < 40.0); (i_114912 = (i_114912 + 1.0))) {
(void)({ Value t287485; t287485 = ({ const Value t287487 = ({ const Value t287486 = get(q2_114911, NM(78), SITE(191623)); if (t287486.none()) goto L287484; get(t287486, NM(7), SITE(191624)); }); if (t287487.none()) goto L287484; const Value t287488 = get(t287487, NM(40), SITE(191625)); if (t287488.none()) goto L287484; call(t287488, t287487, nullptr, uint32_t(0)); }); L287484: t287485; });
} }
}
} }
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w13, "roadshape.js:46 function"},
{(const void*)w144, "germanykit.js:9 path"},
{(const void*)w160, "germanykit.js:28 truss"},
{(const void*)w165, "germanykit.js:32 shine"},
{(const void*)w348, "road.js:128 function"},
{(const void*)f397, "road.js:24 kind3"},
{(const void*)f607, "carart.js:1297 m3"},
{(const void*)f648, "carart.js:1388 hollow"},
{(const void*)w853, "figure.js:212 grinder"},
{(const void*)f903, "fauna.js:159 at15"},
{(const void*)w976, "wildkin.js:132 g"},
{(const void*)w1185, "stationlocal.js:65 function"},
{(const void*)g1436, "stationwild.js:49 function"}, {(const void*)w1436, "stationwild.js:49 function"},
{(const void*)w1464, "stationwild.js:57 function"},
{(const void*)f1501, "stationrest.js:14 back5"}, {(const void*)w1501, "stationrest.js:14 back5"},
{(const void*)f1502, "stationrest.js:16 pose3"},
{(const void*)w1568, "stationrest.js:71 function"},
{(const void*)g1714, "stationmoon.js:34 function"}, {(const void*)w1714, "stationmoon.js:34 function"},
{(const void*)f1725, "stationway.js:22 r"},
{(const void*)w1772, "africabeasts.js:107 function"},
{(const void*)f1833, "clouds.js:255 valley2"},
{(const void*)w1988, "roadpaint.js:70 function"},
{(const void*)f2040, "roadpaint.js:118 laneSign"},
{(const void*)f2159, "roadview.js:438 at_"}, {(const void*)w2159, "roadview.js:438 at_"},
{(const void*)w2189, "roadview.js:494 function"},
{(const void*)f2257, "roadview.js:607 face5"},
{(const void*)f2311, "roadview.js:723 sign4"}, {(const void*)w2311, "roadview.js:723 sign4"},
{(const void*)w2332, "roadview.js:762 function"},
{(const void*)w2370, "roadview.js:198 function"},
{(const void*)w2372, "roadview.js:201 function"},
{(const void*)w2394, "roadview.js:215 function"},
{(const void*)f2522, "alpsland.js:50 sun"},
{(const void*)w2529, "alpsland.js:76 r"},
{(const void*)f2537, "alpsland.js:81 h4"},
{(const void*)f2606, "nevadaland.js:40 strata"},
{(const void*)f2743, "rider.js:4 leg3"},
{(const void*)w2771, "africalittles.js:106 function"},
{(const void*)f2789, "africaview.js:100 mat5"}, {(const void*)w2789, "africaview.js:100 mat5"},
{(const void*)f2861, "asiaview.js:103 tower3"},
{(const void*)f2933, "asiaplaces.js:40 shrine"},
{(const void*)f3009, "africaplaces.js:84 medinahouse"}, {(const void*)w3009, "africaplaces.js:84 medinahouse"},
{(const void*)w3030, "africaplaces.js:115 function"},
{(const void*)f3051, "floridaview.js:92 done2"},
{(const void*)w3092, "floridaview.js:346 function"},
{(const void*)w3116, "floridaplaces.js:96 function"},
{(const void*)w3248, "mooncity.js:107 function"},
{(const void*)f3304, "mooncity.js:147 F7"},
{(const void*)f3359, "mooncity.js:224 P15"}, {(const void*)w3359, "mooncity.js:224 P15"},
{(const void*)w3373, "mooncity.js:234 function"},
{(const void*)f3526, "japankit.js:127 rim4"},
{(const void*)f3627, "japantokyo.js:161 townhouse_"}, {(const void*)w3627, "japantokyo.js:161 townhouse_"},
{(const void*)f3642, "japantokyo.js:174 zn"}, {(const void*)w3642, "japantokyo.js:174 zn"},
{(const void*)f3665, "japantokyo.js:206 ok2"},
{(const void*)w3755, "japansights.js:90 function"},
{(const void*)f3767, "japanplaces.js:11 X"},
{(const void*)w3776, "japanroad.js:21 function"},
{(const void*)f3785, "japanlittles.js:46 one9"},
{(const void*)f4150, "sites.js:318 rag"},
{(const void*)w4154, "sites.js:320 function"},
{(const void*)f4208, "canyon.js:12 a2"},
{(const void*)w4214, "canyon.js:28 function"},
{(const void*)f4229, "stop.js:17 ground3"},
{(const void*)f4430, "houses.js:32 col"},
{(const void*)f4473, "loose.js:31 blaze"},
{(const void*)f4530, "meet.js:67 handmade"},
{(const void*)w4620, "skyline.js:14 function"},
{(const void*)w4704, "skin.js:39 function"},
{(const void*)w4737, "solid.js:24 rear"},
{(const void*)w4774, "solid.js:62 function"},
{(const void*)f4858, "solid.js:117 leaf4"},
{(const void*)w4896, "solid.js:153 function"},
{(const void*)w4919, "traffic.js:53 front"},
{(const void*)w5149, "radio.js:25 function"},
{(const void*)f5167, "builder.js:27 did"}, {(const void*)w5167, "builder.js:27 did"},
{(const void*)w5300, "story.js:573 function"},
{(const void*)f5308, "story.js:531 ctx"}, {(const void*)w5308, "story.js:531 ctx"},
{(const void*)w5317, "story.js:550 function"},
{(const void*)w5334, "career.js:76 function"},
{(const void*)w5402, "career.js:423 function"},
{(const void*)f5427, "career.js:533 clear2"},
{(const void*)w5500, "career.js:841 function"},
{(const void*)w5543, "career.js:923 function"},
{(const void*)f5576, "career.js:1061 giveCoupe"}, {(const void*)w5576, "career.js:1061 giveCoupe"},
{(const void*)w5592, "shopyard.js:8 function"},
{(const void*)w5632, "shoprudy.js:39 function"},
{(const void*)f5678, "shopmarta.js:47 cat"}, {(const void*)w5678, "shopmarta.js:47 cat"},
{(const void*)w5751, "shopollie.js:72 function"},
{(const void*)w5779, "shopollie.js:132 function"},
{(const void*)w5822, "shopdrive.js:42 function"},
{(const void*)w5832, "shopdrive.js:49 function"},
{(const void*)w5887, "shophome.js:67 function"},
{(const void*)w5905, "shophome.js:114 function"},
{(const void*)w6007, "shopshed.js:224 at"},
{(const void*)w6054, "shopshed.js:269 view"},
{(const void*)w6056, "shopshed.js:272 function"},
{(const void*)w6065, "shopshed.js:277 at"},
{(const void*)w6134, "shopacts.js:39 function"},
{(const void*)w6170, "shopacts.js:84 function"},
{(const void*)w6180, "shopacts.js:96 at"},
{(const void*)f6236, "shopdeal.js:8 rust"},
{(const void*)f6245, "shopdeal.js:27 at15"},
{(const void*)w6274, "shopdeal.js:112 function"},
{(const void*)w6298, "shopbig.js:31 at"},
{(const void*)w6306, "shopbig.js:39 at"},
{(const void*)f6411, "main.js:321 tailed"},
{(const void*)w6424, "main.js:503 function"},
{(const void*)f6436, "main.js:566 hints"},
{(const void*)w6518, "draw.js:61 layer"},
{(const void*)w6563, "draw.js:187 function"},
{(const void*)w6615, "draw.js:255 few"},
{(const void*)w6654, "draw.js:332 function"},
{(const void*)f6676, "draw.js:370 X"},
{(const void*)w6765, "dials2.js:218 function"},
{(const void*)w6798, "dials2.js:303 function"},
{(const void*)w6924, "dials.js:112 ticks"},
{(const void*)w6971, "dials.js:172 function"},
{(const void*)w6994, "dials.js:232 back"},
{(const void*)w7106, "dials.js:428 function"},
{(const void*)w7247, "clocks.js:209 function"},
{(const void*)w7268, "clocks.js:229 function"},
{(const void*)w7309, "clocks.js:311 step"},
{(const void*)w7401, "roadshape.js:21 nearOf"},
{(const void*)w7428, "motion.js:76 smear"},
{(const void*)w7431, "motion.js:92 pools"},
{(const void*)w7485, "tunnelwall.js:28 strokes"},
{(const void*)w7535, "leafwork.js:51 workOf"},
{(const void*)w7549, "germanykit.js:69 mirror"},
{(const void*)w7561, "form.js:40 ellipse"},
{(const void*)f7740, "germanydom.js:81 dep"},
{(const void*)w7792, "pumproofs.js:40 function"},
{(const void*)w7809, "germanystation.js:14 word"},
{(const void*)f7880, "alpsview.js:44 q2"},
{(const void*)f7884, "alpsview.js:51 H6"},
{(const void*)w7951, "alpsview.js:148 cattledrive"},
{(const void*)w7979, "germanysights.js:4 river2"},
{(const void*)w8119, "germanyland.js:70 function"},
{(const void*)w8221, "germanylittles.js:82 cafe"},
{(const void*)w8232, "germanylittles.js:99 combine"},
{(const void*)w8268, "europe.js:99 function"},
{(const void*)w8290, "roadlean.js:8 two2"},
{(const void*)w8313, "loads.js:24 function"},
{(const void*)w8474, "roadfine.js:62 clad"},
{(const void*)w8761, "traffic.js:25 wish"},
{(const void*)w8828, "massif.js:17 isMassif"},
{(const void*)w8945, "figure.js:123 pray"},
{(const void*)f9040, "roadside.js:48 grow3"},
{(const void*)w9081, "roadyard.js:41 inLane"},
{(const void*)f9126, "stationroom.js:46 most2"},
{(const void*)w9129, "stationroom.js:47 function"},
{(const void*)w9225, "roadstop.js:136 function"},
{(const void*)g9336, "stationplays.js:86 function"}, {(const void*)w9336, "stationplays.js:86 function"},
{(const void*)w9356, "stationplays.js:98 function"},
{(const void*)w9407, "stationplays.js:127 function"},
{(const void*)w9629, "stationlife.js:263 basin"},
{(const void*)w9644, "stationlife.js:264 trolley"},
{(const void*)w9645, "stationlife.js:264 handcart"},
{(const void*)w9657, "stationlife.js:267 horn"},
{(const void*)w9670, "roadsky.js:47 startle"},
{(const void*)w9674, "roadsky.js:69 glider"},
{(const void*)w9680, "roadsky.js:77 jet"},
{(const void*)w9778, "shopthings.js:1 pizza"},
{(const void*)w9899, "roadage.js:168 function"},
{(const void*)w9903, "roadage.js:172 function"},
{(const void*)w9986, "clouds.js:115 constructor"},
{(const void*)w10077, "wild.js:44 ground"},
{(const void*)w10125, "wild.js:128 beat"},
{(const void*)w10311, "shopthings.js:137 drainer"},
{(const void*)w10472, "roadview.js:44 lean"},
{(const void*)f10515, "roadview.js:146 arm3"},
{(const void*)w10545, "alpssights.js:6 across"},
{(const void*)w10564, "alpssights.js:35 r"},
{(const void*)w10581, "alpssights.js:59 function"},
{(const void*)w10745, "alpslittles.js:4 out4"},
{(const void*)w10748, "alpslittles.js:4 one3"},
{(const void*)w10761, "alpslittles.js:25 function"},
{(const void*)w10762, "alpslittles.js:27 chestnuts"},
{(const void*)w10772, "alpslittles.js:45 wrestling"},
{(const void*)w10953, "nevadaview.js:274 cowboy"},
{(const void*)w11027, "nevadaland.js:31 ponderosa"},
{(const void*)w11093, "nevadaregions.js:55 species"},
{(const void*)w11136, "nevadasights.js:21 liner"},
{(const void*)w11230, "nevadasights.js:128 controltower"},
{(const void*)w11232, "nevadasights.js:128 function"},
{(const void*)w11258, "nevadasights.js:155 function"},
{(const void*)w11260, "nevadasights.js:157 function"},
{(const void*)w11318, "nevadalittles.js:63 function"},
{(const void*)w11424, "nevadacity.js:6 atRoad"},
{(const void*)w11426, "nevadacity.js:7 function"},
{(const void*)w11621, "africalittles.js:44 each"},
{(const void*)w11762, "africaview.js:73 oldstation"},
{(const void*)w11773, "africaview.js:149 look2"},
{(const void*)w11868, "africamarket.js:44 mats"},
{(const void*)w11884, "africamarket.js:82 function"},
{(const void*)w12026, "asiaview.js:322 kmstone"},
{(const void*)w12170, "asiaplaces.js:235 oxcart"},
{(const void*)w12223, "africaplaces.js:130 whales"},
{(const void*)w12263, "africaplaces.js:172 function"},
{(const void*)w12343, "africa.js:47 snow"},
{(const void*)w12624, "floridaview.js:229 function"},
{(const void*)w12732, "floridaplaces.js:141 cabin"},
{(const void*)w12845, "floridaplaces.js:251 faded2"},
{(const void*)w12955, "florida.js:76 function"},
{(const void*)w12965, "florida.js:89 function"},
{(const void*)w12970, "florida.js:99 function"},
{(const void*)w13065, "moonstamp.js:70 low"},
{(const void*)w13090, "moontown.js:25 garden"},
{(const void*)f13310, "moonsights.js:10 arc2"},
{(const void*)w13343, "moonstation.js:41 function"},
{(const void*)w13422, "dreamview.js:145 function"},
{(const void*)w13425, "dreamview.js:147 footprints"},
{(const void*)w13465, "japankit.js:15 ajisai"},
{(const void*)w13489, "japankit.js:45 lit6"},
{(const void*)w13574, "japantokyo.js:134 flats2"},
{(const void*)w13582, "japantokyo.js:154 rail"},
{(const void*)w13697, "japanplaces.js:81 redbridge"},
{(const void*)w13734, "japanlittles.js:30 mast3"},
{(const void*)w13796, "japanlittles.js:98 potplants"},
{(const void*)w13932, "track.js:21 back"},
{(const void*)w14053, "roofs.js:24 farm"},
{(const void*)w14084, "roofs.js:71 function"},
{(const void*)w14235, "sites.js:92 tank"},
{(const void*)f14268, "sites.js:137 blk"},
{(const void*)w14408, "close.js:23 function"},
{(const void*)w14462, "moon.js:65 ARC"},
{(const void*)w14472, "moon.js:74 function"},
{(const void*)w14518, "moon.js:112 function"},
{(const void*)w14536, "moon.js:127 function"},
{(const void*)w14708, "form3.js:47 make4"},
{(const void*)w14819, "lines.js:15 quad"},
{(const void*)w14892, "scene.js:98 f0"},
{(const void*)w14991, "scene.js:213 function"},
{(const void*)w15073, "scene.js:291 P15"},
{(const void*)w15138, "scene.js:370 function"},
{(const void*)w15191, "scene.js:458 greats"},
{(const void*)w15327, "traffic.js:124 back"},
{(const void*)w15373, "traffic.js:220 lid"},
{(const void*)w15393, "traffic.js:257 lid"},
{(const void*)w15422, "traffic.js:289 nose"},
{(const void*)w15437, "traffic.js:315 function"},
{(const void*)w15447, "traffic.js:344 trailer"},
{(const void*)w15486, "traffic.js:420 nose"},
{(const void*)w15507, "traffic.js:463 back"},
{(const void*)w15518, "traffic.js:469 first"},
{(const void*)w15653, "traffic.js:676 first"},
{(const void*)w15917, "icons.js:3 seg"},
{(const void*)w15976, "icons.js:494 bonnet"},
{(const void*)w15983, "icons.js:565 dash"},
{(const void*)w16014, "cars3.js:63 front"},
{(const void*)w16193, "hoods.js:90 draw"},
{(const void*)w16203, "hoods.js:101 draw"},
{(const void*)w16251, "out.js:40 function"},
{(const void*)w16280, "maker.js:6 mesh"},
{(const void*)w16371, "moonview.js:11 run9"},
{(const void*)w16423, "yard.js:6 constructor"},
{(const void*)w16435, "gl.js:55 FS"},
{(const void*)w16574, "view.js:66 function"},
{(const void*)w16778, "sides.js:7 wall4"},
{(const void*)w16798, "cab.js:26 lamps"},
{(const void*)w16922, "scene.js:250 stroll"},
{(const void*)w16924, "scene.js:250 turn5"},
{(const void*)w16988, "scene.js:483 spraying"},
{(const void*)w17035, "scene.js:629 helm"},
{(const void*)w17182, "strip.js:106 bulbs"},
{(const void*)w17262, "garage.js:57 function"},
{(const void*)w17299, "rival.js:19 crossing"},
{(const void*)f17342, "crowd.js:203 ease26"},
{(const void*)w17361, "crowd.js:234 cue"},
{(const void*)w17468, "surroundlife.js:68 function"},
{(const void*)w17600, "surroundlife.js:202 function"},
{(const void*)w17631, "surroundlife.js:212 function"},
{(const void*)w17789, "surround.js:186 year"},
{(const void*)w17809, "surround.js:222 function"},
{(const void*)w17841, "surround.js:262 function"},
{(const void*)w17990, "radio.js:40 step"},
{(const void*)w18022, "announcer.js:50 drop"},
{(const void*)w18059, "announcer.js:82 function"},
{(const void*)w18063, "announcer.js:85 function"},
{(const void*)w18076, "announcer.js:98 function"},
{(const void*)f18124, "stage.js:45 say6"},
{(const void*)w18173, "stage.js:156 function"},
{(const void*)w18184, "venue.js:7 function"},
{(const void*)w18202, "venue.js:45 site"},
{(const void*)f18235, "venue.js:103 tone3"}, {(const void*)w18235, "venue.js:103 tone3"},
{(const void*)w18272, "venue.js:147 function"},
{(const void*)f18293, "venue.js:164 seen2"},
{(const void*)w18321, "roaddock.js:26 function"},
{(const void*)w18405, "tour.js:104 grips"},
{(const void*)w18446, "tour.js:207 function"},
{(const void*)w18449, "tour.js:207 function"},
{(const void*)w18554, "hello.js:60 hints"},
{(const void*)w18732, "story.js:228 only"},
{(const void*)w18787, "story.js:312 with"},
{(const void*)w18940, "career.js:91 tyreName"},
{(const void*)w18966, "career.js:202 has8"},
{(const void*)w19121, "career.js:493 function"},
{(const void*)w19135, "career.js:497 ok"},
{(const void*)w19141, "career.js:498 text"},
{(const void*)w19385, "career.js:999 function"},
{(const void*)w19500, "career.js:1065 ctx"},
{(const void*)w19601, "shoprudy.js:68 function"},
{(const void*)w19629, "shopcar.js:11 function"},
{(const void*)w19644, "shopcar.js:40 function"},
{(const void*)w19656, "shopmarta.js:36 function"},
{(const void*)w19704, "shopollie.js:1 PARK"},
{(const void*)w19727, "shopollie.js:1 under"},
{(const void*)w19878, "shopollie.js:184 function"},
{(const void*)w19925, "shopdrive.js:1 LOW"},
{(const void*)w19973, "shopdrive.js:70 lift5"},
{(const void*)w19980, "shophome.js:5 function"},
{(const void*)w20019, "shophome.js:80 function"},
{(const void*)w20049, "shophome.js:98 function"},
{(const void*)w20055, "shophome.js:102 weeks2"},
{(const void*)w20323, "shoplife.js:28 function"},
{(const void*)w20327, "shoplife.js:29 at"},
{(const void*)w20382, "shoplife.js:46 function"},
{(const void*)w20394, "shoplife.js:52 function"},
{(const void*)w20396, "shoplife.js:55 function"},
{(const void*)w20426, "shopvoice.js:41 function"},
{(const void*)w20434, "shopvoice.js:60 function"},
{(const void*)w20449, "shopsound.js:20 function"},
{(const void*)w20613, "shopview.js:25 function"},
{(const void*)w20619, "shopview.js:31 rooms"},
{(const void*)w20677, "shopdeal.js:59 scene2"},
{(const void*)w20728, "shopfilm.js:21 show"},
{(const void*)w20730, "shopfilm.js:26 engine"},
{(const void*)w20886, "firstevening.js:57 function"},
{(const void*)w21011, "tin.js:77 function"},
{(const void*)w21120, "weekcard.js:68 function"},
{(const void*)w21189, "weekcard.js:126 phorn"},
{(const void*)w21191, "weekcard.js:127 live"},
{(const void*)w21282, "weekcard.js:186 function"},
{(const void*)w21304, "weekcard.js:203 now"},
{(const void*)w21534, "storyart.js:149 function"},
{(const void*)w21540, "storyart.js:159 function"},
{(const void*)w21598, "storyart.js:188 function"},
{(const void*)w21647, "storyart.js:204 over"},
{(const void*)w21659, "storyart.js:209 teonear"},
{(const void*)w21734, "storyart.js:248 does"},
{(const void*)w21783, "careerview.js:12 function"},
{(const void*)w21803, "careerview.js:71 after"},
{(const void*)w21839, "careerview.js:124 began"},
{(const void*)w21856, "careerview.js:145 shelf"},
{(const void*)w22027, "main.js:85 function"},
{(const void*)w22065, "main.js:211 over22"},
{(const void*)w22114, "main.js:272 function"},
{(const void*)w22170, "main.js:301 function"},
{(const void*)w22211, "main.js:359 raceLine"},
{(const void*)w22304, "main.js:425 function"},
{(const void*)w22309, "main.js:426 function"},
{(const void*)w22325, "main.js:443 function"},
{(const void*)w22369, "main.js:475 function"},
{(const void*)w22428, "main.js:529 alive"},
{(const void*)w22516, "main.js:677 safely"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
